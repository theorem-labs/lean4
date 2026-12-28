#!/usr/bin/env bash
# Whole reads of an extension's state over the closure (`readStates`): Lake's digest over the closure's rows must equal
# the one the compile recorded, so an importer that reads a state whole is kept across a change that no row of that
# state shows, and compiles when a row changes (cases in cases.sh; `CASES` runs a chosen subset).
source ./cases.sh
export CASES=${CASES:-$SR_CASES}
source ../usageCutoffCompiled/harness.sh
