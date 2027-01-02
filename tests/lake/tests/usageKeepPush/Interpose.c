/* Pauses a Lake process once, right after a `rename` or a hard link puts a file at a path that ends with
   `$PROBE_PART`: a part that a keep restores from the usage store (`Module.keepFromStore`), so that `test.sh` can
   change the file before Lake publishes the keep (`Module.publishKept`), or an output that Lake saves to its cache,
   which it links there from the build directory (`Cache.insertEntry`). It also pauses once after the
   `$PROBE_COUNT`th release (default: the first) of a lock on a file whose path ends with `$PROBE_UNLOCK`, as a
   module's publication lock (`Module.lockPublication`); right before the `$PROBE_COUNT`th taking of a lock on a file
   whose path ends with `$PROBE_LOCK`, so that the process does not hold that lock while it waits; or right before the
   `$PROBE_COUNT`th opening for reading of a file whose path ends with `$PROBE_READ`, as the `.hash` file of an output.

   In the `leantar` that Lake runs, which inherits the preload, it pauses once before `leantar` makes the first file
   whose path contains `$PROBE_OPEN`. A `leantar` that unpacks writes every member to a temporary file
   `.tmp<random>` in the member's directory and then renames them, so with `<directory>/.tmp` it has opened the
   archive and looked for the trace beside it, and has written nothing. A `leantar` that packs makes the archive
   before it reads the trace and the outputs.

   The pause creates the file named by `$PROBE_READY` and waits until the file named by `$PROBE_RELEASE` exists (at
   most 120 seconds). With `$PROBE_ARM`, nothing pauses before the file that it names exists.

   With `$PROBE_STALE`, a directory, a `lake` that has paused opens, for each file that it opens for reading, the file
   of the same name in that directory instead, if there is one: what it reads of such a file is then what `test.sh` put
   there, as the file was at the pause, and not what another process put in its place since.

   Used by `usageKeepPush` and `sharedBuildDir`. Build: cc -shared -fPIC -o interpose.so Interpose.c -ldl */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/file.h>
#include <unistd.h>

static int paused, unlocks, locks, reads;

static int ends_with(const char *s, const char *suffix) {
  size_t n = strlen(s), m = strlen(suffix);
  return n >= m && strcmp(s + n - m, suffix) == 0;
}

/* Pauses, once per process, if `$PROBE_READY` and `$PROBE_RELEASE` name the files to do it with. */
static void pause_once(void) {
  const char *ready = getenv("PROBE_READY"), *release = getenv("PROBE_RELEASE"), *arm = getenv("PROBE_ARM");
  if (paused || !ready || !release || (arm && access(arm, F_OK) != 0)) return;
  paused = 1;
  close(creat(ready, 0600));
  for (int i = 0; i < 120000 && access(release, F_OK) != 0; i++) usleep(1000);
}

int rename(const char *from, const char *to) {
  int rc = ((int (*)(const char *, const char *))dlsym(RTLD_NEXT, "rename"))(from, to);
  const char *part = getenv("PROBE_PART");
  if (rc == 0 && part && ends_with(to, part)) pause_once();
  return rc;
}

int link(const char *from, const char *to) {
  int rc = ((int (*)(const char *, const char *))dlsym(RTLD_NEXT, "link"))(from, to);
  const char *part = getenv("PROBE_PART");
  if (rc == 0 && part && ends_with(to, part)) pause_once();
  return rc;
}

/* Whether the path of the file open at `fd` ends with `suffix`. */
static int fd_ends_with(int fd, const char *suffix) {
  char link[64], path[4096];
  snprintf(link, sizeof(link), "/proc/self/fd/%d", fd);
  ssize_t n = readlink(link, path, sizeof(path) - 1);
  if (n <= 0) return 0;
  path[n] = 0;
  return ends_with(path, suffix);
}

/* Lean's `IO.FS.Handle.lock`, `IO.FS.Handle.tryLock` and `IO.FS.Handle.unlock`. */
int flock(int fd, int op) {
  const char *take = getenv("PROBE_LOCK"), *lock = getenv("PROBE_UNLOCK"), *count = getenv("PROBE_COUNT");
  if (take && (op & ~LOCK_NB) != LOCK_UN && fd_ends_with(fd, take) && ++locks == (count ? atoi(count) : 1))
    pause_once();
  int rc = ((int (*)(int, int))dlsym(RTLD_NEXT, "flock"))(fd, op);
  if (rc == 0 && op == LOCK_UN && lock && fd_ends_with(fd, lock) && ++unlocks == (count ? atoi(count) : 1))
    pause_once();
  return rc;
}

/* What happens before `path` is opened. The program's name is looked at because each process that Lake starts has the
   preload: a count of what Lake reads must not count what `lean` reads. */
static void before_open(const char *path, int flags) {
  const char *made = getenv("PROBE_OPEN"), *read = getenv("PROBE_READ"), *count = getenv("PROBE_COUNT");
  if ((flags & O_CREAT) && made && strstr(path, made) && strcmp(program_invocation_short_name, "leantar") == 0)
    pause_once();
  if ((flags & O_ACCMODE) == O_RDONLY && read && ends_with(path, read) &&
      strcmp(program_invocation_short_name, "lake") == 0 && ++reads == (count ? atoi(count) : 1))
    pause_once();
}

/* The file that is opened for `path`: in a `lake` that has paused, with `$PROBE_STALE`, the file of that directory that
   has the name of `path`, if there is one and `path` is opened for reading; else `path`. `buf` holds the name. */
static const char *opened(const char *path, int flags, char *buf, size_t size) {
  const char *stale = getenv("PROBE_STALE"), *name = strrchr(path, '/');
  if (!paused || !stale || !name || (flags & O_ACCMODE) != O_RDONLY ||
      strcmp(program_invocation_short_name, "lake") != 0)
    return path;
  snprintf(buf, size, "%s%s", stale, name);
  return access(buf, F_OK) == 0 ? buf : path;
}

/* Lean's `IO.FS.Handle.mk`. */
int open(const char *path, int flags, ...) {
  va_list args;
  va_start(args, flags);
  mode_t mode = flags & (O_CREAT | O_TMPFILE) ? va_arg(args, mode_t) : 0;
  va_end(args);
  before_open(path, flags);
  char buf[4096];
  const char *file = opened(path, flags, buf, sizeof(buf));
  return ((int (*)(const char *, int, ...))dlsym(RTLD_NEXT, "open"))(file, flags, mode);
}

/* The `open` of Rust's standard library, with which `leantar` makes its files. */
int open64(const char *path, int flags, ...) {
  va_list args;
  va_start(args, flags);
  mode_t mode = flags & (O_CREAT | O_TMPFILE) ? va_arg(args, mode_t) : 0;
  va_end(args);
  before_open(path, flags);
  char buf[4096];
  const char *file = opened(path, flags, buf, sizeof(buf));
  return ((int (*)(const char *, int, ...))dlsym(RTLD_NEXT, "open64"))(file, flags, mode);
}
