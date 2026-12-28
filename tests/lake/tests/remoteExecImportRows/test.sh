#!/usr/bin/env bash
source ../common.sh

# Tests the import rows of a module's service request (see `ImportRows.lean`). The cases call Lake's own functions,
# so they run as the test lakefile's `importRows` executable, which links Lake.
./clean.sh
cp -r fixture work
exe=$("$LAKE" -d ../.. query importRows) || { echo "FAILURE: \`importRows\` does not build"; exit 1; }
test_cmd "$exe" work
