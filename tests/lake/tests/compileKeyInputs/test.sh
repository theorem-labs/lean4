#!/usr/bin/env bash
# Every input that `lake build` hands a module's compile is in the module's key: weak Lean arguments, the arguments a
# library chosen by ownership gives, the module's source path (`Core.Context.fileName`), Lake's environment
# (`IO.getEnv`) and a file outside the tree that the compile reads. `driver.py` describes the cases and their results;
# the sibling tests compileKeyInputsModules and compileKeyInputsService source this file for the cases' other forms.
source ../common.sh

./clean.sh
# the driver's work trees (`work-*`), which a failed run leaves too, are removed when the test ends
trap ./clean.sh EXIT
python3 "$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)/driver.py" "$@"
