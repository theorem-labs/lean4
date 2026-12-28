#!/usr/bin/env bash
# Slice 3 of 8 of the imported-data read cases (`../../usageCutoffReads/cases.sh`), each written as `module`
# files.
SLICE=3 SLICES=8
export MODULE_FIXTURES=1
source ../../usageCutoffReads/cases.sh
