#!/usr/bin/env bash
# The build's commit (PC14 r9-r11, C3 of doc/dev/usage-trace.md): a result of a build counts for a later process only
# when the build's commit record (`.lake/builds/<id>`, or `<Lake cache>/builds/<id>`) covers it; a restore of a mapping
# counts at once; the build directory's archive counts only through its commit sidecar (`<module>.ltar.commit`).
# Package `bc`: `Bc.A1`, `Bc.A2`, and `Bc.B`, which imports both and can be held (`hold_eval kill`). Rows:
#   kill     A seed tree publishes A1's mapping. A fresh tree's build restores A1 from it, compiles A2, packs A2's
#            archive (its `ltar` facet), and is killed with SIGKILL while B is held. No record covers A2's segment (else
#            UNKNOWN), and the killed build left no mapping and no store entry of A2. The next build, with the killed
#            build's id in `LAKE_BUILD_ID` (a name no Lake reads), compiles A2 again, and A1's restored trace stays as the
#            restore wrote it (neither a compile nor a restore again).
#   archive  A copy of the killed tree. A2's trace is made to count (a restore's commit, as a mapping's restore writes
#            it) and its `.olean` removed, so that the build directory's archive is the only way back: the build does not
#            unpack it (its sidecar names the killed build, which has no record) and compiles A2.
#   sidecar  A committed tree built with `-o`, so that A1 has an archive and a sidecar. (a) The archive replaced by one
#            of the same files with another log (other bytes, the same input hash), with a `.hash` that matches it, and
#            A1's sidecar kept, A1's `.olean` removed: A1 compiles (no unpack) and the archive is gone. (b) The archive
#            removed and the sidecar kept, A1's outputs in place, while the Lake cache holds the archive of the
#            sidecar's digest: A1 replays and `-o` packs its archive again (no archive is taken by the sidecar). (c) The
#            sidecar removed and the archive kept, A1's `.olean` removed: A1 compiles and the archive is gone. The
#            checking builds of `archive`, (a) and (c) run without the artifact cache (`LAKE_ARTIFACT_CACHE=false`),
#            which would otherwise restore the outputs from it by the trace, so that the build directory's archive is the
#            only way back.
#   caches   A tree built with Lake cache C1; C2 is a copy of C1 without its `builds/` directory; a fresh tree built with
#            C2 compiles no module, and its next build compiles none and leaves every trace as the restore wrote it.
#   moved    With the artifact cache on and off: a committed tree has the same record in `.lake/builds` and in the Lake
#            cache. (1) The Lake cache deleted: nothing compiles and no trace changes. (2) The same for a copy of the tree
#            in another directory. (3) Both records deleted: everything compiles. (4) `.lake/builds` deleted and the Lake
#            cache's record kept: nothing compiles.
#   running  A build is held in B, and `.lake` is copied while no record covers A1's segment (else UNKNOWN); then the
#            build ends. (1) Its own tree, without the Lake cache: nothing compiles. (2) The copy: everything compiles.
#            (3) A copy with the record of another build: everything compiles. (4) A copy that gets the ended build's
#            record: A1 and A2 are reused, so the record alone decided (2).
#   dead     A held build killed before its first record, then built again without the Lake cache: everything compiles.
#   unwritable (1) `.lake/builds` cannot be made (a file has its name): the build succeeds without a warning, and the
#            next one compiles nothing. (2) Neither can the Lake cache's: the build succeeds with the warning, and the next
#            one compiles everything. (3) A filled tree whose `.lake` is read-only, without the Lake cache: nothing
#            compiles (UNKNOWN for root, whom no mode stops).
# Mutants (each a commit run with EXPECT=fail): the record is written before the check of the toolchain (runtime: the
# failed build's A1 is reused); a record of any build counts (running 3); `.lake/builds` is not read (moved 1) or not
# written (moved 1); the Lake cache's is not read (moved 4); a trace counts whatever its tag (kill); the build id is the workspace's,
# read from the newest trace, or read from `LAKE_BUILD_ID` (kill); a restore is tagged as the build's own (kill: A1 is
# restored again); `unpackLocalLtar` reads no sidecar (archive, sidecar c); the reader checks the input hash only
# (sidecar a); `verifiedLocalLtar?` takes the Lake cache's archive of the sidecar's digest when the build directory has
# none (sidecar b); a `restored` trace does not count (caches). Row `runtime` (at the end): the Lean runtime replaced
# within one Lake process fails the build naming the runtime, and nothing keyed by the old runtime stays reusable.
source ../common.sh
./clean.sh
mkdir work
cd work
TEST=$PWD
GATES=$(mktemp -d "${TMPDIR:-/tmp}/lake-buildCommit.XXXXXX")
trap 'rm -rf "$GATES"' EXIT
export LAKE_ARTIFACT_CACHE=true
unset LAKE_RESTORE_ARTIFACTS LAKE_TEST_HOLD_AFTER LAKE_TEST_HOLD_DIR
LIB=.lake/build/lib/lean/Bc
IR=.lake/build/ir/Bc

mktree() {  # mktree DIR: package `bc` in DIR
  mkdir -p "$1/Bc"
  printf 'name = "bc"\n\n[[lean_lib]]\nname = "Bc"\nglobs = ["Bc.+"]\n' > "$1/lakefile.toml"
  printf 'def a1 : Nat := 1\n' > "$1/Bc/A1.lean"
  printf 'def a2 : Nat := 2\n' > "$1/Bc/A2.lean"
  { printf 'import Bc.A1\nimport Bc.A2\n'; hold_eval kill; printf 'def b : Nat := a1 + a2\n'; } > "$1/Bc/B.lean"
}
field() {  # field FILE KEY...: the JSON value at KEY... in FILE, a string as it is, else compact JSON; nothing if absent
  python3 - "$@" <<'EOF'
import json, sys
v = json.load(open(sys.argv[1]))
for k in sys.argv[2:]:
    v = v.get(k) if isinstance(v, dict) else None
print("" if v is None else (v if isinstance(v, str) else json.dumps(v, separators=(",", ":"))))
EOF
}
await_file() {  # await_file FILE PID: waits up to 300 s for FILE to exist while PID runs
  local _
  for _ in $(seq 1 3000); do
    [ -e "$1" ] && return 0
    kill -0 "$2" 2> /dev/null || { echo "FAILURE: UNKNOWN: the build ended before $1 existed"; return 1; }
    sleep 0.1
  done
  echo "FAILURE: UNKNOWN: $1 did not exist after 300 s"
  return 1
}
stamp() { stat -c '%i %y %s' -- "$1"; }  # stamp FILE: its inode, modification time and size
mapping_of() {  # mapping_of TRACE: the Lake cache mappings under the input hash of the trace TRACE
  find "$LAKE_CACHE_DIR/outputs" -name "$(field "$1" depHash).json" 2> /dev/null || true
}
covered() {  # covered TRACE: whether a record, of the workspace or of the Lake cache, covers the trace TRACE of a build
  local id seg f
  id=$(field "$1" commit build)
  seg=$(field "$1" commit segment)
  [ -n "$id" ] && [ -n "$seg" ] || { echo "FAILURE: UNKNOWN: $1 names no build"; exit 1; }
  for f in ".lake/builds/$id" "$LAKE_CACHE_DIR/builds/$id"; do
    if [ -f "$f" ] && [ "$(cat "$f")" -ge "$seg" ]; then return 0; fi
  done
  return 1
}
built_all() {  # a build of B compiles A1, A2 and B
  test_out "Built Bc.A1" build Bc.B
  match_text "Built Bc.A2" produced.out
  match_text "Built Bc.B" produced.out
}
stamps() { local m; for m in A1 A2 B; do stamp $LIB/$m.trace; done; }
hold_b() {  # hold_b GATE: starts a build of B in this directory, held in B until GATES/GATE exists, A1 and A2 compiled; sets pid
  setsid env LAKE_TEST_HOLD_AFTER="lake-test-hold-kill=$GATES/$1" "$LAKE" build Bc.B > "$TEST/$1.out" 2>&1 &
  pid=$!
  await_file "$GATES/$1.waiting" $pid
  test_exp -f $LIB/A1.trace
  test_exp -f $LIB/A2.trace
}
kill_build() {  # kill_build: ends the build pid and every process of its group with SIGKILL
  local pgid
  pgid=$(ps -o pgid= -p $pid | tr -d ' ')
  test_exp -n "$pgid"
  kill -9 -- "-$pgid"
  wait $pid || true
}
lake_hash() { lean --run "$TEST/../hash.lean" "$1"; }  # lake_hash FILE: Lake's hash of FILE's bytes, as `.hash` holds it

# --- kill
export LAKE_CACHE_DIR=$TEST/cache1
mktree seed
(cd seed && test_out "Built Bc.A1" build Bc.A1)
usage_has_entry "$(usage_store)" Bc.A1
mktree w
cd w
setsid env LAKE_TEST_HOLD_AFTER="lake-test-hold-kill=$GATES/kill" "$LAKE" build Bc.A2:ltar Bc.B \
  > "$TEST/killed.out" 2>&1 &
pid=$!
await_file "$GATES/kill.waiting" $pid
await_file $IR/A2.ltar.commit $pid
kill_build
cat "$TEST/killed.out"
test_exp -f $LIB/A2.trace
id=$(field $LIB/A2.trace commit build)
if covered $LIB/A2.trace; then
  echo "FAILURE: UNKNOWN: a checkpoint of the killed build covered A2's segment before the kill"
  exit 1
fi
test_exp "$(field $LIB/A1.trace commit)" = '{"restored":true}'
test_exp -z "$(mapping_of $LIB/A2.trace)"
usage_no_entry "$(usage_store)" Bc.A2
a1=$(stamp $LIB/A1.trace)
cp -a "$TEST/w" "$TEST/w2"
LAKE_BUILD_ID=$id test_out "Built Bc.A2" build Bc.B
no_match_text "Built Bc.A1" produced.out
test_exp "$(stamp $LIB/A1.trace)" = "$a1"
test_exp "$(field $LIB/A2.trace commit build)" != "$id"

# --- archive
cd "$TEST/w2"
test_exp -f $IR/A2.ltar
test_exp "$(field $IR/A2.ltar.commit commit build)" = "$id"
python3 - $LIB/A2.trace <<'EOF'
import json, sys
t = json.load(open(sys.argv[1]))
t["commit"] = {"restored": True}
json.dump(t, open(sys.argv[1], "w"))
EOF
rm $LIB/A2.olean
# Without the artifact cache, which would restore A2's outputs from it by the trace: the archive is the only way back
LAKE_ARTIFACT_CACHE=false test_out "Built Bc.A2" build Bc.B
test_exp ! -e $IR/A2.ltar.commit || test_exp "$(field $IR/A2.ltar.commit commit build)" != "$id"

# --- sidecar
cd "$TEST"
export LAKE_CACHE_DIR=$TEST/cache3
mktree w3
cd w3
test_run build -o "$TEST/w3.jsonl" Bc.B
test_exp -f $IR/A1.ltar.commit
# (a) the same files with another log: other bytes, the same input hash, a `.hash` that matches them
python3 "$TEST/../repack.py" $IR/A1.ltar "$(field $LIB/A1.trace depHash)" "$TEST/A1-other.ltar"
test_cmd_fails cmp -s "$TEST/A1-other.ltar" $IR/A1.ltar
rm $IR/A1.ltar  # never through a link: it can be the Lake cache's entry
cp "$TEST/A1-other.ltar" $IR/A1.ltar
lake_hash $IR/A1.ltar > $IR/A1.ltar.hash
rm $LIB/A1.olean
LAKE_ARTIFACT_CACHE=false test_out "Built Bc.A1" build Bc.A1
test_exp ! -e $IR/A1.ltar
# (b) the sidecar alone, with A1's outputs in place, while the Lake cache holds the archive of the sidecar's digest: the
# build replays A1, the reader of the build directory's archive (`verifiedLocalLtar?`) finds none, and `-o` packs A1's
# archive again (leantar runs on A1's trace, and the build directory gets an archive); a reader that took the cache's
# archive of the sidecar's digest would pack nothing
test_run build -o "$TEST/w3b.jsonl" Bc.B
test_exp -f "$LAKE_CACHE_DIR/artifacts/$(field $IR/A1.ltar.commit digest).ltar"
rm $IR/A1.ltar $IR/A1.ltar.hash
test_out_pat 'leantar.*A1\.trace' build -v -o "$TEST/w3b2.jsonl" Bc.B
no_match_text "Built Bc.A1" produced.out
test_exp -f $IR/A1.ltar
# (c) the archive alone
test_run build -o "$TEST/w3c.jsonl" Bc.B
test_exp -f $IR/A1.ltar
rm $IR/A1.ltar.commit $LIB/A1.olean
LAKE_ARTIFACT_CACHE=false test_out "Built Bc.A1" build Bc.A1
test_exp ! -e $IR/A1.ltar

# --- caches
cd "$TEST"
export LAKE_CACHE_DIR=$TEST/c1
mktree w4
(cd w4 && test_out "Built Bc.B" build Bc.B)
test_exp -d c1/builds
mkdir c2
(cd c1 && find . -mindepth 1 -maxdepth 1 ! -name builds -exec cp -a {} ../c2/ \;)
test_exp ! -e c2/builds
export LAKE_CACHE_DIR=$TEST/c2
mktree w5
cd w5
test_not_out "Built Bc" build Bc.B
before=$(for m in A1 A2 B; do stamp $LIB/$m.trace; done)
test_exp "$(field $LIB/A2.trace commit)" = '{"restored":true}'
test_not_out "Built Bc" build Bc.B
test_exp "$(for m in A1 A2 B; do stamp $LIB/$m.trace; done)" = "$before"

# --- moved
for on in true false; do
  cd "$TEST"
  export LAKE_ARTIFACT_CACHE=$on LAKE_CACHE_DIR=$TEST/cache-moved-$on
  mktree moved-$on
  cd moved-$on
  built_all
  id=$(field $LIB/A1.trace commit build)
  test_cmd cmp ".lake/builds/$id" "$LAKE_CACHE_DIR/builds/$id"
  before=$(stamps)
  rm -rf "$LAKE_CACHE_DIR"
  test_not_out "Built Bc" build Bc.B
  test_exp "$(stamps)" = "$before"
  rm -rf "$LAKE_CACHE_DIR"
  cp -a "$TEST/moved-$on" "$TEST/moved-$on-copy"
  cd "$TEST/moved-$on-copy"
  test_not_out "Built Bc" build Bc.B
  test_exp "$(field $LIB/A1.trace commit build)" = "$id"
  cd "$TEST/moved-$on"
  rm -rf .lake/builds "$LAKE_CACHE_DIR"
  built_all
  rm -rf .lake/builds
  test_not_out "Built Bc" build Bc.B
done
export LAKE_ARTIFACT_CACHE=true

# --- running
cd "$TEST"
export LAKE_CACHE_DIR=$TEST/cache-running
mktree run
cd run
hold_b running
cp -a "$TEST/run" "$TEST/run-copy"
if covered $LIB/A1.trace; then echo "FAILURE: UNKNOWN: a checkpoint covered A1's segment before the copy"; exit 1; fi
id=$(field $LIB/A1.trace commit build)
touch "$GATES/running"
rc=0; wait $pid || rc=$?
cat "$TEST/running.out"
test_exp "$rc" = 0
test_exp -f ".lake/builds/$id"
rm -rf "$LAKE_CACHE_DIR"
test_not_out "Built Bc" build Bc.B
for c in other own; do cp -a "$TEST/run-copy" "$TEST/run-$c"; mkdir -p "$TEST/run-$c/.lake/builds"; done
cd "$TEST/run-copy"
rm -rf "$LAKE_CACHE_DIR"
built_all
cd "$TEST/run-other"
rm -rf "$LAKE_CACHE_DIR"
# The record of another build: `moved-true`'s last full build's, in its Lake cache. (Its `.lake/builds` was removed,
# and the build after that wrote nothing there: a build that compiled, restored and queued nothing writes no record.)
cp "$TEST/cache-moved-true/builds/"* .lake/builds/
test_exp ! -e ".lake/builds/$id"
built_all
cd "$TEST/run-own"
rm -rf "$LAKE_CACHE_DIR"
cp "$TEST/run/.lake/builds/$id" .lake/builds/
test_out "Built Bc.B" build Bc.B
no_match_text "Built Bc.A" produced.out

# --- dead
cd "$TEST"
export LAKE_CACHE_DIR=$TEST/cache-dead
mktree dead
cd dead
hold_b dead
kill_build
if covered $LIB/A1.trace; then echo "FAILURE: UNKNOWN: a checkpoint covered A1's segment before the kill"; exit 1; fi
rm -rf "$LAKE_CACHE_DIR"
built_all

# --- unwritable (without the artifact cache, whose mappings would restore what no record vouches for, and without
# store entries, which vouch for themselves: a checkpoint writes them once its check passed)
cd "$TEST"
export LAKE_ARTIFACT_CACHE=false LAKE_USAGE_FIRST_QUESTIONS=0
export LAKE_CACHE_DIR=$TEST/cache-unwritable
mktree unw
cd unw
mkdir .lake
touch .lake/builds
built_all
no_match_text "commit record" produced.out
test_not_out "Built Bc" build Bc.B
cd "$TEST"
export LAKE_CACHE_DIR=$TEST/cache-unwritable2
mktree unw2
cd unw2
mkdir .lake "$LAKE_CACHE_DIR"
touch .lake/builds "$LAKE_CACHE_DIR/builds"
built_all
match_text "could not write the build's commit record" produced.out
built_all
export LAKE_ARTIFACT_CACHE=true LAKE_USAGE_FIRST_QUESTIONS=1
cd "$TEST"
if [ "$(id -u)" = 0 ]; then echo "FAILURE: UNKNOWN: the row of a read-only .lake needs a user other than root"; exit 1; fi
export LAKE_CACHE_DIR=$TEST/cache-readonly
mktree ro
cd ro
built_all
test_not_out "Built Bc" build Bc.B
rm -rf "$LAKE_CACHE_DIR"
chmod -R a-w .lake
# without the artifact cache: to fill the empty cache again, Lake writes `.hash` files beside the outputs, which fails
rc=0; LAKE_ARTIFACT_CACHE=false "$LAKE" build Bc.B > "$TEST/ro.out" 2>&1 || rc=$?
chmod -R u+w .lake
cat "$TEST/ro.out"
test_exp "$rc" = 0
no_match_text "Built Bc" "$TEST/ro.out"

# --- runtime: the Lean runtime replaced within one Lake process (plan task 4.21), with the same paths and environment.
# The compiles load a copy of the system `libm.so.6` (R1) first on their `LD_LIBRARY_PATH`. While B's compile is held,
# one byte of that copy the loader never reads is changed in place (R2). The build's final check measures the runtime
# again: it fails naming the runtime, and nothing keyed by R1 after its last passing check stays: with R1 back, the next
# build compiles B again. A copy of the tree taken after the change, with whatever records the failed build left, compiles
# A1 and A2 too: it has their traces, which the build itself deleted in its own tree. Mutant: the checks do not measure
# the runtime again (the build succeeds).
cd "$TEST"
export LAKE_CACHE_DIR=$TEST/cache6
LIBM=$(ldd "$(command -v lean)" | awk '/libm\.so\.6/ {print $3}')
if [ -z "$LIBM" ] || [ ! -f "$LIBM" ]; then echo "FAILURE: UNKNOWN: lean loads no libm.so.6"; exit 1; fi
RTL=$TEST/rtlib; mkdir -p "$RTL"; cp "$LIBM" "$RTL/libm.so.6"
off=$(python3 -c 'import sys; b = open(sys.argv[1], "rb").read(); i = b.find(b".shstrtab\0"); print(i + 8 if i >= 0 else -1)' \
  "$RTL/libm.so.6")
if [ "$off" -lt 0 ]; then echo "FAILURE: UNKNOWN: no section-header string table in the copied libm"; exit 1; fi
mktree w6
cd w6
rm -f "$GATES/rt" "$GATES/rt.waiting"
# The build's one measurement writes its stamps (`runtime.stamps`), which each later check hands to `lean`, only when
# every file's status-change time is more than two seconds before it: the copy made above must be older than that
sleep 3
setsid env LAKE_LEAN_ENV=LD_LIBRARY_PATH LD_LIBRARY_PATH="$RTL" LAKE_TEST_HOLD_AFTER="lake-test-hold-kill=$GATES/rt" \
  "$LAKE" build Bc.B > "$TEST/rt.out" 2>&1 &
pid=$!
await_file "$GATES/rt.waiting" $pid
# The check after the change takes the stamps, in which the copy is: it must see the change by its stamp
test_exp -f .lake/build/runtime.stamps
match_text "/rtlib/libm.so.6	" .lake/build/runtime.stamps
mt=$(stat -c '%y' "$RTL/libm.so.6")
printf '[' | dd of="$RTL/libm.so.6" bs=1 seek="$off" conv=notrunc status=none
touch -d "$mt" "$RTL/libm.so.6"
test_cmd_fails cmp -s "$LIBM" "$RTL/libm.so.6"
# From here on every check of the build fails, so a record found now came from a checkpoint before the change
cp -a "$TEST/w6" "$TEST/w6c"
if covered $LIB/A1.trace; then echo "FAILURE: UNKNOWN: a checkpoint covered A1's segment before the change"; exit 1; fi
touch "$GATES/rt"
rc=0; wait $pid || rc=$?
cat "$TEST/rt.out"
test_exp "$rc" != 0
match_text "the Lean runtime changed during the build" "$TEST/rt.out"
cp "$LIBM" "$RTL/libm.so.6.new" && mv "$RTL/libm.so.6.new" "$RTL/libm.so.6"
# the copy has the failed build's records, and a Lake cache with nothing else in it
rm -rf "$TEST/w6c/.lake/builds"
mkdir "$TEST/cache6c"
[ ! -d .lake/builds ] || cp -a .lake/builds "$TEST/w6c/.lake/builds"
[ ! -d "$LAKE_CACHE_DIR/builds" ] || cp -a "$LAKE_CACHE_DIR/builds" "$TEST/cache6c/builds"
LAKE_LEAN_ENV=LD_LIBRARY_PATH LD_LIBRARY_PATH="$RTL" test_out "Built Bc.B" build Bc.B
cd "$TEST/w6c"
export LAKE_CACHE_DIR=$TEST/cache6c
LAKE_LEAN_ENV=LD_LIBRARY_PATH LD_LIBRARY_PATH="$RTL" built_all
