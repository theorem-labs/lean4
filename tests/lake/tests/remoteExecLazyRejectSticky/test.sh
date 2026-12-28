#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# T.B's rejection marker (`B.trace.remote-rejected-*`) lasts no longer than its cause, and only a hash action of T.B
# past the action cache that answers for every output of its record ends it (README "Outputs the service holds"). A
# reader builds nothing and replays no record: each `lake env` sends the service only `hello` and `materialize`, writes
# no trace, marker or `.nobuild` file, and with T.B's own blob lost (its olean blob deleted from the store, and T.B's
# `.olean`, `.ilean` and their `.hash` files from the tree) fails and names T.B, its held olean and
# `lake build +T.B:olean`. Rows:
#   lost-blob-with-stale-import, stale-import-only: `lake env lean T/Show.lean` while T/A.lean is edited (and, in the
#     first, with T.B's own blob lost). After the edit is reverted and one build has run, two more builds of T.C send
#     no `run` and `lake build --no-build` passes. The reader then prints 3; in the first row only once the build it
#     names has rerun T.B's record. In the second, the reader with T/A.lean edited fetches the held files that the
#     traces' records name and prints 3 too.
#   keep-twin: a build with T/A.lean edited keeps T.B unless `LAKE_USAGE_KEEP=off`, as all rows here set it.
#   ruled-a-blob-back-cCUTOFF, ruled-b-blob-lost-cCUTOFF, probe-FAULT-keeps-marker: T.B's lost output read at cutoff 0
#     by the reader, which writes no marker, and then by a build of the output's facet, whose replay of T.B from its
#     trace's own inputs is answered with a misreported digest (FAKE_WRONG_OUTPUT_DIGEST, set for both) and writes
#     T.B's marker. (ruled-a) With the lost blob put back, the next build sends T.B, whose hash action past the action
#     cache (`T.B:hashes!`) answers for every output, so the marker goes, with no fetch of T.B's outputs. (ruled-b) With
#     the blob still lost, the next build sends T.B, the hash action answers `missing`, and the build then fetches
#     T.B's outputs, which runs T.B past the action cache for the lost blob. The hash action then answers for every
#     output, so the marker goes in that same build. (probe) A hash action that answers UNAVAILABLE or TIMEOUT keeps
#     the marker until the next build, and so does one that answers a line short (FAKE_HASH_SHORT), which also fails
#     its build: a rejected record has no other hashes. Later builds replay T.B with no `run`.
export LAKE_REMOTE_EXEC_LAZY=1

sticky() {
  local variant=$1 tree=$W/$1 status=0
  seed_in "$variant"
  fresh_chain "$variant"
  make_show "$tree"
  cp "$tree/T/A.lean" "$W/$variant-A.lean.orig"
  if [ "$variant" = lost ]; then
    rm -f "$(cas_blob "$(remote_digest "$tree" T.B olean)")"
    drop_own_files "$tree"
  fi
  unused_edit "$tree"
  reader_at "$variant-env" "$tree" env lean T/Show.lean || status=$?
  echo "INFO: env with T.A edited exit $status"
  reader_checks "$variant-env"
  if [ "$variant" = lost ]; then
    test_exp "$status" != 0
    reader_message "$variant-env" "$tree" T.B olean
  else
    test_exp "$status" = 0
    test_cmd_eq 3 cat "$W/$variant-env.stdout"
    no_match_text 'cannot fetch' "$W/$variant-env.stderr"
  fi
  cp "$W/$variant-A.lean.orig" "$tree/T/A.lean"
  remote_build "$variant-b1" "$tree" T.C || true
  echo "INFO: b1 runs: $(module_runs "$variant-b1" | tr '\n' ' ')"
  remote_build "$variant-b2" "$tree" T.C
  remote_build "$variant-b3" "$tree" T.C
  echo "INFO: b2 runs: $(module_runs "$variant-b2" | tr '\n' ' ')"
  echo "INFO: b3 runs: $(module_runs "$variant-b3" | tr '\n' ' ')"
  echo "INFO: rejection markers after: $(find "$tree/.lake" -name '*remote-rejected*' | tr '\n' ' ')"
  test_cmd_eq 0 count_method run "$variant-b2" "$variant-b3"
  service_at "$variant-nobuild" "$tree" build --no-build T.C
  if [ "$variant" = lost ]; then
    drop_own_files "$tree"
    status_is nonzero reader_at "$variant-lost" "$tree" env lean T/Show.lean
    reader_checks "$variant-lost"
    reader_message "$variant-lost" "$tree" T.B olean
    remote_build "$variant-fetch" "$tree" +T.B:olean
    test_cmd_eq 'T.B!' module_runs "$variant-fetch"
  fi
  reader_at "$variant-show" "$tree" env lean T/Show.lean
  test_cmd_eq 3 cat "$W/$variant-show.stdout"
  reader_checks "$variant-show"
}
row lost-blob-with-stale-import sticky lost
row stale-import-only sticky stale
row keep-twin keep_twin twin build T.C

# With the artifact cache on, a build of T.B takes its outputs' hashes from the Lake cache's mapping, so no ordinary
# hash action makes the lost blob again (with it off, `T.B:hashes`' lost input reruns T.B and puts the blob back).
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
# The build after the rejection must send the same action as the first one. With `LAKE_USAGE_FIRST_QUESTIONS=0` it does
# not: a first compile records no questions and the next one does, so its record is another, which no marker rejects
export LAKE_USAGE_FIRST_QUESTIONS=1

# marker_of TREE: T.B's rejection markers in TREE.
marker_of() { find "$1/.lake" -name 'B.trace.remote-rejected-*' | sort; }

# digest_of FILE: `<sha256>/<size>` of FILE.
digest_of() { echo "$(sha256sum "$1" | cut -d' ' -f1)/$(stat -c %s "$1")"; }

# hash_answers LABEL: each hash action (`LakeHash`) of build LABEL with its answer, `<target>[!] ok|missing|<code>`,
# where `!` marks a run past the action cache (skipCacheLookup). The fake logs the answer of a `LakeHash` run alone
# (not of other runs), one request at a time unless FAKE_CONCURRENT is set, so requests and answers pair in order.
hash_answers() {
  "$PYTHON" - "$W/$1.requests" <<'PY'
import json, sys
try: rows = [json.loads(l) for l in open(sys.argv[1])]
except FileNotFoundError: rows = []
pending = []
for r in rows:
    if r.get('method') == 'run' and r['params'].get('mnemonic') == 'LakeHash':
        pending.append(r['params'])
    elif r.get('answer') == 'run' and pending:
        p = pending.pop(0)
        e = r.get('error')
        verdict = 'ok' if e is None else 'missing' if e.get('missing') else e.get('code')
        print(p['target'] + ('!' if p.get('skipCacheLookup') else ''), verdict)
for p in pending:
    print(p['target'] + ('!' if p.get('skipCacheLookup') else ''), 'no-answer')
PY
}

# The new compile's usage records may arrive eagerly; the compiled outputs stay held.
unread_fetches() {
  materialized "$1" "$2" T.B
}

# The lost output, the misreported one and the build that reads the lost output, for each cutoff: at cutoff 0, T.B's
# olean, read by `lake build +T.B:olean` (and by the reader); at cutoff 1, where each build's cutoff-input fetch writes
# the olean, T.B's `.ilean` (held), read by `lake build +T.B:ilean`. set_cutoff CUTOFF sets them.
set_cutoff() {
  cutoff_mode=$1
  if [ "$cutoff_mode" = 0 ]; then
    LOST=olean MIS=ilean
  else
    LOST=ilean MIS=c
  fi
  READ=(build "+T.B:$LOST")
}

# read_ok TREE: T.B's LOST output is in the tree with the record's digest.
read_ok() {
  test_cmd_eq "$(remote_digest "$1" T.B "$LOST")" digest_of "$1/$OUT/B.$LOST"
}

# lost_reader LABEL TREE: `lake env lean T/Show.lean` with T.B's own blob lost fails and names T.B's olean, sends no
# `run` and writes nothing, no marker included.
lost_reader() {
  drop_own_files "$2"
  status_is nonzero reader_at "$1" "$2" env lean T/Show.lean
  reader_checks "$1"
  reader_message "$1" "$2" T.B olean
}

# make_marker NAME: a lazy tree $W/NAME of its own store, T.B's LOST blob deleted from the store, at cutoff 0 the
# reader, then a build of the LOST output; both with T.B's replay set to answer with a misreported MIS digest, so the
# build's replay writes the marker. That replay ran T.B past the action cache, which put the LOST blob back, so it is
# deleted again. The blob's bytes are kept in $W/NAME.blob and its digest in $W/NAME.bdigest.
make_marker() {
  local name=$1 tree=$W/$1 b status=0
  if [ "$cutoff_mode" = 0 ]; then
    LAKE_CACHE_DIR="$W/$name-seed-cache" usage_cutoff_off
  fi
  seed_in "$name"
  new_chain "$name"
  if [ "$cutoff_mode" = 0 ]; then
    usage_cutoff_off
  fi
  LAKE_REMOTE_EXEC_LAZY=1 remote_build "$name" "$tree" T.C
  make_show "$tree"
  b=$(remote_digest "$tree" T.B "$LOST")
  echo "$b" > "$W/$name.bdigest"
  cp "$(cas_blob "$b")" "$W/$name.blob"
  rm -f "$(cas_blob "$b")"
  if [ "$cutoff_mode" = 0 ]; then
    FAKE_WRONG_OUTPUT_DIGEST="T.B:$MIS" lost_reader "$name-reader" "$tree"
  fi
  FAKE_WRONG_OUTPUT_DIGEST="T.B:$MIS" service_at "$name-read" "$tree" "${READ[@]}" || status=$?
  echo "INFO: $name: the build ($LOST lost, $MIS misreported) whose replay misreports a digest: exit $status, runs: $(module_runs "$name-read" | tr '\n' ' ')"
  test_exp "$status" != 0
  marker_of "$tree" > "$W/$name.marker"
  echo "INFO: $name: markers: $(tr '\n' ' ' < "$W/$name.marker")"
  test_exp -s "$W/$name.marker"
  echo "INFO: $name: the $LOST blob after the build's replay: $([ -e "$(cas_blob "$b")" ] && echo present || echo absent)"
  rm -f "$(cas_blob "$b")"
}

# report LABEL TREE: the build's module runs, hash actions and markers, for the log.
report() {
  echo "INFO: $1: runs: $(module_runs "$1" | tr '\n' ' ')| hash actions: $(hash_answers "$1" | tr '\n' ';')| markers: $(marker_of "$2" | tr '\n' ' ')"
}

# replays_after NAME TREE FROM TO: builds FROM..TO of T.C send no `run` and replay T.B; then `--no-build` passes and the
# reader prints 3.
replays_after() {
  local name=$1 tree=$2 i
  for i in $(seq "$3" "$4"); do
    remote_build "$name-b$i" "$tree" T.C
    report "$name-b$i" "$tree"
    test_cmd_eq '' module_runs "$name-b$i"
    match_text 'Replayed T.B' "$W/$name-b$i.out"
  done
  service_at "$name-nobuild" "$tree" build --no-build T.C
  reader_at "$name-show2" "$tree" env lean T/Show.lean
  test_cmd_eq 3 cat "$W/$name-show2.stdout"
  reader_checks "$name-show2"
}

# (a) The lost blob is put back in the store.
blob_back() {
  local name=back-c$cutoff_mode tree=$W/back-c$cutoff_mode marker
  make_marker "$name"
  marker=$(cat "$W/$name.marker")
  cp "$W/$name.blob" "$(cas_blob "$(cat "$W/$name.bdigest")")"
  remote_build "$name-b1" "$tree" T.C
  report "$name-b1" "$tree"
  match_pat '^T\.B$' <(module_runs "$name-b1")
  match_pat '^T\.B:hashes! ok$' <(hash_answers "$name-b1")
  test_exp ! -e "$marker"
  echo "INFO: $name-b1 materialized: $(materialized "$name-b1" | tr '\n' ' ')"
  test_cmd_eq '' unread_fetches "$name-b1" "$tree"
  replays_after "$name" "$tree" 2 3
}

# (b) The blob stays lost.
blob_lost() {
  local name=lost-c$cutoff_mode tree=$W/lost-c$cutoff_mode marker b
  make_marker "$name"
  marker=$(cat "$W/$name.marker")
  b=$(cat "$W/$name.bdigest")
  test_exp ! -e "$(cas_blob "$b")"
  remote_build "$name-b1" "$tree" T.C
  report "$name-b1" "$tree"
  test_cmd_eq $'T.B\nT.B!' module_runs "$name-b1"
  test_cmd_eq $'T.B:hashes! missing\nT.B:hashes! ok' hash_answers "$name-b1"
  test_exp ! -e "$marker"
  test_exp -e "$(cas_blob "$b")"
  read_ok "$tree"
  replays_after "$name" "$tree" 2 3
}

# The hash action past the action cache does not answer for every output. The blob is back in the store. Without an
# answer the build fetches the outputs and hashes them itself; an answer that is no hash action's fails it.
probe_fault() {
  local fault=$1 name=probe-$1 tree=$W/probe-$1 marker status=0 want=0
  make_marker "$name"
  marker=$(cat "$W/$name.marker")
  cp "$W/$name.blob" "$(cas_blob "$(cat "$W/$name.bdigest")")"
  case $fault in
    unavailable) FAKE_UNAVAILABLE_TARGET=T.B:hashes remote_build "$name-b1" "$tree" T.C || status=$? ;;
    timeout) FAKE_TIMEOUT_TARGET=T.B:hashes remote_build "$name-b1" "$tree" T.C || status=$? ;;
    short) want=1; FAKE_HASH_SHORT=1 remote_build "$name-b1" "$tree" T.C || status=$? ;;
  esac
  report "$name-b1" "$tree"
  echo "INFO: $name-b1 exit $status"
  test_exp "$status" = "$want"
  if [ "$want" = 1 ]; then
    match_text 'hashing T.B on the build service failed: expected one hash for each requested output' "$W/$name-b1.out"
  fi
  match_pat '^T\.B:hashes! ' <(hash_answers "$name-b1")
  test_exp -e "$marker"
  echo "INFO: $name-b1 error or warning lines: $(grep -E 'error|warning' "$W/$name-b1.out" | tr '\n' ' ')"
  remote_build "$name-b2" "$tree" T.C
  report "$name-b2" "$tree"
  match_pat '^T\.B:hashes! ok$' <(hash_answers "$name-b2")
  test_exp ! -e "$marker"
  replays_after "$name" "$tree" 3 4
}

for cutoff in 0 1; do
  set_cutoff "$cutoff"
  row "ruled-a-blob-back-c$cutoff" blob_back
  row "ruled-b-blob-lost-c$cutoff" blob_lost
done
set_cutoff 0
for fault in unavailable timeout short; do
  row "probe-$fault-keeps-marker" probe_fault "$fault"
done

finish_rows
