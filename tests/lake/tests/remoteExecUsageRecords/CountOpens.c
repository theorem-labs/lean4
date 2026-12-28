/* Preloaded into `lake`: each file that it opens for reading by `open` is a line of $COUNT_OPENS. */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <unistd.h>

static int note(char const * path, int flags, mode_t mode, char const * name) {
    int (*real)(char const *, int, ...) = (int (*)(char const *, int, ...))dlsym(RTLD_NEXT, name);
    int fd = real(path, flags, mode);
    char exe[4096], line[4200];
    ssize_t n = readlink("/proc/self/exe", exe, sizeof exe - 1);
    char const * log = getenv("COUNT_OPENS");
    if (fd < 0 || !log || (flags & O_ACCMODE) != O_RDONLY || n < 5 || memcmp(exe + n - 5, "/lake", 5)) return fd;
    int out = real(log, O_WRONLY | O_APPEND | O_CLOEXEC);
    int k = snprintf(line, sizeof line, "%s\n", path);
    if (out < 0 || write(out, line, k) != k) abort();
    close(out);
    return fd;
}

static mode_t mode_of(int flags, va_list a) { return flags & (O_CREAT | O_TMPFILE) ? va_arg(a, mode_t) : 0; }
int open(char const * path, int flags, ...) {
    va_list a;
    va_start(a, flags);
    mode_t mode = mode_of(flags, a);
    va_end(a);
    return note(path, flags, mode, "open");
}
int open64(char const * path, int flags, ...) {
    va_list a;
    va_start(a, flags);
    mode_t mode = mode_of(flags, a);
    va_end(a);
    return note(path, flags, mode, "open64");
}
