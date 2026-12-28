# Rows of a reader of a lazy tree whose T.B blob the service lost, which remoteExecLazyFromTraceTimeout runs with each
# timeout: a timeout other than the default enters the input hash of a saved trace (`RemoteSession.mixTimeout`), and
# each row must give the same result with both. Each row takes the timeout, TIMEOUT, as its first argument. T.B's own
# blob lost: its olean blob deleted from the store, and T.B's `.olean`, `.ilean` and their `.hash` files from the tree
# before each reader of the lazy tree. A reader builds nothing and replays no record: it sends the service only `hello`
# and `materialize`, writes no trace, marker or `.nobuild` file, and fails with the reader message for T.B's olean,
# which names `lake build +T.B:olean`. Source after `../remoteExec/lazy.sh` and `../remoteExecLazyReaderReplay/lib.sh`,
# with LAKE_REMOTE_EXEC_LAZY=1, then in $W build the eager seed (`seed_chain`) and its `lake env lean T/C.lean`
# (`lean-expected`).

# use_timeout TIMEOUT: LAKE_REMOTE_EXEC_TIMEOUT for TIMEOUT seconds; unset for 3600, the default
use_timeout() {
  if [ "$1" = 3600 ]; then unset LAKE_REMOTE_EXEC_TIMEOUT; else export LAKE_REMOTE_EXEC_TIMEOUT=$1; fi
}

# timeout_reached TIMEOUT: each action that a build or reader in $W sent to the fake names `timeoutSecs` TIMEOUT. The
# `lean --githash` with which a process asks once whether the service answers has a limit of its own, 15 s
timeout_reached() {
  test_cmd "$PYTHON" - "$1" "$W" <<'PY'
import collections, json, sys
from pathlib import Path
want, w = int(sys.argv[1]), Path(sys.argv[2])
seen = collections.Counter()
for p in sorted(w.glob('*.requests.actions')):
    for line in p.read_text().splitlines():
        action = json.loads(line)
        if action['argv'][1:] != ['--githash']:
            seen[action.get('timeoutSecs')] += 1
print('timeoutSecs of the actions:', dict(seen))
assert seen and set(seen) == {want}, (want, dict(seen))
PY
}

# reader_lost LABEL TREE ARGS...: reader LABEL (`lake ARGS...` in TREE) fails on T.B's lost olean, which it must fetch
reader_lost() {
  local label=$1 tree=$2
  drop_own_files "$tree"
  status_is nonzero reader_at "$@"
  reader_checks "$label"
  reader_message "$label" "$tree" T.B olean
}

# L-11: reverted_case TIMEOUT NAME FILE READER: in the tree $W/NAME, T.B's blob lost while FILE (T/A.lean or T/B.lean)
# is edited, READER (`env`: `lake env lean T/C.lean`; `pack`; `shake`: `lake shake --force T.C`) fails with the reader
# message. After the revert, three builds of T.C replay T.B as with the setting off, with no run, and `lake build
# --no-build T.C` passes; the reader `lake env lean T/C.lean` still fails that way. The `lake build +T.B:olean` that it
# names reruns T.B's recorded action and fetches the seed's olean; then the reader succeeds with no run and prints what
# the seed's does.
reverted_case() (
  local timeout=$1 name=$2 file=$3 reader=$4 tree=$W/$2 b i
  use_timeout "$timeout"
  export FAKE_CAS="$W/$name-cas"
  fresh_chain "$name"
  b=$(remote_digest "$tree" T.B olean)
  test_cmd cp "$tree/$file" "$W/$name.orig"
  test_cmd rm -- "$FAKE_CAS/${b%%/*}"
  printf '\ndef readerEdit : Nat := 0\n' >> "$tree/$file"
  case $reader in
    env) reader_lost "$name-read" "$tree" env lean T/C.lean ;;
    pack) reader_lost "$name-read" "$tree" pack ;;
    shake) reader_lost "$name-read" "$tree" shake --force T.C ;;
  esac
  test_cmd cp "$W/$name.orig" "$tree/$file"
  for i in 1 2 3; do
    remote_build "$name-b$i" "$tree" T.C
    test_cmd_eq '' module_runs "$name-b$i"
    match_text 'Replayed T.B' "$W/$name-b$i.out"
    no_match_text 'Built T.B' "$W/$name-b$i.out"
  done
  service_at "$name-no-build" "$tree" build --no-build T.C
  reader_lost "$name-show" "$tree" env lean T/C.lean
  remote_build "$name-recover" "$tree" +T.B:olean
  test_cmd_eq 'T.B!' module_runs "$name-recover"
  files_match "$W/seed" "$tree" T.B:olean
  reader_at "$name-again" "$tree" env lean T/C.lean
  reader_checks "$name-again"
  match_command lean-expected "$W/seed" "$name-again" "$tree"
)

# current_case TIMEOUT: a reader that finds T.B's blob lost while every input of T.B is current sends no run, so it
# rejects no record (the fake would answer a run of T.B with other digests than the record): it fails with the reader
# message and leaves T.B's trace as it was, with no marker. The next build replays T.B with no run.
current_case() (
  local timeout=$1 tree=$W/current b
  use_timeout "$timeout"
  export FAKE_CAS="$W/current-cas"
  fresh_chain current
  b=$(remote_digest "$tree" T.B olean)
  test_cmd rm -- "$FAKE_CAS/${b%%/*}"
  FAKE_WRONG_OUTPUT_DIGEST=T.B:ilean reader_lost current-read "$tree" env lean T/C.lean
  remote_build current-run "$tree" T.B
  test_cmd_eq '' requests current-run run
  match_text 'Replayed T.B' "$W/current-run.out"
)

# shake_reverted TIMEOUT LAZY: with the setting LAZY, T.B's olean blob lost (with the setting on, T.B's own files too)
# and T/A.lean edited, `lake shake --force T.C`, which fetches T.B's held files; then the edit reverted and three
# builds, each with its runs and T.A/T.B lines in files.
shake_reverted() (
  local timeout=$1 lazy=$2 name=shake-reverted-$2 tree=$W/shake-reverted-$2 b i
  use_timeout "$timeout"
  export LAKE_REMOTE_EXEC_LAZY=$lazy FAKE_CAS="$W/shake-reverted-$2-cas"
  new_chain "$name"
  remote_build "$name" "$tree" T.C
  b=$(remote_digest "$tree" T.B olean)
  test_cmd cp "$tree/T/A.lean" "$W/$name.orig"
  test_cmd rm -- "$FAKE_CAS/${b%%/*}"
  if [ "$lazy" = 1 ]; then drop_own_files "$tree"; fi
  printf '\ndef readerEdit : Nat := 0\n' >> "$tree/T/A.lean"
  reader_at "$name-read" "$tree" shake --force T.C || true
  test_cmd cp "$W/$name.orig" "$tree/T/A.lean"
  for i in 1 2 3; do
    remote_build "$name-b$i" "$tree" T.C
    module_runs "$name-b$i" > "$W/$name-b$i.runs"
    grep -oE '(Built|Replayed|Fetched) T\.[AB]' "$W/$name-b$i.out" > "$W/$name-b$i.lines" || true
  done
)

# shake_case TIMEOUT: `lake shake --force`, a reader, sends no run when T.B's blob is lost and builds nothing: it does
# not build the edited T.A, so the builds after the revert send the same runs and print the same T.A and T.B lines as
# with the setting off. With either setting it writes nothing; with the setting on it fails with the reader message.
shake_case() (
  local timeout=$1 i
  shake_reverted "$timeout" 0
  shake_reverted "$timeout" 1
  for i in 1 2 3; do
    test_cmd diff "$W/shake-reverted-0-b$i.runs" "$W/shake-reverted-1-b$i.runs"
    test_cmd diff "$W/shake-reverted-0-b$i.lines" "$W/shake-reverted-1-b$i.lines"
  done
  reader_checks shake-reverted-0-read
  reader_checks shake-reverted-1-read
  reader_message shake-reverted-1-read "$W/shake-reverted-1" T.B olean
)
