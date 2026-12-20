/* port.h: what the native runtime's x86-64 C shares (port/runtime/). The game's own C never includes it. */
#ifndef PORT_H
#define PORT_H

#include <stdint.h>

/* the picture's shape: PORT_WIDESCREEN in the repo's .env, 1 or 0, which native_build.py passes as two numbers, 16:9 or the
   console's 4:3. PORT_WIDE: the view's width over the console's 4:3 width, 1 for 4:3, 4/3 for 16:9 */
#if !defined(PORT_ASPECT_W) || !defined(PORT_ASPECT_H)
#error "PORT_ASPECT_W and PORT_ASPECT_H: the build passes them from PORT_WIDESCREEN in the repo's .env (tools/A-port/native_build.py)"
#endif
#define PORT_WIDE ((float)(PORT_ASPECT_W) * 3.0f / ((float)(PORT_ASPECT_H) * 4.0f))

/* the dispatch table, console address -> host function (build/native/gen.c, sorted by address) */
struct port_entry {
    uint32_t addr;       /* canonical: 0x8C000000 | (the address & 0x00FFFFFF) */
    void *fn;
    const char *name;
    int interp;          /* 1: the function has no C and runs from the original code in the interpreter (sh4.c) */
};
extern const struct port_entry port_table[];
extern const unsigned port_table_size;

/* the host function at console address addr, or 0 */
const struct port_entry *port_lookup(uint32_t addr);
/* the entry whose function holds console address addr (the nearest at or below it), or 0 */
const struct port_entry *port_nearest(uint32_t addr);

/* a function the port has no C for yet: reports it (once per name, with a count at exit) and lets the caller go on */
void port_unimplemented(const char *name, uint32_t addr);

/* registers the game reads through inline assembly (tools/A-port/native_build.py ASM_BODIES) */
extern int port_sr, port_fr15;
/* interrupts masked: the status register's BL bit, or an interrupt mask of 15 */
static inline int port_masked(void) { return (port_sr & 0x10000000) || ((port_sr >> 4) & 15) == 15; }

/* the console's memory, as the game sees it (port/runtime/runner.c) */
/* the program's name and title: native_build.py passes them (-DPORT_NAME, -DPORT_TITLE), from the game's name */
#if !defined(PORT_NAME) || !defined(PORT_TITLE)
#error "PORT_NAME and PORT_TITLE come from tools/A-port/native_build.py: build with it"
#endif

/* The system bus and video registers (0xA05F0000): the game's view of the pages 0xA05F6000-0xA05F8FFF is protected, so an access the
   build did not route to hw.c (the address in a variable) still gets there (regtrap.c). The runtime's own code uses the second view of
   the same memory, through port_reg */
#define PORT_REG_ALIAS 0x705F0000u
#define port_reg(a) ((uint32_t)(a) >> 16 == 0xA05Fu ? (uint32_t)(a) - 0xA05F0000u + PORT_REG_ALIAS : (uint32_t)(a))

#define PORT_RAM 0x0C000000u
#define PORT_RAM_SIZE 0x01000000u
#define PORT_IMAGE_BASE 0x8C010000u

/* the SH-4 interpreter (sh4.c): functions the decomp has no C for run from the original code in guest RAM. Arguments in r4-r7 and
   fr4-fr11, the rest on the stack; the result in r0, a float result in interp_f0 */
int interp_call(uint32_t addr, int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7,
                float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
extern float interp_f0;
float *interp_xf(void);
#define port_xmtrx (interp_xf())     /* XMTRX is the interpreter's back float bank: the C's ld_ext / ftrv and the interpreted code share it */

#define PORT_INTERP(name, addr) \
    int port_interp_##name(int a, int b, int c, int d, int e, int f, int g, int h, float x0, float x1, float x2, float x3, float x4, \
                           float x5, float x6, float x7) __asm__(#name); \
    int port_interp_##name(int a, int b, int c, int d, int e, int f, int g, int h, float x0, float x1, float x2, float x3, float x4, \
                           float x5, float x6, float x7) \
    { int r = interp_call(addr, a, b, c, d, e, f, g, h, x0, x1, x2, x3, x4, x5, x6, x7); __asm__ volatile("movss %0, %%xmm0" :: "m"(interp_f0)); return r; }

/* game.c: the game's state the port reads or sets */
void game_frame(void);
int game_aims_with_buttons(void);

/* cheats.c, labels.c: the cheat pages and the pictures of their labels */
int cheat_labels(const char **text, int max);
extern int port_labels_first;
const char *port_vmu_folder(void);   /* vmu.c */

/* settings.c: the port's options, as osd.c shows them */
enum { SET_FULL_SCREEN, SET_EXACT, SET_MUSIC, SET_SOUND, SET_RUMBLE, SET_PLAYER1, SET_PLAYER2, SETTINGS };
extern int setting[SETTINGS];
extern char setting_pad[4][40];
void settings_load(void);
void settings_save(void);
void setting_step(int i, int by);

/* platform.c: a player's controller. SET_PLAYER1, 2: 0 automatic (player 1) or none (player 2), 1 the keyboard, 2-5 gamepads A-D */
#define PORT_MENU_BUTTON (1u << 30)  /* in on: a gamepad's Back, which opens and closes the OSD; the game never sees it */
struct port_input { uint32_t on, aim; int l, r, lx, ly, rx, ry; };    /* on: PDD_DGT_*; aim: the right stick as A B X Y; triggers 0-255, sticks -128 to 127 */
int port_input_of(int player, struct port_input *in);            /* 0: no controller there */
const char *port_pad_name(int i);    /* 0: no gamepad there */

/* osd.c: the port's own menu, over the picture the game stopped on. osd_frame takes the buttons held on any controller and draws;
   0 once it is closed */
int osd_frame(uint32_t *f, int w, int h, uint32_t held, int escape);

/* render.c: the game's last picture, made w x h, top row first; and such a picture shown in the window */
void render_grab(uint32_t *px, int w, int h);
void render_show(const uint32_t *px, int w, int h, int win_w, int win_h);

#endif
