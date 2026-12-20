/* osd.c: the port's own menu (F1, or a gamepad's Back): what belongs to the port and not to the game, and the button test. Its look
   and lettering are the CvS2 and MvC2 ports' (menu_look.c, menu_font.c). The game's own options and the cheats are in the game's menu */
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "port.h"
#include "menu_font.h"
#include "menu_look.h"

int game_aims_with_buttons(void);    /* game.c */

enum { B_B = 2, B_A = 4, B_START = 8, B_UP = 0x10, B_DOWN = 0x20, B_LEFT = 0x40, B_RIGHT = 0x80, B_Y = 0x200, B_X = 0x400 };

static uint32_t *dst;
static int dst_w, dst_h;

static void text(int x, int y, const char *s, uint32_t color) { menu_text(dst, dst_w, dst_h, x, y, s, color, 2); }
static void centred(int cx, int y, const char *s, uint32_t color) { text(cx - (int)strlen(s) * 6 + 1, y, s, color); }
static void fill(int x0, int y0, int x1, int y1, uint32_t rgb) { look_fill(dst, dst_w, dst_h, x0, y0, x1, y1, rgb, 255); }

/* --- the rows ------------------------------------------------------------------------------------------------------------ */

enum { ON_OFF, LEVEL, CONTROLLER, TEST, CLOSE, QUIT };
static const struct row { const char *label; int kind, arg, y; } rows[] = {
    {"FULL SCREEN", ON_OFF, SET_FULL_SCREEN, 72}, {"EXACT PIXELS", ON_OFF, SET_EXACT, 96},
    {"MUSIC VOLUME", LEVEL, SET_MUSIC, 148}, {"SOUND VOLUME", LEVEL, SET_SOUND, 172},
    {"CONTROLLER", CONTROLLER, SET_CONTROLLER, 224}, {"RUMBLE", ON_OFF, SET_RUMBLE, 248}, {"BUTTON TEST", TEST, 0, 272},
    {"BACK TO THE GAME", CLOSE, 0, 324}, {"EXIT BANGAI-O", QUIT, 0, 348},
};
enum { ROWS = sizeof rows / sizeof *rows };
static const struct { const char *name; uint32_t accent; int top, bottom; } boxes[] = {
    {"SCREEN", LOOK_SCREEN, 56, 122}, {"SOUND", LOOK_SOUND, 132, 198}, {"CONTROLS", LOOK_CONTROLS, 208, 298},
    {"GAME", LOOK_GAME, 308, 374},
};

static void step_controller(int by)  /* past the gamepads that are not there */
{
    int *v = &setting[SET_CONTROLLER];
    do
        *v = (*v + by + 6) % 6;
    while (*v >= 2 && !port_pad_name(*v - 2));
}

static const char *controller_value(void)
{
    static char s[40];
    int v = setting[SET_CONTROLLER];
    if (v < 2)
        return v ? "KEYBOARD" : "AUTOMATIC";
    const char *name = port_pad_name(v - 2);
    snprintf(s, sizeof s, "%c: %.21s", 'A' + v - 2, name ? name : "NOT CONNECTED");
    return s;
}

static void draw_rows(int chosen)
{
    const int left = 14, right = dst_w - 15, value = 270;
    look_tab(dst, dst_w, dst_h, 32, 20, "BANGAI-O", LOOK_GAME, 1);
    for (unsigned b = 0; b < sizeof boxes / sizeof *boxes; b++)
        look_box(dst, dst_w, dst_h, left, boxes[b].top, right, boxes[b].bottom, boxes[b].accent, boxes[b].name);
    for (int i = 0; i < ROWS; i++) {
        const struct row *r = &rows[i];
        const char *v = r->kind == ON_OFF ? (setting[r->arg] ? "ON" : "OFF") : r->kind == CONTROLLER ? controller_value() : 0;
        if (i == chosen) {
            uint32_t accent = 0;
            for (unsigned b = 0; b < sizeof boxes / sizeof *boxes; b++)
                if (r->y > boxes[b].top && r->y < boxes[b].bottom)
                    accent = boxes[b].accent & 0xFFFFFFu;
            look_fill(dst, dst_w, dst_h, left + 4, r->y - 5, right - 4, r->y + 18, accent, 96);
            fill(left + 4, r->y - 5, left + 6, r->y + 18, accent);
        }
        text(32, r->y, r->label, r->kind >= TEST && i == chosen ? LOOK_PICK : LOOK_LABEL);
        if (r->kind > CONTROLLER)
            continue;
        text(value, r->y, "<", LOOK_ARROW);
        int x = value + 24;
        if (r->kind == LEVEL) {
            char n[8];
            snprintf(n, sizeof n, "%d", setting[r->arg]);
            look_meter(dst, dst_w, dst_h, x, r->y + 1, 20, setting[r->arg] * 10);
            text(x + 150, r->y, n, i == chosen ? LOOK_PICK : LOOK_VALUE);
            x += 150 + 12 * 3;
        } else {
            text(x, r->y, v, i == chosen ? LOOK_PICK : LOOK_VALUE);
            x += 12 * ((int)strlen(v) + 1);
        }
        text(x, r->y, ">", LOOK_ARROW);
    }
    look_hint(dst, dst_w, dst_h, 32, 420, "UP/DOWN CHOOSE  LEFT/RIGHT CHANGE", 2);
    look_hint(dst, dst_w, dst_h, 32, 444, "ENTER/A SELECT  ESC/F1/B/BACK CLOSE", 2);
}

/* --- the button test: the stick, the direction pad, the triggers' travel and the buttons, lit while held ------------------- */

enum { DARK = 0x303848, LIT = 0xFFD840, BUTTON = 0x505868 };

static void disc(int cx, int cy, int r, uint32_t rgb)
{
    for (int y = -r; y <= r; y++) {
        int x = (int)sqrtf((float)(r * r - y * y) + 0.5f);
        fill(cx - x, cy + y, cx + x, cy + y, rgb);
    }
}

static void button(int cx, int cy, const char *name, int on)
{
    disc(cx, cy, 27, on ? 0xFFFFFF : 0x202830);
    disc(cx, cy, 24, on ? LIT : BUTTON);
    centred(cx, cy + 36, name, on ? LOOK_PICK : LOOK_LABEL);
}

/* an arrow head, its tip 62 from cx, cy */
static void arrow(int cx, int cy, int dx, int dy, int on)
{
    for (int i = 0; i < 30; i++) {
        int at = 62 - i, half = i * 2 / 3;
        if (dx)
            fill(cx + dx * at, cy - half, cx + dx * at, cy + half, on ? LIT : DARK);
        else
            fill(cx - half, cy + dy * at, cx + half, cy + dy * at, on ? LIT : DARK);
    }
}

/* a trigger's travel; its name lights from where the game takes it as pressed */
static void trigger(int x, int y, const char *name, int v)
{
    char n[8];
    v = v > 255 ? 255 : v < 0 ? 0 : v;
    snprintf(n, sizeof n, "%3d", v);
    text(x, y, name, v >= 0xC0 ? LOOK_PICK : LOOK_LABEL);
    text(x + 124, y, n, v ? LOOK_VALUE : LOOK_OFF);
    look_meter(dst, dst_w, dst_h, x, y + 22, 23, v * 100 / 255);
}

static void draw_test(void)
{
    struct port_input in = port_input;
    if (game_aims_with_buttons())
        in.on |= in.aim;                                     /* the right stick, as the game gets it */
    int cx = dst_w / 2, left = cx - 304, y = 168;
    centred(cx, 24, "BUTTON TEST", LOOK_VALUE);
    centred(cx, 48, controller_value(), LOOK_WORD);
    look_box(dst, dst_w, dst_h, left, 80, left + 196, 256, LOOK_CONTROLS, "STICK");
    look_box(dst, dst_w, dst_h, left + 206, 80, left + 402, 256, LOOK_CONTROLS, "D-PAD");
    look_box(dst, dst_w, dst_h, left + 412, 80, left + 608, 256, LOOK_CONTROLS, "TRIGGERS");
    look_box(dst, dst_w, dst_h, left, 276, left + 608, 408, LOOK_CONTROLS, "BUTTONS");
    int x = left + 98;
    disc(x, y, 64, DARK);
    disc(x + in.lx * 40 / 128, y + in.ly * 40 / 128, 22, in.lx * in.lx + in.ly * in.ly >= 0x400 ? LIT : BUTTON);
    x = left + 304;
    arrow(x, y, 0, -1, !!(in.on & B_UP));
    arrow(x, y, 0, 1, !!(in.on & B_DOWN));
    arrow(x, y, -1, 0, !!(in.on & B_LEFT));
    arrow(x, y, 1, 0, !!(in.on & B_RIGHT));
    trigger(left + 430, 112, "L", in.l);
    trigger(left + 430, 184, "R", in.r);
    static const struct { const char *name; int bit; } of[] = {{"A", B_A}, {"B", B_B}, {"X", B_X}, {"Y", B_Y}, {"START", B_START}};
    for (int i = 0; i < 5; i++)
        button(left + 64 + i * 120, 330, of[i].name, !!(in.on & of[i].bit));
    centred(cx, 444, "START + B, OR ESC, TO CLOSE", LOOK_WORD);
}

/* --- a frame -------------------------------------------------------------------------------------------------------------- */

int osd_frame(uint32_t *f, int w, int h, uint32_t held, int escape)
{
    static int open, testing, row, repeat;
    static uint32_t last;
    dst = f, dst_w = w, dst_h = h;
    if (!open)
        open = 1, testing = 0, repeat = 0, last = ~0u;       /* what is held as it opens counts once it is let go */
    uint32_t pressed = held & ~last, ways = held & (B_UP | B_DOWN | B_LEFT | B_RIGHT);
    last = held;
    repeat = ways ? repeat + 1 : 0;
    if (repeat > 24 && repeat % 5 == 0)
        pressed |= ways;
    escape |= (pressed & PORT_MENU_BUTTON) != 0;
    if (testing) {
        if (escape || (held & (B_START | B_B)) == (B_START | B_B))
            testing = 0;
    } else {
        const struct row *r;
        if (pressed & (B_UP | B_DOWN))
            row = (row + (pressed & B_UP ? ROWS - 1 : 1)) % ROWS;
        r = &rows[row];
        int by = pressed & B_LEFT ? -1 : pressed & B_RIGHT ? 1 : 0, ok = (pressed & (B_A | B_START)) != 0;
        if (r->kind == ON_OFF && (by || ok))
            setting_step(r->arg, 1);
        else if (r->kind == LEVEL && by)
            setting_step(r->arg, by);
        else if (r->kind == CONTROLLER && (by || ok))
            step_controller(by ? by : 1);
        else if (r->kind == TEST && ok)
            testing = 1;
        else if (r->kind == QUIT && ok) {
            settings_save();
            exit(0);
        }
        if (escape || (pressed & B_B) || (r->kind == CLOSE && ok))
            open = 0;
    }
    look_back(f, w, h);
    if (testing)
        draw_test();
    else
        draw_rows(row);
    return open;
}
