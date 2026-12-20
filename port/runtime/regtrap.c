/* regtrap.c: the register accesses the build could not see. native_build.py routes an access to a hardware register to hw.c when its
   address is in the C; a library that keeps a register's address in a variable (Shinobi's G2 DMA: the base 0xA05F7800 in a table) reads
   and writes it directly. The game's view of those pages is protected: the access faults, the register's value is put in the memory
   behind it, that one instruction runs (the processor's trap flag) with the page open, and what it wrote goes to hw.c. No instruction is
   decoded but for its size. Only the game's thread reaches the registers this way; its signals wait for that one instruction. */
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

int regtrap_fault(siginfo_t *si, void *ctx)
{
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
    kept = uc->uc_sigmask;
    sigfillset(&uc->uc_sigmask);
    sigdelset(&uc->uc_sigmask, SIGTRAP);
    sigdelset(&uc->uc_sigmask, SIGSEGV);
    uc->uc_mcontext.gregs[REG_EFL] |= TF;
    return 1;
}

static void on_step(int sig, siginfo_t *si, void *ctx)
{
    ucontext_t *uc = ctx;
    uint32_t a = at;
    (void)sig;
    (void)si;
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
}
