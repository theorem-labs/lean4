/*
Pauses Lake at its PAUSE_AT-th opening for reading of a file whose path ends with PAUSE_IN, before the file is opened:
it creates PAUSE_MARK and waits until GO_MARK exists (at most 120 s). Each such opening is logged to PAUSE_LOG as
"<count> <path>". With PAUSE_BACK, that one opening alone finds what is there while Lake is paused: once the file is
open, the path is made a link to PAUSE_BACK. Only the process named `lake` is watched; the processes it starts inherit
the library and are left alone. An `fopen` and the `open` it may make count once.
*/
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

static __thread int inside;
static __thread const char *back;

static int watched(const char *path) {
    const char *in = getenv("PAUSE_IN");
    if (!in || !path || strcmp(program_invocation_short_name, "lake")) return 0;
    size_t n = strlen(path), m = strlen(in);
    return n >= m && !strcmp(path + n - m, in);
}

static void reading(const char *path) {
    static int count;
    if (inside || !watched(path)) return;
    inside = 1;
    int k = __atomic_add_fetch(&count, 1, __ATOMIC_SEQ_CST);
    const char *log = getenv("PAUSE_LOG"), *at = getenv("PAUSE_AT");
    if (log) {
        int fd = open(log, O_WRONLY | O_APPEND | O_CREAT, 0644);
        if (fd >= 0) { dprintf(fd, "%d %s\n", k, path); close(fd); }
    }
    if (at && k == atoi(at)) {
        const char *mark = getenv("PAUSE_MARK"), *go = getenv("GO_MARK");
        if (mark) { int fd = open(mark, O_WRONLY | O_CREAT, 0644); if (fd >= 0) close(fd); }
        struct timespec tick = {0, 10 * 1000 * 1000};
        for (int i = 0; go && i < 12000 && access(go, F_OK) != 0; i++) nanosleep(&tick, NULL);
        back = getenv("PAUSE_BACK");
    }
    inside = 0;
}

static void opened(const char *path) {
    char link[4096];
    if (inside || !back) return;
    int e = errno;
    if (snprintf(link, sizeof link, "%s.back", path) >= (int)sizeof link || symlink(back, link) || rename(link, path)) {
        fprintf(stderr, "pause-at-open: cannot put %s back: %s\n", path, strerror(errno));
        abort();
    }
    back = NULL;
    errno = e;
}

#define REAL(result, name, ...) \
    static result (*real)(__VA_ARGS__); \
    if (!real) real = dlsym(RTLD_NEXT, #name)

#define OPEN(name) \
    int name(const char *path, int flags, ...) { \
        REAL(int, name, const char *, int, ...); \
        va_list rest; va_start(rest, flags); int mode = va_arg(rest, int); va_end(rest); \
        if (!(flags & (O_WRONLY | O_RDWR))) reading(path); \
        int fd = real(path, flags, mode); \
        opened(path); \
        return fd; \
    }
OPEN(open)
OPEN(open64)

#define OPENAT(name) \
    int name(int dir, const char *path, int flags, ...) { \
        REAL(int, name, int, const char *, int, ...); \
        va_list rest; va_start(rest, flags); int mode = va_arg(rest, int); va_end(rest); \
        if (!(flags & (O_WRONLY | O_RDWR))) reading(path); \
        int fd = real(dir, path, flags, mode); \
        opened(path); \
        return fd; \
    }
OPENAT(openat)
OPENAT(openat64)

#define FOPEN(name) \
    FILE *name(const char *path, const char *mode) { \
        REAL(FILE *, name, const char *, const char *); \
        if (!strpbrk(mode, "wa+")) reading(path); \
        inside++; FILE *f = real(path, mode); inside--; \
        opened(path); \
        return f; \
    }
FOPEN(fopen)
FOPEN(fopen64)
