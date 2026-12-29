#!/usr/bin/env bash
source ../common.sh

# A write during a read, in the clock's tick of the last write before it (see `Test.lean`)
./clean.sh
mkdir -p work
rc=0
test_run env lean --run Test.lean "$PWD/work" || rc=$?

# Cleanup
rm -f produced.out
# 77 is ctest's skip (tests/CMakeLists.txt): no two writes of the file were in one tick, so the read had nothing to
# miss (see Test.lean). Every other code is the test's own
exit $rc
