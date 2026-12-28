/*
 * usageContracts' interposer (LD_PRELOAD), so that the row tests the shipped `lake decide`: the first open of the path
 * `PC17_HOLD_PATH` in the process writes `$PC17_HOLD_DIR/admit.started` and waits for `$PC17_HOLD_DIR/admit.go`
 * before it opens the file. Admission stats the manifest for its stamp comparison and opens it only to read its bytes,
 * so the wait falls between the stamp comparison and the read. It wraps every entry the runtime and the C library may
 * open a file by (`open`, `open64`, `openat`, `openat64`, `fopen`, `fopen64`); nothing else changes.
 */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

static int held = 0;

static void hold(const char *path) {
  const char *target = getenv("PC17_HOLD_PATH");
  const char *dir = getenv("PC17_HOLD_DIR");
  if (held || !target || !dir || !path || strcmp(path, target) != 0) return;
  held = 1;
  static int (*real_open)(const char *, int, ...);
  if (!real_open) real_open = dlsym(RTLD_NEXT, "open");
  char file[4096];
  snprintf(file, sizeof file, "%s/admit.started", dir);
  int fd = real_open(file, O_WRONLY | O_CREAT | O_TRUNC, 0644);
  if (fd >= 0) close(fd);
  snprintf(file, sizeof file, "%s/admit.go", dir);
  struct stat st;
  while (stat(file, &st) != 0) usleep(20000);
}

static mode_t mode_of(int flags, va_list ap) {
  return (flags & (O_CREAT | O_TMPFILE)) ? (mode_t)va_arg(ap, int) : 0;
}

int open(const char *path, int flags, ...) {
  va_list ap; va_start(ap, flags); mode_t m = mode_of(flags, ap); va_end(ap);
  hold(path);
  static int (*real)(const char *, int, ...);
  if (!real) real = dlsym(RTLD_NEXT, "open");
  return real(path, flags, m);
}

int open64(const char *path, int flags, ...) {
  va_list ap; va_start(ap, flags); mode_t m = mode_of(flags, ap); va_end(ap);
  hold(path);
  static int (*real)(const char *, int, ...);
  if (!real) real = dlsym(RTLD_NEXT, "open64");
  return real(path, flags, m);
}

int openat(int dirfd, const char *path, int flags, ...) {
  va_list ap; va_start(ap, flags); mode_t m = mode_of(flags, ap); va_end(ap);
  hold(path);
  static int (*real)(int, const char *, int, ...);
  if (!real) real = dlsym(RTLD_NEXT, "openat");
  return real(dirfd, path, flags, m);
}

int openat64(int dirfd, const char *path, int flags, ...) {
  va_list ap; va_start(ap, flags); mode_t m = mode_of(flags, ap); va_end(ap);
  hold(path);
  static int (*real)(int, const char *, int, ...);
  if (!real) real = dlsym(RTLD_NEXT, "openat64");
  return real(dirfd, path, flags, m);
}

FILE *fopen(const char *path, const char *mode) {
  hold(path);
  static FILE *(*real)(const char *, const char *);
  if (!real) real = dlsym(RTLD_NEXT, "fopen");
  return real(path, mode);
}

FILE *fopen64(const char *path, const char *mode) {
  hold(path);
  static FILE *(*real)(const char *, const char *);
  if (!real) real = dlsym(RTLD_NEXT, "fopen64");
  return real(path, mode);
}
