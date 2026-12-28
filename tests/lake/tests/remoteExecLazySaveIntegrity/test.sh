#!/usr/bin/env bash
source ../common.sh
./clean.sh
HERE=$(pwd)
# save_integrity.py gives each Lake run its own cache, service store and log settings.
export LAKE_REMOTE_EXEC_SYSROOT="$(lean --print-prefix)"
test_cmd python3 "$HERE/save_integrity.py" "$HERE/work" "$HERE/../remoteExec/fake_lean_remote.py" "$LAKE"
