#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh

same_actions() {
  local left="$W/$1.requests.actions" right="$W/$2.requests.actions"
  test_exp -s "$left"
  test_exp -s "$right"
  test_cmd diff -u <(sort "$left") <(sort "$right")
}

# The keep switch does not change either action in two cold builds.
(
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  for mode in on off; do
    tree="$W/switch-$mode"
    make_chain "$tree"
    export FAKE_CAS="$W/switch-$mode-cas" LAKE_CACHE_DIR="$W/switch-$mode-cache"
    if [ "$mode" = off ]; then export LAKE_USAGE_CUTOFF_KEEP=false; fi
    remote_build "switch-$mode" "$tree" T.B
    test_cmd_eq $'executed T.A\nexecuted T.B' remote_results "switch-$mode"
  done
  same_actions switch-on switch-off

  # The unused edit sends B with the keep off, but still writes every pack part.
  unused_edit "$W/switch-off"
  remote_build edited "$W/switch-off" T.B
  test_cmd_eq $'T.A\nT.B' run_targets edited
  test_cmd_eq $'executed T.A\nexecuted T.B' remote_results edited
  usepack_alone "$W/switch-off/$OUT/B"
  for part in k u v; do usepack_has "$W/switch-off/$OUT/B.usepack" "$part"; done

  # Unchanged inputs are taken (by the outputs stamp of the service's compile) from a keep-on compile with either
  # switch value. A fresh tree with keep off restores the same outputs by input hash.
  export FAKE_CAS="$W/switch-on-cas" LAKE_CACHE_DIR="$W/switch-on-cache"
  make_chain "$W/switched-fresh"
  LAKE_USAGE_CUTOFF_KEEP=false remote_build switched-fresh "$W/switched-fresh" T.B
  LAKE_USAGE_CUTOFF_KEEP=false remote_build switched "$W/switch-on" T.B
  LAKE_USAGE_CUTOFF_KEEP=true remote_build switched-back "$W/switch-on" T.B
  for label in switched switched-back switched-fresh; do
    hello_only "$label"
    if [ "$label" = switched-fresh ]; then result=local-cache; else result=stamp; fi
    test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$label.jsonl" --modules T.A,T.B \
      --expect "*:result=$result,exitCode=null" --same-as "$W/switch-on.jsonl:action,outputs"
  done
)

# The same index candidate that answers the changed input with keep on
# must not answer it with keep off. Use separate copies of the seed cache.
(
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  export FAKE_CAS="$W/index-seed-cas" LAKE_CACHE_DIR="$W/index-seed-cache"
  make_chain "$W/index-seed"
  remote_build index-seed "$W/index-seed" T.B
  for mode in true false; do
    tree="$W/index-$mode"
    make_chain "$tree"
    unused_edit "$tree"
    cp -r "$LAKE_CACHE_DIR" "$W/index-$mode-cache"
    LAKE_CACHE_DIR="$W/index-$mode-cache" FAKE_CAS="$W/index-$mode-cas" LAKE_USAGE_CUTOFF_KEEP="$mode" \
      remote_build "index-$mode" "$tree" -v T.B
  done
  test_cmd_eq T.A run_targets index-true
  test_cmd_eq 'kept T.B' remote_results index-true kept
  match_text 'usage index: restored' "$W/index-true.out"
  test_cmd_eq $'T.A\nT.B' run_targets index-false
  test_cmd_eq $'executed T.A\nexecuted T.B' remote_results index-false
  no_match_text 'usage index: restored' "$W/index-false.out"
)

# A local build cannot keep B across an unused edit either.
make_chain "$W/local"
build_at local-seed "$W/local" T.B
unused_edit "$W/local"
LAKE_USAGE_CUTOFF_KEEP=false build_at local-off "$W/local" -v T.B
match_text 'Built T.B' "$W/local-off.out"
no_match_text 'Replayed T.B' "$W/local-off.out"

# The used edit triggers a check only when keep is on.
for mode in true false; do
  tree="$W/check-$mode"
  make_recheck "$tree"
  build_at "check-seed-$mode" "$tree" T.B
  write_a "$tree" '2 - 2'
  LAKE_USAGE_CUTOFF_KEEP="$mode" LAKE_KEPT_CHECKER="$HERE/../keptCheck/stub.sh" \
    STUB_LOG="$W/check-$mode.log" build_at "check-$mode" "$tree" -v T.B
done
match_text 'Checked T.B' "$W/check-true.out"
test_cmd_eq T.B cat "$W/check-true.log"
match_text 'Built T.B' "$W/check-false.out"
no_match_text 'Checked T.B' "$W/check-false.out"
test_exp ! -e "$W/check-false.log"

# Unset and true keep B. An invalid value stops even the opening hello.
for mode in unset true; do (
  tree="$W/keep-$mode"
  export FAKE_CAS="$W/keep-$mode-cas"
  if [ "$mode" = true ]; then export LAKE_USAGE_CUTOFF_KEEP=true; fi
  make_chain "$tree"
  remote_build "keep-seed-$mode" "$tree" T.B
  unused_edit "$tree"
  remote_build "keep-$mode" "$tree" -v T.B
  test_cmd_eq T.A run_targets "keep-$mode"
  test_cmd_eq $'executed T.A\nkept T.B' remote_results "keep-$mode"
  match_text 'Replayed T.B' "$W/keep-$mode.out"
); done
make_chain "$W/invalid"
LAKE_USAGE_CUTOFF_KEEP=nope remote_status 1 invalid "$W/invalid" T.B
match_text 'LAKE_USAGE_CUTOFF_KEEP' "$W/invalid.out"
test_exp ! -e "$W/invalid.requests"
test_exp ! -e "$W/invalid/$OUT/A.olean"

# With the cutoff off, keep off gives the same actions as keep unset.
for mode in unset false; do (
  tree="$W/cutoff-off-$mode"
  export LAKE_USAGE_CUTOFF=0 FAKE_CAS="$W/cutoff-off-$mode-cas"
  if [ "$mode" = false ]; then export LAKE_USAGE_CUTOFF_KEEP=false; fi
  make_records "$tree"
  remote_build "cutoff-off-$mode" "$tree" "${record_targets[@]}"
  check_record_requests "cutoff-off-$mode" "$tree" off "${record_modules[@]}"
); done
same_actions cutoff-off-unset cutoff-off-false
