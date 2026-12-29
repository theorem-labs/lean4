/*
Logs each opening for reading of a file whose path ends with one of the endings in OPEN_ENDS (separated by ":") to
OPEN_LOG, as "<thread> <path>". Only the process named `lake` is watched; the processes it starts inherit the library
and are left alone. An `fopen` and the `open` it may make count once.
*/
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static __thread int inside;

static int watched(const char *path) {
    const char *end = getenv("OPEN_ENDS");
    if (!end || !path || strcmp(program_invocation_short_name, "lake")) return 0;
    size_t n = strlen(path);
    while (*end) {
        size_t m = strcspn(end, ":");
        if (m && n >= m && !strncmp(path + n - m, end, m)) return 1;
        end += m + (end[m] == ':');
    }
    return 0;
}

static void reading(const char *path) {
    const char *log = getenv("OPEN_LOG");
    if (inside || !log || !watched(path)) return;
    int e = errno;
    inside = 1;
    int fd = open(log, O_WRONLY | O_APPEND | O_CREAT, 0644);
    if (fd >= 0) { dprintf(fd, "%d %s\n", gettid(), path); close(fd); }
    inside = 0;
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
        return real(path, flags, mode); \
    }
OPEN(open)
OPEN(open64)

#define OPENAT(name) \
    int name(int dir, const char *path, int flags, ...) { \
        REAL(int, name, int, const char *, int, ...); \
        va_list rest; va_start(rest, flags); int mode = va_arg(rest, int); va_end(rest); \
        if (!(flags & (O_WRONLY | O_RDWR))) reading(path); \
        return real(dir, path, flags, mode); \
    }
OPENAT(openat)
OPENAT(openat64)

#define FOPEN(name) \
    FILE *name(const char *path, const char *mode) { \
        REAL(FILE *, name, const char *, const char *); \
        if (!strpbrk(mode, "wa+")) reading(path); \
        inside++; FILE *f = real(path, mode); inside--; \
        return f; \
    }
FOPEN(fopen)
FOPEN(fopen64)
