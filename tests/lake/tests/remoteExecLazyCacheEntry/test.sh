#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# The restore of a missing held file from its entry in the local Lake cache, by `lake build +T.B:olean`, when the entry
# cannot be taken: its bytes are not the record's, or it cannot be read. The build must then fetch the file as if no
# entry were there, with the job's own record and descriptors, and leave in the build directory neither the entry's
# bytes nor a link to it. Fixture (kept_fixture): the usage cutoff keeps T.B after an unused edit of T.A, with the Lake
# cache written, by builds that fetch every output (with outputs at the service alone the cache has no such entry); then
# T.B's `.olean` blob lost on the service and the file and its `.hash` deleted from the build directory, its entry kept
# in the cache. Rows:
#   r2-changed-entry-outage: corrupt the cache entry and take the worker down.
#     The facet must fail without publishing the corrupt bytes or compiling
#     locally. Restoring the worker's blob must give the same native and eager
#     build facts from copies of that state.
#   r2-control-no-entry: the same with the entry deleted, and no build after it.
#   unread-seq-1-RESTORE-BLOB: the entry mode 000 (not readable by the test's user), LAKE_RESTORE_ARTIFACTS=RESTORE
#     (false|true), the blob BLOB (present: back on the service; lost). (1) The build drops the link to the entry
#     after the failed read; with the blob present it fetches the file (a materialize, no run of T.B, the record's
#     bytes); with the blob lost T.B runs again and the command ends with exit 0. Either way no unreadable file stays, and
#     no link to the entry (with LAKE_RESTORE_ARTIFACTS=true the file can be a link to it, readable by then and with the
#     same bytes). (2) The build again: exit 0, and T.B's `.olean` is there and readable. (3) The build again after
#     `chmod 644` of the entry: exit 0. Then `lake env lean T/C.lean` exits 0 with no run.
export LAKE_REMOTE_EXEC_LAZY=1


# kept_fixture NAME: in $W/NAME, with its own store and Lake cache, the usage cutoff keeps T.B after an unused edit of
# T.A, with every artifact restored; then T.B's `.olean` blob lost (a copy kept in $W/NAME-blob), the usage store's copy
# of its bytes too, and the file and its `.hash` deleted from the tree. Sets `tree`, `before` (a copy of T.B's trace),
# `b` (the blob's digest, the record's) and `entry` (T.B's `.olean` entry in the Lake cache). Leaves
# LAKE_RESTORE_ARTIFACTS=false.
kept_fixture() {
  local olean
  tree=$W/$1 before=$W/$1-before.trace
  export LAKE_USAGE_KEEP= LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true FAKE_CAS="$W/$1-cas"
  new_chain "$1"
  unused_edit "$tree"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build "$1-seed" "$tree" T.B
  sed_i 's/^def unused : Nat := 0$/def unused : Nat := 1/' "$tree/T/A.lean"
  LAKE_REMOTE_EXEC_LAZY=0 remote_build "$1-keep" "$tree" T.B
  test_cmd_eq $'executed T.A\nkept T.B' remote_results "$1-keep"
  test_cmd cp "$tree/$OUT/B.trace" "$before"
  olean=$("$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["outputs"]["o"][0])' "$before")
  entry=$LAKE_CACHE_DIR/artifacts/$olean
  test_exp -f "$entry"
  test_exp -f "$tree/$OUT/B.olean"
  b=$(remote_digest "$tree" T.B olean)
  test_cmd cp -- "$(cas_blob "$b")" "$W/$1-blob"
  test_cmd rm -- "$(cas_blob "$b")" "$tree/$OUT/B.olean" "$tree/$OUT/B.olean.hash"
  # With these bytes the build would keep T.B again from its own store, without the service
  test_cmd rm -- "$(usage_store)/cas/${b%%/*}"
  test_exp ! -e "$tree/$OUT/B.olean"
  export LAKE_RESTORE_ARTIFACTS=false
}

# blob_back NAME: the service holds T.B's `.olean` blob again (kept_fixture's copy)
blob_back() { test_cmd cp -- "$W/$1-blob" "$(cas_blob "$b")"; }

# c_runs LABEL: for each action of build LABEL whose argv names T/C.lean, the first 16 hex digits of its key and the
# digest of its input T/B.olean
c_runs() {
  "$PYTHON" - "$W/$1.requests.actions" <<'PY'
import hashlib, json, sys
from pathlib import Path
p = Path(sys.argv[1])
for line in p.read_text().splitlines() if p.exists() else []:
    act = json.loads(line)
    if any('T/C.lean' in str(x) for x in act.get('argv', [])):
        found = [d for rel, d, _ in act['inputs'] if rel.endswith('T/B.olean')]
        print(f"{hashlib.sha256(line.encode()).hexdigest()[:16]}:{','.join(found) or 'none'}")
PY
}

# held_state on|off FILE: `right` where FILE has the record's bytes ($b), or, with the setting on, is missing: no step of
# that build read it, so it stays on the service. Else FILE's digest, or `missing`.
held_state() {
  local digest
  digest=$(file_digest "$2")
  case $1:$digest in "$1:$b" | on:missing) echo right ;; *) echo "$digest" ;; esac
}

# on_off_builds NAME TARGETS...: copies of $tree, its Lake cache and its store as $W/NAME-on and $W/NAME-off (and
# -cache, -cas); in each, `lake build` of each of TARGETS in turn with the service up, LAKE_REMOTE_EXEC_FALLBACK=fail
# and the setting on or off. The facts that the setting does not change: after each build the state of T.B's `.olean`
# in the build directory (`held_state`) and T.C's runs with the digest of their T.B `.olean`; at the end T.C's input
# hash. The two settings' facts must be equal. Then `lake build +T.B:olean` in the copy with the setting on: the file is
# there with the record's bytes ($b), whatever the cache entry holds.
on_off_builds() {
  local name=$1 s lazy i t
  shift
  for s in on off; do
    test_cmd cp -a -- "$tree" "$W/$name-$s"
    test_cmd cp -a -- "$LAKE_CACHE_DIR" "$W/$name-$s-cache"
    test_cmd cp -a -- "$FAKE_CAS" "$W/$name-$s-cas"
  done
  for s in on off; do
    if [ "$s" = on ]; then lazy=1; else lazy=0; fi
    i=0
    : > "$W/$name-$s.facts"
    for t in "$@"; do
      i=$((i + 1))
      LAKE_CACHE_DIR="$W/$name-$s-cache" FAKE_CAS="$W/$name-$s-cas" LAKE_REMOTE_EXEC_LAZY=$lazy \
        LAKE_REMOTE_EXEC_FALLBACK=fail run_status "$name-$s-$i" remote_build "$name-$s-$i" "$W/$name-$s" "$t"
      {
        echo "build $i ($t): exit $(status_of "$name-$s-$i")"
        echo "build $i: T.B .olean $(held_state "$s" "$W/$name-$s/$OUT/B.olean")"
        echo "build $i: T.C runs: $(c_runs "$name-$s-$i" | tr '\n' ' ')"
      } >> "$W/$name-$s.facts"
    done
    if [ -f "$W/$name-$s/$OUT/C.trace" ]; then
      echo "T.C depHash: $(dep_hash "$W/$name-$s/$OUT/C.trace")" >> "$W/$name-$s.facts"
    else
      echo "T.C depHash: no trace" >> "$W/$name-$s.facts"
    fi
  done
  test_cmd diff -u "$W/$name-on.facts" "$W/$name-off.facts"
  LAKE_CACHE_DIR="$W/$name-on-cache" FAKE_CAS="$W/$name-on-cas" LAKE_REMOTE_EXEC_LAZY=1 \
    LAKE_REMOTE_EXEC_FALLBACK=fail run_status "$name-on-read" remote_build "$name-on-read" "$W/$name-on" +T.B:olean
  test_exp "$(status_of "$name-on-read")" = 0
  test_cmd_eq "$b" file_digest "$W/$name-on/$OUT/B.olean"
}

entry_outage() (
  local name=$1 how=$2 tree before b entry
  kept_fixture "$name"
  if [ "$how" = changed ]; then flip_last "$entry"; else test_cmd rm -- "$entry"; fi
  : > "$W/$name.down"
  FAKE_DOWN_FILE="$W/$name.down" LAKE_REMOTE_EXEC_FALLBACK=fail run_status "$name-step" \
    remote_build "$name-step" "$tree" +T.B:olean
  rm -f -- "$W/$name.down"
  test_exp "$(status_of "$name-step")" != 0
  test_exp ! -e "$tree/$OUT/B.olean"
  test_exp ! -e "$tree/$OUT/B.olean.hash"
  no_match_pat '^local T\.B$' <(remote_results "$name-step")
  match_text 'did not answer' "$W/$name-step.out"
  if [ "$how" = changed ]; then
    blob_back "$name"
    on_off_builds "$name" T.C
  fi
)
row r2-changed-entry-outage entry_outage r2-changed-entry-outage changed
row r2-control-no-entry entry_outage r2-control-no-entry deleted

# record_key_of TRACE: the action key of the service record in a saved trace
record_key_of() { "$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["remote"]["action"].split("/")[0])' "$1"; }

# b_action_keys LABEL: the key of each action in build LABEL's action log whose argv names T/B.lean
b_action_keys() {
  "$PYTHON" - "$W/$1.requests.actions" <<'PY'
import hashlib, json, sys
from pathlib import Path
p = Path(sys.argv[1])
for line in p.read_text().splitlines() if p.exists() else []:
    if any('T/B.lean' in str(x) for x in json.loads(line).get('argv', [])):
        print(hashlib.sha256(line.encode()).hexdigest())
PY
}

# step_build LABEL: `lake build +T.B:olean` in $tree, then what it left for T.B's `.olean` in the build directory and
# the mode of the old entry, and the check that holds after every step: a file there is readable
step_build() {
  local f=$tree/$OUT/B.olean kind=missing digest=-
  run_status "$1" remote_build "$1" "$tree" +T.B:olean
  if [ -L "$f" ]; then kind=symlink; elif [ -f "$f" ]; then kind=regular; fi
  if [ -r "$f" ]; then digest=$(file_digest "$f"); elif [ -e "$f" ]; then digest=unreadable; fi
  echo "INFO: $1: B.olean $kind, mode $(stat -c %A -- "$f" 2> /dev/null || echo -), digest $digest, .hash" \
    "$(cat "$f.hash" 2> /dev/null || echo -), the old entry $([ "$f" -ef "$old" ] && echo yes || echo no); old entry" \
    "mode $(stat -c %A -- "$old"); runs: $(module_runs "$1" | tr '\n' ' ')| materialized: $(materialized "$1" | tr '\n' ' ')"
  no_match_pat 'PANIC|uncaught exception' "$W/$1.out"
  if [ -e "$f" ]; then test_exp -r "$f"; fi
}

unread_seq() (
  local restore=$1 blob=$2 name=unread-seq-1-$1-$2 tree before b entry old rk k
  kept_fixture "$name"
  export LAKE_RESTORE_ARTIFACTS=$restore
  test_cmd chmod 000 -- "$entry"
  if [ -r "$entry" ]; then echo "FAILURE (environment): the test's user can read a mode-000 file"; exit 1; fi
  # The entry's inode: a later save of a fetched file may put a new entry at the same path
  old=$W/$name.old-entry
  test_cmd ln -- "$entry" "$old"
  if [ "$blob" = present ]; then blob_back "$name"; fi
  step_build "$name-1"
  # With LAKE_RESTORE_ARTIFACTS=true the save of the new file made the old entry readable, and Lake links a file to its
  # entry once both have the record's hash; the checks below compare the file's bytes
  if [ "$restore" = false ]; then test_exp ! "$tree/$OUT/B.olean" -ef "$old"; fi
  if [ "$blob" = present ]; then
    test_exp "$(status_of "$name-1")" = 0
    test_cmd_eq '' module_runs "$name-1" T.B
    test_cmd "$PYTHON" -c 'import json, sys
with open(sys.argv[1]) as log:
    requests = [json.loads(line) for line in log]
assert any(req.get("method") == "materialize" and
           any(item["digest"] == sys.argv[2] for item in req["params"]["files"])
           for req in requests), requests' "$W/$name-1.requests" "$b"
    test_cmd_eq "$b" file_digest "$tree/$OUT/B.olean"
  else
    # No copy of the kept output is left, so the build drops the keep and compiles T.B of today, in the one command
    test_exp "$(status_of "$name-1")" = 0
    match_pat '^T\.B!?$' <(module_runs "$name-1")
    rk=$(record_key_of "$before")
    for k in $(b_action_keys "$name-1"); do test_exp "$k" != "$rk"; done
    test_cmd_eq "$(remote_digest "$tree" T.B olean)" file_digest "$tree/$OUT/B.olean"
  fi
  step_build "$name-2"
  test_exp "$(status_of "$name-2")" = 0
  test_exp -f "$tree/$OUT/B.olean"
  if [ "$blob" = present ]; then test_cmd_eq '' module_runs "$name-2" T.B; fi
  test_cmd chmod 644 -- "$entry"
  run_status "$name-3" remote_build "$name-3" "$tree" +T.B:olean
  test_exp "$(status_of "$name-3")" = 0
  service_at "$name-env" "$tree" env lean T/C.lean
  test_cmd_eq '' requests "$name-env" run
)
for restore in false true; do
  for blob in present lost; do
    row "unread-seq-1-$restore-$blob" unread_seq "$restore" "$blob"
  done
done

finish_rows
