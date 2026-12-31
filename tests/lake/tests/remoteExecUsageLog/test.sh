#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh

inventory=(executed cached local-cache stamp timeout import-failed error kept)
logs=()

check_lines() {
  local label=$1
  shift
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$label.jsonl" "$@" --unique
}

# The bucket result: seed the mock remote cache from a service build, whose keys a service build restores by, then restore
# by input hash with no request for a module. Start the remoteCache fixture before other builds populate work/.
set +e
(
  set -e
  source ../remoteCache/lib.sh
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  make_chain "$W/bucket-seed"
  LAKE_CACHE_DIR="$BUILD_CACHE_DIR" FAKE_CAS="$W/bucket-seed.cas" \
    remote_build bucket-seed "$W/bucket-seed" T.A -o "$W/bucket-outputs.jsonl"
  test_cmd "$PYTHON" "$HERE/../remoteCacheRead/seed_remote.py" --store "$STORE_DIR/a0" \
    --scope "$(remote_scope cutoff)" --outputs "$W/bucket-outputs.jsonl" --cache "$BUILD_CACHE_DIR" \
    --build "$W/bucket-seed/.lake/build"
  make_chain "$W/bucket-read"
  LAKE_REMOTE_CACHE=ok LAKE_CACHE_DIR="$W/bucket-read.cache" FAKE_CAS="$W/bucket-read.cas" \
    remote_build bucket "$W/bucket-read" T.A
  hello_only bucket
  check_lines bucket --modules T.A --expect 'T.A:result=bucket,rest=null'
)
status=$?
set -e
case $status in
  0) inventory+=(bucket) logs+=(bucket) ;;
  # This machine has not what the mock remote cache needs, and `lib.sh` said so; no row below needs it
  77) ;;
  *) exit "$status" ;;
esac

# Mix a stamp, a keep, a cache hit, an executed job and a failed job.
make_log_tree() {
  local tree=$1 mod
  make_chain "$tree"
  for mod in Run Cached; do
    printf '/-! An independent action in the mixed build. -/\ndef v%s : Nat := 1\n' "$mod" > "$tree/T/$mod.lean"
  done
  printf 'import T.B\nimport T.Run\nimport T.Cached\n/-! The last action sees the other results. -/\ndef vLocal : Nat := b + vRun + vCached\n' \
    > "$tree/T/Local.lean"
}
(
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true FAKE_CAS="$W/mixed-cas"
  export LAKE_CACHE_DIR="$W/mixed-cache"
  make_log_tree "$W/prefill"
  # prefill fills only the service's action cache: with the usage store of `mixed`, T.Cached would be kept there
  LAKE_ARTIFACT_CACHE=false LAKE_CACHE_DIR="$W/prefill-cache" remote_build prefill "$W/prefill" T.Cached
  make_log_tree "$W/mixed"
  remote_build mixed-seed "$W/mixed" T.B
  unused_edit "$W/mixed"
  remote_build mixed-a "$W/mixed" T.A
  FAKE_ERROR_TARGET=T.Local:INTERNAL remote_status 1 mixed "$W/mixed" T.Local
  # the kept T.B has the service record of the compile that made its entry, so T.Local's action does not run it again
  test_exp "$(run_targets mixed | sort)" = $'T.Cached\nT.Local\nT.Run'
  test_cmd_eq $'cached T.Cached\nerror T.Local\nexecuted T.Run\nkept T.B\nstamp T.A' remote_results mixed
  check_lines mixed --modules T.A,T.B,T.Cached,T.Run,T.Local \
    --expect 'T.B:result=kept,action=digest,outputs=digests,exitCode=null' \
    --expect 'T.Cached|T.Run:outputs.qtrace=digest,outputs.qcontrib=digest,exitCode=0' \
    --expect 'T.Local:result=error,code=INTERNAL'
  test_cmd usage_kept "$(decisions mixed)" T.B
  "$PYTHON" - "$W/mixed.jsonl" "$W/mixed-a.jsonl" "$W/mixed-seed.jsonl" <<'PY'
import json, sys
from pathlib import Path

log, edited, seed = map(Path, sys.argv[1:])

def rows(path):
    return {row['target']: row for row in map(json.loads, path.read_text().splitlines())}

mixed = rows(log)
for field in ('action', 'outputs'):
    assert mixed['T.A'][field] == rows(edited)['T.A'][field], mixed['T.A']
    # The kept T.B names the compile whose outputs it kept
    assert mixed['T.B'][field] == rows(seed)['T.B'][field], mixed['T.B']
PY

  # A fresh tree restoring the current A by input hash gets a local-cache row with the same record.
  make_chain "$W/restored"
  unused_edit "$W/restored"
  remote_build restored "$W/restored" T.A
  hello_only restored optional
  check_lines restored --modules T.A --expect 'T.A:result=local-cache,exitCode=null' \
    --same-as "$W/mixed.jsonl:action,outputs"
)

# Check both existing readers against the last legacy line. The usage summary is immediately after it, with the same
# counts plus the kept rows. STATE may name two states, `ok|unreachable`, when timing decides which one the line says.
summary() {
  "$PYTHON" - "$W/$1.out" "$W/$1.jsonl" "$2" "$3" "$4" "$5" <<'PY'
import json, re, sys
from pathlib import Path

# theorem-labs/agent-infra@b868bf7f5c3edfb103a8787efedb2b5f27745427,
# build-service/resume-trace/clients.py:57.
remote = re.compile(r"^lake: remote: (?P<state>[^;]+); (?P<cached>\d+) cached \((?P<from_manifest>\d+) from manifest\), (?P<executed>\d+) executed, (?P<local>\d+) local(?:;.*)?$")
out, log, state, executed, cached, local = sys.argv[1:]
lines = Path(out).read_text().splitlines()
index, = [i for i, line in enumerate(lines) if line.startswith('lake: remote: ')]
legacy = remote.fullmatch(lines[index])
assert legacy and legacy['state'] in state.split('|'), lines
state = legacy['state']
assert (legacy['executed'], legacy['cached'], legacy['local'], legacy['from_manifest']) == (executed, cached, local, '0'), lines
line, _, hashes = lines[index].partition('; hash actions: ')
assert not hashes or re.fullmatch(r'\d+ cached, \d+ executed', hashes) and hashes != '0 cached, 0 executed', lines
assert line == (f'lake: remote: {state}; {cached} cached (0 from manifest), {executed} executed, {local} local; '
                'other actions: 0 cached, 0 executed, 0 local'), lines
kept = sum(r['kind'] == 'lean' and r['result'] == 'kept' for r in map(json.loads, Path(log).read_text().splitlines()))
expected = f'lake: usage: {executed} executed, {cached} cached, {local} local, {kept} kept'
assert lines[index + 1] == expected, (expected, lines)
PY
}
summary mixed ok 1 1 0

# Each tree below has a Lake cache, and so a usage store, of its own: the trees have the same modules, and a tree that
# shared another's store would keep from that tree's compiles
make_chain "$W/healthy"
export LAKE_CACHE_DIR="$W/healthy.cache"
FAKE_CAS="$W/healthy-cas" remote_build healthy-seed "$W/healthy" T.B
unused_edit "$W/healthy"
FAKE_CAS="$W/healthy-cas" remote_build healthy "$W/healthy" T.B
test_cmd_eq $'executed T.A\nkept T.B' remote_results healthy
summary healthy ok 1 0 0
# theorem-labs/agent-infra@b868bf7f5c3edfb103a8787efedb2b5f27745427,
# build-service/lean-remote/e2e/copy-target.sh:266–267, and the hash actions that now follow if there are any.
re='^lake: remote: ok; ([0-9]+) cached \(([0-9]+) from manifest\), ([0-9]+) executed, ([0-9]+) local(; other actions: ([0-9]+) cached, ([0-9]+) executed, ([0-9]+) local)?(; hash actions: [0-9]+ cached, [0-9]+ executed)?$'
line=$(grep -E '^lake: remote: ' "$W/healthy.out" | tail -n 1)
if ! [[ ${line%$'\r'} =~ $re ]]; then
  echo "FAILURE: unexpected legacy service summary: $line" >&2
  exit 1
fi

for setting in quiet nonservice; do make_chain "$W/$setting"; done
LAKE_CACHE_DIR="$W/quiet.cache" FAKE_CAS="$W/quiet-cas" remote_build quiet "$W/quiet" -q T.A
test_cmd_eq T.A run_targets quiet
LAKE_CACHE_DIR="$W/nonservice.cache" build_at nonservice "$W/nonservice" T.A
for label in quiet nonservice; do no_match_pat '^lake: (remote|usage): ' "$W/$label.out"; done

# A refused service build leaves the original artifacts readable. An ordinary build then keeps B from an ordinary seed,
# and compiles it after a service seed, whose runtime is another one.
make_chain "$W/outage"
export LAKE_CACHE_DIR="$W/outage.cache"
FAKE_CAS="$W/outage-cas" remote_build outage-seed "$W/outage" T.B
cp "$W/outage/$OUT/B.olean" "$W/outage-B.olean"
unused_edit "$W/outage"
FAKE_UNREACHABLE=1 remote_status 75 outage "$W/outage" T.B
hello_only outage
check_lines outage --modules T.A,T.B --expect 'T.A:result=error,code=UNAVAILABLE' --expect 'T.B:result=import-failed'
summary outage unreachable 0 0 0
test_cmd cmp "$W/outage-B.olean" "$W/outage/$OUT/B.olean"
build_at outage-plain "$W/outage" T.B
assert_other_runtime outage-plain "$W/outage" T.B
clean_compare outage "$W/outage" T.B
# The same in a tree built here, whose entry of B the ordinary build keeps.
make_chain "$W/outage-local"
export LAKE_CACHE_DIR="$W/outage-local.cache"
build_at outage-local-seed "$W/outage-local" T.B
unused_edit "$W/outage-local"
cp "$W/outage-local/$OUT/B.olean" "$W/outage-local-B.olean"
FAKE_UNREACHABLE=1 FAKE_CAS="$W/outage-local-cas" remote_status 75 outage-local "$W/outage-local" T.B
hello_only outage-local
summary outage-local unreachable 0 0 0
build_at outage-local-plain "$W/outage-local" T.B
assert_kept outage-local-plain "$W/outage-local" T.B "$W/outage-local-B.olean"

# The toolchain-mismatch, error and import-failed results: each also checks that the row comes from
# the expected module's job rather than being a second row for a different job.
make_chain "$W/mismatch"
export LAKE_CACHE_DIR="$W/mismatch.cache"
FAKE_GITHASH=0000000000000000000000000000000000000000 remote_status 75 mismatch "$W/mismatch" T.A
hello_only mismatch
check_lines mismatch --modules T.A --expect 'T.A:result=error,code=toolchain-mismatch'
make_chain "$W/error"
export LAKE_CACHE_DIR="$W/error.cache"
FAKE_ERROR_TARGET=T.A:TEST_ERROR remote_status 1 error "$W/error" T.B
test_cmd_eq T.A run_targets error
check_lines error --modules T.A,T.B --expect 'T.A:result=error,code=INTERNAL' \
  --expect 'T.B:result=import-failed,rest=null'

# Resource-killed actions carry the original exit and diagnostic in the native
# log. The deadline retains a timeout result with no compiler exit code.
run_failure() (
  local label=$1 fault=$2 expect=$3 tree="$W/$1"
  export FAKE_CAS="$W/$label-cas" LAKE_CACHE_DIR="$W/$label-cache" FAKE_FIELDS=new
  make_chain "$tree"
  export "$fault=T.A"
  remote_status 1 "$label" "$tree" T.A
  test_cmd_eq T.A run_targets "$label"
  check_lines "$label" --modules T.A --expect "$expect"
  test_exp ! -e "$tree/$OUT/A.olean"
  test_exp ! -e "$tree/$OUT/A.trace"
)
run_failure oom FAKE_OOM_TARGET 'T.A:result=executed,exitCode=-1,action=digest,stdoutDigest=digest,terminationSignal=null,limits=null'
run_failure disk-limit FAKE_DISK_TARGET 'T.A:result=executed,exitCode=-1,action=digest,stdoutDigest=digest,terminationSignal=null,limits=null'
run_failure timeout FAKE_TIMEOUT_TARGET 'T.A:result=timeout,exitCode=null,action=digest,stdoutDigest=digest'

make_chain "$W/local-error"
printf '#check noSuchLocalConstant\n' > "$W/local-error/T/A.lean"
status=0
LAKE_REMOTE_EXEC_FALLBACK=local remote_build disabled-local "$W/local-error" T.A || status=$?
test_exp "$status" != 0
match_text 'must be wait or fail' "$W/disabled-local.out"
test_exp ! -e "$W/disabled-local.requests"
status=0
LAKE_CACHE_DIR="$W/local-error.cache" build_at local-error "$W/local-error" T.A || status=$?
test_exp "$status" = 1
match_text 'noSuchLocalConstant' "$W/local-error.out"

logs+=(mixed restored healthy quiet outage mismatch error oom disk-limit timeout)

# Check the inventory in both directions, including any unexpected new result.
actual=$(for label in "${logs[@]}"; do remote_results "$label"; done | cut -d ' ' -f 1 | sort -u)
test_exp "$actual" = "$(printf '%s\n' "${inventory[@]}" | sort)"
