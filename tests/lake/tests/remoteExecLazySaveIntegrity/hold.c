/*
Preloaded into Lake by save_integrity.py (LD_PRELOAD). It holds Lake at one step of a save until the test's writer has
changed the output, so that the writer acts before that step also on a loaded machine, where its thread can wake after
Lake has finished the save.

LAKE_TEST_HOLD_CALL names the call: `rename`, the rename pin's rename of the output (`withPinnedFile`), or `link`, the
link pin's link of its private name into the cache (`withLinkedFile`). LAKE_TEST_HOLD_FROM is the output's path relative
to the tree. The first matching call makes `<LAKE_TEST_HOLD_MARKER>.held`, so that the test can tell that Lake waited at
that step, then waits until LAKE_TEST_HOLD_MARKER exists, which the writer makes once it has acted, for at most
LAKE_TEST_HOLD_MS milliseconds by the monotonic clock; every other call goes straight to libc.
*/
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

static atomic_int held;

/* Whether the first `len` bytes of `s` end with the `n` bytes of `suffix`, starting at a path component. */
static int ends_with_component(const char *s, size_t len, const char *suffix, size_t n) {
  return len >= n && strncmp(s + len - n, suffix, n) == 0 && (len == n || n == 0 || s[len - n - 1] == '/');
}

/* `rename` takes the output itself; `link` takes a name `<output>.<suffix>` beside it. */
static int matches(const char *call, const char *from) {
  const char *want = getenv("LAKE_TEST_HOLD_CALL"), *out = getenv("LAKE_TEST_HOLD_FROM");
  if (!want || !out || strcmp(want, call) != 0) return 0;
  if (strcmp(call, "rename") == 0) return ends_with_component(from, strlen(from), out, strlen(out));
  const char *out_base = strrchr(out, '/'), *base = strrchr(from, '/');
  out_base = out_base ? out_base + 1 : out;
  base = base ? base + 1 : from;
  size_t n = strlen(out_base);
  return strncmp(base, out_base, n) == 0 && base[n] == '.' &&
         ends_with_component(from, (size_t)(base - from), out, (size_t)(out_base - out));
}

static long ms_since(const struct timespec *start) {
  struct timespec now;
  clock_gettime(CLOCK_MONOTONIC, &now);
  return (now.tv_sec - start->tv_sec) * 1000 + (now.tv_nsec - start->tv_nsec) / 1000000;
}

static void hold(const char *call, const char *from) {
  if (!matches(call, from) || atomic_exchange(&held, 1)) return;
  const char *marker = getenv("LAKE_TEST_HOLD_MARKER"), *ms = getenv("LAKE_TEST_HOLD_MS");
  if (!marker) return;
  int saved = errno;
  char note[4096];
  if (snprintf(note, sizeof note, "%s.held", marker) < (int)sizeof note) {
    int fd = open(note, O_WRONLY | O_CREAT | O_CLOEXEC, 0644);
    if (fd >= 0) close(fd);
  }
  long limit = ms ? atol(ms) : 30000;
  struct timespec start, tick = {0, 1000000};
  clock_gettime(CLOCK_MONOTONIC, &start);
  while (access(marker, F_OK) != 0 && ms_since(&start) < limit) nanosleep(&tick, NULL);
  errno = saved;
}

int rename(const char *from, const char *to) {
  static int (*real)(const char *, const char *);
  if (!real) real = (int (*)(const char *, const char *))dlsym(RTLD_NEXT, "rename");
  hold("rename", from);
  return real(from, to);
}

int link(const char *from, const char *to) {
  static int (*real)(const char *, const char *);
  if (!real) real = (int (*)(const char *, const char *))dlsym(RTLD_NEXT, "link");
  hold("link", from);
  return real(from, to);
}
