#!/usr/bin/env bash
source ../common.sh

# `lake build` starts the toolchain's admission on a thread of its own before it loads the workspace
# (`startAdmission`). `build --wfail` with no targets exits without taking it, so that thread can still be ending while
# the process exits. Each of many such runs at once must exit 1: an abort ("double free or corruption", exit 134) or a
# hang fails the test.

./clean.sh
# `startAdmission` starts nothing without a cache directory or a compiler digest, and every run below would then pass.
# So the test gives Lake a cache of its own (the release jobs set `LAKE_CACHE_DIR` to the empty string, which leaves it
# none), and it is skipped (ctest's SKIP_RETURN_CODE) where the toolchain has no compiler digest.
export LAKE_CACHE_DIR="$PWD/cache"
test_run update
if [ -z "$(lean --compiler-digest)" ]; then
  echo "SKIPPED: this toolchain has no compiler digest (\`lean --compiler-digest\` prints nothing), so Lake starts no admission"
  exit 77
fi

runs=${EXIT_WHILE_ADMITTING_RUNS:-150}
par=${EXIT_WHILE_ADMITTING_PAR:-16}
to=()
if command -v timeout > /dev/null; then to=(timeout -k 10 60); fi

one() {
  local rc=0
  ${to[@]+"${to[@]}"} "$LAKE" build --wfail > "produced.$1.out" 2>&1 || rc=$?
  if [ "$rc" != 1 ]; then
    echo "FAILURE: run $1 of lake build --wfail exited with code $rc, not 1"
    cat "produced.$1.out"
    return 1
  fi
  rm -f "produced.$1.out"
}

failed=0
for ((i = 1; i <= runs; i += par)); do
  pids=()
  for ((j = i; j < i + par && j <= runs; j++)); do
    one "$j" &
    pids+=($!)
  done
  for p in "${pids[@]}"; do wait "$p" || failed=$((failed + 1)); done
done
echo "$failed of $runs runs failed ($SECONDS s)"
[ "$failed" = 0 ]
