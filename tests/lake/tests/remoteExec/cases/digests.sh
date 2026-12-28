stable=TestNativeServiceInputDigestsAreCheckoutIndependent
promote=TestServicePromotesOrdinaryModuleBeforeSendingImporter
native_promote=TestNativePluginReplaysAfterPromotingOrdinaryObject

# Retained S1 cases inspect the normalized records and the compile decision.
known_empty_reads() {
  test_cmd "$PYTHON" -c 'import json, sys
for path in sys.argv[1:]:
    with open(path) as file:
        record = json.load(file)
    assert record["recorded"] is True and record["known"] is True and record["staged"] == [], (path, record)' "$@"
}

# A cold native build proves the request log can see all five compiles. In a separate checkout, an ordinary (local)
# build's mappings restore none of them for a service build: a local compile and a compile through lake-launch are
# different identities, and the restore key binds what the identity binds. The service build compiles each module
# again, to the same bytes, and the next builds of that tree (`--no-build` under the recorded pin, then one that probes)
# stamp them, with the service build's record.
row_D12() (
  local mods=Rx,Rx.A,Rx.B,Rx.C,Rx.M cache file
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  enter D12-cold; logs D12-cold
  usage_cutoff_off
  LAKE_REMOTE_EXEC=grpc://fake:1 test_run build Rx
  test_cmd_eq 'Rx Rx.A Rx.B Rx.C Rx.M' run_targets 0
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules "$mods" --expect '*:result=executed,action=digest'

  enter D12-ordinary
  usage_cutoff_off
  (unset LAKE_REMOTE_EXEC; test_run build Rx)
  cache=$LAKE_CACHE_DIR
  enter D12; export LAKE_CACHE_DIR="$cache"
  export LAKE_REMOTE_EXEC=grpc://fake:1
  logs D12
  test_run build Rx
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules "$mods" --expect '*:result=executed'
  for file in Rx.olean Rx/A.olean Rx/B.olean Rx/C.olean Rx/M.olean; do
    test_cmd cmp "$GW/D12-ordinary/.lake/build/lib/lean/$file" ".lake/build/lib/lean/$file"
  done
  logs D12-no-build
  test_run build --no-build Rx
  test_cmd_eq 0 count_method run
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules "$mods" --expect '*:result=stamp,action=digest,code=null'
  logs D12-again
  test_run build Rx
  test_cmd_eq '' run_targets 0
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules "$mods" --expect '*:result=stamp,action=digest,code=null'
)

# A service record that lacks the digest of a required output is not replayed (`Module.replayHeld?`): Lake asks for A
# again, the action cache answers, and B's request names A's `.olean` by its digest, as before. Keep the store's cutoff
# off so the importer actually reaches reclient.
row_D16() (
  local lib=.lake/build/lib/lean/Rx first_log
  enter D16; logs D16-first
  export LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_LAZY=0
  export LAKE_REMOTE_EXEC_SKIP_CACHE=0 LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false
  usage_cutoff_off
  test_run build Rx.B
  test_cmd_eq 'Rx.A Rx.B' run_targets 0
  first_log=$FAKE_LOG
  test_cmd cp "$lib/B.olean" "$GW/D16-first.olean"
  test_cmd "$PYTHON" - "$lib/A.trace" <<'PY'
import json, sys
from pathlib import Path

trace = Path(sys.argv[1])
value = json.loads(trace.read_bytes())
assert value['remote']['outputs'].pop('olean')['digest'], value
trace.write_text(json.dumps(value))
PY
  test_cmd rm "$lib/B.trace"
  logs D16
  test_run build Rx.B
  test_cmd_eq 'Rx.A Rx.B' run_targets 0
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules Rx.A,Rx.B --expect '*:result=cached,action=digest,outputs=digests'
  test_cmd cmp "$GW/D16-first.olean" "$lib/B.olean"
  test_cmd "$PYTHON" - "$first_log" "$FAKE_LOG" "$lib/A.olean" <<'PY'
import hashlib, json, sys
from pathlib import Path

first, restored, local = map(Path, sys.argv[1:])
body = local.read_bytes()
expected = f'{hashlib.sha256(body).hexdigest()}/{len(body)}'
alias = 'lib/rx/Rx/A.olean'

def observe(path):
    rows = [json.loads(line) for line in path.read_text().splitlines()]
    request, = [r for r in rows if r.get('method') == 'run' and r['params']['target'] == 'Rx.B']
    inputs, = [i for i in request['params']['inputs'] if i['rel'] == alias]
    result, = [r['result'] for r in rows if r.get('answer') == 'run' and r.get('target') == 'Rx.B']
    assert result['exitCode'] == 0 and result['action'], result
    return request, inputs, result

_, held, cold = observe(first)
_, again, warm = observe(restored)
for i in (held, again):
    assert i.get('digest') == expected and 'path' not in i, i
assert not cold['cached'] and warm['cached'] and warm['action'] == cold['action'], (cold, warm)
PY
)

row_D19() (
  local lib=.lake/build/lib/lean/Rx
  enter D19; logs D19
  export LAKE_REMOTE_EXEC=grpc://fake:1
  test_run build Rx
  known_empty_reads "$lib/A.reads.json" "$lib/B.reads.json"
  test_cmd_eq 'Rx Rx.A Rx.B Rx.C Rx.M' run_targets 0
  logs D19-replay
  test_run build Rx
  test_cmd_eq '' run_targets 0
  logs D19-change
  printf '\ndef unusedA := 0\n' >> Rx/A.lean
  export LAKE_USAGE_DECISIONS="$GW/D19-change.decisions.jsonl"
  test_run build Rx
  test_cmd_eq Rx.A run_targets 0
  test_cmd usage_kept "$LAKE_USAGE_DECISIONS" Rx.B
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules Rx,Rx.A,Rx.B,Rx.C,Rx.M \
    --expect 'Rx.A:result=executed' --expect 'Rx.B:result=kept'
)

row_D20() (
  local lib=.lake/build/lib/lean/Rx
  export LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  enter D20-first; logs D20-first
  test_run build Rx.B
  test_cmd_eq 'Rx.A Rx.B' run_targets 0
  known_empty_reads "$lib/A.reads.json" "$lib/B.reads.json"
  local cache=$LAKE_CACHE_DIR cas=$FAKE_CAS
  enter D20; export LAKE_CACHE_DIR="$cache" FAKE_CAS="$cas"; logs D20
  test_run build Rx.B
  test_cmd_eq '' run_targets 0
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules Rx.A,Rx.B --expect '*:result=local-cache,action=digest,outputs=digests'
  known_empty_reads "$lib/A.reads.json" "$lib/B.reads.json"
  logs D20-change
  printf '/-! A leaf module of the service-mode test. -/\n\ndef a := 2\n' > Rx/A.lean
  LAKE_USAGE_DECISIONS="$GW/D20-change.decisions.jsonl" test_run build Rx.B
  test_cmd_eq 'Rx.A Rx.B' run_targets 0
  test_cmd usage_compiled "$GW/D20-change.decisions.jsonl" Rx.B question 'const a '
  # The key of a service compile names the service's runtime and launcher, so an ordinary build takes none of its
  # outputs: it compiles both once, and the next tree outside service mode takes those from the same cache
  enter D20-local; export LAKE_CACHE_DIR="$cache"; logs D20-local
  unset LAKE_REMOTE_EXEC
  lake_out -v build Rx.B
  match_text 'Built Rx.A' produced.out
  match_text 'Built Rx.B' produced.out
  test_cmd_eq 0 count_method run
  known_empty_reads "$lib/A.reads.json" "$lib/B.reads.json"
  enter D20-local-again; export LAKE_CACHE_DIR="$cache"; logs D20-local-again
  lake_out -v build Rx.B
  no_match_text 'Built Rx.A' produced.out
  no_match_text 'Built Rx.B' produced.out
  known_empty_reads "$lib/A.reads.json" "$lib/B.reads.json"
)

go_row_D1() { echo "D1:$stable"; }
go_row_D2() { echo "D2:$stable,TestRestoredNativeInputModeDoesNotChangeImporterAction"; }
go_row_D3() { echo D3:TestRestoredNativeInputModeDoesNotChangeImporterAction; }
go_row_D4() { echo D4:TestMissingNativeInputReplaysLinkPastServiceCache; }
go_row_D5() { echo "D5:$native_promote,TestNativeLocalArtifactsReplayAndPromote"; }
go_row_D6() { echo D6:TestNativeInputsAreNotLocallyBuiltWhileServiceIsUnavailable; }
go_row_D7() { echo "D7:$promote"; }
go_row_D8() { echo "D8:$promote,TestModuleImportTreeUsesServiceProducerOutputs,TestLakeRefusesService"; }
go_row_D9() { echo D9:TestUnavailablePromotionNeverSendsTheImporter,TestLakeRefusesService; }
go_row_D10() { echo D10:TestLakePromotesExplicitLocalInputsAndReplaysTheirTraces; }
go_row_D11() { echo D11:TestOrdinaryBuildKeepsImporterAfterUnusedEdit,TestServiceReplacesKeptDependencyAfterImporterEdit; }
go_row_D13() { echo D13:TestConcurrentCheckoutsShareOneModulePromotion; }
go_row_D14() { echo D14:TestModuleImportTreeUsesServiceProducerOutputs; }
go_row_D15() { echo D15:TestMissingServiceInputUploadsVerifiedLocalBytes; }
go_row_D17() { echo D17:TestModifiedLocalImportIsReplacedBeforeServiceCompile; }
go_row_D18() { echo D18:TestCustomNativeLibraryWithoutProducerUsesPhysicalInput; }

run_rows D1 D2 D3 D4 D5 D6 D7 D8 D9 D10 D11 D12 D13 D14 D15 D16 D17 D18 D19 D20
