/* Fails one write of a Lake process as a full disk does: the first flush or close of a file whose path contains
   `$FAULT_PATH` writes the file's bytes, cuts the file to nothing, and returns `EOF` with `ENOSPC`. Lean's
   `IO.FS.Handle.flush` is `fflush`, and a handle's finalizer is `fclose`, whose result it ignores
   (`src/runtime/io.cpp`). Only in `lake` (`program_invocation_short_name`), not in the compiler or `lean` that it runs,
   and once per process. The fault creates the file `$FAULT_DONE`, if set, so that a row knows that it fired.

   Used by `nativeShared`. Build: cc -shared -fPIC -o fault.so Fault.c -ldl */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static int fired;

/* Whether the fault fires on `f` now: it fires once, on a file of `lake` whose path contains `$FAULT_PATH`. */
static int fires(FILE *f) {
  const char *part = getenv("FAULT_PATH");
  if (fired || !f || !part || strcmp(program_invocation_short_name, "lake") != 0) return 0;
  int fd = fileno(f);
  if (fd < 0) return 0;
  char link[64], path[4096];
  snprintf(link, sizeof(link), "/proc/self/fd/%d", fd);
  ssize_t n = readlink(link, path, sizeof(path) - 1);
  if (n <= 0) return 0;
  path[n] = 0;
  if (!strstr(path, part)) return 0;
  fired = 1;
  const char *done = getenv("FAULT_DONE");
  if (done) close(creat(done, 0600));
  return 1;
}

static int real_fflush(FILE *f) { return ((int (*)(FILE *))dlsym(RTLD_NEXT, "fflush"))(f); }

/* The disk took none of the bytes: the file is cut to nothing after they reached it */
static void lose_bytes(FILE *f) {
  real_fflush(f);
  if (ftruncate(fileno(f), 0) != 0) { /* the fault reports ENOSPC in any case */ }
}

int fflush(FILE *f) {
  if (!fires(f)) return real_fflush(f);
  lose_bytes(f);
  errno = ENOSPC;
  return EOF;
}

int fclose(FILE *f) {
  int (*real)(FILE *) = (int (*)(FILE *))dlsym(RTLD_NEXT, "fclose");
  if (!fires(f)) return real(f);
  lose_bytes(f);
  real(f);
  errno = ENOSPC;
  return EOF;
}
