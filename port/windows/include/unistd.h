#ifndef OS_UNISTD_H
#define OS_UNISTD_H
#include "win.h"
#include <process.h>
OS int os_ftruncate(int, long long);
#define ftruncate os_ftruncate
#endif
