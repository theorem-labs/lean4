#!/usr/bin/env bash
source ../common.sh

# The rules of a module's setup (`Lake.Build.ModuleSetup`), on records (see `Test.lean`): elaborating the file runs its
# checks, and a check that fails is an error.
test_run env lean Test.lean
