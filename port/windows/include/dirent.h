#ifndef OS_DIRENT_H
#define OS_DIRENT_H
#include "win.h"
struct dirent { char d_name[1024]; };
typedef struct os_dir DIR;
OS DIR *os_opendir(const char *);
OS struct dirent *os_readdir(DIR *);
OS int os_closedir(DIR *), os_scandir(const char *, struct dirent ***);
#define opendir os_opendir
#define readdir os_readdir
#define closedir os_closedir
#define scandir(d, l, filter, order) os_scandir(d, l)        /* by name, as alphasort */
#endif
