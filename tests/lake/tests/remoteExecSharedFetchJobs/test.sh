#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# Tests that the outputs of modules from the shared cache (`Module.usesSharedServiceCache`: a writable artifact cache
# that restores every artifact) are fetched on up to `maxSharedFetches` = 16 jobs at once (`fetchModuleOutputs`, as
# r25.8). `lake pack` of a workspace whose 20 modules' outputs only the build service holds fetches them all. Each
# download is a `remotetool` process of its own, which sleeps FAKE_MATERIALIZE_MS after it logs its start (`t`): a job
# starts its next download only after that sleep, so the most starts within any one sleep's length is a lower bound of
# the jobs that fetch at once, and at most their number. With one module at a time, as the merge fetched them, it is 1.
#
# The fetching jobs are tasks of Lean's thread pool (`Job.async`), which has `lean_threads` threads: with fewer than 16
# no 16 fetches start at once (GitHub's 4-CPU runners saw 4). Until the fetches run on threads of their own, the check
# needs 16 threads, and a machine with fewer skips it.
threads=$(lean_threads)
if [ "$threads" -lt 16 ]; then
  echo "SKIPPED: 16 fetches at once need 16 threads in Lean's pool; here $threads (LEAN_NUM_THREADS, or the processors)"
  exit 77
fi

export LAKE_REMOTE_EXEC_LAZY=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
leaves=20
tree=$W/fan
make_pkg "$tree"
targets=()
for i in $(seq 0 $((leaves - 1))); do
  printf '/-! Leaf %s of the fetch. -/\ndef v%s : Nat := %s\n' "$i" "$i" "$i" > "$tree/T/L$i.lean"
  targets+=("T.L$i:elabArts")
done
export LAKE_CACHE_DIR="$tree-cache" FAKE_CAS="$tree-cas"
remote_build fan-seed "$tree" "${targets[@]}"
# Every leaf's outputs are at the service only; a module whose files are here would fetch nothing
for i in $(seq 0 $((leaves - 1))); do held_only "$tree" "T.L$i"; done

echo "# TEST: shared-cache fetches on 16 jobs"
sleep_ms=1000
FAKE_CONCURRENT=1 FAKE_MATERIALIZE_MS=$sleep_ms service_at fan-pack "$tree" pack "$W/fan.tgz"
# (by digest: Lake fetches an output under a temporary name)
test_cmd_eq "$leaves" "$PYTHON" - "$W/fan-pack.requests" "$tree/$OUT" "$leaves" <<'PY'
import json, sys
rows = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
fetched = {f['digest'] for r in rows if r.get('method') == 'materialize' for f in r['params']['files']}
wanted = [json.load(open(f'{sys.argv[2]}/L{i}.trace'))['remote']['outputs']['olean']['digest'] for i in range(int(sys.argv[3]))]
assert len(set(wanted)) == len(wanted), 'two leaves have one .olean'
print(sum(d in fetched for d in wanted))
PY
# The most `materialize` starts within one sleep's length. A log with no start, or a start with no time, is not a count
"$PYTHON" - "$W/fan-pack.requests" "$sleep_ms" > "$W/fan.overlap" <<'PY'
import json, sys
rows = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
starts = sorted(r['t'] for r in rows if r.get('method') == 'materialize')
assert starts, 'the log holds no materialize request'
window = int(sys.argv[2]) / 1000
print(max(sum(1 for s in starts[i:] if s < t + window) for i, t in enumerate(starts)))
PY
echo "most materialize requests started within $sleep_ms ms: $(cat "$W/fan.overlap")"
test_cmd_eq 16 cat "$W/fan.overlap"
test_exp -s "$W/fan.tgz"
