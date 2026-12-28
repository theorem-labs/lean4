# The `lines` group of test.sh, which sources it: the rows of the log line's table (LAKE_REMOTE_EXEC_LOG),
# L1-L37 with L4b, L5b, L5c, L5d, L5e, L5f, L5g, L5h, L9b and L9c, but L8 (remoteExecToolchainMismatch), L9 and L29
# (remoteExecSourceRace). Each row builds in directories of its own under $WORK/lines, and each build writes
# its lines to a log of its own, which `lines_check.py` checks: one `lean` line for each module of the build,
# every field with its type, and the row's own rules. L2, L3 and L4 build on L1's tree, Lake cache and
# service: `build_L1` builds that tree once, so that each of them also runs without L1.

LW=$GW
# The group's own service, so that L1's actions are new to it; the service of every row (see `enter`)
GROUP_CAS="$LW/cas"
export FAKE_CAS="$GROUP_CAS" FAKE_LOG="$LW/fake.log"
MODS=Rx,Rx.A,Rx.B,Rx.C,Rx.M
# The rules of an `import-failed` line: every field but its result and times is null
IMPORT_FAILED='result=import-failed,rest=null'

# log_to NAME: the next builds write their lines to $LW/NAME.jsonl
log_to() { export LAKE_REMOTE_EXEC_LOG="$LW/$1.jsonl"; }
# lines NAME ARGS...: lines_check.py's checks of $LW/NAME.jsonl
lines() { check_lines "$LW/$1.jsonl" "${@:2}"; }
# fail_b ROW: Rx.B no longer compiles, and imports nothing; the error names ROW, so that no other row's action
# is the same
fail_b() { printf '/-! A module that does not compile. -/\n\ndef b : Nat := undefinedIdent%s\n' "$1" > Rx/B.lean; }

# L1's tree, Lake cache and settings: service mode, and a Lake cache that the build writes and restores from
l1_env() {
  export LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_CACHE_DIR="$LW/L1.cache" LAKE_ARTIFACT_CACHE=true \
    LAKE_RESTORE_ARTIFACTS=true
}
build_L1() (
  [ ! -e "$LW/L1.built" ] || exit 0
  enter L1; l1_env; log_to L1
  test_run build Rx
  touch "$LW/L1.built"
)

# L5d starts with a plain build and tests both service-mode replays. A local compile and a compile through lake-launch
# are different identities, so the plain build's Lake cache entries do not restore the service build (the restore key
# binds what the identity binds, the pinned runtime and the launcher among it): it executes. A fresh tree then restores
# from the service build's own entries.
row_L5d() (
  enter L5d
  export LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  (unset LAKE_REMOTE_EXEC; test_run build Rx)
  # All five empty read records share one cache artifact.
  local lib=.lake/build/lib/lean r
  for r in Rx/B Rx/C Rx/M Rx; do test_exp "$lib/Rx/A.reads.json" -ef "$lib/$r.reads.json"; done
  test_exp -n "$(find "$LAKE_CACHE_DIR/artifacts" -name '*.reads.json' -samefile "$lib/Rx/A.reads.json" -print -quit)"
  log_to L5d
  test_run build Rx
  lines L5d --modules "$MODS" --expect '*:result=executed'
  enter L5d-fresh; export LAKE_CACHE_DIR="$LW/L5d.cache"; log_to L5d-fresh
  test_run build Rx
  # A restore of the service build's own entries, which carry its service record (`action`, `outputs`)
  lines L5d-fresh --modules "$MODS" --expect '*:result=local-cache,code=null'
)

# L5i rewrites A's record during promotion. M retains the same read-only cache
# artifact throughout, and the replacement for A still has the expected bytes.
row_L5i() (
  enter L5i
  export LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  (unset LAKE_REMOTE_EXEC; test_run build Rx)
  local lib=.lake/build/lib/lean entry
  entry=$(find "$LAKE_CACHE_DIR/artifacts" -name '*.reads.json' -samefile "$lib/Rx/M.reads.json" -print -quit)
  test_exp -n "$entry"
  test_exp "$lib/Rx/A.reads.json" -ef "$entry"
  cp "$entry" "$LW/L5i.record"
  printf '\ndef b2 := b + 1\n' >> Rx/B.lean
  log_to L5i
  test_run build Rx.B
  # Rx.A's line is its promotion's
  lines L5i --modules Rx.A,Rx.B --expect 'Rx.B:result=executed'
  # Rx.M's record and the entry hold the fallback's record, unchanged, and are still one file
  test_cmd cmp "$LW/L5i.record" "$entry"
  test_cmd cmp "$LW/L5i.record" "$lib/Rx/M.reads.json"
  test_cmd cmp "$LW/L5i.record" "$lib/Rx/A.reads.json"
  test_exp "$lib/Rx/M.reads.json" -ef "$entry"
)

# archive_seed NAME: a service build of the fresh tree NAME-seed with `-o`, whose mappings `lake cache add` installs in
# the tree's Lake cache, which then holds each module only as an archive (L5b's seed). The rows that read it check
# Lake's own routing of archived outputs, so the decision is off for its usage store (`ctl/cutoff`, C4): with it on,
# the seed's store entries would keep every module before any route
archive_seed() {
  enter "$1-seed"; log_to "$1-seed"
  LAKE_ARTIFACT_CACHE=true test_run build Rx -o "$LW/$1-outputs.jsonl"
  test_run cache add "$LW/$1-outputs.jsonl"
  find "$LAKE_CACHE_DIR/artifacts" -type f ! -name '*.ltar' -delete
  test_exp "$(find "$LAKE_CACHE_DIR/artifacts" -type f -name '*.ltar' | wc -l)" -gt 0
  usage_cutoff_off
}

# archive_traces NAME MARK: each module's trace in this tree is the one that a direct unpack (`leantar -x -j -`) of its
# archive in NAME's seed (`archive_seed`, whose cache is this tree's) under the trace's hash writes in
# $LW/NAME-direct/MODULE, plus the key `commit`, a restore's (`{"restored": true}`, PC14 r11: a mapping of the Lake
# cache named the archive), and with MARK `marked` the key `fromArchive` (true); no other key differs. Either way it has
# no `inputs` and no `synthetic`. The Lake cache entry under that hash has `fromArchive` (true) with `marked`, and no
# `fromArchive` with `plain`
archive_traces() {
  rm -rf "$LW/$1-direct"
  test_cmd "$PYTHON" -c 'import glob, json, os, subprocess, sys
cache, outputs, direct, mark, mods = sys.argv[1:6]
ltars = dict(json.loads(l) for l in open(outputs).read().splitlines()[1:] if l.strip())
leantar = os.path.join(subprocess.check_output(["lean", "--print-prefix"], text=True).strip(), "bin", "leantar")
bad = []
for mod in mods.split(","):
    rel = mod.replace(".", "/")
    raw = open(os.path.join(".lake/build/lib/lean", rel + ".trace"), "rb").read()
    trace = json.loads(raw)
    dep = trace["depHash"]
    lib, ir = os.path.join(direct, mod, "lib"), os.path.join(direct, mod, "ir")
    os.makedirs(lib); os.makedirs(ir)
    spec = json.dumps([{"file": os.path.join(cache, "artifacts", ltars[dep]), "hash": dep}])
    subprocess.run([leantar, "-C", lib, "-C", ir, "-x", "-j", "-"], input=spec, text=True, check=True)
    plain = open(os.path.join(lib, rel.rsplit("/", 1)[-1] + ".trace"), "rb").read()
    keys, want = sorted(trace), sorted(json.loads(plain))
    added = ["commit", "fromArchive"] if mark == "marked" else ["commit"]
    rest = {k: v for k, v in trace.items() if k not in added}
    ok = (keys == sorted(want + added) and trace.get("commit") == {"restored": True}
          and (mark != "marked" or trace.get("fromArchive") is True) and rest == json.loads(plain))
    if not ok or {"inputs", "synthetic"} & set(keys):
        bad.append("%s: its trace has the keys %s (commit %r, fromArchive %r); the direct unpack writes %s, and the row "
                   "wants those and %s" % (mod, keys, trace.get("commit"), trace.get("fromArchive"), want,
                                           " and ".join(added)))
    found = glob.glob(os.path.join(cache, "outputs", "*", dep + ".json"))
    if len(found) != 1:
        bad.append("%s: the Lake cache has %d entries under %s" % (mod, len(found), dep))
        continue
    entry = json.load(open(found[0]))
    has = entry["fromArchive"] if "fromArchive" in entry else None
    if has is not (True if mark == "marked" else None):
        bad.append("%s: its Lake cache entry %s has fromArchive %r" % (mod, found[0], has))
print("\n".join(bad) or "ok: %s traces" % mark)
sys.exit(1 if bad else 0)' "$LAKE_CACHE_DIR" "$LW/$1-outputs.jsonl" "$LW/$1-direct" "$2" "$MODS"
}

# A down worker still permits archive restoration under fail. With the worker
# back, the service action cache supplies records for the restored artifacts.
row_L5g() (
  export LAKE_RESTORE_ARTIFACTS=true LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_ARTIFACT_CACHE=true
  archive_seed L5g
  enter L5g; export LAKE_CACHE_DIR="$LW/L5g-seed.cache"; log_to L5g-down
  FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC_FALLBACK=fail test_run build Rx
  lines L5g-down --modules "$MODS" --expect '*:result=local-cache,action=null,outputs=null,code=null'
  archive_traces L5g marked
  log_to L5g
  test_run build Rx
  lines L5g --modules "$MODS" --expect '*:result=cached,action=digest,outputs=digests,code=null'
)

# L5h verifies that plain --no-build restore adds the restore commit without a service archive mark.
row_L5h() (
  export LAKE_RESTORE_ARTIFACTS=true LAKE_ARTIFACT_CACHE=true
  unset LAKE_REMOTE_EXEC
  archive_seed L5h
  enter L5h; export LAKE_CACHE_DIR="$LW/L5h-seed.cache"
  test_run build --no-build Rx
  archive_traces L5h plain
)

# L5c checks the ordinary reuse decision for an irrelevant edit, with no contact with the service (its own fake log:
# earlier rows of the group use the service and its log).
row_L5c() (
  enter L5c
  unset LAKE_REMOTE_EXEC
  export FAKE_LOG="$LW/L5c.fake.log"
  rm -f "$FAKE_LOG"
  log_to L5c-first
  test_run build Rx
  printf '\ndef unusedA := 0\n' >> Rx/A.lean
  log_to L5c
  LAKE_USAGE_DECISIONS="$LW/L5c.decisions.jsonl" test_out "Replayed Rx.B" -v build Rx
  test_cmd usage_kept "$LW/L5c.decisions.jsonl" Rx.B
  test_cmd usage_compiled "$LW/L5c.decisions.jsonl" Rx.A
  test_exp ! -e "$FAKE_LOG"
)

# A worker outage must not compile even a valid module locally. Ordinary
# builds still compile good sources and report invalid source diagnostics.
row_L6() (
  enter L6; logs L6
  FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC=grpc://fake:1 test_status 75 build Rx
  lines L6 --modules "$MODS" --expect 'Rx.A|Rx.M:result=error,code=UNAVAILABLE' --expect "Rx.B|Rx.C|Rx:$IMPORT_FAILED"
  test_cmd_eq 0 count_method run
  test_exp ! -e .lake/build/lib/lean/Rx/A.olean
  test_run build Rx
  test_exp -s .lake/build/lib/lean/Rx/B.olean
)

row_L7() (
  enter L7; logs L7
  fail_b L7
  FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC=grpc://fake:1 test_status 75 build Rx
  test_cmd_eq 0 count_method run
  no_match_text undefinedIdentL7 produced.out
  test_err undefinedIdentL7 build Rx
  test_exp ! -e .lake/build/lib/lean/Rx/B.olean
  test_exp ! -e .lake/build/lib/lean/Rx/C.olean
)

# The fixture kills the compiler at the configured deadline. The native log retains the action
# and the emitted stderr but leaves the retired bridge's signal and resource limits fields empty.
row_L12() (
  enter L12; log_to L12
  printf '%s\n' '/-! A module whose compile writes a line on its stderr, then runs past a timeout of 5 s. -/' '' \
    '#eval show IO Unit from do' '  let h ← IO.FS.Handle.mk "/dev/stderr" .append' '  h.putStrLn "Rx.S: started"' \
    '  h.flush' '' '#eval IO.sleep 60000' > Rx/S.lean
  FAKE_FIELDS=new FAKE_ENFORCE_TIMEOUT=Rx.S LAKE_REMOTE_EXEC_TIMEOUT=5 LAKE_REMOTE_EXEC=grpc://fake:1 \
    test_fails build Rx.S
  lines L12 --modules Rx.S \
    --expect 'Rx.S:result=timeout,action=digest,terminationSignal=null,exitCode=null,limits=null,stdoutDigest=null,stderrDigest=digest'
  test_exp ! -e .lake/build/lib/lean/Rx/S.olean
  test_cmd "$PYTHON" -c 'import json, pathlib, sys
row, = [json.loads(line) for line in open(sys.argv[1])]
blob = pathlib.Path(sys.argv[2]) / row["stderrDigest"].split("/")[0]
assert b"Rx.S: started\n" in blob.read_bytes(), row' "$LAKE_REMOTE_EXEC_LOG" "$FAKE_CAS"
)

# Native transport maps unrecognized error names to INTERNAL and retains the diagnostic.
row_L17() (
  export LAKE_REMOTE_EXEC=grpc://fake:1
  for code in INTERNAL SOMETHING_NEW; do
    enter "L17-$code"; log_to "L17-$code"
    FAKE_ERROR_TARGET="Rx.B:$code" test_err "Rx.B: the service answered $code" build Rx
    lines "L17-$code" --modules "$MODS" --expect "Rx.C|Rx:$IMPORT_FAILED" --expect 'Rx.B:result=error,code=INTERNAL'
  done
)

# A resource-exhausted action has no compiler exit. Its native log still
# carries the action and stream digests when the service supplied them.
row_L18() (
  local code label details
  export LAKE_REMOTE_EXEC=grpc://fake:1
  for code in OOM DISK_LIMIT; do
    label="L18-$code"
    enter "$label"; logs "$label"
    FAKE_ERROR_TARGET="Rx.B:$code" test_err "Rx.B: the service answered $code" build Rx
    lines "$label" --modules "$MODS" --expect "Rx.C|Rx:$IMPORT_FAILED" \
      --expect 'Rx.B:result=error,code=INTERNAL,action=null,exitCode=null,stdoutDigest=null,stderrDigest=null'
    details="$LW/$label-error.json"
    test_cmd "$PYTHON" - "$code" "$details" <<'PY'
import hashlib, json, sys
from pathlib import Path

code, path = sys.argv[1:]
digest = lambda data: f'{hashlib.sha256(data).hexdigest()}/{len(data)}'
error = {'code': code, 'message': f'Rx.B: the service answered {code}',
         'action': digest(f'fixture action {code}'.encode()),
         'stdoutDigest': digest(b'Rx.B: started\n')}
Path(path).write_text(json.dumps({'error': error}))
PY
    enter "$label-recorded"; logs "$label-recorded"
    FAKE_REPLAY_TARGET=Rx.B FAKE_REPLAY_FILE="$details" test_err "Rx.B: the service answered $code" build Rx
    lines "$label-recorded" --modules "$MODS" --expect "Rx.C|Rx:$IMPORT_FAILED" \
      --expect 'Rx.B:result=error,code=INTERNAL,action=digest,exitCode=null,stdoutDigest=digest,stderrDigest=null,limits=null,terminationSignal=null'
    test_cmd "$PYTHON" - "$details" "$LAKE_REMOTE_EXEC_LOG" <<'PY'
import json, sys

want = json.load(open(sys.argv[1]))['error']
row, = [r for r in map(json.loads, open(sys.argv[2])) if r['target'] == 'Rx.B']
assert (row['action'], row['stdoutDigest']) == (want['action'], want['stdoutDigest']), (row, want)
PY
    test_exp ! -e .lake/build/lib/lean/Rx/B.olean
    test_exp ! -e .lake/build/lib/lean/Rx/B.trace
  done
)

# A malformed native action log must stop Lake before it publishes the result.
row_L20() (
  enter L20; logs L20
  FAKE_MALFORMED_TARGET=Rx.B LAKE_REMOTE_EXEC=grpc://fake:1 test_err 'invalid rewrapper exit code' build Rx
  lines L20 --modules "$MODS" --expect "Rx.C|Rx:$IMPORT_FAILED" --expect 'Rx.B:result=error,code=INVALID'
  test_exp ! -e .lake/build/lib/lean/Rx/B.olean
  test_exp ! -e .lake/build/lib/lean/Rx/B.trace
  test_cmd_eq 'Rx.A Rx.B Rx.M' run_targets 0
  logs L20-control
  LAKE_REMOTE_EXEC=grpc://fake:1 test_run build Rx
  test_exp -s .lake/build/lib/lean/Rx/B.olean
)

# A short CAS response for the cached Rx.B olean must fail verification before Lake publishes it.
row_L37() (
  local key
  build_L1
  key=$("$PYTHON" -c 'import json, sys
key = json.load(open(sys.argv[1]))["remote"]["outputs"]["olean"]["digest"]
assert int(key.split("/")[1]) > 1
print(key)' "$LW/L1/.lake/build/lib/lean/Rx/B.trace")
  enter L37; logs L37
  FAKE_SHORT_DOWNLOAD="$key" LAKE_REMOTE_EXEC=grpc://fake:1 test_err 'does not match' build Rx
  test_exp ! -e .lake/build/lib/lean/Rx/B.olean
  test_exp ! -e .lake/build/lib/lean/Rx/B.trace
  test_cmd "$PYTHON" -c 'import json, sys
rows = [json.loads(line) for line in open(sys.argv[1])]
assert any(r.get("answer") == "short-download" and r.get("digest") == sys.argv[2] and r.get("bytes") == 1
           for r in rows), rows' "$FAKE_LOG" "$key"
  enter L37-control; logs L37-control
  LAKE_REMOTE_EXEC=grpc://fake:1 test_run build Rx
  test_cmd cmp "$LW/L1/.lake/build/lib/lean/Rx/B.olean" .lake/build/lib/lean/Rx/B.olean
)

go_row_L1() { echo L1:TestServiceRestoresAcrossCheckouts; }
go_row_L2() { echo L2:TestServiceRestoresAcrossCheckouts; }
go_row_L3() { echo L3:TestServiceRestoresAcrossCheckouts; }
go_row_L4() { echo L4:TestServiceRestoresAcrossCheckouts; }
go_row_L4b() { echo L4b:TestServiceReplaysTraceWithoutItsModuleMapping; }
go_row_L5() { echo L5:TestServiceReplaysOrdinaryModuleWithoutServiceRecord; }
go_row_L5b() { echo L5b:TestServiceArchiveOnlyRestoreAndPromotion; }
go_row_L5e() { echo L5e:TestServiceArchiveOnlyRestoreAndPromotion; }
go_row_L5f() { echo L5f:TestServiceArchiveOnlyRestoreAndPromotion; }
# Not the older shell row L9 (a build that fell back from an unreachable service restores an ordinary build's entry)
go_row_L9c() { echo L9c:TestServiceCompilesWhatOnlyAnOrdinaryBuildPublished,TestServiceRestoresFromSelectedBucketWithRetainedLocalMappings; }
go_row_L9b() { echo L9b:TestServiceIgnoresUnknownTraceAndMappingKeys,TestServiceReplaysTraceWithoutItsModuleMapping; }
go_row_L10() { echo L10:TestLakeReplaysCachedCompilerFailure; }
go_row_L11() { echo L11:TestServiceActionDeadlineBlocksImporter; }
go_row_L13() { echo L13:TestLakeReportsWorkerKillsWithoutChangingPools; }
go_row_L14() { echo L14:TestLakeReportsWorkerKillsWithoutChangingPools; }
go_row_L15() { echo L15:TestLakeReportsWorkerKillsWithoutChangingPools; }
go_row_L16() { echo L16:TestLakeLogsCompilerStderrFailure; }
go_row_L19() { echo L19:TestLakeRejectsInvalidServiceOutputs; }
go_row_L21() { echo L21:TestLakeLogsServiceMaterializationFailures; }
go_row_L22() { echo L22:TestLakeLogsServiceMaterializationFailures,TestLakeRefusesService; }
go_row_L23() { echo L23:TestLakeDoesNotResendActionWhenWorkerStaysUnavailable; }
go_row_L24() { echo L24:TestLakeReportsSessionFailureAndBlocksImporters; }
go_row_L25() { echo L25:TestLakeRejectsTraversalInServiceActionPaths; }
go_row_L26() { echo L26:TestLakeLogsModuleSetupAndNoBuildFailures; }
go_row_L27() { echo L27:TestLakeLogsModuleSetupAndNoBuildFailures; }
go_row_L28() { echo L28:TestLakeLogsCanceledImporterWithFailFast; }
go_row_L30() { echo L30:TestWorkerVerificationRefusesUntrustedToolchainWithoutPublishing; }
go_row_L31() { echo L31:TestLakeWritesOneCompleteLogRowPerConcurrentModule; }
go_row_L32() { echo L32:TestLakeLogsModuleSetupAndNoBuildFailures; }
go_row_L33() { echo L33:TestLakeLogsModuleSetupAndNoBuildFailures; }
go_row_L34() { echo L34:TestLakeLogsPostponedIRFailureAgainstImporter; }
go_row_L35() { echo L35:TestLakeRejectsTraversalInServiceActionPaths; }
go_row_L36() { echo L36:TestLakeRejectsTraversalInServiceActionPaths; }

run_rows L1 L2 L3 L4 L4b L5 L5d L5i L5b L5e L5f L5g L5h L5c L6 L7 L9c L9b L10 L11 L12 L13 L14 L15 L16 L17 L18 L19 L20 \
  L21 L22 L23 L24 L25 L26 L27 L28 L30 L31 L32 L33 L34 L35 L36 L37
