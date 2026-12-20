/* chd_sectors.c: FILE.chd: a Dreamcast disc's sectors out of a CHD (libchdr), for forge.py. First "track NUMBER START COUNT TYPE" lines
   (the sound alone, without the pauses around it) and "end"; then, for each line "SECTOR COUNT" on the input, COUNT sectors: 2048 bytes
   each of a data track, 2352 of a sound track */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <libchdr/chd.h>
#ifdef _WIN32
#include <fcntl.h>
#include <io.h>
#endif

#define FRAME 2448                   /* a sector as a CD's CHD keeps it: 2352 bytes, then 96 of subcode */

int main(int argc, char **argv)
{
    chd_file *chd;
#ifdef _WIN32
    _setmode(1, _O_BINARY);
#endif
    if (argc != 2 || chd_open(argv[1], CHD_OPEN_READ, 0, &chd) != CHDERR_NONE)
        return 1;
    unsigned size = chd_get_header(chd)->hunkbytes, per = size / FRAME, start[99], count[99], skip[99], sound[99], at = 0, n = 0;
    unsigned char *hunk = malloc(size);
    if (!hunk || !per || size % FRAME)
        return 1;
    for (; n < 99; n++) {
        char m[512] = "", type[32], sub[32], before[32] = "";
        int number, frames, pad = 0, pause = 0;
        if (chd_get_metadata(chd, GDROM_TRACK_METADATA_TAG, n, m, sizeof m - 1, 0, 0, 0) != CHDERR_NONE ||
            sscanf(m, "TRACK:%d TYPE:%31s SUBTYPE:%31s FRAMES:%d PAD:%d PREGAP:%d PGTYPE:%31s", &number, type, sub, &frames, &pad, &pause, before) < 4 || frames < 0)
            break;
        start[n] = at, count[n] = (unsigned)frames, at += (unsigned)frames;
        sound[n] = !strcmp(type, "AUDIO");
        skip[n] = !strcmp(type, "MODE1_RAW") ? 16 : 0;
        if (before[0] != 'V')
            pause = 0;                                       /* not in the file */
        if (sound[n])
            printf("track %d %u %d AUDIO\n", number, start[n] + (unsigned)pause, frames - pause - pad);
        else
            printf("track %d %u %d %s\n", number, start[n], frames, type);
    }
    puts("end");
    fflush(stdout);
    unsigned char out[2352];
    unsigned sector, many, held = ~0u;
    while (scanf("%u %u", &sector, &many) == 2) {
        for (; many--; sector++) {
            unsigned t = 0, pad = 0;                         /* each track starts on a multiple of 4 sectors in the file */
            while (t < n && sector >= start[t] + count[t])
                pad += (4 - count[t] % 4) % 4, t++;
            unsigned f = sector + pad;
            if (t == n || (f / per != held && chd_read(chd, held = f / per, hunk) != CHDERR_NONE))
                return 1;
            unsigned char *d = hunk + f % per * FRAME + skip[t];
            for (unsigned i = 0; sound[t] && i < 2352; i += 2)                     /* a CHD keeps sound with its bytes swapped */
                out[i] = d[i + 1], out[i + 1] = d[i];
            fwrite(sound[t] ? out : d, 1, sound[t] ? 2352 : 2048, stdout);
        }
        fflush(stdout);
    }
    return 0;
}
