#!/usr/bin/env bash
# Slice 6 of 8 of the compiled-code cases (`../../usageCutoffCompiled/harness.sh`), each written as `module` files.
SLICE=6 SLICES=8
export MODULE_FIXTURES=1
source ../../usageCutoffCompiled/harness.sh
