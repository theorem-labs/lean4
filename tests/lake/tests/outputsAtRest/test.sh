#!/usr/bin/env bash
source ../common.sh

./clean.sh

# A build takes a module's outputs as they are only while they are its trace's bytes at rest
# (`Module.outputsAtRest`). The read records of these modules have the same bytes, so the artifact
# cache makes them links of one file, and a link that any job or tree adds or removes changes the
# stat of each module's record.
#   churn      that file is linked and unlinked all through a build that finds each stat changed: no
#              module compiles
#   changing   an output whose modification time changes all through the build is not taken: its module
#              compiles, alone, and the build's log names the output
#   linklimit  `link` fails with EMLINK for a file of 3 links, as a file system does at its limit
#              (65,000 on ext4): the build, a restore from the cache and the build after them succeed,
#              the restored outputs are the first build's, and neither later build compiles
#   replaced   a contribution record, then an `.olean`, replaced between two builds by a file of the
#              same size and modification time: the module compiles, and its outputs are the first
#              build's again

# no store entry, which would keep a module whose outputs are not taken
export LAKE_USAGE_FIRST_QUESTIONS=0
N=8
mkdir -p work && cd work
W=$PWD
OUT=.lake/build/lib/lean/T
export LAKE_CACHE_DIR="$W/cache"
fail() { echo "FAILURE: $*"; exit 1; }
unknown() { echo "FAILURE: UNKNOWN: $*"; exit 1; }
tree() {  # DIR: the sources, from nothing
  rm -rf "$1" && mkdir -p "$1/T"
  printf '%s\n' 'name = "t"' 'defaultTargets = ["T"]' 'restoreAllArtifacts = true' '[[lean_lib]]' 'name = "T"' \
    'globs = ["T.+"]' > "$1/lakefile.toml"
  for i in $(seq $N); do printf 'def a%s : Nat := %s\n' "$i" "$i" > "$1/T/A$i.lean"; done
}
# build NAME CACHE [VAR=VALUE...]: `lake build -v` with the artifact cache on (true) or off (false), its decisions in
# NAME.jsonl
build() {
  local name=$1 cache=$2
  shift 2
  : > "$W/$name.jsonl"
  env LAKE_ARTIFACT_CACHE="$cache" LAKE_USAGE_DECISIONS="$W/$name.jsonl" "$@" "$LAKE" build -v > "$W/$name.out" 2>&1 ||
    { tail -n 20 "$W/$name.out"; fail "$name: the build failed"; }
}
# compiled NAME MODULE...: the build NAME compiled these modules and no other
compiled() {
  local name=$1 got want
  shift
  got=$({ grep -oE '\bBuilt T\.A[0-9]+\b' "$W/$name.out" || true; } | awk '{print $2}' | sort -u | paste -sd' ')
  want=$(printf '%s\n' "$@" | sort -u | paste -sd' ')
  echo "$name: compiled [$got], wanted [$want]"
  [ "$got" = "$want" ] && return 0
  grep -hE '^trace: Compiling|at rest|as they are' "$W/$name.out" | cut -c1-300 | sort | uniq -c | head -n 12
  fail "$name"
}
inodes() { stat -L -c '%d %i' "$@" | sort -u | wc -l; }
sums() {
  (cd .lake/build && find lib ir -type f \( -name '*.olean' -o -name '*.ilean' -o -name '*.c' -o -name '*.qcontrib' \
    -o -name '*.reads.json' \) -exec sha256sum {} + | LC_ALL=C sort -k 2)
}

# disturb.py churn|touch FILE FLAG: until FLAG goes, links and unlinks FILE, or sets its modification time to another
# one; the number of rounds goes to FLAG.n
cat > disturb.py << 'EOF'
import os, sys
what, file, flag = sys.argv[1:]
n, own = 0, f'{flag}.{os.getpid()}'
other = f'{file}.{os.getpid()}.link'
base = os.stat(file).st_mtime_ns
open(own, 'w').close()
while os.path.exists(flag):
    n += 1
    try:
        if what == 'churn':
            os.link(file, other)
            os.unlink(other)
        else:
            os.utime(file, ns=(base, base + n * 1000 + os.getpid()))
    except FileNotFoundError:
        pass  # the module compiles, which removes its outputs first
with open(f'{flag}.n', 'a') as f:
    f.write(f'{n}\n')
EOF
# disturbed WHAT FILE CMD...: runs CMD while two processes disturb FILE
disturbed() {
  local what=$1 file=$2 flag="$W/flag" pids=() p
  shift 2
  rm -f "$flag"* && : > "$flag"
  for _ in 1 2; do python3 "$W/disturb.py" "$what" "$file" "$flag" & pids+=($!); done
  while [ "$(find "$W" -maxdepth 1 -name 'flag.[0-9]*' | wc -l)" -lt 2 ]; do sleep 0.05; done
  "$@"
  rm "$flag"
  for p in "${pids[@]}"; do wait "$p"; done
  [ "$(awk '$1 > 1000' "$flag.n" | wc -l)" = 2 ] ||
    unknown "$what: $file was hardly disturbed: $(paste -sd' ' "$flag.n")"
}

tree "$W/t" && cd "$W/t"
build first true
compiled first $(seq -f 'T.A%g' $N)
build second true
compiled second
sums > "$W/first.sums"
[ -s "$W/first.sums" ] || unknown "no outputs"

echo "# TEST: churn"
[ "$(inodes $OUT/A*.reads.json)" = 1 ] || unknown "the read records of the modules are not one file"
disturbed churn $OUT/A1.reads.json build churn false
compiled churn
grep -q 'reads.json. has another stat than its stamp' "$W/churn.out" ||
  unknown "churn: no build read the shared file again"

echo "# TEST: changing"
build rest false
compiled rest
# The two processes that set the time can both pause while Lake reads the file, and a read between two of their writes
# sees it at rest. So each open of the file for reading, by `lake` or a process it starts, also sets its modification
# time (touch.c, for the inode that the output has now; a compile's new file is another one): no read falls between
# two writes.
cat > "$W/touch.c" << 'EOF'
// After an open for reading of the file of inode TOUCH_INO, its modification time is set to another value
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>
static long n;
static void touched(int fd, int flags) {
    char const * ino = getenv("TOUCH_INO");
    struct stat st;
    if (fd < 0 || !ino || (flags & O_ACCMODE) != O_RDONLY || fstat(fd, &st) != 0) return;
    if (st.st_ino != (ino_t)strtoull(ino, 0, 10)) return;
    int e = errno;
    struct timespec t[2] = {{0, UTIME_OMIT}, {st.st_mtim.tv_sec, (st.st_mtim.tv_nsec + 1000 * ++n) % 1000000000}};
    futimens(fd, t);
    char const * log = getenv("TOUCH_LOG");
    int l = log ? ((int (*)(char const *, int, mode_t))dlsym(RTLD_NEXT, "open"))(log, O_WRONLY | O_APPEND | O_CREAT, 0644) : -1;
    if (l >= 0) { (void)!write(l, "touched\n", 8); close(l); }
    errno = e;
}
static mode_t mode_of(int flags, va_list a) { return (flags & (O_CREAT | O_TMPFILE)) ? va_arg(a, mode_t) : 0; }
int open(char const * path, int flags, ...) {
    va_list a; va_start(a, flags); mode_t mode = mode_of(flags, a); va_end(a);
    int fd = ((int (*)(char const *, int, mode_t))dlsym(RTLD_NEXT, "open"))(path, flags, mode);
    touched(fd, flags); return fd;
}
int open64(char const * path, int flags, ...) {
    va_list a; va_start(a, flags); mode_t mode = mode_of(flags, a); va_end(a);
    int fd = ((int (*)(char const *, int, mode_t))dlsym(RTLD_NEXT, "open64"))(path, flags, mode);
    touched(fd, flags); return fd;
}
int openat(int dir, char const * path, int flags, ...) {
    va_list a; va_start(a, flags); mode_t mode = mode_of(flags, a); va_end(a);
    int fd = ((int (*)(int, char const *, int, mode_t))dlsym(RTLD_NEXT, "openat"))(dir, path, flags, mode);
    touched(fd, flags); return fd;
}
int openat64(int dir, char const * path, int flags, ...) {
    va_list a; va_start(a, flags); mode_t mode = mode_of(flags, a); va_end(a);
    int fd = ((int (*)(int, char const *, int, mode_t))dlsym(RTLD_NEXT, "openat64"))(dir, path, flags, mode);
    touched(fd, flags); return fd;
}
static FILE * opened(FILE * f, char const * how) {
    if (f && how[0] == 'r' && !strchr(how, '+')) touched(fileno(f), O_RDONLY);
    return f;
}
FILE * fopen(char const * path, char const * how) {
    return opened(((FILE * (*)(char const *, char const *))dlsym(RTLD_NEXT, "fopen"))(path, how), how);
}
FILE * fopen64(char const * path, char const * how) {
    return opened(((FILE * (*)(char const *, char const *))dlsym(RTLD_NEXT, "fopen64"))(path, how), how);
}
EOF
cc -shared -fPIC -O1 -o "$W/touch.so" "$W/touch.c" -ldl || unknown "changing: touch.c does not compile"
disturbed touch $OUT/A3.ilean build changing false LD_PRELOAD="$W/touch.so" TOUCH_INO="$(stat -c %i $OUT/A3.ilean)" \
  TOUCH_LOG="$W/touched"
[ -s "$W/touched" ] || unknown "changing: no read of A3.ilean set its time (touch.c saw no open of it)"
compiled changing T.A3
grep -qE '^trace: T\.A3: its output .*A3\.ilean. changed around each of Lake.s [0-9]+ reads of it' "$W/changing.out" ||
  { grep 'T.A3' "$W/changing.out"; fail "changing: the log gives no reason for the compile"; }
# The key is unchanged, so without the artifact cache no decision comes before the compile; one that does names the output
python3 - "$W/changing.jsonl" << 'EOF' || fail "changing: the decision's record does not name the output"
import json, sys
new = [r["new"] for r in map(json.loads, open(sys.argv[1])) if r["module"] == "T.A3" and r["verdict"] == "compile"]
print("decisions for T.A3:", len(new), new)
sys.exit(0 if all("A3.ilean" in (n or "") for n in new) else 1)
EOF

if [ "$UNAME" = Linux ]; then
echo "# TEST: linklimit"
cat > "$W/limit.c" << 'EOF'
// `link` and `linkat` fail with EMLINK for a file that has LINK_LIMIT links; each failure is a line of LINK_LOG
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <unistd.h>
static int full(char const * from) {
    struct stat st;
    char const * limit = getenv("LINK_LIMIT"), * log = getenv("LINK_LOG");
    if (!limit || !log || stat(from, &st) != 0 || st.st_nlink < (nlink_t)atoi(limit)) return 0;
    FILE * f = fopen(log, "a");
    if (f) { fprintf(f, "%s\n", from); fclose(f); }
    errno = EMLINK;
    return 1;
}
int link(char const * from, char const * to) {
    if (full(from)) return -1;
    return ((int (*)(char const *, char const *))dlsym(RTLD_NEXT, "link"))(from, to);
}
int linkat(int a, char const * from, int b, char const * to, int flags) {
    if (a == AT_FDCWD && full(from)) return -1;
    return ((int (*)(int, char const *, int, char const *, int))dlsym(RTLD_NEXT, "linkat"))(a, from, b, to, flags);
}
EOF
cc -shared -fPIC -O1 -o "$W/limit.so" "$W/limit.c" -ldl
limited() { build "$1" true LD_PRELOAD="$W/limit.so" LINK_LIMIT=3 LINK_LOG="$W/$1.links"; }
refused() { [ -s "$W/$1.links" ] || unknown "linklimit: no link of the build $1 was refused"; }
rm -rf "$W/cache" && tree "$W/l" && cd "$W/l"
limited limit1
refused limit1
compiled limit1 $(seq -f 'T.A%g' $N)
sums | diff "$W/first.sums" - || fail "linklimit: the outputs differ from those of a build without a limit"
rm -rf .lake/build
limited limit2
refused limit2
compiled limit2
sums | diff "$W/first.sums" - || fail "linklimit: the restored outputs differ"
limited limit3
compiled limit3
fi

echo "# TEST: replaced"
cd "$W/t"
build before false
compiled before
# replace FILE: another file in its place, with other bytes, its size and its modification time
replace() {
  python3 - "$1" << 'EOF'
import os, sys
f = sys.argv[1]
st, data = os.stat(f), bytearray(open(f, 'rb').read())
data[-1] ^= 1
with open(f + '.new', 'wb') as h: h.write(data)
os.utime(f + '.new', ns=(st.st_atime_ns, st.st_mtime_ns))
os.rename(f + '.new', f)
EOF
}
for f in A5.qcontrib A6.olean; do
  replace $OUT/$f
  if sums | cmp -s "$W/first.sums" -; then unknown "replaced: $f has its old bytes"; fi
  build "replaced-$f" false
  compiled "replaced-$f" "T.${f%%.*}"
  sums | diff "$W/first.sums" - || fail "replaced: $f: the outputs are not the first build's"
done

echo "all outputsAtRest checks passed"
