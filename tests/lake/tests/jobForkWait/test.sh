#!/usr/bin/env bash
source ../common.sh

./clean.sh

# The module facet `fork_wait` (`lakefile.lean`) of each of 40 modules is a job of Lake's paced task pool that forks
# jobs and then waits for them, with 1 and then 2 threads in the pool (LEAN_NUM_THREADS). A wait that raises the pool's
# limit must tell a worker that the limit held back: else that worker sleeps with the forked jobs queued, every running
# job waits for one of them, and the build stops. Lake then does not exit until `timeout` ends it after 120 s.
mkdir -p Fan
mods=()
for i in $(seq 1 40); do
  echo "def x$i : Nat := $i" > "Fan/M$i.lean"
  mods+=("Fan.M$i:fork_wait")
done

failures=0
for n in 1 2; do
  echo "\$ lake build Fan.M1:fork_wait ... Fan.M40:fork_wait  # LEAN_NUM_THREADS=$n"
  rc=0; LEAN_NUM_THREADS=$n timeout -k 10 120 "$LAKE" build "${mods[@]}" > produced.out 2>&1 || rc=$?
  tail -n 3 produced.out
  if [ "$rc" = 0 ]; then
    echo "jobForkWait: $n threads: ok"
  else
    echo "jobForkWait: $n threads: lake exited with code $rc (124 or 137: it did not exit within 120 s): FAIL"
    failures=$((failures + 1))
  fi
done

test_exp "$failures" = 0
