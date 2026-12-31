#!/usr/bin/env bash
# Edit kinds of real trees that no other usage test has. Each tree is built once (every module compiles and its entry is
# stored), edited as the kind does, and built again with the same cache. The verdicts come from the decision records
# (`LAKE_USAGE_DECISIONS`), and each module of a tree is named as kept or compiled, with its rule.
# - merge: a work branch is built with its own store, and builds its change of W. Main changes A's `a2`, which C reads,
#   and adds to A a definition that nobody reads; main is merged into the work branch. A compiles (its text changed:
#   `no-entry`); C compiles (`question`); B, which reads `a`, is kept, and so is W, whose change was built before.
# - move: A imports `Lean`, below four importers; A gains `import Lean.Data.Json` above it, a module that `Lean` already
#   brings: nothing joins or leaves, but some of Lean's modules come at other places. Lake stays within its bounds, and
#   each of the four compiles by `question`, or by `large-import-change` with a reason that names one or more modules
#   that moved: so the decision saw the move. A keep would not be wrong, as the four read only `a`, whose declaration
#   did not change; but it shows nothing of the move, so the row fails on it.
# - between: B imports A and reads `a`; a new module M, which imports A, comes between them (B imports M). C imports B
#   and reads `b`: M is below it now. B and M compile (`no-entry`: B's text changed, M is new); C is kept, as M declares
#   nothing that it asked for.
# - moved-def: A1 holds `x` and `y`, A2 holds `z`; B imports both and reads `x`, D imports both and reads `y`. `y` moves
#   from A1 to A2, whose importers do not change. A1 and A2 compile (`no-entry`); D compiles (`question`); B is kept.
source ../common.sh
here=$(pwd)
work=$here/work
rm -rf "$work"
mkdir -p "$work"
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
export LAKE_ARTIFACT_CACHE=false
unset LAKE_USAGE_DECISIONS LAKE_USAGE_KEEP LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD
MAX_MIB=${MAX_MIB:-600} MAX_SECONDS=${MAX_SECONDS:-150}

lakefile() {
  printf '%s\n' 'name = "t"' 'defaultTargets = ["T"]' '[[lean_lib]]' 'name = "T"' 'globs = ["T.+"]' > "$1/lakefile.toml"
}
# own_mib PID: the MiB of its own memory that the Lake process PID holds, or the `lake` that PID started
own_mib() {
  local p
  for p in "$1" $(ps -o pid= --ppid "$1" 2> /dev/null); do
    awk 'FNR == 1 {name = $2} /^RssAnon:/ && name == "lake" {print int($2 / 1024)}' "/proc/$p/status" 2> /dev/null || true
  done | sort -n | tail -n 1
}
# build DIR NAME: `lake build -v` in DIR, its decisions in work/NAME.dec; sets PEAK (MiB of Lake's own memory), SAMPLES
# and SECS
build() {
  local dir=$1 name=$2 pid t0=$SECONDS now
  : > "$work/$name.dec"
  (cd "$dir" && exec env LAKE_USAGE_DECISIONS="$work/$name.dec" "$LAKE" build -v) > "$work/$name.out" 2>&1 &
  pid=$!
  PEAK=0 SAMPLES=0
  while kill -0 "$pid" 2> /dev/null; do
    now=$(own_mib "$pid")
    if [ -n "$now" ]; then SAMPLES=$((SAMPLES + 1)); [ "$now" -le "$PEAK" ] || PEAK=$now; fi
    sleep 0.1
  done
  RC=0
  wait "$pid" 2> /dev/null || RC=$?
  SECS=$((SECONDS - t0))
  echo "build $name: exit $RC, $SECS s, $PEAK MiB of its own in $SAMPLES samples"
  [ $RC = 0 ] || fail "$name: $(tail -n 5 "$work/$name.out")"
}
verdict() {  # NAME MODULE: VERDICT:RULE
  echo "$(usage_decision "$work/$1.dec" "$2" verdict 2> /dev/null || true):$(usage_decision "$work/$1.dec" "$2" rule \
    2> /dev/null || true)"
}
kept() {  # NAME MODULE...
  local f=$1 m
  shift
  for m; do
    usage_kept "$work/$f.dec" "$m" > /dev/null && ok "$f: $m kept" || fail "$f: $m not kept: $(verdict "$f" "$m")"
  done
}
compiled() {  # NAME RULE MODULE...
  local f=$1 r=$2 m
  shift 2
  for m; do
    usage_compiled "$work/$f.dec" "$m" "$r" > /dev/null && ok "$f: $m compiled with $r" ||
      fail "$f: $m not compiled with $r: $(verdict "$f" "$m")"
  done
}
bounded() {  # NAME: the last build stayed within both bounds
  if [ ! -r /proc/self/status ]; then echo "SKIP: $1: no /proc: Lake's memory is not measured"
  elif [ "$SAMPLES" = 0 ] || [ "$PEAK" = 0 ]; then fail "$1: UNKNOWN: Lake's memory was never read"
  elif [ "$PEAK" -gt "$MAX_MIB" ]; then fail "$1: Lake held $PEAK MiB of its own, over $MAX_MIB"
  else ok "$1: Lake held $PEAK MiB of its own, at most $MAX_MIB"; fi
  [ "$SECS" -le "$MAX_SECONDS" ] && ok "$1: $SECS s" || fail "$1: $SECS s, over $MAX_SECONDS"
}

## merge
g() { git -C "$m" -c user.name=t -c user.email=t@e -c commit.gpgsign=false "$@"; }
m=$work/merge
mkdir -p "$m/T" && lakefile "$m"
printf 'def a : Nat := 1\ndef a2 : Nat := 2\n' > "$m/T/A.lean"
printf 'import T.A\ndef b : Nat := a + 1\n' > "$m/T/B.lean"
printf 'import T.A\ndef c : Nat := a2 + 1\n' > "$m/T/C.lean"
printf 'import T.A\ndef w : Nat := a + 3\n' > "$m/T/W.lean"
printf '/.lake\n' > "$m/.gitignore"
g init -q && g checkout -q -b main && g add -A && g commit -qm base
g checkout -q -b work
export LAKE_CACHE_DIR=$work/cache-merge
build "$m" merge-base
compiled merge-base no-entry T.A T.B T.C T.W
printf 'import T.A\ndef w : Nat := a + 4\n' > "$m/T/W.lean"
g commit -qam "work: W"
build "$m" merge-work
compiled merge-work no-entry T.W
g checkout -q main
printf 'def a : Nat := 1\ndef a2 : Nat := 5\ndef unread : Nat := 9\n' > "$m/T/A.lean"
g commit -qam "main: a2 and unread"
g checkout -q work
g merge -q --no-edit main
build "$m" merge
compiled merge no-entry T.A
compiled merge question T.C
kept merge T.B T.W

## move
mv_=$work/move
mkdir -p "$mv_/T" && lakefile "$mv_"
printf 'import Lean\ndef a : Nat := 1\n' > "$mv_/T/A.lean"
for i in 1 2 3 4; do printf 'import T.A\ndef b%s : Nat := a + %s\n' $i $i > "$mv_/T/B$i.lean"; done
export LAKE_CACHE_DIR=$work/cache-move
build "$mv_" move-base
compiled move-base no-entry T.A T.B1 T.B2 T.B3 T.B4
printf 'import Lean.Data.Json\nimport Lean\ndef a : Nat := 1\n' > "$mv_/T/A.lean"
build "$mv_" move
bounded move
compiled move no-entry T.A
for i in 1 2 3 4; do
  v=$(verdict move T.B$i)
  case $v in
    compile:question)
      if grep -qE "Compiling T\.B$i: .*changed places" "$work/move.out"; then ok "move: T.B$i $v, on modules that changed places"
      else fail "move: T.B$i $v names no change of places: $(grep -m1 "Compiling T\.B$i" "$work/move.out")"; fi ;;
    compile:large-import-change)
      if grep -qE "Compiling T\.B$i: large-import-change: ([0-9]+ modules joined its imports, [0-9]+ left and [1-9][0-9]* moved|.* moved in its imports)" \
        "$work/move.out"; then ok "move: T.B$i $v, and modules moved"
      else fail "move: T.B$i $v names no module that moved: $(grep -m1 "Compiling T\.B$i" "$work/move.out")"; fi ;;
    *) fail "move: T.B$i $v: nothing shows that the decision saw a module move" ;;
  esac
done

## between
bt=$work/between
mkdir -p "$bt/T" && lakefile "$bt"
printf 'def a : Nat := 1\n' > "$bt/T/A.lean"
printf 'import T.A\ndef b : Nat := a + 1\n' > "$bt/T/B.lean"
printf 'import T.B\ndef c : Nat := b + 1\n' > "$bt/T/C.lean"
export LAKE_CACHE_DIR=$work/cache-between
build "$bt" between-base
compiled between-base no-entry T.A T.B T.C
printf 'import T.A\ndef m : Nat := a + 2\n' > "$bt/T/M.lean"
printf 'import T.M\ndef b : Nat := a + 1\n' > "$bt/T/B.lean"
build "$bt" between
compiled between no-entry T.B T.M
kept between T.C

## moved-def
md=$work/moved-def
mkdir -p "$md/T" && lakefile "$md"
printf 'def x : Nat := 1\ndef y : Nat := 2\n' > "$md/T/A1.lean"
printf 'def z : Nat := 3\n' > "$md/T/A2.lean"
printf 'import T.A1\nimport T.A2\ndef b : Nat := x + 1\n' > "$md/T/B.lean"
printf 'import T.A1\nimport T.A2\ndef d : Nat := y + 1\n' > "$md/T/D.lean"
export LAKE_CACHE_DIR=$work/cache-moved-def
build "$md" moved-def-base
compiled moved-def-base no-entry T.A1 T.A2 T.B T.D
printf 'def x : Nat := 1\n' > "$md/T/A1.lean"
printf 'def z : Nat := 3\ndef y : Nat := 2\n' > "$md/T/A2.lean"
build "$md" moved-def
compiled moved-def no-entry T.A1 T.A2
compiled moved-def question T.D
kept moved-def T.B

[ $fails = 0 ] && echo "all passed" || { echo "$fails failed"; exit 1; }
