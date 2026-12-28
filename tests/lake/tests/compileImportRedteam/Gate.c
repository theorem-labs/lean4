/* Test-only scheduling: hold a Lake filesystem operation before or after it, without changing its return value.
   The process and path of each hit are retained. A separate writer performs every mutation. */
#define _GNU_SOURCE
#define _LARGEFILE64_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>
#include <uv.h>

static _Atomic int hits;
static __thread int inside;
static void gate(const char *op, const char *path, int after) {
  if (inside || !path) return;
  const char *want = getenv("IDENTITY_GATE_OP"), *suffix = getenv("IDENTITY_GATE_SUFFIX");
  const char *base = getenv("IDENTITY_GATE"), *phase = getenv("IDENTITY_GATE_AFTER");
  if (!want || !suffix || !base || strcmp(op, want) || after != (phase && atoi(phase))) return;
  size_t n = strlen(path), s = strlen(suffix);
  if (n < s || strcmp(path + n - s, suffix)) return;
  int nth = getenv("IDENTITY_GATE_NTH") ? atoi(getenv("IDENTITY_GATE_NTH")) : 1;
  if (atomic_fetch_add(&hits, 1) + 1 != nth) return;
  inside = 1;
  int saved = errno;
  char ready[4096], go[4096];
  snprintf(ready, sizeof ready, "%s.ready", base);
  snprintf(go, sizeof go, "%s.go", base);
  int fd = open(ready, O_CREAT | O_EXCL | O_WRONLY | O_CLOEXEC, 0600);
  if (fd >= 0) {
    dprintf(fd, "%ld %s %s %s\n", (long)getpid(), op, after ? "after" : "before", path);
    close(fd);
    struct timespec start, now, nap = {0, 10000000};
    clock_gettime(CLOCK_MONOTONIC, &start);
    while (access(go, F_OK)) {
      nanosleep(&nap, NULL);
      clock_gettime(CLOCK_MONOTONIC, &now);
      if (now.tv_sec - start.tv_sec > 60) break;
    }
  }
  errno = saved;
  inside = 0;
}

/* After the held operation, wait IDENTITY_PAUSE_MS: Lake then looks at the file when its last change is no longer recent,
   and a check that only distrusts a recent change says nothing of the write that the test made. */
static void pause_after(const char *op, const char *path) {
  static _Atomic int paused;
  const char *want = getenv("IDENTITY_GATE_OP"), *suffix = getenv("IDENTITY_GATE_SUFFIX");
  const char *ms = getenv("IDENTITY_PAUSE_MS");
  if (inside || !want || !suffix || !ms || strcmp(op, want) || !atomic_load(&hits)) return;
  size_t n = strlen(path), s = strlen(suffix);
  if (n < s || strcmp(path + n - s, suffix) || atomic_exchange(&paused, 1)) return;
  int saved = errno;
  struct timespec nap = {atoi(ms) / 1000, atoi(ms) % 1000 * 1000000L};
  nanosleep(&nap, NULL);
  fprintf(stderr, "PAUSE %s ms after %s of %s\n", ms, op, path);
  errno = saved;
}

/* Optional filesystem model: the B artifact reports one-minute timestamp resolution. */
static int coarse_path(const char *path) {
  const char *suffix = getenv("IDENTITY_COARSE_SUFFIX");
  if (!suffix || !path) return 0;
  size_t n = strlen(path), s = strlen(suffix);
  return n >= s && strcmp(path + n - s, suffix) == 0;
}
static int coarse_fd(int fd) {
  char link[64], path[4096];
  snprintf(link, sizeof link, "/proc/self/fd/%d", fd);
  ssize_t n = readlink(link, path, sizeof(path) - 1);
  if (n < 0) return 0;
  path[n] = 0;
  return coarse_path(path);
}
#define COARSE_STAT(buf) do { \
  (buf)->st_mtim.tv_sec = (buf)->st_mtim.tv_sec / 60 * 60; (buf)->st_mtim.tv_nsec = 0; \
  (buf)->st_ctim.tv_sec = (buf)->st_ctim.tv_sec / 60 * 60; (buf)->st_ctim.tv_nsec = 0; \
} while (0)

int chmod(const char *path, mode_t mode) {
  int (*real)(const char *, mode_t) = dlsym(RTLD_NEXT, "chmod");
  gate("chmod", path, 0); int r = real(path, mode); gate("chmod", path, 1); return r;
}
int rename(const char *from, const char *to) {
  int (*real)(const char *, const char *) = dlsym(RTLD_NEXT, "rename");
  gate("rename-from", from, 0); gate("rename", to, 0);
  int r = real(from, to);
  gate("rename-from", from, 1); gate("rename", to, 1); pause_after("rename", to); return r;
}
int link(const char *from, const char *to) {
  int (*real)(const char *, const char *) = dlsym(RTLD_NEXT, "link");
  const char *force_copy = getenv("IDENTITY_FORCE_COPY");
  size_t n = strlen(to);
  if (force_copy && strcmp(force_copy, "1") == 0 && n >= 9 && strcmp(to + n - 9, "T/B.olean") == 0) {
    errno = EXDEV; return -1;
  }
  gate("link-from", from, 0); gate("link", to, 0);
  int r = real(from, to);
  gate("link-from", from, 1); gate("link", to, 1); pause_after("link", to); return r;
}
int stat(const char *path, struct stat *buf) {
  int (*real)(const char *, struct stat *) = dlsym(RTLD_NEXT, "stat");
  gate("stat", path, 0); int r = real(path, buf);
  if (!r && coarse_path(path)) COARSE_STAT(buf);
  gate("stat", path, 1); return r;
}
int stat64(const char *path, struct stat64 *buf) {
  int (*real)(const char *, struct stat64 *) = dlsym(RTLD_NEXT, "stat64");
  gate("stat", path, 0); int r = real(path, buf);
  if (!r && coarse_path(path)) COARSE_STAT(buf);
  gate("stat", path, 1); return r;
}
int statx(int fd, const char *path, int flags, unsigned mask, struct statx *buf) {
  int (*real)(int, const char *, int, unsigned, struct statx *) = dlsym(RTLD_NEXT, "statx");
  gate("stat", path, 0); int r = real(fd, path, flags, mask, buf);
  if (!r && coarse_path(path)) {
    buf->stx_mtime.tv_sec = buf->stx_mtime.tv_sec / 60 * 60; buf->stx_mtime.tv_nsec = 0;
    buf->stx_ctime.tv_sec = buf->stx_ctime.tv_sec / 60 * 60; buf->stx_ctime.tv_nsec = 0;
  }
  gate("stat", path, 1); return r;
}
FILE *fopen64(const char *path, const char *mode) {
  FILE *(*real)(const char *, const char *) = dlsym(RTLD_NEXT, "fopen64");
  gate("fopen", path, 0); FILE *r = real(path, mode); gate("fopen", path, 1); return r;
}
FILE *fopen(const char *path, const char *mode) {
  FILE *(*real)(const char *, const char *) = dlsym(RTLD_NEXT, "fopen");
  gate("fopen", path, 0); FILE *r = real(path, mode); gate("fopen", path, 1); return r;
}
int fstat(int fd, struct stat *buf) {
  int (*real)(int, struct stat *) = dlsym(RTLD_NEXT, "fstat");
  int r = real(fd, buf); if (!r && coarse_fd(fd)) COARSE_STAT(buf); return r;
}
int fstat64(int fd, struct stat64 *buf) {
  int (*real)(int, struct stat64 *) = dlsym(RTLD_NEXT, "fstat64");
  int r = real(fd, buf); if (!r && coarse_fd(fd)) COARSE_STAT(buf); return r;
}
int uv_fs_stat(uv_loop_t *loop, uv_fs_t *req, const char *path, uv_fs_cb cb) {
  int (*real)(uv_loop_t *, uv_fs_t *, const char *, uv_fs_cb) = dlsym(RTLD_NEXT, "uv_fs_stat");
  int r = real(loop, req, path, cb);
  if (!r && !cb && coarse_path(path)) COARSE_STAT(&req->statbuf);
  return r;
}
