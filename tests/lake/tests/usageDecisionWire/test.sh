#!/usr/bin/env bash
source ../common.sh

# DECISION.json's one wire form (task 1.18): every producer's record goes through the one parser and back, and the
# parser refuses every form outside C5's rule set (see `Test.lean`).
test_run env lean --run Test.lean
