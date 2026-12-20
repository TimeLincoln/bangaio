/* platform.c: the host's window, controller and sound output (SDL3), standing in for the Dreamcast's video output,
   Maple bus and audio.

   - the frame: the PowerVR's render start (pvr.c) ends a frame. The renderer (render.c, draw.c) draws what the TA
     recorded, the window shows it and the controller is read. The game paces itself on the V-blank interrupts (hw.c).
   - the controller: SDL's gamepad API (XInput and other pads), or the keyboard, as a Dreamcast standard controller in
     port A (pdGetPeripheral).
   - sound: a thread that runs the AICA (aica.c) and the mixer (sound.c) in real time and feeds an SDL audio stream. */
#define _GNU_SOURCE
#include <SDL3/SDL.h>
#include <signal.h>
#include <stdio.h>
#include <string.h>
#include <time.h>
#include <math.h>
#include <xmmintrin.h>
#include <stdlib.h>
#ifdef __APPLE__                 /* macOS: its OpenGL header (the C tests run there, tests/c) */
#define GL_SILENCE_DEPRECATION
#include <OpenGL/gl3.h>
#else
#include <GL/gl.h>
#endif

#include "port.h"
#include "game.h"

int port_headless;
int port_fast;
static SDL_Window *window;
static SDL_GLContext gl;
static SDL_AudioStream *audio;

/* the host's own float rules while host code runs (SDL, OpenGL, the mixer); the game's are restored after */
/* host code that the game's interrupts must not run inside (hw.c holds them until it leaves) */
extern volatile int port_host_depth;
void hw_deliver(void);

unsigned port_host_fp_enter(void)
{
    unsigned game = _mm_getcsr();
    port_host_depth++;
    _mm_setcsr(0x1F80);
    return game;
}
void port_host_fp_leave(unsigned game)
{
    _mm_setcsr(game);
    if (--port_host_depth == 0)
        hw_deliver();
}

unsigned port_host_fp_enter(void);
void port_host_fp_leave(unsigned game);

/* --- the controller --------------------------------------------------------------------------------------------------- */

/* Katana's PDS_PERIPHERAL; the game reads support, on, r, l, x1 and y1 */
struct pds_peripheral {
    uint32_t id, support, on, off, press, release;
    uint16_t r, l;
    int16_t x1, y1, x2, y2;
    uint32_t name, extend, old, info;
};
static struct pds_peripheral peripheral[4];

/* the standard controller's buttons as Katana numbers them (on: set while held) */
static uint32_t port_keys_held(unsigned long frame);
#define PDD_DGT_TB (1u << 1)
#define PDD_DGT_TA (1u << 2)
#define PDD_DGT_ST (1u << 3)
#define PDD_DGT_KU (1u << 4)
#define PDD_DGT_KD (1u << 5)
#define PDD_DGT_KL (1u << 6)
#define PDD_DGT_KR (1u << 7)
#define PDD_DGT_TY (1u << 9)
#define PDD_DGT_TX (1u << 10)
#define PDD_DGT_TR (1u << 16)
#define PDD_DGT_TL (1u << 17)
#define PAD_SUPPORT 0x000F06FEu

/* a stick as the game reads one (FUN_8c0327fc): nothing under its own threshold, else the game's angle of it
   (FUN_8c010550: 0 right, 0x4000 down, 0x8000 left, 0xC000 up) rounded to eight directions; here as buttons, right, down,
   left, up in that order. The values go in eight times as large: that function loses the angle of a light push */
int FUN_8c010550(int x, int y, int, int);
static uint32_t stick_buttons(int x, int y, const uint32_t b[4])
{
    if (x * x + y * y < 0x400)
        return 0;
    unsigned dir = (unsigned)((0x1000 + FUN_8c010550(x * 8, y * 8, 0, 0)) & 0xE000) >> 13;
    return b[dir >> 1] | (dir & 1 ? b[((dir >> 1) + 1) & 3] : 0);
}

static uint32_t port_keys_held(unsigned long frame);
static int keys_stick[4];                  /* --keys' sticks: left x y, right x y */

/* the gamepads A-D. A letter stays with the gamepad that had it last (setting_pad: its GUID) as long as another one is free */
static SDL_Gamepad *pads[4];

static void find_pads(void)
{
    int n = 0;
    for (int i = 0; i < 4; i++)
        if (pads[i] && !SDL_GamepadConnected(pads[i])) {
            SDL_CloseGamepad(pads[i]);
            pads[i] = 0;
        }
    SDL_JoystickID *ids = SDL_GetGamepads(&n);
    for (int k = 0; ids && k < n; k++) {
        char guid[40];
        int at = -1;
        for (int i = 0; i < 4; i++)
            if (pads[i] && SDL_GetGamepadID(pads[i]) == ids[k])
                at = i;
        if (at >= 0)
            continue;
        SDL_GUIDToString(SDL_GetGamepadGUIDForID(ids[k]), guid, sizeof guid);
        for (int i = 3; i >= 0; i--)
            if (!pads[i] && !strcmp(setting_pad[i], guid))
                at = i;
        for (int i = 0; i < 4 && at < 0; i++)
            if (!pads[i] && !setting_pad[i][0])
                at = i;
        for (int i = 0; i < 4 && at < 0; i++)
            if (!pads[i])
                at = i;
        if (at >= 0 && (pads[at] = SDL_OpenGamepad(ids[k])))
            snprintf(setting_pad[at], sizeof setting_pad[at], "%s", guid);
    }
    SDL_free(ids);
}

const char *port_pad_name(int i)
{
    const char *name = pads[i] ? SDL_GetGamepadName(pads[i]) : 0;
    return pads[i] && !name ? "gamepad" : name;
}

static void stronger(int *to, int v) { if (abs(v) > abs(*to)) *to = v; }

static void add_pad(struct port_input *in, SDL_Gamepad *pad)
{
    static const struct { SDL_GamepadButton b; uint32_t dc; } map[] = {
        {SDL_GAMEPAD_BUTTON_SOUTH, PDD_DGT_TA}, {SDL_GAMEPAD_BUTTON_EAST, PDD_DGT_TB},
        {SDL_GAMEPAD_BUTTON_WEST, PDD_DGT_TX}, {SDL_GAMEPAD_BUTTON_NORTH, PDD_DGT_TY},
        {SDL_GAMEPAD_BUTTON_START, PDD_DGT_ST}, {SDL_GAMEPAD_BUTTON_DPAD_UP, PDD_DGT_KU},
        {SDL_GAMEPAD_BUTTON_DPAD_DOWN, PDD_DGT_KD}, {SDL_GAMEPAD_BUTTON_DPAD_LEFT, PDD_DGT_KL},
        {SDL_GAMEPAD_BUTTON_DPAD_RIGHT, PDD_DGT_KR}, {SDL_GAMEPAD_BUTTON_BACK, PORT_MENU_BUTTON},
    };
    for (unsigned i = 0; i < sizeof map / sizeof map[0]; i++)
        if (SDL_GetGamepadButton(pad, map[i].b))
            in->on |= map[i].dc;
    stronger(&in->lx, SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_LEFTX) / 256);
    stronger(&in->ly, SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_LEFTY) / 256);
    stronger(&in->rx, SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_RIGHTX) / 256);
    stronger(&in->ry, SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_RIGHTY) / 256);
    /* the triggers: analog where the gamepad has them, its shoulder buttons where it has none */
    stronger(&in->l, SDL_GamepadHasAxis(pad, SDL_GAMEPAD_AXIS_LEFT_TRIGGER) ? SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_LEFT_TRIGGER) / 128
                     : SDL_GetGamepadButton(pad, SDL_GAMEPAD_BUTTON_LEFT_SHOULDER) ? 255 : 0);
    stronger(&in->r, SDL_GamepadHasAxis(pad, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER) ? SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER) / 128
                     : SDL_GetGamepadButton(pad, SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER) ? 255 : 0);
}

/* the keyboard: arrows, Z X C V for A B X Y, Enter for Start, A and S for the triggers */
static void add_keyboard(struct port_input *in)
{
    static const struct { SDL_Scancode k; uint32_t dc; } map[] = {
        {SDL_SCANCODE_UP, PDD_DGT_KU}, {SDL_SCANCODE_DOWN, PDD_DGT_KD}, {SDL_SCANCODE_LEFT, PDD_DGT_KL}, {SDL_SCANCODE_RIGHT, PDD_DGT_KR},
        {SDL_SCANCODE_Z, PDD_DGT_TA}, {SDL_SCANCODE_X, PDD_DGT_TB}, {SDL_SCANCODE_C, PDD_DGT_TX}, {SDL_SCANCODE_V, PDD_DGT_TY},
        {SDL_SCANCODE_RETURN, PDD_DGT_ST},
    };
    const bool *k = SDL_GetKeyboardState(0);
    if (k[SDL_SCANCODE_LALT] || k[SDL_SCANCODE_RALT])        /* Alt+Enter: the full screen */
        return;
    for (unsigned i = 0; i < sizeof map / sizeof map[0]; i++)
        if (k[map[i].k])
            in->on |= map[i].dc;
    if (k[SDL_SCANCODE_A]) in->l = 255;
    if (k[SDL_SCANCODE_S]) in->r = 255;
}

/* --keys' buttons and sticks, as player 1's */
static void add_script(struct port_input *in)
{
    extern unsigned long port_frames;
    uint32_t on = port_keys_held(port_frames);
    in->on |= on;
    if (on & PDD_DGT_TL) in->l = 255;
    if (on & PDD_DGT_TR) in->r = 255;
    if (keys_stick[0] | keys_stick[1]) in->lx = keys_stick[0], in->ly = keys_stick[1];
    if (keys_stick[2] | keys_stick[3]) in->rx = keys_stick[2], in->ry = keys_stick[3];
}

static struct port_input inputs[2];
static int inputs_there[2];
int port_input_of(int player, struct port_input *in)
{
    *in = inputs[player];
    return inputs_there[player];
}

/* player 1's chosen gamepad gone: as if automatic, the keyboard and the first gamepad player 2 does not have */
static int chosen(int player)
{
    int v = setting[player ? SET_PLAYER2 : SET_PLAYER1];
    return v >= 2 && !pads[v - 2] ? 0 : v;
}
static int pad_of(int player)                                /* -1: none */
{
    int v = chosen(player), other = setting[SET_PLAYER2] - 2;
    if (v >= 2)
        return v - 2;
    for (int i = 0; i < 4 && !player && !v; i++)
        if (pads[i] && i != other)
            return i;
    return -1;
}

static void read_player(int player)
{
    struct port_input in = {0};
    int v = chosen(player), p = pad_of(player);
    if (p >= 0)
        add_pad(&in, pads[p]);
    if (v == 1 || (!player && !v && setting[SET_PLAYER2] != 1))
        add_keyboard(&in);
    if (!player)
        add_script(&in);
    static const uint32_t aim[4] = {PDD_DGT_TB, PDD_DGT_TA, PDD_DGT_TX, PDD_DGT_TY};
    in.aim = stick_buttons(in.rx, in.ry, aim);
    inputs[player] = in;
    inputs_there[player] = !player || v;
}

static uint32_t swallowed;

/* the controller as the game reads it */
static void give(struct pds_peripheral *p, const struct port_input *in, int there)
{
    uint32_t on = in->on;
    /* the left stick is the direction pad, which is what the game moves with. The right one is A B X Y in the game's ABXY control
       mode, where those aim and fire; in XA mode X and B fire the way the player moves, and it does nothing. The
       Dreamcast's own stick, which aims in both modes, is left at rest */
    static const uint32_t move[4] = {PDD_DGT_KR, PDD_DGT_KD, PDD_DGT_KL, PDD_DGT_KU};
    on |= stick_buttons(in->lx, in->ly, move);
    if (game_aims_with_buttons())
        on |= in->aim;
    /* the triggers as buttons too: the pad library sets a trigger's bit in the button word from its travel, pressed from 0xC0
       up and released from 0xA0 down (its levels at start), beside the analog value; a game reads either (Crazy Taxi the
       values, Jet Set Radio the bits) */
    on &= ~(PDD_DGT_TL | PDD_DGT_TR | PORT_MENU_BUTTON);
    swallowed &= on;                             /* what was held as the OSD closed does nothing until it is let go */
    on &= ~swallowed;
    if (in->l >= 0xC0 || (in->l > 0xA0 && (p->on & PDD_DGT_TL))) on |= PDD_DGT_TL;
    if (in->r >= 0xC0 || (in->r > 0xA0 && (p->on & PDD_DGT_TR))) on |= PDD_DGT_TR;
    p->id = there;             /* the device type, nonzero while connected: padUnplugCheck pauses the match when it reads 0 */
    p->support = there ? PAD_SUPPORT : 0;
    p->press = on & ~p->on;
    p->release = p->on & ~on;
    p->on = on;
    p->off = ~on;
    p->x1 = p->y1 = 0;
    p->l = (uint16_t)(in->l > 255 ? 255 : in->l);
    p->r = (uint16_t)(in->r > 255 ? 255 : in->r);
}

static void read_players(void)
{
    find_pads();
    read_player(0);
    read_player(1);
}

static void read_controller(void)
{
    read_players();
    give(&peripheral[0], &inputs[0], 1);
    give(&peripheral[1], &inputs[1], inputs_there[1]);
}

/* every controller at once: any of them works the OSD, whoever it is being given to there */
static uint32_t any_held(void)
{
    static const uint32_t move[4] = {PDD_DGT_KR, PDD_DGT_KD, PDD_DGT_KL, PDD_DGT_KU};
    struct port_input in = {0};
    for (int i = 0; i < 4; i++)
        if (pads[i])
            add_pad(&in, pads[i]);
    add_keyboard(&in);
    add_script(&in);
    return in.on | stick_buttons(in.lx, in.ly, move);
}

/* pdGetPeripheral(port): pdGetPeripheral. Port A (0) holds player 1's controller, port B player 2's when there is one */
struct pds_peripheral *pdGetPeripheral(uint32_t port) __asm__("pdGetPeripheral");
/* PDS_PERIPHERALINFO: the device's function bits first (1 controller, 0x100 vibration), its product name at +0x14 */
struct pds_peripheral_info {
    uint32_t type, reserved[3];
    uint8_t is_root, area_code, connector_dir[2];
    char product_name[32];
    char license[64];
    uint16_t stdby_pow, max_pow;
};
struct pds_peripheral_info *pd_get_peripheral_info(uint32_t port) __asm__("pdGetPeripheralInfo");
struct pds_peripheral *pdGetPeripheral(uint32_t port)
{
    struct pds_peripheral *p = &peripheral[(port / 6) & 3];
    /* .info points at the device's record (PDS_PERIPHERALINFO): its function bits say what the device has (0x100: vibration) */
    struct pds_peripheral_info *info = pd_get_peripheral_info(((port / 6) & 3) * 6);
    p->info = (uint32_t)(uintptr_t)info;
    /* .name points at the device's product name, in the same record */
    p->name = (uint32_t)(uintptr_t)info->product_name;
    if (p == &peripheral[0]) {
        p->id = 1;
        p->support = PAD_SUPPORT;
    }
    return p;
}

/* the rest of Katana's peripheral API (pd*) as the game uses it. The Maple bus's driver (mpdrv_*, kd*) has no C; the
   controller is read once a frame (port_frame_end) */
#define NOOP(sym, fn)                                                                                                  \
    int32_t fn(void) __asm__(sym);                                                                                     \
    int32_t fn(void) { return 0; }
NOOP("pdInitPeripheral", pd_init_peripheral)
NOOP("pdExecPeripheralServer", pd_exec_server)
NOOP("pdExitPeripheral", pd_exit_peripheral)
NOOP("pdVmsLcdWrite1", pd_vms_lcd_write)          /* the memory card's screen */
NOOP("pdTmrAlarm", pd_tmr_alarm)                  /* the memory card's beeper */

static struct pds_peripheral_info peripheral_info[24];

static SDL_Gamepad *rumble_pad(uint32_t h);

/* pdGetPeripheralInfo(port): port * 6 + socket; A0 the controller, A2 its vibration pack when the host pad rumbles */
struct pds_peripheral_info *pd_get_peripheral_info(uint32_t port) __asm__("pdGetPeripheralInfo");
struct pds_peripheral_info *pd_get_peripheral_info(uint32_t port)
{
    struct pds_peripheral_info *i = &peripheral_info[port % 24];
    memset(i, 0, sizeof *i);
    if (port == 0 || (port == 6 && inputs_there[1])) {
        i->type = 1;
        i->is_root = 1;
        snprintf(i->product_name, sizeof i->product_name, "Dreamcast Controller");
    } else if (port == 1) {               /* A1: the memory card (vmu.c): storage, screen, timer */
        i->type = 0x0E;
        snprintf(i->product_name, sizeof i->product_name, "Visual Memory");
    } else if (rumble_pad(port)) {
        i->type = 0x100;
        snprintf(i->product_name, sizeof i->product_name, "Puru Puru Pack");
    }
    return i;
}

/* pdVibMxStart(port, pattern) / pdVibMxStop(port): the pattern's first byte holds the power (0-7 in its low bits) */
int32_t pd_vib_start(uint32_t h, uint32_t param) __asm__("pdVibMxStart");
int32_t pd_vib_start(uint32_t h, uint32_t param)
{
    SDL_Gamepad *pad = rumble_pad(h);
    if (!pad || !param || !setting[SET_RUMBLE])
        return 0;
    int power = *(uint8_t *)(uintptr_t)param & 7;
    uint16_t strength = (uint16_t)(power ? 0x3000 + power * 0x1800 : 0x8000);
    unsigned game = port_host_fp_enter();
    SDL_RumbleGamepad(pad, strength, strength, 500);
    port_host_fp_leave(game);
    return 0;
}

int32_t pd_vib_stop(uint32_t h) __asm__("pdVibMxStop");
int32_t pd_vib_stop(uint32_t h)
{
    SDL_Gamepad *pad = rumble_pad(h);
    if (pad) {
        unsigned game = port_host_fp_enter();
        SDL_RumbleGamepad(pad, 0, 0, 0);
        port_host_fp_leave(game);
    }
    return 0;
}

/* --- vibration (the Puru Puru pack): the game's handles are Maple port * 6 + expansion socket; port A's first socket
   is the host pad's rumble. The game times each pattern itself and stops it with pdVibMxStop ---------------------- */

static SDL_Gamepad *rumble_pad(uint32_t h)
{
    int i = h == 1 ? pad_of(0) : -1;
    return i >= 0 && SDL_GetBooleanProperty(SDL_GetGamepadProperties(pads[i]), SDL_PROP_GAMEPAD_CAP_RUMBLE_BOOLEAN, false) ? pads[i] : 0;
}

/* --- sound output ----------------------------------------------------------------------------------------------------- */

void port_mix(int16_t *out, int frames); /* sound.c */

/* the sound thread: the mix (with the AICA's ARM7 and channels) is made in real time, 256 frames at a time, and goes
   to the audio device when there is one; without one the AICA still runs, at the same pace */
static int SDLCALL sound_thread(void *arg)
{
    (void)arg;
    static int16_t buf[256 * 2];
    uint64_t start = SDL_GetTicksNS(), made = 0;
    for (;;) {
        port_mix(buf, 256);
        made += 256;
        if (getenv("PORT_DEBUG_AUDIO")) {
            static double energy;
            static unsigned long n;
            for (int i = 0; i < 512; i++)
                energy += (double)buf[i] * buf[i];
            n += 512;
            if (made % 44032 == 0) {
                extern unsigned long aica_key_ons(void);
                extern uint32_t aica_arm_pc(void);
                extern int aica_arm_running(void);
                fprintf(stderr, "audio %.1fs rms %.0f  arm %s pc %06X key-ons %lu ready %X\n", made / 44100.0,
                        n ? sqrt(energy / n) : 0.0, aica_arm_running() ? "on" : "off", aica_arm_pc(), aica_key_ons(),
                        *(volatile uint32_t *)(uintptr_t)0xA080005Cu);
                energy = 0;
                n = 0;
            }
        }
        if (audio)
            SDL_PutAudioStreamData(audio, buf, sizeof buf);
        /* stay about 50 ms ahead of real time */
        uint64_t due = start + made * 1000000000ull / 44100;
        uint64_t now = SDL_GetTicksNS();
        if (due > now + 50000000ull)
            SDL_DelayNS(due - now - 50000000ull);
    }
    return 0;
}

/* --- the window ------------------------------------------------------------------------------------------------------- */

void port_render_init(void);           /* render.c */
void port_render_frame(int w, int h);  /* render.c: draws the frame's records, then clears them */

int port_window_w, port_window_h;     /* --window */

int port_platform_init(void)
{
    settings_load();
    if (!SDL_Init(SDL_INIT_GAMEPAD | SDL_INIT_AUDIO | (port_headless ? 0 : SDL_INIT_VIDEO))) {
        fprintf(stderr, PORT_NAME ": SDL: %s\n", SDL_GetError());
        return 0;
    }
    if (!port_headless) {
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
        SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE, 24);
        window = SDL_CreateWindow(PORT_TITLE, port_window_w ? port_window_w : 1280,
                                  port_window_h ? port_window_h : 1280 * PORT_ASPECT_H / PORT_ASPECT_W, SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE);   /* the picture's shape (PORT_WIDESCREEN) */
        if (!window || !(gl = SDL_GL_CreateContext(window))) {
            fprintf(stderr, PORT_NAME ": window: %s\n", SDL_GetError());
            return 0;
        }
        SDL_GL_SetSwapInterval(0);
        port_render_init();
    }
    SDL_AudioSpec spec = {SDL_AUDIO_S16, 2, 44100};
    audio = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &spec, 0, 0);
    if (audio)
        SDL_ResumeAudioStreamDevice(audio);
    else
        fprintf(stderr, PORT_NAME ": no sound output: %s\n", SDL_GetError());
    SDL_CreateThread(sound_thread, "sound", 0);
    return 1;
}

unsigned long port_frames, port_press_frame;

/* --keys FRAME:BUTTON[,FRAME:BUTTON...]: each button held for 10 frames from its frame, to play a path through the menus
   unattended (A B X Y, S Start, U D L R the pad's directions). An unknown button stops the run */
const char *port_keys;
static uint32_t port_keys_held(unsigned long frame)
{
    static struct { unsigned long at; uint32_t bits; int8_t axis, value; } k[64];
    static int n = -1;
    if (n < 0) {
        n = 0;
        for (const char *s = port_keys; s && *s && n < 64;) {
            char *end;
            unsigned long at = strtoul(s, &end, 10);
            if (*end != ':') { fprintf(stderr, PORT_NAME ": --keys: expected FRAME:BUTTON at \"%s\"\n", s); exit(2); }
            s = end + 1;
            uint32_t bits = 0;
            switch (*s) {
            case 'A': bits = PDD_DGT_TA; break;
            case 'B': bits = PDD_DGT_TB; break;
            case 'X': bits = PDD_DGT_TX; break;
            case 'Y': bits = PDD_DGT_TY; break;
            case 'S': bits = PDD_DGT_ST; break;
            case 'U': bits = PDD_DGT_KU; break;
            case 'D': bits = PDD_DGT_KD; break;
            case 'L': bits = PDD_DGT_KL; break;
            case 'R': bits = PDD_DGT_KR; break;
            case 'M': bits = PORT_MENU_BUTTON; break;
            case '<': bits = PDD_DGT_TL; break;                     /* the triggers */
            case '>': bits = PDD_DGT_TR; break;
            case 'u': k[n].axis = 2, k[n].value = -127; break;      /* the sticks, held for 60 frames: the left one */
            case 'd': k[n].axis = 2, k[n].value = 127; break;
            case 'l': k[n].axis = 1, k[n].value = -127; break;
            case 'r': k[n].axis = 1, k[n].value = 127; break;
            case '8': k[n].axis = 4, k[n].value = -127; break;      /* and the right one, as on a number pad */
            case '2': k[n].axis = 4, k[n].value = 127; break;
            case '4': k[n].axis = 3, k[n].value = -127; break;
            case '6': k[n].axis = 3, k[n].value = 127; break;
            default: fprintf(stderr, PORT_NAME ": --keys: unknown button '%c' (A B X Y S U D L R M, sticks u d l r and 8 2 4 6)\n", *s); exit(2);
            }
            k[n].at = at;
            k[n++].bits = bits;
            s++;
            if (*s == ',')
                s++;
        }
    }
    uint32_t on = 0;
    memset(keys_stick, 0, sizeof keys_stick);
    for (int i = 0; i < n; i++)
        if (k[i].axis && frame >= k[i].at && frame < k[i].at + 60)
            keys_stick[k[i].axis - 1] = k[i].value;
    for (int i = 0; i < n; i++)
        if (frame >= k[i].at && frame < k[i].at + 10)
            on |= k[i].bits;
    return on;
}
unsigned long port_shot_frame;
const char *port_shot_file;

/* the window's picture as a PPM file (--screenshot) */
unsigned long port_shot_every;

static void screenshot(int w, int h)
{
    char name[1024];
    if (port_shot_every)
        snprintf(name, sizeof name, "%s%06lu.ppm", port_shot_file, port_frames);
    else
        snprintf(name, sizeof name, "%s", port_shot_file);
    unsigned char *px = malloc((size_t)w * h * 3);
    FILE *f = fopen(name, "wb");
    if (!px || !f)
        return;
    glPixelStorei(GL_PACK_ALIGNMENT, 1);
    glReadPixels(0, 0, w, h, GL_RGB, GL_UNSIGNED_BYTE, px);
    fprintf(f, "P6\n%d %d\n255\n", w, h);
    for (int y = h - 1; y >= 0; y--)
        fwrite(px + (size_t)y * w * 3, 1, (size_t)w * 3, f);
    fclose(f);
    free(px);
    fprintf(stderr, PORT_NAME ": frame %lu saved to %s\n", port_frames, name);
}

/* F12: the next frame's model draws to models.txt, for nlib.c to write (a game on the NAOMI library) */
int port_dump_models;
/* nlib.c's report at a frame's end; a game without the NAOMI library has no nlib.c (port/README.md) and this empty one runs */
__attribute__((weak)) void port_models_frame_end(void) {}

/* the end of a frame (pvr.c's render start): draw, show, read the controller */
void port_boot_step(void) __attribute__((weak));   /* boot.c, where a game has one: its debug step, once a frame */

static int key_menu, key_escape;         /* F1 and Escape pressed */

static void events(void)
{
    SDL_Event e;
    extern int port_dump_polys;
    while (SDL_PollEvent(&e))
        if (e.type == SDL_EVENT_KEY_DOWN && e.key.scancode == SDL_SCANCODE_F12)
        {
            port_dump_polys = 1;           /* F12: the next frame's polygons to polys.txt (pvr.c), models to models.txt */
            port_dump_models = 1;
        }
        else if (e.type == SDL_EVENT_KEY_DOWN && !e.key.repeat && (e.key.scancode == SDL_SCANCODE_F11 ||
                 (e.key.scancode == SDL_SCANCODE_RETURN && (e.key.mod & SDL_KMOD_ALT)))) {
            setting_step(SET_FULL_SCREEN, 1);
            settings_save();
        }
        else if (e.type == SDL_EVENT_KEY_DOWN && !e.key.repeat && e.key.scancode == SDL_SCANCODE_F1)
            key_menu = 1;
        else if (e.type == SDL_EVENT_KEY_DOWN && !e.key.repeat && e.key.scancode == SDL_SCANCODE_ESCAPE)
            key_escape = 1;
        else if (e.type == SDL_EVENT_QUIT) {
            fprintf(stderr, PORT_NAME ": window closed after %lu frames\n", port_frames);
            exit(0);
        }
}

/* a picture in the window: the game's, or px (OSD_W x OSD_H), the OSD's */
#define OSD_H 480
#define OSD_W (OSD_H * PORT_ASPECT_W / PORT_ASPECT_H)
static void show(const uint32_t *px)
{
    int w, h;
    static int full;
    if (full != setting[SET_FULL_SCREEN]) {
        full = setting[SET_FULL_SCREEN];
        SDL_SetWindowFullscreen(window, full);
        if (full)
            SDL_HideCursor();
        else
            SDL_ShowCursor();
    }
    SDL_GetWindowSizeInPixels(window, &w, &h);
    if (px)
        render_show(px, OSD_W, OSD_H, w, h);
    else
        port_render_frame(w, h);
    if (port_shot_file && port_shot_every && port_frames % port_shot_every == 0)
        screenshot(w, h);
    else if (port_shot_file && !port_shot_every && port_frames == port_shot_frame) {
        screenshot(w, h);
        exit(0);
    }
    SDL_GL_SwapWindow(window);
}

/* the OSD, from F1 or a gamepad's Back: the game waits here, between two frames, until it is closed. The frames count on, for
   --keys and the watchdog; the sound goes on, so that the volumes can be heard */
static void osd(void)
{
    static uint32_t back[OSD_W * OSD_H], px[OSD_W * OSD_H];
    render_grab(back, OSD_W, OSD_H);
    key_menu = key_escape = 0;
    for (int open = 1; open;) {
        uint64_t start = SDL_GetTicksNS();
        events();
        read_players();
        memcpy(px, back, sizeof px);
        open = osd_frame(px, OSD_W, OSD_H, any_held(), key_menu || key_escape);
        key_menu = key_escape = 0;
        show(px);
        port_frames++;
        uint64_t took = SDL_GetTicksNS() - start;
        if (took < 1000000000ull / 60)
            SDL_DelayNS(1000000000ull / 60 - took);
    }
    settings_save();
    swallowed = ~0u;
}

void port_frame_end(void)
{
    unsigned game = port_host_fp_enter();
    if (port_boot_step)
        port_boot_step();
    game_frame();
    {
        /* PORT_DEBUG_LISTS: each list's lowest and highest pointer at frame ends, every 600 frames (a buffer that is not
           reset each scene shows as a lowest value that climbs) */
        static int on = -1;
        static uint32_t lo[5], hi[5];
        if (on < 0)
            on = getenv("PORT_DEBUG_LISTS") != 0;
        uint32_t arr = GAME_NL_LIST_PTRS ? *(volatile uint32_t *)(uintptr_t)GAME_NL_LIST_PTRS : 0;   /* 0: no NAOMI library */
        if (on && (arr >> 24 == 0x0C || arr >> 24 == 0x8C)) {
            for (int k = 0; k < 5; k++) {
                uint32_t v = *(volatile uint32_t *)(uintptr_t)(arr + 4u * (uint32_t)k);
                if (!lo[k] || v < lo[k])
                    lo[k] = v;
                if (v > hi[k])
                    hi[k] = v;
            }
            if (port_frames % 600 == 0) {
                fprintf(stderr, "lists f%lu:", port_frames);
                for (int k = 0; k < 5; k++)
                    fprintf(stderr, " %d:%08X-%08X", k, lo[k], hi[k]), lo[k] = hi[k] = 0;
                fprintf(stderr, "\n");
            }
        }
    }
    events();
    if (window) {
        static uint32_t before;
        uint32_t menu = any_held() & PORT_MENU_BUTTON;
        show(0);
        if (key_menu || (menu & ~before))
            osd();
        before = any_held() & PORT_MENU_BUTTON;
    }
    key_menu = key_escape = 0;
    {   /* PORT_DUMP_RAM=<frame>: main memory at that frame, to ram.bin */
        static long at = -2;
        if (at == -2)
            at = getenv("PORT_DUMP_RAM") ? atol(getenv("PORT_DUMP_RAM")) : -1;
        FILE *f = at >= 0 && (unsigned long)at == port_frames ? fopen("build/ram.bin", "wb") : 0;
        if (f) {
            fwrite((const void *)(uintptr_t)0x8C000000u, 1, 0x01000000, f);
            fwrite((const void *)(uintptr_t)0xA0800000u, 1, 0x00200000, f);     /* then sound memory */
            fclose(f);
        }
    }
    read_controller();
    port_models_frame_end();
    port_frames++;
    port_host_fp_leave(game);
    extern void port_vmu_deliver(void);
    port_vmu_deliver();
}
