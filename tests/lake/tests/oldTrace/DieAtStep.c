/*
Ends Lake at its DIE_AT_STEP-th step on files whose path contains DIE_IN. The steps are just before each removal, rename,
link and opening to write, and just after each opening, when the file is still empty. With NO_LINKS set, links to such
files fail, as between two disks. The processes that Lake starts inherit the library and are left alone.
(From sjawhar/lean4#59, INFRA-10062.)
*/
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <signal.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static int watched(const char *path) {
    const char *in = getenv("DIE_IN");
    return in && !strcmp(program_invocation_short_name, "lake") && strstr(path, in);
}

static void step(const char *path) {
    static int steps;
    const char *at = getenv("DIE_AT_STEP");
    if (!at || !watched(path) || __atomic_add_fetch(&steps, 1, __ATOMIC_SEQ_CST) != atoi(at)) return;
    dprintf(2, "ended at a change of %s\n", path);
    kill(getpid(), SIGKILL);
}

#define REAL(result, name, ...) \
    static result (*real)(__VA_ARGS__); \
    if (!real) real = dlsym(RTLD_NEXT, #name)

#define OPEN(name) \
    int name(const char *path, int flags, ...) { \
        REAL(int, name, const char *, int, ...); \
        va_list rest; \
        va_start(rest, flags); \
        int mode = va_arg(rest, int); \
        va_end(rest); \
        if (!(flags & (O_WRONLY | O_RDWR))) return real(path, flags, mode); \
        step(path); \
        int fd = real(path, flags, mode); \
        step(path); \
        return fd; \
    }
OPEN(open)
OPEN(open64)

int unlink(const char *path) { REAL(int, unlink, const char *); step(path); return real(path); }
int remove(const char *path) { REAL(int, remove, const char *); step(path); return real(path); }
int rename(const char *from, const char *to) { REAL(int, rename, const char *, const char *); step(to); return real(from, to); }
int link(const char *from, const char *to) {
    REAL(int, link, const char *, const char *);
    if (getenv("NO_LINKS") && watched(to)) { errno = EXDEV; return -1; }
    step(to);
    return real(from, to);
}
