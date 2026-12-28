#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExec/typed-needs.sh
unset LAKE_USAGE_KEEP
export LAKE_REMOTE_EXEC_LAZY=1

# The parent can pass even when its filter matched no subtest.
run_subtest() {
  local row=$1 test=$2 subtest=$3 status=0 log="$W/$1.go.jsonl"
  lake_test_native_env
  echo '$' go test -run "^${test}\$/^${subtest}\$"
  go -C "$LAKE_TESTS_DIR/../reclient" test -timeout=45m -count=1 -json \
    -run "^${test}\$/^${subtest}\$" . > "$log" || status=$?
  "$PYTHON" - "$log" "$test" "$subtest" <<'PY' || return
import json, sys

path, top, child = sys.argv[1:]
expected = {top, f'{top}/{child}'}
passed = set()
nonpassing = set()
with open(path, encoding='utf-8') as events:
    for line in events:
        event = json.loads(line)
        sys.stdout.write(event.get('Output', ''))
        test, action = event.get('Test', ''), event['Action']
        if test in expected and action == 'pass':
            passed.add(test)
        if test.split('/')[0] == top and action in ('skip', 'fail'):
            nonpassing.add(test)
if passed != expected or nonpassing:
    sys.exit(f'Missing passing tests: {sorted(expected - passed)}. Failed or skipped: {sorted(nonpassing)}.')
PY
  return "$status"
}

# Recompile A on the worker, then give the decision verified local bytes
# before asking it to keep B from the eager seed's index.
keep_after_fetch() (
  export FAKE_CAS="$W/removed-cas"
  new_chain removed-seed
  LAKE_REMOTE_EXEC_LAZY=0 remote_build removed-seed "$W/removed-seed" T.B
  entry_binds "$(usage_store)" "$W/removed-seed" T.B
  fresh_chain removed T.B
  assert_held removed "$W/removed" T.A T.B
  export LAKE_CACHE_DIR="$W/removed-decision-cache"
  mkdir -p "$LAKE_CACHE_DIR"
  test_cmd cp -a "$W/removed-seed-cache/usage" "$LAKE_CACHE_DIR/"
  unused_edit "$W/removed"
  remote_build rebuilt-a "$W/removed" T.A
  test_cmd_eq T.A module_runs rebuilt-a
  match_text 'executed T.A' <(remote_results rebuilt-a)
  assert_held rebuilt-a "$W/removed" T.A
  key=$(remote_digest "$W/removed" T.A olean)
  test_exp "$key" != "$(remote_digest "$W/removed-seed" T.A olean)"

  remote_build verified-a "$W/removed" +T.A:olean
  test_cmd_eq '' module_runs verified-a
  test_cmd_eq 'lib/lean/T/A.olean' materialized verified-a "$W/removed" T.A:olean
  test_cmd cmp "$FAKE_CAS/${key%%/*}" "$W/removed/$OUT/A.olean"
  held_only "$W/removed" T.A olean

  remote_build keep-after-fetch "$W/removed" -v T.B
  test_cmd_eq '' module_runs keep-after-fetch
  # T.B is kept from the eager seed's entry, so its trace names no service record: only A's olean can come down
  test_cmd_eq '' materialized keep-after-fetch "$W/removed" T.A:olean
  assert_kept keep-after-fetch "$W/removed" T.B "$W/removed-seed/$OUT/B.olean"
)

# K-2 without the fetch of A's olean: the decision binds the held import by its producer action's own output.
keep_without_fetch() (
  export FAKE_CAS="$W/nofetch-cas"
  new_chain nofetch-seed
  LAKE_REMOTE_EXEC_LAZY=0 remote_build nofetch-seed "$W/nofetch-seed" T.B
  entry_binds "$(usage_store)" "$W/nofetch-seed" T.B
  fresh_chain nofetch T.B
  assert_held nofetch "$W/nofetch" T.A T.B
  export LAKE_CACHE_DIR="$W/nofetch-decision-cache"
  mkdir -p "$LAKE_CACHE_DIR"
  test_cmd cp -a "$W/nofetch-seed-cache/usage" "$LAKE_CACHE_DIR/"
  unused_edit "$W/nofetch"
  remote_build nofetch-keep "$W/nofetch" -v T.B
  test_cmd_eq T.A module_runs nofetch-keep
  # T.B is kept from the eager seed's entry, so its trace names no service record and only A's olean can come down
  test_cmd_eq '' materialized nofetch-keep "$W/nofetch" T.A:olean
  test_cmd usage_kept "$(decisions nofetch-keep)" T.B
)

# An ActionCache hit returns a compile record and its sidecars. With their imports held, B and C are admitted to the
# usage index all the same: their self-check binds each import by its producer action's own output.
cached_records() (
  export FAKE_CAS="$W/cached-keep-cas"
  seed_chain T.C
  fresh_chain cached-held T.C
  test_cmd_eq $'cached T.A\ncached T.B\ncached T.C' remote_results cached-held
  assert_held cached-held "$W/cached-held" "${chain[@]}"
  for mod in "${chain[@]}"; do
    typed_reads "$W/cached-held/$OUT/${mod#T.}.reads.json" known
  done
  usage_has_entry "$(usage_store)" T.A
  usage_has_entry "$(usage_store)" T.B
  usage_has_entry "$(usage_store)" T.C

  test_cmd "$PYTHON" - "$W/cached-held.requests" "$W/cached-held/$OUT" "$W/seed/$OUT" "$(usage_store)" <<'PY'
from collections import Counter
import hashlib, json, os, sys
from pathlib import Path

log, checkout, seed, store = map(Path, sys.argv[1:])
rows = [json.loads(line) for line in log.read_text().splitlines()]
# A compile's records come with its run (`--download_regex`), without a request of their own
downloads = Counter(f['digest'] for r in rows if r.get('method') == 'materialize' for f in r['params']['files'])
downloads.update(f['digest'] for r in rows if r.get('answer') == 'with-run' for f in r.get('files', []))
expected_reads = Counter()
for module in ('A', 'B', 'C'):
    result, = [r['result'] for r in rows if r.get('answer') == 'run' and r['target'] == f'T.{module}']
    assert result['cached'] is True and result['exitCode'] == 0, result
    saved = json.loads((checkout / f'{module}.trace').read_bytes())['remote']
    assert saved['action'] == result['action'], (saved, result)
    # a compile writes the keys of its questions always, and the whole trace only with `LAKE_USAGE_FULL_TRACE=1` (`common.sh`)
    traces = ('qkeys', 'qtrace') if os.environ.get('LAKE_USAGE_FULL_TRACE') == '1' else ('qkeys',)
    for part in (*traces, 'qcontrib', 'qtimes', 'reads'):
        files = [f for f in result['outputs'] if f['rel'] == 'reads.json'] if part == 'reads' else [
            f for f in result['outputs'] if f['rel'].endswith(f'/T/{module}.{part}')]
        actual, = files
        digest = saved['outputs'][part]['digest']
        assert digest == actual['digest'], (module, part, actual, digest)
        expected_reads[digest] += 1
        if part == 'qkeys':
            # Lake keeps a service compile's key record in its store alone
            body = (store / 'cas' / digest.split('/')[0]).read_bytes()
            assert digest == f'{hashlib.sha256(body).hexdigest()}/{len(body)}', (module, part, actual)
            earlier = json.loads((seed / f'{module}.trace').read_bytes())['remote']['outputs'][part]['digest']
            assert digest == earlier, (module, part, digest, earlier)
        elif part != 'reads':
            body = (checkout / f'{module}.{part}').read_bytes()
            assert digest == f'{hashlib.sha256(body).hexdigest()}/{len(body)}', (module, part, actual)
            assert body == (seed / f'{module}.{part}').read_bytes(), (module, part)
        else:
            local, earlier = ((p / f'{module}.reads.json').read_bytes() for p in (checkout, seed))
            assert json.loads(local) == json.loads(earlier), (module, local, earlier)
assert downloads.keys() >= expected_reads.keys() and all(downloads[d] >= n for d, n in expected_reads.items()), (
    downloads, expected_reads)
PY

  # An unused edit of A: B keeps over A's held outputs, bound by A's producer action's own output, and A is not fetched
  unused_edit "$W/cached-held"
  remote_build cached-held-keep "$W/cached-held" -v T.B
  cat "$(decisions cached-held-keep)"
  test_cmd usage_kept "$(decisions cached-held-keep)" T.B
  test_cmd_eq T.A module_runs cached-held-keep
  test_cmd_eq $'executed T.A\nkept T.B' remote_results cached-held-keep
  test_cmd_eq '' materialized cached-held-keep "$W/cached-held" T.A:olean

  # Reading the imports eagerly makes B and C eligible for the index.
  new_chain cached-eager
  LAKE_REMOTE_EXEC_LAZY=0 remote_build cached-eager "$W/cached-eager" T.C
  test_cmd_eq $'cached T.A\ncached T.B\ncached T.C' remote_results cached-eager
  for mod in "${chain[@]}"; do
    entry_binds "$(usage_store)" "$W/cached-eager" "$mod"
    files_match "$W/seed" "$W/cached-eager" "$mod:olean"
  done
  cp "$W/cached-eager/$OUT/B.olean" "$W/cached-B.olean"
  unused_edit "$W/cached-eager"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build cached-edit "$W/cached-eager" -v T.B
  test_cmd_eq T.A run_targets cached-edit
  assert_kept cached-edit "$W/cached-eager" T.B "$W/cached-B.olean"
)

for row in ${LAZY_CUTOFF_ROWS:-K-2 K-1b K-3 K-4 K-5 K-6}; do
  echo "# $row"
  case $row in
    K-1b) run_subtest "$row" TestR25LazyCutoffKeepsImporterWithRecordedInputs same-build ;;
    K-2) keep_after_fetch ;;
    K-3) cached_records ;;
    K-4) lake_test_native TestR25LazyCutoffReadsModuleSystemInputs ;;
    K-5) lake_test_native TestLazyCutoffRestoresHeldOutputsFromUsageIndex ;;
    K-6) keep_without_fetch ;;
    *) echo "Unknown LAZY_CUTOFF_ROWS row: $row" >&2; exit 2 ;;
  esac
done
