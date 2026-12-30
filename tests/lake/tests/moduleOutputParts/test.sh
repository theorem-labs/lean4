#!/usr/bin/env bash
source ../common.sh

# `isModuleOutputPart` and `Module.outputPartFile?` agree with the parts of a usage store entry and with the outputs of a
# module's service action (see `OutputParts.lean`). The cases call Lake's own functions, so they run as the test
# lakefile's `outputParts` executable, which links Lake.
./clean.sh
cp -r fixture work
exe=$("$LAKE" -d ../.. query outputParts) || { echo "FAILURE: \`outputParts\` does not build"; exit 1; }
test_cmd "$exe" work
