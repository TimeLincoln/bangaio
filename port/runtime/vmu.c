/* vmu.c: the memory card (VMU) as its standard 128 KB image, vmu_save_A1.bin, which Flycast, RetroArch and the VMU tools read and write; after the Power Stone port's (which serves the same Katana backup
   library to another game). The game uses the backup library (bu*) over the VMU file system (vmsfs_*), whose
   Maple driver has no C: these host functions take the library's place for one card in port A's first socket
   (drive 0). The image lives in --vmu DIR (default $XDG_DATA_HOME/<game>/vmu or ~/.local/share/<game>/vmu, <game> =
   PORT_NAME). It is read again when another program has changed it, and written whole, beside the old one and then over it. A file there
   that is no card image is left alone, and the game finds no card. Without an image a new one is made, with the card files that
   earlier versions of the port kept loose in the folder.

   The image: 256 blocks of 512 bytes. 255 the root (formatted: 16 times 0x55; then the colour, the date, the places of the rest),
   254 the table of each block's next one (0xFFFC free, 0xFFFA the last), 253 down to 241 the directory, 199 down to 0 the files.

   The game polls (buStat until it is not -1, then buGetLastError) and is told of the card through the callback it
   registers (buSetCompleteCallback): (drive, operation, result), operation 1 the card mounted, 2 removed, others the
   end of a load (11), save (12) or delete (13). An operation completes at once; its event reaches the game at the next
   frame end, from the game's thread, as the library's server would deliver it. */
#define _GNU_SOURCE
#include <dirent.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>

#include "port.h"

#define BUD_ERR_OK 0
#define BUD_ERR_GENERIC ((int32_t)0xFFFFFF00)
#define BUD_ERR_NO_DISK ((int32_t)0xFFFFFF01)
#define BUD_ERR_FILE_NOT_FOUND ((int32_t)0xFFFFFF05)
#define BUD_ERR_DISK_FULL ((int32_t)0xFFFFFF06)
#define BLOCK 512
#define USER_BLOCKS 200
#define DRIVE 0

#define U8(a) (*(volatile uint8_t *)(uintptr_t)(a))
#define U16(a) (*(volatile uint16_t *)(uintptr_t)(a))
#define U32(a) (*(volatile uint32_t *)(uintptr_t)(a))

const char *port_vmu_dir;
static char dir[1024];
static uint32_t complete_cb;  /* the game's: (drive, operation, result) */
static int ready, last_error;

static struct { int32_t drive, op, stat; } events[32];
static int nevents;

static int debug = -1;
#define LOG(...) do { if (debug < 0) debug = getenv("PORT_DEBUG_VMU") != 0; if (debug) fprintf(stderr, PORT_NAME ": vmu: " __VA_ARGS__); } while (0)

static void post(int32_t drive, int32_t op, int32_t stat)
{
    LOG("event: drive %d operation %d result %d\n", drive, op, stat);
    if (nevents < 32)
        events[nevents++] = (typeof(events[0])){drive, op, stat};
}

/* the events waiting for the game (port_frame_end) */
void port_vmu_deliver(void)
{
    int n = nevents;
    nevents = 0;
    for (int i = 0; i < n; i++) {
        const struct port_entry *e = complete_cb ? port_lookup(0x8C000000u | (complete_cb & 0x00FFFFFFu)) : 0;
        if (e)
            ((int32_t (*)(int32_t, int32_t, int32_t, int32_t))e->fn)(events[i].drive, events[i].op, events[i].stat, 0);
    }
}

static int mkdirs(const char *p)
{
    char tmp[1024];
    snprintf(tmp, sizeof tmp, "%s", p);
    for (char *s = tmp + 1; *s; s++)
        if (*s == '/') {
            *s = 0;
            mkdir(tmp, 0755);
            *s = '/';
        }
    return mkdir(tmp, 0755) == 0 || errno == EEXIST;
}

static void set_dir(void)
{
    if (dir[0])
        return;
    if (port_vmu_dir)
        snprintf(dir, sizeof dir, "%s", port_vmu_dir);
    else if (getenv("XDG_DATA_HOME"))
        snprintf(dir, sizeof dir, "%s/" PORT_NAME "/vmu", getenv("XDG_DATA_HOME"));
    else
        snprintf(dir, sizeof dir, "%s/.local/share/" PORT_NAME "/vmu", getenv("HOME") ? getenv("HOME") : ".");
    if (!mkdirs(dir))
        fprintf(stderr, PORT_NAME ": the memory card's folder %s: %s\n", dir, strerror(errno));
}

const char *port_vmu_folder(void)
{
    if (!dir[0])
        set_dir();
    return dir;
}

/* --- the image ---------------------------------------------------------------------------------------------------------- */

#define BLOCKS 256
#define ROOT 255
#define FAT 254
#define DIR_LAST 253                 /* the directory's first block; it goes on downwards */
#define DIR_BLOCKS 13
#define FREE 0xFFFC
#define LAST 0xFFFA
static uint8_t card[BLOCKS * BLOCK];
static struct timespec card_time;    /* of the host file as it was read */
static int card_ok;

/* a directory entry: type (0x33 data, 0xCC the VMU's own program, 0 none), copy protection, first block, name, time, blocks, the
   header's block */
enum { E_TYPE, E_COPY, E_FIRST, E_NAME = 4, E_TIME = 0x10, E_BLOCKS = 0x18, E_HEADER = 0x1A, E_SIZE = 0x20 };
#define DATA 0x33
#define PROGRAM 0xCC

static unsigned get16(const uint8_t *p) { return p[0] | p[1] << 8; }
static void put16(uint8_t *p, unsigned v) { p[0] = (uint8_t)v, p[1] = (uint8_t)(v >> 8); }
static uint8_t *fat(unsigned b) { return card + FAT * BLOCK + 2 * (b & 255); }
static uint8_t *entry(int i) { return card + (DIR_LAST - i / 16) * BLOCK + i % 16 * E_SIZE; }
#define ENTRIES (DIR_BLOCKS * 16)

static uint8_t *find(const char *name)
{
    char n[12] = {0};
    memcpy(n, name, strnlen(name, 12));
    for (int i = 0; i < ENTRIES && n[0]; i++)
        if ((*entry(i) == DATA || *entry(i) == PROGRAM) && !memcmp(entry(i) + E_NAME, n, 12))
            return entry(i);
    return 0;
}

static int free_blocks(void)
{
    int n = 0;
    for (int b = 0; b < USER_BLOCKS; b++)
        n += get16(fat(b)) == FREE;
    return n;
}

static void drop(uint8_t *e)
{
    for (unsigned b = get16(e + E_FIRST), n = 0; b < USER_BLOCKS && n < USER_BLOCKS; n++) {
        unsigned next = get16(fat(b));
        put16(fat(b), FREE);
        b = next;
    }
    memset(e, 0, E_SIZE);
}

/* the card's time: century, year, month, day, hour, minute, second in BCD, the day of the week from Monday */
static uint8_t bcd(int v) { return (uint8_t)(v / 10 % 10 << 4 | v % 10); }
static int from_bcd(uint8_t v) { return (v >> 4) * 10 + (v & 15); }
static void card_time_put(uint8_t *p, int year, int mon, int day, int hour, int min, int sec, int wday)
{
    uint8_t t[8] = {bcd(year / 100), bcd(year % 100), bcd(mon), bcd(day), bcd(hour), bcd(min), bcd(sec), (uint8_t)((wday + 6) % 7)};
    memcpy(p, t, 8);
}
static void card_time_host(uint8_t *p, time_t t)
{
    struct tm tm;
    localtime_r(&t, &tm);
    card_time_put(p, tm.tm_year + 1900, tm.tm_mon + 1, tm.tm_mday, tm.tm_hour, tm.tm_min, tm.tm_sec, tm.tm_wday);
}

/* a file into the image, over one of its name; 0: no room, the image as it was. Data goes in from block 199 down, the program from 0 up */
static int put_file(const char *name, int type, const void *data, int blocks, const uint8_t time[8])
{
    static uint8_t before[sizeof card];
    memcpy(before, card, sizeof card);
    uint8_t *e = find(name);
    if (e)
        drop(e);
    for (int i = 0; i < ENTRIES && !e; i++)
        if (!*entry(i))
            e = entry(i);
    if (!e || blocks < 1 || blocks > free_blocks()) {
        memcpy(card, before, sizeof card);
        return 0;
    }
    int last = -1, n = 0;
    for (int k = 0; k < USER_BLOCKS && n < blocks; k++) {
        int b = type == PROGRAM ? k : USER_BLOCKS - 1 - k;
        if (get16(fat(b)) != FREE) {
            if (type != PROGRAM)
                continue;
            memcpy(card, before, sizeof card);               /* the program runs where it lies: in one piece from 0 */
            return 0;
        }
        if (last < 0)
            put16(e + E_FIRST, (unsigned)b);
        else
            put16(fat(last), (unsigned)b);
        put16(fat(b), LAST);
        memcpy(card + b * BLOCK, (const uint8_t *)data + n++ * BLOCK, BLOCK);
        last = b;
    }
    e[E_TYPE] = (uint8_t)type;
    memcpy(e + E_NAME, name, strnlen(name, 12));
    memcpy(e + E_TIME, time, 8);
    put16(e + E_BLOCKS, (unsigned)blocks);
    put16(e + E_HEADER, type == PROGRAM);
    return 1;
}

static void format(void)
{
    static const uint8_t color[5] = {1, 0xFF, 0xFF, 0xFF, 0x64};
    static const uint16_t places[12] = {255, 0, ROOT, FAT, 1, DIR_LAST, DIR_BLOCKS, 5, USER_BLOCKS, 31, 0, 128};   /* 5: the card's icon */
    uint8_t *r = card + ROOT * BLOCK;
    memset(card, 0, sizeof card);
    memset(r, 0x55, 16);
    memcpy(r + 0x10, color, sizeof color);
    card_time_host(r + 0x30, time(0));
    for (int i = 0; i < 12; i++)
        put16(r + 0x40 + 2 * i, places[i]);
    for (int b = 0; b < BLOCKS; b++)
        put16(fat((unsigned)b), FREE);
    for (int b = DIR_LAST; b > DIR_LAST - DIR_BLOCKS; b--)
        put16(fat((unsigned)b), b == DIR_LAST - DIR_BLOCKS + 1 ? LAST : (unsigned)b - 1);
    put16(fat(FAT), LAST);
    put16(fat(ROOT), LAST);
}

static void card_path(char *out, size_t size) { snprintf(out, size, "%s/vmu_save_A1.bin", dir); }

static int card_write(void)
{
    char p[1100], tmp[1200];
    struct stat st;
    card_path(p, sizeof p);
    snprintf(tmp, sizeof tmp, "%s.tmp", p);
    FILE *f = fopen(tmp, "wb");
    int ok = f && fwrite(card, 1, sizeof card, f) == sizeof card;
    if (f && fclose(f) != 0)
        ok = 0;
    if (!ok || rename(tmp, p) != 0) {
        fprintf(stderr, PORT_NAME ": the memory card %s: %s\n", p, strerror(errno));
        card_time.tv_sec = 0;                                /* read again what is there */
        return 0;
    }
    if (stat(p, &st) == 0)
        card_time = st.st_mtim;
    return 1;
}

/* the card files an earlier version of the port kept in the folder, each under its own name */
static void take_loose_files(void)
{
    struct dirent **list;
    int count = scandir(dir, &list, 0, alphasort);
    for (int i = 0; i < count; i++) {
        static uint8_t data[USER_BLOCKS * BLOCK];
        const char *n = list[i]->d_name;
        char p[1400];
        struct stat st;
        uint8_t t[8];
        snprintf(p, sizeof p, "%s/%s", dir, n);
        if (n[0] != '.' && strlen(n) <= 12 && stat(p, &st) == 0 && S_ISREG(st.st_mode) && st.st_size > 0 && st.st_size <= (off_t)sizeof data) {
            FILE *f = fopen(p, "rb");
            memset(data, 0, sizeof data);
            size_t got = f ? fread(data, 1, sizeof data, f) : 0;
            if (f)
                fclose(f);
            card_time_host(t, st.st_mtime > 0 ? st.st_mtime : time(0));    /* dated 1950 by versions without a clock */
            if (got == (size_t)st.st_size && put_file(n, DATA, data, (int)((got + BLOCK - 1) / BLOCK), t))
                fprintf(stderr, PORT_NAME ": the memory card: %s taken over\n", n);
        }
        free(list[i]);
    }
    if (count >= 0)
        free(list);
}

/* the image as it is on the host now; 0: there is no card */
static int card_read(void)
{
    char p[1100];
    struct stat st;
    card_path(p, sizeof p);
    if (stat(p, &st) != 0) {
        if (errno != ENOENT)
            return card_ok = 0;
        format();
        take_loose_files();
        return card_ok = card_write();
    }
    if (st.st_mtim.tv_sec == card_time.tv_sec && st.st_mtim.tv_nsec == card_time.tv_nsec)
        return card_ok;
    static uint8_t in[sizeof card + 1];
    FILE *f = fopen(p, "rb");
    size_t n = f ? fread(in, 1, sizeof in, f) : 0;
    if (f)
        fclose(f);
    const uint8_t *r = in + ROOT * BLOCK;
    int ok = n == sizeof card;
    for (int i = 0; i < 16 && ok; i++)
        ok = r[i] == 0x55;
    ok = ok && get16(r + 0x46) == FAT && get16(r + 0x4A) == DIR_LAST && get16(r + 0x4C) == DIR_BLOCKS;
    card_time = st.st_mtim;
    if (ok)
        memcpy(card, in, sizeof card);
    else
        fprintf(stderr, PORT_NAME ": %s is no memory card image of 128 KB: left alone, no card\n", p);
    return card_ok = ok;
}

static long file_blocks(uint32_t name)       /* -1: not there */
{
    const uint8_t *e = find((const char *)(uintptr_t)name);
    return e ? (long)get16(e + E_BLOCKS) : -1;
}

/* BUS_TIME: year (16 bits), month, day, hour, minute, second, day of the week */
static void put_time(uint32_t at, time_t t)
{
    struct tm tm;
    localtime_r(&t, &tm);
    U16(at) = (uint16_t)(tm.tm_year + 1900);
    U8(at + 2) = (uint8_t)(tm.tm_mon + 1);
    U8(at + 3) = (uint8_t)tm.tm_mday;
    U8(at + 4) = (uint8_t)tm.tm_hour;
    U8(at + 5) = (uint8_t)tm.tm_min;
    U8(at + 6) = (uint8_t)tm.tm_sec;
    U8(at + 7) = (uint8_t)tm.tm_wday;
}

/* a file's time is the one the game gave buSaveFile, read back byte for byte by buGetFileInfo: a game may keep it to know the card again
   (Bangai-O) */
static void file_time_get(uint32_t at, const uint8_t *t)
{
    U16(at) = (uint16_t)(from_bcd(t[0]) * 100 + from_bcd(t[1]));
    for (int i = 2; i < 7; i++)
        U8(at + (uint32_t)i) = (uint8_t)from_bcd(t[i]);
    U8(at + 7) = (uint8_t)((t[7] + 1) % 7);
}
static void file_time_of(uint8_t *t, uint32_t at)
{
    if (at)
        card_time_put(t, U16(at), U8(at + 2), U8(at + 3), U8(at + 4), U8(at + 5), U8(at + 6), U8(at + 7));
    else
        card_time_host(t, time(0));
}

static int ours(int32_t drive) { return drive == DRIVE && ready && card_read(); }

static int find_at;   /* the next entry buFindNextFile looks at */

/* buInit(capacity, drives, work, callback): the library ready; then the callback that registers the game's callbacks
   (FUN_8c0dfc08); the card mounts at the next frame */
int32_t bu_init(int32_t capacity, int32_t drives, uint32_t work, uint32_t cb) __asm__("buInit");
int32_t bu_init(int32_t capacity, int32_t drives, uint32_t work, uint32_t cb)
{
    (void)capacity;
    (void)drives;
    (void)work;
    set_dir();
    ready = 1;
    LOG("init, the card's files in %s\n", dir);
    if (cb) {
        const struct port_entry *e = port_lookup(0x8C000000u | (cb & 0x00FFFFFFu));
        if (e)
            ((int32_t (*)(void))e->fn)();
    }
    post(DRIVE, 1, BUD_ERR_OK);
    return 0;
}

int32_t bu_exit(void) __asm__("buExit");
int32_t bu_exit(void) { ready = 0; return 0; }

int32_t bu_set_complete(uint32_t fn) __asm__("buSetCompleteCallback");
int32_t bu_set_complete(uint32_t fn) { complete_cb = fn; return 0; }
int32_t bu_set_progress(uint32_t fn) __asm__("buSetProgressCallback");
int32_t bu_set_progress(uint32_t fn) { (void)fn; return 0; }

/* buStat(drive): -1 while an operation runs (never here), 0 idle */
int32_t bu_stat(int32_t drive) __asm__("buStat");
int32_t bu_stat(int32_t drive) { (void)drive; return 0; }

/* buIsReady(drive), buIsFormat(drive): 1 for the card once the library is up, else 0, asked before each
   load or save; the library's own C would ask the Maple driver, which has none. The
   file system's vmsio_isready / vmsio_ismount, which the game's card code also asks, say the same */
int32_t bu_is_ready(int32_t drive) __asm__("buIsReady");
int32_t bu_is_ready(int32_t drive) { return ours(drive) ? 1 : 0; }
int32_t bu_is_format(int32_t drive) __asm__("buIsFormat");
int32_t bu_is_format(int32_t drive) { return ours(drive) ? 1 : 0; }
int32_t vmsio_is_ready(int32_t drive) __asm__("vmsio_isready");
int32_t vmsio_is_ready(int32_t drive) { return ours(drive) ? 1 : 0; }
int32_t vmsio_is_mount(int32_t drive) __asm__("vmsio_ismount");
int32_t vmsio_is_mount(int32_t drive) { return ours(drive) ? 1 : 0; }

int32_t bu_last_error(int32_t drive) __asm__("buGetLastError");
int32_t bu_last_error(int32_t drive) { return ours(drive) ? last_error : BUD_ERR_NO_DISK; }

/* buGetDiskInfo(drive, info): the volume label (32 bytes), capacity at +0x20, the block size's word at +0x22, free
   blocks at +0x24 and +0x26, the user blocks at +0x28, free at +0x2A, ... the time at +0x30 */
int32_t bu_disk_info(int32_t drive, uint32_t info) __asm__("buGetDiskInfo");
int32_t bu_disk_info(int32_t drive, uint32_t info)
{
    if (!ours(drive))
        return BUD_ERR_NO_DISK;
    int left = free_blocks();
    memset((void *)(uintptr_t)info, 0, 0x38);
    U16(info + 0x20) = 256;
    U16(info + 0x22) = 255;
    U16(info + 0x24) = (uint16_t)left;
    U16(info + 0x26) = (uint16_t)left;
    U16(info + 0x28) = USER_BLOCKS;
    U16(info + 0x2A) = (uint16_t)left;
    U16(info + 0x2C) = BLOCK;
    U16(info + 0x2E) = 0;
    put_time(info + 0x30, time(0));
    return BUD_ERR_OK;
}

/* buGetFileInfo(drive, name, info): bytes at +0, blocks at +4, executable at +6, the header's block at +8, the time at
   +0xA */
int32_t bu_file_info(int32_t drive, uint32_t name, uint32_t info) __asm__("buGetFileInfo");
int32_t bu_file_info(int32_t drive, uint32_t name, uint32_t info)
{
    if (!ours(drive))
        return BUD_ERR_NO_DISK;
    const uint8_t *e = find((const char *)(uintptr_t)name);
    if (!e)
        return BUD_ERR_FILE_NOT_FOUND;
    U32(info) = get16(e + E_BLOCKS) * BLOCK;
    U16(info + 4) = (uint16_t)get16(e + E_BLOCKS);
    U8(info + 6) = e[E_TYPE] == PROGRAM;
    U8(info + 7) = 0;
    U16(info + 8) = (uint16_t)get16(e + E_HEADER);
    file_time_get(info + 0xA, e + E_TIME);
    return BUD_ERR_OK;
}

int32_t bu_exists(int32_t drive, uint32_t name) __asm__("buIsExistFile");
int32_t bu_exists(int32_t drive, uint32_t name)
{
    int32_t r = !ours(drive) ? BUD_ERR_NO_DISK : file_blocks(name) >= 0 ? BUD_ERR_OK : BUD_ERR_FILE_NOT_FOUND;
    LOG("exists %.12s, drive %d: %d\n", (const char *)(uintptr_t)name, drive, r);
    return r;
}

/* buGetFileSize(drive, name): in blocks */
int32_t bu_file_size(int32_t drive, uint32_t name) __asm__("buGetFileSize");
int32_t bu_file_size(int32_t drive, uint32_t name)
{
    long n = ours(drive) ? file_blocks(name) : -1;
    int32_t r = !ours(drive) ? BUD_ERR_NO_DISK : n < 0 ? BUD_ERR_FILE_NOT_FOUND : (int32_t)n;
    LOG("size %.12s, drive %d: %d\n", (const char *)(uintptr_t)name, drive, r);
    return r;
}

/* buLoadFile(drive, name, buffer, blocks) */
int32_t bu_load(int32_t drive, uint32_t name, uint32_t buf, int32_t blocks) __asm__("buLoadFile");
int32_t bu_load(int32_t drive, uint32_t name, uint32_t buf, int32_t blocks)
{
    if (!ours(drive))
        return -1;
    const uint8_t *e = find((const char *)(uintptr_t)name);
    if (!e)
        last_error = BUD_ERR_FILE_NOT_FOUND;
    else {
        unsigned b = get16(e + E_FIRST);
        for (int32_t i = 0; i < blocks; i++) {
            void *to = (char *)(uintptr_t)buf + i * BLOCK;
            if (b < USER_BLOCKS) {
                memcpy(to, card + b * BLOCK, BLOCK);
                b = get16(fat(b));
            } else
                memset(to, 0, BLOCK);
        }
        last_error = BUD_ERR_OK;
    }
    LOG("load %.12s, %d blocks: %d\n", (const char *)(uintptr_t)name, blocks, last_error);
    post(drive, 11, last_error);
    return 0;
}

static void save(uint32_t name, int type, uint32_t buf, int32_t blocks, uint32_t tm)
{
    const char *n = (const char *)(uintptr_t)name;
    uint8_t t[8];
    size_t len = strnlen(n, 13);
    file_time_of(t, tm);
    if (!len || len > 12)
        last_error = BUD_ERR_GENERIC;
    else if (!put_file(n, type, (const void *)(uintptr_t)buf, blocks, t))
        last_error = BUD_ERR_DISK_FULL;
    else
        last_error = card_write() ? BUD_ERR_OK : BUD_ERR_GENERIC;
}

/* buSaveFile(drive, name, buffer, blocks, time, flags) */
int32_t bu_save(int32_t drive, uint32_t name, uint32_t buf, int32_t blocks, uint32_t tm, int32_t flags) __asm__("buSaveFile");
int32_t bu_save(int32_t drive, uint32_t name, uint32_t buf, int32_t blocks, uint32_t tm, int32_t flags)
{
    (void)flags;
    if (!ours(drive))
        return -1;
    save(name, DATA, buf, blocks, tm);
    LOG("save %.12s, %d blocks: %d\n", (const char *)(uintptr_t)name, blocks, last_error);
    post(drive, 12, last_error);
    return 0;
}

int32_t bu_delete(int32_t drive, uint32_t name) __asm__("buDeleteFile");
int32_t bu_delete(int32_t drive, uint32_t name)
{
    if (!ours(drive))
        return -1;
    uint8_t *e = find((const char *)(uintptr_t)name);
    if (e)
        drop(e);
    last_error = !e ? BUD_ERR_FILE_NOT_FOUND : card_write() ? BUD_ERR_OK : BUD_ERR_GENERIC;
    post(drive, 13, last_error);
    return 0;
}


/* buGetDiskFree(drive, kind): the free blocks (kind 1: those in one piece from the card's start, where its program goes) */
int32_t bu_disk_free(int32_t drive, int32_t kind) __asm__("buGetDiskFree");
int32_t bu_disk_free(int32_t drive, int32_t kind)
{
    if (!ours(drive))
        return BUD_ERR_NO_DISK;
    int n = 0;
    while (kind == 1 && n < USER_BLOCKS && get16(fat((unsigned)n)) == FREE)
        n++;
    if (kind == 1)
        return n;
    return free_blocks();
}

/* buFindFirstFile(drive, name), buFindNextFile(drive, name): the card's files one at a time, the name's 12 bytes and a 0
   written to name; BUD_ERR_FILE_NOT_FOUND after the last */
int32_t bu_find_first(int32_t drive, uint32_t name) __asm__("buFindFirstFile");
int32_t bu_find_next(int32_t drive, uint32_t name) __asm__("buFindNextFile");
int32_t bu_find_next(int32_t drive, uint32_t name)
{
    if (!ours(drive))
        return BUD_ERR_NO_DISK;
    for (; find_at < ENTRIES; find_at++)
        if (*entry(find_at) == DATA || *entry(find_at) == PROGRAM) {
            memcpy((void *)(uintptr_t)name, entry(find_at++) + E_NAME, 12);
            U8(name + 12) = 0;
            return BUD_ERR_OK;
        }
    return BUD_ERR_FILE_NOT_FOUND;
}
int32_t bu_find_first(int32_t drive, uint32_t name)
{
    find_at = 0;
    return bu_find_next(drive, name);
}

/* buFindExecFile(drive, name): the name of the card's executable file */
int32_t bu_find_exec(int32_t drive, uint32_t name) __asm__("buFindExecFile");
int32_t bu_find_exec(int32_t drive, uint32_t name)
{
    if (!ours(drive))
        return BUD_ERR_NO_DISK;
    for (int i = 0; i < ENTRIES; i++)
        if (*entry(i) == PROGRAM) {
            memcpy((void *)(uintptr_t)name, entry(i) + E_NAME, 12);
            U8(name + 12) = 0;
            return BUD_ERR_OK;
        }
    return BUD_ERR_FILE_NOT_FOUND;
}

/* buSaveExecFile(drive, name, buffer, blocks, time, flags): a save that also makes the file the card's executable one
   (operation 13) */
int32_t bu_save_exec(int32_t drive, uint32_t name, uint32_t buf, int32_t blocks, uint32_t tm, int32_t flags) __asm__("buSaveExecFile");
int32_t bu_save_exec(int32_t drive, uint32_t name, uint32_t buf, int32_t blocks, uint32_t tm, int32_t flags)
{
    (void)flags;
    if (!ours(drive))
        return -1;
    save(name, PROGRAM, buf, blocks, tm);
    LOG("save executable %.12s, %d blocks: %d\n", (const char *)(uintptr_t)name, blocks, last_error);
    post(drive, 13, last_error);
    return 0;
}

/* buSetFileAttr(drive, name, attribute, copy flag): the card's directory flags of a file; not kept: done when
   the file is there (operation 10) */
int32_t bu_set_attr(int32_t drive, uint32_t name, int32_t attr, int32_t copy) __asm__("buSetFileAttr");
int32_t bu_set_attr(int32_t drive, uint32_t name, int32_t attr, int32_t copy)
{
    (void)attr;
    (void)copy;
    if (!ours(drive))
        return -1;
    last_error = file_blocks(name) >= 0 ? BUD_ERR_OK : BUD_ERR_FILE_NOT_FOUND;
    post(drive, 10, last_error);
    return 0;
}

/* buDefragDisk(drive, work): the files stay where they are (operation 9) */
int32_t bu_defrag(int32_t drive, uint32_t work) __asm__("buDefragDisk");
int32_t bu_defrag(int32_t drive, uint32_t work)
{
    (void)work;
    if (!ours(drive))
        return -1;
    last_error = BUD_ERR_OK;
    post(drive, 9, last_error);
    return 0;
}
