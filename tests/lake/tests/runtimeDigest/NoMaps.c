/* Preloaded into `lean`: once the library `RUNTIME_TEST_LAZY` names is loaded, no open of `/proc/self/maps` succeeds, as
   in a process that has no descriptor left. So neither way to list the mappings, `PROCMAP_QUERY` nor the text, works in a
   scan after that, and those before it (at startup, after the plugin's load) see them all. */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>

typedef int (*open_fn)(char const *, int, ...);

static int open_unless_maps(char const * name, char const * path, int flags, mode_t mode) {
    char const * lazy = getenv("RUNTIME_TEST_LAZY");
    if (lazy && strcmp(path, "/proc/self/maps") == 0 && dlopen(lazy, RTLD_NOW | RTLD_NOLOAD)) {
        errno = EMFILE;
        return -1;
    }
    return ((open_fn)dlsym(RTLD_NEXT, name))(path, flags, mode);
}

/* The mode is an argument only of an open that can make a file */
#define OPEN(name)                                            \
    int name(char const * path, int flags, ...) {             \
        mode_t mode = 0;                                      \
        if ((flags & O_CREAT) || (flags & O_TMPFILE) == O_TMPFILE) { \
            va_list args;                                     \
            va_start(args, flags);                            \
            mode = va_arg(args, mode_t);                      \
            va_end(args);                                     \
        }                                                     \
        return open_unless_maps(#name, path, flags, mode);    \
    }

OPEN(open)
OPEN(open64)
