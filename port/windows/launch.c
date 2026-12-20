/* launch.c: launcher.c's side of the system on Windows. home is %LOCALAPPDATA%\bangai-o. The launcher, the runtime and main are one
   program here: the game starts in it once its block is made (load.c). Compiled as ordinary Windows code but for what launcher.c calls */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <io.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define GUEST __attribute__((sysv_abi))
#undef PATH_MAX
#define PATH_MAX 4096
extern char app[2048], home[2048], beside[PATH_MAX], id[64];
GUEST char *path(const char *);
GUEST int launcher_main(int, char **), port_main(int, char **);
GUEST const char *load_block(const char *);

static PROCESS_INFORMATION child;
static HANDLE from_child, group;

static void slashes(char *s)
{
    for (; *s; s++)
        if (*s == '\\')
            *s = '/';
}

GUEST int sys_portable(int want)
{
    char p[PATH_MAX + 16];
    const char *data = getenv("LOCALAPPDATA");
    snprintf(p, sizeof p, "%s/.portable", beside);
    if (want >= 0)
        RemoveDirectoryA(home);                              /* only if it is empty */
    if (want == 1)
        CloseHandle(CreateFileA(p, GENERIC_WRITE, 0, 0, OPEN_ALWAYS, 0, 0));
    else if (want == 0)
        DeleteFileA(p);
    if (GetFileAttributesA(p) != INVALID_FILE_ATTRIBUTES) {
        snprintf(home, sizeof home, "%.2000s/bangai-o", beside);
        CreateDirectoryA(home, 0);
        HANDLE f = CreateFileA(path(".try"), GENERIC_WRITE, 0, 0, CREATE_ALWAYS, FILE_FLAG_DELETE_ON_CLOSE, 0);
        if (f != INVALID_HANDLE_VALUE) {
            CloseHandle(f);
            return 1;
        }
    }
    snprintf(home, sizeof home, "%.2000s/bangai-o", data ? data : beside);
    slashes(home);
    CreateDirectoryA(home, 0);
    return 0;
}

GUEST void sys_folders(char **argv)
{
    (void)argv;
    GetModuleFileNameA(0, beside, sizeof beside);
    slashes(beside);
    *strrchr(beside, '/') = 0;
    snprintf(app, sizeof app, "%s/app", beside);
    sys_portable(-1);
    if (_get_osfhandle(2) < 0 || GetFileType((HANDLE)_get_osfhandle(2)) == FILE_TYPE_UNKNOWN) {     /* started with no console: what it says goes into a file */
        if (freopen(path("log.txt"), "w", stderr))
            _dup2(_fileno(stderr), 2);
    }
}

GUEST void sys_first_line(const char *file, char *out, int size)
{
    char p[PATH_MAX];
    snprintf(p, sizeof p, "%s%s%s", strchr(file, ':') ? "" : app, strchr(file, ':') ? "" : "/", file);
    FILE *f = fopen(p, "r");
    if (!f || !fgets(out, size, f))
        out[0] = 0;
    if (f)
        fclose(f);
    out[strcspn(out, "\n")] = 0;
}

static int start(char *line, HANDLE output, DWORD flags)
{
    STARTUPINFOA s = {.cb = sizeof s};
    if (output)
        s.dwFlags = STARTF_USESTDHANDLES, s.hStdOutput = s.hStdError = output;
    return CreateProcessA(0, line, 0, 0, output != 0, flags, 0, 0, &s, &child);
}

GUEST void sys_play(int argc, char **argv, int window)
{
    char by[64];
    sys_first_line(path("made-by"), by, sizeof by);
    if (!id[0] || strcmp(by, id))
        return;
    if (window) {                                            /* from the beginning, for the game's places in memory to be free */
        if (start(GetCommandLineA(), 0, 0))
            exit(0);
        return;
    }
    CreateDirectoryA(path("saves"), 0);
    const char *wrong = load_block(path("bangaio"));
    if (wrong) {
        fprintf(stderr, "Bangai-O: %s\n", wrong);
        remove(path("made-by"));
        return;
    }
    char **a = calloc((size_t)argc + 5, sizeof *a), data[PATH_MAX], saves[PATH_MAX];
    snprintf(data, sizeof data, "%s", path("data")), snprintf(saves, sizeof saves, "%s", path("saves"));
    a[0] = argv[0], a[1] = "--data", a[2] = data, a[3] = "--vmu", a[4] = saves;
    memcpy(a + 5, argv + 1, (size_t)(argc - 1) * sizeof *a);
    exit(port_main(argc + 4, a));
}

GUEST int sys_forge(const char *what, const char *a, const char *b)
{
    char line[4 * PATH_MAX], v[2 * PATH_MAX];
    SECURITY_ATTRIBUTES sa = {sizeof sa, 0, TRUE};
    HANDLE end;
    if (!CreatePipe(&from_child, &end, &sa, 0))
        return 0;
    SetHandleInformation(from_child, HANDLE_FLAG_INHERIT, 0);
    const char *root = getenv("SystemRoot");
    snprintf(v, sizeof v, "%s/llvm/bin;%s/python;%s/System32", app, app, root ? root : "C:/Windows");
    SetEnvironmentVariableA("PATH", v);
    SetEnvironmentVariableA("PYTHONDONTWRITEBYTECODE", "1"), SetEnvironmentVariableA("PYTHONUTF8", "1"), SetEnvironmentVariableA("CC", "clang");
    snprintf(line, sizeof line, "\"%s/python/python.exe\" \"%s/kit/port/package/forge.py\" %s \"%s\"", app, app, what, a);
    if (b)
        snprintf(line + strlen(line), sizeof line - strlen(line), " \"%s\"", b);
    if (!group) {                                            /* what it starts ends with this program */
        JOBOBJECT_EXTENDED_LIMIT_INFORMATION l = {0};
        l.BasicLimitInformation.LimitFlags = JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE;
        group = CreateJobObjectA(0, 0);
        SetInformationJobObject(group, JobObjectExtendedLimitInformation, &l, sizeof l);
    }
    int ok = start(line, end, CREATE_NO_WINDOW | CREATE_SUSPENDED | BELOW_NORMAL_PRIORITY_CLASS);
    CloseHandle(end);
    if (!ok) {
        CloseHandle(from_child);
        return 0;
    }
    AssignProcessToJobObject(group, child.hProcess);
    ResumeThread(child.hThread);
    CloseHandle(child.hThread);
    return 1;
}

GUEST int sys_line(char *line, int size)
{
    static char kept[8192];
    static DWORD n;
    DWORD there = 0, got = 0;
    int ended = !PeekNamedPipe(from_child, 0, 0, 0, &there, 0);
    if (there && n < sizeof kept - 1 && ReadFile(from_child, kept + n, (DWORD)(sizeof kept - 1 - n) < there ? (DWORD)(sizeof kept - 1 - n) : there, &got, 0))
        n += got;
    kept[n] = 0;
    char *e = strchr(kept, '\n');
    if (!e && (n == sizeof kept - 1 || (ended && n)))
        e = kept + n - 1;
    if (e) {
        int k = (int)(e - kept);
        snprintf(line, (size_t)size, "%.*s", *e == '\n' ? k : k + 1, kept);
        line[strcspn(line, "\r")] = 0;
        n -= (DWORD)k + 1;
        memmove(kept, e + 1, n + 1);
        return -1;
    }
    if (!ended)
        return -2;
    DWORD code = 1;
    CloseHandle(from_child);
    WaitForSingleObject(child.hProcess, INFINITE);
    GetExitCodeProcess(child.hProcess, &code);
    CloseHandle(child.hProcess);
    return code ? 1 : 0;
}

GUEST void sys_stop(void) { TerminateJobObject(group, 1); }

/* what no one else took: where it was, and the addresses on the stack that are this program's or the game's */
static LONG WINAPI on_crash(EXCEPTION_POINTERS *e)
{
    const CONTEXT *c = e->ContextRecord;
    HMODULE m = 0;
    char name[MAX_PATH] = "?";
    GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT, (const char *)c->Rip, &m);
    if (m)
        GetModuleFileNameA(m, name, sizeof name);
    fprintf(stderr, "Bangai-O: stopped by %08lx at %llx (%s + %llx), about %llx; called from", e->ExceptionRecord->ExceptionCode, c->Rip, name,
            m ? c->Rip - (DWORD64)m : 0, e->ExceptionRecord->NumberParameters > 1 ? (DWORD64)e->ExceptionRecord->ExceptionInformation[1] : 0);
    const DWORD64 *s = (const DWORD64 *)(c->Rsp & ~7ull);
    for (int i = 0, n = 0; i < 600 && n < 24 && !IsBadReadPtr(s + i, 8); i++)
        if (s[i] >= 0x50000000 && s[i] < 0x61000000)
            fprintf(stderr, " %llx", s[i]), n++;
    fprintf(stderr, "\n");
    fflush(stderr);
    TerminateProcess(GetCurrentProcess(), 4);
    return 0;
}

int main(int argc, char **argv)
{
    SetUnhandledExceptionFilter(on_crash);
    return launcher_main(argc, argv);
}
