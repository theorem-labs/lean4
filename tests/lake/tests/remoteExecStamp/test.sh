#!/usr/bin/env bash
source ../common.sh
./clean.sh

# Service mode (`LAKE_REMOTE_EXEC`) checks an up-to-date module with local mode's outputs stamp
# (`Module.unchangedOutputs?`, the module's record in `.lake/build/outputs.stamps`) before `Module.fetchRemote`. It
# stamps a module right after the service compiles it, right after the service's action cache answers for it, and
# after a replay; before it does, it makes each output that is not the Lake cache's entry that entry when both hold the
# same bytes. In service mode the record also has a line for each output's `.hash` file. A module that the check takes
# has the line result `stamp`, with its service record's action and outputs, and sends no request. The compile, the
# lost stamp and the replay's stamp run with the usage cutoff off and again with it on.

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

# cache_held NAME: a compiled tree whose `T.A` then has `s := "bbbb"`, as long as `aaaa`, so that `T.B`'s outputs keep
# their bytes. The service compiles each module again (`executed`), `T.B` to bytes that the Lake cache holds, and each
# output of both is the cache's entry when it is stamped; the next build takes each one by its stamp
cache_held() {
  local hash
  fresh "$1" "$1"
  build "$1-seed" "$T"
  check_lines "$W/$1-seed.jsonl" --modules T.A,T.B --expect "$EXECUTED"
  hash=$(cat "$T/$OUT/B.olean.hash")
  write_a "$T" bbbb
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

compiled compiled
restored restored compiled
unstamped unstamped
replayed replayed
cache_held cache-held

# The usage cutoff on, each case on a service of its own, so that each module is `executed` again. Not `cache_held`:
# with the cutoff on, `T.B`'s `.olean` holds digests of the `T.A` it imports, which change with `s`
export LAKE_USAGE_CUTOFF=1
compiled compiled-usage
unstamped unstamped-usage
replayed replayed-usage
