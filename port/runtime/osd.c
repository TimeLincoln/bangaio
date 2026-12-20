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

enum { ON_OFF, LEVEL, PLAYER, TEST, CLOSE, QUIT };
static const struct row { const char *label; int kind, arg, y; } rows[] = {
    {"FULL SCREEN", ON_OFF, SET_FULL_SCREEN, 72}, {"EXACT PIXELS", ON_OFF, SET_EXACT, 96},
    {"MUSIC VOLUME", LEVEL, SET_MUSIC, 148}, {"SOUND VOLUME", LEVEL, SET_SOUND, 172},
    {"PLAYER 1", PLAYER, SET_PLAYER1, 224}, {"PLAYER 2", PLAYER, SET_PLAYER2, 248}, {"RUMBLE", ON_OFF, SET_RUMBLE, 272},
    {"BUTTON TEST", TEST, 0, 296},
    {"BACK TO THE GAME", CLOSE, 0, 348}, {"EXIT BANGAI-O", QUIT, 0, 372},
};
enum { ROWS = sizeof rows / sizeof *rows };
static const struct { const char *name; uint32_t accent; int top, bottom; } boxes[] = {
    {"SCREEN", LOOK_SCREEN, 56, 122}, {"SOUND", LOOK_SOUND, 132, 198}, {"CONTROLS", LOOK_CONTROLS, 208, 322},
    {"GAME", LOOK_GAME, 332, 398},
};

/* a player's next controller: those there, and not the one chosen for the other player */
static void step_player(int i, int by)
{
    int other = setting[i == SET_PLAYER1 ? SET_PLAYER2 : SET_PLAYER1];
    do
        setting[i] = (setting[i] + by + 6) % 6;
    while (setting[i] && (setting[i] == other || (setting[i] >= 2 && !port_pad_name(setting[i] - 2))));
}

static const char *player_value(int i)
{
    static char s[40];
    int v = setting[i];
    if (v < 2)
        return v ? "KEYBOARD" : i == SET_PLAYER1 ? "AUTOMATIC" : "NONE";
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
        const char *v = r->kind == ON_OFF ? (setting[r->arg] ? "ON" : "OFF") : r->kind == PLAYER ? player_value(r->arg) : 0;
        if (i == chosen) {
            uint32_t accent = 0;
            for (unsigned b = 0; b < sizeof boxes / sizeof *boxes; b++)
                if (r->y > boxes[b].top && r->y < boxes[b].bottom)
                    accent = boxes[b].accent & 0xFFFFFFu;
            look_fill(dst, dst_w, dst_h, left + 4, r->y - 5, right - 4, r->y + 18, accent, 96);
            fill(left + 4, r->y - 5, left + 6, r->y + 18, accent);
        }
        text(32, r->y, r->label, r->kind >= TEST && i == chosen ? LOOK_PICK : LOOK_LABEL);
        if (r->kind > PLAYER)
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

/* --- the button test: a Dreamcast controller, its parts lit while held --------------------------------------------------- */

enum { DARK = 0x303848, LIT = 0xFFD840, BUTTON = 0x505868, BODY = 0xC4C8D0, EDGE = 0x8A90A0, WELL = 0x9CA2B0 };

static void disc(int cx, int cy, int r, uint32_t rgb)
{
    for (int y = -r; y <= r; y++) {
        int x = (int)sqrtf((float)(r * r - y * y) + 0.5f);
        fill(cx - x, cy + y, cx + x, cy + y, rgb);
    }
}

static void button(int cx, int cy, int r, const char *name, int on)
{
    disc(cx, cy, r + 3, on ? 0xFFFFFF : 0x202830);
    disc(cx, cy, r, on ? LIT : BUTTON);
    centred(cx, cy - 6, name, on ? 0xFF10131A : LOOK_VALUE);
}

/* the body, half a width and a height across: shoulders at the top, a grip on each side */
static void body(int cx, int top, float half, uint32_t rgb, int in)
{
    for (int x = (int)-half + in; x <= (int)half - in; x++) {
        float u = fabsf((float)x) / half, t = u > 0.55f ? (u - 0.55f) / 0.45f : 0;
        float g = u < 0.2f ? 0 : u > 0.65f ? 1 : (u - 0.2f) / 0.45f, e = u > 0.78f ? (u - 0.78f) / 0.22f : 0;
        int y0 = (int)(70 * t * t * t), y1 = (int)(184 + 62 * g * g * (3 - 2 * g) - 100 * e * e * e);
        if (y0 + in <= y1 - in)
            fill(cx + x, top + y0 + in, cx + x, top + y1 - in, rgb);
    }
}

static void trigger(int x, int y, const char *name, int v)
{
    int w = 110;
    fill(x - 3, y - 3, x + w + 3, y + 29, v >= 0xC0 ? 0xFFFFFF : 0x202830);
    fill(x, y, x + w, y + 26, BUTTON);
    if (v > 0)
        fill(x, y, x + w * (v > 255 ? 255 : v) / 255, y + 26, LIT);
    centred(x + w / 2, y + 7, name, v > 128 ? 0xFF10131A : LOOK_VALUE);
}

static int used(const struct port_input *in)
{
    return in->on || in->aim || in->l > 64 || in->r > 64 || in->lx * in->lx + in->ly * in->ly >= 0x400;
}

static void draw_test(void)
{
    static int player;
    struct port_input in, other;
    char title[40];
    int there = port_input_of(player, &in);
    /* it shows the player whose controller was used last */
    if ((!there || !used(&in)) && port_input_of(!player, &other) && used(&other))
        player = !player, in = other;
    if (game_aims_with_buttons())
        in.on |= in.aim;                                     /* the right stick, as the game gets it */
    int cx = dst_w / 2, top = 128, x, y;
    snprintf(title, sizeof title, "BUTTON TEST - PLAYER %d", player + 1);
    centred(cx, 28, title, LOOK_VALUE);
    centred(cx, 52, player_value(player ? SET_PLAYER2 : SET_PLAYER1), LOOK_WORD);
    trigger(cx - 190, top - 36, "L", in.l);
    trigger(cx + 80, top - 36, "R", in.r);
    body(cx, top, 226, EDGE, 0);
    body(cx, top, 226, BODY, 4);
    fill(cx - 54, top + 26, cx + 54, top + 94, WELL);        /* the memory card's window */
    fill(cx - 48, top + 32, cx + 48, top + 88, 0x202830);
    x = cx - 128, y = top + 68;
    disc(x, y, 42, WELL);
    disc(x, y, 38, DARK);
    disc(x + in.lx * 16 / 128, y + in.ly * 16 / 128, 24, in.lx * in.lx + in.ly * in.ly >= 0x400 ? LIT : BUTTON);
    y = top + 160;
    fill(x - 42, y - 14, x + 42, y + 14, 0x202830);
    fill(x - 14, y - 42, x + 14, y + 42, 0x202830);
    fill(x - 39, y - 11, x - 11, y + 11, in.on & B_LEFT ? LIT : BUTTON);
    fill(x + 11, y - 11, x + 39, y + 11, in.on & B_RIGHT ? LIT : BUTTON);
    fill(x - 11, y - 39, x + 11, y - 11, in.on & B_UP ? LIT : BUTTON);
    fill(x - 11, y + 11, x + 11, y + 39, in.on & B_DOWN ? LIT : BUTTON);
    fill(x - 10, y - 10, x + 10, y + 10, BUTTON);
    x = cx + 128, y = top + 108;
    button(x, y - 44, 20, "Y", !!(in.on & B_Y));
    button(x - 44, y, 20, "X", !!(in.on & B_X));
    button(x + 44, y, 20, "B", !!(in.on & B_B));
    button(x, y + 44, 20, "A", !!(in.on & B_A));
    y = top + 120;                                           /* Start, a triangle */
    for (int i = 0; i < 28; i++)
        fill(cx - i * 18 / 28 - 3, y + i, cx + i * 18 / 28 + 3, y + i, 0x202830);
    for (int i = 4; i < 25; i++)
        fill(cx - (i - 4) * 14 / 21, y + i, cx + (i - 4) * 14 / 21, y + i, in.on & B_START ? LIT : BUTTON);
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
        else if (r->kind == PLAYER && (by || ok))
            step_player(r->arg, by ? by : 1);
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
