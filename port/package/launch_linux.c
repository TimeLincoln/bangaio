/* launch_linux.c: launcher.c's side of the system, in the AppImage. home is $XDG_DATA_HOME/bangai-o (~/.local/share/bangai-o) */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <fcntl.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/wait.h>
#include <unistd.h>
#include "launch.h"

void sys_first_line(const char *file, char *out, int size)
{
    char p[PATH_MAX];
    snprintf(p, sizeof p, "%s%s%s", file[0] == '/' ? "" : app, file[0] == '/' ? "" : "/", file);
    FILE *f = fopen(p, "r");
    if (!f || !fgets(out, size, f))
        out[0] = 0;
    if (f)
        fclose(f);
    out[strcspn(out, "\n")] = 0;
}

/* start again with the package's libraries in reach: SDL, and where the system has no libdecor (it draws a window's frame on GNOME's
   Wayland) the package's */
static void with_libraries(char **argv)
{
    char v[PATH_MAX * 2];
    const char *old = getenv("LD_LIBRARY_PATH");
    if (getenv("BANGAIO_APP") && !strcmp(getenv("BANGAIO_APP"), app))
        return;
    setenv("BANGAIO_APP", app, 1);
    int theirs = dlopen("libdecor-0.so.0", RTLD_LAZY) != 0;
    if (!theirs)
        snprintf(v, sizeof v, "%s/lib/decor/plugins", app), setenv("LIBDECOR_PLUGIN_DIR", v, 1);
    snprintf(v, sizeof v, "%s/lib:%s/lib%s", app, app, theirs ? "" : "/decor");
    if (old && *old)
        strcat(v, ":"), strncat(v, old, PATH_MAX - 1);
    setenv("LD_LIBRARY_PATH", v, 1);
    execv("/proc/self/exe", argv);
}

int sys_portable(int want)
{
    const char *xdg = getenv("XDG_DATA_HOME"), *user = getenv("HOME");
    char p[PATH_MAX + 16];
    snprintf(p, sizeof p, "%s/.portable", beside);
    if (want >= 0)
        rmdir(home);                                         /* only if it is empty */
    if (want == 1)
        close(open(p, O_WRONLY | O_CREAT | O_CLOEXEC, 0644));
    else if (want == 0)
        unlink(p);
    if (access(p, F_OK) == 0) {
        snprintf(home, sizeof home, "%.2000s/bangai-o", beside);
        mkdir(home, 0755);
        if (access(home, W_OK) == 0)
            return 1;
        fprintf(stderr, "Bangai-O: .portable is there, but %s cannot be written to; using the home folder\n", home);
    }
    if (xdg && *xdg)
        snprintf(home, sizeof home, "%s/bangai-o", xdg);
    else
        snprintf(home, sizeof home, "%s/.local/share/bangai-o", user ? user : "");
    for (char *s = home + 1; (s = strchr(s, '/')); *s++ = '/')
        *s = 0, mkdir(home, 0755);
    mkdir(home, 0755);
    return 0;
}

void sys_folders(char **argv)
{
    const char *package = getenv("APPIMAGE");
    ssize_t n = readlink("/proc/self/exe", app, sizeof app - 1);
    for (int i = 0; i < 2 && n > 0; i++)                     /* APP/bin/launcher */
        *strrchr(app, '/') = 0;
    with_libraries(argv);
    snprintf(beside, sizeof beside, "%s", package ? package : app);
    *strrchr(beside, '/') = 0;
    sys_portable(-1);
}

void sys_play(int argc, char **argv, int window)
{
    (void)window;
    char by[64], **a = calloc((size_t)argc + 5, sizeof *a);
    sys_first_line(path("made-by"), by, sizeof by);
    if (!id[0] || strcmp(by, id))
        return;
    mkdir(path("saves"), 0755);
    a[0] = path("bangaio"), a[1] = "--data", a[2] = path("data"), a[3] = "--vmu", a[4] = path("saves");
    memcpy(a + 5, argv + 1, (size_t)(argc - 1) * sizeof *a);
    execv(a[0], a);
}

static FILE *out;                                            /* forge.py's */
static pid_t child;
int sys_forge(const char *what, const char *a, const char *b)
{
    char python[PATH_MAX], script[PATH_MAX], v[PATH_MAX];
    int p[2];
    snprintf(python, sizeof python, "%s/tools-bin/python3", app);
    snprintf(script, sizeof script, "%s/kit/port/package/forge.py", app);
    if (pipe(p) != 0)
        return 0;
    child = fork();
    if (child == 0) {
        setpgid(0, 0);
        dup2(p[1], 1), dup2(p[1], 2), close(p[0]), close(p[1]);
        snprintf(v, sizeof v, "%s/tools-bin:/usr/bin:/bin", app), setenv("PATH", v, 1);
        snprintf(v, sizeof v, "%s/tools-lib", app), setenv("LD_LIBRARY_PATH", v, 1);
        snprintf(v, sizeof v, "%s/sys/usr", app), setenv("PYTHONHOME", v, 1);
        setenv("PYTHONDONTWRITEBYTECODE", "1", 1), setenv("PYTHONUTF8", "1", 1);
        setenv("CC", "clang", 1);
        execl(python, python, script, what, a, b, (char *)0);
        _exit(127);
    }
    close(p[1]);
    fcntl(p[0], F_SETFL, O_NONBLOCK), fcntl(p[0], F_SETFD, FD_CLOEXEC);
    out = fdopen(p[0], "r");
    return 1;
}

int sys_line(char *line, int size)
{
    int status = 0;
    if (fgets(line, size, out)) {
        line[strcspn(line, "\n")] = 0;
        return -1;
    }
    if (!feof(out)) {
        clearerr(out);
        return -2;
    }
    fclose(out);
    waitpid(child, &status, 0);
    return status ? 1 : 0;
}

void sys_stop(void) { kill(-child, SIGTERM); }
