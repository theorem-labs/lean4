#!/usr/bin/env bash
# The usage cutoff for `module` files: the cases of ../usageCutoffCompiled/modules.sh (the design's T1-T15, T18-T20,
# T23 and T24-T31; T21 and T22 are in ../usageCutoffModulesCache). The split-module cases T16 and T17 need split files
# (`M.private.lean`), which this tree's base does not have: they are listed as skipped until the split-module member is
# under it.
source ../usageCutoffCompiled/modules.sh
given=${CASES:-}
export CASES=${CASES:-$md_cases}
if [ -z "$given" ]; then
  echo "CASE md_t16_split_snapshot: SKIP needs the split-module member (split files)"
  echo "CASE md_t17_split_bindings: SKIP needs the split-module member (split files)"
fi
source ../usageCutoffCompiled/harness.sh
