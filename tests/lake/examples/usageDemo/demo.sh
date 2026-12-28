#!/usr/bin/env bash
# The question-trace demo. `./demo.sh N` runs step N, from 1 to 8 in order, in `work/demo` beside this script (step 1
# starts it afresh), and prints what each build decided (`Kept M (K questions hold)` or `Compiling M: <reason>`), the
# messages of `Demo.C` (`c` and `d`) and, where the step is about C, `lake explain Demo.C`. The local store is
# `work/demo/.lake/cache/usage/v1`. The sources of each state are in `states.sh`.
#   1  build
#   2  add module N (an unrelated definition) and `import N` in A: A compiles, B and C are kept
#   3  add `Demo.helper` to N: C compiles, `resolve Demo.helper: absent → Demo.N (def)`
#   4  add a simp lemma to N that C's `simp` selects: C compiles on the simp set's `whole` question
#   5  revert N to step 2: C is kept from its first entry
#   6  `lake usage audit sample --decisions work/step2.dec --n 3`: the keeps of step 2's build (B and C), whose inputs
#      step 5 restored: 0 differ
#   7  planted: N's `.qcontrib` replaced with step 2's copy while N's `.olean` is step 3's, and N's trace naming the
#      planted bytes as its record, so that N's own replay keeps them: C compiles with `binding`
#   8  `rm -rf .lake/build && lake build`: every module is kept from the local store, and every restored part equals a
#      clean build's
set -euo pipefail
here=$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)
source "$here/states.sh"
LAKE=${LAKE:-lake}
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
work=$here/work
demo=$work/demo
step=${1:?usage: ./demo.sh STEP, from 1 to 8 in order}

# `lake build -v ARGS` in the demo: prints its decisions and C's messages, and fails as the build does. Its decision
# records are `work/stepN.dec` (`lake usage audit sample --decisions` reads them), and also go to the file the caller's
# `LAKE_USAGE_DECISIONS` names, if any.
build() {
  local rc=0
  rm -f "$work/step$step.dec"
  (cd "$demo" && LAKE_USAGE_DECISIONS="$work/step$step.dec" "$LAKE" build -v "$@") > "$work/step$step.log" 2>&1 || rc=$?
  if [ -n "${LAKE_USAGE_DECISIONS:-}" ] && [ -f "$work/step$step.dec" ]; then
    cat "$work/step$step.dec" >> "$LAKE_USAGE_DECISIONS"
  fi
  sed -nE 's/^(trace: )?((Kept|Compiling) .*)/\2/p' "$work/step$step.log"
  grep -E '^(info|warning|error): [^ ]*C\.lean:[0-9]+:[0-9]+: ' "$work/step$step.log" || true
  if [ $rc != 0 ]; then
    grep -E '^error' "$work/step$step.log" || true
    echo "the build failed (its log: $work/step$step.log)"
  fi
  return $rc
}
explain() { echo "lake explain Demo.C:"; (cd "$demo" && "$LAKE" explain Demo.C); }

# Puts step 2's contribution record of N beside step 3's outputs where no repair reaches it. N's trace and the record's
# `.hash` file name the planted bytes as N's record, so N's replay takes them as its outputs (a record other than the
# one its trace names is removed, and N compiles again); the record's SHA-256 that the trace gives (`qcs`, what N's
# compile wrote) stays, and only the importers' decisions, which check the record against it, can refuse it.
plant_n_record() {
  local lib=$demo/.lake/build/lib/lean/Demo
  if [ ! -s "$work/N.qcontrib.hash.step2" ]; then
    echo "UNKNOWN: step 2 left no hash of N's record ($work/N.qcontrib.hash.step2), so nothing can be planted"
    exit 1
  fi
  rm -f "$lib/N.qcontrib" "$lib/N.qcontrib.hash"
  cp "$work/N.qcontrib.step2" "$lib/N.qcontrib"
  cp "$work/N.qcontrib.hash.step2" "$lib/N.qcontrib.hash"
  python3 - "$lib/N.trace" "$(cat "$work/N.qcontrib.hash.step2")" <<'PY'
import json, sys
path, h = sys.argv[1:]
trace = json.load(open(path))
trace['outputs']['qc'] = f'{h}.qcontrib'
json.dump(trace, open(path, 'w'))
PY
}

# The parts of every module below build directory `$1`.
parts() { (cd "$1" && find . -type f \( -name '*.olean' -o -name '*.olean.server' -o -name '*.olean.private' \
  -o -name '*.ilean' -o -name '*.ir' -o -name '*.ir.sig' -o -name '*.c' \) | LC_ALL=C sort); }

echo "== step $step"
case $step in
  1)
    rm -rf "$work"
    mkdir -p "$demo"
    (cd "$demo" && demo_files)
    build ;;
  2)
    (cd "$demo" && demo_n_unrelated && demo_a_imports_n)
    build
    cp "$demo/.lake/build/lib/lean/Demo/N.qcontrib" "$work/N.qcontrib.step2"
    cp "$demo/.lake/build/lib/lean/Demo/N.qcontrib.hash" "$work/N.qcontrib.hash.step2" ;;
  3) (cd "$demo" && demo_n_helper); build; explain ;;
  4) (cd "$demo" && demo_n_simp); build; explain ;;
  5) (cd "$demo" && demo_n_unrelated); build; explain ;;
  6) (cd "$demo" && "$LAKE" usage audit sample --decisions "$work/step2.dec" --n 3) ;;
  7)
    (cd "$demo" && demo_n_helper && "$LAKE" build Demo.N > "$work/step7.N.log" 2>&1)
    plant_n_record
    echo "planted: step 2's Demo/N.qcontrib beside step 3's Demo/N.olean, which N's trace names as its record"
    build
    explain ;;
  8)
    rm -rf "$demo/.lake/build"
    build
    # Every restored part against a clean build of the same sources, at the same path, with an empty store.
    rm -rf "$work/restored" "$work/clean-cache"
    mv "$demo/.lake/build" "$work/restored"
    # (its decisions stay out of the step's decision records, which describe the build above)
    (cd "$demo" && env -u LAKE_USAGE_DECISIONS LAKE_CACHE_DIR="$work/clean-cache" "$LAKE" build) \
      > "$work/step8.clean.log" 2>&1
    n=0
    differ=()
    for f in $( (parts "$work/restored"; parts "$demo/.lake/build") | LC_ALL=C sort -u); do
      n=$((n + 1))
      cmp -s "$work/restored/$f" "$demo/.lake/build/$f" || differ+=("${f#./}")
    done
    if [ $n = 0 ]; then
      echo "UNKNOWN: no part found in $work/restored or $demo/.lake/build"
      exit 1
    elif [ ${#differ[@]} -gt 0 ]; then
      echo "restored parts that differ from a clean build's (or that only one of them has): ${differ[*]}"
      exit 1
    fi
    echo "every restored part ($n) equals a clean build's" ;;
  *)
    echo "usage: ./demo.sh STEP, from 1 to 8 in order"
    exit 2 ;;
esac
