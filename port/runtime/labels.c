/* labels.c: menu labels the game has no picture of. The game's labels are whole pictures, so a new one is made from its own: an empty
   button, and each letter cut out of a label that has it. They are added behind the last picture of the file the game reads
   (port_disc_extra, called by gdfs.c), so its own loader and sprite functions handle them like the rest. Only places of letters are
   kept here; the pictures come from the player's disc when the program runs */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "port.h"

/* ENGLISH/P_OPT.BMF, the Game Options screen */
#define PLATE 27                     /* the empty row button */
static const struct glyph { char c; uint8_t pic, x, w; int8_t dy; } glyphs[] = {
    {'A', 14, 32, 11, 0}, {'I', 5, 11, 2, 0}, {'S', 16, 13, 10, 0}, {'T', 21, 15, 10, 0},
    {'a', 35, 45, 9, 0}, {'b', 30, 46, 8, 0}, {'c', 5, 48, 9, 0}, {'e', 5, 75, 9, 0}, {'f', 10, 31, 5, -1}, {'g', 31, 32, 8, 1},
    {'h', 20, 22, 8, 0}, {'i', 5, 35, 2, 0}, {'l', 5, 72, 2, 0}, {'m', 16, 71, 13, 0}, {'n', 5, 39, 7, 0}, {'o', 6, 39, 9, 0},
    {'p', 2, 57, 9, 1}, {'r', 35, 25, 5, 0}, {'s', 19, 54, 7, 0}, {'t', 19, 82, 5, 0}, {'u', 2, 21, 7, 1}, {'v', 5, 25, 8, 0},
};
#define GAP 2                        /* between letters, as in the game's labels */
#define SPACE 3

static uint32_t rd32(const uint8_t *p) { uint32_t v; memcpy(&v, p, 4); return v; }
static uint16_t rd16(const uint8_t *p) { uint16_t v; memcpy(&v, p, 2); return v; }
static void wr32(uint8_t *p, uint32_t v) { memcpy(p, &v, 4); }
static void wr16(uint8_t *p, uint16_t v) { memcpy(p, &v, 2); }

/* LZYF1000 (FUN_8c01312c): the bytes written, 0 for a file that is none or does not fit */
static size_t unpack(const uint8_t *s, size_t n, uint8_t *o, size_t size)
{
    size_t p = 16, w = 0;
    while (p < n) {
        unsigned c = s[p++], d, len;
        if (c >= 0x20 && c < 0x80 && p >= n)
            return 0;
        if (c & 0x80)
            d = ((c >> 2) & 31) + 1, len = (c & 3) + 1;
        else if (c & 0x40)
            c = c << 8 | s[p++], d = ((c >> 4) & 0x3FF) + 1, len = (c & 15) + 2;
        else if (c & 0x20)
            c = c << 8 | s[p++], d = ((c >> 9) & 15) + 1, len = (c & 0x1FF) + 2;
        else if (c) {
            if (p + c > n || w + c > size)
                return 0;
            memcpy(o + w, s + p, c);
            p += c, w += c;
            continue;
        } else
            return w;
        if (d > w || w + len > size)
            return 0;
        for (; len; len--, w++)
            o[w] = o[w - d];
    }
    return 0;
}

/* the same format, literal runs only: the game's loader unpacks every file */
static uint8_t *pack(const uint8_t *s, size_t n, size_t *size)
{
    uint8_t *o = malloc(16 + n + n / 31 + 2);
    if (!o)
        return 0;
    memset(o, 0, 16);
    memcpy(o, "LZYF1000", 8);
    o[12] = n >> 24, o[13] = n >> 16, o[14] = n >> 8, o[15] = n;
    size_t w = 16;
    for (size_t p = 0; p < n;) {
        size_t c = n - p < 31 ? n - p : 31;
        o[w++] = (uint8_t)c;
        memcpy(o + w, s + p, c);
        w += c, p += c;
    }
    o[w++] = 0;
    *size = w;
    return o;
}

struct pic { int w, h; uint8_t *px; };

/* a .BMF of 16-bit pictures: header of six words (count, index table, records, palette, its size, pixels) */
static int picture(uint8_t *b, size_t n, unsigned i, struct pic *p)
{
    uint32_t idx = rd32(b + 4), rec = rd32(b + 8), data = rd32(b + 20);
    if (i >= rd16(b) || idx + 2 * i + 2 > n)
        return 0;
    unsigned k = rd16(b + idx + 2 * i);
    if (!k || rec + 8 * k > n)
        return 0;
    const uint8_t *r = b + rec + 8 * (k - 1);
    p->w = rd16(r), p->h = rd16(r + 2);
    size_t at = (size_t)data + rd32(r + 4);
    p->px = b + at;
    return at + (size_t)p->w * p->h * 2 <= n;
}

static int luma(unsigned v) { return (((v >> 10) & 31) + ((v >> 5) & 31) + (v & 31)) * 255 / 93; }

/* the letters are black on a light plate: how black a pixel is, 0-256, with the plate's grain left out */
static int ink(const struct pic *p, int x, int y)
{
    if (x < 0 || y < 2 || x >= p->w || y >= p->h - 3)
        return 0;
    int v = (150 - luma(rd16(p->px + 2 * (y * p->w + x)))) * 256 / 135;
    return v < 0 ? 0 : v > 256 ? 256 : v;
}

static const struct glyph *glyph(char c)
{
    for (unsigned i = 0; i < sizeof glyphs / sizeof *glyphs; i++)
        if (glyphs[i].c == c)
            return &glyphs[i];
    return 0;
}

static int letters(uint8_t *b, size_t n, const char *text, const struct pic *to)
{
    int w = -GAP;
    for (const char *c = text; *c; c++) {
        const struct glyph *g = glyph(*c);
        if (!g && *c != ' ')
            return 0;
        w += (g ? g->w : SPACE) + GAP;
    }
    int x = (to->w - 2 - w) / 2;
    if (x < 5)
        return 0;
    for (const char *c = text; *c; c++) {
        const struct glyph *g = glyph(*c);
        struct pic from;
        if (g) {
            if (!picture(b, n, g->pic, &from))
                return 0;
            for (int gy = 2; gy < to->h - 3; gy++)
                for (int gx = -1; gx <= g->w; gx++) {
                    uint8_t *q = to->px + 2 * (gy * to->w + x + gx);
                    unsigned v = rd16(q), k = 256 - ink(&from, g->x + gx, gy - g->dy);
                    wr16(q, (v & 0x8000) | (((v >> 10 & 31) * k >> 8) << 10) | (((v >> 5 & 31) * k >> 8) << 5) | ((v & 31) * k >> 8));
                }
        }
        x += (g ? g->w : SPACE) + GAP;
    }
    return 1;
}

int port_labels_first;               /* the first added picture's index; 0 when none were added */

/* the file with one picture a text added: the new tables and pictures go behind its end */
static uint8_t *add_labels(const uint8_t *file, size_t size, const char *const *text, int count, size_t *out)
{
    if (size < 24 || memcmp(file, "LZYF1000", 8))
        return 0;
    size_t n = (size_t)file[12] << 24 | file[13] << 16 | file[14] << 8 | file[15];
    if (n < 24 || n > 4u << 20)
        return 0;
    uint8_t *b = calloc(1, n + 0x40000), *packed = 0;
    struct pic plate;
    if (!b || unpack(file, size, b, n) != n || !picture(b, n, PLATE, &plate))
        goto end;
    unsigned pics = rd16(b), recs = 0;
    uint32_t idx = rd32(b + 4), rec = rd32(b + 8), data = rd32(b + 20);
    for (unsigned i = 0; i < pics; i++)
        if (rd16(b + idx + 2 * i) > recs)
            recs = rd16(b + idx + 2 * i);
    uint32_t nidx = (n + 3) & ~3u, nrec = (nidx + 2 * (pics + count) + 3) & ~3u, at = (nrec + 8 * (recs + count) + 31) & ~31u;
    uint32_t bytes = plate.w * plate.h * 2;
    if (at + bytes * count > n + 0x40000)
        goto end;
    memcpy(b + nidx, b + idx, 2 * pics);
    memcpy(b + nrec, b + rec, 8 * recs);
    for (int i = 0; i < count; i++, at += bytes) {
        struct pic to = {plate.w, plate.h, b + at};
        memcpy(to.px, plate.px, bytes);
        if (!letters(b, n, text[i], &to)) {
            fprintf(stderr, PORT_NAME ": labels: \"%s\" cannot be written with the letters there are\n", text[i]);
            goto end;
        }
        wr16(b + nidx + 2 * (pics + i), recs + i + 1);
        wr16(b + nrec + 8 * (recs + i), plate.w);
        wr16(b + nrec + 8 * (recs + i) + 2, plate.h);
        wr32(b + nrec + 8 * (recs + i) + 4, at - data);
    }
    wr16(b, pics + count);
    wr32(b + 4, nidx);
    wr32(b + 8, nrec);
    packed = pack(b, at, out);
    if (packed)
        port_labels_first = pics;
end:
    free(b);
    return packed;
}

/* what the game reads in place of a disc file, kept for the run; 0: the file as it is */
const uint8_t *port_disc_extra(const char *path, FILE *f, int32_t *size)
{
    static uint8_t *kept;
    static size_t kept_size;
    static int done;
    size_t len = strlen(path);
    if (len < 9 || strcmp(path + len - 9, "P_OPT.BMF"))
        return 0;
    if (!done) {
        const char *text[16];
        int count = cheat_labels(text, 16);
        uint8_t *file = malloc(*size);
        done = 1;
        fseek(f, 0, SEEK_SET);
        if (file && fread(file, 1, *size, f) == (size_t)*size)
            kept = add_labels(file, *size, text, count, &kept_size);
        free(file);
        if (!kept)
            fprintf(stderr, PORT_NAME ": labels: %s is not the file they were made for: no cheat pages\n", path);
    }
    if (kept)
        *size = (int32_t)kept_size;
    return kept;
}
