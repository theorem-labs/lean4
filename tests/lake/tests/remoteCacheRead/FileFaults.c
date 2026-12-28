/*
A preload for test.sh that makes chosen file-system calls fail, on Linux:
- LAKE_TEST_CROSS_DEVICE=<part>: a hard link whose new path contains <part> fails with EXDEV, as a
  link from another file system does, and each such path is appended to LAKE_TEST_CROSS_DEVICE_LOG.
  The link fails at once, before it looks for the new path's directory: Linux reports a missing
  directory (ENOENT) before EXDEV, and another system need not.
- LAKE_TEST_SMALL_FILES=<part>: once the process creates a file whose path contains <part>, it may
  write files of 16 bytes at most (SIGXFSZ ignored, so a longer write fails with EFBIG), as on a
  full disk. Its children inherit the limit.
- LAKE_TEST_SMALL_FILES_TRACE=1, beside LAKE_TEST_SMALL_FILES: writes to standard error a line for
  the creation of that file and for each `fwrite`, `fflush` and `fclose` of its stream, with the
  result and errno. A test reads it to tell a write that fails at once from one that the stream
  buffers, which fails only when the buffer is written. Standard error must not be a file, which
  the limit would cut short.
Lean's `IO.FS.hardLink` calls libuv's synchronous `uv_fs_link`, which calls the C library's `link`;
`IO.FS.Handle.mk` calls `open` (then `fdopen`), and `IO.FS.Handle.putStr`, `flush` and the handle's
finalizer call `fwrite`, `fflush` and `fclose`. This preload replaces `link`, `open` (and `open64`),
`fwrite`, `fflush` and `fclose` (see ../cacheInsertPartial/NoHardLink.c).
*/
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <signal.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/resource.h>
#include <unistd.h>

static int env_contains(const char *name, const char *path) {
  const char *part = getenv(name);
  return part != NULL && *part != '\0' && strstr(path, part) != NULL;
}

int link(const char *path, const char *new_path) {
  if (!env_contains("LAKE_TEST_CROSS_DEVICE", new_path))
    return ((int (*)(const char *, const char *))dlsym(RTLD_NEXT, "link"))(path, new_path);
  const char *log = getenv("LAKE_TEST_CROSS_DEVICE_LOG");
  if (log != NULL) {
    int fd = ((int (*)(const char *, int, ...))dlsym(RTLD_NEXT, "open"))(
      log, O_WRONLY | O_CREAT | O_APPEND, 0600);
    if (fd >= 0) {
      ssize_t n = write(fd, new_path, strlen(new_path));
      if (n >= 0)
        n = write(fd, "\n", 1);
      (void)n;
      close(fd);
    }
  }
  errno = EXDEV;
  return -1;
}

static int traced = -1;

static void trace(const char *format, ...) {
  char line[4352];
  va_list args;
  va_start(args, format);
  int n = vsnprintf(line, sizeof line, format, args);
  va_end(args);
  if (n <= 0)
    return;
  ssize_t written = write(2, line, (size_t)n < sizeof line ? (size_t)n : sizeof line - 1);
  (void)written;
}

static int is_traced(FILE *stream) {
  return traced >= 0 && stream != NULL && fileno(stream) == traced;
}

static void after_open(const char *path, int flags, int fd) {
  if (fd < 0 || !(flags & O_CREAT) || !env_contains("LAKE_TEST_SMALL_FILES", path))
    return;
  const char *tracing = getenv("LAKE_TEST_SMALL_FILES_TRACE");
  if (tracing != NULL && strcmp(tracing, "1") == 0) {
    traced = fd;
    trace("file-faults: open %s\n", path);
  }
  signal(SIGXFSZ, SIG_IGN);
  struct rlimit limit;
  getrlimit(RLIMIT_FSIZE, &limit);
  limit.rlim_cur = 16;
  setrlimit(RLIMIT_FSIZE, &limit);
}

int open(const char *path, int flags, ...) {
  va_list args;
  va_start(args, flags);
  mode_t mode = flags & O_CREAT ? va_arg(args, mode_t) : 0;
  va_end(args);
  int fd = ((int (*)(const char *, int, ...))dlsym(RTLD_NEXT, "open"))(path, flags, mode);
  after_open(path, flags, fd);
  return fd;
}

int open64(const char *path, int flags, ...) {
  va_list args;
  va_start(args, flags);
  mode_t mode = flags & O_CREAT ? va_arg(args, mode_t) : 0;
  va_end(args);
  int fd = ((int (*)(const char *, int, ...))dlsym(RTLD_NEXT, "open64"))(path, flags, mode);
  after_open(path, flags, fd);
  return fd;
}

size_t fwrite(const void *data, size_t size, size_t count, FILE *stream) {
  size_t (*real)(const void *, size_t, size_t, FILE *) =
    (size_t (*)(const void *, size_t, size_t, FILE *))dlsym(RTLD_NEXT, "fwrite");
  if (!is_traced(stream))
    return real(data, size, count, stream);
  errno = 0;
  size_t done = real(data, size, count, stream);
  int error = errno;
  if (done == count)
    trace("file-faults: fwrite %zu of %zu full\n", done * size, count * size);
  else
    trace("file-faults: fwrite %zu of %zu short %d\n", done * size, count * size, error);
  errno = error;
  return done;
}

int fflush(FILE *stream) {
  int (*real)(FILE *) = (int (*)(FILE *))dlsym(RTLD_NEXT, "fflush");
  if (!is_traced(stream))
    return real(stream);
  int result = real(stream);
  int error = errno;
  trace("file-faults: fflush %d %d\n", result, result == 0 ? 0 : error);
  errno = error;
  return result;
}

int fclose(FILE *stream) {
  int (*real)(FILE *) = (int (*)(FILE *))dlsym(RTLD_NEXT, "fclose");
  if (!is_traced(stream))
    return real(stream);
  traced = -1;
  int result = real(stream);
  int error = errno;
  trace("file-faults: fclose %d %d\n", result, result == 0 ? 0 : error);
  errno = error;
  return result;
}
