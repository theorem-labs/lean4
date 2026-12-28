#!/usr/bin/env bash
source ../common.sh
# In service mode, a module's waits for its `run` answer, for its `materialize` answer and for a build slot to hash and
# cache the answer hold no worker of Lean's task pool. A wait that lends its worker (`IO.wait`) makes the pool start a
# thread that stays to the end of the build with its allocator heap, so Lake's threads and anonymous memory grow with
# the modules that wait at once.
#
# Each case (`run`, `materialize`, `slot`) makes every module of a package of N independent modules wait in one of the
# three places, in a service-mode build against ../remoteExec/fake_lean_remote.py run under peak_rss.py. Per build it
# prints (a) Lake's highest thread count and checks (e) that count, (c) the fake's highest count in flight of the case's
# wait (the fix must not narrow it) and (d) the wall time; from N1 to N2 modules, (b) the slope of Lake's peak anonymous
# memory. Each case runs again at N2 with the usage cutoff on and with a writable artifact cache, which add per-module
# work and waits; to keep within the suite's time these variants check only the per-build bounds (e) and (c), and the
# slope is read in the base variant. The `failfast` case checks that a failure under --fail-fast, while the other
# modules wait, ends the build in time and leaves the package buildable.
#
# This also covers a native action's build on the service (`NativeAction.buildRemote`, a C object or a shared
# library): its waits for its `run` answer and for its `materialize` answer hold no worker. It takes no build slot, so
# no native case waits for one. Each native case (`native-run`, `native-materialize`) builds `Mx:static` of a package of
# N1 independent modules whose modules a build before it brought in, so that the N1 C objects that the static library
# takes (`CCompile`) are the only requests that the build sends, and all of them wait in the case's place. It prints (a)
# and checks (e), and (c), the fake's highest count in flight of the native requests of its wait, at least 0.9 times
# its reference.
#
# The read broker's wait has no case here: that wait still lends its worker.
#
# With the usage cutoff on, the first read of an importee's `.usekey` parses the whole key and the build keeps its
# binding to its end (`BuildContext.sidecarCache`, `usageViews`), though most checks read only its head; a binding keeps
# no body, but the key's path and digest (or its bytes, while a promotion can still rewrite the key), and a check that
# reads the body parses the key then (`UsageImport.body`). The `views` case counts the bodies a build parses: with
# `LAKE_USAGE_CUTOFF_TRACE` and `-v`, `UsageImport.body` logs `usage cutoff: body <digest> <form>` at each call, and a
# binding parses its body at most once, so the count is the number of distinct digests in those lines. Its builds, with
# the cutoff on and through the fake, are of a chain of N modules (`gen.py --chain`), each importing its predecessor and
# declaring VIEWS_DECLS constants that the next one uses: cold builds of N1 and N2 modules, then a warm build of the N2
# package after an edit of one constant's value in the middle of the chain. Rule 1: the cold build of N2 modules parses
# no body. Rule 2: the warm build parses VIEWS_WARM_BODIES bodies, derived below. Each digest of a build's lines must be
# an importee's of a module the build decided. Per build it checks (e) and prints (d) for the cold builds; after the
# seed and after each build it prints the disk that the case's directories take; from N1 to N2 modules it prints (b),
# unbounded. With the trace, each closure read also logs a line for each module it takes from the build's earlier
# reads (`bindFacts`), and a build keeps its log to its end, so the case's peaks, its (b) and its wall times include
# those lines. It checks neither (a) nor (c): no module waits.
#
# The code after a module's waits runs as a task once the wait ends, one priority above its job (`JobK.resumePrio`): at
# its job's priority it would queue behind the request builds of every module that became ready before its answer came
# (Lean's pool runs the tasks of one priority first in, first out), so that modules that had their answer would pile up
# unfinished, each holding its request's data. The `fan` case builds, through the fake answering each `run` at once, a
# package whose modules all import its first one (`gen.py --fan`), so that all but one become ready together, and
# checks (f), the most modules that had their `run` answer and no row at once (ahead.py, from FAKE_LOG and
# LAKE_REMOTE_EXEC_LOG), and (e). `fan-cache` does the same with a writable artifact cache, whose copy of a module's
# outputs into the cache waits for a build slot.
#
# The `kept` case measures what the bindings keep: cold builds of N1 and N2 modules of a chain (`gen.py --chain`) whose
# constants have long names (`--pad`), so that the body of each `.usekey` is large against its head, with the usage
# cutoff on and its trace off (no log line counts in the peak), through the fake. It checks (b) against its bound, which
# fails a build whose bindings keep each key's bytes, and (e), and prints (d) beside the `views` case's references.
#
# REMOTE_EXEC_MEMORY_CASES, if set, names the groups of cases to run, of `d1` (`run`, `materialize` and `slot`),
# `native`, `failfast`, `views`, `fan` and `kept`; unset, every group runs.

if [ "$UNAME" != Linux ]; then
  echo "SKIP: remoteExecMemory reads /proc"
  exit 0
fi

./clean.sh
PYTHON="${PYTHON:-python3}"
TEST_DIR=$(pwd)
WORK="$TEST_DIR/work"; mkdir -p "$WORK/tmp"
# Every output of the test is under `work`, which goes when the test exits, pass or fail: the fake's content store
# (FAKE_CAS) and per-action roots (made in TMPDIR), and each seed's and build's package, with its `.lake`, and its
# Lake cache
export TMPDIR="$WORK/tmp"
trap 'rm -rf "$WORK"' EXIT
# No __pycache__ in the source tree
export PYTHONDONTWRITEBYTECODE=1
# Settings that change what is measured; `LAKE_REMOTE_EXEC_SKIP_CACHE` would make the fake run every action at once
unset LAKE_USAGE_CUTOFF LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS LAKE_REMOTE_EXEC_SKIP_CACHE \
  LAKE_TASK_POOL_SPAWN_DELAY_US

# The two workers and two build slots of an issue pod
export LEAN_NUM_THREADS=2
N1=128 N2=512
# (e): the pool's workers, a few threads of Lake's own, and the workers that Lake's other blocking waits start when no
# worker is idle (a worker never exits)
THREADS_BOUND=$((LEAN_NUM_THREADS + 16))
# Bounds and references, each read from the environment if set there. A case's slope bound (KiB per module) is the
# geometric mean of the medians of its slope over six pool-Job runs of a Lake whose service waits hold a worker and six
# of one whose waits hold none; a reference is the median of the six runs of the first.
RUN_SLOPE_BOUND_KIB=${RUN_SLOPE_BOUND_KIB:-90.4}
RUN_INFLIGHT_REF_128=${RUN_INFLIGHT_REF_128:-128}
RUN_INFLIGHT_REF_512=${RUN_INFLIGHT_REF_512:-298}
RUN_WALL_REF_S_128=${RUN_WALL_REF_S_128:-1.572}
RUN_WALL_REF_S_512=${RUN_WALL_REF_S_512:-2.902}
RUN_CUTOFF_INFLIGHT_REF_512=${RUN_CUTOFF_INFLIGHT_REF_512:-296}
RUN_CACHE_INFLIGHT_REF_512=${RUN_CACHE_INFLIGHT_REF_512:-298}
MATERIALIZE_SLOPE_BOUND_KIB=${MATERIALIZE_SLOPE_BOUND_KIB:-100.0}
MATERIALIZE_INFLIGHT_REF_128=${MATERIALIZE_INFLIGHT_REF_128:-128}
MATERIALIZE_INFLIGHT_REF_512=${MATERIALIZE_INFLIGHT_REF_512:-296}
MATERIALIZE_WALL_REF_S_128=${MATERIALIZE_WALL_REF_S_128:-1.572}
MATERIALIZE_WALL_REF_S_512=${MATERIALIZE_WALL_REF_S_512:-2.911}
MATERIALIZE_CUTOFF_INFLIGHT_REF_512=${MATERIALIZE_CUTOFF_INFLIGHT_REF_512:-294}
MATERIALIZE_CACHE_INFLIGHT_REF_512=${MATERIALIZE_CACHE_INFLIGHT_REF_512:-297}
SLOT_SLOPE_BOUND_KIB=${SLOT_SLOPE_BOUND_KIB:-139.2}
SLOT_INFLIGHT_REF_128=${SLOT_INFLIGHT_REF_128:-128}
SLOT_INFLIGHT_REF_512=${SLOT_INFLIGHT_REF_512:-512}
SLOT_WALL_REF_S_128=${SLOT_WALL_REF_S_128:-0.726}
SLOT_WALL_REF_S_512=${SLOT_WALL_REF_S_512:-2.418}
SLOT_CUTOFF_INFLIGHT_REF_512=${SLOT_CUTOFF_INFLIGHT_REF_512:-512}
SLOT_CACHE_INFLIGHT_REF_512=${SLOT_CACHE_INFLIGHT_REF_512:-512}
# The native cases' references are each one's count in flight in one pool-Job run of a Lake whose service waits hold a
# worker, where all N1 native requests of each case were in flight at once
NATIVE_RUN_INFLIGHT_REF_128=${NATIVE_RUN_INFLIGHT_REF_128:-128}
NATIVE_MATERIALIZE_INFLIGHT_REF_128=${NATIVE_MATERIALIZE_INFLIGHT_REF_128:-128}
# The `views` case's wall references, for its cold builds, are the medians of six pool-Job runs of a Lake whose service
# waits hold a worker. Its (d) is printed and never asserted: the case's cold build sits at its reference, and a pool
# Job's first run is slower than its others. Rule 1 is what fails a build that parses every body.
VIEWS_WALL_REF_S_128=${VIEWS_WALL_REF_S_128:-0.886}
VIEWS_WALL_REF_S_512=${VIEWS_WALL_REF_S_512:-7.334}
# The `views` case's D, the constants that each module of its chain declares (`gen.py --decls`). Its counts of bodies
# do not depend on D, which is small so that the case takes little disk and time.
VIEWS_DECLS=16
# K, the module `Mx.M<K>` of the chain whose constant `m<K>_0` the warm build's edit gives another value
VIEWS_EDITED=$((N2 / 2))
# Rule 2's count, the bodies that the warm build parses, by the readers of a body (`UsageImport.body`'s callers:
# `UsageSidecar.specProvidersUnchanged`, `UsageSidecar.kernelDisjoint`, `UsageSidecar.resolvedUnchanged`,
# `Module.usageVerdict` and `usagePrefilter`). A digest is Merkle-closed over the constants it refers to
# (`Lean.ModuleUsage`), so the edit changes the digest of each `m<i>_0` from i = K on, and M<K> to M<N2-1> get new
# `.olean`s; the modules before M<K> keep their traces and are replayed. Each of M<K> to M<N2-1> is decided once
# (`usage cutoff: decision`) and compiles, in chain order. M<K>'s decision ends at its changed local inputs, before any
# reader. For i > K, the edit changes no name, compiler table or import, so M<i>'s closure digest, its imports'
# recorded closures and every closure module's provides digest are unchanged, and its decision reaches the loop over
# the constants it used (`Module.usageVerdict`): it reads the body of M<i-1>, the only workspace module it used
# constants of, finds `m<i-1>_0`'s digest changed and decides `recheck`. No other reader runs: `resolvedUnchanged` reads
# a body only for a closure module whose provides digest changed, and `kernelDisjoint` only after it;
# `specProvidersUnchanged` comes after the `recheck`; `usagePrefilter`, the usage index's pre-filter, needs a writable
# artifact cache, which the case does not set. So the build reads the bodies of M<K> to M<N2-2>, each the binding that
# its compile in this build wrote, with a digest of its own, and no other body of a decided module's closure.
VIEWS_WARM_BODIES=$((N2 - 1 - VIEWS_EDITED))
# (f)'s bound for the fan cases: the geometric mean of the medians of (f) over six pool-Job runs of a Lake whose service
# waits hold a worker (median 510, in each reading of both cases) and six of one whose waits hold none (median 62, from
# 58 to 65)
FAN_AHEAD_BOUND=${FAN_AHEAD_BOUND:-177}
# The `kept` case's chain: D constants per module, each name ending with P letters (`gen.py --decls --pad`), so that a
# module's `.usekey` takes 135.5 KB on average, nearly all of it its body
KEPT_DECLS=64 KEPT_PAD=1024
# (b)'s bound for the `kept` case: the geometric mean of the medians of (b) over six pool-Job runs whose bindings keep
# each key's bytes (median 226.05, from 193.5 to 232.7) and six whose bindings keep its path and digest (median 28.9,
# from 13.3 to 55.0)
KEPT_SLOPE_BOUND_KIB=${KEPT_SLOPE_BOUND_KIB:-80.8}
for v in THREADS_BOUND \
    {RUN,MATERIALIZE,SLOT}_{SLOPE_BOUND_KIB,INFLIGHT_REF_$N1,INFLIGHT_REF_$N2,WALL_REF_S_$N1,WALL_REF_S_$N2} \
    {RUN,MATERIALIZE,SLOT}_{CUTOFF,CACHE}_INFLIGHT_REF_$N2 NATIVE_{RUN,MATERIALIZE}_INFLIGHT_REF_$N1 \
    VIEWS_{WALL_REF_S_$N1,WALL_REF_S_$N2,DECLS,EDITED,WARM_BODIES} FAN_AHEAD_BOUND KEPT_{DECLS,PAD,SLOPE_BOUND_KIB}; do
  echo "remoteExecMemory: $v=${!v}"
done
echo "remoteExecMemory: REMOTE_EXEC_MEMORY_WALL=${REMOTE_EXEC_MEMORY_WALL:-} ((d) is checked only if it is 1)"
echo "remoteExecMemory: REMOTE_EXEC_MEMORY_CASES=${REMOTE_EXEC_MEMORY_CASES:-} (unset: every group)"
# want GROUP: whether REMOTE_EXEC_MEMORY_CASES selects GROUP
want() { [ -z "${REMOTE_EXEC_MEMORY_CASES:-}" ] || [[ " $REMOTE_EXEC_MEMORY_CASES " == *" $1 "* ]]; }

# A module that the service fails fails the build; none is compiled on this machine
export LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_FALLBACK=fail
export LAKE_REMOTE_EXEC_CLIENT="$TEST_DIR/../remoteExec/fake_lean_remote.py" FAKE_CAS="$WORK/cas"
export LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:0000000000000000000000000000000000000000000000000000000000000001
export LAKE_REMOTE_EXEC_SYSROOT="$(lean --print-prefix)"
# The C compiler of the native actions on the fake: this machine's `cc`, as in ../remoteExec/cases/native.sh
export LAKE_REMOTE_EXEC_CC="$(command -v cc)"

# peak_rss.py's own tests first, so that the cases test Lake and not it
test_cmd "$PYTHON" -m unittest

failures=0
# check LABEL VALUE OP BOUND WHY: prints VALUE OP BOUND (OP `<=`, `>=` or `=`) with where BOUND comes from, and counts
# a failure unless it holds
check() {
  local label=$1 value=$2 op=$3 bound=$4 why=$5 verdict=ok
  if ! awk -v v="$value" -v b="$bound" -v op="$op" \
      'BEGIN { exit !(op == "<=" ? (v + 0 <= b + 0) : op == ">=" ? (v + 0 >= b + 0) : (v + 0 == b + 0)) }'; then
    verdict=FAIL; failures=$((failures + 1))
  fi
  echo "remoteExecMemory: $label=$value $op $bound ($why): $verdict"
}
# scaled X F: X times F
scaled() { awk -v x="$1" -v f="$2" 'BEGIN { print x * f }'; }
# wall_line LABEL WALL REF: prints (d), WALL against 1.1 x the reference REF (a variable's name), as not asserted
wall_line() {
  echo "remoteExecMemory: $1 (d) wall_s=$2, against $(scaled "${!3}" 1.1) (1.1 x $3; wall: not asserted): printed only"
}
# check_wall LABEL WALL REF: (d), WALL at most 1.1 x the reference REF, a median of pool-Job runs. Checked with
# REMOTE_EXEC_MEMORY_WALL=1, which the pool's runs set, and otherwise printed only (wall_line): a shared CI runner's
# wall times differ by more than two times between runs of the same code. The line says which (`wall: asserted` or
# `wall: not asserted`), so that a record shows what kind of run it is.
check_wall() {
  if [ "${REMOTE_EXEC_MEMORY_WALL:-}" = 1 ]; then
    check "$1 (d) wall_s" "$2" "<=" "$(scaled "${!3}" 1.1)" "1.1 x $3; wall: asserted"
  else
    wall_line "$@"
  fi
}
# field FILE KEY: KEY's value in the JSON object in FILE (peak_rss.py's line, or ahead.py's)
field() { "$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))[sys.argv[2]])' "$1" "$2"; }
# variant_env VARIANT: the settings of VARIANT (base, cutoff, cache, views or kept, those cases', or fan-cache, the
# `fan-cache` case's seed), as VAR=VALUE words
variant_env() {
  case $1 in
    cutoff | views | kept) echo LAKE_USAGE_CUTOFF=1 ;;
    cache | fan-cache) echo LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true ;;
  esac
}

# seed VARIANT [GEN_ARG...]: a build of the N2 package that gen.py writes with GEN_ARGs, in VARIANT, through the fake,
# one action at a time (FAKE_CONCURRENT unset, so that at most one `lean` runs at once), fills the fake's action cache
# with the variant's actions. Every module of a package below is one of a seed's, so the fake runs no `lean` while a
# case is measured, but for the modules that the `views` case's warm build compiles after its edit.
seed() {
  local variant=$1 dir="$WORK/seed-$1"; shift
  "$PYTHON" "$TEST_DIR/gen.py" "$dir" "$N2" "$@"
  echo "\$ lake -d work/seed-$variant build Mx"
  env LAKE_CACHE_DIR="$dir.cache" $(variant_env "$variant") "$LAKE" -d "$dir" build Mx > "$dir.log" 2>&1 || {
    tail -n 40 "$dir.log"; echo "remoteExecMemory: the $variant seed build failed"; exit 1; }
  match_pat "lake: remote: ok; [0-9]+ cached \(0 from manifest\), [0-9]+ executed, 0 local;" "$dir.log"
}

# native_seed: as a seed, a build of `Mx:static` of a package of N1 modules, the base seed's, fills the fake's action
# cache with the C compile (`CCompile`) of the object of each, so that the fake runs no compiler while a native case is
# measured
native_seed() {
  local dir="$WORK/seed-native" modules="[0-9]+ cached \(0 from manifest\), [0-9]+ executed, 0 local"
  "$PYTHON" "$TEST_DIR/gen.py" "$dir" "$N1"
  echo "\$ lake -d work/seed-native build Mx:static"
  env LAKE_CACHE_DIR="$dir.cache" "$LAKE" -d "$dir" build Mx:static > "$dir.log" 2>&1 || {
    tail -n 40 "$dir.log"; echo "remoteExecMemory: the native seed build failed"; exit 1; }
  match_pat "lake: remote: ok; $modules; other actions: 0 cached, $N1 executed, 0 local" "$dir.log"
}

# start_build DIR VAR=VALUE... [LAKE_ARG...]: starts `lake build [LAKE_ARG...] Mx` of the package DIR in service mode
# under peak_rss.py, with the Lake cache DIR.cache, concurrent answers and the settings VAR=VALUE; peak_rss.py's JSON
# line goes to DIR.json, Lake's output to DIR.log, and build_pid is its process
start_build() {
  local dir=$1 settings=(); shift
  while [ $# -gt 0 ] && [[ $1 == *=* ]]; do settings+=("$1"); shift; done
  env LAKE_CACHE_DIR="$dir.cache" FAKE_CONCURRENT=1 "${settings[@]}" "$PYTHON" "$TEST_DIR/peak_rss.py" \
    "$LAKE" -d "$dir" build "$@" Mx > "$dir.json" 2> "$dir.log" &
  build_pid=$!
}

# release_barrier DIR N: opens the answer barrier DIR.barrier (FAKE_ANSWER_BARRIER) once the fake has N runs in flight
# (DIR.inflight), so that the N answers come together; or 25 s after the first run reached it, within the fake's limit
# of 30 s, or when the build has ended, so that a build that never has N in flight still ends and (c) reports it
release_barrier() {
  local dir=$1 n=$2 first="" most
  while kill -0 "$build_pid" 2> /dev/null; do
    if [ -e "$dir.barrier.ran" ]; then
      [ -n "$first" ] || first=$SECONDS
      most=$(cat "$dir.inflight" 2> /dev/null || true)
      { [ "${most:-0}" -ge "$n" ] || [ $((SECONDS - first)) -ge 25 ]; } && break
    fi
    sleep 0.1
  done
  touch "$dir.barrier.answer"
}

# finish_build LABEL N DIR [SUMMARY]: waits for the build that start_build started of the package DIR of N modules. A
# build that fails prints the end of its log, counts a failure and returns 1; otherwise its line `lake: remote: ok;`
# must go on with SUMMARY, by default that every module took the service path and the fake's action cache answered it,
# and the caller's anon, threads, wall and reading take the build's figures from DIR.json.
finish_build() {
  local label=$1 n=$2 dir=$3 summary=${4:-"$2 cached (0 from manifest), 0 executed, 0 local;"} rc
  rc=0; wait "$build_pid" || rc=$?
  if [ "$rc" != 0 ]; then
    tail -n 40 "$dir.log"
    echo "remoteExecMemory: case=$label n=$n: lake build exited with code $rc: FAIL"
    failures=$((failures + 1)); return 1
  fi
  match_text "lake: remote: ok; $summary" "$dir.log" || failures=$((failures + 1))
  anon=$(field "$dir.json" peak_anon_kib); threads=$(field "$dir.json" peak_threads)
  wall=$(field "$dir.json" wall_s); reading=$(field "$dir.json" reading)
  return 0
}

# case_figures LABEL N DIR REF: prints the figures that finish_build took of the build of the package DIR of N modules
# for the case LABEL, and checks (e) and (c), the fake's highest count in flight in DIR.inflight, against 0.9 x the
# reference REF (a variable's name)
case_figures() {
  local label=$1 n=$2 dir=$3 ref=$4 in_flight
  in_flight=$(cat "$dir.inflight" 2> /dev/null || echo 0)
  echo "remoteExecMemory: case=$label n=$n peak_anon_kib=$anon peak_threads=$threads in_flight=$in_flight" \
    "wall_s=$wall reading=$reading"
  echo "remoteExecMemory: case=$label n=$n (a) peak_threads=$threads: printed only"
  check "case=$label n=$n (e) peak_threads" "$threads" "<=" "$THREADS_BOUND" "LEAN_NUM_THREADS + 16"
  check "case=$label n=$n (c) in_flight" "$in_flight" ">=" "$(scaled "${!ref}" 0.9)" "0.9 x $ref"
}

# build_case CASE VARIANT N: builds a new package of N modules for CASE in VARIANT, prints its figures, and checks
# (e) and (c), and (d) in the base variant. DIR.inflight takes the fake's highest count in flight of the case's wait.
# A build that fails counts a failure and returns 1.
build_case() {
  local name=$1 variant=$2 n=$3 label dir upper anon threads wall reading
  label=$name; [ "$variant" = base ] || label="$name-$variant"
  dir="$WORK/$label-$n"
  upper=${label^^}; upper=${upper//-/_}
  "$PYTHON" "$TEST_DIR/gen.py" "$dir" "$n"
  echo "\$ lake -d work/$label-$n build Mx"
  case $name in
    # Each `run` answers 1 s late
    run) start_build "$dir" $(variant_env "$variant") FAKE_SLEEP_MS=1000 FAKE_INFLIGHT="$dir.inflight" ;;
    # Each `run` answers at once, each `materialize` 1 s late
    materialize) start_build "$dir" $(variant_env "$variant") FAKE_MATERIALIZE_SLEEP_MS=1000 \
      FAKE_INFLIGHT_MATERIALIZE="$dir.inflight" ;;
    # The `run` answers are held until all N are in flight, then come together and queue for the two build slots
    # that hash and cache them
    slot) start_build "$dir" $(variant_env "$variant") FAKE_ANSWER_BARRIER="$dir.barrier" FAKE_INFLIGHT="$dir.inflight"
      release_barrier "$dir" "$n" ;;
  esac
  finish_build "$label" "$n" "$dir" || return 1
  case_figures "$label" "$n" "$dir" "${upper}_INFLIGHT_REF_$n"
  if [ "$variant" = base ]; then check_wall "case=$label n=$n" "$wall" "${upper}_WALL_REF_S_$n"; fi
}

# slope_kib CASE: (b), the slope of the case's peak anonymous memory in KiB per module, from its build of N1 modules to
# its build of N2 modules
slope_kib() {
  local a1 a2
  a1=$(field "$WORK/$1-$N1.json" peak_anon_kib); a2=$(field "$WORK/$1-$N2.json" peak_anon_kib)
  awk -v a="$a1" -v b="$a2" -v n1="$N1" -v n2="$N2" 'BEGIN { printf "%.1f", (b - a) / (n2 - n1) }'
}

# slope CASE: checks (b) of the case in the base variant against its bound
slope() {
  local bound="${1^^}_SLOPE_BOUND_KIB"
  check "case=$1 (b) slope_kib_per_module" "$(slope_kib "$1")" "<=" "${!bound}" "$bound"
}

# native_case METHOD: the native case of METHOD, `run` or `materialize`. A build of a new package of N1 modules brings
# its modules in through the fake; then `lake build Mx:static Mx`, started by start_build, replays them and builds the
# object of each (`c.o.noexport`, a `CCompile` of the native seed), which are the only requests that it sends, with
# each native request of METHOD answering 1 s late. Prints the build's figures, and checks (e) and (c). DIR.inflight
# takes the fake's highest count in flight of METHOD's requests. A build that fails counts a failure and returns 1.
native_case() {
  local method=$1 label="native-$1" n=$N1 dir anon threads wall reading
  dir="$WORK/$label-$n"
  "$PYTHON" "$TEST_DIR/gen.py" "$dir" "$n"
  echo "\$ lake -d work/$label-$n build Mx"
  if ! env LAKE_CACHE_DIR="$dir.cache" FAKE_CONCURRENT=1 "$LAKE" -d "$dir" build Mx > "$dir.modules.log" 2>&1 ||
      ! match_text "lake: remote: ok; $n cached (0 from manifest), 0 executed, 0 local;" "$dir.modules.log"; then
    tail -n 40 "$dir.modules.log"
    echo "remoteExecMemory: case=$label n=$n: the build of its modules failed: FAIL"
    failures=$((failures + 1)); return 1
  fi
  echo "\$ lake -d work/$label-$n build Mx:static Mx"
  case $method in
    run) start_build "$dir" FAKE_SLEEP_MS=1000 FAKE_INFLIGHT="$dir.inflight" Mx:static ;;
    materialize) start_build "$dir" FAKE_MATERIALIZE_SLEEP_MS=1000 FAKE_INFLIGHT_MATERIALIZE="$dir.inflight" \
      Mx:static ;;
  esac
  finish_build "$label" "$n" "$dir" \
    "0 cached (0 from manifest), 0 executed, 0 local; other actions: $n cached, 0 executed, 0 local" || return 1
  case_figures "$label" "$n" "$dir" "NATIVE_${method^^}_INFLIGHT_REF_$n"
}

# usekey_bytes DIR: the bytes of the `.usekey` records of the package DIR, the `k` parts of its packs
usekey_bytes() {
  { find "$1/.lake/build/lib/lean" -name '*.usepack' -exec head -q -n 1 {} + 2> /dev/null || true; } | awk '
    { for (i = 1; i <= NF; i++) if ($i ~ /^k=[0-9]/) { split(substr($i, 3), p, ":"); s += p[1] } }
    END { print s + 0 }'
}

# views_bodies DIR: what the log DIR.log of a `views` build of the package DIR shows of the bodies it parsed, as
# `COUNT DECIDED STRAYS`: the number of distinct digests in its `usage cutoff: body` lines, the number of modules in its
# `usage cutoff: decision` lines, and how many of those digests are not the digest of an importee of one of these
# modules. A module's importees are the modules its source imports, directly or not, each with the digest of its key
# after the build (`importer.moduleDigest` of the `k` part of its pack).
views_bodies() {
  "$PYTHON" - "$1" << 'EOF'
import json, os, re, sys
pkg = sys.argv[1]
with open(pkg + ".log", errors="replace") as f:
    log = f.read()
bodies = set(re.findall(r"usage cutoff: body ([0-9a-f]{32}) (?:kept|record)$", log, re.M))
decided = set(re.findall(r"usage cutoff: decision (\S+)$", log, re.M))
imports = {}
for name in os.listdir(os.path.join(pkg, "Mx")):
    with open(os.path.join(pkg, "Mx", name)) as f:
        imports["Mx." + os.path.splitext(name)[0]] = [l.split()[1] for l in f if l.startswith("import ")]
# The key is the pack's first part, after its header line (`Lake/Build/UsagePack.lean`)
def key_digest(m):
    with open(os.path.join(pkg, ".lake", "build", "lib", "lean", *m.split(".")) + ".usepack", "rb") as f:
        k = next(w for w in f.readline().split() if w.startswith(b"k="))[2:]
        if k == b"-":
            return None
        return json.loads(f.read(int(k.split(b":")[0])))["importer"]["moduleDigest"]
seen, todo = set(), [i for m in decided for i in imports.get(m, [])]
while todo:
    m = todo.pop()
    if m in imports and m not in seen:
        seen.add(m)
        todo.extend(imports[m])
print(len(bodies), len(decided), len(bodies - {key_digest(m) for m in seen}))
EOF
}

# views_disk AFTER PKG...: prints the KiB (`du -sk`) of each of the `views` case's directories after AFTER, its seed or
# a build: the fake's content store and per-action roots (FAKE_CAS, TMPDIR), and the `.lake` and the Lake cache
# (PKG.cache) of each package PKG; then their total, whose highest is the case's peak (views_peak_kib)
views_peak_kib=0
views_disk() {
  local after=$1 dirs=("$FAKE_CAS" "$TMPDIR") total=0 line="" d kib; shift
  for d in "$@"; do dirs+=("$d/.lake" "$d.cache"); done
  for d in "${dirs[@]}"; do
    kib=0; [ ! -e "$d" ] || kib=$(du -sk "$d" | cut -f1)
    line+=" ${d#"$TEST_DIR"/}=$kib"; total=$((total + kib))
  done
  [ "$total" -le "$views_peak_kib" ] || views_peak_kib=$total
  echo "remoteExecMemory: case=views disk after=$after kib:$line total=$total"
}

# views_build LABEL N [SUMMARY]: `lake build -v Mx` of the chain package work/views-N of N modules, with the usage
# cutoff and its trace on, through the fake; prints its figures, the bytes of its keys, the size of its package, its
# disk, its count of bodies (body_count) and its decisions, (d) for a cold build (LABEL `views`), printed only, and
# checks (e) and that each digest of its body lines is an importee's of a module it decided. SUMMARY is finish_build's.
# A build that fails counts a failure and returns 1.
views_build() {
  local label=$1 n=$2 dir="$WORK/views-$2" anon threads wall reading res decided strays
  echo "\$ lake -d work/views-$n build -v Mx"
  start_build "$dir" $(variant_env views) LAKE_USAGE_CUTOFF_TRACE=1 -v
  finish_build "$label" "$n" "$dir" "${@:3}" || return 1
  echo "remoteExecMemory: case=$label n=$n peak_anon_kib=$anon peak_threads=$threads wall_s=$wall reading=$reading" \
    "usekey_bytes=$(usekey_bytes "$dir") decls=$VIEWS_DECLS package_kib=$(du -sk "$dir" | cut -f1)"
  check "case=$label n=$n (e) peak_threads" "$threads" "<=" "$THREADS_BOUND" "LEAN_NUM_THREADS + 16"
  if [ "$label" = views ]; then wall_line "case=$label n=$n" "$wall" "VIEWS_WALL_REF_S_$n"; fi
  views_disk "$label-$n" "$dir"
  if ! res=$(views_bodies "$dir") || ! [[ $res =~ ^[0-9]+\ [0-9]+\ [0-9]+$ ]]; then
    echo "remoteExecMemory: case=$label n=$n: its body lines could not be read: FAIL"
    failures=$((failures + 1)); return 1
  fi
  read -r body_count decided strays <<< "$res"
  echo "remoteExecMemory: case=$label n=$n body_digests=$body_count decided=$decided"
  check "case=$label n=$n stray_digests" "$strays" "=" 0 "body digests not of an importee of a decided module"
}

# views_cold N: a cold build of a new chain of N modules of VIEWS_DECLS constants each (`gen.py --chain`), whose
# actions the `views` seed left in the fake's action cache, and for N2 modules rule 1. The package of N2 modules stays
# for views_warm; another goes, as the seed's does. A build that fails counts a failure and returns 1.
views_cold() {
  local n=$1 dir="$WORK/views-$1" body_count
  "$PYTHON" "$TEST_DIR/gen.py" "$dir" "$n" --chain --decls "$VIEWS_DECLS"
  views_build views "$n" || return 1
  if [ "$n" = "$N2" ]; then
    check "case=views n=$n rule 1 body_digests" "$body_count" "=" 0 "a cold build parses no body"
  else
    rm -rf "$dir" "$dir.cache"
  fi
}

# views_warm: gives `m<K>_0` (K = VIEWS_EDITED) of the package that views_cold left the value `m<K-1>_0 + 1`, builds
# the package again with its Lake cache, in which M<K> to M<N2-1> compile through the fake, which runs them, and checks
# rule 2. A build that fails counts a failure and returns 1.
views_warm() {
  local dir="$WORK/views-$N2" k=$VIEWS_EDITED def body_count
  def="noncomputable def m${k}_0 : Nat := m$((k - 1))_0"
  echo "\$ sed -i 's/^$def\$/& + 1/' work/views-$N2/Mx/M$k.lean"
  sed_i "s/^$def\$/& + 1/" "$dir/Mx/M$k.lean"
  match_text "$def + 1" "$dir/Mx/M$k.lean" || { failures=$((failures + 1)); return 1; }
  views_build views-warm "$N2" "0 cached (0 from manifest), $((N2 - k)) executed, 0 local;" || return 1
  check "case=views-warm n=$N2 rule 2 body_digests" "$body_count" "=" "$VIEWS_WARM_BODIES" "VIEWS_WARM_BODIES"
}

# fail_fast: under --fail-fast, one module's `run` fails at once (FAKE_ERROR_TARGET) while the other modules' answers
# wait (FAKE_SLEEP_MS) and then queue for the build slots, two per module with a writable artifact cache (its writes
# take one). The build must end with that failure (exit 1) within `timeout`'s 600 s; then a build of the same package
# and Lake cache without the failure must build every module, which it cannot while the first build holds the
# workspace's lock. A build that hangs is stopped by `timeout` and fails the case.
fail_fast() {
  local dir="$WORK/failfast" target="Mx.M$((N1 / 2))" rc=0 start wall built
  local settings=(LAKE_CACHE_DIR="$dir.cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true FAKE_CONCURRENT=1)
  "$PYTHON" "$TEST_DIR/gen.py" "$dir" "$N1"
  echo "\$ lake -d work/failfast build --fail-fast Mx  # FAKE_ERROR_TARGET=$target:INTERNAL FAKE_SLEEP_MS=1000"
  start=$(date +%s.%N)
  env "${settings[@]}" FAKE_SLEEP_MS=1000 FAKE_ERROR_TARGET="$target:INTERNAL" \
    timeout 600 "$LAKE" -d "$dir" build --fail-fast Mx > "$dir.log" 2>&1 || rc=$?
  wall=$(awk -v s="$start" -v e="$(date +%s.%N)" 'BEGIN { printf "%.3f", e - s }')
  echo "remoteExecMemory: case=failfast n=$N1 exit=$rc wall_s=$wall"
  if [ "$rc" = 1 ]; then
    echo "remoteExecMemory: case=failfast n=$N1 exit=1: ok"
  else
    tail -n 40 "$dir.log"
    echo "remoteExecMemory: case=failfast n=$N1 exit=$rc, not 1: FAIL"; failures=$((failures + 1))
  fi
  match_text "the build service's run of $target failed" "$dir.log" || failures=$((failures + 1))
  echo "\$ lake -d work/failfast build Mx"
  rc=0
  env "${settings[@]}" timeout 600 "$LAKE" -d "$dir" build Mx > "$dir.again.log" 2>&1 || rc=$?
  built=$(find "$dir/.lake/build/lib/lean/Mx" -name 'M*.olean' 2> /dev/null | wc -l) || true
  echo "remoteExecMemory: case=failfast-again n=$N1 exit=$rc built=$built"
  if [ "$rc" = 0 ] && [ "$built" -eq "$N1" ]; then
    echo "remoteExecMemory: case=failfast-again n=$N1 exit=0 built=$N1: ok"
  else
    tail -n 40 "$dir.again.log"
    echo "remoteExecMemory: case=failfast-again n=$N1 exit=$rc built=$built, not 0 and $N1: FAIL"
    failures=$((failures + 1))
  fi
  match_pat "lake: remote: ok; [0-9]+ cached \(0 from manifest\), 0 executed, 0 local;" "$dir.again.log" \
    || failures=$((failures + 1))
}

# fan_case VARIANT: builds a new fan package of N2 modules (`gen.py --fan`) in VARIANT (base, or cache: a writable
# artifact cache) through the fake, which answers each `run` at once; prints its figures and the reading of ahead.py,
# and checks that every module has its answer and its row, (e) and (f). A build that fails counts a failure and returns
# 1.
fan_case() {
  local variant=$1 label=fan n=$N2 dir anon threads wall reading
  [ "$variant" = base ] || label="fan-$variant"
  dir="$WORK/$label-$n"
  "$PYTHON" "$TEST_DIR/gen.py" "$dir" "$n" --fan
  echo "\$ lake -d work/$label-$n build Mx"
  start_build "$dir" $(variant_env "$variant") FAKE_LOG="$dir.fake.jsonl" LAKE_REMOTE_EXEC_LOG="$dir.remote.jsonl"
  finish_build "$label" "$n" "$dir" || return 1
  if ! "$PYTHON" "$TEST_DIR/ahead.py" "$dir.fake.jsonl" "$dir.remote.jsonl" > "$dir.ahead.json"; then
    echo "remoteExecMemory: case=$label n=$n: its logs could not be read: FAIL"
    failures=$((failures + 1)); return 1
  fi
  echo "remoteExecMemory: case=$label n=$n peak_anon_kib=$anon peak_threads=$threads wall_s=$wall reading=$reading" \
    "ahead.py=$(cat "$dir.ahead.json")"
  check "case=$label n=$n answered_and_rowed" "$(field "$dir.ahead.json" both)" "=" "$n" "every module"
  check "case=$label n=$n (e) peak_threads" "$threads" "<=" "$THREADS_BOUND" "LEAN_NUM_THREADS + 16"
  check "case=$label n=$n (f) ahead" "$(field "$dir.ahead.json" ahead)" "<=" "$FAN_AHEAD_BOUND" "FAN_AHEAD_BOUND"
}

# kept_cold N: a cold build of a new chain of N modules of KEPT_DECLS constants with names padded by KEPT_PAD letters
# (`gen.py --chain --pad`), whose actions the `kept` seed left in the fake's action cache, with the usage cutoff on and
# its trace off, through the fake; prints its figures and the mean bytes of its keys, prints (d) beside the `views`
# case's reference, and checks (e). The package goes; DIR.json stays for (b). A build that fails counts a failure and
# returns 1.
kept_cold() {
  local n=$1 dir="$WORK/kept-$1" anon threads wall reading keys
  "$PYTHON" "$TEST_DIR/gen.py" "$dir" "$n" --chain --decls "$KEPT_DECLS" --pad "$KEPT_PAD"
  echo "\$ lake -d work/kept-$n build Mx"
  start_build "$dir" $(variant_env kept)
  finish_build kept "$n" "$dir" || return 1
  keys=$(usekey_bytes "$dir")
  echo "remoteExecMemory: case=kept n=$n peak_anon_kib=$anon peak_threads=$threads wall_s=$wall reading=$reading" \
    "usekey_bytes=$keys mean_usekey_bytes=$((keys / n)) package_kib=$(du -sk "$dir" | cut -f1)"
  check "case=kept n=$n (e) peak_threads" "$threads" "<=" "$THREADS_BOUND" "LEAN_NUM_THREADS + 16"
  wall_line "case=kept n=$n" "$wall" "VIEWS_WALL_REF_S_$n"
  rm -rf "$dir" "$dir.cache"
}

if want d1; then
  seed base
  seed cutoff
  seed cache
  for name in run materialize slot; do
    if build_case "$name" base "$N1" && build_case "$name" base "$N2"; then slope "$name"; fi
    build_case "$name" cutoff "$N2" || true
    build_case "$name" cache "$N2" || true
  done
fi
if want native; then
  native_seed
  for method in run materialize; do native_case "$method" || true; done
fi
if want failfast; then fail_fast; fi
if want fan; then
  seed fan --fan
  seed fan-cache --fan
  fan_case base || true
  fan_case cache || true
fi
if want views; then
  # The chain's seed, whose package is the largest of the test: once its outputs are in the fake's CAS, which is all
  # that a case reads of a seed, the package goes
  views_start=$SECONDS
  seed views --chain --decls "$VIEWS_DECLS"
  echo "remoteExecMemory: case=views seed n=$N2 wall_s=$((SECONDS - views_start))" \
    "package_kib=$(du -sk "$WORK/seed-views" | cut -f1)"
  views_disk seed "$WORK/seed-views"
  rm -rf "$WORK/seed-views" "$WORK/seed-views.cache"
  if views_cold "$N1" && views_cold "$N2"; then
    echo "remoteExecMemory: case=views (b) slope_kib_per_module=$(slope_kib views): printed only"
    views_warm || true
  fi
  echo "remoteExecMemory: case=views disk peak_kib=$views_peak_kib peak_bytes=$((views_peak_kib * 1024))"
fi
if want kept; then
  kept_start=$SECONDS
  seed kept --chain --decls "$KEPT_DECLS" --pad "$KEPT_PAD"
  echo "remoteExecMemory: case=kept seed n=$N2 wall_s=$((SECONDS - kept_start))" \
    "package_kib=$(du -sk "$WORK/seed-kept" | cut -f1)"
  rm -rf "$WORK/seed-kept" "$WORK/seed-kept.cache"
  if kept_cold "$N1" && kept_cold "$N2"; then slope kept; fi
fi
test_exp "$failures" = 0
