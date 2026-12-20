/* settings.c: what the port keeps of the player's options (the cheats are cheats.c's), one line each, beside the memory card's files */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "port.h"

static const struct { const char *key; int first, most; } known[SETTINGS] = {
    [SET_FULL_SCREEN] = {"full_screen", 0, 1}, [SET_EXACT] = {"exact_pixels", 0, 1},
    [SET_MUSIC] = {"music_volume", 10, 10}, [SET_SOUND] = {"sound_volume", 10, 10}, [SET_RUMBLE] = {"rumble", 1, 1},
    [SET_PLAYER1] = {"player1", 0, 5}, [SET_PLAYER2] = {"player2", 0, 5},
};
int setting[SETTINGS];
char setting_pad[4][40];             /* the gamepads' identities, so that each keeps its letter */

static FILE *file(const char *name, const char *mode)
{
    char path[1200];
    snprintf(path, sizeof path, "%s/%s", port_vmu_folder(), name);
    return fopen(path, mode);
}

void settings_load(void)
{
    char key[32], value[40];
    for (int i = 0; i < SETTINGS; i++)
        setting[i] = known[i].first;
    FILE *f = file(".settings", "r");
    if (!f)
        return;
    while (fscanf(f, "%31s %39s", key, value) == 2) {
        int v = atoi(value);
        for (int i = 0; i < SETTINGS; i++)
            if (!strcmp(key, known[i].key) && v >= 0 && v <= known[i].most)
                setting[i] = v;
        if (!strncmp(key, "pad", 3) && key[3] >= 'A' && key[3] <= 'D' && !key[4])
            strcpy(setting_pad[key[3] - 'A'], value);
    }
    fclose(f);
}

void settings_save(void)
{
    FILE *f = file(".settings", "w");
    if (!f)
        return;
    for (int i = 0; i < SETTINGS; i++)
        fprintf(f, "%s %d\n", known[i].key, setting[i]);
    for (int i = 0; i < 4; i++)
        if (setting_pad[i][0])
            fprintf(f, "pad%c %s\n", 'A' + i, setting_pad[i]);
    fclose(f);
}

/* one step up or down, round the ends for on/off, stopping at them for a level */
void setting_step(int i, int by)
{
    int n = known[i].most + 1, v = setting[i] + by;
    setting[i] = n == 2 ? !setting[i] : v < 0 ? 0 : v >= n ? n - 1 : v;
}
