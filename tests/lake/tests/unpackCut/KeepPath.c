/*
Fails each removal of a path that ends in KEEP_PATH with EBUSY, as the kernel fails the removal of a mount point.
*/
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <stdlib.h>
#include <string.h>

static int kept(const char *path) {
    const char *keep = getenv("KEEP_PATH");
    size_t n = strlen(path), k = keep ? strlen(keep) : 0;
    return k && n >= k && !strcmp(path + n - k, keep);
}

#define KEEP(name) \
    int name(const char *path) { \
        if (kept(path)) { errno = EBUSY; return -1; } \
        int (*real)(const char *) = dlsym(RTLD_NEXT, #name); \
        return real(path); \
    }
KEEP(unlink)
KEEP(remove)
KEEP(rmdir)
