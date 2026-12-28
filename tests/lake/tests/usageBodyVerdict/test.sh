#!/usr/bin/env bash
source ../common.sh
./clean.sh

# The real decision checks contribution binding and trace readability. Each
# failing record has an untouched or out-of-closure counterpart.
export CASES='ib_contrib,ib_none,ib_edit,ib_edit_twin,st_trunc,st_trunc_twin'
source ../usageFaults/cases.sh
source ../usageFaults/harness.sh
