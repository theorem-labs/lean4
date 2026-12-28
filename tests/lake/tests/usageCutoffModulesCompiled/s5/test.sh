#!/usr/bin/env bash
# Slice 5 of 8 of the compiled-code cases (`../../usageCutoffCompiled/harness.sh`), each written as `module` files.
SLICE=5 SLICES=8
export MODULE_FIXTURES=1
source ../../usageCutoffCompiled/harness.sh
