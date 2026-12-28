#!/usr/bin/env bash
source ../common.sh

# The sampled audit's check of a digest that a request demands of an import that it sends by path
# (`Lake.Usage.demandsKeptBytes`), on records (see `Test.lean`): elaborating the file runs its checks, and a check that
# fails is an error.
test_run env lean Test.lean
