#!/usr/bin/env bash
# Two checks that an ordinary build leaves out, each switched on by a variable, with a fault that each must catch:
# - `LEAN_READ_RECORD_CHECK=1`: `lean` leaves the import loader's own loads out of its read record at once
#   (`takeMarkedUnkeyed`); with the switch it also builds and filters the entry of every observation, and exits with
#   status 97 if the two differ. The fault: `LEAN_READ_RECORD_PLANT=at-once`, one entry too few on the quick way.
# - `LAKE_USAGE_SELF_CHECK=1`: before Lake writes a compile's store entry it reads each file of the closure and compares
#   it with the record that binds it. The fault: `T/A.olean` is the one of another `T/A.lean`, and `T.A`'s trace names it,
#   but its contribution record is still the old one.
# Without its switch each fault passes, so the switch is what catches it. An ordinary build with both switches passes,
# and its self-check says how many files it compared: none would be UNKNOWN.
#
# An import replaced while a module compiles needs no switch: Lake runs the module again, and if the file is still another
# than the one it hashed, the build fails and asks for another build, which succeeds (row `replaced`).
source ../common.sh

./clean.sh
mkdir -p work && cd work
TEST=$PWD
export LAKE_ARTIFACT_CACHE=false
unset LEAN_READ_RECORD_PLANT LEAN_READ_RECORD_CHECK LEAN_READ_RECORD_FULL LAKE_USAGE_SELF_CHECK
unset LAKE_TEST_HOLD_AFTER LAKE_TEST_HOLD_DIR
# a compile gets only the variables that Lake names, so `lean` sees its two through `LAKE_LEAN_ENV`
export LAKE_LEAN_ENV=LEAN_READ_RECORD_CHECK,LEAN_READ_RECORD_PLANT
fail() { echo "FAILURE: $*"; exit 1; }

mktree() {  # mktree NAME: a package in NAME with a cache of its own, and `cd` into it
  cd "$TEST"
  mkdir -p "$1/T"
  cd "$1"
  export LAKE_CACHE_DIR="$TEST/$1/cache"
  printf 'name = "t"\n\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > lakefile.toml
  printf 'def T.a : Nat := 1\n' > T/A.lean
  { printf 'import T.A\n'; hold_eval swap; printf 'def T.b : Nat := T.a + 1\n'; } > T/B.lean
}

echo "# ROW both: an ordinary build with both switches"
mktree both
LEAN_READ_RECORD_CHECK=1 LAKE_USAGE_SELF_CHECK=1 "$LAKE" build -v T.B > build.log 2>&1 ||
  { cat build.log; fail "both: the build failed"; }
n=$(sed -nE 's/.*T\.B: self-check: ([0-9]+) files of [0-9]+ closure modules.*/\1/p' build.log)
[ "${n:-0}" -gt 0 ] || { cat build.log; fail "both: UNKNOWN: the self-check of T.B compared no file"; }
echo "the self-check of T.B compared $n files"
test_cmd usage_has_entry "$(usage_store)" T.B

echo "# ROW record: one entry too few in the read record"
mktree record
allow_plants
# an observation that no key covers, so that the record of T.B has an entry to lose
printf '#eval show IO Unit from do discard ("lakefile.toml" : System.FilePath).pathExists\n' >> T/B.lean
if LEAN_READ_RECORD_PLANT=at-once LEAN_READ_RECORD_CHECK=1 "$LAKE" build -v T.B > on.log 2>&1; then
  cat on.log; fail "record: the check missed the entry that the quick way left out"
fi
test_cmd grep -E 'read record: [0-9]+ entries left of the loads asked about at once' on.log
test_cmd grep -E '^ *missing: ' on.log
test_cmd grep -E 'exited with code 97' on.log
rm -rf .lake/build
LEAN_READ_RECORD_PLANT=at-once "$LAKE" build -v T.B > off.log 2>&1 ||
  { cat off.log; fail "record: the fault alone fails the build"; }

# The `.olean` of another `T/A.lean`, from a tree of its own
mktree other
printf 'def T.a : Nat := 2\n' > T/A.lean
test_run build T.A
OTHER=$PWD/.lake/build/lib/lean/T/A.olean

# planted NAME [ENV...]: in a tree of its own, builds T.A, puts the other T/A.olean in its place as the output that its
# trace names, and builds T.B against it
planted() {
  mktree "$1"; shift
  test_run build T.A
  python3 "$TEST/../../usageFaults/uftool.py" plant-traced .lake/build/lib/lean/T/A.trace o.0 \
    .lake/build/lib/lean/T/A.olean "$OTHER" || fail "UNKNOWN: nothing was planted"
  env "$@" "$LAKE" build -v T.B > build.log 2>&1 || { cat build.log; fail "the build failed"; }
  cmp .lake/build/lib/lean/T/A.olean "$OTHER" || { cat build.log; fail "UNKNOWN: T.A was made again"; }
}

echo "# ROW files: a file of the closure that its record does not bind"
planted files-on LAKE_USAGE_SELF_CHECK=1
grep -E 'T\.B: no store entry: binding: .*A\.olean is not the olean its record binds' build.log ||
  { cat build.log; fail "files: no refusal of T.B's entry in the log"; }
test_cmd usage_no_entry "$(usage_store)" T.B
test_cmd usage_has_entry "$(usage_store)" T.A
planted files-off
test_cmd usage_has_entry "$(usage_store)" T.B

echo "# ROW replaced: an import replaced under a compile"
mktree replaced
gate=$PWD/gate
LAKE_TEST_HOLD_AFTER="lake-test-hold-swap=$gate" "$LAKE" build -v T.B > build.log 2>&1 &
pid=$!
for _ in $(seq 1 1200); do
  if [ -e "$gate.waiting" ]; then break; fi
  kill -0 $pid 2> /dev/null || { cat build.log; fail "UNKNOWN: the build ended before T.B waited"; }
  sleep 0.1
done
[ -e "$gate.waiting" ] || fail "UNKNOWN: T.B did not wait"
cp "$OTHER" other.olean
mv -f other.olean .lake/build/lib/lean/T/A.olean
touch "$gate"
if wait $pid; then cat build.log; fail "replaced: the build ended well with an import that Lake did not hash"; fi
test_cmd grep -E 'T\.B: it ran against the import .*A\.olean.*, so Lake runs it again' build.log
test_cmd grep -E 'T\.B: another process replaced the import .*A\.olean.*; build it again' build.log
test_cmd usage_no_entry "$(usage_store)" T.B
test_exp ! -e .lake/build/lib/lean/T/B.olean
# the build that the error asks for: `T.A` has its own file again, and `T.B` is compiled against it
"$LAKE" build -v T.B > again.log 2>&1 || { cat again.log; fail "replaced: the next build failed"; }
test_cmd_fails cmp -s .lake/build/lib/lean/T/A.olean "$OTHER"
test_cmd grep -F 'Built T.B' again.log
test_cmd usage_has_entry "$(usage_store)" T.B

echo "both checks hold"
