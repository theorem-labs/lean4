#!/usr/bin/env bash
# What the decision costs when a module's change brings many modules below its importers. `T.A`; four modules `T.B1` to
# `T.B4` that import it, whose text never changes; `T.Small`, which nothing imports at first. An earlier build has stored a
# compile of each. A decision compares the imports of a stored compile with today's, and for each module that joined, left
# or moved it reads that module's whole record, once more for each module it decides: `import Lean` in A brings some 2,000
# records of 246 MB below each B. Over `Lake.Usage.displacedBytes` the module compiles, with the rule `large-import-change`.
# - small: A imports T.Small. The control: the four are kept, over one module that joined.
# - large: A imports Lean. The four compile with that rule, which names the number of modules, and Lake holds under
#   $MAX_MIB MiB of its own (not the files it maps) and ends within $MAX_SECONDS s. A Lake without the limit passes 1,000
#   MiB there, and is stopped at $STOP_MIB.
# - back: A without Lean, and with a definition that nobody reads. Lean left: the four are compared with the compile of
#   `large` in vain, and are kept by the one of `small`.
# - left: in a second tree that had Lean from the start, A loses it: the four compile with that rule.
# - moved: in a third tree, A's imports `Std.Tactic.BVDecide` and `Lean` change places. No module joins or leaves, but those
#   that both of them import come at other places: the four compile with that rule.
# - turned, passed: in a fourth tree the four read `small`. A's imports T.Small and T.Other change places: the four are kept,
#   since T.Other declares nothing that they asked for. Then T.Small and `Lean` do: one small module moved, but over some
#   2,000, and a decision that looked for `small` in each of them would read all their records (`Lake.Usage.passedBytes`):
#   the four compile with that rule.
# - many: in a fifth tree A has 40 importers and gains `Lean.Data.Json`, whose records stay below the limit. Every one of the
#   40 is compared, but not all at the same time (`Lake.Usage.comparedAtOnce`): Lake holds under $MANY_MIB MiB of its own,
#   where 40 comparisons at once hold some 2,000.
# - one: a sixth tree as the fifth, its change built with one thread (`LEAN_NUM_THREADS=1`). Who has room for a
#   comparison waits for no other task (`Lake.Usage.Memo.enterComparison`), so the build ends within 300 s, and all 40
#   are compared. A Lake that hangs is stopped at 1,200 s, before ctest's 1,500 s, and the row says so.
# - meta: in a seventh tree of `module` files, A's `public import Lean` becomes `public meta import Lean`. Lean's
#   modules come with other flags, so each left and joined: the four compile with that rule, within the bounds. A Lake
#   without the limit took 49.9 s and 1,341 MiB for one importer.
source ../common.sh
here=$(pwd)
work=$here/work
rm -rf "$work"
mkdir -p "$work"
MAX_MIB=${MAX_MIB:-600} STOP_MIB=${STOP_MIB:-1400} MAX_SECONDS=${MAX_SECONDS:-150} MANY_MIB=${MANY_MIB:-1000}
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
export LAKE_ARTIFACT_CACHE=false
export LAKE_CACHE_DIR=$work/cache
unset LAKE_USAGE_DECISIONS LAKE_USAGE_KEEP LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD
BS="T.B1 T.B2 T.B3 T.B4"

tree() {  # DIR IMPORTS [TERM]: the sources, with A importing the modules IMPORTS (words) and the four reading TERM (a)
  mkdir -p "$1/T"
  printf '%s\n' 'name = "t"' 'defaultTargets = ["T"]' '[[lean_lib]]' 'name = "T"' 'globs = ["T.+"]' > "$1/lakefile.toml"
  printf 'def small : Nat := 7\n' > "$1/T/Small.lean"
  printf 'def other : Nat := 8\n' > "$1/T/Other.lean"
  a "$1" "$2"
  local i
  for i in 1 2 3 4; do printf 'import T.A\ndef b%s : Nat := %s + %s\n' $i "${3:-a}" $i > "$1/T/B$i.lean"; done
}
a() {  # DIR IMPORTS [LINE]: A's text
  local i
  { for i in $2; do echo "import $i"; done; echo 'def a : Nat := 1'; [ -z "${3:-}" ] || echo "$3"; } > "$1/T/A.lean"
}

# own_mib PID: the MiB of its own memory that the Lake process PID holds, or the `lake` that PID started
own_mib() {
  local p
  for p in "$1" $(ps -o pid= --ppid "$1" 2> /dev/null); do
    awk 'FNR == 1 {name = $2} /^RssAnon:/ && name == "lake" {print int($2 / 1024)}' "/proc/$p/status" 2> /dev/null || true
  done | sort -n | tail -n 1
}
# own_threads PID: the threads of the Lake process PID, or of the `lake` that PID started
own_threads() {
  local p
  for p in "$1" $(ps -o pid= --ppid "$1" 2> /dev/null); do
    awk 'FNR == 1 {name = $2} /^Threads:/ && name == "lake" {print $2}' "/proc/$p/status" 2> /dev/null || true
  done | sort -n | tail -n 1
}
# build DIR NAME [VAR=VALUE...]: `lake build -v` in DIR, its decisions in work/NAME.dec; sets PEAK (MiB), THREADS (the
# most threads Lake ran with) and SECS. A Lake that passes $STOP_MIB or 4 times $MAX_SECONDS is stopped.
build() {
  local dir=$1 name=$2 pid now t0=$SECONDS samples=0
  shift 2
  : > "$work/$name.dec"
  (cd "$dir" && exec env LAKE_USAGE_DECISIONS="$work/$name.dec" "$@" "$LAKE" build -v) > "$work/$name.out" 2>&1 &
  pid=$!
  PEAK=0 THREADS=0 STOPPED=
  while kill -0 "$pid" 2> /dev/null; do
    now=$(own_mib "$pid")
    if [ -n "$now" ]; then samples=$((samples + 1)); [ "$now" -le "$PEAK" ] || PEAK=$now; fi
    now=$(own_threads "$pid")
    [ -z "$now" ] || [ "$now" -le "$THREADS" ] || THREADS=$now
    if [ "$PEAK" -gt "$STOP_MIB" ] || [ $((SECONDS - t0)) -gt $((4 * MAX_SECONDS)) ]; then
      STOPPED="stopped at $PEAK MiB after $((SECONDS - t0)) s"
      pkill -9 -P "$pid" 2> /dev/null || true
      kill -9 "$pid" 2> /dev/null || true
      break
    fi
    sleep 0.1
  done
  RC=0
  wait "$pid" 2> /dev/null || RC=$?
  SECS=$((SECONDS - t0))
  echo "build $name: exit $RC, $SECS s, $PEAK MiB of its own in $samples samples," \
    "at most $THREADS threads${STOPPED:+; $STOPPED}"
  [ $RC = 0 ] || fail "$name: ${STOPPED:-$(tail -n 5 "$work/$name.out")}"
  SAMPLES=$samples
}
kept() { local f=$1 m; for m in $BS; do usage_kept "$work/$f.dec" $m && ok "$f: $m kept" || fail "$f: $m not kept"; done; }
compiled() {  # NAME RULE
  local m
  for m in $BS; do
    usage_compiled "$work/$1.dec" $m "$2" && ok "$1: $m compiled with $2" || fail "$1: $m not compiled with $2"
  done
}
bounded() {  # NAME: the last build stayed under both limits
  if [ ! -r /proc/self/status ]; then echo "SKIP: $1: no /proc: Lake's memory is not measured"
  elif [ "$SAMPLES" = 0 ] || [ "$PEAK" = 0 ]; then fail "$1: UNKNOWN: Lake's memory was never read"
  elif [ "$PEAK" -gt "$MAX_MIB" ]; then fail "$1: Lake held $PEAK MiB of its own, over $MAX_MIB"
  elif [ -n "$STOPPED" ]; then echo "NOTE: $1: Lake held $PEAK MiB of its own until it was $STOPPED"
  else ok "$1: Lake held $PEAK MiB of its own, at most $MAX_MIB"; fi
  if [ -n "$STOPPED" ] || [ "$SECS" -gt "$MAX_SECONDS" ]; then fail "$1: $SECS s, over $MAX_SECONDS"; else ok "$1: $SECS s"; fi
}
names() {  # NAME PATTERN: the build says for each of the four why it compiles
  local n
  n=$(grep -cE "Compiling T\.B[1-4]: large-import-change: $2" "$work/$1.out" || true)
  [ "$n" = 4 ] && ok "$1: the reason of each names its modules" ||
    fail "$1: $n of 4 lines name the modules: $(grep -m2 'Compiling T\.B' "$work/$1.out")"
}

ws=$work/ws
tree "$ws" ""
build "$ws" first
compiled first no-entry

a "$ws" T.Small
build "$ws" small
kept small

a "$ws" Lean
build "$ws" large
bounded large
compiled large large-import-change
names large '[1-9][0-9]{3} modules joined its imports, [0-9]+ left and [0-9]+ moved'

a "$ws" T.Small 'def a2 : Nat := 2'
build "$ws" back
bounded back
kept back

two=$work/two
export LAKE_CACHE_DIR=$work/cache2
tree "$two" Lean
build "$two" two
compiled two no-entry
a "$two" ""
build "$two" left
bounded left
compiled left large-import-change
names left '[0-9]+ modules joined its imports, [1-9][0-9]{3} left and [0-9]+ moved'

three=$work/three
export LAKE_CACHE_DIR=$work/cache3
tree "$three" "Std.Tactic.BVDecide Lean"
build "$three" three
compiled three no-entry
a "$three" "Lean Std.Tactic.BVDecide"
build "$three" moved
bounded moved
compiled moved large-import-change
names moved '0 modules joined its imports, 0 left and [1-9][0-9]+ moved'

four=$work/four
export LAKE_CACHE_DIR=$work/cache4
tree "$four" "T.Small T.Other" small
build "$four" four
compiled four no-entry
a "$four" "T.Other T.Small"
build "$four" turned
kept turned
a "$four" "T.Small Lean"
build "$four" before
a "$four" "Lean T.Small"
build "$four" passed
bounded passed
compiled passed large-import-change
names passed 'T.Small moved in its imports since its stored compile, over modules'

five=$work/five
export LAKE_CACHE_DIR=$work/cache5
tree "$five" ""
for i in $(seq 5 40); do printf 'import T.A\ndef b%s : Nat := a + %s\n' $i $i > "$five/T/B$i.lean"; done
build "$five" five
a "$five" Lean.Data.Json
MAX_MIB=$MANY_MIB STOP_MIB=4000 build "$five" many
many_threads=$THREADS
MAX_MIB=$MANY_MIB bounded many
n=$(grep -c '"module":"T\.B[0-9]*".*"rule":"question"' "$work/many.dec" || true)
[ "$n" = 40 ] && ok "many: all 40 were compared" || fail "many: $n of 40 compared: $(head -c 600 "$work/many.dec")"

six=$work/six
export LAKE_CACHE_DIR=$work/cache6
tree "$six" ""
for i in $(seq 5 40); do printf 'import T.A\ndef b%s : Nat := a + %s\n' $i $i > "$six/T/B$i.lean"; done
build "$six" six
a "$six" Lean.Data.Json
MAX_SECONDS=300 MAX_MIB=$MANY_MIB STOP_MIB=4000 build "$six" one LEAN_NUM_THREADS=1
MAX_SECONDS=300 MAX_MIB=$MANY_MIB bounded one
n=$(grep -c '"module":"T\.B[0-9]*".*"rule":"question"' "$work/one.dec" || true)
[ "$n" = 40 ] && ok "one: on one thread the build ends, and all 40 were compared" ||
  fail "one: $n of 40 compared: $(head -c 600 "$work/one.dec")"
if [ ! -r /proc/self/status ]; then
  echo "SKIP: one: no /proc: Lake's threads are not counted"
elif [ "$THREADS" = 0 ] || [ "$many_threads" = 0 ]; then
  fail "one: UNKNOWN: Lake's threads were never read (one $THREADS, many $many_threads)"
elif [ "$many_threads" -gt "$THREADS" ]; then
  ok "one: Lake ran with at most $THREADS threads, where many ran with $many_threads"
elif [ "$many_threads" -le 4 ]; then
  echo "SKIP: one: many ran with $many_threads threads, so the count cannot show the setting"
else
  fail "one: UNKNOWN: Lake ran with $THREADS threads, as many as without LEAN_NUM_THREADS ($many_threads)"
fi

mtree() {  # DIR LINE: `module` files; A imports Lean by LINE, and the four import A and read `a`
  mkdir -p "$1/T"
  printf '%s\n' 'name = "t"' 'defaultTargets = ["T"]' '[[lean_lib]]' 'name = "T"' 'globs = ["T.+"]' > "$1/lakefile.toml"
  printf 'module\n%s\npublic def a : Nat := 1\n' "$2" > "$1/T/A.lean"
  local i
  for i in 1 2 3 4; do printf 'module\nimport T.A\npublic def b%s : Nat := a + %s\n' $i $i > "$1/T/B$i.lean"; done
}
seven=$work/seven
export LAKE_CACHE_DIR=$work/cache7
mtree "$seven" 'public import Lean'
build "$seven" seven
compiled seven no-entry
printf 'module\npublic meta import Lean\npublic def a : Nat := 1\n' > "$seven/T/A.lean"
build "$seven" meta
bounded meta
compiled meta large-import-change
names meta '[0-9]+ modules joined its imports, [0-9]+ left and [0-9]+ moved'

[ $fails = 0 ] && echo "all passed" || { echo "$fails failed"; exit 1; }
