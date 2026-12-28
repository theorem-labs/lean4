#!/usr/bin/env bash
source ../common.sh
./clean.sh

# Substitute a valid contribution with different bytes, then run the same
# change with its original record and with a changed record outside the closure.
export CASES='ib_contrib,ib_none,ib_edit,ib_edit_twin'
source ../usageFaults/cases.sh
source ../usageFaults/harness.sh
