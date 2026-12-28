#!/usr/bin/env bash
# Slice 8 of 8 of the imported-data read cases (`../../usageCutoffReads/cases.sh`), each written as `module`
# files.
SLICE=8 SLICES=8
export MODULE_FIXTURES=1
source ../../usageCutoffReads/cases.sh
