#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# O-3: reject the setting before any hello.
new_chain invalid
LAKE_REMOTE_EXEC_LAZY=nope remote_status 1 invalid "$W/invalid" T.C
match_text LAKE_REMOTE_EXEC_LAZY "$W/invalid.out"
test_cmd_eq '' requests invalid

# With no configured service, valid values do not change a local build.
for mode in 0 1; do
  new_chain "local-$mode"
  LAKE_REMOTE_EXEC_LAZY=$mode lake_at "local-$mode" "$W/local-$mode" build T.C
  test_cmd_eq '' requests "local-$mode"
done
files_match "$W/local-0" "$W/local-1" T.A:olean T.B:olean T.C:olean

# O-4: turning lazy off restores a trace without running any module again.
seed_chain
fresh_chain switch
LAKE_REMOTE_EXEC_LAZY=0 remote_build off "$W/switch" T.C
test_cmd_eq '' requests off run
match_text '0 cached (0 from manifest), 0 executed' "$W/off.out"
lazy_check same-outputs "$W/seed" "$W/switch" "${chain[@]}"
for mod in A B C; do match_text "lib/lean/T/$mod.olean" <(materialized off); done
