#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# The decision keeps a module across an unused edit of its import with the artifact cache on (LINUX-2693). T.B imports
# T.A and uses `a`; T.A gets a declaration T.B does not use; the next build must keep T.B. Rows: the build service (the
# fake) or a local build, each with the artifact cache off, on, and on with its artifacts restored into the build
# directory (LAKE_RESTORE_ARTIFACTS). On v5 (86e72731f7) the service with the cache on and nothing restored kept nothing:
# T.A's import artifacts were the cache's files, and T.A's records were not beside them. Each row is KEPT (T.B's
# decision keeps an entry, and T.B is not compiled) or NOT KEPT, with T.B's line of the second build and its decision.
#
# An importer's decision reads its import's contribution record (`.qcontrib`) in the import's own build directory, and
# takes it only with the SHA-256 that the job that made or restored the import's outputs recorded, and only when its
# output binding names the parts Lake hands the compile (C5 step 3). The soundness rows, each through the service and
# locally, with T.B `theorem b_ok : a = 1 := rfl`, which a build of a tree with `a := 2` must compile and fail on:
#   used-*   T.A's edit changes `a`: the next build must compile T.B (else GAP: kept on the old meaning of `a`)
#   stale-*  tree X builds with `a := 1`; tree Y, with the same Lake cache, builds T.A with `a := 2`; X then edits T.A
#            to `a := 2`, and a build of T.A restores Y's compile from the cache (it does not compile it). X's records
#            of `a := 1` (`.qtrace`, `.qcontrib`) are put back beside the restored `.olean`: T.B must compile (else GAP)
#   older-*  X builds T.A with `a := 1`, then with `a := 2`, and the records of `a := 1` are put back beside T.A's
#            `.olean` (records older than the `.olean`, as a writer that lags or fails would leave them): the next
#            build replays T.A, and must compile T.B (else GAP: kept on the old records)
#   kill-*   X and Y as in stale-*, but X's build of T.B is killed as T.A's restore of Y's compile ends, once it linked
#            T.A's last output (`A.reads.json`) into the build directory and before T.B is decided (`StallPublish.c`;
#            killed before that link, T.A has no read record, and the next local build compiles it). The records of
#            `a := 1` are put back; the next build must compile T.B (else GAP). The line says whether the kill left a
#            trace of Y's compile: a restore writes the trace last, so it should not, and either way T.B must compile
# Each is NO GAP when the last build fails at T/B.lean, GAP when it succeeds, and INVALID when the case did not happen:
# T.A not restored from Y's compile (stale-*), a kill that missed its point (kill-*), the records of `a := 1` not put
# back, or T.A compiled again before T.B (older-*). Two protections can stop a keep: T.B's decision refuses the records
# of `a := 1` (`binding`), or the build first puts T.A's own record back from the store
# (`Module.restoreContrib`) and T.B's decision finds `a` changed (`question`). Each row prints the records T.A has after
# the build and T.B's decision, which say which one acted.

source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

make_keep() {
  make_pkg "$1"
  write_a "$1"
  printf 'import T.A\n/-! A user of `a`. -/\ndef b : Nat := a + 1\n' > "$1/T/B.lean"
}

# decided LABEL: T.B's decision in the build LABEL (`build_at`), on one line, or `none`
decided() {
  grep -h '"module":"T.B"' "$(decisions "$1")" 2> /dev/null | tail -n 1 | grep . || echo none
}

results=()
row() {  # row WHERE(service|local) CACHE(off|on|restore)
  local name="$1-$2" tree="$W/$1-$2" b s
  export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas"
  unset LAKE_RESTORE_ARTIFACTS
  case "$2" in
    off) export LAKE_ARTIFACT_CACHE=false ;;
    on) export LAKE_ARTIFACT_CACHE=true ;;
    restore) export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true ;;
  esac
  make_keep "$tree"
  if [ "$1" = service ]; then
    remote_build "$name-1" "$tree" T.B:elabArts || true
    unused_edit "$tree"
    remote_build "$name-2" "$tree" -v T.B:elabArts || true
    b=$({ remote_results "$name-2" | grep ' T\.B$' || true; } | tr '\n' ' ')
    if [ "$b" = "kept T.B " ]; then s=KEPT; else s="NOT KEPT"; fi
  else
    build_at "$name-1" "$tree" T.B:elabArts || true
    unused_edit "$tree"
    build_at "$name-2" "$tree" -v T.B:elabArts || true
    b=$(grep -o '[^ ]* T\.B\b.*' "$W/$name-2.out" | head -n 1 || true)
    if grep -q 'Built T\.B' "$W/$name-2.out" ||
        [ "$(usage_decision "$(decisions "$name-2")" T.B verdict)" != keep ]; then
      s="NOT KEPT"
    else
      s=KEPT
    fi
  fi
  echo "LAYER1-RESULT[$name]: $s: T.B: ${b:-none}; decision: $(decided "$name-2")"
  results+=("$name=$s")
}

# build_any WHERE LABEL TREE ARGS...: a build through the service or locally
build_any() {
  local where=$1; shift
  if [ "$where" = service ]; then remote_build "$@"; else build_at "$@"; fi
}
sound_tree() {  # sound_tree TREE VALUE
  make_pkg "$1"
  write_a "$1" "$2"
  printf 'import T.A\n/-! Holds only while `a = 1`. -/\ntheorem b_ok : a = 1 := rfl\n' > "$1/T/B.lean"
}
# verdict LABEL RC: the status of the case's last build, whose exit code is RC
verdict() {
  if [ "$2" = 0 ]; then echo GAP
  elif grep -qE 'error: (\./)?T/B\.lean|T/B\.lean:[0-9]+:[0-9]+: error' "$W/$1.out"; then echo "NO GAP"
  else echo "INVALID (the last build failed elsewhere)"; fi
}
# compiled_a LABEL: whether the build compiled T.A (locally, or on the service)
compiled_a() {
  grep -q 'Built T\.A\b' "$W/$1.out" && return 0
  [ -e "$W/$1.jsonl" ] && grep -qE '^(executed|local) T\.A$' <<< "$(remote_results "$1")"
}
sound_env() {  # sound_env NAME: the artifact cache on and nothing restored, with a cache of the case's own
  export LAKE_CACHE_DIR="$W/$1.cache" FAKE_CAS="$W/$1.cas" LAKE_ARTIFACT_CACHE=true
  unset LAKE_RESTORE_ARTIFACTS
}
used_row() {  # used_row WHERE
  local name="used-$1" x="$W/used-$1" s
  sound_env "$name"
  sound_tree "$x" 1
  build_any "$1" "$name-1" "$x" T.B || true
  write_a "$x" 2
  local rc=0
  build_any "$1" "$name-2" "$x" -v T.B || rc=$?
  s=$(verdict "$name-2" $rc)
  echo "LAYER1-RESULT[$name]: $s: decision: $(decided "$name-2")"
  results+=("$name=$s")
}
# save_a1 TREE NAME: T.A's records in TREE (`.qtrace`, `.qcontrib`) as `$W/NAME.A1/`, if T.A has both
save_a1() {
  local r
  mkdir -p "$W/$2.A1"
  for r in qtrace qcontrib; do cp "$1/$OUT/A.$r" "$W/$2.A1/A.$r" 2> /dev/null || { rm -rf "$W/$2.A1"; return 0; }; done
}
# two_trees NAME WHERE: tree X (`$W/NAME-x`) builds T.B with `a := 1`, its T.A records kept as `$W/NAME.A1/`; tree Y
# (`$W/NAME-y`), with the same Lake cache, builds T.A with `a := 2`; X's T.A is then edited to `a := 2`
two_trees() {
  local x="$W/$1-x" y="$W/$1-y"
  sound_env "$1"
  sound_tree "$x" 1
  build_any "$2" "$1-x1" "$x" T.B || true
  save_a1 "$x" "$1"
  sound_tree "$y" 2
  build_any "$2" "$1-y" "$y" T.A || true
  write_a "$x" 2
}
# from_y X Y: whether T.A's trace in X is a restore from the cache (`synthetic`) naming the `.olean` that T.A's trace in
# Y names, the one Y compiled
from_y() {
  "$PYTHON" - "$1/$OUT/A.trace" "$2/$OUT/A.trace" <<'PY'
import json, sys
def olean(path):
    try:
        t = json.load(open(path))
        return t.get('synthetic'), t['outputs']['o'][0]
    except (OSError, ValueError, KeyError, IndexError, TypeError):
        return None, None
(synthetic, x), (_, y) = olean(sys.argv[1]), olean(sys.argv[2])
sys.exit(0 if synthetic is True and x is not None and x == y else 1)
PY
}
# put_back TREE NAME: `$W/NAME.A1/`, if it was kept, as T.A's records in TREE, new files (the old ones can link a cache
# entry)
put_back() {
  local r
  for r in qtrace qcontrib; do
    rm -f "$1/$OUT/A.$r"
    if [ -e "$W/$2.A1/A.$r" ]; then cp "$W/$2.A1/A.$r" "$1/$OUT/A.$r"; fi
  done
}
# held_a1 TREE NAME: whether T.A's records in TREE are `$W/NAME.A1/`
held_a1() {
  [ -e "$W/$2.A1/A.qcontrib" ] && cmp -s "$1/$OUT/A.qcontrib" "$W/$2.A1/A.qcontrib" &&
    cmp -s "$1/$OUT/A.qtrace" "$W/$2.A1/A.qtrace"
}
# records_now TREE NAME: which records T.A has in TREE: those of `a := 1`, others, or none
records_now() {
  if held_a1 "$1" "$2"; then echo "those of a := 1"
  elif [ -e "$1/$OUT/A.qcontrib" ]; then echo others
  else echo none; fi
}
stale_row() {  # stale_row WHERE
  local name="stale-$1" x="$W/stale-$1-x" y="$W/stale-$1-y" s restored=no rc=0
  two_trees "$name" "$1"
  build_any "$1" "$name-xa" "$x" -v T.A || true
  ! compiled_a "$name-xa" && from_y "$x" "$y" && restored=yes
  put_back "$x" "$name"
  local put=no
  held_a1 "$x" "$name" && put=yes
  build_any "$1" "$name-x2" "$x" -v T.B || rc=$?
  if [ $restored = no ]; then s="INVALID (T.A was not restored from Y's compile)"
  elif [ $put = no ]; then s="INVALID (X's records of a := 1 were not put back)"
  else s=$(verdict "$name-x2" $rc); fi
  echo "LAYER1-RESULT[$name]: $s: T.A restored from Y's compile: $restored; T.A's records after the build:" \
    "$(records_now "$x" "$name"); decision: $(decided "$name-x2")"
  results+=("$name=$s")
}
older_row() {  # older_row WHERE
  local name="older-$1" x="$W/older-$1" s
  sound_env "$name"
  sound_tree "$x" 1
  build_any "$1" "$name-1" "$x" T.B || true
  save_a1 "$x" "$name"
  write_a "$x" 2
  build_any "$1" "$name-a" "$x" T.A || true
  local put=no
  if [ -e "$W/$name.A1/A.qcontrib" ] && ! held_a1 "$x" "$name"; then
    put_back "$x" "$name"
    put=yes
  fi
  local rc=0
  build_any "$1" "$name-2" "$x" -v T.B || rc=$?
  if [ $put = no ]; then s="INVALID (T.A's records did not change with its compile)"
  elif compiled_a "$name-2"; then s="INVALID (T.A compiled again, so its records of a := 1 were gone before T.B)"
  else s=$(verdict "$name-2" $rc); fi
  echo "LAYER1-RESULT[$name]: $s: T.A compiled again: $(compiled_a "$name-2" && echo yes || echo no); T.A's records" \
    "after the build: $(records_now "$x" "$name"); decision: $(decided "$name-2")"
  results+=("$name=$s")
}
kill_row() {  # kill_row WHERE
  local name="kill-$1" x="$W/kill-$1-x" y="$W/kill-$1-y" gate="$W/kill-$1.gate" s pid env=() hit=no left=no \
    records=absent rc=0
  two_trees "$name" "$1"
  rm -f "$gate.ready" "$gate.go"
  if [ "$1" = service ]; then
    lake_test_reclient "$W"
    env=(LAKE_REMOTE_EXEC=grpc://fake:1 FAKE_LOG="$W/$name-x2.requests" LAKE_REMOTE_EXEC_LOG="$W/$name-x2.jsonl")
  fi
  env "${env[@]}" LD_PRELOAD="$W/stall-publish.so" PUBLISH_GATE="$gate" PUBLISH_GATE_NAME=A.reads.json \
    "$LAKE" -d "$x" build T.B > "$W/$name-x2.out" 2>&1 &
  pid=$!
  for _ in $(seq 1 600); do
    [ -e "$gate.ready" ] && break
    kill -0 $pid 2>/dev/null || break
    sleep 0.1
  done
  if [ -e "$gate.ready" ]; then hit=yes; kill -9 $pid 2>/dev/null || true; fi
  wait $pid 2>/dev/null || true
  [ $hit = yes ] && from_y "$x" "$y" && left=yes
  [ -e "$x/$OUT/A.qcontrib" ] && records=present
  put_back "$x" "$name"
  local put=no
  held_a1 "$x" "$name" && put=yes
  build_any "$1" "$name-x3" "$x" -v T.B || rc=$?
  if [ $hit = no ]; then s="INVALID (the build did not stop in T.A's restore)"
  elif [ $put = no ]; then s="INVALID (X's records of a := 1 were not put back)"
  else s=$(verdict "$name-x3" $rc); fi
  echo "LAYER1-RESULT[$name]: $s: the kill left T.A's trace of Y's compile: $left, and T.A's records $records;" \
    "T.A's records after the next build: $(records_now "$x" "$name"); decision: $(decided "$name-x3")"
  results+=("$name=$s")
}

for where in service local; do
  for cache in off on restore; do row "$where" "$cache"; done
done
if [ "$(uname)" = Linux ]; then
  cc -shared -fPIC -O0 -o "$W/stall-publish.so" StallPublish.c -ldl
  for where in service local; do
    used_row "$where"; stale_row "$where"; older_row "$where"; kill_row "$where"
  done
else
  echo "SKIPPED: the kill rows' stall is Linux only"
  for where in service local; do used_row "$where"; stale_row "$where"; older_row "$where"; done
fi
echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do
  case "$r" in *=KEPT | *="NO GAP") ;; *) ok=0 ;; esac
done
[ "$ok" = 1 ]
