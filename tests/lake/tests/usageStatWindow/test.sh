#!/usr/bin/env bash
# A `stat` in the build's file memo answers a later question only if it began after that question began
# (`Lake.Usage.FileMemo.find?` with `since`), so a file rewritten before a decision began is seen by that decision:
# window.lean, whose rows say what each checks.
source ../common.sh

./clean.sh
mkdir -p work
lean --run window.lean "$PWD/work" || { echo "FAILURE: a row of window.lean failed"; exit 1; }
echo "usageStatWindow: every row holds"
