#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh

inventory=(executed cached local toolchain-mismatch local-cache stamp bucket oom disk-limit timeout import-failed error kept)

check_lines() {
  local label=$1
  shift
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$label.jsonl" "$@" --unique
}

# The bucket result: seed the mock remote cache, then restore by input hash when the
# service is down. Start the remoteCache fixture before other builds populate work/.
(
  source ../remoteCache/lib.sh
  export LAKE_USAGE_CUTOFF=0 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  make_chain "$W/bucket-seed"
  LAKE_CACHE_DIR="$BUILD_CACHE_DIR" build_at bucket-seed "$W/bucket-seed" T.A -o "$W/bucket-outputs.jsonl"
  test_cmd "$PYTHON" "$HERE/../remoteCacheRead/seed_remote.py" --store "$STORE_DIR/a0" \
    --scope "$(remote_scope cutoff)" --outputs "$W/bucket-outputs.jsonl" --cache "$BUILD_CACHE_DIR" \
    --build "$W/bucket-seed/.lake/build"
  make_chain "$W/bucket-read"
  LAKE_REMOTE_CACHE=ok LAKE_REMOTE_EXEC_FALLBACK=local FAKE_UNREACHABLE=1 remote_build bucket "$W/bucket-read" T.A
  hello_only bucket
  check_lines bucket --modules T.A --expect 'T.A:result=bucket,rest=null'
)

# Prepare a current trace, a stale B, and a service-cached action. Local
# depends on the other results so it cannot stop the service before they finish.
make_log_tree() {
  local tree=$1 mod
  make_chain "$tree"
  for mod in Run Cached; do
    printf '/-! An independent action in the mixed build. -/\ndef v%s : Nat := 1\n' "$mod" > "$tree/T/$mod.lean"
  done
  printf 'import T.B\nimport T.Run\nimport T.Cached\n/-! The last compile falls back to local. -/\ndef vLocal : Nat := b + vRun + vCached\n' \
    > "$tree/T/Local.lean"
}
(
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true FAKE_CAS="$W/mixed-cas"
  export LAKE_CACHE_DIR="$W/mixed-cache"
  make_log_tree "$W/prefill"
  LAKE_ARTIFACT_CACHE=false remote_build prefill "$W/prefill" T.Cached
  make_log_tree "$W/mixed"
  remote_build mixed-seed "$W/mixed" T.B
  unused_edit "$W/mixed"
  remote_build mixed-a "$W/mixed" T.A
  LAKE_REMOTE_EXEC_FALLBACK=local FAKE_UNAVAILABLE_TARGET=T.Local remote_build mixed "$W/mixed" T.Local
  test_exp "$(run_targets mixed | sort)" = $'T.Cached\nT.Local\nT.Run'
  test_cmd_eq $'cached T.Cached\nexecuted T.Run\nkept T.B\nlocal T.Local\nstamp T.A' remote_results mixed
  check_lines mixed --modules T.A,T.B,T.Cached,T.Run,T.Local \
    --expect 'T.B:result=kept,action=digest,outputs=digests,exitCode=null' \
    --expect 'T.Cached|T.Run:outputs.usage=digest,outputs.resolved=digest,exitCode=0' \
    --expect 'T.Local:exitCode=0'
  "$PYTHON" - "$W/mixed.jsonl" "$W/mixed/$OUT/B.trace" "$W/mixed-seed.jsonl" "$W/mixed-a.jsonl" <<'PY'
import json, sys
from pathlib import Path

log, trace, seed, edited = map(Path, sys.argv[1:])

def rows(path):
    return {row['target']: row for row in map(json.loads, path.read_text().splitlines())}

mixed = rows(log)
record = json.loads(trace.read_text())['remote']
assert mixed['T.B']['action'] == record['action'] == rows(seed)['T.B']['action'], mixed['T.B']
assert (mixed['T.B']['outputs'] == {ext: o['digest'] for ext, o in record['outputs'].items()}
        == rows(seed)['T.B']['outputs']), mixed['T.B']
for field in ('action', 'outputs'):
    assert mixed['T.A'][field] == rows(edited)['T.A'][field], mixed['T.A']
PY

  # A fresh tree restoring the current A by input hash gets a local-cache row with the same record.
  make_chain "$W/restored"
  unused_edit "$W/restored"
  remote_build restored "$W/restored" T.A
  hello_only restored
  check_lines restored --modules T.A --expect 'T.A:result=local-cache,exitCode=null' \
    --same-as "$W/mixed.jsonl:action,outputs"
)

# Check both existing readers against the last legacy line. The second
# summary is immediately after it, with the same counts plus the kept rows.
summary() {
  "$PYTHON" - "$W/$1.out" "$W/$1.jsonl" "$2" "$3" "$4" "$5" "$6" "$7" <<'PY'
import json, re, sys
from pathlib import Path

# theorem-labs/agent-infra@b868bf7f5c3edfb103a8787efedb2b5f27745427,
# build-service/resume-trace/clients.py:57.
remote = re.compile(r"^lake: remote: (?P<state>[^;]+); (?P<cached>\d+) cached \((?P<from_manifest>\d+) from manifest\), (?P<executed>\d+) executed, (?P<local>\d+) local(?:;.*)?$")
out, log, cutoff, keep, state, executed, cached, local = sys.argv[1:]
lines = Path(out).read_text().splitlines()
index, = [i for i, line in enumerate(lines) if line.startswith('lake: remote: ')]
legacy = remote.fullmatch(lines[index])
assert legacy and legacy['state'] == state, lines
assert (legacy['executed'], legacy['cached'], legacy['local'], legacy['from_manifest']) == (executed, cached, local, '0'), lines
assert lines[index] == (f'lake: remote: {state}; {cached} cached (0 from manifest), {executed} executed, {local} local; '
                        'other actions: 0 cached, 0 executed, 0 local'), lines
kept = sum(r['kind'] == 'lean' and r['result'] == 'kept' for r in map(json.loads, Path(log).read_text().splitlines()))
expected = f'lake: usage cutoff: {cutoff}, keep {keep}; {executed} executed, {cached} cached, {local} local, {kept} kept'
assert lines[index + 1] == expected, (expected, lines)
PY
}
summary mixed on on unreachable 1 1 1

make_chain "$W/healthy"
FAKE_CAS="$W/healthy-cas" remote_build healthy-seed "$W/healthy" T.B
unused_edit "$W/healthy"
FAKE_CAS="$W/healthy-cas" remote_build healthy "$W/healthy" T.B
test_cmd_eq $'executed T.A\nkept T.B' remote_results healthy
summary healthy on on ok 1 0 0
# theorem-labs/agent-infra@b868bf7f5c3edfb103a8787efedb2b5f27745427,
# build-service/lean-remote/e2e/copy-target.sh:266–267.
re='^lake: remote: ok; ([0-9]+) cached \(([0-9]+) from manifest\), ([0-9]+) executed, ([0-9]+) local(; other actions: ([0-9]+) cached, ([0-9]+) executed, ([0-9]+) local)?$'
line=$(grep -E '^lake: remote: ' "$W/healthy.out" | tail -n 1)
if ! [[ ${line%$'\r'} =~ $re ]]; then
  echo "FAILURE: unexpected legacy service summary: $line" >&2
  exit 1
fi

for setting in nokeep off quiet nonservice; do make_chain "$W/$setting"; done
LAKE_USAGE_CUTOFF_KEEP=false FAKE_CAS="$W/nokeep-cas" remote_build nokeep "$W/nokeep" T.A
assert_no_keep nokeep
summary nokeep on off ok 1 0 0
LAKE_USAGE_CUTOFF=0 FAKE_CAS="$W/off-cas" remote_build off "$W/off" T.A
assert_no_keep off
summary off off on ok 1 0 0
FAKE_CAS="$W/quiet-cas" remote_build quiet "$W/quiet" -q T.A
test_cmd_eq T.A run_targets quiet
build_at nonservice "$W/nonservice" T.A
for label in quiet nonservice; do no_match_pat '^lake: (remote|usage cutoff): ' "$W/$label.out"; done

# The fallback keeps B and the count reflects it even when no run was sent.
make_chain "$W/outage"
FAKE_CAS="$W/outage-cas" remote_build outage-seed "$W/outage" T.B
unused_edit "$W/outage"
LAKE_REMOTE_EXEC_FALLBACK=local FAKE_UNREACHABLE=1 remote_build outage "$W/outage" T.B
hello_only outage
test_cmd_eq $'kept T.B\nlocal T.A' remote_results outage
summary outage on on unreachable 0 0 1

# The toolchain-mismatch, error and import-failed results: each also checks that the row comes from
# the expected module's job rather than being a second row for a different job.
make_chain "$W/mismatch"
LAKE_REMOTE_EXEC_FALLBACK=local FAKE_GITHASH=0000000000000000000000000000000000000000 remote_build mismatch "$W/mismatch" T.A
hello_only mismatch
check_lines mismatch --modules T.A --expect 'T.A:result=toolchain-mismatch,exitCode=0'
make_chain "$W/error"
FAKE_ERROR_TARGET=T.A:TEST_ERROR remote_status 1 error "$W/error" T.B
test_cmd_eq T.A run_targets error
check_lines error --modules T.A,T.B --expect 'T.A:result=error,code=TEST_ERROR' \
  --expect 'T.B:result=import-failed,rest=null'

# The remaining failed results. Compare every field except the clock
# fields with the release Lake for each failed compile and setting.
run_failure() (
  label=$1 code=$2 result=$3
  tree="$W/$label"
  export FAKE_CAS="$W/$label-cas" LAKE_CACHE_DIR="$W/$label-cache"
  make_chain "$tree"
  if [ "$code" = fallback ]; then
    printf '/-! This compile fails in the local fallback. -/\n#check noSuchLocalConstant\n' > "$tree/T/A.lean"
    LAKE_REMOTE_EXEC_FALLBACK=local FAKE_UNREACHABLE=1 remote_status 1 "$label" "$tree" T.A
    hello_only "$label"
    match_text 'noSuchLocalConstant' "$W/$label.out"
  else
    FAKE_ERROR_TARGET="T.A:$code" remote_status 1 "$label" "$tree" T.A
    test_cmd_eq T.A run_targets "$label"
    match_text "the build service's run of T.A failed: T.A: the service answered $code" "$W/$label.out"
  fi
  match_text 'error: build failed' "$W/$label.out"
  check_lines "$label" --modules T.A --expect "T.A:result=$result,rest=null"
)
if [ -z "${C_SOURCE_REFERENCE_LAKE:-}" ]; then
  echo 'REFERENCE NOT RUN: the comparison of failed compiles requires C_SOURCE_REFERENCE_LAKE (release Lake)'
else
  test_exp -x "$C_SOURCE_REFERENCE_LAKE"
fi
logs=(bucket mixed restored healthy nokeep off quiet outage mismatch error)
for enabled in 0 1; do
  for kind in OOM:oom TIMEOUT:timeout DISK_LIMIT:disk-limit fallback:local; do
    result=${kind#*:}
    label="$result-$enabled"
    LAKE_USAGE_CUTOFF="$enabled" run_failure "$label" "${kind%:*}" "$result"
    logs+=("$label")
    if [ -n "${C_SOURCE_REFERENCE_LAKE:-}" ]; then
      LAKE_USAGE_CUTOFF="$enabled" with_reference_lake "$C_SOURCE_REFERENCE_LAKE" "$W/release-$label.loader" \
        run_failure "release-$label" "${kind%:*}" "$result"
      check_lines "$label" --modules T.A --same-as \
        "$W/release-$label.jsonl:kind,target,result,action,outputs,exitCode,terminationSignal,stdoutDigest,stderrDigest,code,limits"
    fi
  done
done

# Check the inventory in both directions, including any unexpected new result.
actual=$(for label in "${logs[@]}"; do remote_results "$label"; done | cut -d ' ' -f 1 | sort -u)
test_exp "$actual" = "$(printf '%s\n' "${inventory[@]}" | sort)"
