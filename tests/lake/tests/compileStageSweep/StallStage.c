/* Test-only scheduling for `compileStageSweep`: stops a Lake process in its compile of the module `$STAGE_GATE_MODULE`
   at one point of the creation of the compile's own directory (`Module.buildLean`, `<build>/stage/<module>.<…>.tmp`):
     STAGE_GATE_AT=mkdir  just after the `mkdir` of that directory, before the compile opens the lock file in it
     STAGE_GATE_AT=flock  just before the compile's first `flock` of that lock file (`<dir>/.lock`), which it has opened
   It writes the directory's path to `$STAGE_GATE.ready`, then waits until `$STAGE_GATE.go` exists (at most 120
   seconds). It fires once per process, changes no file, and calls the real function afterwards.
   With STAGE_LISTINGS=FILE, each listing of a directory named `stage` (`opendir`) adds a line to FILE. */
#define _GNU_SOURCE
#include <dirent.h>
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/file.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>

static _Atomic int fired = 0;

/* Whether `dir` is a compile directory of the module: its last component is `<module>.<…>.tmp` under a `stage`
   directory. A submodule's directory matches too; each case builds one module in the gated process. */
static int is_stage(const char *dir) {
  const char *mod = getenv("STAGE_GATE_MODULE");
  if (!mod) return 0;
  const char *base = strrchr(dir, '/');
  if (!base || base - dir < 6 || strncmp(base - 6, "/stage", 6) != 0) return 0;
  base++;
  size_t n = strlen(base), m = strlen(mod);
  return n > m + 5 && strncmp(base, mod, m) == 0 && base[m] == '.' && strcmp(base + n - 4, ".tmp") == 0;
}

static void hold(const char *dir) {
  const char *gate = getenv("STAGE_GATE");
  if (!gate || atomic_exchange(&fired, 1)) return;
  char ready[PATH_MAX], go[PATH_MAX];
  if (snprintf(ready, sizeof(ready), "%s.ready", gate) >= (int)sizeof(ready) ||
      snprintf(go, sizeof(go), "%s.go", gate) >= (int)sizeof(go)) return;
  int saved = errno;
  FILE *f = fopen(ready, "w");
  if (f) { fputs(dir, f); fclose(f); }
  struct timespec start, now, nap = {0, 10000000};
  clock_gettime(CLOCK_MONOTONIC, &start);
  while (access(go, F_OK)) {
    nanosleep(&nap, NULL);
    clock_gettime(CLOCK_MONOTONIC, &now);
    if (now.tv_sec - start.tv_sec > 120) break;
  }
  errno = saved;
}

static int at(const char *where) {
  const char *a = getenv("STAGE_GATE_AT");
  return a && strcmp(a, where) == 0;
}

int mkdir(const char *path, mode_t mode) {
  int r = ((int (*)(const char *, mode_t))dlsym(RTLD_NEXT, "mkdir"))(path, mode);
  if (r == 0 && at("mkdir") && is_stage(path)) hold(path);
  return r;
}

int flock(int fd, int op) {
  if (at("flock") && (op & LOCK_EX)) {
    char link[64], path[PATH_MAX];
    snprintf(link, sizeof(link), "/proc/self/fd/%d", fd);
    ssize_t n = readlink(link, path, sizeof(path) - 1);
    if (n > 6) {
      path[n] = 0;
      if (strcmp(path + n - 6, "/.lock") == 0) {
        path[n - 6] = 0;
        if (is_stage(path)) hold(path);
      }
    }
  }
  return ((int (*)(int, int))dlsym(RTLD_NEXT, "flock"))(fd, op);
}

DIR *opendir(const char *path) {
  const char *log = getenv("STAGE_LISTINGS");
  size_t n = strlen(path);
  if (log && n > 6 && strcmp(path + n - 6, "/stage") == 0) {
    FILE *f = fopen(log, "a");
    if (f) { fprintf(f, "%s\n", path); fclose(f); }
  }
  return ((DIR *(*)(const char *))dlsym(RTLD_NEXT, "opendir"))(path);
}
