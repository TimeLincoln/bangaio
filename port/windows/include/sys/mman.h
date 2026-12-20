#ifndef OS_MMAN_H
#define OS_MMAN_H
#include "win.h"
enum { PROT_NONE = 0, PROT_READ = 1, PROT_WRITE = 2, PROT_EXEC = 4, MAP_SHARED = 1, MAP_PRIVATE = 2, MAP_ANONYMOUS = 0x20, MAP_32BIT = 0x40,
       MAP_FIXED_NOREPLACE = 0x100000, MS_ASYNC = 1 };
#define MAP_FAILED ((void *)-1)
OS void *os_mmap(void *, size_t, int, int, int, long long);
OS int os_mprotect(void *, size_t, int), os_memfd(const char *, unsigned);
#define mmap os_mmap
#define mprotect os_mprotect
#define memfd_create os_memfd
#define msync(a, b, c) (-1)
#endif
