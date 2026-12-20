/* regtrap.c: the register accesses the build could not see. native_build.py routes an access to a hardware register to hw.c when its
   address is in the C; a library that keeps a register's address in a variable (Shinobi's G2 DMA: the base 0xA05F7800 in a table) reads
   and writes it directly. The game's view of those pages is protected: the access faults, the register's value is put in the memory
   behind it, that one instruction runs (the processor's trap flag) with the page open, and what it wrote goes to hw.c. No instruction is
   decoded but for its size. Only the game's thread reaches the registers this way; its signals wait for that one instruction.

   The boot ROM's addresses (0x00000000-0x0021FFFF) are read through the same step: the game follows null entries of its own tables
   (FUN_8c0345f2: an enemy that leaves no items), which the console answers with the ROM's bytes, and Linux lets no user map them.
   The instruction runs with its base register moved to a block of zeros. Writes there still stop the port. */
#define _GNU_SOURCE
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <ucontext.h>

#include "port.h"

#define FIRST 0xA05F6000u
#define LAST 0xA05F8FFFu
#define TF 0x100
#define ROM_SIZE 0x00220000u

uint32_t port_mmio_r32(uint32_t a);
void port_mmio_w8(uint32_t a, uint8_t v);
void port_mmio_w16(uint32_t a, uint16_t v);
void port_mmio_w32(uint32_t a, uint32_t v);

static uint32_t at;                /* the access under way, 0 none */
static int writes, size;
static sigset_t kept;
unsigned long port_reg_traps;

static void protect(int prot)
{
    mprotect((void *)(uintptr_t)FIRST, LAST + 1 - FIRST, prot);
}

/* the bytes the instruction moves: 1 and 2 for the byte and word forms, else 4 */
static int operand_size(const uint8_t *p)
{
    int word = 0;
    for (;; p++) {
        if (*p == 0x66)
            word = 1;
        else if (*p != 0x67 && *p != 0xF3 && *p != 0xF2 && (*p & 0xF0) != 0x40)
            break;
    }
    if (*p == 0x0F)
        return p[1] == 0xB6 || p[1] == 0xBE ? 1 : p[1] == 0xB7 || p[1] == 0xBF ? 2 : 4;
    if (*p == 0x88 || *p == 0x8A || *p == 0xC6 || *p == 0x80 || *p == 0xF6 || (*p < 0x40 && !(*p & 1)))
        return 1;
    return word ? 2 : 4;
}

static uint32_t zeros;             /* what a read of the boot ROM gets */
static int rom_reg = -1;           /* the register moved for the read under way, as in the instruction's number; -1 none */
static int rom_part;               /* that register also takes the result, as a byte or a word: the rest of it stays */
static uint64_t rom_kept;
unsigned long port_rom_reads;

static greg_t *host_reg(ucontext_t *uc, int n)
{
    static const int reg[16] = {REG_RAX, REG_RCX, REG_RDX, REG_RBX, REG_RSP, REG_RBP, REG_RSI, REG_RDI,
                                REG_R8, REG_R9, REG_R10, REG_R11, REG_R12, REG_R13, REG_R14, REG_R15};
    return &uc->uc_mcontext.gregs[reg[n]];
}

/* the instruction's base register, or its index when it has no base; -1 for a form without one. part: see rom_part */
static int base_register(const uint8_t *p, int *part)
{
    int rex = 0, word = 0;
    for (;; p++) {
        if (*p == 0x66)
            word = 1;
        else if ((*p & 0xF0) == 0x40) {
            rex = *p++;
            break;
        } else if (*p != 0x67 && *p != 0xF3 && *p != 0xF2)
            break;
    }
    int op = *p++, two = op == 0x0F;
    if (two) {
        op = *p++;
        if (op == 0x38 || op == 0x3A)
            p++;
    } else if (!((op < 0x40 && (op & 7) < 4) || op == 0x63 || op == 0x69 || op == 0x6B || (op >= 0x80 && op <= 0x8B) ||
                 op == 0xC0 || op == 0xC1 || (op >= 0xD0 && op <= 0xD3) || (op >= 0xD8 && op <= 0xDF) || op == 0xF6 || op == 0xF7 || op == 0xFF))
        return -1;                                                  /* no operand byte, or no read */
    int m = *p++, mod = m >> 6, n = m & 7;
    if (mod == 3)
        return -1;
    if (n == 4) {
        int sib = *p, index = (sib >> 3 & 7) | (rex & 2) << 2;
        n = (sib & 7) | (rex & 1) << 3;
        if ((sib & 7) == 5 && !mod) {
            if (index == 4 || sib >> 6)
                return -1;
            n = index;
        }
    } else if (n == 5 && !mod)
        return -1;
    else
        n |= (rex & 1) << 3;
    *part = !two && (op == 0x8A || (op == 0x8B && word)) && ((m >> 3 & 7) | (rex & 4) << 1) == n ? (op == 0x8A ? 1 : 2) : 0;
    return n;
}

static void step(ucontext_t *uc)
{
    kept = uc->uc_sigmask;
    sigfillset(&uc->uc_sigmask);
    sigdelset(&uc->uc_sigmask, SIGTRAP);
    sigdelset(&uc->uc_sigmask, SIGSEGV);
    uc->uc_mcontext.gregs[REG_EFL] |= TF;
}

static int rom_read(ucontext_t *uc)
{
    if (rom_reg >= 0 || !zeros || (uc->uc_mcontext.gregs[REG_ERR] & 0x12))      /* a write, or a jump there */
        return 0;
    int n = base_register((const uint8_t *)uc->uc_mcontext.gregs[REG_RIP], &rom_part);
    if (n < 0 || n == 4)
        return 0;
    rom_reg = n;
    rom_kept = *host_reg(uc, n);
    *host_reg(uc, n) = (uint32_t)(rom_kept + zeros);
    port_rom_reads++;
    step(uc);
    return 1;
}

int regtrap_fault(siginfo_t *si, void *ctx)
{
    if ((uint64_t)(uintptr_t)si->si_addr < ROM_SIZE && si->si_code > 0)
        return !at && rom_read(ctx);
    ucontext_t *uc = ctx;
    uint64_t a = (uint64_t)(uintptr_t)si->si_addr;
    if (a < FIRST || a > LAST || at)
        return 0;
    at = (uint32_t)a;
    writes = (uc->uc_mcontext.gregs[REG_ERR] & 2) != 0;
    size = operand_size((const uint8_t *)uc->uc_mcontext.gregs[REG_RIP]);
    *(volatile uint32_t *)(uintptr_t)port_reg(at & ~3u) = port_mmio_r32(at & ~3u);
    port_reg_traps++;
    protect(PROT_READ | PROT_WRITE);
    step(uc);
    return 1;
}

static void on_step(int sig, siginfo_t *si, void *ctx)
{
    ucontext_t *uc = ctx;
    uint32_t a = at;
    (void)sig;
    (void)si;
    if (rom_reg >= 0) {
        greg_t *r = host_reg(uc, rom_reg);
        uint64_t mask = rom_part == 1 ? 0xFF : 0xFFFF;
        if (rom_part)
            *r = (rom_kept & ~mask) | (*r & mask);
        else if ((uint64_t)*r == (uint32_t)(rom_kept + zeros))      /* else the instruction put its result there */
            *r = rom_kept;
        rom_reg = -1;
        uc->uc_mcontext.gregs[REG_EFL] &= ~(greg_t)TF;
        uc->uc_sigmask = kept;
        return;
    }
    if (!a)
        return;
    uc->uc_mcontext.gregs[REG_EFL] &= ~(greg_t)TF;
    uc->uc_sigmask = kept;
    protect(PROT_NONE);
    at = 0;
    if (!writes)
        return;
    uintptr_t m = port_reg(a);
    if (size == 1)
        port_mmio_w8(a, *(volatile uint8_t *)m);
    else if (size == 2)
        port_mmio_w16(a, *(volatile uint16_t *)m);
    else
        port_mmio_w32(a, *(volatile uint32_t *)m);
}

void regtrap_init(void)
{
    struct sigaction sa;
    memset(&sa, 0, sizeof sa);
    sa.sa_sigaction = on_step;
    sa.sa_flags = SA_SIGINFO | SA_ONSTACK;
    sigfillset(&sa.sa_mask);
    sigaction(SIGTRAP, &sa, 0);
    protect(PROT_NONE);
    void *z = mmap(0, ROM_SIZE, PROT_READ, MAP_PRIVATE | MAP_ANONYMOUS | MAP_32BIT, -1, 0);
    zeros = z == MAP_FAILED ? 0 : (uint32_t)(uintptr_t)z;
}
