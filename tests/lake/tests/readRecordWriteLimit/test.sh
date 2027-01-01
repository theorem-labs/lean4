#!/usr/bin/env bash
# Copyright (c) 2027 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

# A read record whose write the file system refuses only at its end (a full disk, a file size limit) must not stay cut.
# A handle holds the last bytes of a write until its flush, and its finalizer ignores the error of the close that
# writes them. So `lean` and Lake each flush the record, and a failed flush fails the write: `lean` removes the file
# and says that it wrote no record (`Lean.ReadRecord.write`, src/Lean/Shell.lean), and `Lake.ModuleReads.save` removes
# the file and fails. The limit is a size limit on every file the process writes (RLIMIT_FSIZE, SIGXFSZ ignored), set
# so that the whole buffers of the one write fit and the rest does not. Rows:
#   rlimit     the instrument: under a limit of 5000 bytes, a write of 10000 bytes fails (else SKIPPED: this machine
#              does not enforce the limit)
#   lean       `lean --reads` of A.lean with LEAN_READ_RECORD_FULL=1 (every observation: a record of some hundred KB)
#              under that limit: `lean` says that it wrote no record, and no file stays
#   lean-room  control: the same compile under a limit one buffer larger: the record is whole and parses
#   save       Lake's `ModuleReads.save` (`save.lean`) under that limit: the call fails, and no file stays
#   save-room  control: under a limit one buffer larger, the file is whole and parses
fails=0
unknowns=0
fail() { echo "FAILURE: $*"; fails=$((fails + 1)); }
unknown() { echo "UNKNOWN: $*"; unknowns=$((unknowns + 1)); }
ok() { echo "EXPECT ok: $*"; }
rm -rf work
mkdir -p work
W=$PWD/work
printf 'def limitA : Nat := 1\n' > "$W/A.lean"

# limited BYTES CMD...: CMD with a size limit of BYTES on each file it writes and SIGXFSZ ignored; its output goes
# through a pipe, which the limit does not cover
limited() {
  python3 -I -c 'import os, resource, signal, sys
signal.signal(signal.SIGXFSZ, signal.SIG_IGN)
n = int(sys.argv[1])
resource.setrlimit(resource.RLIMIT_FSIZE, (n, n))
os.execvp(sys.argv[2], sys.argv[2:])' "$@"
}
# close_limit SIZE BLOCK: a limit that the whole buffers of one write of SIZE bytes fit and its rest does not; `none`
# for a size of whole buffers. A write smaller than one buffer goes out at the flush alone: half its size.
close_limit() {
  if [ "$1" -lt "$2" ]; then echo $(($1 / 2))
  elif [ $(($1 % $2)) = 0 ]; then echo none
  else echo $(($1 / $2 * $2)); fi
}
parses() { python3 -I -c 'import json, sys; json.load(open(sys.argv[1]))' "$1" 2> /dev/null; }
size() { stat -c %s "$1"; }

echo "# ROW rlimit"
rc=0
limited 5000 python3 -I -c 'import sys
try:
    with open(sys.argv[1], "wb") as f:
        f.write(bytes(10000))
    print("written")
except OSError as e:
    print("refused", e.errno)' "$W/probe" 2>&1 | cat > "$W/probe.log" || rc=$?
if [ "$rc" != 0 ] || ! grep -q '^refused' "$W/probe.log" || [ "$(size "$W/probe")" -gt 5000 ]; then
  echo "SKIPPED: this machine does not enforce RLIMIT_FSIZE (rc $rc, $(cat "$W/probe.log"), $(size "$W/probe") bytes)"
  exit 0
fi
ok "rlimit: a write past the limit fails, $(size "$W/probe") bytes stay"

echo "# ROW lean"
(cd "$W" && LEAN_READ_RECORD_FULL=1 lean --reads="$W/ref.reads" A.lean) > "$W/ref.log" 2>&1 ||
  { cat "$W/ref.log"; echo "UNKNOWN: the compile without a limit failed"; exit 1; }
S=$(size "$W/ref.reads")
B=$(stat -c %o "$W/ref.reads")
L=$(close_limit "$S" "$B")
echo "lean's record: $S bytes, buffers of $B bytes; the limit: $L"
if [ "$L" = none ]; then unknown "lean: the record is whole buffers, so no write waits for the flush"
else
  rc=0
  (cd "$W" && limited "$L" env LEAN_READ_RECORD_FULL=1 lean --reads="$W/cut.reads" A.lean) 2>&1 | cat > "$W/cut.log" || rc=$?
  if grep -q 'lean: no read record of this compile is written' "$W/cut.log" && [ ! -e "$W/cut.reads" ]; then
    ok "lean: rc $rc, no record, and lean says so: $(grep -m1 'no read record' "$W/cut.log" | cut -c1-160)"
  elif [ -e "$W/cut.reads" ]; then
    fail "lean: rc $rc, a record of $(size "$W/cut.reads") of $S bytes stays$(parses "$W/cut.reads" || echo ' and does not parse'); \
lean said: $(tail -n 3 "$W/cut.log" | tr '\n' ' ')"
  else fail "lean: rc $rc, no record, but lean does not say so: $(tail -n 3 "$W/cut.log" | tr '\n' ' ')"; fi

  echo "# ROW lean-room"
  rc=0
  (cd "$W" && limited $((L + B)) env LEAN_READ_RECORD_FULL=1 lean --reads="$W/room.reads" A.lean) 2>&1 | cat > "$W/room.log" || rc=$?
  if [ "$rc" = 0 ] && [ -f "$W/room.reads" ] && [ "$(size "$W/room.reads")" = "$S" ] && parses "$W/room.reads"; then
    ok "lean-room: the record is whole ($S bytes) and parses"
  else unknown "lean-room: rc $rc, $( [ -f "$W/room.reads" ] && size "$W/room.reads") of $S bytes: the limit alone breaks the compile, or the record's size changes from run to run"; fi
fi

echo "# ROW save"
SAVE_FILE="$W/ref.json" lean save.lean > "$W/save-ref.log" 2>&1 ||
  { cat "$W/save-ref.log"; echo "UNKNOWN: save.lean failed without a limit"; exit 1; }
S=$(size "$W/ref.json")
B=$(stat -c %o "$W/ref.json")
L=$(close_limit "$S" "$B")
echo "Lake's record: $S bytes, buffers of $B bytes; the limit: $L"
if [ "$L" = none ]; then unknown "save: the record is whole buffers, so no write waits for the flush"
else
  rc=0
  limited "$L" env SAVE_FILE="$W/cut.json" lean save.lean 2>&1 | cat > "$W/save-cut.log" || rc=$?
  if grep -q '^save failed' "$W/save-cut.log" && [ ! -e "$W/cut.json" ]; then
    ok "save: the call fails and no file stays: $(grep -m1 '^save failed' "$W/save-cut.log" | cut -c1-160)"
  elif [ -e "$W/cut.json" ]; then
    fail "save: rc $rc, $(grep -m1 -E '^save' "$W/save-cut.log"); a file of $(size "$W/cut.json") of $S bytes stays$(parses "$W/cut.json" || echo ' and does not parse')"
  else fail "save: rc $rc, no file, but the call did not fail: $(tail -n 3 "$W/save-cut.log" | tr '\n' ' ')"; fi

  echo "# ROW save-room"
  rc=0
  limited $((L + B)) env SAVE_FILE="$W/room.json" lean save.lean 2>&1 | cat > "$W/save-room.log" || rc=$?
  if [ "$rc" = 0 ] && grep -q "^saved $S\$" "$W/save-room.log" && [ "$(size "$W/room.json")" = "$S" ] && parses "$W/room.json"; then
    ok "save-room: the file is whole ($S bytes) and parses"
  else unknown "save-room: rc $rc, $(tail -n 2 "$W/save-room.log" | tr '\n' ' '): the limit alone breaks the save"; fi
fi

echo "readRecordWriteLimit: $fails failure(s), $unknowns unknown"
[ "$fails" = 0 ] && [ "$unknowns" = 0 ]
