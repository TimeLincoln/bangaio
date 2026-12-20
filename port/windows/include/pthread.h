#ifndef OS_PTHREAD_H
#define OS_PTHREAD_H
#include <signal.h>
typedef uintptr_t os_thread;
#define pthread_t os_thread
OS int os_thread_create(os_thread *, const void *, void *(*)(void *), void *), os_kill(os_thread, int);
OS os_thread os_self(void);
#define pthread_create os_thread_create
#define pthread_kill os_kill
#define pthread_self os_self
#endif
