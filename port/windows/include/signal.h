/* signal.h: the signals the runtime uses, given by os.c: the processor's faults on the thread they happen on, and SIGUSR1 and the tick
   by stopping the game's thread where it is */
#ifndef OS_SIGNAL_H
#define OS_SIGNAL_H
#include "win.h"
typedef uint64_t os_sigset;
#define sigset_t os_sigset
enum { SIGILL = 4, SIGTRAP = 5, SIGABRT = 6, SIGBUS = 7, SIGFPE = 8, SIGUSR1 = 10, SIGSEGV = 11, SIGALRM = 14, SIGPROF = 27, SIGRTMIN = 34 };
enum { SA_SIGINFO = 1, SA_ONSTACK = 2, SA_NODEFER = 4, SA_RESTART = 8, SIG_BLOCK = 0, SIG_SETMASK = 2 };
typedef struct { int si_code; void *si_addr; } siginfo_t;
typedef struct { void *ss_sp; size_t ss_size; int ss_flags; } stack_t;
struct sigaction {
    union { void (*sa_handler)(int); void (*sa_sigaction)(int, siginfo_t *, void *); };
    sigset_t sa_mask;
    int sa_flags;
};
#define sigfillset(s) (*(s) = ~0ull)
#define sigemptyset(s) (*(s) = 0)
#define sigdelset(s, n) (*(s) &= ~(1ull << (n)))
#define sigaltstack(a, b) ((void)(a), 0)                     /* the game's own stack serves: it has room, and no code uses what is below it */
OS int os_sigaction(int, const struct sigaction *, struct sigaction *), os_sigmask(int, const sigset_t *, sigset_t *);
OS void os_signal(int, void (*)(int));
#define sigaction(a, b, c) os_sigaction(a, b, c)
#define pthread_sigmask os_sigmask
#define signal os_signal
#endif
