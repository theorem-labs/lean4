/* Test-only scheduling for `usageCutoffArtifactCache`: stops a Lake process as it ends a restore of a module from the
   Lake cache, once it linked the module's last output into the build directory. The gate fires on the first hard link
   whose target is named `$PUBLISH_GATE_NAME` (e.g., `A.reads.json`), after the link. It writes the target to
   `$PUBLISH_GATE.ready`, then waits until `$PUBLISH_GATE.go` exists (at most 90 seconds), so that the test can kill the
   process there. It changes no file. */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdatomic.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

static _Atomic int fired = 0;

static int named(const char *path, const char *base) {
  size_t n = strlen(path), b = strlen(base);
  return n >= b && strcmp(path + n - b, base) == 0 && (n == b || path[n - b - 1] == '/');
}

static void gate(const char *target) {
  const char *base = getenv("PUBLISH_GATE"), *name = getenv("PUBLISH_GATE_NAME");
  if (!base || !name || !target || !named(target, name) || atomic_exchange(&fired, 1)) return;
  char ready[4096], go[4096];
  if (snprintf(ready, sizeof(ready), "%s.ready", base) >= (int)sizeof(ready) ||
      snprintf(go, sizeof(go), "%s.go", base) >= (int)sizeof(go)) return;
  int saved = errno;
  int fd = open(ready, O_WRONLY | O_CREAT | O_EXCL | O_CLOEXEC, 0600);
  if (fd < 0) { errno = saved; return; }
  (void)!write(fd, target, strlen(target));
  close(fd);
  struct timespec start, now, nap = {0, 10000000};
  clock_gettime(CLOCK_MONOTONIC, &start);
  while (access(go, F_OK)) {
    nanosleep(&nap, NULL);
    clock_gettime(CLOCK_MONOTONIC, &now);
    if (now.tv_sec - start.tv_sec > 90) break;
  }
  errno = saved;
}

/* Lean's `IO.FS.hardLink` (libuv's `uv_fs_link`) calls `link`; `linkat` is libuv's call on some platforms. */
int link(const char *from, const char *to) {
  int (*real)(const char *, const char *) = (int (*)(const char *, const char *))dlsym(RTLD_NEXT, "link");
  int r = real(from, to);
  if (r == 0) gate(to);
  return r;
}

int linkat(int fd1, const char *from, int fd2, const char *to, int flags) {
  int (*real)(int, const char *, int, const char *, int) =
    (int (*)(int, const char *, int, const char *, int))dlsym(RTLD_NEXT, "linkat");
  int r = real(fd1, from, fd2, to, flags);
  if (r == 0) gate(to);
  return r;
}
