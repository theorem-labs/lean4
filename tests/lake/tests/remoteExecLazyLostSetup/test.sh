#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# The service loses a held output's blob between a lazy build and a command that needs the output: the blob is deleted
# from the fake's store (no knob: its `materialize` answers NOT_FOUND naming the digest). A build (`lake setup-file`, a
# build of the olean facet) runs the producer's record once more past the action cache and gets the seed's bytes. A
# command under `--no-build` fails, names the module, and sends no `run`. A reader (`lake env lean`, with T.B's
# `.olean`, `.ilean` and their `.hash` files also removed from the tree, so that it must fetch them) builds nothing and
# replays no record: it sends the service only `hello` and `materialize`, writes no trace, marker or `.nobuild` file,
# and fails with a message that names the module, its held file and `lake build +<module>:<facet>`; that build reruns
# the record, and the reader then passes. Rows: setup-file-one-lost, setup-file-two-lost (B's rerun needs A's olean by
# digest, which the store lost too), setup-file-no-build-lost, env-lean-lost and build-facet-lost (a replay needs no
# blob; a later build of the olean facet fetches, finds it lost, reruns and passes).
export LAKE_REMOTE_EXEC_LAZY=1
printf '%s\n' "$C_HEADER" > "$W/c-header.json"

# lose TREE MODULE...: delete the olean blob of each MODULE from the fake's store.
lose() {
  local tree=$1 mod blob
  shift
  for mod in "$@"; do
    blob=$(cas_blob "$(remote_digest "$tree" "$mod" olean)")
    test_exp -f "$blob"
    rm -f "$blob"
  done
}

setup_one() {
  seed_in s1
  fresh_chain s1
  assert_held s1 "$W/s1" "${chain[@]}"
  lose "$W/s1" T.A
  service_at s1-setup "$W/s1" setup-file T/C.lean - < "$W/c-header.json"
  test_cmd_eq 'T.A!' module_runs s1-setup
  lazy_check setup-paths "$W/s1-setup.stdout" "$W/s1"
  files_match "$W/s1-seed" "$W/s1" "${imports[@]}"
  no_match_text unreachable <(cat "$W/s1-setup.stdout" "$W/s1-setup.stderr")
}
row setup-file-one-lost setup_one

setup_two() {
  seed_in s2
  fresh_chain s2
  lose "$W/s2" T.A T.B
  service_at s2-setup "$W/s2" setup-file T/C.lean - < "$W/c-header.json"
  module_runs s2-setup
  lazy_check setup-paths "$W/s2-setup.stdout" "$W/s2"
  files_match "$W/s2-seed" "$W/s2" "${imports[@]}"
  test_exp -f "$(cas_blob "$(remote_digest "$W/s2" T.A olean)")"
  test_exp -f "$(cas_blob "$(remote_digest "$W/s2" T.B olean)")"
}
row setup-file-two-lost setup_two

setup_no_build() {
  seed_in s3
  fresh_chain s3
  lose "$W/s3" T.A
  status_is nonzero service_at s3-setup "$W/s3" setup-file T/C.lean - --no-build --no-cache < "$W/c-header.json"
  test_cmd_eq 0 count_method run s3-setup
  match_text T.A <(cat "$W/s3-setup.stdout" "$W/s3-setup.stderr")
}
row setup-file-no-build-lost setup_no_build

env_lost() {
  seed_in s4
  fresh_chain s4
  make_show "$W/s4"
  lose "$W/s4" T.B
  drop_own_files "$W/s4"
  status_is nonzero reader_at s4-lost "$W/s4" env lean T/Show.lean
  reader_checks s4-lost
  reader_message s4-lost "$W/s4" T.B olean
  remote_build s4-fetch "$W/s4" +T.B:olean
  test_cmd_eq 'T.B!' module_runs s4-fetch
  reader_at s4-show "$W/s4" env lean T/Show.lean
  test_cmd_eq 3 cat "$W/s4-show.stdout"
  reader_checks s4-show
  files_match "$W/s4-seed" "$W/s4" T.A:olean T.B:olean T.C:olean
}
row env-lean-lost env_lost

build_then_facet() {
  seed_in s5
  fresh_chain s5
  lose "$W/s5" T.A
  remote_build s5-again "$W/s5" T.C
  test_cmd_eq 0 count_method run s5-again
  remote_build s5-facet "$W/s5" T.A:olean
  test_cmd_eq 'T.A!' module_runs s5-facet
  files_match "$W/s5-seed" "$W/s5" T.A:olean
}
row build-facet-lost build_then_facet

finish_rows
