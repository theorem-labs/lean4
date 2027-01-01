#!/usr/bin/env bash
# A build keeps the SHA-256 it took of a file, with the file's stamp, in the root package's `sha256.stamps`
# (`Lake.Usage.FileMemo.remember`), and a later build takes it from there while the file's stamp is still that one
# (`Lake.Usage.FileMemo.find?`). Rows:
#   carried  the third build of T.B (after two edits of T.A1) takes the SHA-256 of T.A2 ... T.A6 from the file, and keeps T.B
#   forged   the file's SHA-256 of T/A3.olean is made wrong, the stamp left: the decision uses it and refuses the keep,
#            so a carried SHA-256 is what the decision compares (the check of the rows above and below can fail)
#   rehash   with the wrong SHA-256 still in the file, `--rehash` reads the file again and keeps T.B
#   planted  another T/A3.olean, so another stamp, under the old SHA-256 the file still holds: refused, as with no file
#   memo     carry.lean: a later build's memo takes a carried SHA-256 while the file's stamp holds, none under --rehash,
#            and none after an in-place rewrite with the modification time set back (same inode and size). The rows
#            above do not reach this test of the stamp: a Lake that skips it passes them all
source ../common.sh

./clean.sh
mkdir -p work && cd work
TEST=$PWD
TOOL=$TEST/../stamptool.py
export LAKE_ARTIFACT_CACHE=false
unset LAKE_USAGE_SELF_CHECK
fail() { echo "FAILURE: $*"; exit 1; }

echo "# ROW memo"
mkdir -p "$TEST/memo"
lean --run "$TEST/../carry.lean" "$TEST/memo" || fail "memo: a row of carry.lean failed"

mktree() {  # mktree NAME [A3VALUE]: T.A1 ... T.A6 and T.B, which imports them all, in a package of its own; `cd` into it
  cd "$TEST"
  mkdir -p "$1/T"
  cd "$1"
  export LAKE_CACHE_DIR="$TEST/$1/cache"
  printf 'name = "t"\n\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > lakefile.toml
  for i in 1 2 3 4 5 6; do printf 'def T.a%s : Nat := %s\n' "$i" "$i" > "T/A$i.lean"; done
  [ -n "${2:-}" ] && printf 'def T.a3 : Nat := %s\n' "$2" > T/A3.lean
  { for i in 1 2 3 4 5 6; do printf 'import T.A%s\n' "$i"; done; printf 'def T.b : Nat := T.a1 + T.a3 + T.a6\n'; } > T/B.lean
}

# edit_a1: one more declaration in T.A1 that T.B does not use, so that T.B's decision runs and can keep
n=0
edit_a1() { n=$((n + 1)); printf 'theorem T.extra%s : True := trivial\n' "$n" >> T/A1.lean; }

STAMPS=.lake/build/sha256.stamps

# build_twice: the first build, then one after an edit of T.A1 whose decision reads T.B's closure and keeps what it read
build_twice() {
  test_run build T.B
  edit_a1
  "$LAKE" build -v T.B > build1.log 2>&1 || { cat build1.log; fail "$1: the second build failed"; }
  grep -E 'Kept T\.B' build1.log || { cat build1.log; fail "$1: T.B was not kept in the second build"; }
  [ -s "$STAMPS" ] || { cat build1.log; fail "$1: the second build wrote no $STAMPS"; }
  python3 "$TOOL" show "$STAMPS" | grep -E '/T/A3\.olean	' ||
    { python3 "$TOOL" show "$STAMPS"; fail "$1: $STAMPS holds no SHA-256 of T/A3.olean"; }
}

echo "# ROW carried"
mktree carried
build_twice carried
edit_a1
"$LAKE" build -v T.B > build.log 2>&1 || { cat build.log; fail "carried: the build failed"; }
grep -E 'Kept T\.B' build.log || { cat build.log; fail "carried: T.B was not kept"; }
used=$(sed -n -E "s/.*usage: ([0-9]+) files' SHA-256 taken from .*/\1/p" build.log | head -n 1)
[ -n "$used" ] || { cat build.log; fail "carried: no line says how many SHA-256 were taken from $STAMPS"; }
[ "$used" -ge 5 ] || { cat build.log; fail "carried: $used SHA-256 taken from $STAMPS, fewer than T.A2 ... T.A6"; }
echo "carried: $used"

echo "# ROW forged"
mktree forged
build_twice forged
python3 "$TOOL" forge "$STAMPS" /T/A3.olean || fail "UNKNOWN: nothing was forged"
python3 "$TOOL" show "$STAMPS" | grep -E '/T/A3\.olean	0{64} ' || fail "UNKNOWN: the forged record is not in $STAMPS"
edit_a1
"$LAKE" build -v T.B > build.log 2>&1 || { cat build.log; fail "forged: the build failed"; }
grep -E 'A3\.olean is not the olean its record binds' build.log ||
  { cat build.log; fail "forged: no refusal that names T/A3.olean, so the carried SHA-256 was not the one compared"; }
grep -E 'Kept T\.B' build.log && { cat build.log; fail "forged: T.B was kept"; }
grep -E '\] Built T\.B' build.log || { cat build.log; fail "forged: T.B was not compiled"; }

echo "# ROW rehash"
python3 "$TOOL" show "$STAMPS" | grep -E '/T/A3\.olean	0{64} ' || fail "UNKNOWN: the forged record is gone, so the row proves nothing"
edit_a1
"$LAKE" build --rehash -v T.B > build.log 2>&1 || { cat build.log; fail "rehash: the build failed"; }
grep -E 'A3\.olean is not the olean its record binds' build.log && { cat build.log; fail "rehash: the forged SHA-256 was used"; }
grep -E 'Kept T\.B' build.log || { cat build.log; fail "rehash: T.B was not kept"; }
python3 "$TOOL" show "$STAMPS" | grep -E '/T/A3\.olean	0{64} ' && fail "rehash: the forged record is still in $STAMPS"

# The `.olean` of another `T/A3.lean`, from a tree of its own
mktree other 30
test_run build T.A3
OTHER=$PWD/.lake/build/lib/lean/T/A3.olean

echo "# ROW planted"
mktree planted
build_twice planted
python3 "$TEST/../../usageFaults/uftool.py" plant-traced .lake/build/lib/lean/T/A3.trace o.0 \
  .lake/build/lib/lean/T/A3.olean "$OTHER" || fail "UNKNOWN: nothing was planted"
edit_a1
"$LAKE" build -v T.B > build.log 2>&1 || { cat build.log; fail "planted: the build failed"; }
cmp .lake/build/lib/lean/T/A3.olean "$OTHER" || { cat build.log; fail "UNKNOWN: T.A3 was made again"; }
grep -E 'A3\.olean is not the olean its record binds' build.log ||
  { cat build.log; fail "planted: no refusal that names T/A3.olean"; }
grep -E 'Kept T\.B' build.log && { cat build.log; fail "planted: T.B was kept over a part its record does not bind"; }
grep -E '\] Built T\.B' build.log || { cat build.log; fail "planted: T.B was not compiled"; }

echo "all rows passed"
