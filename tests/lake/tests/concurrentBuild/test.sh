#!/usr/bin/env bash
source ../common.sh

./clean.sh
copy_to_work lakefile.toml Test.lean Test

export LAKE_ARTIFACT_CACHE=true

wait_for_file() {
  for _ in $(seq 600); do
    test -f "$1" && return 0
    sleep 0.1
  done
  echo "FAILURE: timed out waiting for $1" >&2
  return 1
}

(
  mkdir overlap
  cd overlap
  cp ../lakefile.toml .
  unset LAKE_REMOTE_EXEC LAKE_REMOTE_CACHE
  export LAKE_RESTORE_ARTIFACTS=true LAKE_USAGE_CUTOFF=0

  # Keep the second compiler in elaboration until the first build has published to the cache.
  cat > Test.lean <<'EOF'
module

/-! A barrier inside elaboration makes two compilers overlap on the same output paths. -/

#eval show IO Unit from do
  let some phase ← IO.getEnv "LAKE_TEST_COMPILER_PHASE"
    | throw (IO.userError "missing compiler phase")
  if phase == "serial" then return
  let ready : System.FilePath := if phase == "first" then "first.started" else "second.started"
  let release : System.FilePath := if phase == "first" then "second.started" else "first.finished"
  IO.FS.writeFile ready ""
  for _ in [0:1200] do
    if ← release.pathExists then return
    IO.sleep 50
  throw (IO.userError s!"timed out waiting for {release}")

public def Test.v : Nat := 1
EOF

  compiler_artifacts() (
    cd "$1" || exit
    find . -type f \( -name '*.olean' -o -name '*.olean.server' -o -name '*.olean.private' \
      -o -name '*.ilean' -o -name '*.ir.sig' -o -name '*.ir' -o -name '*.c' -o -name '*.bc' \) \
      | LC_ALL=C sort
  )

  # Lean outputs can embed workspace paths, so move only the finished reference outputs.
  export LAKE_CACHE_DIR="$PWD/serial-cache"
  LAKE_TEST_COMPILER_PHASE=serial test_run build
  mv .lake/build serial-build
  compiler_artifacts serial-build > serial-artifacts
  if [ ! -s serial-artifacts ]; then
    echo "FAILURE: no compiler artifacts found in serial-build" >&2
    exit 1
  fi

  # An input lock for this module would keep the second compiler from reaching the barrier.
  export LAKE_CACHE_DIR="$PWD/overlap-cache" LAKE_NO_INPUT_LOCK=1
  # The same regression also runs against toolchains that used the combined switch.
  export LAKE_NO_BUILD_LOCK=1
  LAKE_TEST_COMPILER_PHASE=first "$LAKE" build > first.log 2>&1 &
  first_pid=$!
  if ! wait_for_file first.started; then
    kill "$first_pid" 2>/dev/null || true
    wait "$first_pid" || true
    cat first.log
    exit 1
  fi
  LAKE_TEST_COMPILER_PHASE=second "$LAKE" build > second.log 2>&1 &
  second_pid=$!
  first_status=0
  wait "$first_pid" || first_status=$?
  touch first.finished
  second_status=0
  wait "$second_pid" || second_status=$?
  cat first.log second.log
  if [ "$first_status" -ne 0 ] || [ "$second_status" -ne 0 ]; then
    echo "FAILURE: overlapping builds exited with codes $first_status and $second_status" >&2
    exit 1
  fi
  test_exp -f second.started

  compiler_artifacts .lake/build > overlap-artifacts
  if [ ! -s overlap-artifacts ]; then
    echo "FAILURE: no compiler artifacts found in .lake/build" >&2
    exit 1
  fi
  test_cmd diff -u serial-artifacts overlap-artifacts
  while IFS= read -r artifact; do
    test_cmd cmp "serial-build/$artifact" ".lake/build/$artifact"
  done < serial-artifacts
  cached_artifacts=$(compiler_artifacts overlap-cache/artifacts)
  if [ -z "$cached_artifacts" ]; then
    echo "FAILURE: no compiler artifacts found in overlap-cache/artifacts" >&2
    exit 1
  fi
  test_cmd diff -r serial-cache/artifacts overlap-cache/artifacts
)

# A source file modified after Lake hashed it, but before `lean` finished, must not have
# its outputs cached under the hash of the old contents.
export LAKE_CACHE_DIR="$PWD/cache2"
mkdir pristine && cp -r lakefile.toml Test.lean Test pristine/
LAKE_TEST_SLOW_BARRIER="$PWD/slow3" "$LAKE" build > build3.log 2>&1 &
pid=$!
wait_for_file slow3.ready
sed_i 's/X.v : Nat := 1/X.v : Nat := 2/' Test/X.lean
touch slow3.release
if wait $pid; then cat build3.log; echo "FAILURE: build succeeded"; exit 1; fi
match_pat "Test/X.lean: source file was modified during the build" build3.log
# The next build compiles the current contents.
test_run build
# A workspace with the original contents gets outputs compiled from them.
cd pristine
printf 'import Test.X\nexample : X.v = 1 := rfl\n' > Test/Check.lean
echo 'import Test.Check' >> Test.lean
test_run build

# Exercise usage cutoff with the artifact cache disabled so replay uses workspace outputs.
cd ..
export LAKE_ARTIFACT_CACHE=false LAKE_USAGE_CUTOFF=1
printf 'import Test.Slow\ndef U.u : Nat := slow + 1\n' > Test/U.lean
printf 'import Test.U\ndef V.v : Nat := U.u\n' > Test/V.lean
test_run build Test.V
printf 'def unrelated1 : Nat := 1\n' >> Test/Slow.lean
test_cmd "$LAKE" build -v Test.V > build4.log 2>&1
match_pat "Replayed Test.V" build4.log

# A module chosen for a usage skip is still rejected if its source changes after Lake hashes it.
printf 'def unrelated2 : Nat := 2\n' >> Test/Slow.lean
cp .lake/build/lib/lean/Test/V.olean before-source-edit.olean
LAKE_TEST_SLOW_BARRIER="$PWD/slow5" "$LAKE" build -v Test.V > build5.log 2>&1 &
pid=$!
wait_for_file slow5.ready
sed_i 's/def V.v : Nat := U.u/def V.v : Nat := U.u + 1/' Test/V.lean
touch slow5.release
if wait $pid; then cat build5.log; echo "FAILURE: build succeeded"; exit 1; fi
match_pat "Test/V.lean: source file was modified during the build" build5.log
test_cmd cmp before-source-edit.olean .lake/build/lib/lean/Test/V.olean
# The next build compiles the current source rather than accepting the stale output.
printf 'import Test.V\nexample : V.v = 2 := rfl\n' > Test/CheckV.lean
test_run build Test.CheckV
