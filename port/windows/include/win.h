/* win.h: included before every runtime file of the Windows build (make_windows.sh). The runtime is written for Linux, and the game's C passes its
   arguments as Linux does: these files are compiled with that convention (-mabi=sysv), what Windows' headers declare with Windows' own
   (__cdecl, __stdcall, set by make_windows.sh). Here are the few POSIX names the runtime uses that Windows has not, done in os.c */
#ifndef WIN_H
#define WIN_H
#define _USE_MATH_DEFINES
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <time.h>
#include <math.h>
#include <errno.h>
#include <fcntl.h>
#include <io.h>
#include <direct.h>
#include <process.h>
#include <wchar.h>
#include <sys/types.h>
#include <sys/stat.h>
#define OS __attribute__((ms_abi))                           /* done in os.c, which is compiled as Windows code */

/* variable arguments: straight to a Windows function, the headers' inline ones are not for this convention */
OS int os_fprintf(FILE *, const char *, ...), os_printf(const char *, ...), os_snprintf(char *, size_t, const char *, ...);
OS int os_sscanf(const char *, const char *, ...), os_fscanf(FILE *, const char *, ...);
#define fprintf os_fprintf
#define printf os_printf
#define snprintf os_snprintf
#define sscanf os_sscanf
#define fscanf os_fscanf

/* files: names in UTF-8 (bangaio.manifest), a rename over an existing file, times with their fraction */
struct os_stat { int st_mode; long long st_size; time_t st_mtime; struct timespec st_mtim; };
OS int os_stat(const char *, struct os_stat *), os_rename(const char *, const char *), os_mkdir(const char *, int);
#undef stat
#define stat os_stat
#define rename os_rename
#define mkdir os_mkdir
#undef S_ISREG
#define S_ISREG(m) ((m) == 1)

/* time */
struct os_tm { int tm_sec, tm_min, tm_hour, tm_mday, tm_mon, tm_year, tm_wday, tm_yday, tm_isdst; long tm_gmtoff; };
OS struct os_tm *os_localtime(const time_t *, struct os_tm *), *os_gmtime(const time_t *, struct os_tm *);
OS time_t os_timegm(struct os_tm *);
#define tm os_tm
#undef localtime_r
#undef gmtime_r
#define localtime_r os_localtime
#define gmtime_r os_gmtime
#define timegm os_timegm
#undef CLOCK_MONOTONIC
#define CLOCK_MONOTONIC 1
OS int os_clock(int, struct timespec *), os_nanosleep(const struct timespec *, struct timespec *), os_sleep(unsigned), os_alarm(unsigned);
#define clock_gettime os_clock
#define nanosleep os_nanosleep
#define sleep os_sleep
#define alarm os_alarm

OS int os_backtrace(void **, int), os_execv(const char *, char *const *);
#define execv os_execv
#define strtok_r strtok_s                                    /* the same, and declared with its convention */

/* os.S; make_windows.sh's objects have the compiler's own calls sent there too */
void *os_memset(void *, int, size_t), *os_memcpy(void *, const void *, size_t), *os_memmove(void *, const void *, size_t);
#define memset os_memset
#define memcpy os_memcpy
#define memmove os_memmove

/* what hands a function of the runtime's to the C library */
OS void os_qsort(void *, size_t, size_t, int (*)(const void *, const void *));
OS int os_atexit(void (*)(void));
#define qsort os_qsort
#define atexit os_atexit

/* OpenGL's header without windows.h; what is newer than 1.1 comes through gl.c */
#define WINGDIAPI
#define APIENTRY __attribute__((ms_abi))
#define CALLBACK APIENTRY
#endif
