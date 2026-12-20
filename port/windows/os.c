/* os.c: what the runtime asks of Linux, done with Windows (include/win.h). Compiled as ordinary Windows code; what it calls back is the
   runtime's, with Linux's calling convention (GUEST).

   The game's thread runs on the stack the runtime gives it. A fault there reaches the runtime's handlers through Windows' vectored
   handler, with the registers copied over and back. A signal to it (the tick, 4,000 times a second on Linux; here as often as Windows'
   timer allows) stops the thread, and when it is in the game's or the runtime's own code and wants no peace, sends it through the
   handler and back; inside Windows or a driver it waits for the next one, or for the thread's own next sleep. */
#define WIN32_LEAN_AND_MEAN
#define _WIN32_WINNT 0x0A00
#include <windows.h>
#include <mmsystem.h>
#include <errno.h>
#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <time.h>

#define GUEST __attribute__((sysv_abi))
#define OS

/* --- output ------------------------------------------------------------------------------------------------------------------ */

int os_fprintf(FILE *f, const char *s, ...)
{
    va_list a;
    va_start(a, s);
    int n = vfprintf(f, s, a);
    va_end(a);
    if (f == stderr)
        fflush(f);
    return n;
}
int os_printf(const char *s, ...)
{
    va_list a;
    va_start(a, s);
    int n = vprintf(s, a);
    va_end(a);
    return n;
}
int os_snprintf(char *to, size_t size, const char *s, ...)
{
    va_list a;
    va_start(a, s);
    int n = vsnprintf(to, size, s, a);
    va_end(a);
    return n;
}
int os_sscanf(const char *from, const char *s, ...)
{
    va_list a;
    va_start(a, s);
    int n = vsscanf(from, s, a);
    va_end(a);
    return n;
}
int os_fscanf(FILE *f, const char *s, ...)
{
    va_list a;
    va_start(a, s);
    int n = vfscanf(f, s, a);
    va_end(a);
    return n;
}

/* --- functions of the runtime's that the C library calls ----------------------------------------------------------------------- */

static _Thread_local GUEST int (*compare)(const void *, const void *);
static int by_compare(const void *a, const void *b) { return compare(a, b); }
void os_qsort(void *at, size_t n, size_t size, GUEST int (*f)(const void *, const void *))
{
    compare = f;
    qsort(at, n, size, by_compare);
}
static GUEST void (*last)(void);
static void call_last(void) { last(); }
int os_atexit(GUEST void (*f)(void))
{
    if (last)
        return -1;
    last = f;
    return atexit(call_last);
}

/* --- files ------------------------------------------------------------------------------------------------------------------- */

struct os_stat { int st_mode; long long st_size; time_t st_mtime; struct timespec st_mtim; };

int os_stat(const char *path, struct os_stat *st)
{
    WIN32_FILE_ATTRIBUTE_DATA d;
    if (!GetFileAttributesExA(path, GetFileExInfoStandard, &d)) {
        DWORD e = GetLastError();
        errno = e == ERROR_FILE_NOT_FOUND || e == ERROR_PATH_NOT_FOUND ? ENOENT : EACCES;
        return -1;
    }
    uint64_t t = (uint64_t)d.ftLastWriteTime.dwHighDateTime << 32 | d.ftLastWriteTime.dwLowDateTime;
    st->st_mode = d.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY ? 2 : 1;
    st->st_size = (long long)((uint64_t)d.nFileSizeHigh << 32 | d.nFileSizeLow);
    st->st_mtim.tv_sec = st->st_mtime = (time_t)(t / 10000000) - 11644473600ll;
    st->st_mtim.tv_nsec = (long)(t % 10000000) * 100;
    return 0;
}
int os_rename(const char *from, const char *to)
{
    if (MoveFileExA(from, to, MOVEFILE_REPLACE_EXISTING))
        return 0;
    errno = EACCES;
    return -1;
}
int os_mkdir(const char *path, int mode)
{
    (void)mode;
    if (CreateDirectoryA(path, 0))
        return 0;
    errno = GetLastError() == ERROR_ALREADY_EXISTS ? EEXIST : EACCES;
    return -1;
}

struct dirent { char d_name[1024]; };
struct os_dir { HANDLE h; int first; WIN32_FIND_DATAA d; struct dirent e; };
struct os_dir *os_opendir(const char *path)
{
    char p[1100];
    struct os_dir *d = calloc(1, sizeof *d);
    snprintf(p, sizeof p, "%s/*", path);
    if (!d || (d->h = FindFirstFileA(p, &d->d)) == INVALID_HANDLE_VALUE) {
        free(d);
        return 0;
    }
    d->first = 1;
    return d;
}
struct dirent *os_readdir(struct os_dir *d)
{
    if (!d->first && !FindNextFileA(d->h, &d->d))
        return 0;
    d->first = 0;
    snprintf(d->e.d_name, sizeof d->e.d_name, "%s", d->d.cFileName);
    return &d->e;
}
int os_closedir(struct os_dir *d)
{
    FindClose(d->h);
    free(d);
    return 0;
}
static int by_name(const void *a, const void *b) { return strcmp((*(struct dirent **)a)->d_name, (*(struct dirent **)b)->d_name); }
int os_scandir(const char *path, struct dirent ***list)
{
    struct os_dir *d = os_opendir(path);
    struct dirent *e;
    int n = 0;
    *list = 0;
    if (!d)
        return -1;
    while ((e = os_readdir(d))) {
        *list = realloc(*list, (size_t)(n + 1) * sizeof **list);
        (*list)[n] = malloc(sizeof *e);
        memcpy((*list)[n++], e, sizeof *e);
    }
    os_closedir(d);
    if (n)
        qsort(*list, (size_t)n, sizeof **list, by_name);
    return n;
}

/* --- time -------------------------------------------------------------------------------------------------------------------- */

struct os_tm { int f[9]; long tm_gmtoff; };
struct os_tm *os_gmtime(const time_t *t, struct os_tm *out)
{
    struct tm m;
    gmtime_s(&m, t);
    memcpy(out->f, &m, sizeof out->f);
    out->tm_gmtoff = 0;
    return out;
}
struct os_tm *os_localtime(const time_t *t, struct os_tm *out)
{
    struct tm m, u;
    localtime_s(&m, t);
    memcpy(out->f, &m, sizeof out->f);
    u = m;
    out->tm_gmtoff = (long)(_mkgmtime(&u) - *t);
    return out;
}
time_t os_timegm(struct os_tm *t)
{
    struct tm m;
    memcpy(&m, t->f, sizeof t->f);
    return _mkgmtime(&m);
}
int os_clock(int which, struct timespec *t)
{
    static LARGE_INTEGER per;
    LARGE_INTEGER n;
    (void)which;
    if (!per.QuadPart)
        QueryPerformanceFrequency(&per);
    QueryPerformanceCounter(&n);
    t->tv_sec = n.QuadPart / per.QuadPart;
    t->tv_nsec = (long)(n.QuadPart % per.QuadPart * 1000000000ll / per.QuadPart);
    return 0;
}

static void deliver_now(void);
int os_nanosleep(const struct timespec *t, struct timespec *left)
{
    static _Thread_local HANDLE timer;
    LARGE_INTEGER due;
    (void)left;
    if (!timer && !(timer = CreateWaitableTimerExW(0, 0, CREATE_WAITABLE_TIMER_HIGH_RESOLUTION, TIMER_ALL_ACCESS)))
        timer = CreateWaitableTimerExW(0, 0, 0, TIMER_ALL_ACCESS);
    due.QuadPart = -(t->tv_sec * 10000000ll + (t->tv_nsec + 99) / 100);
    if (timer && SetWaitableTimer(timer, &due, 0, 0, 0, 0))
        WaitForSingleObject(timer, INFINITE);
    else
        Sleep(1);
    deliver_now();
    return 0;
}
int os_sleep(unsigned s)
{
    Sleep(s * 1000);
    return 0;
}

/* --- memory ------------------------------------------------------------------------------------------------------------------ */

static HANDLE shared[8];
static int shares;
int os_memfd(const char *name, unsigned flags) { return (void)name, (void)flags, shares < 8 ? 100 + shares++ : -1; }
int os_ftruncate(int fd, long long size)
{
    shared[fd - 100] = CreateFileMappingW(INVALID_HANDLE_VALUE, 0, PAGE_READWRITE, (DWORD)(size >> 32), (DWORD)size, 0);
    return shared[fd - 100] ? 0 : -1;
}
void *os_mmap(void *at, size_t size, int prot, int flags, int fd, long long offset)
{
    void *p = 0;
    (void)offset;
    if (fd >= 100)
        p = MapViewOfFileEx(shared[fd - 100], FILE_MAP_ALL_ACCESS, 0, 0, size, at);
    else if (flags & 0x40)                                   /* MAP_32BIT: anywhere low */
        for (uintptr_t a = 0x30000000; !p && a < 0x50000000; a += 0x10000)
            p = VirtualAlloc((void *)a, size, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
    else
        p = VirtualAlloc(at, size, MEM_RESERVE | MEM_COMMIT, prot & 4 ? PAGE_EXECUTE_READWRITE : PAGE_READWRITE);
    if (!p)
        errno = ENOMEM;
    return p ? p : (void *)-1;
}
int os_mprotect(void *at, size_t size, int prot)
{
    DWORD old;
    return VirtualProtect(at, size, prot & 2 ? PAGE_READWRITE : prot & 1 ? PAGE_READONLY : PAGE_NOACCESS, &old) ? 0 : -1;
}

/* --- signals ----------------------------------------------------------------------------------------------------------------- */

enum { REG_R8, REG_R9, REG_R10, REG_R11, REG_R12, REG_R13, REG_R14, REG_R15, REG_RDI, REG_RSI, REG_RBP, REG_RBX, REG_RDX, REG_RAX, REG_RCX,
       REG_RSP, REG_RIP, REG_EFL, REG_ERR, REGS };
typedef struct { int si_code; void *si_addr; } siginfo;
typedef struct { void *ss_sp; size_t ss_size; int ss_flags; } stack;
typedef struct ucontext { long long r[REGS]; uint64_t mask; stack uc_stack; struct ucontext *link; GUEST void (*start)(void); } ucontext;
typedef GUEST void handler(int, siginfo *, void *);
struct action { handler *fn; uint64_t mask; int flags; };
static struct action actions[64];

static HANDLE game;                                          /* the thread that signals go to: the one that makes the first handler */
static DWORD game_id;
static volatile uint64_t blocked, pending;                   /* the game thread's; 1 << signal */
static volatile LONG quiet;                                  /* > 0: the game thread is in this file, where no signal reaches it */

extern char __ImageBase;                                     /* bangaio.exe */
static uintptr_t own_end, veh_from, veh_to;
extern uintptr_t os_game_from, os_game_to;                   /* the game's block (load.c) */

static void to_unix(const CONTEXT *c, ucontext *u)
{
    long long r[REGS] = {c->R8, c->R9, c->R10, c->R11, c->R12, c->R13, c->R14, c->R15, c->Rdi, c->Rsi, c->Rbp, c->Rbx, c->Rdx, c->Rax, c->Rcx,
                         c->Rsp, c->Rip, c->EFlags, 0};
    memset(u, 0, sizeof *u);
    memcpy(u->r, r, sizeof r);
    u->mask = blocked;
}
static void from_unix(const ucontext *u, CONTEXT *c)
{
    const long long *r = u->r;
    c->R8 = r[0], c->R9 = r[1], c->R10 = r[2], c->R11 = r[3], c->R12 = r[4], c->R13 = r[5], c->R14 = r[6], c->R15 = r[7], c->Rdi = r[8],
    c->Rsi = r[9], c->Rbp = r[10], c->Rbx = r[11], c->Rdx = r[12], c->Rax = r[13], c->Rcx = r[14], c->Rsp = r[15], c->Rip = r[16],
    c->EFlags = (DWORD)r[17];
}

static int ours(uintptr_t a)
{
    return (a >= (uintptr_t)&__ImageBase && a < own_end) || (a >= os_game_from && a < os_game_to);
}

/* the waiting signals' handlers, on the game's thread with its registers in c */
static void run_pending(CONTEXT *c)
{
    unsigned fp = __builtin_ia32_stmxcsr();
    __builtin_ia32_ldmxcsr(0x1F80);
    for (int sig = 1; sig < 64; sig++) {
        uint64_t bit = 1ull << sig;
        if (!(pending & bit) || (blocked & bit) || !actions[sig].fn)
            continue;
        InterlockedAnd64((volatile LONG64 *)&pending, (LONG64)~bit);
        uint64_t before = blocked;
        ucontext u;
        siginfo s = {0, 0};
        to_unix(c, &u);
        blocked |= bit | actions[sig].mask;
        actions[sig].fn(sig, &s, &u);
        blocked = before;
    }
    __builtin_ia32_ldmxcsr(fp);
}

/* where a stopped game thread is sent: its registers at c */
__attribute__((noreturn)) static void on_signal(CONTEXT *c)
{
    run_pending(c);
    RtlRestoreContext(c, 0);
    __builtin_unreachable();
}

/* a stopped thread's registers, changed so that it goes on in on_signal, and from there where it was. under: the end of the stack's used part */
static void send(CONTEXT *c, DWORD64 under)
{
    CONTEXT *kept = (CONTEXT *)((under - 256 - sizeof *c) & ~63ull);
    memcpy(kept, c, sizeof *c);
    kept->ContextFlags = CONTEXT_AMD64 | CONTEXT_CONTROL | CONTEXT_INTEGER | CONTEXT_FLOATING_POINT;        /* not what can follow a CONTEXT (AVX's halves) */
    c->Rcx = (DWORD64)(uintptr_t)kept;
    c->Rsp = (DWORD64)(uintptr_t)kept - 64 - 8;              /* as after a call, with the callee's 32 bytes */
    c->Rip = (DWORD64)(uintptr_t)on_signal;
    c->EFlags &= ~0x400u;
}

static LONG CALLBACK on_exception(EXCEPTION_POINTERS *e)
{
    const EXCEPTION_RECORD *x = e->ExceptionRecord;
    CONTEXT *c = e->ContextRecord;
    int sig;
    if (GetCurrentThreadId() != game_id || (c->Rip > 0xFFFFFFFFull))
        return EXCEPTION_CONTINUE_SEARCH;                    /* Windows' and the drivers' own */
    quiet++;
    ucontext u;
    siginfo s = {1, (void *)c->Rip};
    to_unix(c, &u);
    switch (x->ExceptionCode) {
    case EXCEPTION_ACCESS_VIOLATION:
        sig = 11;
        s.si_addr = (void *)x->ExceptionInformation[1];
        u.r[REG_ERR] = 4 | (x->ExceptionInformation[0] == 1 ? 2 : 0) | (x->ExceptionInformation[0] == 8 ? 0x10 : 0);
        break;
    case EXCEPTION_INT_DIVIDE_BY_ZERO:
    case EXCEPTION_INT_OVERFLOW:
        sig = 8;
        break;
    case EXCEPTION_ILLEGAL_INSTRUCTION:
    case EXCEPTION_PRIV_INSTRUCTION:
        sig = 4;
        break;
    case EXCEPTION_SINGLE_STEP:
        sig = 5;
        break;
    default:
        quiet--;
        return EXCEPTION_CONTINUE_SEARCH;
    }
    if (!actions[sig].fn) {
        quiet--;
        return EXCEPTION_CONTINUE_SEARCH;
    }
    unsigned fp = __builtin_ia32_stmxcsr();
    __builtin_ia32_ldmxcsr(0x1F80);
    actions[sig].fn(sig, &s, &u);
    __builtin_ia32_ldmxcsr(fp);
    blocked = u.mask;
    from_unix(&u, c);
    if ((pending & ~blocked) && !(c->EFlags & 0x100) && ours(c->Rip))        /* what waited for this to be over */
        send(c, (DWORD64)(uintptr_t)__builtin_frame_address(0) - 8192);       /* c itself is on this stack, and what Windows still does */
    quiet--;
    return EXCEPTION_CONTINUE_EXECUTION;
}

static void deliver_now(void)
{
    if (GetCurrentThreadId() != game_id || !(pending & ~blocked))
        return;
    CONTEXT c;
    RtlCaptureContext(&c);
    run_pending(&c);
}

int os_kill(uintptr_t to, int sig)
{
    (void)to;
    InterlockedOr64((volatile LONG64 *)&pending, (LONG64)(1ull << sig));
    if (blocked >> sig & 1 || quiet || SuspendThread(game) == (DWORD)-1)
        return 0;
    CONTEXT c;
    c.ContextFlags = CONTEXT_ALL;
    if (GetThreadContext(game, &c) && !quiet && !(blocked >> sig & 1) && ours(c.Rip) && !(c.Rip >= veh_from && c.Rip < veh_to) && !(c.EFlags & 0x100)) {
        send(&c, c.Rsp);
        c.ContextFlags = CONTEXT_CONTROL | CONTEXT_INTEGER;
        SetThreadContext(game, &c);
    }
    ResumeThread(game);
    return 0;
}

int os_sigmask(int how, const uint64_t *set, uint64_t *old)
{
    if (GetCurrentThreadId() != game_id)
        return old ? *old = 0, 0 : 0;
    if (old)
        *old = blocked;
    blocked = how == 0 ? blocked | *set : *set;
    deliver_now();
    return 0;
}

int os_sigaction(int sig, const struct action *a, struct action *old)
{
    (void)old;
    if (!game) {
        game_id = GetCurrentThreadId();
        DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(), &game, 0, 0, DUPLICATE_SAME_ACCESS);
        const IMAGE_DOS_HEADER *d = (const IMAGE_DOS_HEADER *)&__ImageBase;
        own_end = (uintptr_t)&__ImageBase + ((const IMAGE_NT_HEADERS *)(&__ImageBase + d->e_lfanew))->OptionalHeader.SizeOfImage;
        veh_from = (uintptr_t)to_unix, veh_to = (uintptr_t)os_sigaction;                /* this section */
        timeBeginPeriod(1);
        AddVectoredExceptionHandler(1, on_exception);
    }
    actions[sig] = *a;
    return 0;
}
static GUEST void (*alarm_fn)(int);
void os_signal(int sig, GUEST void (*fn)(int))
{
    if (sig == 14)
        alarm_fn = fn;
}
static DWORD WINAPI alarm_thread(void *ms)
{
    Sleep((DWORD)(uintptr_t)ms);
    alarm_fn(14);
    return 0;
}
int os_alarm(unsigned s)
{
    CreateThread(0, 0, alarm_thread, (void *)(uintptr_t)(s * 1000), 0, 0);
    return 0;
}

/* --- threads ----------------------------------------------------------------------------------------------------------------- */

struct start { GUEST void *(*fn)(void *); void *arg; };
static DWORD WINAPI thread_main(void *p)
{
    struct start s = *(struct start *)p;
    free(p);
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_ABOVE_NORMAL);
    s.fn(s.arg);
    return 0;
}
int os_thread_create(uintptr_t *t, const void *attr, GUEST void *(*fn)(void *), void *arg)
{
    struct start *s = malloc(sizeof *s);
    (void)attr;
    s->fn = fn, s->arg = arg;
    *t = (uintptr_t)CreateThread(0, 0, thread_main, s, 0, 0);
    return *t ? 0 : -1;
}
uintptr_t os_self(void) { return GetCurrentThreadId(); }

/* os.S: calls fn on the stack that ends at top */
void os_on_stack(void *top, GUEST void (*fn)(void));
int os_swapcontext(ucontext *from, ucontext *to)
{
    NT_TIB *tib = (NT_TIB *)NtCurrentTeb();
    void *base = tib->StackBase, *limit = tib->StackLimit;
    void **dealloc = (void **)((char *)tib + 0x1478), *was = *dealloc;
    char *top = (char *)to->uc_stack.ss_sp + to->uc_stack.ss_size;
    (void)from;
    tib->StackBase = top, tib->StackLimit = to->uc_stack.ss_sp, *dealloc = to->uc_stack.ss_sp;      /* Windows looks there for a fault's handlers */
    os_on_stack(top, to->start);
    tib->StackBase = base, tib->StackLimit = limit, *dealloc = was;
    return 0;
}

int os_backtrace(void **to, int n) { return (void)to, (void)n, 0; }
int os_execv(const char *p, char *const *a) { return (void)p, (void)a, -1; }
