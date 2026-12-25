#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# The restore of a missing held file from its entry in the local Lake cache, by `lake build +T.B:olean`, when the entry
# cannot be taken: its bytes are not the record's, or it cannot be read. The build must then fetch the file as if no
# entry were there, with the job's own record and descriptors, and leave in the build directory neither the entry's
# bytes nor a link to it. Fixture (kept_fixture): the usage cutoff keeps T.B after an unused edit of T.A, with the Lake
# cache written; then T.B's `.olean` blob lost on the service and the file and its `.hash` deleted from the build
# directory, its entry kept in the cache. Rows:
#   r2-changed-entry-outage: the entry's last byte changed, the service down, LAKE_REMOTE_EXEC_FALLBACK=local, and a
#     local compile of T.B that gives other bytes than the record (skew_toolchain). The build fails (exit not 0) with
#     the check of a local compile against the record (`local compilation changed its .olean`). Then the blob back and
#     the service up: from copies of that state, `lake build T.C` gives the same facts with the setting on and off
#     (on_off_builds).
#   r2-control-no-entry: the same with the entry deleted, and no build after it.
#   unread-seq-1-RESTORE-BLOB: the entry mode 000 (not readable by the test's user), LAKE_RESTORE_ARTIFACTS=RESTORE
#     (false|true), the blob BLOB (present: back on the service; lost). (1) The build drops the link to the entry
#     after the failed read; with the blob present it fetches the file (a materialize, no run of T.B, the record's
#     bytes); with the blob lost it takes T.B's chain (a run of T.B with no action of the record's key, then exit 1
#     naming `lake build T.B`). Either way no unreadable file and no link to the entry stays. (2) The build again:
#     exit 0, and T.B's `.olean` is there and readable (with LAKE_RESTORE_ARTIFACTS=true it can be a link to the old
#     entry, readable by then). (3) The build again after `chmod 644` of the entry: exit 0. Then `lake env lean
#     T/C.lean` exits 0 with no run.
export LAKE_REMOTE_EXEC_LAZY=1

# $SKEW_LAKE runs Lean with one more definition in T/B.lean while $SKEW_ON exists.
# The fake service uses the sysroot's own Lean. $SKEW_LOG records the local .olean digest and source path.
( with_toolchain skew-toolchain )
rm "$W/skew-toolchain/bin/lean"
cat > "$W/skew-toolchain/bin/lean" <<'SH'
#!/usr/bin/env bash
skew=
stdin=
olean=
if [ -e "${SKEW_ON:-/nonexistent}" ]; then
  prev=
  for arg in "$@"; do
    if [ "$prev" = -o ]; then olean=$arg; fi
    case $arg in
      --stdin) stdin=1 ;;
      */T/B.lean | T/B.lean) skew=$arg ;;
    esac
    prev=$arg
  done
fi
if [ -z "$skew" ] || [ -z "$olean" ]; then exec "$REAL_LEAN" "$@"; fi
# Lake may send captured source bytes or give Lean a path to read.
if [ -z "$stdin" ]; then
  exec < "$skew" || exit $?
  set -- --stdin "$@"
fi
set -o pipefail
{ cat && printf '\ndef localSkew : Nat := 7\n'; } | "$REAL_LEAN" "$@" || exit $?
hash=$(sha256sum < "$olean") || exit $?
size=$(stat -c %s -- "$olean") || exit $?
printf '%s/%s %s\n' "${hash%% *}" "$size" "$skew" >> "$SKEW_LOG"
SH
chmod +x "$W/skew-toolchain/bin/lean"
export REAL_LEAN="$LAKE_REMOTE_EXEC_SYSROOT/bin/lean" SKEW_ON="$W/skew-on" SKEW_LOG="$W/skew.log"
SKEW_LAKE=$W/skew-toolchain/bin/lake

# kept_fixture NAME: in $W/NAME, with its own store and Lake cache, the usage cutoff keeps T.B after an unused edit of
# T.A, with every artifact restored; then T.B's `.olean` blob lost (a copy kept in $W/NAME-blob) and the file and its
# `.hash` deleted from the tree. Sets `tree`, `before` (a copy of T.B's trace), `b` (the blob's digest, the record's)
# and `entry` (T.B's `.olean` entry in the Lake cache). Leaves LAKE_RESTORE_ARTIFACTS=false.
kept_fixture() {
  local olean
  tree=$W/$1 before=$W/$1-before.trace
  export LAKE_USAGE_CUTOFF=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true FAKE_CAS="$W/$1-cas"
  new_chain "$1"
  unused_edit "$tree"
  remote_build "$1-seed" "$tree" T.B
  sed_i 's/^def unused : Nat := 0$/def unused : Nat := 1/' "$tree/T/A.lean"
  remote_build "$1-keep" "$tree" T.B
  test_cmd_eq $'executed T.A\nkept T.B' remote_results "$1-keep"
  test_cmd cp "$tree/$OUT/B.trace" "$before"
  olean=$("$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["outputs"]["o"][0])' "$before")
  entry=$LAKE_CACHE_DIR/artifacts/$olean
  test_exp -f "$entry"
  test_exp -f "$tree/$OUT/B.olean"
  b=$(remote_digest "$tree" T.B olean)
  test_cmd cp -- "$(cas_blob "$b")" "$W/$1-blob"
  test_cmd rm -- "$(cas_blob "$b")" "$tree/$OUT/B.olean" "$tree/$OUT/B.olean.hash"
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

# on_off_builds NAME TARGETS...: copies of $tree, its Lake cache and its store as $W/NAME-on and $W/NAME-off (and
# -cache, -cas); in each, `lake build` of each of TARGETS in turn with the service up, LAKE_REMOTE_EXEC_FALLBACK=fail
# and the setting on or off. The facts that the setting does not change: after each build the digest of T.B's `.olean`
# in the build directory and T.C's runs with the digest of their T.B `.olean`; at the end T.C's input hash. The two
# settings' facts must be equal.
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
        echo "build $i: T.B .olean $(file_digest "$W/$name-$s/$OUT/B.olean")"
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
}

entry_outage() (
  local name=$1 how=$2 tree before b entry got compiled=missing checked=no
  export LAKE=$SKEW_LAKE SKEW_LOG="$W/$name-step.skew"
  kept_fixture "$name"
  if [ "$how" = changed ]; then flip_last "$entry"; else test_cmd rm -- "$entry"; fi
  : > "$SKEW_ON"
  : > "$W/$name.down"
  FAKE_DOWN_FILE="$W/$name.down" LAKE_REMOTE_EXEC_FALLBACK=local run_status "$name-step" \
    remote_build "$name-step" "$tree" +T.B:olean
  rm -f -- "$W/$name.down" "$SKEW_ON"
  got=$(file_digest "$tree/$OUT/B.olean")
  if [ -s "$SKEW_LOG" ]; then read -r compiled _ < "$SKEW_LOG"; fi
  if grep -q 'local compilation changed its .olean' "$W/$name-step.out"; then checked=yes; fi
  echo "INFO: $name-step: results: $(remote_results "$name-step" | tr '\n' ','); check message: $checked;" \
    "compiled T.B .olean: $compiled; on disk: $got; record: $b"
  test_exp "$(status_of "$name-step")" != 0
  test_exp "$checked" = yes
  test_exp "$compiled" != missing
  test_exp "$compiled" != "$b"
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
  test_exp ! "$tree/$OUT/B.olean" -ef "$old"
  if [ "$blob" = present ]; then
    test_exp "$(status_of "$name-1")" = 0
    test_cmd_eq '' module_runs "$name-1" T.B
    match_text lib/lean/T/B.olean <(materialized "$name-1")
    test_cmd_eq "$b" file_digest "$tree/$OUT/B.olean"
  else
    test_exp "$(status_of "$name-1")" != 0
    match_pat '^T\.B!?$' <(module_runs "$name-1")
    rk=$(record_key_of "$before")
    for k in $(b_action_keys "$name-1"); do test_exp "$k" != "$rk"; done
    match_text 'lake build T.B`' "$W/$name-1.out"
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
