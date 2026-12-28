/*
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

lake-launch: the launcher of every Lean action that Lake sends to the build service.

Usage:
  lake-launch [NAME=VALUE]... [--require-compiler DIGEST] -- PROGRAM [ARG]...
  lake-launch [NAME=VALUE]... [--require-compiler DIGEST] --messages MESSAGES DIGESTS [--hashes HASHES] --
    PROGRAM [ARG]...

It is one statically linked file, with no interpreter and no shared library, so that what runs before `lean` on a
worker is this file alone, whose bytes Lake stages as an action input and binds in the compile's identity. It clears the
environment it inherits (the worker's own variables) and runs PROGRAM with exactly the NAME=VALUE variables given, in
that order.

With `--require-compiler` it exits with 79, before PROGRAM starts, unless PROGRAM is `<toolchain>/bin/<name>` of a
toolchain whose `lib/lean/compiler-digest` is DIGEST (64 lowercase hex digits): two builds of one commit have the same
githash, and the compiler digest tells them apart. The check is here and not in `lean`, because an older `lean` answers
an option it does not know as it answers a compile error, and the build service stores failed actions.

No option holds a `=`, and no variable's name starts with `-`: a launcher that does not know an option must refuse it, not
take it for a variable and start PROGRAM without what it asks for.

Without `--messages` it replaces itself with PROGRAM, whose exit is the action's.

With `--messages` it writes the two files that `lean_messages.py MESSAGES DIGESTS PROGRAM ARG...` writes, byte for
byte. PROGRAM's standard output goes to MESSAGES, which is then copied to this program's standard output; standard
error passes through; the exit status is PROGRAM's, or 128+N when signal N ended it. When PROGRAM exits with 0, DIGESTS
gets the SHA-256 and size of each file it wrote, by kind (`olean`, `ilean` and `c` from `-o`, `-i` and `-c`; beside
an `.olean`, `olean_server`, `olean_private`, `ir_sig` and `ir` where they exist; and `messages`), as
`"<sha256>:<size>"`, in compact JSON sorted by kind. Each file is written whole or not at all: to a temporary file
beside it, renamed onto its path. An error while writing them exits non-zero (1 when PROGRAM succeeded), with no partial
file. No file is flushed to disk: a machine that crashes loses the action with its files, and the service takes an
output by the digest of the bytes it reads after this program's exit.

With `--hashes`, HASHES gets the line `lake-hashes 1`, then a line for each of those files but `messages`: its path,
`<sha256>/<size>` and the hash Lake takes of a file (`hash` of its bytes as a `ByteArray`, in decimal), with tabs
between them. All of a line is of the same bytes in memory, read once, so it says of the file with that SHA-256 and size
what its Lake hash is, whatever the file at that path holds later. Lake takes a line's hash only for an output that the
build service recorded with the same SHA-256 and size (`Lake.Module.heldOutputHashes`). A process that PROGRAM leaves
running could write another HASHES, as it could write another output.
*/
#define _GNU_SOURCE
#include <errno.h>
#include <fcntl.h>
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

/* SHA-256 (FIPS 180-4) */

typedef struct {
  uint32_t h[8];
  uint64_t len;
  unsigned char buf[64];
  size_t used;
} sha256_ctx;

static const uint32_t K[64] = {
  0x428a2f98, 0x71374491, 0xb5c0fbcf, 0xe9b5dba5, 0x3956c25b, 0x59f111f1, 0x923f82a4, 0xab1c5ed5,
  0xd807aa98, 0x12835b01, 0x243185be, 0x550c7dc3, 0x72be5d74, 0x80deb1fe, 0x9bdc06a7, 0xc19bf174,
  0xe49b69c1, 0xefbe4786, 0x0fc19dc6, 0x240ca1cc, 0x2de92c6f, 0x4a7484aa, 0x5cb0a9dc, 0x76f988da,
  0x983e5152, 0xa831c66d, 0xb00327c8, 0xbf597fc7, 0xc6e00bf3, 0xd5a79147, 0x06ca6351, 0x14292967,
  0x27b70a85, 0x2e1b2138, 0x4d2c6dfc, 0x53380d13, 0x650a7354, 0x766a0abb, 0x81c2c92e, 0x92722c85,
  0xa2bfe8a1, 0xa81a664b, 0xc24b8b70, 0xc76c51a3, 0xd192e819, 0xd6990624, 0xf40e3585, 0x106aa070,
  0x19a4c116, 0x1e376c08, 0x2748774c, 0x34b0bcb5, 0x391c0cb3, 0x4ed8aa4a, 0x5b9cca4f, 0x682e6ff3,
  0x748f82ee, 0x78a5636f, 0x84c87814, 0x8cc70208, 0x90befffa, 0xa4506ceb, 0xbef9a3f7, 0xc67178f2};

#define ROR(x, n) (((x) >> (n)) | ((x) << (32 - (n))))

static void sha256_block(sha256_ctx *c, const unsigned char *p) {
  uint32_t w[64];
  for (int i = 0; i < 16; i++)
    w[i] = (uint32_t)p[4 * i] << 24 | (uint32_t)p[4 * i + 1] << 16 | (uint32_t)p[4 * i + 2] << 8 | p[4 * i + 3];
  for (int i = 16; i < 64; i++) {
    uint32_t s0 = ROR(w[i - 15], 7) ^ ROR(w[i - 15], 18) ^ (w[i - 15] >> 3);
    uint32_t s1 = ROR(w[i - 2], 17) ^ ROR(w[i - 2], 19) ^ (w[i - 2] >> 10);
    w[i] = w[i - 16] + s0 + w[i - 7] + s1;
  }
  uint32_t a = c->h[0], b = c->h[1], d0 = c->h[2], d = c->h[3], e = c->h[4], f = c->h[5], g = c->h[6], h = c->h[7];
  for (int i = 0; i < 64; i++) {
    uint32_t t1 = h + (ROR(e, 6) ^ ROR(e, 11) ^ ROR(e, 25)) + ((e & f) ^ (~e & g)) + K[i] + w[i];
    uint32_t t2 = (ROR(a, 2) ^ ROR(a, 13) ^ ROR(a, 22)) + ((a & b) ^ (a & d0) ^ (b & d0));
    h = g; g = f; f = e; e = d + t1; d = d0; d0 = b; b = a; a = t1 + t2;
  }
  c->h[0] += a; c->h[1] += b; c->h[2] += d0; c->h[3] += d;
  c->h[4] += e; c->h[5] += f; c->h[6] += g; c->h[7] += h;
}

static void sha256_init(sha256_ctx *c) {
  static const uint32_t init[8] = {0x6a09e667, 0xbb67ae85, 0x3c6ef372, 0xa54ff53a,
                                   0x510e527f, 0x9b05688c, 0x1f83d9ab, 0x5be0cd19};
  memcpy(c->h, init, sizeof init);
  c->len = 0;
  c->used = 0;
}

static void sha256_update(sha256_ctx *c, const unsigned char *p, size_t n) {
  c->len += n;
  while (n > 0) {
    size_t take = 64 - c->used < n ? 64 - c->used : n;
    memcpy(c->buf + c->used, p, take);
    c->used += take;
    p += take;
    n -= take;
    if (c->used == 64) {
      sha256_block(c, c->buf);
      c->used = 0;
    }
  }
}

static void sha256_hex(sha256_ctx *c, char out[65]) {
  uint64_t bits = c->len * 8;
  unsigned char pad = 0x80;
  sha256_update(c, &pad, 1);
  unsigned char zero = 0;
  while (c->used != 56) sha256_update(c, &zero, 1);
  unsigned char lenb[8];
  for (int i = 0; i < 8; i++) lenb[i] = (unsigned char)(bits >> (56 - 8 * i));
  sha256_update(c, lenb, 8);
  for (int i = 0; i < 8; i++) sprintf(out + 8 * i, "%08x", c->h[i]);
  out[64] = 0;
}

/* MurmurHash64A, as Lean's runtime computes it (`src/runtime/hash.cpp`): with the seed 11 it is `hash` of a `ByteArray`
(`lean_byte_array_hash`). Lean reads the 8-byte blocks in the machine's byte order, little-endian on every machine it
supports. */
static uint64_t lean_byte_hash(const unsigned char *p, size_t len) {
  const uint64_t m = 0xc6a4a7935bd1e995u;
  uint64_t h = 11 ^ ((uint64_t)len * m);
  const unsigned char *end = p + (len / 8) * 8;
  for (; p != end; p += 8) {
    uint64_t k;
    memcpy(&k, p, 8);
    k *= m;
    k ^= k >> 47;
    k *= m;
    h ^= k;
    h *= m;
  }
  size_t left = len & 7;
  if (left) {
    for (size_t i = 0; i < left; i++) h ^= (uint64_t)p[i] << (8 * i);
    h *= m;
  }
  h ^= h >> 47;
  h *= m;
  h ^= h >> 47;
  return h;
}

/* Files */

static const char *prog = "lake-launch";

static int fail(const char *what, const char *path) {
  fprintf(stderr, "%s: %s: %s\n", prog, what, path ? path : "");
  return -1;
}

/* The SHA-256, size and Lake hash of the bytes of one file. */
typedef struct {
  char sha256[65];
  uint64_t size;
  uint64_t hash;
} file_hashes;

/* Reads the file at `path` once, whole, and takes its hashes; -1 on an error, which it reports. */
static int hash_file(const char *path, file_hashes *out) {
  int fd = open(path, O_RDONLY | O_CLOEXEC);
  if (fd < 0) return fail(strerror(errno), path);
  struct stat st;
  size_t cap = fstat(fd, &st) == 0 && st.st_size > 0 ? (size_t)st.st_size + 1 : 1 << 16;
  size_t size = 0;
  unsigned char *buf = malloc(cap);
  for (;;) {
    if (buf && size == cap) {
      unsigned char *more = realloc(buf, cap *= 2);
      if (!more) free(buf);
      buf = more;
    }
    if (!buf) {
      close(fd);
      return fail(strerror(ENOMEM), path);
    }
    ssize_t n = read(fd, buf + size, cap - size);
    if (n < 0) {
      if (errno == EINTR) continue;
      int e = errno;
      free(buf);
      close(fd);
      return fail(strerror(e), path);
    }
    if (n == 0) break;
    size += (size_t)n;
  }
  close(fd);
  sha256_ctx c;
  sha256_init(&c);
  sha256_update(&c, buf, size);
  sha256_hex(&c, out->sha256);
  out->size = size;
  out->hash = lean_byte_hash(buf, size);
  free(buf);
  return 0;
}

/* A temporary file beside `path` (`.<name>.XXXXXX` in its directory), opened for writing; its name goes to `tmp`. */
static int temp_beside(const char *path, char *tmp, size_t cap) {
  const char *slash = strrchr(path, '/');
  int n;
  if (slash)
    n = snprintf(tmp, cap, "%.*s/.%s.XXXXXX", (int)(slash - path), path, slash + 1);
  else
    n = snprintf(tmp, cap, "./.%s.XXXXXX", path);
  if (n < 0 || (size_t)n >= cap) {
    errno = ENAMETOOLONG;
    return fail(strerror(errno), path);
  }
  int fd = mkostemp(tmp, O_CLOEXEC);
  if (fd < 0) return fail(strerror(errno), tmp);
  return fd;
}

/* Closes `fd` (a temporary file at `tmp`) and renames it onto `path`; removes it on an error. */
static int publish(int fd, const char *tmp, const char *path) {
  if (close(fd) != 0) {
    int e = errno;
    unlink(tmp);
    return fail(strerror(e), tmp);
  }
  if (rename(tmp, path) != 0) {
    int e = errno;
    unlink(tmp);
    return fail(strerror(e), path);
  }
  return 0;
}

static int write_all(int fd, const char *p, size_t n) {
  while (n > 0) {
    ssize_t w = write(fd, p, n);
    if (w < 0) {
      if (errno == EINTR) continue;
      return -1;
    }
    p += w;
    n -= (size_t)w;
  }
  return 0;
}

/* Writes the `n` bytes at `p` to `path`, whole or not at all; -1 on an error, which it reports. */
static int write_file(const char *path, const char *p, size_t n) {
  char tmp[4096];
  int fd = temp_beside(path, tmp, sizeof tmp);
  if (fd < 0) return -1;
  if (write_all(fd, p, n) != 0) {
    int e = errno;
    close(fd);
    unlink(tmp);
    return fail(strerror(e), tmp);
  }
  return publish(fd, tmp, path);
}

/* Copies the file at `path` to standard output. */
static int copy_to_stdout(const char *path) {
  int fd = open(path, O_RDONLY | O_CLOEXEC);
  if (fd < 0) return fail(strerror(errno), path);
  char buf[1 << 16];
  for (;;) {
    ssize_t n = read(fd, buf, sizeof buf);
    if (n < 0) {
      if (errno == EINTR) continue;
      int e = errno;
      close(fd);
      return fail(strerror(e), path);
    }
    if (n == 0) break;
    if (write_all(1, buf, (size_t)n) != 0) {
      int e = errno;
      close(fd);
      return fail(strerror(e), "standard output");
    }
  }
  close(fd);
  return 0;
}

/* The digests record */

typedef struct {
  const char *kind;
  char *path;
} output;

static int by_kind(const void *a, const void *b) {
  return strcmp(((const output *)a)->kind, ((const output *)b)->kind);
}

/* `os.path.join(cwd or "", path)`: `path` itself when it is absolute or `cwd` is empty. */
static char *join(const char *cwd, const char *path) {
  if (!cwd || !*cwd || path[0] == '/') return strdup(path);
  size_t a = strlen(cwd), b = strlen(path);
  int sep = cwd[a - 1] != '/';
  char *p = malloc(a + (size_t)sep + b + 1);
  memcpy(p, cwd, a);
  if (sep) p[a] = '/';
  memcpy(p + a + sep, path, b + 1);
  return p;
}

/* The files PROGRAM wrote, by kind, as `lean_messages.py`'s `outputs` finds them, sorted by kind; with `cwd`, the
paths after `-o`, `-i` and `-c` are relative to it. */
static size_t outputs(int argc, char **argv, const char *messages, const char *cwd, output *out) {
  static const char *flags[3][2] = {{"-o", "olean"}, {"-i", "ilean"}, {"-c", "c"}};
  static const char *beside[4][2] = {{"olean_server", ".olean.server"}, {"olean_private", ".olean.private"},
                                     {"ir_sig", ".ir.sig"}, {"ir", ".ir"}};
  size_t n = 0;
  const char *olean = NULL;
  for (int f = 0; f < 3; f++) {
    /* the first occurrence of the flag that is not the last argument, as `flag in argv[:-1]` and `argv.index` */
    for (int i = 0; i + 1 < argc; i++) {
      if (strcmp(argv[i], flags[f][0]) == 0) {
        out[n].kind = flags[f][1];
        out[n].path = join(cwd, argv[i + 1]);
        if (f == 0) olean = out[n].path;
        n++;
        break;
      }
    }
  }
  size_t len = olean ? strlen(olean) : 0;
  if (olean && len >= 6 && strcmp(olean + len - 6, ".olean") == 0) {
    for (int b = 0; b < 4; b++) {
      size_t cap = len - 6 + strlen(beside[b][1]) + 1;
      char *p = malloc(cap);
      snprintf(p, cap, "%.*s%s", (int)(len - 6), olean, beside[b][1]);
      struct stat st;
      if (stat(p, &st) == 0) {
        out[n].kind = beside[b][0];
        out[n].path = p;
        n++;
      } else {
        free(p);
      }
    }
  }
  out[n].kind = "messages";
  out[n].path = strdup(messages);
  n++;
  qsort(out, n, sizeof *out, by_kind);
  return n;
}

/* Runs PROGRAM with `envp` (in `cwd`, if any), its standard output to MESSAGES; writes DIGESTS, and HASHES if any, when
it exits with 0. */
static int run_with_messages(const char *messages, const char *digests, const char *hashes, const char *cwd,
                             char **argv, int argc, char **envp) {
  char tmp[4096];
  int fd = temp_beside(messages, tmp, sizeof tmp);
  if (fd < 0) return 1;
  /* A pipe that the child closes on a successful exec, or writes the exec's errno to */
  int report[2];
  if (pipe2(report, O_CLOEXEC) != 0) {
    int e = errno;
    close(fd);
    unlink(tmp);
    fail(strerror(e), "pipe");
    return 1;
  }
  pid_t pid = fork();
  if (pid < 0) {
    int e = errno;
    close(fd);
    unlink(tmp);
    fail(strerror(e), "fork");
    return 1;
  }
  if (pid == 0) {
    close(report[0]);
    if (dup2(fd, 1) < 0 || (cwd && chdir(cwd) != 0)) {
      int e = errno;
      (void)!write(report[1], &e, sizeof e);
      _exit(127);
    }
    execve(argv[0], argv, envp);
    int e = errno;
    (void)!write(report[1], &e, sizeof e);
    _exit(127);
  }
  close(report[1]);
  int exec_errno = 0;
  ssize_t got;
  do got = read(report[0], &exec_errno, sizeof exec_errno); while (got < 0 && errno == EINTR);
  close(report[0]);
  int wstatus = 0;
  while (waitpid(pid, &wstatus, 0) < 0) {
    if (errno != EINTR) {
      int e = errno;
      close(fd);
      unlink(tmp);
      fail(strerror(e), "waitpid");
      return 1;
    }
  }
  if (got == (ssize_t)sizeof exec_errno) {
    /* PROGRAM never ran: as `lean_messages.py`, no file and exit 1 */
    close(fd);
    unlink(tmp);
    fail(strerror(exec_errno), argv[0]);
    return 1;
  }
  int status = WIFEXITED(wstatus) ? WEXITSTATUS(wstatus) : WIFSIGNALED(wstatus) ? 128 + WTERMSIG(wstatus) : 1;
  /* As `lean_messages.py`, which keeps the raw negative code of a signal death until its last line: an error after
  such a death exits 1, not 128+N. */
  int on_error = WIFEXITED(wstatus) && status > 0 ? status : 1;
  if (publish(fd, tmp, messages) != 0) return on_error;
  if (copy_to_stdout(messages) != 0) return on_error;
  if (status != 0) return status;
  output outs[16];
  size_t n = outputs(argc, argv, messages, cwd, outs);
  /* `json.dumps(record, separators=(",", ":"))`: the kinds and digests are ASCII and need no escape */
  size_t cap = 2 + n * 128, lines_cap = 32;
  for (size_t i = 0; i < n; i++) lines_cap += strlen(outs[i].path) + 128;
  char *record = malloc(cap), *lines = malloc(lines_cap);
  size_t used = 0, lines_used = (size_t)snprintf(lines, lines_cap, "lake-hashes 1\n");
  record[used++] = '{';
  for (size_t i = 0; i < n; i++) {
    file_hashes f;
    if (hash_file(outs[i].path, &f) != 0) return on_error;
    unsigned long long size = f.size, hash = f.hash;
    used += (size_t)snprintf(record + used, cap - used, "%s\"%s\":\"%s:%llu\"", i ? "," : "", outs[i].kind, f.sha256,
                             size);
    if (strcmp(outs[i].kind, "messages") != 0)
      lines_used += (size_t)snprintf(lines + lines_used, lines_cap - lines_used, "%s\t%s/%llu\t%llu\n", outs[i].path,
                                     f.sha256, size, hash);
  }
  record[used++] = '}';
  if (write_file(digests, record, used) != 0) return on_error;
  if (hashes && write_file(hashes, lines, lines_used) != 0) return on_error;
  return 0;
}

/* The compiler PROGRAM must belong to */

#define DIGEST_HEX 64
#define OTHER_COMPILER 79

/* Whether the `n` characters at `s` are lowercase hex digits. */
static int is_hex(const char *s, size_t n) {
  for (size_t i = 0; i < n; i++)
    if (!((s[i] >= '0' && s[i] <= '9') || (s[i] >= 'a' && s[i] <= 'f'))) return 0;
  return 1;
}

/* 0 when `lib/lean/compiler-digest` of the toolchain that holds `program` (`<toolchain>/bin/<name>`) is `want`, else
OTHER_COMPILER, with the reason on standard error. The file is the digest, with at most one newline after it. */
static int check_compiler(const char *program, const char *want) {
  const char *name = strrchr(program, '/');
  size_t root = name ? (size_t)(name - program) : 0;
  char path[4096];
  int n = -1;
  if (root >= 4 && strncmp(program + root - 4, "/bin", 4) == 0)
    n = snprintf(path, sizeof path, "%.*s/lib/lean/compiler-digest", (int)(root - 4), program);
  if (n < 0 || (size_t)n >= sizeof path) {
    fprintf(stderr, "%s: %s is in no toolchain's bin, so its compiler is not the required %s\n", prog, program, want);
    return OTHER_COMPILER;
  }
  char got[DIGEST_HEX + 2];
  size_t used = 0;
  int fd = open(path, O_RDONLY | O_CLOEXEC), e = errno;
  while (fd >= 0 && used < sizeof got) {
    ssize_t r = read(fd, got + used, sizeof got - used);
    if (r < 0 && errno == EINTR) continue;
    if (r < 0) {
      e = errno;
      close(fd);
      fd = -1;
    }
    if (r <= 0) break;
    used += (size_t)r;
  }
  if (fd < 0) {
    fprintf(stderr, "%s: %s: %s, so its compiler is not the required %s\n", prog, path, strerror(e), want);
    return OTHER_COMPILER;
  }
  close(fd);
  if (used == DIGEST_HEX + 1 && got[DIGEST_HEX] == '\n') used--;
  if (used != DIGEST_HEX || !is_hex(got, used)) {
    fprintf(stderr, "%s: %s holds no digest, so its compiler is not the required %s\n", prog, path, want);
    return OTHER_COMPILER;
  }
  if (memcmp(got, want, DIGEST_HEX) != 0) {
    fprintf(stderr, "%s: this worker's toolchain is another build of Lean: its compiler digest is %.*s, the required one %s\n",
            prog, DIGEST_HEX, got, want);
    return OTHER_COMPILER;
  }
  return 0;
}

static int usage(void) {
  fprintf(stderr, "usage: %s [NAME=VALUE]... [--require-compiler DIGEST] [--messages MESSAGES DIGESTS "
                  "[--hashes HASHES] [--cwd DIR]] -- PROGRAM [ARG]...\n", prog);
  return 2;
}

int main(int argc, char **argv) {
  /* The environment PROGRAM gets: exactly the NAME=VALUE arguments, in order */
  char **envp = calloc((size_t)argc + 1, sizeof *envp);
  size_t envc = 0;
  const char *messages = NULL, *digests = NULL, *hashes = NULL, *cwd = NULL, *compiler = NULL;
  int i = 1;
  for (; i < argc; i++) {
    if (strcmp(argv[i], "--") == 0) break;
    if (strcmp(argv[i], "--require-compiler") == 0) {
      if (i + 1 >= argc || compiler || messages) return usage();
      compiler = argv[++i];
      if (strlen(compiler) != DIGEST_HEX || !is_hex(compiler, DIGEST_HEX)) return usage();
      continue;
    }
    if (strcmp(argv[i], "--messages") == 0) {
      if (i + 2 >= argc || messages) return usage();
      messages = argv[i + 1];
      digests = argv[i + 2];
      i += 2;
      continue;
    }
    if (strcmp(argv[i], "--hashes") == 0) {
      if (i + 1 >= argc || !messages || hashes) return usage();
      hashes = argv[++i];
      continue;
    }
    if (strcmp(argv[i], "--cwd") == 0) {
      if (i + 1 >= argc || !messages || cwd) return usage();
      cwd = argv[++i];
      continue;
    }
    const char *eq = strchr(argv[i], '=');
    if (!eq || eq == argv[i] || argv[i][0] == '-' || compiler || messages) return usage();
    envp[envc++] = argv[i];
  }
  if (i >= argc || i + 1 >= argc) return usage();
  char **cmd = argv + i + 1;
  int cmdc = argc - i - 1;
  envp[envc] = NULL;
  if (compiler) {
    int other = check_compiler(cmd[0], compiler);
    if (other) return other;
  }
  if (!messages) {
    execve(cmd[0], cmd, envp);
    fail(strerror(errno), cmd[0]);
    return 127;
  }
  return run_with_messages(messages, digests, hashes, cwd, cmd, cmdc, envp);
}
