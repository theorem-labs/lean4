#!/usr/bin/env bash
# Builds whose first compiles record no questions (`ModulePreSetup.recordsQuestions`). `T.A`; `T.B` imports A and uses
# `a`; `T.C` imports B; `T.D` imports nothing of these.
# - first: every module has its contribution record and none a question trace. Nothing is indexed.
# - again: the same tree built once more compiles nothing, by the saved traces.
# - restored: a second tree with a copy of Lake's cache restores every module, compiles nothing, and an edit there
#   compiles the edited module with its questions.
# - comment: an edit of A that changes no output compiles A alone, now with its questions. So a compile gives the same
#   bytes in both modes.
# - used: an edit of A that B reads compiles B, which has no entry (`no-entry`), with its questions.
# - unused: an edit of A that nothing reads keeps B, which has recorded its questions by now.
# - index: a build that decides over an edit opens the two records of the module that changed and indexes none; the
#   control, a build that also computes each answer (`LAKE_USAGE_DELTA_CHECK=1`), indexes the closure's.
# - failed: a module whose compile failed records its questions when it compiles again.
# - killed: a build killed while a module compiles again: the next build compiles it, with its questions. One killed in a
#   module's first compile: the next one compiles it.
# - record gone, cut short, of another module: the outputs beside it are not reused and the module compiles.
# - all: without `LAKE_USAGE_FIRST_QUESTIONS=0` the bytes are the same, and a first compile records its questions too.
# - keys: without the test switch that these rows use to see whether a compile recorded its questions
#   (`LAKE_USAGE_FULL_TRACE=1` writes them beside the outputs), nothing of them is there, and B is kept and compiled for
#   the same edits.
source ../common.sh
export LAKE_USAGE_FIRST_QUESTIONS=0

./clean.sh
mkdir -p work
W=$PWD/work
export LAKE_CACHE_DIR="$W/cache"
declare -A N=([ok]=0 [FAIL]=0)
say() { N[$1]=$((${N[$1]} + 1)); echo "$1: $2"; }
expect() {
  local what=$1
  shift
  if "$@" > "$W/expect.out" 2>&1; then say ok "$what"; return; fi
  say FAIL "$what"
  sed 's/^/    /' "$W/expect.out" | tail -n 8
}
fails() { ! "$@"; }

tree() {  # DIR: the sources, from nothing
  mkdir -p "$1/T"
  printf '%s\n' 'name = "t"' 'defaultTargets = ["T"]' 'enableArtifactCache = true' '[[lean_lib]]' 'name = "T"' \
    'globs = ["T.+"]' > "$1/lakefile.toml"
  printf 'def a : Nat := 1\n' > "$1/T/A.lean"
  printf 'import T.A\ndef b : Nat := a + 1\ntheorem b_eq : b = a + 1 := rfl\n' > "$1/T/B.lean"
  printf 'import T.B\ndef c : Nat := b\n' > "$1/T/C.lean"
  printf 'def d : Nat := 4\n' > "$1/T/D.lean"
}
# build NAME [ARG...]: `lake build -v` in the current tree, its decisions in NAME.jsonl. Sets RC.
build() {
  local name=$1
  shift
  : > "$name.jsonl"
  RC=0
  LAKE_USAGE_DECISIONS="$PWD/$name.jsonl" "$LAKE" build -v "$@" > "$name.out" 2>&1 || RC=$?
  if [ $RC != 0 ]; then tail -n 5 "$name.out" | sed 's/^/    /'; fi
}
OUT=.lake/build/lib/lean/T
# compiled NAME MODULE...: the build NAME compiled these modules and no other
compiled() {
  local name=$1 got want
  shift
  got=$(grep -oE '\bBuilt T\.[A-D]\b' "$name.out" | awk '{print $2}' | sort -u | paste -sd' ')
  want=$(printf '%s\n' "$@" | sort -u | paste -sd' ')
  echo "compiled [$got], wanted [$want]"
  [ "$got" = "$want" ] && return 0
  grep -hE 'not reused|^Compiling|no store entry' "$name.out" | cut -c1-300 | sort | uniq -c | head -n 6
  return 1
}
questions() { test -s "$OUT/$1.qtrace"; }
record() { test -s "$OUT/$1.qcontrib"; }
sums() { (cd .lake/build && find lib ir -type f -name '*.*' ! -name '*.qtrace*' ! -name '*.qtimes*' ! -name '*.trace' \
  ! -name '*.hash' ! -name '*.setup.json' ! -name '*.stamp*' -exec sha256sum {} + | LC_ALL=C sort -k 2); }

tree "$W/t"
cd "$W/t"
build first
expect "first: the build succeeds" test $RC = 0
expect "first: every module compiles" compiled first T.A T.B T.C T.D
for m in A B C D; do
  expect "first: T.$m has a contribution record" record $m
  expect "first: T.$m has no question trace" fails questions $m
done
expect "first: no store entry" test -z "$(find "$LAKE_CACHE_DIR/usage/v1/idx" -type f 2> /dev/null)"
sums > first.sums
expect "first: the comparison of outputs has files" test "$(wc -l < first.sums)" -ge 12

build again
expect "again: nothing compiles" compiled again
expect "again: nothing is decided" test ! -s again.jsonl

# a copy, so that the entries of this tree's compiles are no candidates of the first tree's
cp -a "$W/cache" "$W/cache_u"
export LAKE_CACHE_DIR="$W/cache_u"
tree "$W/u"
cd "$W/u"
build restored
expect "restored: nothing compiles" compiled restored
expect "restored: B has its contribution record" record B
printf 'def a : Nat := 1\ndef a2 : Nat := 2\n' > T/A.lean
build restored_edit
expect "restored: an edit compiles A and what imports it" compiled restored_edit T.A T.B T.C
expect "restored: A's compile records its questions" questions A
cd "$W/t"
export LAKE_CACHE_DIR="$W/cache"

printf '\n-- a comment\n' >> T/A.lean
build comment
expect "comment: A alone compiles" compiled comment T.A
expect "comment: A's compile records its questions" questions A
expect "comment: every output has the bytes of the first compile" diff first.sums <(sums)

printf 'def a : Nat := 2\n' > T/A.lean
build used
expect "used: A, B and C compile" compiled used T.A T.B T.C
expect "used: B has no entry" usage_compiled used.jsonl T.B no-entry
expect "used: B's compile records its questions" questions B

printf 'def a : Nat := 2\ndef a3 : Nat := 3\n' > T/A.lean
build unused
expect "unused: A alone compiles" compiled unused T.A
expect "unused: B is kept" usage_kept unused.jsonl T.B
expect "unused: C is kept" usage_kept unused.jsonl T.C

allow_plants
printf 'def a : Nat := 2\ndef a4 : Nat := 4\n' > T/A.lean
LAKE_USAGE_DELTA_COUNTS="$PWD/index.counts" build index
expect "index: B is kept" usage_kept index.jsonl T.B
expect "index: at most two records opened, none indexed" \
  awk -F '\t' '{print} $8 > 2 || $9 != 0 {bad = 1} END {exit bad || NR < 2}' index.counts
printf 'def a : Nat := 2\ndef a5 : Nat := 5\n' > T/A.lean
LAKE_USAGE_DELTA_COUNTS="$PWD/index_control.counts" LAKE_USAGE_DELTA_CHECK=1 build index_control
expect "index, control: B is kept" usage_kept index_control.jsonl T.B
expect "index, control: records are indexed" \
  awk -F '\t' '{print} $9 > 2 {n++} END {exit n < 1}' index_control.counts

printf 'def d : Nat := "4"\n' > T/D.lean
build failed
expect "failed: the build fails" test $RC != 0
printf 'def d : Nat := 5\n' > T/D.lean
build repaired
expect "failed: once repaired, D alone compiles" compiled repaired T.D
expect "failed: D's compile records its questions" questions D

# kill_in NAME MODULE: a build killed while MODULE's compile holds its build slot and has not started `lean`
kill_in() {
  local hold pid
  hold=$(mktemp -d "$W/hold.XXXXXX")
  : > "$hold/$2.hold"
  LAKE_TEST_HOLD_DIR="$hold" "$LAKE" build -v > "$1.out" 2>&1 &
  pid=$!
  for _ in $(seq 1 6000); do
    [ ! -e "$hold/$2.started" ] && kill -0 "$pid" 2> /dev/null || break
    sleep 0.1
  done
  kill -9 "$pid" 2> /dev/null || true
  wait "$pid" 2> /dev/null || true
  expect "$1: $2 was held and the build killed" test -e "$hold/$2.started"
}
printf 'def d : Nat := 6\n' > T/D.lean
kill_in killed T.D
build killed_next
expect "killed: the next build compiles D" compiled killed_next T.D
expect "killed: with its questions" questions D
printf 'def e : Nat := 7\n' > T/E.lean
kill_in killed_first T.E
build killed_first_next
expect "killed in a first compile: the next build succeeds" test $RC = 0
expect "killed in a first compile: E has its contribution record" record E

# The outputs of a first compile beside a record that does not speak for them. No other route may give the outputs back,
# so Lake's cache is another one
rm -rf .lake
export LAKE_CACHE_DIR="$W/cache2"
build base
expect "damaged: a first build" compiled base T.A T.B T.C T.D
damage() {  # NAME COMMAND...: the module D compiles again once COMMAND has changed its record
  local name=$1
  shift
  "$@"
  rm -rf "$LAKE_CACHE_DIR"
  build "$name"
  expect "damaged, $name: D compiles" compiled "$name" T.D
}
rm -rf "$LAKE_CACHE_DIR"
build bare
expect "damaged, control: without Lake's cache nothing compiles" compiled bare
# a record is read-only, so each command puts a new file in its place
short() { head -c 20 "$1" > "$1.new" && mv -f "$1.new" "$1"; }
damage gone rm -f "$OUT/D.qcontrib"
damage short short "$OUT/D.qcontrib"
damage other cp -f "$OUT/A.qcontrib" "$OUT/D.qcontrib"
build control
expect "damaged: with the records in place nothing compiles" compiled control

tree "$W/v"
cd "$W/v"
export LAKE_CACHE_DIR="$W/cache3"
unset LAKE_USAGE_FIRST_QUESTIONS
build all
expect "all: every module compiles" compiled all T.A T.B T.C T.D
expect "all: B's first compile records its questions" questions B
expect "all: every output has the bytes of a first compile without them" diff "$W/t/first.sums" <(sums)

export LAKE_USAGE_FULL_TRACE=0
tree "$W/k"
cd "$W/k"
export LAKE_CACHE_DIR="$W/cache4"
build keys
expect "keys: every module compiles" compiled keys T.A T.B T.C T.D
expect "keys: no question trace beside the outputs" test -z "$(find .lake/build -name '*.qtrace' -o -name '*.qkeys')"
expect "keys: every output has the bytes of a compile with one" diff "$W/t/first.sums" <(sums)
printf 'def a : Nat := 1\ndef a2 : Nat := 2\n' > T/A.lean
build keys_unused
expect "keys: A alone compiles" compiled keys_unused T.A
expect "keys: B is kept" usage_kept keys_unused.jsonl T.B
expect "keys: a keep leaves neither beside the outputs" \
  test -z "$(find .lake/build -name '*.qtrace' -o -name '*.qkeys')"
printf 'def a : Nat := 3\n' > T/A.lean
build keys_used
expect "keys: B compiles for the question it asked" usage_compiled keys_used.jsonl T.B question "const a "

echo "usagePlain: ${N[ok]} ok, ${N[FAIL]} FAIL"
test "${N[FAIL]}" = 0
