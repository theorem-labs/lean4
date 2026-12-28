#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh
source ../remoteExecLazyLost/reverted.sh

# remoteExecLazyLost's rows of a reader of a lazy tree with T.B's own blob lost (`../remoteExecLazyLost/reverted.sh`),
# each with the default timeout, 3600 s (LAKE_REMOTE_EXEC_TIMEOUT unset, rows `-t3600`), and with
# LAKE_REMOTE_EXEC_TIMEOUT=1234 (rows `-t1234`), in a directory $W of each timeout. Rows:
#   reverted-import-env, reverted-source-env, reverted-pack, reverted-import-shake, reverted-source-shake: L-11
#     (`reverted_case`) with T/A.lean or T/B.lean edited and the reader `lake env lean T/C.lean`, `lake pack` or
#     `lake shake --force T.C`.
#   current-env-retires: `current_case`, the reader of the tree as it was built, with a replay's answer set to
#     misreport a digest.
#   shake-import-setting-on-equals-off: `shake_case`, `lake shake --force T.C` of an edited import with the setting off
#     and on, then the builds after the revert, which must be the same.
#   timeout-reached: every action that the rows and the seed sent names `timeoutSecs` with the row's timeout.
# The fixture's files are not `module` files, so `lake shake --force` exits 1 with the setting off too.
export LAKE_REMOTE_EXEC_LAZY=1

ROOT_W=$W
for timeout in 3600 1234; do
  export W="$ROOT_W/t-$timeout"
  mkdir -p "$W"
  use_timeout "$timeout"
  echo "INFO: LAKE_REMOTE_EXEC_TIMEOUT=${LAKE_REMOTE_EXEC_TIMEOUT:-unset} W=$W"
  seed_chain
  LAKE_REMOTE_EXEC_LAZY=0 service_at lean-expected "$W/seed" env lean T/C.lean
  row "reverted-import-env-t$timeout" reverted_case "$timeout" reverted-import T/A.lean env
  row "reverted-source-env-t$timeout" reverted_case "$timeout" reverted-source T/B.lean env
  row "reverted-pack-t$timeout" reverted_case "$timeout" reverted-pack T/B.lean pack
  row "current-env-retires-t$timeout" current_case "$timeout"
  row "reverted-import-shake-t$timeout" reverted_case "$timeout" reverted-shake-import T/A.lean shake
  row "reverted-source-shake-t$timeout" reverted_case "$timeout" reverted-shake-source T/B.lean shake
  row "shake-import-setting-on-equals-off-t$timeout" shake_case "$timeout"
  row "timeout-reached-t$timeout" timeout_reached "$timeout"
done
export W=$ROOT_W
unset LAKE_REMOTE_EXEC_TIMEOUT

finish_rows
