#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# With LAKE_REMOTE_EXEC_LAZY=1 a compile on the service costs one client process: its records and the file of its
# outputs' Lake hashes come with the run (`--download_regex`), so that Lake sends no hash action and fetches no file.
# The calls are counted at the client. Rows:
#   count: a first build, and a new checkout whose compiles are all in the action cache.
#   lost-EXT: the service lost one record file of a cached compile: Lake sends the request again without the files, then
#     runs the compile past the action cache, and the entry is whole again. One line, one count, one message.
#   fetch-fails: the files of a compile that ran cannot be fetched with it, though the service holds them: Lake fetches
#     them one by one, sends one hash action, runs nothing again, and counts the compile as executed.
#   lost-hashes: the service lost the file of hashes: one hash action, and no compile runs.
#   hashes-FAULT: the file of hashes is missing, names other digests or is torn: one hash action, and the trace that a
#     sound file gives.
#   wrong-hash: a wrong hash beside the right digest: the first reader of that output fails with an error that names the
#     module, as for a wrong hash of the hash action. The next build finds the same wrong line in the action cache, asks
#     for the hashes past that cache, and passes.
#   eager: with the setting off no hash is taken from the service, and every output comes with the run, the records and
#     the compiled parts alike: no file is fetched alone.
export LAKE_REMOTE_EXEC_LAZY=1 LAKE_USAGE_CUTOFF=1 LAKE_USAGE_FIRST_QUESTIONS=1
unset LAKE_USAGE_KEEP

one_call() { "$PYTHON" "$HERE/one_call.py" "$@"; }

# fresh NAME [K=V...]: the chain in a new checkout with a Lake cache of its own, built once
fresh() {
  local name=$1
  shift
  new_chain "$name"
  (for v in "$@"; do export "${v?}"; done; remote_build "$name" "$W/$name" T.C)
}

# own_cas NAME: a copy of the service's store as the seed left it
own_cas() {
  cp -r "$FAKE_CAS" "$W/cas-$1"
  export FAKE_CAS="$W/cas-$1"
}

failures=0
row() {
  if [ -n "${CASES:-}" ] && [[ " $CASES " != *" $1 "* ]]; then return; fi
  # A background subshell keeps `set -e`, which a subshell tested by `||` loses
  ("${@:2}") &
  if wait "$!"; then echo "RESULT[$1]: ok"; else echo "RESULT[$1]: FAILED"; failures=$((failures + 1)); fi
}

fresh seed
one_call show "$W/seed.requests"

same_result() {  # NAME: the hashes of the seed, one log line for each module, one message
  test_cmd one_call same-hashes "$W/seed" "$W/$1" T.A T.B T.C
  test_cmd_eq $'T.A\nT.B\nT.C' one_call lines "$W/$1.jsonl"
  test_cmd_eq 1 one_call count-text "$W/$1.out" 'B-eval-marker a=1'
}

count() {
  test_cmd_eq $'compile T.A\ncompile T.B\ncompile T.C' one_call calls "$W/seed.requests"
  fresh again
  test_cmd_eq $'compile T.A\ncompile T.B\ncompile T.C' one_call calls "$W/again.requests"
  test_cmd_eq $'cached T.A\ncached T.B\ncached T.C' remote_results again
  no_match_text 'hash actions' "$W/again.out"
  same_result again
  test_cmd lazy_check trace-payload "$W/seed" "$W/again" T.A T.B T.C
  held_only "$W/again" T.B
}
row count count

# A cached result whose record file EXT the service has lost.
lost() {
  local ext=$1 name=lost-$1
  own_cas "$name"
  one_call lose "$W/seed" "$FAKE_CAS" T.B "$ext"
  fresh "$name"
  one_call show "$W/$name.requests"
  # The request with the files, the one without them, the fetch that names the lost blob, and the run past the cache
  test_cmd_eq $'compile T.A\ncompile T.B lost\ncompile T.B\nfetch T.B lost\ncompile T.B!\ncompile T.C' \
    one_call calls "$W/$name.requests" --lost
  test_cmd one_call held "$W/$name" "$FAKE_CAS" T.B "$ext"
  same_result "$name"
  match_text '2 cached (0 from manifest), 1 executed, 0 local;' "$W/$name.out"
  # The new entry is whole
  fresh "$name-after"
  test_cmd_eq $'compile T.A\ncompile T.B\ncompile T.C' one_call calls "$W/$name-after.requests"
}
for ext in $(one_call records "$W/seed" T.B); do row "lost-$ext" lost "$ext"; done

fetch_fails() {
  export FAKE_CAS="$W/cas-fetch-fails"
  fresh fetch-fails FAKE_FAIL_WITH_RUN=T.B
  one_call show "$W/fetch-fails.requests"
  test_cmd_eq $'compile T.A\ncompile T.B lost\ncompile T.B\nfetch T.B\nhash T.B\ncompile T.C' \
    one_call calls "$W/fetch-fails.requests" --once
  same_result fetch-fails
  match_text '0 cached (0 from manifest), 3 executed, 0 local;' "$W/fetch-fails.out"
}
row fetch-fails fetch_fails

lost_hashes() {
  own_cas lost-hashes
  one_call lose-hashes "$W/seed.requests" "$FAKE_CAS" T.B
  fresh lost-hashes
  one_call show "$W/lost-hashes.requests"
  test_cmd_eq "$(printf '%s\n' 'compile T.A' 'compile T.B lost' 'compile T.B' 'fetch T.B' 'hash T.B' 'compile T.C')" \
    one_call calls "$W/lost-hashes.requests" --once
  same_result lost-hashes
  match_text '3 cached (0 from manifest), 0 executed, 0 local;' "$W/lost-hashes.out"
}
row lost-hashes lost_hashes

fault() {
  export FAKE_CAS="$W/cas-$1"
  fresh "hashes-$1" "FAKE_OUTPUT_HASHES=$1:T.B"
  test_cmd_eq $'compile T.A\ncompile T.B\nhash T.B\ncompile T.C' one_call calls "$W/hashes-$1.requests"
  match_text ', 0 local; hash actions: 0 cached, 1 executed' "$W/hashes-$1.out"
  same_result "hashes-$1"
}
for f in lost digest torn; do row "hashes-$f" fault "$f"; done

wrong_hash() {
  export FAKE_CAS="$W/cas-wrong"
  fresh wrong FAKE_OUTPUT_HASHES=hash:T.A
  test_cmd_eq $'compile T.A\ncompile T.B\ncompile T.C' one_call calls "$W/wrong.requests"
  local status=0
  remote_at_status wrong-read || status=$?
  one_call show "$W/wrong-read.requests"
  test_exp "$status" = 1
  match_pat 'T[./]A' "$W/wrong-read.out"
  match_pat 'hash' "$W/wrong-read.out"
  # The output that failed is not in the tree, and nothing says that it is good
  test_exp ! -e "$W/wrong/$OUT/A.olean"
  test_exp ! -e "$W/wrong/$OUT/A.trace"
  # The service still has the wrong line. The record is rejected, so the hashes come from an action past the cache; a
  # second one, after the module is in place, clears the record's marker
  remote_build wrong-next "$W/wrong" T.A:olean
  one_call show "$W/wrong-next.requests"
  test_cmd_eq 'cached T.A' remote_results wrong-next
  test_cmd_eq $'hash T.A!\nhash T.A!' one_call calls "$W/wrong-next.requests" --only=hash
  test_cmd_eq '' find "$W/wrong/$OUT" -name 'A.trace.remote-rejected-*'
  test_exp -e "$W/wrong/$OUT/A.olean"
  test_cmd one_call same-hashes "$W/seed" "$W/wrong" T.A
  remote_build wrong-all "$W/wrong" T.C
  one_call show "$W/wrong-all.requests"
  # T.B and T.C are kept, and the service is asked once more whether it has their outputs
  match_text '2 kept' "$W/wrong-all.out"
  test_cmd_eq 'hash held-presence!' one_call calls "$W/wrong-all.requests" --only=hash --once
  test_cmd one_call same-hashes "$W/seed" "$W/wrong" T.A T.B T.C
}
remote_at_status() { (remote_build "$1" "$W/wrong" T.A:olean); }
row wrong-hash wrong_hash

eager() {
  export LAKE_REMOTE_EXEC_LAZY=0
  fresh eager
  one_call show "$W/eager.requests"
  test_cmd_eq '' one_call calls "$W/eager.requests" --only=hash
  test_cmd one_call all-with-run "$W/eager.requests" "$W/eager" T.A T.B T.C
}
row eager eager

echo "SUMMARY: $failures rows failed"
test_exp "$failures" = 0
