/* game.c: host versions of this game's console-only library functions that the other runtime files do not cover (here:
   the ones Crazy Taxi needed; a game whose C covers one drops it). A function defined here wins over the interpreter's
   wrapper (tools/A-port/native_build.py). The addresses come from game.h. */
#include <stdint.h>
#include <time.h>
#include "port.h"
#include "game.h"

uint32_t port_mmio_r32(uint32_t a);
#define U32(a) (*(volatile uint32_t *)(uintptr_t)(a))

/* kdGetDeviceInfo(port): the Maple driver's record of the device on a port. A standard controller on every port, with no extension
   (the first word is the function codes: the controller; its vibration bit, 0x100, is clear: pdVibIsReady then says no). A record of
   0x40 bytes a port at the top of RAM, above the interpreter's stack (0x0CFEFF00). */
int kdGetDeviceInfo(int port)
{
    uint32_t rec = 0x8CFF1000u + (uint32_t)(port & 3) * 0x40u;
    U32(rec) = 0x01000000u;
    return (int)(rec & 0x00FFFFFFu | 0x0C000000u);
}

/* the system layer: the host has no hardware to initialise, no caches, no MMU, and a clock of its own (the Dreamcast's counts seconds
   since 1950) */
#define NOP0(name) int name(void) { return 0; }
NOP0(syRtcFinish)
NOP0(syCachePurgeAll)
NOP0(syMmuAddEntry)
NOP0(syMmuDeleteEntry)
NOP0(syIntAdrChk_init)
NOP0(syRtcDbgWriteLog)
/* syCblCheckCable: the cable type, 0 VGA, 2 RGB, 3 composite. The disc's header (its peripherals word, 0799800, bit 4 clear) says the game
   does not support VGA: on that cable its 320x240 coordinates land on a 640x480 picture, a quarter of it. On a TV's it sets 320x240 */
int syCblCheckCable(void) { return 3; }
/* seconds since 1950 in local time, as the console's clock is set. syRtcGetDate asks for them each time when bit 0 of the word at +4 is set */
unsigned int syRtcGetCountForce(void)
{
    time_t t = time(0);
    struct tm tm;
    localtime_r(&t, &tm);
    return (unsigned int)((long)t + tm.tm_gmtoff + 631152000L);
}
int syRtcInit(void)
{
    U32(0x8C4DBFA4u) = syRtcGetCountForce();
    U32(0x8C4DBFA8u) = 1;
    return 0;
}
/* the peripheral API's extras: no memory card screen, nothing to serve (the controller is read once a frame, platform.c) */
NOP0(pdExecPeripheralServerUser)
NOP0(pdVmsLcdBlt)
NOP0(pdVmsLcdIsReady)

/* syHwInit / syHwInit2: the original calls hwInit (the memory controller and clocks), syIntInit (the interrupt handlers: without it no
   interrupt has a handler), sySqInit, syCacheInit and syTmrInit; then syChainInit (the vblank handler chain) and syG2SysInit. The host
   does the ones that set up the game's own tables and leaves the hardware and the caches out. */
void syIntInit(int a, int b);
int sySqInit(void);
void syTmrInit(void);
int syChainInit(void);
int syHwInit(void)
{
    syIntInit((int)U32(GAME_SYINTINIT_ARG1), (int)U32(GAME_SYINTINIT_ARG2));
    sySqInit();
    syTmrInit();
    return 0;
}
int syG2SysInit(void);
int syHwInit2(void)
{
    syChainInit();
    return syG2SysInit();      /* the G2 DMA channel table: sdMemBlkInit opens a channel right after (syG2DmaOpen) */
}

#ifdef GAME_DEFAULT_HANDLER
/* Interrupts. The game's exception vector code (copied by syIntInit) is assembly with no C, and its table has only the default
   handler for the HOLLY interrupts: Kamui registers its handler with kmiRegisterPhIntHandler, and the vertical blank goes through the
   system's handler chain (syChainMasterHandler, event 0x900). port_game_irq does what that code does for those: Kamui's handler (which
   reads and clears SB_ISTNRM and services list ends, render end and DMA end), then the chain for a vertical blank. */
/* kmiRegisterPhIntHandler (no C) runs in the interpreter: it opens the SB_IML masks itself. The game registers one handler,
   kmiInterruptHandlerSH (game.h) */
static const uint32_t ph_handler = GAME_KAMUI_HANDLER;
int syChainMasterHandler(int event);
void port_game_irq(int evt)
{
    (void)evt;
    uint32_t pending = port_mmio_r32(0xA05F6900u);
    if (ph_handler) {
        const struct port_entry *e = port_lookup(0x8C000000u | (ph_handler & 0x00FFFFFFu));
        if (e)
            ((int (*)(int, int, int, int))e->fn)(0, 0, 0, 0);
    }
    if (pending & 8)                                   /* the vertical blank */
        syChainMasterHandler(0x900);
}
#endif

/* sdARM7ResetRel: the sound CPU let go. Its driver clears its tables first, and the library gives it time with an empty loop of 0x200000
   turns (about 40 ms on the console), which the host's compiler drops: the first bank's address was written into a table still to be
   cleared, and every sound effect of it refused. The wait is on the sound CPU's own time here */
extern volatile unsigned long aica_run_samples;
int sdARM7ResetRel(void)
{
    *(volatile uint32_t *)(uintptr_t)0xA0702C00u &= ~1u;
    struct timespec ts = {0, 1000000};
    for (int i = 0; i < 1000 && aica_run_samples < 44100 / 25; i++)
        nanosleep(&ts, 0);
    return 0;
}

/* what Kamui calls over and over while it waits for the picture to be shown (kmFlipFrameBuffer): nothing on the console; here the
   processor rests until the next tick (hw.c) */
void FUN_8c078e50(void)
{
    struct timespec ts = {0, 200000};
    nanosleep(&ts, 0);
}

/* --- the game's own state, as the port uses it ------------------------------------------------------------------------ */

#define TASK_ROOT      0x8C41768Cu   /* its first word: the running screen's task, whose first word is its descriptor */
#define TASK_OPTIONS   0x8C05753Cu   /* the Game Options screen (FUN_8c0192bc) */
#define TASK_STAGE     0x8C057690u   /* a level (FUN_8c01ba7c) */
#define STAGE_FLAGS    0x8C417690u   /* 16 bits: bit 0 while the level is paused (FUN_8c027b88) */
#define CONTROL_TYPE   0x8C4CA0F3u   /* the level's control type, from the options: 1 aims with A B X Y (FUN_8c0327fc) */

static uint32_t task_of(uint32_t descriptor)
{
    uint32_t t = *(volatile uint32_t *)(uintptr_t)TASK_ROOT;
    if (t < 0x8C010000u || t > 0x8CFFFF00u || (t & 3) || *(volatile uint32_t *)(uintptr_t)t != descriptor)
        return 0;
    return t;
}

int game_aims_with_buttons(void)
{
    return task_of(TASK_STAGE) && !(*(volatile uint16_t *)(uintptr_t)STAGE_FLAGS & 1) && *(volatile uint8_t *)(uintptr_t)CONTROL_TYPE == 1;
}

/* once a frame. The options' second page, the cheats, comes after the first one is left when this byte is set; the game
   sets it for a save that finished all levels or holds the initials ***. Set here on the screen alone: the save stays as it is */
void game_frame(void)
{
    uint32_t t = task_of(TASK_OPTIONS);
    if (t)
        *(volatile uint8_t *)(uintptr_t)(t + 0x3B) = 1;
}
