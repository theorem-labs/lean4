#!/usr/bin/env bash
source ../common.sh

# Tests the one copy of the launcher that all calls of a build stage (see `SharedInput.lean`). The cases call the function
# itself, so they run as the test lakefile's `sharedInput` executable, which links Lake.
./clean.sh
exe=$("$LAKE" -d ../.. query sharedInput) || { echo "FAILURE: \`sharedInput\` does not build"; exit 1; }
test_cmd "$exe"
