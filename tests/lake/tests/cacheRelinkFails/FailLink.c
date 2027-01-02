/*
A preload for the Linux part of cacheRelinkFails/test.sh: a hard link from a path that begins with
`$FAIL_LINK_UNDER` fails with EMLINK, as a link fails from a cache entry that already has as many
links as its file system allows. Every other link runs.
*/
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <stdlib.h>
#include <string.h>

static int blocked(const char *from) {
  const char *under = getenv("FAIL_LINK_UNDER");
  return under && *under && strncmp(from, under, strlen(under)) == 0;
}

int link(const char *from, const char *to) {
  if (blocked(from)) {
    errno = EMLINK;
    return -1;
  }
  return ((int (*)(const char *, const char *))dlsym(RTLD_NEXT, "link"))(from, to);
}

int linkat(int fromfd, const char *from, int tofd, const char *to, int flags) {
  if (blocked(from)) {
    errno = EMLINK;
    return -1;
  }
  return ((int (*)(int, const char *, int, const char *, int))dlsym(RTLD_NEXT, "linkat"))(
    fromfd, from, tofd, to, flags);
}
