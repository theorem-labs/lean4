#!/usr/bin/env bash
# IdentityRedTeam's external-writer import identity matrix (LINUX-2693, Verification v44's c-seal): 183 cases, each a
# writer that changes an import artifact or a module's own output at one point of a build (`harness.py`), with the
# artifact cache off, restoring and direct; every build decides through the usage store. `judge.py` judges the results against the
# class report v3 gave each case at f5b06938e65e (`expected.tsv`): every `Defect` and `NO GAP` case must be NO GAP,
# a GAP is allowed only in a `Boundary 2` case (an in-place edit while a compile reads the file), and none may be
# INVALID (each case's own control, a fresh build, must behave as the harness requires). After a write into a restored
# or relinked output Lake waits 0.2 s, so that no case is NO GAP only because Lake distrusts a recent change. One case has
# no wait, and with one it would be GAP: `restore-restore`, whose write into a file that Lake restores puts the size and
# the modification time back. Before judging, the judge's controls plant a fault in a copy of the results (a Defect case
# made GAP, a case made INVALID, an own-output case's `T.B` replayed, cases dropped) and must reject each. With `CASES`,
# only those cases run, and nothing is judged.
source ../common.sh
if [ -n "${IDENTITY_HASHES:-}" ]; then
  lean --run HashMix.lean
  exit 0
fi
./clean.sh
if [ "$(uname)" != Linux ]; then echo 'SKIPPED: Linux filesystem scheduling fixture'; exit 0; fi
mkdir work
cc -shared -fPIC -O2 Gate.c -o work/gate.so -ldl
if [ -n "${CASES:-}" ]; then
  python3 harness.py
  exit $?
fi
pids=()
for cache in off restore direct; do
  IDENTITY_SHARD=$cache python3 harness.py > work/$cache.log 2>&1 &
  pids+=("$!")
done
# Each shard exits 1 when one of its cases is not NO GAP, which a Boundary 2 case may be: the judge decides
for pid in "${pids[@]}"; do wait "$pid" || true; done
for cache in off restore direct; do cat work/$cache.log; done > work/all.log
cat work/all.log
python3 judge.py --self-test work/all.log
python3 judge.py work/all.log
