#!/usr/bin/env bash
source ../common.sh

# How an audit reads a build's decision file, line by line, and what the pilot of the messages' comparison would report
# (see `Test.lean`): elaborating the file runs its checks, and a check that fails is an error.
test_run env lean Test.lean
