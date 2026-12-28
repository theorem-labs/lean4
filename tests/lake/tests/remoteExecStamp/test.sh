#!/usr/bin/env bash
source ../common.sh
./clean.sh

# Service mode (`LAKE_REMOTE_EXEC`) checks an up-to-date module with local mode's outputs stamp
# (`Module.unchangedOutputs?`, the module's record in `.lake/build/outputs.stamps`) before `Module.fetchRemote`. It
# stamps a module right after the service compiles it, right after the service's action cache answers for it, and
# after a replay; before it does, it makes each output that is not the Lake cache's entry that entry when both hold the
# same bytes. In service mode the record also has a line for each output's `.hash` file. A module that the check takes
# has the line result `stamp`, with its service record's action and outputs, and sends no request.

source fixture.sh

# fresh NAME CAS: a new tree $W/NAME (`T`) with the new Lake cache $W/NAME.cache, on the service $W/CAS.cas
fresh() {
  T="$W/$1"
  make_tree "$T"
  export LAKE_CACHE_DIR="$W/$1.cache" FAKE_CAS="$W/$2.cas"
}
# stamped TREE: T.A and T.B each have a record in TREE's outputs stamp, with a line for the `.olean`'s `.hash` file
stamped() {
  local m
  for m in T.A T.B; do test_cmd olean_hash_line "$1" "$m"; done
}
# compiled_nothing LABEL: build LABEL sent no `run` request and built no module
compiled_nothing() {
  test_exp "$(runs "$1")" = -
  no_match_text 'Built T.' "$W/$1.out"
}
# all_stamp LABEL FILL: every line of build LABEL is `stamp`, with the action and outputs of build FILL's line: no
# module entered `Module.fetchRemote`
all_stamp() {
  check_lines "$W/$1.jsonl" --modules T.A,T.B --same-as "$W/$2.jsonl:action,outputs" \
    --expect '*:result=stamp,action=digest,outputs=digests,exitCode=null,code=null'
}
EXECUTED='*:result=executed,action=digest,outputs=digests,exitCode=0,code=null'

# compiled NAME: a fresh tree through a service that has none of its actions compiles each module there (`executed`),
# and each one is stamped right after; the next build takes each one by its stamp
compiled() {
  fresh "$1" "$1"
  build "$1" "$T"
  check_lines "$W/$1.jsonl" --modules T.A,T.B --expect "$EXECUTED"
  stamped "$T"
  build "$1-again" "$T"
  compiled_nothing "$1-again"
  all_stamp "$1-again" "$1"
}

# restored NAME COMPILED: a fresh tree and Lake cache on the service of case COMPILED, whose action cache answers each
# module (`cached`), and each one is stamped right after; the next build takes each one by its stamp
restored() {
  fresh "$1" "$2"
  build "$1" "$T"
  check_lines "$W/$1.jsonl" --modules T.A,T.B \
    --expect '*:result=cached,action=digest,outputs=digests,exitCode=0,code=null' --same-as "$W/$2.jsonl:action,outputs"
  stamped "$T"
  build "$1-again" "$T"
  compiled_nothing "$1-again"
  all_stamp "$1-again" "$1"
}

# unstamped NAME: a compiled tree without its outputs stamp, as a Lake that stamps nothing in service mode leaves it.
# The next build compiles nothing and takes each module by the check of its files against the cache's entries, which
# stamps it; the one after takes each one by its stamp
unstamped() {
  fresh "$1" "$1"
  build "$1" "$T"
  check_lines "$W/$1.jsonl" --modules T.A,T.B --expect "$EXECUTED"
  test_cmd rm -f "$T/.lake/build/outputs.stamps"
  build "$1-first" "$T"
  compiled_nothing "$1-first"
  all_stamp "$1-first" "$1"
  stamped "$T"
  build "$1-second" "$T"
  compiled_nothing "$1-second"
  all_stamp "$1-second" "$1"
}

# replayed NAME: a compiled tree without `T.A`'s record and `.olean.hash` file (its `.olean` stays). The next build
# compiles nothing: the check refuses `T.A`, whose replay writes the `.hash` file again and stamps it, and takes `T.B`
# by its stamp; the one after takes each one by its stamp
replayed() {
  fresh "$1" "$1"
  build "$1" "$T"
  check_lines "$W/$1.jsonl" --modules T.A,T.B --expect "$EXECUTED"
  drop_stamp T.A
  test_cmd rm -f "$T/$OUT/A.olean.hash"
  build "$1-first" "$T"
  check_lines "$W/$1-first.jsonl" --modules T.A,T.B --same-as "$W/$1.jsonl:action,outputs" \
    --expect 'T.A:result=local-cache,action=digest,outputs=digests,exitCode=null,code=null' \
    --expect 'T.B:result=stamp,action=digest,outputs=digests,exitCode=null,code=null'
  compiled_nothing "$1-first"
  test_exp -e "$T/$OUT/A.olean.hash"
  test_cmd olean_hash_line "$T" T.A
  build "$1-second" "$T"
  compiled_nothing "$1-second"
  all_stamp "$1-second" "$1"
}

# cache_held NAME: a compiled tree whose `T.A` then gains a definition that `T.B` does not use, so that `T.B`'s outputs
# keep their bytes: `T.B`'s `.olean` holds the digests of the declarations it uses (`setLocalDigests`), which a
# change of `s` would change. The service compiles each module again (`executed`), `T.B` to bytes that the Lake cache
# holds, and each output of both is the cache's entry when it is stamped; the next build takes each one by its stamp.
# The case checks Lake's stamps of a service compile, so the decision is off for its store (`ctl/cutoff`, C4): with it
# on, `T.B` would be kept, not compiled
cache_held() {
  local hash
  fresh "$1" "$1"
  usage_cutoff_off
  build "$1-seed" "$T"
  check_lines "$W/$1-seed.jsonl" --modules T.A,T.B --expect "$EXECUTED"
  hash=$(cat "$T/$OUT/B.olean.hash")
  printf 'def unusedA : Nat := 2\n' >> "$T/T/A.lean"
  build "$1" "$T"
  check_lines "$W/$1.jsonl" --modules T.A,T.B --expect "$EXECUTED"
  if [ "$(cat "$T/$OUT/B.olean.hash")" != "$hash" ]; then
    echo "FAILURE: T.B's .olean changed with T.A's string, so the Lake cache does not hold the bytes of its compile"
    return 1
  fi
  test_exp "$T/$OUT/B.olean" -ef "$(olean_entry "$T/$OUT/B.olean")"
  stamped "$T"
  build "$1-again" "$T"
  compiled_nothing "$1-again"
  all_stamp "$1-again" "$1"
}

# relink_held NAME: a compiled tree whose `T.A` then gains a definition that `T.B` does not use, as in `cache_held`: the
# service compiles `T.B` again to bytes that the Lake cache holds, and Lake makes its new `.olean` that entry
# (`linkCacheEntry`) when it stamps it right after the compile. The
# relink is held between the hash of the file and the rename (`LAKE_TEST_HOLD_OUTPUT`), and there it holds `T.B`'s
# publication lock (`Module.ifPublicationUnlocked`), so that no other build that shares the build directory publishes
# in between (item 40(b) of LINUX-2693): a free lock there fails the case
relink_held() {
  local hold="$W/$1.hold" lock pid held=no
  fresh "$1" "$1"
  usage_cutoff_off
  lock="$T/.lake/build/stage/T.B.lock"
  build "$1-seed" "$T"
  check_lines "$W/$1-seed.jsonl" --modules T.A,T.B --expect "$EXECUTED"
  printf 'def unusedA : Nat := 2\n' >> "$T/T/A.lean"
  mkdir -p "$hold"
  : > "$hold/B.olean.relink.hold"
  LAKE_TEST_HOLD_OUTPUT="$hold" build "$1" "$T" &
  pid=$!
  for _ in $(seq 1200); do
    if [ -e "$hold/B.olean.relink.started" ] || ! kill -0 "$pid" 2> /dev/null; then break; fi
    sleep 0.1
  done
  if [ ! -e "$hold/B.olean.relink.started" ]; then
    : > "$hold/B.olean.relink.go"
    wait "$pid" || true
    echo "FAILURE: UNKNOWN: the build was not held at its relink of T.B's .olean"
    return 1
  fi
  if [ -e "$lock" ] && ! flock -n -x "$lock" true; then held=yes; fi
  : > "$hold/B.olean.relink.go"
  test_cmd wait "$pid"
  check_lines "$W/$1.jsonl" --modules T.A,T.B --expect "$EXECUTED"
  if [ "$held" != yes ]; then
    echo "FAILURE: the relink of T.B's .olean did not hold T.B's publication lock between the hash and the rename"
    return 1
  fi
  test_exp "$T/$OUT/B.olean" -ef "$(olean_entry "$T/$OUT/B.olean")"
  test_cmd olean_hash_line "$T" T.B
}

# await_step HOLD STEP PID: waits until the build PID is held at STEP
await_step() {
  for _ in $(seq 1200); do
    if [ -e "$1/$2.started" ] || ! kill -0 "$3" 2> /dev/null; then break; fi
    sleep 0.1
  done
  [ -e "$1/$2.started" ]
}

# relink_written NAME [put-back]: as `relink_held`, but another program writes into the entry of `T.B`'s `.olean` while the
# relink is held after the hash, so that the rename puts the changed bytes in the build directory, from where Lake removes
# them. With `put-back`, the program also puts the entry's modification time back, so that no stat shows the write. The
# next relink, of the `.ilean`, is held for 0.2 s, so that the change is no longer recent when Lake stamps the module. The
# next build must not take the module by its stamp: afterwards the `.olean` has the bytes of its compile
relink_written() {
  local hold="$W/$1.hold" times="${2:-}" entry pid step
  fresh "$1" "$1"
  usage_cutoff_off
  build "$1-seed" "$T"
  check_lines "$W/$1-seed.jsonl" --modules T.A,T.B --expect "$EXECUTED"
  entry=$(olean_entry "$T/$OUT/B.olean")
  test_cmd cp -p "$entry" "$W/$1.good"
  printf 'def unusedA : Nat := 2\n' >> "$T/T/A.lean"
  mkdir -p "$hold"
  for step in B.olean.relink B.ilean.relink; do : > "$hold/$step.hold"; done
  LAKE_TEST_HOLD_OUTPUT="$hold" build "$1" "$T" &
  pid=$!
  if await_step "$hold" B.olean.relink "$pid"; then
    # An unused byte after the version in the header: the file still loads
    chmod u+w "$entry"
    printf '\001' | dd of="$entry" bs=1 seek=39 conv=notrunc status=none
    if [ "$times" = put-back ]; then touch -r "$W/$1.good" "$entry"; fi
    chmod u-w "$entry"
  fi
  : > "$hold/B.olean.relink.go"
  if await_step "$hold" B.ilean.relink "$pid"; then sleep 0.2; fi
  : > "$hold/B.ilean.relink.go"
  wait "$pid" || true
  if [ ! -e "$hold/B.olean.relink.started" ] || [ ! -e "$hold/B.ilean.relink.started" ] ||
      cmp -s "$W/$1.good" "$T/$OUT/B.olean"; then
    echo "FAILURE: UNKNOWN: the relink did not meet the changed bytes"
    return 1
  fi
  build "$1-again" "$T"
  if ! cmp "$W/$1.good" "$T/$OUT/B.olean"; then
    echo "FAILURE: the build after the relink took T.B's .olean with other bytes than its compile's"
    return 1
  fi
}

# relink_lazy NAME: a compiled tree that then holds a private copy of `T.A`'s `.olean` (the same bytes, not the Lake cache's
# entry) and no `.ilean` of `T.A`. A build with LAKE_REMOTE_EXEC_LAZY=1 compiles nothing and fetches nothing, and makes
# the copy the entry again, so that trees which share the cache share the file. It records no stamp for `T.A`, since an
# output is absent
relink_lazy() {
  local olean entry
  fresh "$1" "$1"
  build "$1" "$T"
  check_lines "$W/$1.jsonl" --modules T.A,T.B --expect "$EXECUTED"
  olean="$T/$OUT/A.olean" entry=$(olean_entry "$T/$OUT/A.olean")
  test_exp "$olean" -ef "$entry"
  test_cmd cp "$olean" "$olean.copy"
  test_cmd mv -f "$olean.copy" "$olean"
  test_exp ! "$olean" -ef "$entry"
  test_cmd rm -f "$T/$OUT/A.ilean" "$T/$OUT/A.ilean.hash"
  drop_stamp T.A
  LAKE_REMOTE_EXEC_LAZY=1 build "$1-lazy" "$T"
  compiled_nothing "$1-lazy"
  test_exp ! -e "$T/$OUT/A.ilean"
  test_exp "$olean" -ef "$entry"
  test_cmd_fails stamp_of "$T" T.A
}

# hash_held NAME: a compiled tree without `T.A`'s record and `.olean.hash` file (its `.olean` stays). The next build
# writes the `.hash` file again and stamps `T.A` (as in `replayed`). It is held between its read of the `.olean` and that
# write (`LAKE_TEST_HOLD_OUTPUT`), and there it holds `T.A`'s publication lock (`Module.stampOutputDescrs`), so that no
# other build that shares the build directory publishes in between, whose file would get the old hash: a free lock there
# fails the case
hash_held() {
  local hold="$W/$1.hold" lock pid held=no
  fresh "$1" "$1"
  lock="$T/.lake/build/stage/T.A.lock"
  build "$1" "$T"
  check_lines "$W/$1.jsonl" --modules T.A,T.B --expect "$EXECUTED"
  drop_stamp T.A
  test_cmd rm -f "$T/$OUT/A.olean.hash"
  mkdir -p "$hold"
  : > "$hold/A.olean.hash.hold"
  LAKE_TEST_HOLD_OUTPUT="$hold" build "$1-hash" "$T" &
  pid=$!
  for _ in $(seq 1200); do
    if [ -e "$hold/A.olean.hash.started" ] || ! kill -0 "$pid" 2> /dev/null; then break; fi
    sleep 0.1
  done
  if [ ! -e "$hold/A.olean.hash.started" ]; then
    : > "$hold/A.olean.hash.go"
    wait "$pid" || true
    echo "FAILURE: UNKNOWN: the build was not held at its write of T.A's .olean.hash"
    return 1
  fi
  if [ -e "$lock" ] && ! flock -n -x "$lock" true; then held=yes; fi
  : > "$hold/A.olean.hash.go"
  test_cmd wait "$pid"
  if [ "$held" != yes ]; then
    echo "FAILURE: the write of T.A's .olean.hash did not hold T.A's publication lock since the read of the .olean"
    return 1
  fi
  test_exp -e "$T/$OUT/A.olean.hash"
  test_cmd olean_hash_line "$T" T.A
}

compiled compiled
restored restored compiled
unstamped unstamped
replayed replayed
cache_held cache-held
relink_held relink-held
relink_written relink-written
relink_written relink-written-put-back put-back
relink_lazy relink-lazy
hash_held hash-held
