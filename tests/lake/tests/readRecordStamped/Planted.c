/* Loaded into `lean` with `LD_PRELOAD` by test.sh. An open of a path that ends in /lib/lean/compiler-digest.verified
opens the file that PLANTED_VERIFIED names instead. With HIDE_MANIFEST=1, an open of a path that ends in
/lib/lean/compiler-digest.manifest fails as for an absent file. Each such open adds a line to the file PLANTED_LOG, so
that the test knows that the plant took effect, and so does the load of this library (`loaded`), so that the test knows
that it was loaded where no such open happened. The runtime and the record's writer open both files with `open`. */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <unistd.h>

#ifndef O_TMPFILE
#define O_TMPFILE 0
#endif

typedef int (*open_fn)(const char *, int, ...);

static int ends_with(const char * s, const char * suffix) {
    size_t n = strlen(s), m = strlen(suffix);
    return n >= m && strcmp(s + n - m, suffix) == 0;
}

static void note(const char * what, const char * path) {
    const char * log = getenv("PLANTED_LOG");
    if (!log) return;
    open_fn real = (open_fn)dlsym(RTLD_NEXT, "open");
    int fd = real(log, O_WRONLY | O_CREAT | O_APPEND | O_CLOEXEC, 0644);
    if (fd < 0) return;
    char line[4200];
    int k = snprintf(line, sizeof(line), "%s %s\n", what, path);
    if (k > 0) {
        ssize_t w = write(fd, line, (size_t)k);
        (void)w;
    }
    close(fd);
}

__attribute__((constructor)) static void loaded(void) { note("loaded", "-"); }

/* The path to open in place of `path`, or NULL for an open that must fail as for an absent file. */
static const char * planted(const char * path) {
    const char * v = getenv("PLANTED_VERIFIED");
    if (v && ends_with(path, "/lib/lean/compiler-digest.verified")) {
        note("verified", path);
        return v;
    }
    const char * h = getenv("HIDE_MANIFEST");
    if (h && strcmp(h, "1") == 0 && ends_with(path, "/lib/lean/compiler-digest.manifest")) {
        note("manifest", path);
        return NULL;
    }
    return path;
}

static int call(const char * name, const char * path, int flags, mode_t mode) {
    const char * p = planted(path);
    if (!p) {
        errno = ENOENT;
        return -1;
    }
    open_fn real = (open_fn)dlsym(RTLD_NEXT, name);
    return real(p, flags, mode);
}

#define NEEDS_MODE(flags) (((flags) & O_CREAT) != 0 || (O_TMPFILE != 0 && ((flags) & O_TMPFILE) == O_TMPFILE))

int open(const char * path, int flags, ...) {
    mode_t mode = 0;
    if (NEEDS_MODE(flags)) {
        va_list ap;
        va_start(ap, flags);
        mode = (mode_t)va_arg(ap, int);
        va_end(ap);
    }
    return call("open", path, flags, mode);
}

int open64(const char * path, int flags, ...) {
    mode_t mode = 0;
    if (NEEDS_MODE(flags)) {
        va_list ap;
        va_start(ap, flags);
        mode = (mode_t)va_arg(ap, int);
        va_end(ap);
    }
    return call("open64", path, flags, mode);
}

/* The checked forms that _FORTIFY_SOURCE uses for an `open` whose flags are not constant */
int __open_2(const char * path, int flags) { return call("open", path, flags, 0); }
int __open64_2(const char * path, int flags) { return call("open64", path, flags, 0); }
