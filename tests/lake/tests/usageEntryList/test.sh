#!/usr/bin/env bash
source ../common.sh

# An entry's list as a decision reads it and names its modules, against the reading it replaces, with controls that
# show each comparison can see a difference (see `Test.lean`). A panic ends the run, so that a read out of bounds
# cannot pass as a result.
export LEAN_ABORT_ON_PANIC=1
test_run env lean --run Test.lean
