#!/usr/bin/env bash
# A build's OnceTable computes each key's value once, keeps no failure, and with check computes a found value again and
# reports a difference (`Lake.Usage.OnceTable.get`): once.lean, whose rows say what each checks, and whose planted
# tables show that each row can fail.
source ../common.sh

./clean.sh
lean --run once.lean || { echo "FAILURE: a row of once.lean failed"; exit 1; }
echo "usageOnce: every row holds"
