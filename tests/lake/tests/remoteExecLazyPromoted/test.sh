#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExec/promotion.sh
export LAKE_REMOTE_EXEC_LAZY=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true

# P-1: promotion replaces local bytes, but an ordinary remote build still holds outputs.
(
  export LAKE_USAGE_CUTOFF=1
  inventory=(T.A:leaf T.I:plain T.W:plain T.M:plain)
  tree="$W/remote"
  before="$W/before"
  make_promotion "$tree"
  mkdir "$before"
  touch "$W/down"
  PROMOTION_TREE="$tree" PROMOTION_SNAPSHOT="$before" PROMOTION_HARDLINK="$before/open-A.olean" \
    FAKE_DOWN_FILE="$W/down" LAKE_REMOTE_EXEC_FALLBACK=local remote_build promote "$tree" T.M:elabArts
  check_record_requests promote "$tree" on "${inventory[@]}"
  test_cmd_eq $'executed T.M\nlocal T.A\nlocal T.I\nlocal T.W' remote_results promote
  test_cmd_eq $'T.A\nT.I\nT.W\nT.M' module_runs promote
  test_cmd "$PYTHON" "$RECORD_CHECK" promotion-inputs "$W/promote.requests" "$tree" "$before"

  # I's old key bound a different input hash. Its final key binds the retraced hash.
  usepack_part "$before/I.usepack" k > "$before/I.key"
  test_exp "$(dep_hash "$before/I.trace")" = "$("$PYTHON" -c 'import json,sys; print(json.load(open(sys.argv[1]))["input"])' "$before/I.key")"
  test_exp "$(dep_hash "$before/I.trace")" != "$(dep_hash "$tree/$OUT/I.trace")"
  check_record_tree promote "$tree" "$LAKE_CACHE_DIR" promotion promote "${inventory[@]}"
  service_at promote-stamp "$tree" build --no-build T.I:elabArts
  test_cmd_eq '' requests promote-stamp run materialize
  test_cmd "$PYTHON" "$REMOTE_FIXTURES/lines_check.py" "$W/promote-stamp.jsonl" --modules T.A,T.I \
    --expect 'T.I:result=stamp,action=digest,outputs=digests,code=null'
  lazy_check promotion "$tree" "$W/promote.requests" "$W/promote.parts" T.A T.I T.W
  lazy_check cutoff "$tree" "$W/promote.parts" T.M
  test_cmd cmp "$before/open-A.olean" "$before/T.A.olean"

  make_promotion "$W/reference"
  LAKE_CACHE_DIR="$W/reference-cache" build_at reference "$W/reference" T.M:elabArts
  check_record_tree reference "$W/reference" "$W/reference-cache" index - "${inventory[@]}"
  compare_record_trees promote "$tree" reference "$W/reference" "${inventory[@]}"
)

# P-2 (remoteExec D13): one process promotes A while the other waits on A's input lock.
# The waiting process restores the promoted outputs instead of sending another run of A.
if [ "$UNAME" != Linux ] || [ ! -d "/proc/$$/fd" ]; then
  printf '%s\n' 'SKIPPED: the promotion lock probe requires Linux procfs'
  exit 0
fi
with_toolchain
export LAKE_REMOTE_EXEC_FALLBACK=local FAKE_CAS="$W/d13-cas" LAKE_CACHE_DIR="$W/d13-cache"
for name in a b c; do
  tree="$W/d13-$name"
  mkdir "$tree"
  cp -r "$REMOTE_FIXTURES/lakefile.toml" "$REMOTE_FIXTURES/Rx.lean" "$REMOTE_FIXTURES/Rx" "$tree/"
  chmod -R u+w "$tree"
  FAKE_UNREACHABLE=1 service_at "d13-local-$name" "$tree" build Rx.A
done
check_lines() { test_cmd "$PYTHON" "$REMOTE_FIXTURES/lines_check.py" "$@"; }
check_lines "$W/d13-local-b.jsonl" --modules Rx.A --expect 'Rx.A:result=local-cache,action=null,outputs=null'
dep=$(dep_hash "$W/d13-b/.lake/build/lib/lean/Rx/A.trace")
lock=$(echo "$LAKE_CACHE_DIR"/locks/*/"$dep")
test_exp -f "$lock"
barrier="$W/d13-barrier"
export LAKE_REMOTE_EXEC=grpc://fake:1
(cd "$W/d13-a" && export FAKE_INPUT_BARRIER="$barrier" FAKE_INPUT_BARRIER_TARGET=Rx.A \
  FAKE_LOG="$W/d13-a.requests" LAKE_REMOTE_EXEC_LOG="$W/d13-a.jsonl" && exec "$LAKE" build Rx.B) \
    > "$W/d13-a.out" 2>&1 &
pa=$!
if ! await_marker "$barrier.ready" "$pa"; then
  cat "$W/d13-a.out"
  wait "$pa" || true
  exit 1
fi
(cd "$W/d13-b" && export FAKE_LOG="$W/d13-b.requests" LAKE_REMOTE_EXEC_LOG="$W/d13-b.jsonl" \
  && exec "$LAKE" -v build Rx.B) > "$W/d13-b.out" 2>&1 &
pb=$!
# Release the promotion only after the waiting process has opened the input lock.
holds_lock() {
  "$PYTHON" -c 'import os, sys
fd_dir, lock = sys.argv[1:]
assert any(os.path.realpath(os.path.join(fd_dir, f)) == os.path.realpath(lock) for f in os.listdir(fd_dir))' "/proc/$1/fd" "$2"
}
locked=0
await_marker "$pb" d13-b holds_lock "$pb" "$lock" || locked=$?
touch "$barrier.go"
ra=0 rb=0
wait "$pa" || ra=$?
wait "$pb" || rb=$?
cat "$W/d13-a.out" "$W/d13-b.out"
test_exp "$locked" = 0
test_exp "$ra" = 0
test_exp "$rb" = 0
cat "$W/d13-a.requests" "$W/d13-b.requests" > "$W/d13-both.requests"
test_cmd_eq Rx.A module_runs d13-both Rx.A
match_text 'for another Lake process to build this input' "$W/d13-b.out"
for name in a b; do
  lazy_check service-files "$W/d13-$name" "$W/d13-a.requests" "$FAKE_CAS" Rx.A
  check_lines "$W/d13-$name.jsonl" --modules Rx.A,Rx.B \
    --expect 'Rx.A:result=stamp,action=null,outputs=null,code=null' --expect 'Rx.B:result=executed|cached'
done
test_cmd "$PYTHON" "$REMOTE_FIXTURES/probe_check.py" --fake "$W/d13-b.requests" "inputs=$FAKE_CAS"

# A caller with an older local trace repairs a damaged promotion cache entry without sending Rx.A again.
entry="$LAKE_CACHE_DIR/artifacts/$(jq -er '.outputs.o[0]' "$W/d13-a/.lake/build/lib/lean/Rx/A.trace")"
test_cmd cp "$entry" "$W/d13-good-A.olean"
printf 'wrong promotion cache bytes\n' > "$W/d13-bad-A.olean"
test_cmd mv -f "$W/d13-bad-A.olean" "$entry"
test_cmd_fails cmp "$entry" "$W/d13-good-A.olean"
test_cmd cmp "$W/d13-c/.lake/build/lib/lean/Rx/A.olean" "$W/d13-good-A.olean"
# Give the importer a fresh input so its earlier cache mapping cannot bypass promotion.
printf '\ndef promotionProbe : Nat := 0\n' >> "$W/d13-c/Rx/B.lean"
remote_build d13-repair "$W/d13-c" Rx.B
test_cmd_eq '' module_runs d13-repair Rx.A
digest=$(jq -er '.remote.outputs.olean.digest' "$W/d13-a/.lake/build/lib/lean/Rx/A.trace")
test_cmd jq -e -s --arg digest "$digest" --arg prefix "$entry." \
  'any(.[] | select(.method == "materialize") | .params.files[]; .digest == $digest and (.path | startswith($prefix)))' \
  "$W/d13-repair.requests"
test_cmd cmp "$entry" "$W/d13-good-A.olean"
lazy_check service-files "$W/d13-c" "$W/d13-a.requests" "$FAKE_CAS" Rx.A
