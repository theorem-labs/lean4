#!/usr/bin/env bash
source ../common.sh

# DECISION.json's one wire form (task 1.18): every producer's record goes through the one parser and back, and the
# parser refuses every form outside C5's rule set (see `Test.lean`).
# A panic ends the run: `edit` panics on a text that is not in the line, and without this it would go on with an empty
# text, which the parser refuses, and print `ok`.
export LEAN_ABORT_ON_PANIC=1
test_run env lean --run Test.lean
