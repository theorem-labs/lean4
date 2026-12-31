#!/usr/bin/env bash
# The cases of ../compileKeyInputs whose input the build service hands a compile (weak-cutoff,
# ownership-cutoff), with every build of the shared tree compiled through Lake's service mode against the local fake
# service (CUTOFF_VIA=service). Cases as there.
export CUTOFF_VIA=service
source ../compileKeyInputs/test.sh
