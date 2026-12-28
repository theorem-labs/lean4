#!/usr/bin/env bash
source ../common.sh
# Measure Lake with the pinned reclient and the loopback worker. The worker gates
# actual cache replies, Execute replies and CAS reads. peak_rss.py samples Lake.
# The fan case compares the worker's reply timestamps to Lake's completion rows.
# The two chain cases measure the question records. The first also edits a constant: a new
# value keeps the later modules, with a fresh build's outputs; a new height compiles them.

if [ -z "${REMOTE_EXEC_MEMORY_CASES:-}" ]; then
  REMOTE_EXEC_MEMORY_CASES='d1 native failfast views fan kept'
fi
test_exp -n "${REMOTE_EXEC_MEMORY_CASES// /}"
for group in $REMOTE_EXEC_MEMORY_CASES; do
  case "$group" in d1|native|failfast|views|fan|kept) ;; *) echo "Unknown memory case $group" >&2; exit 2 ;; esac
done
export REMOTE_EXEC_MEMORY_CASES

if [ "$UNAME" != Linux ]; then
  echo "SKIP: remoteExecMemory reads /proc"
  exit 0
fi

if [ -z "${LAKE_TEST_MEMORY_ENDPOINT:-}" ]; then
  lake_test_native_env
  LAKE_TEST_MEMORY_WORKLOAD="$PWD/test.sh" \
    go -C "$LAKE_TESTS_DIR/../reclient" test -timeout=45m -count=1 -v -run '^$' .
  exit $?
fi

./clean.sh
PYTHON="${PYTHON:-python3}"
TEST_DIR=$(pwd)
WORK="$TEST_DIR/work"; mkdir -p "$WORK/tmp"
export TMPDIR="$WORK/tmp"
trap 'rm -rf "$WORK"' EXIT
LAKE="$TEST_DIR/native_lake.py"
# No __pycache__ in the source tree
export PYTHONDONTWRITEBYTECODE=1
# Settings that change what is measured; `LAKE_REMOTE_EXEC_SKIP_CACHE` would make the fake run every action at once
unset LAKE_USAGE_CUTOFF LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS LAKE_REMOTE_EXEC_SKIP_CACHE \
  LAKE_TASK_POOL_SPAWN_DELAY_US

# The two workers and two build slots of an issue pod
export LEAN_NUM_THREADS=2
# More than the cases ever have out at once: they measure what each request that waits for the service costs
export LAKE_REMOTE_EXEC_MAX_REQUESTS=1024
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
VIEWS_EDITED=$((N2 / 2))
# (f)'s bound for the fan cases: the geometric mean of the medians of (f) over six pool-Job runs of a Lake whose service
# waits hold a worker (median 510, in each reading of both cases) and six of one whose waits hold none (median 62, from
# 58 to 65)
FAN_AHEAD_BOUND=${FAN_AHEAD_BOUND:-177}
# The `kept` case's chain: D constants per module, each name ending with P letters (`gen.py --decls --pad`), so that a
# module's key record is large (135.5 KB on average when the bound below was measured), nearly all of it names
KEPT_DECLS=64 KEPT_PAD=1024
# (b)'s bound for the `kept` case: the geometric mean of the medians of (b) over six pool-Job runs whose bindings keep
# each key's bytes (median 226.05, from 193.5 to 232.7) and six whose bindings keep its path and digest (median 28.9,
# from 13.3 to 55.0)
KEPT_SLOPE_BOUND_KIB=${KEPT_SLOPE_BOUND_KIB:-80.8}
for v in THREADS_BOUND \
    {RUN,MATERIALIZE,SLOT}_{SLOPE_BOUND_KIB,INFLIGHT_REF_$N1,INFLIGHT_REF_$N2,WALL_REF_S_$N1,WALL_REF_S_$N2} \
    {RUN,MATERIALIZE,SLOT}_{CUTOFF,CACHE}_INFLIGHT_REF_$N2 NATIVE_{RUN,MATERIALIZE}_INFLIGHT_REF_$N1 \
    VIEWS_{WALL_REF_S_$N1,WALL_REF_S_$N2,DECLS,EDITED} FAN_AHEAD_BOUND KEPT_{DECLS,PAD,SLOPE_BOUND_KIB}; do
  echo "remoteExecMemory: $v=${!v}"
done
echo "remoteExecMemory: REMOTE_EXEC_MEMORY_WALL=${REMOTE_EXEC_MEMORY_WALL:-} ((d) is checked only if it is 1)"
echo "remoteExecMemory: REMOTE_EXEC_MEMORY_CASES=${REMOTE_EXEC_MEMORY_CASES:-} (unset: every group)"
# want GROUP: whether REMOTE_EXEC_MEMORY_CASES selects GROUP
want() { [ -z "${REMOTE_EXEC_MEMORY_CASES:-}" ] || [[ " $REMOTE_EXEC_MEMORY_CASES " == *" $1 "* ]]; }

export LAKE_REMOTE_EXEC="$LAKE_TEST_MEMORY_ENDPOINT" LAKE_REMOTE_EXEC_FALLBACK=fail LAKE_REMOTE_EXEC_LAZY=0
export LAKE_REMOTE_EXEC_RECLIENT_DIR="$RECLIENT_BIN"
export LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:0000000000000000000000000000000000000000000000000000000000000001
export LAKE_REMOTE_EXEC_SYSROOT="$(dirname "$(dirname "$LEAN_BIN")")"
export LAKE_REMOTE_EXEC_CC=/usr/bin/cc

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
    cache | fan-cache) echo LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true ;;
  esac
}

# Seed the worker's action cache before measuring Lake against cached replies.
seed() {
  local variant=$1 dir="$WORK/seed-$1"; shift
  "$PYTHON" "$TEST_DIR/gen.py" "$dir" "$N2" "$@"
  case "$variant" in base|cache|fan|fan-cache) LAKE_CACHE_DIR="$dir.cache" usage_cutoff_off ;; esac
  echo "\$ lake -d work/seed-$variant build Mx"
  env LAKE_CACHE_DIR="$dir.cache" $(variant_env "$variant") "$LAKE" -d "$dir" build Mx > "$dir.log" 2>&1 || {
    cat "$dir.log"; echo "remoteExecMemory: the $variant seed build failed"; exit 1; }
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
    cat "$dir.log"; echo "remoteExecMemory: the native seed build failed"; exit 1; }
  match_pat "lake: remote: ok; $modules; other actions: 0 cached, $N1 executed, 0 local" "$dir.log"
}

# start_build DIR VAR=VALUE... [LAKE_ARG...]: starts `lake build [LAKE_ARG...] Mx` of the package DIR in service mode
# under peak_rss.py, with the Lake cache DIR.cache, concurrent answers and the settings VAR=VALUE; peak_rss.py's JSON
# line goes to DIR.json, Lake's output to DIR.log, and build_pid is its process
start_build() {
  local dir=$1 settings=(); shift
  while [ $# -gt 0 ] && [[ $1 == *=* ]]; do settings+=("$1"); shift; done
  env LAKE_CACHE_DIR="$dir.cache" "${settings[@]}" "$PYTHON" "$TEST_DIR/peak_rss.py" \
    "$LAKE" -d "$dir" build "$@" Mx > "$dir.json" 2> "$dir.log" &
  build_pid=$!
}

# Release the replies together at N in flight or after 25 seconds. The measured
# peak still has to meet its bound if the workload never reaches N.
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
  case "$variant" in base|cache) LAKE_CACHE_DIR="$dir.cache" usage_cutoff_off ;; esac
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
  if ! env LAKE_CACHE_DIR="$dir.cache" "$LAKE" -d "$dir" build Mx > "$dir.modules.log" 2>&1 ||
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

question_bytes() {
  "$PYTHON" "$TEST_DIR/decisions.py" bytes "$1" "$2"
}

# Report the checkout and cache footprint of the chain workload.
views_peak_kib=0
views_disk() {
  local after=$1 dirs=("$TMPDIR") total=0 line="" d kib; shift
  for d in "$@"; do dirs+=("$d/.lake" "$d.cache"); done
  for d in "${dirs[@]}"; do
    kib=0; [ ! -e "$d" ] || kib=$(du -sk "$d" | cut -f1)
    line+=" ${d#"$TEST_DIR"/}=$kib"; total=$((total + kib))
  done
  [ "$total" -le "$views_peak_kib" ] || views_peak_kib=$total
  echo "remoteExecMemory: case=views disk after=$after kib:$line total=$total"
}

# Inspect the exact decisions of the generated chain during its cold and edited builds.
views_build() {
  local label=$1 n=$2 dir="$WORK/views-$2" anon threads wall reading keys
  echo "\$ lake -d work/views-$n build -v Mx"
  rm -f "$dir.decisions"
  start_build "$dir" LAKE_USAGE_DECISIONS="$dir.decisions" -v
  finish_build "$label" "$n" "$dir" "${@:3}" || return 1
  keys=$(question_bytes "$dir" "$n") || { failures=$((failures + 1)); return 1; }
  echo "remoteExecMemory: case=$label n=$n peak_anon_kib=$anon peak_threads=$threads wall_s=$wall reading=$reading" \
    "qcontrib_bytes=$keys decls=$VIEWS_DECLS package_kib=$(du -sk "$dir" | cut -f1)"
  check "case=$label n=$n (e) peak_threads" "$threads" "<=" "$THREADS_BOUND" "LEAN_NUM_THREADS + 16"
  if [ "$label" = views ]; then wall_line "case=$label n=$n" "$wall" "VIEWS_WALL_REF_S_$n"; fi
  views_disk "$label-$n" "$dir"
  local expected=(check "$dir.decisions" "$n")
  case "$label" in
    views) expected+=(0) ;;
    views-warm) expected+=("$VIEWS_EDITED") ;;
    views-value) expected=(kept "$dir.decisions" "$n" "$((n / 2))") ;;
  esac
  test_cmd "$PYTHON" "$TEST_DIR/decisions.py" "${expected[@]}" || { failures=$((failures + 1)); return 1; }
}

# Both checkouts stay in place for their edits.
views_cold() {
  local n=$1 dir="$WORK/views-$1"
  "$PYTHON" "$TEST_DIR/gen.py" "$dir" "$n" --chain --decls "$VIEWS_DECLS"
  views_build views "$n"
}

# views_edit DIR K NEW: gives the first constant of module K of the chain in DIR the value NEW
views_edit() {
  local file="$1/Mx/M$2.lean" def="noncomputable def m$2_0 : Nat := "
  echo "\$ sed -i 's/^$def.*/$def$3/' ${file#"$TEST_DIR"/}"
  sed_i "s/^$def.*/$def$3/" "$file"
  match_text "$def$3" "$file" || { failures=$((failures + 1)); return 1; }
}

# A new value of one constant in the middle of the chain, with the same type and height (one more than the highest
# constant that it names): the next module elaborates `:= m<K>_0` from the constant's type, and its record holds the
# height, so neither it nor a later module asks for the value. Each is kept, with the outputs of a build that has no
# earlier compile to keep. In the smaller checkout, since that build compiles the suffix one module after the other.
views_value() {
  local dir="$WORK/views-$N1" fresh="$WORK/views-fresh" k=$((N1 / 2))
  "$PYTHON" "$TEST_DIR/decisions.py" digests "$dir" "$N1" > "$dir.before" || { failures=$((failures + 1)); return 1; }
  views_edit "$dir" "$k" "m$((k - 1))_0 + 1" || return 1
  views_build views-value "$N1" "0 cached (0 from manifest), 1 executed, 0 local;" || return 1
  match_text "lake: usage: 1 executed, 0 cached, 0 local, $((N1 - k - 1)) kept" "$dir.log" || failures=$((failures + 1))
  "$PYTHON" "$TEST_DIR/gen.py" "$fresh" "$N1" --chain --decls "$VIEWS_DECLS"
  views_edit "$fresh" "$k" "m$((k - 1))_0 + 1" || return 1
  echo "\$ lake -d work/views-fresh build Mx"
  if ! env LAKE_CACHE_DIR="$fresh.cache" "$LAKE" -d "$fresh" build Mx > "$fresh.log" 2>&1 ||
      ! match_text "lake: usage: $((N1 - k - 1)) executed, $((k + 1)) cached, 0 local, 0 kept" "$fresh.log"; then
    tail -n 40 "$fresh.log"; echo "remoteExecMemory: case=views-value: the fresh build: FAIL"
    failures=$((failures + 1)); return 1
  fi
  test_cmd "$PYTHON" "$TEST_DIR/decisions.py" compare "$dir" "$N1" "$fresh" "$dir.before" "$k" ||
    { failures=$((failures + 1)); return 1; }
}

# A lower height of one constant in the middle of the chain lowers that of each constant defined by it, so the whole
# suffix compiles again.
views_warm() {
  local dir="$WORK/views-$N2" k=$VIEWS_EDITED
  views_edit "$dir" "$k" 7 || return 1
  views_build views-warm "$N2" "0 cached (0 from manifest), $((N2 - k)) executed, 0 local;" || return 1
}

# fail_fast: under --fail-fast, one module's `run` fails at once (FAKE_ERROR_TARGET) while the other modules' answers
# wait (FAKE_SLEEP_MS) and then queue for the build slots, two per module with a writable artifact cache (its writes
# take one). The build must end with that failure (exit 1) within `timeout`'s 600 s; then a build of the same package
# and Lake cache without the failure must build every module, which it cannot while the first build holds the
# workspace's lock. A build that hangs is stopped by `timeout` and fails the case.
fail_fast() {
  local dir="$WORK/failfast" target="Mx.M$((N1 / 2))" rc=0 start wall built
  local settings=(LAKE_CACHE_DIR="$dir.cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true)
  "$PYTHON" "$TEST_DIR/gen.py" "$dir" "$N1"
  echo "\$ lake -d work/failfast build --fail-fast Mx  # FAKE_ERROR_TARGET=$target:INTERNAL FAKE_SLEEP_MS=1000"
  start=$(date +%s.%N)
  env "${settings[@]}" FAKE_SLEEP_MS=1000 FAKE_ERROR_TARGET="$target:INTERNAL" FAKE_INFLIGHT="$dir.inflight" \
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
  test_exp -s "$dir.inflight"
  test_exp "$(cat "$dir.inflight")" -gt 0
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
  match_pat "lake: remote: ok; [0-9]+ cached \(0 from manifest\), [0-9]+ executed, 0 local;" "$dir.again.log" \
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
  LAKE_CACHE_DIR="$dir.cache" usage_cutoff_off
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

# Measure anonymous memory against the number of cold modules with padded question records.
kept_cold() {
  local n=$1 dir="$WORK/kept-$1" anon threads wall reading keys
  "$PYTHON" "$TEST_DIR/gen.py" "$dir" "$n" --chain --decls "$KEPT_DECLS" --pad "$KEPT_PAD"
  echo "\$ lake -d work/kept-$n build Mx"
  start_build "$dir" $(variant_env kept)
  finish_build kept "$n" "$dir" || return 1
  keys=$(question_bytes "$dir" "$n") || { failures=$((failures + 1)); return 1; }
  echo "remoteExecMemory: case=kept n=$n peak_anon_kib=$anon peak_threads=$threads wall_s=$wall reading=$reading" \
    "qcontrib_bytes=$keys mean_qcontrib_bytes=$((keys / n)) package_kib=$(du -sk "$dir" | cut -f1)"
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
    views_value || true
    rm -rf "$WORK/views-$N1" "$WORK/views-$N1.cache" "$WORK/views-fresh" "$WORK/views-fresh.cache"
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
