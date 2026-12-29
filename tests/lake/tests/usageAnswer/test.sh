#!/usr/bin/env bash
source ../common.sh

# Lake's answers from contribution records (C1, R1-R6), per question kind and view, over synthetic records
# (`Test.lean`); `decide`'s rules on a synthetic workspace and store, the githash pair among them (`Decide.lean`); the
# decisions of `usageDecide`'s rows as inputs of `decide` (`Rows.lean`); the answerer's shared work and the delta
# against answers computed alone and in full (`Delta.lean`); the closures from a build's one table of toolchain
# modules against each compile's own walk (`Table.lean`); and the bytes of the compile identity, held as text, so that
# a change to what every module's action key holds cannot pass unseen (`Identity.lean`).
test_run env lean --run Test.lean
test_run env lean --run Decide.lean
test_run env lean --run Rows.lean
test_run env lean --run Delta.lean
test_run env lean --run Table.lean
test_run env lean --run Identity.lean
