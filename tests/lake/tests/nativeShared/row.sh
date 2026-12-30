#!/usr/bin/env bash
# row.sh ROW ORDER: one row of nativeShared (see test.sh), in its own tree `work/ROW-ORDER`: the package in `dep`, and two
# workspaces `wa` and `wb` that require it by path and so share its build directory. In a race the first build, which is
# held, runs in workspace A and the second in B: `wa` and `wb` in ORDER `ab`, the other way round in `ba`. The last line
# says that the row's last check was reached.
source ../common.sh
row=$1 order=${2:-ab}
HERE=$PWD
W="$HERE/work"
T="work/$row-$order"
rm -rf "$T" && mkdir -p "$T" && cp -r dep "$T/dep" && chmod -R u+w "$T" && cd "$T"
G=$(mktemp -d "${TMPDIR:-/tmp}/lake-nativeShared-XXXXXX")
# A held build or tool goes on when the row ends, whatever the end
trap 'touch "$G/release" "$G/first-go" "$G/after-go"; sleep 1; rm -rf "$G"' EXIT
unset LAKE_NO_BUILD_LOCK LAKE_REMOTE_EXEC LAKE_REMOTE_CACHE LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS LD_PRELOAD
unset NATIVE_EXTRA FAULT_PATH FAULT_DONE PROBE_PART PROBE_OPEN PROBE_READ PROBE_UNLOCK PROBE_COUNT PROBE_ARM
unset PROBE_READY PROBE_RELEASE OBJ_VERSION
export HOLD_DIR=$G LAKE_CACHE_DIR=$PWD/cache
REAL_CC=${LEAN_CC:-$(toolchain_cc "$G")}  # not the bare bundled clang: see `toolchain_cc` in ../common.sh
REAL_AR=${LEAN_AR:-$(lean --print-prefix)/bin/llvm-ar}
# The tool is `work/hold-tool`, which runs `hold-tool.sh` (see test.sh)
export REAL_CC REAL_AR LEAN_CC=$W/hold-tool LEAN_AR=$W/hold-tool LAKE_CC_ENV=REAL_CC,REAL_AR,HOLD_DIR
if [ "$order" = ab ]; then A=wa B=wb; else A=wb B=wa; fi

# setv V -- the sources of version V: the module and the C file; and the compile argument of `vhello.o` (OBJ_VERSION)
setv() {
  export OBJ_VERSION=$1
  sed "s/@V@/$1/g" dep/Plug.lean.in > dep/Plug.lean
  printf 'const char *hello_tag = "obj-version-%s";\n' "$1" > dep/hello.c
  printf 'const char *extra_tag = "extra-member";\n' > dep/extra.c
}
# only_version FILE KIND V -- FILE holds the tag KIND-version-V and no other version's tag
only_version() {
  test_exp -f "$1"
  if ! LC_ALL=C grep -a -q -- "$2-version-$3" "$1"; then echo "FAILURE: $1 lacks $2-version-$3"; return 1; fi
  if LC_ALL=C grep -a -o -- "$2-version-[0-9]*" "$1" | grep -v -x -q -- "$2-version-$3"; then
    echo "FAILURE: $1 holds the tag of another version: $(LC_ALL=C grep -a -o -- "$2-version-[0-9]*" "$1" | sort -u | tr '\n' ' ')"
    return 1
  fi
  echo "$1: $2-version-$3 only"
}
# wait_file FILE -- FILE exists within 10 minutes
wait_file() {
  for _ in $(seq 2400); do [ ! -e "$1" ] || return 0; sleep 0.25; done
  echo "FAILURE: UNKNOWN: $1 never appeared"
  return 1
}
# mkws NAME -- a workspace that requires the package in `dep` by path; Lake configures it (and `dep`) at once, so that
# no two builds of a row configure `dep` at the same time
mkws() {
  mkdir -p "$1"
  printf 'name = "%s"\n\n[[require]]\nname = "nativeShared"\npath = "../dep"\n' "$1" > "$1/lakefile.toml"
  test_run -d "$1" env true
}
# hold_tool MODE GLOB -- the next command whose output matches GLOB is held as `hold-tool.sh` says
hold_tool() { echo "$2" > "$G/match"; echo "$1" > "$G/mode"; }
# first MARK ARGS... -- `lake ARGS`, the first build, in the background until `$G/MARK` exists (it is held then); FIRST is
# its process. A first build that ends before it is held fails the row as UNKNOWN: the hold point was not reached
first() {
  local mark=$1
  shift
  echo '$' lake "$@" '(the first build, held)'
  "$LAKE" "$@" > first.log 2>&1 &
  FIRST=$! SECOND=none SECOND_RC=''
  for _ in $(seq 2400); do
    [ ! -e "$G/$mark" ] || return 0
    if ! kill -0 "$FIRST" 2> /dev/null; then
      echo "FAILURE: UNKNOWN: the first build ended before it was held"; cat first.log; return 1
    fi
    sleep 0.25
  done
  echo "FAILURE: UNKNOWN: $G/$mark never appeared"; cat first.log; return 1
}
# second ARGS... -- `lake ARGS`, the second build, while the first one is held: SECOND is `ended` if it ended within 20
# seconds, with its exit code in SECOND_RC, else `waited` (for the first build's lock)
second() {
  local i
  echo '$' lake "$@" '(the second build)'
  "$LAKE" "$@" > second.log 2>&1 &
  SECOND_PID=$! SECOND=waited SECOND_RC=''
  for i in $(seq 80); do
    if ! kill -0 "$SECOND_PID" 2> /dev/null; then SECOND=ended; break; fi
    sleep 0.25
  done
  if [ "$SECOND" = ended ]; then
    if wait "$SECOND_PID"; then SECOND_RC=0; else SECOND_RC=$?; fi
  fi
  echo "the second build: $SECOND"
}
# alone ARGS... -- `lake ARGS` to its end while the first build is held, as the second build
alone() {
  SECOND=ended SECOND_RC=0
  test_run "$@" || SECOND_RC=$?
}
# finish -- the held first build goes on; both builds end. FIRST_RC and SECOND_RC are their exit codes
finish() {
  touch "$G/release" "$G/first-go" "$G/after-go"
  if wait "$FIRST"; then FIRST_RC=0; else FIRST_RC=$?; fi
  if [ "${SECOND:-}" = waited ]; then
    if wait "$SECOND_PID"; then SECOND_RC=0; else SECOND_RC=$?; fi
  fi
  echo "--- the first build (exit $FIRST_RC)"
  cat first.log
  if [ -e second.log ]; then echo "--- the second build (exit $SECOND_RC)"; cat second.log; fi
  rm -f "$G/release" "$G/first-go" "$G/after-go" "$G/held" "$G/ran" "$G/done" "$G/first" second.log
}

#== full (item 16)
# A write that fails on a full disk (`Fault.c`) fails the build, and what it left is no file that a later build takes:
# full-trace fails the write of the object's trace, full-hash that of its `.hash` file
full_row() {
  local f=dep/.lake/build/c/hello.o rc
  setv 1
  echo "\$ FAULT_PATH=$1 lake -d $A build @nativeShared/hello.o (the write fails as on a full disk)"
  if FAULT_PATH=$1 FAULT_DONE="$G/fault" LD_PRELOAD="$W/fault.so" "$LAKE" -d "$A" build @nativeShared/hello.o \
      > full.log 2>&1; then rc=0; else rc=$?; fi
  cat full.log
  if [ ! -e "$G/fault" ]; then echo "FAILURE: UNKNOWN: the fault did not fire"; return 1; fi
  if [ "$rc" = 0 ]; then echo "FAILURE: the build ended green although a write failed"; return 1; fi
  echo "the build failed (exit $rc)"
  setv 2; test_run -d "$A" build @nativeShared/hello.o; only_version $f obj 2
  setv 1; test_run -d "$A" build @nativeShared/hello.o; only_version $f obj 1
}
row_full_trace() { full_row /c/hello.o.trace; }
row_full_hash() { full_row /c/hello.o.hash; }

#== rsp (item 12)
# The first build's archiver is held before it reads its response file; meanwhile the second build, whose list of
# objects also names `extra.o`, makes the same library. The library that a build of the first list replays has no
# `extra.o`, whichever build published last
row_rsp() {
  local lib=dep/.lake/build/c/libhello.a
  setv 1
  hold_tool before 'libhello.a*'
  first held -d "$A" build @nativeShared/libhello.a
  NATIVE_EXTRA=1 second -d "$B" build @nativeShared/libhello.a
  finish
  test_exp "$FIRST_RC" = 0
  test_exp "$SECOND_RC" = 0
  test_run -d "$A" build @nativeShared/libhello.a
  if LC_ALL=C grep -a -q extra-member "$lib"; then
    echo "FAILURE: $lib holds extra.o, which the list of the build that it replays does not name"
    return 1
  fi
  NATIVE_EXTRA=1 test_run -d "$B" build @nativeShared/libhello.a
  if ! LC_ALL=C grep -a -q extra-member "$lib"; then echo "FAILURE: $lib lacks extra.o"; return 1; fi
}

#== obj (item 10)
# The first build is held right after it renamed its new object into place (`../usageKeepPush/Interpose.c`), before it
# hashed it and wrote its trace; the second build, of the other version, makes the same object meanwhile, or waits for
# the first one's lock. Then a build of each version has that version's object: no trace or cache mapping of one
# version names the other's bytes. The version is a compile argument (`vhello.o`), not the C file: a C file that changes
# during the first build's compile fails that build (c-edit, item 37), which would hide the race. obj-race has the
# Lake cache off and builds `vhello.o`. obj-map has it on and builds `pkgvhello.o`, the same object with the package
# current, as Lake builds a module's object or a library: Lake caches and maps only such a file
# (`buildArtifactUnlessUpToDate`), never a custom target's with no current package. Each check of
# obj-map restores from the cache with no build directory and no compiler (`$G/nocompile`, `hold-tool.sh`): a check
# that compiles would make the object again from its own C file and could not see a wrong mapping, so a miss is
# UNKNOWN, never a pass
obj_row() {  # obj_row MODE TARGET
  local t=$2 f=dep/.lake/build/c/$2
  setv 1
  PROBE_PART=/c/$t PROBE_READY="$G/first" PROBE_RELEASE="$G/first-go" LD_PRELOAD="$W/interpose.so" \
    first first -d "$A" build "@nativeShared/$t"
  setv 2
  second -d "$B" build "@nativeShared/$t"
  finish
  test_exp "$FIRST_RC" = 0
  test_exp "$SECOND_RC" = 0
  if [ "$1" = map ]; then
    echo "cache files after the race: $(find cache -type f 2> /dev/null | wc -l):"
    find cache -type f 2> /dev/null | sed 's|^cache/|  |' | sort | head -n 24
    touch "$G/nocompile"
    map_check "$A" 1 "$t" || return 1
    map_check "$B" 2 "$t" || return 1
    return 0
  fi
  setv 1; test_run -d "$A" build "@nativeShared/$t"; only_version $f obj 1
  setv 2; test_run -d "$B" build "@nativeShared/$t"; only_version $f obj 2
}
# map_check WS V TARGET -- with no build directory and no compiler, a build in WS of version V restores TARGET from the
# cache, and it holds version V's tag only
map_check() {
  rm -rf dep/.lake/build
  setv "$2"
  echo "\$ lake -d $1 build @nativeShared/$3 (from the cache only)"
  if ! "$LAKE" -d "$1" build "@nativeShared/$3" > check.log 2>&1; then
    cat check.log
    if grep -q 'hold-tool.sh: no compile' check.log; then
      echo "FAILURE: UNKNOWN: the check compiled (no cache hit for version $2), so the row cannot see the mapping"
    fi
    return 1
  fi
  cat check.log
  only_version "dep/.lake/build/c/$3" obj "$2"
}
row_obj_race() { obj_row race vhello.o; }
row_obj_map() { LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true obj_row map pkgvhello.o; }

#== c-src (item 11)
# The first build's C compiler is held before it reads the module's C file; meanwhile the second build compiles the
# other version of the module, whose C file it publishes. The first build's object is of the C file that its key names
row_c_src() {
  local f=dep/.lake/build/ir/Plug.c.o.export
  setv 2
  hold_tool before 'Plug.c.o*'
  first held -d "$A" build +Plug:c.o
  setv 1
  alone -d "$B" build +Plug:c
  finish
  test_exp "$FIRST_RC" = 0
  test_exp "$SECOND_RC" = 0
  only_version $f plug 2
  setv 2; test_run -d "$A" build +Plug:c.o; only_version $f plug 2
}

#== c-edit (item 37)
# c-edit: the first build's C compiler is held before it reads `hello.c` (a user's source, `buildO`), and the row edits
# the source to the other version meanwhile, in place. The build must not end well with an object of other bytes than
# its key names: it fails, saying that a compile input changed, or its object is of the first version. A build of the
# first version then finds an object of that version, and one of the second version compiles it. c-edit-lean is the same
# with an object that `buildLeanO` makes
c_edit() {  # c_edit TARGET
  local t=$1 f=dep/.lake/build/c/$1
  setv 1
  hold_tool before "$t*"
  first held -d "$A" build "@nativeShared/$t"
  setv 2
  finish
  if [ "$FIRST_RC" = 0 ]; then
    only_version $f obj 1
  elif ! grep -q 'a compile input changed' first.log; then
    echo "FAILURE: the first build failed for another reason than its edited source"
    return 1
  fi
  setv 1; test_run -d "$A" build "@nativeShared/$t"; only_version "$f" obj 1
  setv 2; test_run -d "$A" build "@nativeShared/$t"; only_version "$f" obj 2
}
row_c_edit() { c_edit hello.o; }
row_c_edit_lean() { c_edit leanhello.o; }

#== link (item 13)
# ctime NAME -- the status-change time of NAME in nanoseconds
ctime() { python3 -c 'import os, sys; print(os.stat(sys.argv[1]).st_ctime_ns)' "$1"; }
# link-back: the first build's archiver is held before it runs, after Lake looked at the object and hashed it. The
# second build replaces the object with the other version's meanwhile; the archiver reads it, and is held again before
# Lake sees it end, while the row puts the first version's object back (the same inode, size and modification time, by
# a rename of a hard link made before the first build). Lake must notice and archive again: the library holds the first
# version's object, under the first version's key
row_link_back() {
  local o=dep/.lake/build/c/hello.o lib=dep/.lake/build/c/libhello.a before after
  setv 1
  test_run -d "$A" build @nativeShared/hello.o
  ln "$o" orig.o
  hold_tool around 'libhello.a*'
  first held -d "$A" build @nativeShared/libhello.a
  setv 2
  alone -d "$B" build @nativeShared/hello.o
  touch "$G/release"
  wait_file "$G/ran"
  before=$(ctime orig.o)
  mv orig.o "$o"
  after=$(ctime "$o")
  if [ "$before" = "$after" ]; then
    echo "FAILURE: UNKNOWN: this file system kept the status-change time over a rename; the row cannot test it"
    return 1
  fi
  finish
  test_exp "$FIRST_RC" = 0
  only_version $lib obj 1
  setv 1; test_run -d "$A" build @nativeShared/libhello.a; only_version $lib obj 1
}
# link-before: the first build is held right before Lake reads the object for its hash at the link
# (`../usageKeepPush/Interpose.c`, `PROBE_READ`), after Lake looked at it; the second build replaces it with the other
# version's meanwhile, and nothing puts it back. The first build fails, saying that a link input changed; it never
# archives the other version's object under its own key. A replay of the object reads it once (`artifactAtRest?`) and
# stores its stamp, so that the next replay reads none: the row replays it once before the held build, whose first read
# of the object is then the link's. A held build that rebuilt the object was held at its replay's read instead: UNKNOWN
row_link_before() {
  local lib=dep/.lake/build/c/libhello.a
  setv 1
  test_run -d "$A" build @nativeShared/hello.o
  test_run -d "$A" build @nativeShared/hello.o
  PROBE_READ=/c/hello.o PROBE_READY="$G/first" PROBE_RELEASE="$G/first-go" LD_PRELOAD="$W/interpose.so" \
    first first -d "$A" build @nativeShared/libhello.a
  setv 2
  alone -d "$B" build @nativeShared/hello.o
  finish
  if grep -q 'does not hold the bytes its trace records' first.log; then
    echo "FAILURE: UNKNOWN: the first build was held at its replay's read of the object, not at the link's"
    return 1
  fi
  test_exp "$SECOND_RC" = 0
  if [ "$FIRST_RC" = 0 ]; then
    only_version $lib obj 1
  elif ! grep -q 'a link input changed before the link' first.log; then
    echo "FAILURE: the first build failed for another reason than its changed input"
    return 1
  fi
  setv 1; test_run -d "$A" build @nativeShared/libhello.a; only_version $lib obj 1
}

#== exe
# hold_lock FILE -- another process holds the lock of FILE, the lock file of an output, until the row releases it
# (`finish`); once a third process has FILE open, a build that waits for that lock, it makes `$G/at-lock`
hold_lock() {
  python3 - "$PWD/$1" "$G" << 'EOF' &
import fcntl, os, sys, time
path, g = sys.argv[1:]
os.makedirs(os.path.dirname(path), exist_ok=True)
lock = open(path, "a")
fcntl.flock(lock, fcntl.LOCK_EX)
path = os.path.realpath(path)
open(g + "/locked", "w").close()
def has_open(pid):
    try:
        return any(os.readlink(f"/proc/{pid}/fd/{n}") == path for n in os.listdir(f"/proc/{pid}/fd"))
    except OSError:  # the process or the file handle is gone, or another user's
        return False
seen = False
for _ in range(2400):
    if os.path.exists(g + "/release"):
        break
    if not seen and any(has_open(p) for p in os.listdir("/proc") if p.isdigit() and int(p) != os.getpid()):
        open(g + "/at-lock", "w").close()
        seen = True
    time.sleep(0.25)
EOF
  wait_file "$G/locked"
}
# exe-before: the first build has made every object of a program and waits for the program's lock, right before Lake looks
# at the objects for the link; the second build replaces the module's object with the other version's meanwhile, and does
# not build the program. The first build fails, saying that a link input changed, or its program is of the first version.
# It never keeps a program of the other version under its own key: the next build of the first version would replay it
row_exe_before() {
  local exe=dep/.lake/build/bin/prog o=dep/.lake/build/ir/Plug.c.o.export
  setv 1
  hold_lock dep/.lake/build/stage/native/bin/prog.lock
  first at-lock -d "$A" build @nativeShared/prog
  only_version $o plug 1
  if LC_ALL=C grep -a -q plug-version- dep/.lake/build/ir/Prog.c; then
    echo "FAILURE: UNKNOWN: the program's own C file holds the tag, so the program does not show whose object it links"
    return 1
  fi
  setv 2
  alone -d "$B" build +Plug:c.o  # the object that a program links
  only_version $o plug 2
  finish
  test_exp "$SECOND_RC" = 0
  # the program that the first build left, before another build can make it again
  if [ "$FIRST_RC" = 0 ]; then
    only_version $exe plug 1
  elif ! grep -q 'a link input changed before the link' first.log; then
    echo "FAILURE: the first build failed for another reason than its changed input"
    return 1
  fi
  setv 1; test_run -d "$A" build @nativeShared/prog; only_version $exe plug 1
  test_exp "$($exe)" = plug-version-1
  setv 2; test_run -d "$B" build @nativeShared/prog; only_version $exe plug 2
  test_exp "$($exe)" = plug-version-2
}

#== archive
# mkarchive V -- `dep/libtag.a`, an archive of one object that holds the tag arch-version-V
mkarchive() {
  printf 'static const char tag[] = "arch-version-%s";\nunsigned arch_tag(unsigned i) { return tag[i %% sizeof tag]; }\n' \
    "$1" > "$G/tag.c"
  rm -f dep/libtag.a
  "$REAL_CC" -O1 -fPIC -c -o "$G/tag.o" "$G/tag.c"
  "$REAL_AR" rcs dep/libtag.a "$G/tag.o"
}
# input-archive: a static library, a shared library and a program link an archive that is an `input_file`, whose trace also
# holds its configured path, and an object that no trace names (`mixed.o`). Each version of the two is linked, and a
# second build links nothing. input-archive-cache is the same with the Lake cache on, where a module's object stays in
# the cache: at the build that makes it its trace names another path than at the next build
input_archive() {
  local v f targets=(@nativeShared/Arch:static @nativeShared/Arch:shared @nativeShared/archprog)
  for v in 1 2; do
    setv "$v"
    mkarchive "$v"
    test_run -d "$A" build "${targets[@]}"
    for f in dep/.lake/build/lib/lib*Arch.a dep/.lake/build/lib/lib*Arch.so dep/.lake/build/bin/archprog; do
      only_version "$f" arch "$v"
    done
    only_version "$(echo dep/.lake/build/lib/lib*Arch.a)" obj "$v"
    test_exp "$(dep/.lake/build/bin/archprog)" = "$v"
    touch "$G/nocompile"
    echo "the same build again, which must link nothing (with $G/nocompile the tools refuse)"
    test_run -d "$A" build "${targets[@]}"
    rm "$G/nocompile"
  done
}
row_input_archive() { input_archive; }
row_input_archive_cache() { LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=false input_archive; }
# foreign-archive: a program links an archive that a target makes; then the archive is made again outside Lake, which leaves
# the `.hash` file of the old bytes, and the program's source changes. The build may fail once, saying that a link input
# changed; the build after it links the archive's new bytes
row_foreign_archive() {
  local exe=dep/.lake/build/bin/foreignprog a=dep/.lake/build/foreign/libforeign.a rc
  setv 1; mkarchive 1
  test_run -d "$A" build @nativeShared/foreignprog
  only_version $exe arch 1
  mkarchive 2
  cp dep/libtag.a $a
  only_version $a arch 2
  sed -i 's/IO.println s!"/IO.println s!"v2 /' dep/ForeignProg.lean
  echo "\$ lake -d $A build @nativeShared/foreignprog (the archive was made again outside Lake)"
  if "$LAKE" -d "$A" build @nativeShared/foreignprog > foreign.log 2>&1; then rc=0; else rc=$?; fi
  cat foreign.log
  if [ "$rc" != 0 ] && ! grep -q 'a link input changed before the link' foreign.log; then
    echo "FAILURE: the build failed for another reason than its changed input"
    return 1
  fi
  test_run -d "$A" build @nativeShared/foreignprog
  only_version $exe arch 2
  test_exp "$($exe)" = "v2 2"
}

#== churn (item 36)
# churn N -- the static library, built in A while the row makes and removes a hard link to its object during each of the
# first N links (`hold-tool.sh`, churn), as another tree that restores from the same cache does: LINKS is how often the
# archiver ran, CHURN_RC the build's exit code
churn() {
  local o=dep/.lake/build/c/hello.o
  rm -f "$G/churn-runs"
  echo "$1" > "$G/churn"; echo "$PWD/$o" > "$G/churn-file"; echo 'libhello.a*' > "$G/churn-match"
  echo "\$ lake -d $A build @nativeShared/libhello.a (a hard link to $o made and removed during each of $1 links)"
  if "$LAKE" -d "$A" build @nativeShared/libhello.a > churn.log 2>&1; then CHURN_RC=0; else CHURN_RC=$?; fi
  cat churn.log
  rm -f "$G/churn-match"
  LINKS=0; [ ! -e "$G/churn-runs" ] || LINKS=$(wc -l < "$G/churn-runs")
  echo "the archiver ran $LINKS times (exit $CHURN_RC); churns left: $(< "$G/churn")"
}
# link-churn: with no churn the library links once; with a churn at each of the first 4 links, Lake links again each time
# without using one of its 3 tries for a change of the status-change time alone, and ends well with 5 links, the
# library holding the object of its key
row_link_churn() {
  local lib=dep/.lake/build/c/libhello.a
  setv 1; test_run -d "$A" build @nativeShared/hello.o
  churn 0
  test_exp "$CHURN_RC" = 0
  if [ "$LINKS" != 1 ]; then echo "FAILURE: with no churn the archiver ran $LINKS times, not once"; return 1; fi
  only_version $lib obj 1
  setv 2; test_run -d "$A" build @nativeShared/hello.o
  churn 4
  if [ "$(< "$G/churn")" != 0 ]; then echo "FAILURE: UNKNOWN: the archiver ran before every churn was made"; return 1; fi
  if [ "$CHURN_RC" != 0 ]; then echo "FAILURE: the link failed under 4 churns of its input's status-change time"; return 1; fi
  if [ "$LINKS" != 5 ]; then echo "FAILURE: under 4 churns the archiver ran $LINKS times, not 5 (one link and 4 relinks)"; return 1; fi
  only_version $lib obj 2
}
# link-churn-forever: a churn at every link; after its own budget (8 relinks) Lake fails, naming the object and saying
# that its status-change time kept changing, after 9 links. The library is then built as usual
row_link_churn_forever() {
  local lib=dep/.lake/build/c/libhello.a
  setv 1; test_run -d "$A" build @nativeShared/hello.o
  churn 100
  if [ "$CHURN_RC" = 0 ]; then echo "FAILURE: the link ended well although its input changed at every link"; return 1; fi
  if ! grep -q 'a link input kept changing during the link: the status-change time of .*hello\.o changed' churn.log; then
    echo "FAILURE: the link failed, but without naming the object and what kept changing"; return 1
  fi
  if [ "$LINKS" != 9 ]; then echo "FAILURE: the archiver ran $LINKS times, not 9 (one link and 8 relinks)"; return 1; fi
  churn 0
  test_exp "$CHURN_RC" = 0
  only_version $lib obj 1
}
#==

mkws wa
mkws wb
"row_${row//-/_}"
echo "ROW $row-$order ok: last check reached"
