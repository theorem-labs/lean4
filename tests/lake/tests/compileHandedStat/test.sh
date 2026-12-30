#!/usr/bin/env bash
# A handed file (a `needs` file, a plugin, a dynlib) is read once per build and checked by its stat at each compile
# (`Lake.handedHolds`, `ReadVerdict.check`), and a change of it still leaves the compile with no key. `handed.lean` has the
# rows of the check alone. The rows here change `data.bin`, a `needs` file whose bytes T.B sums at compile time, during
# T.B's compile: at the first hold, before `lean` starts and after Lake's own check, and at the second, after `lean` read
# it. Every change keeps the size; all but `replaced` keep the inode and put the modification time back. Then `data.bin`
# gets its first bytes back, and `lake build T.C`, which proves the sum of those, must compile T.B again: a T.B with a key
# would stay, with a value from other bytes. Rows (CASES, default all):
#   control    nothing changes: T.B is not compiled again
#   linked     another hard link to `data.bin` is made during the compile: its bytes are the same, so T.B keeps its key
#   replaced   another file is renamed over it
#   in-place   it is written in place
#   put-back   it is written in place before `lean` reads it, and gets its first bytes and time back (`cp -p`) after that
#   hard-link  it is written in place through a hard link that existed before
# A line `HANDED-RESULT[ROW]: OK|BAD: ...` per row; the test fails unless each is OK, and on an empty set of rows.
source ../common.sh
./clean.sh
trap ./clean.sh EXIT
if [ "$UNAME" != Linux ]; then echo "SKIPPED: the rows need hard links and flock (Linux only)"; exit 0; fi
: "${CASES=unit control linked replaced in-place put-back hard-link}"
if [ -z "${CASES// /}" ]; then echo "HANDED-SUMMARY: FAIL: no row to run"; exit 2; fi
unset LAKE_REMOTE_EXEC LAKE_REMOTE_CACHE LAKE_TEST_HOLD_DIR LAKE_TEST_HOLD_AFTER
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
mkdir work

failed=()
result() {
  echo "HANDED-RESULT[$1]: $2"
  case "$2" in OK*) ;; *) failed+=("$1") ;; esac
}
unit() {
  mkdir work/unit
  local lib rc=0
  lib=$("$LAKE" env lean --print-libdir)
  "$LAKE" env lean --plugin="$lib/libLake_shared.so" --run handed.lean "$PWD/work/unit" > work/unit.log 2>&1 || rc=$?
  cat work/unit.log
  if [ "$rc" -ne 0 ] || grep -q '^failed:' work/unit.log; then result unit "BAD: exit $rc"
  elif ! grep -q '^row: ' work/unit.log; then result unit "BAD: no row ran"
  else result unit "OK: $(grep -c '^row: ' work/unit.log) rows, $(grep -c '^SKIPPED: ' work/unit.log || :) skipped"; fi
}
tree() {
  mkdir -p "$1/T"
  printf 'name = "t"\n[[input_file]]\nname = "data"\npath = "data.bin"\n[[lean_lib]]\nname = "T"\nneeds = ["data"]\n' \
    > "$1/lakefile.toml"
  printf 'AAAA' > "$1/data.bin"
  cat > "$1/T/B.lean" <<'LEAN'
import Lean
open Lean Elab in
elab "dataSum" : term => do
  return mkNatLit ((← IO.FS.readBinFile "data.bin").foldl (init := 0) fun n b => n + b.toNat)
def b : Nat := dataSum
LEAN
  hold_eval read >> "$1/T/B.lean"
  printf 'import T.B\ntheorem c : b = 260 := rfl\n' > "$1/T/C.lean"
}
# await FILE PID: waits until FILE exists, while process PID runs (at most 120 s)
await() {
  local n=0
  until [ -e "$1" ]; do
    if ! kill -0 "$2" 2>/dev/null || [ $n -ge 6000 ]; then return 1; fi
    sleep 0.02
    n=$((n + 1))
  done
}
compiled() { grep -Eq '(Built|Building|Compiling) T\.B( |$)' "$1"; }
race() {
  local row=$1 d="$PWD/work/$1"
  tree "$d"
  local f="$d/data.bin" hold="$d.hold"
  mkdir "$hold"
  touch "$hold/T.B.hold"
  ln "$f" "$d/link.bin"
  cp -p "$f" "$d.keep"
  # write FILE: other bytes of the same size in FILE, the first modification time put back
  write() { printf 'BBBB' > "$1"; touch -r "$d.keep" "$1"; }
  (cd "$d" && LAKE_TEST_HOLD_DIR=$hold LAKE_TEST_HOLD_AFTER="lake-test-hold-read=$hold/read" exec "$LAKE" build -v T.B) \
    > "$d.log" 2>&1 &
  local pid=$! reached=yes
  await "$hold/T.B.started" $pid || reached='not the first hold'
  case $row in
    control) ;;
    linked) ln "$f" "$d/new.bin" ;;
    replaced) write "$d/other.bin"; mv "$d/other.bin" "$f" ;;
    in-place|put-back) write "$f" ;;
    hard-link) write "$d/link.bin" ;;
  esac
  local during; during=$(cat "$f")
  touch "$hold/T.B.go"
  await "$hold/read.waiting" $pid || reached='not the second hold'
  if [ "$row" = put-back ]; then cp -p "$d.keep" "$f"; fi
  touch "$hold/read"
  local rc=0; wait $pid || rc=$?
  cat "$d.log"
  if [ "$reached" != yes ]; then result "$row" "BAD: the compile reached $reached"; return; fi
  if [ $rc -ne 0 ]; then result "$row" "BAD: the first build failed ($rc)"; return; fi
  if ! compiled "$d.log"; then result "$row" "BAD: no line of the first build says that it compiled T.B"; return; fi
  printf 'AAAA' > "$f"
  rc=0; (cd "$d" && "$LAKE" build -v T.C) > "$d.log2" 2>&1 || rc=$?
  cat "$d.log2"
  local again=no; if compiled "$d.log2"; then again=yes; fi
  local want=yes; case $row in control|linked) want=no ;; esac
  if [ $rc -ne 0 ]; then result "$row" "BAD: T.B kept a value made from '$during' (exit $rc)"
  elif [ $again != $want ]; then result "$row" "BAD: T.B compiled again: $again, wanted $want"
  else result "$row" "OK: T.B compiled again: $again"; fi
}

n=0
for c in $CASES; do
  echo "=== $c"
  case $c in
    unit) unit ;;
    control|linked|replaced|in-place|put-back|hard-link) race "$c" ;;
    *) result "$c" "BAD: no such row" ;;
  esac
  n=$((n + 1))
done
if [ "${#failed[@]}" -gt 0 ]; then echo "HANDED-SUMMARY: FAIL: ${failed[*]} (of $n)"; exit 1; fi
echo "HANDED-SUMMARY: PASS: $n rows"
