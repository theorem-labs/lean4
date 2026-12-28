#!/usr/bin/env bash
# LINUX-2693: the cases of ../compileKeyInputs whose input the build service hands a compile (weak-cutoff,
# ownership-cutoff), with every build of the shared tree compiled through Lake's service mode against the local fake
# service (CUTOFF_VIA=service), as LINUX-2390's U1 runs its cases. Cases as there.
export CUTOFF_VIA=service
source ../compileKeyInputs/test.sh
