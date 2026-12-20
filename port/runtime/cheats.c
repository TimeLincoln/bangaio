/* cheats.c: the cheats the port adds to the game's own (the options' second page, "secret garden"). They are further pages of that
   screen: Done goes to the next one through the game's own fade, as it does from the first page to the second. Rows, sounds, colours
   and buttons are the game's. A cheat is one line of the table; what it does is applied where the game itself works on the value, by
   functions any mode can use. Not applied in the demo or a replay (PLAY_MODE), which hold recorded buttons only */
#include <stdio.h>
#include <string.h>
#include "port.h"

#define U8(a)  (*(volatile uint8_t *)(uintptr_t)(uint32_t)(a))
#define U16(a) (*(volatile uint16_t *)(uintptr_t)(uint32_t)(a))
#define S16(a) (*(volatile int16_t *)(uintptr_t)(uint32_t)(a))
#define U32(a) (*(volatile uint32_t *)(uintptr_t)(uint32_t)(a))

enum { HEALTH, BOMBS, TIME, BLASTS, SCORE, ALL_LEVELS, CLEAR, CHEATS };
/* ranked: with it on, the game records no score, its own rule for Invincible */
static const struct { const char *key, *label; int ranked; } cheats[CHEATS] = {
    [HEALTH] = {"health", "Infinite health", 1},
    [BOMBS]  = {"bombs", "Infinite bombs", 1},
    [TIME]   = {"time", "Infinite time", 1},       /* 300 */
    [BLASTS] = {"blasts", "Super blasts", 1},      /* the explosion count at 999 */
    [SCORE]  = {"score", "Top score", 1},          /* the most the game counts to */
    [ALL_LEVELS] = {"levels", "All levels", 0},        /* every level can be chosen */
    [CLEAR]  = {"clear", "All clear", 0},          /* every level counts as finished */
};
static uint8_t on[CHEATS];

int cheat_labels(const char **text, int max)
{
    int n = 0;
    for (; n < CHEATS && n < max; n++)
        text[n] = cheats[n].label;
    return n;
}

/* kept beside the memory card's files, not in the game's save */
static FILE *settings(const char *mode)
{
    char path[1200];
    snprintf(path, sizeof path, "%s/.cheats", port_vmu_folder());
    return fopen(path, mode);
}

static void load(void)
{
    char key[16];
    int v;
    FILE *f = settings("r");
    if (!f)
        return;
    while (fscanf(f, "%15s %d", key, &v) == 2)
        for (int i = 0; i < CHEATS; i++)
            if (!strcmp(key, cheats[i].key))
                on[i] = v != 0;
    fclose(f);
}

static void store(void)
{
    FILE *f = settings("w");
    if (!f)
        return;
    for (int i = 0; i < CHEATS; i++)
        fprintf(f, "%s %d\n", cheats[i].key, on[i]);
    fclose(f);
}

static int cheat(int i)
{
    static int loaded;
    if (!loaded)
        loaded = 1, load();
    return on[i];
}

/* --- what they do --------------------------------------------------------------------------------------------------------- */

#define PLAY_MODE 0x8C417A0Fu        /* 0: played; 1, 2: the demo and replays */
#define SAVE      0x8C4CAE0Cu        /* -> the save's options: +5 the level chosen, +7 Invincible */
#define TIME_LEFT 0x8C417A18u
#define CHAIN     0x8C4C9B00u        /* 16 bits: the explosion count (at most 999, FUN_8c027e4c) */
#define POINTS    0x8C4C9B1Cu        /* at most 9999999 (FUN_8c027f78) */
#define LEVELS    44

static int active(int i) { return cheat(i) && U8(PLAY_MODE) == 0; }

/* player objects: +0x68 life, +0x6A its most, +0x6C bomb gauge, +0x6E its most, +0x72 the damage of this frame's hits */
static void keep_health(uint32_t player)
{
    if (S16(player + 0x68) > 0)
        U16(player + 0x68) = U16(player + 0x6A);
    U16(player + 0x72) = 0;
}
static void keep_bombs(uint32_t player) { U16(player + 0x6C) = U16(player + 0x6E); }

/* the player's frame */
int __real_FUN_8c030f7c(int, int, int, int, int, int, int);
int __wrap_FUN_8c030f7c(int p, int b, int c, int d, int e, int f, int g)
{
    if (active(HEALTH))
        keep_health(p);
    if (active(BOMBS))
        keep_bombs(p);
    return __real_FUN_8c030f7c(p, b, c, d, e, f, g);
}

/* the level's clock, each frame it runs */
int __real_FUN_8c01c048(void);
int __wrap_FUN_8c01c048(void)
{
    int r = __real_FUN_8c01c048();
    if (active(TIME))
        U16(TIME_LEFT) = 300;
    if (active(BLASTS))
        U16(CHAIN) = 999;
    if (active(SCORE))
        U32(POINTS) = 9999999;
    return r;
}

/* the level select: +0x60 the last level that can be chosen, +0x62 the last one finished. It drops a chosen level it finds out of
   reach, before the cheat has opened it */
int __real_FUN_8c01b00c(int);
int __wrap_FUN_8c01b00c(int t)
{
    uint32_t save = U32(SAVE);
    uint8_t chosen = U8(save + 5);
    int starts = U16(t + 0x1A) == 0, r = __real_FUN_8c01b00c(t);
    if (U16(t + 0x1A) && (cheat(ALL_LEVELS) || cheat(CLEAR))) {
        if (starts && chosen > 0 && chosen <= LEVELS)
            U8(save + 5) = chosen;
        U16(t + 0x60) = LEVELS;
        if (cheat(CLEAR))
            U16(t + 0x62) = LEVELS;
    }
    return r;
}

/* a level's result: recorded unless the save says Invincible */
int __real_FUN_8c01e4d8(int);
int __wrap_FUN_8c01e4d8(int t)
{
    uint32_t save = U32(SAVE);
    uint8_t invincible = U8(save + 7);
    for (int i = 0; i < CHEATS; i++)
        if (cheats[i].ranked && active(i))
            U8(save + 7) = 1;
    int r = __real_FUN_8c01e4d8(t);
    U8(save + 7) = invincible;
    return r;
}

/* --- their pages ------------------------------------------------------------------------------------------------------------ */

/* the options screen's task */
#define STATE  0x1A                  /* 16 bits: 7 fade out, 9 the second page and fade in, 10 until that ends, 12 the page, 13 leave */
#define CURSOR 0x38
#define SECOND 0x3C                  /* the second page is shown */
#define SCROLL 0x40                  /* the background's place, x and y */
#define FLASH  0x64                  /* 16 bits: the chosen row's flash */
#define PAD    0x8C09EBECu           /* the first controller; +0xC the buttons pressed in this frame */
#define PICTURES   0x8C41789Cu       /* P_OPT.BMF */
#define BACKGROUND 0x8C4178BCu
#define ROWS 5                       /* and Done below them */
#define PIC_TITLE 26                 /* "secret garden" */
#define PIC_DONE 6
#define PIC_ON 9
#define PIC_OFF 10

int FUN_8c0113de(int, int);          /* a button held repeats */
int FUN_8c012f7a(int, int, int, int);                  /* the fade has ended */
int FUN_8c051496(int);               /* a sound */
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c0119f6(int);
int FUN_8c011a08(int);
void FUN_8c011914(int, float);
void FUN_8c011b76(int, int, int);

static int shown, next;              /* 0: the game's pages */

static int pages(void) { return port_labels_first ? (CHEATS + ROWS - 1) / ROWS : 0; }
static int rows(void) { int n = CHEATS - (shown - 1) * ROWS; return n < ROWS ? n : ROWS; }

static void page_update(uint32_t t)
{
    static const uint8_t move[ROWS + 1] = {0x44, 0x40, 0x41, 0x41, 0x42, 0x43};       /* the second page's */
    for (int i = 0; i < 4; i++)
        FUN_8c0113de(t + 0x68 + 8 * i, PAD);
    uint32_t pressed = U32(PAD + 0xC);
    int row = (int8_t)U8(t + CURSOR), n = rows();
    if (row >= n)
        row = n;
    if (pressed & 0x30) {
        row = (row + (pressed & 0x10 ? n : 1)) % (n + 1);
        FUN_8c051496(move[row == n ? ROWS : row]);
        U16(t + FLASH) = 0;
    }
    if (pressed & 0x402)
        row = n;
    U8(t + CURSOR) = row;
    if (row < n && (pressed & 0xC0)) {
        FUN_8c051496(3);
        on[(shown - 1) * ROWS + row] ^= 1;
        U16(t + FLASH) = 0;
    } else if (row == n && (pressed & 0x40E)) {
        FUN_8c051496(0x38);
        U16(t + FLASH) = 0;
        store();
        if (shown < pages())
            next = shown + 1, U16(t + STATE) = 7;
        else
            U16(t + STATE) = 13;
    }
}

int __real_FUN_8c0193dc(int, int, int, int);
int __wrap_FUN_8c0193dc(int t, int b, int c, int d)
{
    int state = U16(t + STATE);
    if (state == 0)
        shown = next = 0, cheat(0);
    if (shown && (state == 10 || state == 12)) {
        U16(t + FLASH)++;
        if (state == 12)
            page_update(t);
        else if (FUN_8c012f7a(0, 0, 0, 0))
            U16(t + STATE) = 12;
        for (int i = 0; i < 2; i++) {
            static const int32_t wrap[2] = {320 << 16, 240 << 16};
            int32_t v = (int32_t)U32(t + SCROLL + 4 * i) + 0x10000;
            U32(t + SCROLL + 4 * i) = v >= wrap[i] ? v - wrap[i] : v;
        }
        return 0;
    }
    int r = __real_FUN_8c0193dc(t, b, c, d);
    if (state == 12 && U16(t + STATE) == 13 && U8(t + SECOND) && pages())
        next = 1, U16(t + STATE) = 7;
    if (U16(t + STATE) >= 9)
        shown = next;
    return r;
}

static void sprite(int spr, int x, int y, int picture, int chosen)
{
    FUN_8c011970(spr, x << 16, y << 16, 0x80, PICTURES, picture);
    if (chosen)
        FUN_8c0119f6(spr);
    FUN_8c011a08(spr);
}

int __real_FUN_8c019ae4(int);
int __wrap_FUN_8c019ae4(int t)
{
    if (!shown)
        return __real_FUN_8c019ae4(t);
    int spr[16], s = (int)(intptr_t)spr, cursor = U8(t + CURSOR), n = rows();
    FUN_8c011970(s, 0xA00000, 0x780000, 0, BACKGROUND, 1);
    FUN_8c011b76(s, S16(t + SCROLL + 2), S16(t + SCROLL + 6));
    int f = U16(t + FLASH) & 0x1F;
    FUN_8c011914(-1, 1.0f - (f < 0x10 ? f : 0x1F - f) / 16.0f);
    sprite(s, 0xA0, 0x28, PIC_TITLE, 0);
    for (int i = 0; i < n; i++) {
        int c = (shown - 1) * ROWS + i, y = 0x48 + 0x1B * i;
        sprite(s, 0x78, y, port_labels_first + c, cursor == i);
        sprite(s, 0xE0, y, on[c] ? PIC_ON : PIC_OFF, cursor == i);
    }
    sprite(s, 0xA0, 0xCF, PIC_DONE, cursor >= n);
    return 0;
}
