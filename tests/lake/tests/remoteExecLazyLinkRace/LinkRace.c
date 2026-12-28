/*
A preload for test.sh that loses Lake's hard link of a fetched output to a concurrent fetch of the same output, on
Linux. Two jobs of one build can fetch one held import file at once; the second fetch's bridge renames its own copy
over the path when the first job is linking it. Linux's `link` looks the path up, and refuses the file it found once
the rename has taken that file's last name (`vfs_link`: an inode with no links), with ENOENT, while the path holds
the new copy.

LAKE_TEST_LINK_RACE=<suffix>: the first `link(path, new)` in which `path` ends with <suffix> and `new` is a private
name next to it (`path` followed by a suffix ending in `.tmp`, as Lake's `uniqueTmpPath` makes) first opens `path`,
then renames a copy of its bytes over `path` (with LAKE_TEST_LINK_RACE_FLIP=1, the copy's last byte flipped), then
links the file it opened, through /proc/self/fd, as `link` would have after its lookup. That link's result and errno
are appended to LAKE_TEST_LINK_RACE_LOG. A process acts once: it creates <LAKE_TEST_LINK_RACE_LOG>.done first.

Lean's `IO.FS.hardLink` calls libuv's synchronous `uv_fs_link`, which calls the C library's `link` (see
../remoteCacheRead/FileFaults.c).
*/
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

typedef int (*link_fn)(const char *, const char *);

static int ends_with(const char *s, const char *suffix) {
  size_t n = strlen(s), m = strlen(suffix);
  return n >= m && strcmp(s + n - m, suffix) == 0;
}

static int private_name(const char *path, const char *new_path) {
  size_t n = strlen(path);
  return strncmp(new_path, path, n) == 0 && new_path[n] == '.' && ends_with(new_path, ".tmp");
}

static void note(const char *log, const char *path, int rc, int err) {
  FILE *f = fopen(log, "a");
  if (f == NULL)
    return;
  fprintf(f, "%s rc=%d errno=%s\n", path, rc, rc == 0 ? "0" : (err == ENOENT ? "ENOENT" : strerror(err)));
  fclose(f);
}

/* Writes the bytes of `fd` (last byte flipped if `flip`) to a new file and renames it over `path`. */
static int replace(const char *path, int fd, int flip) {
  struct stat st;
  if (fstat(fd, &st) != 0 || st.st_size <= 0)
    return -1;
  char *buf = malloc(st.st_size);
  if (buf == NULL || pread(fd, buf, st.st_size, 0) != st.st_size) {
    free(buf);
    return -1;
  }
  if (flip)
    buf[st.st_size - 1] ^= 1;
  char tmp[4096];
  snprintf(tmp, sizeof tmp, "%s.linkrace.tmp", path);
  int out = open(tmp, O_WRONLY | O_CREAT | O_EXCL, 0600);
  int ok = out >= 0 && write(out, buf, st.st_size) == st.st_size && fchmod(out, st.st_mode & 07777) == 0;
  if (out >= 0)
    close(out);
  free(buf);
  if (!ok || rename(tmp, path) != 0) {
    unlink(tmp);
    return -1;
  }
  return 0;
}

int link(const char *path, const char *new_path) {
  link_fn real = (link_fn)dlsym(RTLD_NEXT, "link");
  const char *suffix = getenv("LAKE_TEST_LINK_RACE");
  const char *log = getenv("LAKE_TEST_LINK_RACE_LOG");
  if (suffix == NULL || *suffix == '\0' || log == NULL || !ends_with(path, suffix) || !private_name(path, new_path))
    return real(path, new_path);
  char done[4096];
  snprintf(done, sizeof done, "%s.done", log);
  int marker = open(done, O_WRONLY | O_CREAT | O_EXCL, 0600);
  if (marker < 0)
    return real(path, new_path);
  close(marker);
  int fd = open(path, O_RDONLY);
  if (fd < 0)
    return real(path, new_path);
  const char *flip = getenv("LAKE_TEST_LINK_RACE_FLIP");
  if (replace(path, fd, flip != NULL && strcmp(flip, "1") == 0) != 0) {
    close(fd);
    note(log, path, -2, errno);
    return real(path, new_path);
  }
  char proc[64];
  snprintf(proc, sizeof proc, "/proc/self/fd/%d", fd);
  int rc = linkat(AT_FDCWD, proc, AT_FDCWD, new_path, AT_SYMLINK_FOLLOW);
  int err = errno;
  close(fd);
  note(log, path, rc, err);
  errno = err;
  return rc;
}
