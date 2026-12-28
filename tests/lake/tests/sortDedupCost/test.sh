#!/usr/bin/env bash
# The records' writers sort with sortDedup (Lean.ModuleUsage.sortDedup): near-linear on an array that holds one element
# many times, and the same result as qsort followed by eraseReps (cost.lean).
source ../common.sh
lean --run cost.lean "${SORT_DEDUP_COST_N:-20000}"
