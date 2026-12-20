/* gdfs.c: the disc for a game that reads it through Shinobi's gdFs library: its files (a folder of them, --data DIR) and its
   CD audio tracks (DIR/CDDA/trackNN.raw, 44100 Hz 16-bit stereo, as a .gdi's audio tracks are).

   A read completes at once. What the game can see of the drive is the struct gd below, plain data with no pointer and no
   host handle, and depends on the calls and the vertical blanks only, never on the host's audio thread: it can be saved,
   restored and replayed. The host's side (the open track, the place the audio thread has reached) follows it. */
#include <dirent.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>

#include "port.h"

extern const char *port_data_dir;
extern unsigned long port_vsyncs;
void sound_lock(void);
void hw_g2_finish(void);                   /* hw.c */
void sound_unlock(void);

#define SECTOR 2048
#define FILES 16
#define STAT_IDLE 0
#define STAT_COMPLETE 1
#define DRV_PAUSE 1
#define DRV_PLAY 3
#define ERR_OPEN (-7)
#define FRAME_SAMPLES 735          /* 44100 / 60 */

struct gd_file { int32_t used, size, pos, stat; const uint8_t *extra; char path[240]; };
const uint8_t *port_disc_extra(const char *path, FILE *f, int32_t *size);     /* labels.c: contents the runtime adds to, or 0 */
static struct {
    char dir[128];                 /* the current directory, "" the root */
    struct gd_file file[FILES];
    int32_t status;                /* DRV_PAUSE or DRV_PLAY */
    int32_t track, last, first, repeat;     /* playing; repeat: plays left after this one, 15 for ever */
    uint32_t start;                /* the vertical blank this track (or its resumed rest) began at */
    uint32_t skipped;              /* the vertical blanks of it played before a pause */
    uint32_t serial;               /* +1 at every change the audio thread must follow */
} gd;
static int sys_handle;             /* gdFsGetSysHn's: the drive requests' own handle */
static int debug = -1;

static int trace(void)
{
    if (debug < 0)
        debug = getenv("PORT_DEBUG_FILES") != 0;
    return debug;
}

/* name (with its directories, \ or /) from dir: the path below the data folder, matched without regard to case. 1 when there */
static int resolve(const char *name, char *out, size_t size)
{
    char want[256], host[1400];
    snprintf(want, sizeof want, "%s/%s", name[0] == '\\' || name[0] == '/' ? "" : gd.dir, name);
    out[0] = 0;
    for (char *save = 0, *p = strtok_r(want, "/\\", &save); p; p = strtok_r(0, "/\\", &save)) {
        if (!strcmp(p, "."))
            continue;
        if (!strcmp(p, "..")) {
            char *cut = strrchr(out, '/');
            *(cut ? cut : out) = 0;
            continue;
        }
        snprintf(host, sizeof host, "%s/%s", port_data_dir, out);
        DIR *d = opendir(host);
        struct dirent *e;
        int found = 0;
        while (d && (e = readdir(d)))
            if (!strcasecmp(e->d_name, p)) {
                size_t n = strlen(out);
                found = snprintf(out + n, size - n, "%s%s", n ? "/" : "", e->d_name) < (int)(size - n);
                break;
            }
        if (d)
            closedir(d);
        if (!found)
            return 0;
    }
    return 1;
}

static FILE *host_open(const char *path)
{
    char host[1400];
    snprintf(host, sizeof host, "%s/%s", port_data_dir, path);
    return fopen(host, "rb");
}

static struct gd_file *file(uint32_t h)
{
    struct gd_file *f = (struct gd_file *)(uintptr_t)h;
    return f >= gd.file && f < gd.file + FILES && f->used ? f : 0;
}

#define API(type, sym, args) type sym args __asm__(#sym); type sym args

API(int32_t, gdFsInit, (void)) { memset(&gd, 0, sizeof gd); gd.status = DRV_PAUSE; return 0; }
API(int32_t, gdFsFinish, (void)) { gd.status = DRV_PAUSE; gd.serial++; return 0; }
API(int32_t, gdFsEntryErrFuncAll, (uint32_t fn, uint32_t obj)) { (void)fn; (void)obj; return 0; }
API(int32_t, gdFsReqDrvStat, (void)) { return 0; }

API(int32_t, gdFsChangeDir, (uint32_t name))
{
    char to[sizeof gd.dir];
    if (!resolve((const char *)(uintptr_t)name, to, sizeof to))
        return ERR_OPEN;
    snprintf(gd.dir, sizeof gd.dir, "/%s", to);
    if (trace())
        fprintf(stderr, "disc: directory %s\n", gd.dir);
    return 0;
}

API(uint32_t, gdFsOpen, (uint32_t name, uint32_t dirrec))
{
    const char *n = (const char *)(uintptr_t)name;
    char path[sizeof gd.file[0].path];
    FILE *h = resolve(n, path, sizeof path) ? host_open(path) : 0;
    (void)dirrec;
    if (!h) {
        fprintf(stderr, PORT_NAME ": disc: no file %s in %s\n", n, gd.dir[0] ? gd.dir : "/");
        return 0;
    }
    fseek(h, 0, SEEK_END);
    int32_t size = (int32_t)ftell(h);
    const uint8_t *extra = port_disc_extra(path, h, &size);
    fclose(h);
    for (int i = 0; i < FILES; i++)
        if (!gd.file[i].used) {
            struct gd_file *f = &gd.file[i];
            f->used = 1;
            f->size = size;
            f->pos = 0;
            f->extra = extra;
            f->stat = STAT_IDLE;
            strcpy(f->path, path);
            if (trace())
                fprintf(stderr, "disc: open %s, %d bytes\n", path, size);
            return (uint32_t)(uintptr_t)f;
        }
    fprintf(stderr, PORT_NAME ": disc: no free file handle for %s\n", n);
    return 0;
}

API(void, gdFsClose, (uint32_t h)) { struct gd_file *f = file(h); if (f) f->used = 0; }

static int32_t sectors(const struct gd_file *f) { return (f->size + SECTOR - 1) / SECTOR; }
API(int32_t, gdFsGetFileSctSize, (uint32_t h, uint32_t out))
{
    struct gd_file *f = file(h);
    if (f)
        *(int32_t *)(uintptr_t)out = sectors(f);
    return f != 0;
}
API(int32_t, gdFsGetFileSize, (uint32_t h, uint32_t out))
{
    struct gd_file *f = file(h);
    if (f)
        *(int32_t *)(uintptr_t)out = f->size;
    return f != 0;
}
API(int32_t, gdFsTell, (uint32_t h)) { struct gd_file *f = file(h); return f ? f->pos : 0; }
API(int32_t, gdFsSeek, (uint32_t h, int32_t to, int32_t from))
{
    struct gd_file *f = file(h);
    if (!f)
        return -1;
    int32_t end = sectors(f), p = from == 1 ? f->pos + to : from == 2 ? end + to : to;
    return f->pos = p < 0 ? 0 : p > end ? end : p;
}

/* n sectors from the file's place on: 0 when read. The last sector's rest is zeros, as on the disc */
API(int32_t, gdFsRead, (uint32_t h, int32_t n, uint32_t buf))
{
    struct gd_file *f = file(h);
    FILE *s = f ? host_open(f->path) : 0;
    if (!s)
        return -1;
    hw_g2_finish();
    if (n > sectors(f) - f->pos)
        n = sectors(f) - f->pos;
    long at = (long)f->pos * SECTOR;
    size_t want = (size_t)(n > 0 ? n : 0) * SECTOR, got;
    if (f->extra) {
        got = at >= f->size ? 0 : (size_t)(f->size - at) < want ? (size_t)(f->size - at) : want;
        memcpy((void *)(uintptr_t)buf, f->extra + at, got);
    } else {
        fseek(s, at, SEEK_SET);
        got = fread((void *)(uintptr_t)buf, 1, want, s);
    }
    fclose(s);
    memset((char *)(uintptr_t)buf + got, 0, want - got);
    f->pos += n > 0 ? n : 0;
    f->stat = STAT_COMPLETE;
    if (trace())
        fprintf(stderr, "disc: read %s, %d sectors to %08X\n", f->path, n, buf);
    return 0;
}
API(int32_t, gdFsReqRd32, (uint32_t h, int32_t n, uint32_t buf)) { return gdFsRead(h, n, buf); }
API(uint32_t, gdFsGetSysHn, (void)) { return (uint32_t)(uintptr_t)&sys_handle; }
API(int32_t, gdFsGetStat, (uint32_t h)) { struct gd_file *f = file(h); return f ? f->stat : STAT_COMPLETE; }

/* --- CD audio ---------------------------------------------------------------------------------------------------------- */

static uint32_t track_blanks[100];          /* each track's length in vertical blanks, 0 not looked at */
static void track_path(int t, char *out, size_t size) { snprintf(out, size, "CDDA/track%02d.raw", t); }
static uint32_t blanks_of(int t)
{
    if (t < 1 || t > 99)
        return 1;
    if (!track_blanks[t]) {
        char p[64];
        track_path(t, p, sizeof p);
        FILE *f = host_open(p);
        long n = 0;
        if (f) {
            fseek(f, 0, SEEK_END);
            n = ftell(f) / 4;
            fclose(f);
        } else
            fprintf(stderr, PORT_NAME ": disc: no audio track %s/%s\n", port_data_dir, p);
        track_blanks[t] = (uint32_t)(n / FRAME_SAMPLES) + 1;
    }
    return track_blanks[t];
}

/* the tracks that have ended since the last look */
static void da_run(void)
{
    while (gd.status == DRV_PLAY) {
        uint32_t len = blanks_of(gd.track);
        if ((uint32_t)port_vsyncs - gd.start + gd.skipped < len)
            return;
        gd.start += len - gd.skipped;
        gd.skipped = 0;
        if (gd.track < gd.last)
            gd.track++;
        else if (gd.repeat) {
            gd.repeat -= gd.repeat != 15;
            gd.track = gd.first;
        } else
            gd.status = DRV_PAUSE;
    }
}

API(int32_t, gdFsGetDrvStat, (void)) { da_run(); return gd.status ? gd.status : DRV_PAUSE; }
API(int32_t, gdFsDaPlay, (int32_t first, int32_t last, int32_t repeat))
{
    sound_lock();
    gd.first = gd.track = first;
    gd.last = last;
    gd.repeat = repeat & 15;
    gd.start = (uint32_t)port_vsyncs;
    gd.skipped = 0;
    gd.status = DRV_PLAY;
    gd.serial++;
    sound_unlock();
    if (trace())
        fprintf(stderr, "disc: play tracks %d-%d, repeat %d\n", first, last, repeat);
    return 0;
}
API(int32_t, gdFsDaPause, (void))
{
    da_run();
    sound_lock();
    if (gd.status == DRV_PLAY) {
        gd.skipped += (uint32_t)port_vsyncs - gd.start;
        gd.status = DRV_PAUSE;
        gd.serial++;
    }
    sound_unlock();
    return 0;
}
API(int32_t, gdFsDaRelease, (int32_t repeat))
{
    sound_lock();
    if (gd.status != DRV_PLAY && gd.track) {
        gd.repeat = repeat & 15;
        gd.start = (uint32_t)port_vsyncs;
        gd.status = DRV_PLAY;
        gd.serial++;
    }
    sound_unlock();
    return 0;
}
API(int32_t, gdFsDaStop, (void))
{
    sound_lock();
    gd.status = DRV_PAUSE;
    gd.track = 0;
    gd.serial++;
    sound_unlock();
    return 0;
}

/* the audio thread (aica_render, under the mixer's lock): the CD's next sample pair. It plays on by itself from where the last
   change put it, and takes the game's place again at each change */
void gd_cd_sample(int16_t *l, int16_t *r)
{
    static FILE *f;
    static int16_t buf[2 * 2048];
    static size_t have, at;
    static uint32_t serial;
    static int track, repeat;
    *l = *r = 0;
    if (gd.status != DRV_PLAY && serial == gd.serial)
        return;
    if (serial != gd.serial) {
        serial = gd.serial;
        track = gd.track;
        repeat = gd.repeat;
        have = at = 0;
        if (f)
            fclose(f);
        f = 0;
        if (gd.status != DRV_PLAY)
            return;
        char p[64];
        track_path(track, p, sizeof p);
        f = host_open(p);
        if (f)
            fseek(f, (long)((uint32_t)port_vsyncs - gd.start + gd.skipped) * FRAME_SAMPLES * 4, SEEK_SET);
    }
    for (int tries = 0; at == have && tries < 2; tries++) {
        if (!f)
            return;
        have = fread(buf, 4, 2048, f);
        at = 0;
        if (have)
            break;
        if (track < gd.last)
            track++;
        else if (repeat) {
            repeat -= repeat != 15;
            track = gd.first;
        } else {
            fclose(f);
            f = 0;
            return;
        }
        char p[64];
        track_path(track, p, sizeof p);
        fclose(f);
        f = host_open(p);
    }
    if (at < have) {
        *l = buf[at * 2];
        *r = buf[at * 2 + 1];
        at++;
    }
}
