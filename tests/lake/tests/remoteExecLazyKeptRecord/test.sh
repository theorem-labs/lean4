#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# The records of a module that a build keeps on the build service (`Module.publishKept`, `LAKE_REMOTE_EXEC_LAZY=1`). Many
# modules have the same read record, so with the artifact cache their files are links of one entry. Rows:
#   kept-record-stays: a keep makes the record of the module a link of its cache entry. The build after it leaves the
#     record as it is, and the status of the entry, which other modules share.
#   kept-record-own: without `LAKE_RESTORE_ARTIFACTS`, a keep leaves the record a file of its own, as a compile does.
#   kept-record-written: another program writes into the record after the keep, and so into the entry that it links. The
#     next build has the right bytes in both.
#   kept-record-raced: another program replaces the cache entry, or writes over it, between the keep's look at the
#     bytes and the rename of the link (`linkCacheEntry`). The build leaves no record of other bytes, and the next one
#     has the right one.

export LAKE_REMOTE_EXEC_LAZY=1 LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true

kept_record_stays() {
  local tree="$W/ke" record="$W/ke/$OUT/B.reads.json" entry before k
  export LAKE_USAGE_KEEP= LAKE_USAGE_FIRST_QUESTIONS=1
  fresh_chain ke
  unused_edit "$tree"
  remote_build ke-edit "$tree" T.C
  test_cmd usage_kept "$(decisions ke-edit)" T.B
  held_only "$tree" T.B --kept
  entry="$LAKE_CACHE_DIR/artifacts/$(cat "$record.hash").reads.json"
  test_exp "$record" -ef "$entry"
  # Past the time in which a file counts as just changed
  sleep 0.1
  before=$(stat -c '%i %Z %z' "$record" "$entry")
  for k in 1 2; do
    remote_build "ke-again$k" "$tree" T.C
    test_cmd_eq 0 count_method run "ke-again$k"
    test_cmd_eq "$before" stat -c '%i %Z %z' "$record" "$entry"
  done
}
row kept-record-stays kept_record_stays

kept_record_own() {
  local tree="$W/kn" record="$W/kn/$OUT/B.reads.json" entry
  export LAKE_USAGE_KEEP= LAKE_USAGE_FIRST_QUESTIONS=1 LAKE_RESTORE_ARTIFACTS=false
  fresh_chain kn
  # The cache may have linked its entry to the file of the first build
  if [ -e "$record" ]; then
    cp -p "$record" "$W/kn.record"
    mv -f "$W/kn.record" "$record"
  fi
  unused_edit "$tree"
  remote_build kn-edit "$tree" T.C
  test_cmd usage_kept "$(decisions kn-edit)" T.B
  entry="$LAKE_CACHE_DIR/artifacts/$(cat "$record.hash").reads.json"
  test_cmd cmp "$record" "$entry"
  test_exp ! "$record" -ef "$entry"
}
row kept-record-own kept_record_own

kept_record_written() {
  local tree="$W/kw" record="$W/kw/$OUT/B.reads.json" right="$W/kw.right" entry
  export LAKE_USAGE_KEEP= LAKE_USAGE_FIRST_QUESTIONS=1
  fresh_chain kw
  unused_edit "$tree"
  remote_build kw-edit "$tree" T.C
  test_cmd usage_kept "$(decisions kw-edit)" T.B
  entry="$LAKE_CACHE_DIR/artifacts/$(cat "$record.hash").reads.json"
  test_exp "$record" -ef "$entry"
  cp "$record" "$right"
  # Past the time in which a file counts as just changed
  sleep 0.1
  chmod u+w "$record"
  tr '{' '[' < "$right" > "$right.other"
  cat "$right.other" > "$record"
  test_cmd cmp "$right.other" "$entry"
  remote_build kw-next "$tree" T.C
  test_cmd cmp "$right" "$record"
  test_cmd cmp "$right" "$entry"
}
row kept-record-written kept_record_written

kept_record_raced() {
  local how tree record entry right hold build other
  export LAKE_USAGE_KEEP= LAKE_USAGE_FIRST_QUESTIONS=1
  for how in replace rewrite; do
    tree="$W/ra-$how" record="$W/ra-$how/$OUT/B.reads.json" right="$W/ra-$how.right" hold="$W/ra-$how.hold"
    fresh_chain "ra-$how"
    unused_edit "$tree"
    mkdir -p "$hold"
    : > "$hold/B.reads.json.relink.hold"
    LAKE_TEST_HOLD_OUTPUT="$hold" remote_build "ra-$how-edit" "$tree" T.C &
    build=$!
    for _ in $(seq 300); do
      if [ -e "$hold/B.reads.json.relink.started" ] || ! kill -0 "$build" 2> /dev/null; then break; fi
      sleep 0.1
    done
    test_exp -e "$hold/B.reads.json.relink.started"
    cp "$record" "$right"
    entry="$LAKE_CACHE_DIR/artifacts/$(cat "$record.hash").reads.json"
    test_cmd cmp "$right" "$entry"
    other="$right.other"
    tr '{' '[' < "$right" > "$other"
    chmod u+w "$entry"
    if [ "$how" = replace ]; then mv -f "$other" "$entry"; else cat "$other" > "$entry"; fi
    : > "$hold/B.reads.json.relink.go"
    test_cmd wait "$build"
    test_cmd usage_kept "$(decisions "ra-$how-edit")" T.B
    if [ -e "$record" ]; then test_cmd cmp "$right" "$record"; fi
    remote_build "ra-$how-next" "$tree" T.C
    test_cmd cmp "$right" "$record"
  done
}
row kept-record-raced kept_record_raced

finish_rows
