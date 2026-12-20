/* launch.h: what launcher.c asks of the system: launch_linux.c, or port/windows/launch.c */
#include <limits.h>

extern char app[2048], home[2048], beside[PATH_MAX], id[64]; /* the package's folder, the game's, the one the package's file is in; kit/ID */
char *path(const char *name);                                /* in the game's folder */

void sys_folders(char **argv);                               /* sets app, home and beside; home is there after it */
int sys_portable(int want);                                  /* 1, 0: makes or removes beside/.portable, with which home is beside too;
                                                                -1: as it is. Sets home; 1 if it is beside now */
void sys_first_line(const char *file, char *out, int size);  /* of a file in app, or a whole path */
void sys_play(int argc, char **argv, int window);            /* comes back only if this version has not made the game. window: this
                                                                program has had one */
int sys_forge(const char *what, const char *a, const char *b);      /* starts forge.py */
int sys_line(char *line, int size);                          /* what it says: -1 a line, -2 none yet, else it has ended with this */
void sys_stop(void);
