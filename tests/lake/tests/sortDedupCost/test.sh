#!/usr/bin/env bash
# The records' writers sort with sortDedup (Lean.ModuleUsage.sortDedup): linear on an array that holds one element many
# times, and the same result as qsort followed by eraseReps (cost.lean). `lean --run cost.lean 500 slow` times the
# quadratic sort that sortDedup replaced and must fail: the control that the timing sees it.
source ../common.sh
lean --run cost.lean "${SORT_DEDUP_COST_N:-20000}"
