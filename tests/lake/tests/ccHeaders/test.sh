#!/usr/bin/env bash
source ../common.sh

# The hash of the C compiler's include directories is that of a read of each header, though a build reads only those
# that changed since the last one (see `Test.lean`)
./clean.sh
mkdir -p work
# Compiled, since the stamps' queue is a value that Lake's initialization makes, which the interpreter does not run
test_run exe test "$PWD/work"

# Cleanup
rm -f produced.out
