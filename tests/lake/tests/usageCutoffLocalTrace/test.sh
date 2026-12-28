#!/usr/bin/env bash
# Two changes to a module's local inputs that Lake's own trace sees and the decision (`Lake.Usage.decide`) must judge
# right. In each package `T.B` imports `T.A`:
# 1. `tc`: the toolchain as Lake identifies it in traces (`getLeanTrace`: Lean's githash, which `LEAN_GITHASH`
#    overrides) changes, and nothing else does. Every trace goes stale, and the decision keeps each module: a compile's
#    identity holds the compiler's content (`compilerDigest`), not the githash (C3, decision D21; a compile-time read of
#    the githash asks `toolchainInfo`), and the compiler did not change. The kept outputs are the bytes a build from
#    scratch writes under that githash, in a workspace with a store of its own.
# 2. `xd`: the output of the library's `extraDepTargets` target changes. `T.B` reads that file with `include_str`, which
#    no import records, so a kept `T.B` would replay the old text. The library also declares the file in `needs` (an
#    `input_file`), so that `T.B`'s read of it is keyed (LINUX-2693: a read of an undeclared file gives no key) and
#    stored as a file check of `T.B`'s entry, which no longer holds: `T.B` compiles with rule `io`.
# The controls, in each case's package: a build with nothing changed replays `T.B` without deciding it, and a new
# declaration in `T.A`, which changes `T.B`'s trace but nothing `T.B` asked, keeps it. Also, in `tc`, `LEAN_GITHASH`
# set to the githash Lake already uses replays `T.B`.
source ../common.sh

./clean.sh
mkdir -p work && cd work
# Each package's store in its own `.lake/cache`
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
# The toolchain's own githash, unless a case sets it
unset LEAN_GITHASH

# lbuild DIR LOG [VAR=VALUE...]: `lake build -v` of package DIR with the variables set, its output in LOG and its
# decisions in LOG's name with `.dec` for `.log`
lbuild() {
  local dir=$1 log=$2 rc
  shift 2
  rm -f "${log%.log}.dec"
  echo "\$ ${*:+$* }lake -d $dir build -v > $log"
  if env LAKE_USAGE_DECISIONS="$PWD/${log%.log}.dec" "$@" "$LAKE" -d "$dir" build -v > "$log" 2>&1; then
    return 0
  else
    rc=$?
    cat "$log"
    echo "FAILURE: the build exited with code $rc"
    return 1
  fi
}
# took LOG MOD: each word with which LOG reports what the build did with module MOD
took() {
  { grep -oE "(Building|Built|Replayed|Reused|Restored|Unpacked|Checked) ${2//./\\.}( |$)" "$1" || true; } |
    cut -d' ' -f1 | LC_ALL=C sort -u | tr '\n' ' '
}
# compiled LOG MOD: LOG shows that MOD compiled, and that the build did not keep it in any way
compiled() {
  local m=${2//./\\.}
  echo "? $2 compiled in $1 (observed: $(took "$1" "$2"))"
  if grep -qE "Built $m( |$)" "$1" && ! grep -qE "(Replayed|Reused|Restored|Unpacked|Checked) $m( |$)" "$1"; then
    return 0
  fi
  echo "FAILURE: $2 did not compile"
  return 1
}
# replayed LOG MOD: LOG shows that the build replayed MOD and did not compile it
replayed() {
  local m=${2//./\\.}
  echo "? $2 replayed in $1 (observed: $(took "$1" "$2"))"
  if grep -qE "Replayed $m( |$)" "$1" && ! grep -qE "(Building|Built) $m( |$)" "$1"; then
    return 0
  fi
  echo "FAILURE: $2 was not replayed"
  return 1
}
# kept LOG MOD: the build of LOG kept MOD from the store: its decision keeps an entry, and LOG says so
kept() { usage_kept "${1%.log}.dec" "$2"; match_text "Kept $2 (" "$1"; replayed "$1" "$2"; }
# undecided LOG MOD: the build of LOG made no decision for MOD (its trace was current)
undecided() { usage_undecided "${1%.log}.dec" "$2"; }
# same_outputs DIR1 DIR2 STEM: the build directories of packages DIR1 and DIR2 hold the same output files of the module
# whose files are at STEM (such as `T/B`), with the same bytes
same_outputs() {
  local f n=0
  for f in lib/lean/$3.olean lib/lean/$3.ilean lib/lean/$3.ir lib/lean/$3.ir.sig ir/$3.c; do
    if [ -e "$1/.lake/build/$f" ] || [ -e "$2/.lake/build/$f" ]; then
      test_cmd cmp "$1/.lake/build/$f" "$2/.lake/build/$f"
      n=$((n + 1))
    fi
  done
  test_exp $n -ge 2
}

# toml_pkg DIR: package `test` in DIR, whose library `T` has the root `T`, which imports `T.B`, which imports `T.A` and
# reads its `a`
toml_pkg() {
  mkdir -p "$1/T"
  printf 'name = "test"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  printf 'import T.B\n' > "$1/T.lean"
  printf 'def a : Nat := 1\n' > "$1/T/A.lean"
  printf 'import T.A\ntheorem b : a = 1 := rfl\n' > "$1/T/B.lean"
}
# add_a DIR N: `T.A` of package DIR gains `unrelatedN`, which `T.B` does not read
add_a() { printf 'def unrelated%s : Nat := 0\n' "$2" >> "$1/T/A.lean"; }

echo "# 1. The toolchain hash"
toml_pkg tc
lbuild tc tc.0.log
# control: nothing changed
lbuild tc tc.same.log
undecided tc.same.log T.B
replayed tc.same.log T.B
# control: `LEAN_GITHASH` set to the githash Lake uses, which `lake env` passes on
gh=$("$LAKE" -d tc env printenv LEAN_GITHASH)
echo "the githash Lake uses: '$gh'"
lbuild tc tc.githash.log LEAN_GITHASH="$gh"
undecided tc.githash.log T.B
replayed tc.githash.log T.B
# control: a declaration `T.B` does not read
add_a tc 1
lbuild tc tc.add.log
compiled tc.add.log T.A
kept tc.add.log T.B
# the case: another githash, and no other change: every module's trace is stale, and each is kept
other=0000000000000000000000000000000000000000
if [ "$gh" = "$other" ]; then other=1111111111111111111111111111111111111111; fi
lbuild tc tc.case.log LEAN_GITHASH=$other
kept tc.case.log T.A
kept tc.case.log T.B
no_match_text "Built T." tc.case.log
# with the bytes a build from scratch under that githash writes
mkdir -p tcf
cp -r tc/lakefile.toml tc/T.lean tc/T tcf/
lbuild tcf tcf.log LEAN_GITHASH=$other
compiled tcf.log T.B
same_outputs tc tcf T/A
same_outputs tc tcf T/B

echo "# 2. The library's extraDepTargets"
mkdir -p xd/T xd/data
cat > xd/lakefile.lean <<'EOF'
import Lake
open System Lake DSL

package test

target gen pkg : FilePath := do
  inputTextFile (pkg.dir / "data" / "foo.txt")

input_file foo where
  path := "data" / "foo.txt"
  text := true

@[default_target]
lean_lib T where
  extraDepTargets := #[`gen]
  needs := #[foo]
EOF
printf 'import T.B\n' > xd/T.lean
printf 'def a : Nat := 1\n' > xd/T/A.lean
printf 'import T.A\ndef s : String := include_str "../data/foo.txt"\n#eval s\ntheorem b : a = 1 := rfl\n' > xd/T/B.lean
printf 'first' > xd/data/foo.txt
lbuild xd xd.0.log
match_text 'T/B.lean:3:0: "first"' xd.0.log
# control: nothing changed
lbuild xd xd.same.log
undecided xd.same.log T.B
replayed xd.same.log T.B
# control: a declaration `T.B` does not read
add_a xd 1
lbuild xd xd.add.log
compiled xd.add.log T.A
kept xd.add.log T.B
match_text 'T/B.lean:3:0: "first"' xd.add.log
# the case: the target's file has other text (a new file, as a checkout writes it), and nothing else changed
rm -f xd/data/foo.txt
printf 'second text' > xd/data/foo.txt
lbuild xd xd.case.log
usage_compiled xd.case.dec T.B io
compiled xd.case.log T.B
match_text 'T/B.lean:3:0: "second text"' xd.case.log
