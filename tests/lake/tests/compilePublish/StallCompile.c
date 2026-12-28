/* Test-only scheduling for `compilePublish`: stops a Lake process after the compile of `T.N` wrote its outputs, at one
   of two points. By default, before Lake reads that compile's contribution record: the gate fires on the first
   read-only open of a file named `N.qcontrib` (or of any file name that `$COMPILE_GATE_AT`, a comma-separated list,
   gives instead). With `$COMPILE_GATE_WRITE` set (a list of the same form), after Lake made the compile's records and
   before it writes the trace: the gate fires on the first open for writing of a file it names instead. Either open
   counts only after a read-only open of a file named `N.olean`, wherever the files are (in the build directory, or
   where else a compile writes them). The gate writes the path it stopped on to `$COMPILE_GATE.ready`, then waits until
   `$COMPILE_GATE.go` exists (at most 90 seconds). It changes no file, digest or compiler behavior. */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

static _Atomic int saw_olean = 0;
static _Atomic int fired = 0;

typedef int (*open_fn)(const char *, int, ...);
typedef int (*openat_fn)(int, const char *, int, ...);

static int named(const char *path, const char *base) {
  size_t n = strlen(path), b = strlen(base);
  return n >= b && strcmp(path + n - b, base) == 0 && (n == b || path[n - b - 1] == '/');
}

/* Whether `path` is named by one of the comma-separated file names `list`. */
static int named_any(const char *path, const char *list) {
  char one[256];
  for (const char *p = list; *p; ) {
    const char *end = strchr(p, ',');
    size_t n = end ? (size_t)(end - p) : strlen(p);
    if (n > 0 && n < sizeof(one)) {
      memcpy(one, p, n);
      one[n] = 0;
      if (named(path, one)) return 1;
    }
    if (!end) break;
    p = end + 1;
  }
  return 0;
}

static void gate(const char *path, int flags) {
  const char *base = getenv("COMPILE_GATE");
  if (!base || !path) return;
  int reading = (flags & O_ACCMODE) == O_RDONLY;
  if (reading && named(path, "N.olean")) { atomic_store(&saw_olean, 1); return; }
  const char *at = getenv("COMPILE_GATE_AT"), *wr = getenv("COMPILE_GATE_WRITE");
  int hit = wr && *wr ? !reading && named_any(path, wr) : reading && named_any(path, at && *at ? at : "N.qcontrib");
  if (!atomic_load(&saw_olean) || !hit || atomic_exchange(&fired, 1)) return;
  char ready[4096], go[4096];
  if (snprintf(ready, sizeof(ready), "%s.ready", base) >= (int)sizeof(ready) ||
      snprintf(go, sizeof(go), "%s.go", base) >= (int)sizeof(go)) return;
  int saved = errno;
  open_fn real_open = (open_fn)dlsym(RTLD_NEXT, "open");
  int fd = real_open(ready, O_WRONLY | O_CREAT | O_EXCL | O_CLOEXEC, 0600);
  if (fd < 0) { errno = saved; return; }
  (void)!write(fd, path, strlen(path));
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

static mode_t mode_arg(int flags, va_list ap) {
  if ((flags & O_CREAT) || (flags & O_TMPFILE) == O_TMPFILE) return (mode_t)va_arg(ap, int);
  return 0;
}

/* The access mode of an `fopen` mode string. */
static int fopen_flags(const char *mode) {
  if (!mode) return O_RDONLY;
  if (strchr(mode, '+')) return O_RDWR;
  return mode[0] == 'r' ? O_RDONLY : O_WRONLY;
}

int open(const char *path, int flags, ...) {
  va_list ap; va_start(ap, flags); mode_t mode = mode_arg(flags, ap); va_end(ap);
  gate(path, flags);
  return ((open_fn)dlsym(RTLD_NEXT, "open"))(path, flags, mode);
}

int open64(const char *path, int flags, ...) {
  va_list ap; va_start(ap, flags); mode_t mode = mode_arg(flags, ap); va_end(ap);
  gate(path, flags);
  return ((open_fn)dlsym(RTLD_NEXT, "open64"))(path, flags, mode);
}

int openat(int dirfd, const char *path, int flags, ...) {
  va_list ap; va_start(ap, flags); mode_t mode = mode_arg(flags, ap); va_end(ap);
  gate(path, flags);
  return ((openat_fn)dlsym(RTLD_NEXT, "openat"))(dirfd, path, flags, mode);
}

int openat64(int dirfd, const char *path, int flags, ...) {
  va_list ap; va_start(ap, flags); mode_t mode = mode_arg(flags, ap); va_end(ap);
  gate(path, flags);
  return ((openat_fn)dlsym(RTLD_NEXT, "openat64"))(dirfd, path, flags, mode);
}

FILE *fopen(const char *path, const char *mode) {
  gate(path, fopen_flags(mode));
  return ((FILE *(*)(const char *, const char *))dlsym(RTLD_NEXT, "fopen"))(path, mode);
}

FILE *fopen64(const char *path, const char *mode) {
  gate(path, fopen_flags(mode));
  return ((FILE *(*)(const char *, const char *))dlsym(RTLD_NEXT, "fopen64"))(path, mode);
}
