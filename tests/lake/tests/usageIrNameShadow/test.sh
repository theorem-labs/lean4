#!/usr/bin/env bash
source ../common.sh

# keepgen's seed 4047 (`usageGenerated`, dup=Z), the smallest of the 35 wrong keeps on common-3 and final-wip. `M` has
# `meta import T.X`; `X` imports `T.Z` for itself alone (no `public`); `M` declares `m`. The edit gives `X` a new
# definition and `Z` a `def m` of its own. `M` reaches `Z`'s `m` only through the IR part that its `meta import` loads,
# and its compile fails (on common-3 a panic in `privateConstKindsExt`: "cannot insert `m` ... not defined in the
# current module but in `T.Z`"). The keep must not hide that: `M` is compiled again and the build fails, as a clean
# build of the same sources does. The control, in a second workspace with the same history: the edit of `X` alone
# keeps `M`, so this test sees a keep where one is right.
#
# The same hole without a conflict (the form of INFRA-9656): the code of a module that `M` loads beside its exported
# part. `M` has `meta import T.Mid` and prints what `getModuleIdxFor?` gives for `Mid`'s private name `helper`; `Mid`
# gains that private `helper`, which only `Mid`'s IR part lists. A clean build then prints `(some N)` where the earlier
# build printed `none`, so `M` must be compiled again. The twin: `Mid` gains a private name `M` does not ask for, and
# `M` is kept. These rows come first, so that a red row of the conflict below does not hide them.
./clean.sh
unset LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS
export LAKE_CACHE_DIR= LEAN_ABORT_ON_PANIC=1

# lake_v NAME: `lake build -v`, its output in `produced.out` and its decisions in NAME.dec
lake_v() {
  rm -f "$1.dec"
  LAKE_USAGE_DECISIONS="$PWD/$1.dec" lake_out build -v
}
# files TAIL XEXTRA ZEXTRA: the three modules, each ending with the line TAIL; X with the definition XEXTRA, Z with
# ZEXTRA (new files, as a checkout writes them)
files() {
  rm -f T/M.lean T/X.lean T/Z.lean
  printf 'module\n\nimport T.X\nmeta import T.X\n\n#eval (KgC.val : Nat)\npublic def m : Nat := KgC.val\n%s\n' "$1" > T/M.lean
  printf 'module\n\nimport T.Z\n\n@[expose] public section\nclass KgC where\n  val : Nat\ninstance kInst : KgC := ⟨4⟩\n%s\nend\n%s\n' \
    "$2" "$1" > T/X.lean
  printf 'module\n\n@[expose] public section\ndef z : Nat := 0\n%s\nend\n%s\n' "$3" "$1" > T/Z.lean
}
# history DIR: the first build of the three modules, then a second compile of each, which records its questions
history() {
  mkdir -p "$1/T" && cd "$1" || exit 1
  printf 'name = "kg"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > lakefile.toml
  files '' '' ''
  lake_v first
  match_text 'T/M.lean:6:0: 4' produced.out
  files '-- prime' '' ''
  lake_v prime
  match_text 'Built T.M' produced.out
}
# mid_files TAIL EXTRA: `T.Mid` with the private definition EXTRA, and `T.M`, which looks up `Mid`'s private `helper`
mid_files() {
  rm -f T/M.lean T/Mid.lean
  printf 'module\n\nmeta import T.Mid\nimport Lean\nopen Lean\n\n#eval show CoreM Unit from do\n  let idx := (← getEnv).getModuleIdxFor? (mkPrivateNameCore `T.Mid `helper)\n  IO.println s!"helper of T.Mid: {idx.map (·.toNat)}"\npublic def m : Nat := 0\n%s\n' \
    "$1" > T/M.lean
  printf 'module\n\n@[expose] public section\ndef mid : Nat := 1\nend\n%s\n%s\n' "$2" "$1" > T/Mid.lean
}
# mid_history DIR: the first build, then a second compile of each module, which records its questions
mid_history() {
  mkdir -p "$1/T" && cd "$1" || exit 1
  printf 'name = "kg"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > lakefile.toml
  mid_files '' ''
  lake_v first
  match_text 'helper of T.Mid: none' produced.out
  mid_files '-- prime' ''
  lake_v prime
  match_text 'Built T.M' produced.out
}

echo "# TEST: the twin: Mid gains a private name that M does not look up: M is kept"
mid_history midtwin
mid_files '-- prime' 'private def helper2 (n : Nat) : Nat := n + 8'
lake_v twin
usage_kept twin.dec T.M
match_text 'helper of T.Mid: none' produced.out
cd ..

echo "# TEST: Mid gains the private helper that M looks up: M is compiled again and prints what a clean build prints"
mid_history mid
mid_files '-- prime' 'private def helper (n : Nat) : Nat := n + 7'
lake_v helper
cp produced.out helper.out
got=$(grep -o 'helper of T.Mid: .*' helper.out || true)
rm -rf .lake
lake_v helperclean
want=$(grep -o 'helper of T.Mid: .*' produced.out || true)
echo "the build: $got; a clean build: $want"
case $want in
  *'(some '*) ;;
  *) echo "FAILURE: UNKNOWN: a clean build does not find Mid's helper ($want), so this row proves nothing"; exit 1 ;;
esac
[ "$got" = "$want" ] || { echo "FAILURE: the build printed '$got', a clean build '$want'"; exit 1; }
no_match_text 'Kept T.M' helper.out
usage_compiled helper.dec T.M
cd ..

echo "# TEST: the control: X gains a definition, Z is unchanged: M is kept"
history ctl
files '-- prime' 'def kExtra : Nat := 9' ''
lake_v edit
usage_kept edit.dec T.M
cd ..

echo "# TEST: X gains the definition and Z gains M's own name m: M is compiled again, and the build fails"
history work
files '-- prime' 'def kExtra : Nat := 9' 'def m (n : Nat) : Nat := n + 100'
if lake_v shadow; then echo "FAILURE: the build succeeded; a clean build of these sources fails"; exit 1; fi
no_match_text 'Kept T.M' produced.out
usage_compiled shadow.dec T.M

echo "# TEST: a clean build of the same sources fails too (the other side of the comparison)"
rm -rf .lake
if lake_v clean; then echo "FAILURE: the clean build succeeded; these sources no longer have the conflict"; exit 1; fi
