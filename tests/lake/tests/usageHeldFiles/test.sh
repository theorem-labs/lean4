#!/usr/bin/env bash
# What a decision's files answer for the parts and records of a compile's imports (`Lake.heldDecideFiles`): `held.lean`
# has the rows. It must refuse a module that two selections name differently.
source ../common.sh

lib=$("$LAKE" env lean --print-libdir)
rc=0
"$LAKE" env lean --plugin="$lib/libLake_shared.so" --run held.lean > produced.out 2>&1 || rc=$?
cat produced.out
rows=$(grep -c '^row: ' produced.out) || true
failed=$(grep -c '^failed: ' produced.out) || true
rm -f produced.out
if [ "$rc" -ne 0 ] || [ "$failed" -ne 0 ] || [ "$rows" -ne 18 ]; then
  echo "HELD-FILES-SUMMARY: FAIL: exit $rc, $rows rows hold, $failed failed, 18 expected"; exit 1
fi
echo "HELD-FILES-SUMMARY: PASS: $rows rows"
