/*
Preloaded into Lake by save_integrity.py (LD_PRELOAD). Holds the first matching call at LAKE_TEST_HOLD_POINT:
`pin` links a staged output to its temporary pin, `cache-link` links it into the cache, and `publish` renames
it to its canonical path. LAKE_TEST_HOLD_FILE names the output's basename.

The hook publishes the link's source and destination, separated by NUL, in <LAKE_TEST_HOLD_MARKER>.held and waits for
the writer to create LAKE_TEST_HOLD_MARKER. On receipt, it renames .held to .released before letting the call proceed.
*/
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <limits.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

static atomic_int held;

/* The part of the basename following the requested staged output's name. */
static const char *staged_suffix(const char *path) {
  const char *name = getenv("LAKE_TEST_HOLD_FILE");
  if (!name || !strstr(path, "/.lake-output.")) return NULL;
  const char *base = strrchr(path, '/') + 1;
  size_t len = strlen(name);
  return strncmp(base, name, len) == 0 ? base + len : NULL;
}

static long ms_since(const struct timespec *start) {
  struct timespec now;
  clock_gettime(CLOCK_MONOTONIC, &now);
  return (now.tv_sec - start->tv_sec) * 1000 + (now.tv_nsec - start->tv_nsec) / 1000000;
}

static void hold(const char *from, const char *to) {
  if (atomic_exchange(&held, 1)) return;
  const char *marker = getenv("LAKE_TEST_HOLD_MARKER");
  char pending[PATH_MAX], note[PATH_MAX], released[PATH_MAX];
  if (!marker ||
      snprintf(pending, sizeof pending, "%s.pending", marker) >= (int)sizeof pending ||
      snprintf(note, sizeof note, "%s.held", marker) >= (int)sizeof note ||
      snprintf(released, sizeof released, "%s.released", marker) >= (int)sizeof released) return;
  int saved = errno;
  FILE *file = fopen(pending, "w");
  if (file) {
    int written = fputs(from, file) != EOF && fputc('\0', file) != EOF && fputs(to, file) != EOF;
    if (fclose(file) == 0 && written && rename(pending, note) == 0) {
      struct timespec start, tick = {0, 1000000};
      clock_gettime(CLOCK_MONOTONIC, &start);
      while (ms_since(&start) < 30000) {
        if (access(marker, F_OK) == 0) {
          rename(note, released);
          break;
        }
        nanosleep(&tick, NULL);
      }
    }
  }
  errno = saved;
}

int link(const char *from, const char *to) {
  int (*real)(const char *, const char *) = (int (*)(const char *, const char *))dlsym(RTLD_NEXT, "link");
  const char *point = getenv("LAKE_TEST_HOLD_POINT"), *suffix = staged_suffix(from);
  if (point && suffix) {
    if (strcmp(point, "pin") == 0) {
      size_t len = strlen(from);
      if (*suffix == '\0' && strncmp(to, from, len) == 0 && to[len] == '.') hold(from, to);
    } else if (strcmp(point, "cache-link") == 0) {
      const char *cache = getenv("LAKE_TEST_HOLD_CACHE");
      if (cache && (*suffix == '\0' || *suffix == '.')) {
        size_t len = strlen(cache);
        if (strncmp(to, cache, len) == 0 && to[len] == '/') hold(from, to);
      }
    }
  }
  return real(from, to);
}

int rename(const char *from, const char *to) {
  int (*real)(const char *, const char *) = (int (*)(const char *, const char *))dlsym(RTLD_NEXT, "rename");
  const char *point = getenv("LAKE_TEST_HOLD_POINT"), *suffix = staged_suffix(from);
  const char *dest = getenv("LAKE_TEST_HOLD_DEST");
  if (point && strcmp(point, "publish") == 0 && suffix && dest) {
    size_t len = strlen(to), dest_len = strlen(dest);
    if (len >= dest_len && strcmp(to + len - dest_len, dest) == 0) hold(from, to);
  }
  return real(from, to);
}
