/*
Hard links that a cache on another file system refuses. CACHE names the cache's directory, and LINK_LOG a file that gets
a line for each refused link. A link between a path in CACHE and one outside it fails with EXDEV, as between two disks.
With NO_LINKS set, a link inside CACHE fails too, with EPERM, as on a file system that has no hard links.
*/
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static int in_cache(const char *path) {
    const char *cache = getenv("CACHE");
    return cache && *cache && !strncmp(path, cache, strlen(cache));
}

int link(const char *from, const char *to) {
    int inside = in_cache(from) + in_cache(to);
    int code = inside == 1 ? EXDEV : inside == 2 && getenv("NO_LINKS") ? EPERM : 0;
    if (!code) return ((int (*)(const char *, const char *))dlsym(RTLD_NEXT, "link"))(from, to);
    const char *log = getenv("LINK_LOG");
    int fd = log ? open(log, O_WRONLY | O_CREAT | O_APPEND, 0600) : -1;
    if (fd >= 0) {
        dprintf(fd, "%s %s\n", from, to);
        close(fd);
    }
    errno = code;
    return -1;
}
