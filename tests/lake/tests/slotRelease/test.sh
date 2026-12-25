#!/usr/bin/env bash
source ../common.sh

./clean.sh

failures=0

# Two build slots (`buildSlotCount`): `probe` (`lakefile.lean`) takes both at once only if each slot came back after a
# failure inside it, in the continuation form and in the blocking form. A lost slot fails `probe` within 30 s; where a
# step or a holder of `probe` still waits for that slot, Lake does not exit until `timeout` stops it.
echo '$ lake build probe  # LEAN_NUM_THREADS=2'
rc=0; LEAN_NUM_THREADS=2 timeout -k 10 90 "$LAKE" build probe > produced.out 2>&1 || rc=$?
cat produced.out
if [ "$rc" = 0 ] && match_text "slotRelease: 2 of 2 slots back after 2 failures" produced.out
then
  echo "slotRelease: probe: ok"
else
  echo "slotRelease: probe: lake exited with code $rc (124 or 137: it did not exit within 90 s): FAIL"
  failures=$((failures + 1))
fi

# One slot and one worker of the task pool, and no blocking wait for a slot lending its worker
# (`LAKE_MAX_LENT_SLOT_WAITS=0`): `grant` passes only if the code that holds a slot runs while the only worker waits for
# that slot. Otherwise `grant` fails after 30 s, and Lake, whose worker still waits, does not exit until `timeout` stops
# it.
echo '$ lake build grant  # LEAN_NUM_THREADS=1 LAKE_MAX_LENT_SLOT_WAITS=0'
rc=0; LEAN_NUM_THREADS=1 LAKE_MAX_LENT_SLOT_WAITS=0 timeout -k 10 90 "$LAKE" build grant > produced.out 2>&1 || rc=$?
cat produced.out
if [ "$rc" = 0 ] && match_text "slotRelease: the step ran in its slot while the only worker waited for a slot" produced.out
then
  echo "slotRelease: grant: ok"
else
  echo "slotRelease: grant: lake exited with code $rc (124 or 137: it did not exit within 90 s): FAIL"
  failures=$((failures + 1))
fi

test_exp "$failures" = 0
