#!/usr/bin/env bash
source ../common.sh

# A write during a read, in the clock's tick of the last write before it (see `Test.lean`)
./clean.sh
mkdir -p work
test_run env lean --run Test.lean "$PWD/work"

# Cleanup
rm -f produced.out
