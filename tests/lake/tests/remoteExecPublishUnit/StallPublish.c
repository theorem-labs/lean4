/* Test-only scheduling for `remoteExecPublishUnit`: stops the Lake process at its first open for writing of a file
   that does not exist, whose name begins with `$PUBLISH_GATE_PREFIX` and ends with `.hash`: `writeFileHash` of a
   module's output after Lake removed the old outputs' `.hash` files and put the new outputs in the build directory, as
   it hashes them (a replay that rewrites an existing `.hash` file does not stop). It writes the file's path to
   `$PUBLISH_GATE.ready`, then waits until `$PUBLISH_GATE.go` exists (at most 120 seconds), for the test to kill it
   there. Lake's own children (the service bridge, `lean`) do not load it: it takes itself out of the environment when
   it loads. It changes no file. */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <stdarg.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

static _Atomic int fired = 0;

__attribute__((constructor)) static void unload_for_children(void) { unsetenv("LD_PRELOAD"); }

static void gate(const char *path, int writing) {
  const char *base = getenv("PUBLISH_GATE"), *prefix = getenv("PUBLISH_GATE_PREFIX");
  if (!base || !prefix || !path || !writing) return;
  const char *name = strrchr(path, '/');
  name = name ? name + 1 : path;
  size_t n = strlen(name), p = strlen(prefix);
  if (n < p + 5 || strncmp(name, prefix, p) != 0 || strcmp(name + n - 5, ".hash") != 0) return;
  if (access(path, F_OK) == 0) return;
  if (atomic_exchange(&fired, 1)) return;
  char ready[PATH_MAX], go[PATH_MAX];
  if (snprintf(ready, sizeof(ready), "%s.ready", base) >= (int)sizeof(ready) ||
      snprintf(go, sizeof(go), "%s.go", base) >= (int)sizeof(go)) return;
  int saved = errno;
  int (*real_open)(const char *, int, ...) = (int (*)(const char *, int, ...))dlsym(RTLD_NEXT, "open");
  int fd = real_open(ready, O_WRONLY | O_CREAT | O_EXCL | O_CLOEXEC, 0600);
  if (fd >= 0) { (void)!write(fd, path, strlen(path)); close(fd); }
  struct timespec start, now, nap = {0, 10000000};
  clock_gettime(CLOCK_MONOTONIC, &start);
  while (access(go, F_OK)) {
    nanosleep(&nap, NULL);
    clock_gettime(CLOCK_MONOTONIC, &now);
    if (now.tv_sec - start.tv_sec > 120) break;
  }
  errno = saved;
}

static int writes(int flags) { return (flags & O_ACCMODE) != O_RDONLY; }

static mode_t mode_arg(int flags, va_list ap) {
  if ((flags & O_CREAT) || (flags & O_TMPFILE) == O_TMPFILE) return (mode_t)va_arg(ap, int);
  return 0;
}

int open(const char *path, int flags, ...) {
  va_list ap; va_start(ap, flags); mode_t mode = mode_arg(flags, ap); va_end(ap);
  gate(path, writes(flags));
  return ((int (*)(const char *, int, ...))dlsym(RTLD_NEXT, "open"))(path, flags, mode);
}

int open64(const char *path, int flags, ...) {
  va_list ap; va_start(ap, flags); mode_t mode = mode_arg(flags, ap); va_end(ap);
  gate(path, writes(flags));
  return ((int (*)(const char *, int, ...))dlsym(RTLD_NEXT, "open64"))(path, flags, mode);
}

int openat(int dirfd, const char *path, int flags, ...) {
  va_list ap; va_start(ap, flags); mode_t mode = mode_arg(flags, ap); va_end(ap);
  gate(path, writes(flags));
  return ((int (*)(int, const char *, int, ...))dlsym(RTLD_NEXT, "openat"))(dirfd, path, flags, mode);
}

int openat64(int dirfd, const char *path, int flags, ...) {
  va_list ap; va_start(ap, flags); mode_t mode = mode_arg(flags, ap); va_end(ap);
  gate(path, writes(flags));
  return ((int (*)(int, const char *, int, ...))dlsym(RTLD_NEXT, "openat64"))(dirfd, path, flags, mode);
}

FILE *fopen(const char *path, const char *mode) {
  gate(path, mode && (mode[0] != 'r' || strchr(mode, '+')));
  return ((FILE *(*)(const char *, const char *))dlsym(RTLD_NEXT, "fopen"))(path, mode);
}

FILE *fopen64(const char *path, const char *mode) {
  gate(path, mode && (mode[0] != 'r' || strchr(mode, '+')));
  return ((FILE *(*)(const char *, const char *))dlsym(RTLD_NEXT, "fopen64"))(path, mode);
}
