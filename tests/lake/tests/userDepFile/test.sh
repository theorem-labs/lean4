#!/usr/bin/env bash
# A step that asks for a dependency file of its own must still have it after Lake has run.
#
# Lake identifies the C compiler by running it with the step's own arguments: `cc <args> -E -v -x c -` for the
# include search list, and `cc <args> -v -M -MT o <src>` for which files a source includes. With the step's own
# `-MD -MF path` among those arguments, the PROBE writes its own list to that path. The file is then not empty, so a
# check that it exists passes, and it names none of the step's headers:
#
#   -: /usr/include/stdc-predef.h
#
# The second probe loses its own answer as well, because its list goes to the step's file instead of its standard
# output, which is then empty.
source ../common.sh

./clean.sh
export LAKE_CACHE_DIR=
usage_cutoff_off

test_run build
test -s .lake/build/c/user.d || { echo "FAILURE: the file the step asked for is missing or empty"; exit 1; }
grep -q 'knob\.h' .lake/build/c/user.d || {
  echo "FAILURE: a probe wrote over the file the step asked for"
  echo "--- what is in it:"; cat .lake/build/c/user.d
  exit 1; }

# And after `--no-build`, which finds work: `-MD` and `-MF` are not on Lake's list of native arguments, so the step is
# built in every build. The identity probes run then too, and must leave the step's file as the compile wrote it
test_status 3 build --no-build
test -s .lake/build/c/user.d || { echo "FAILURE: lake build --no-build removed the step's file"; exit 1; }
grep -q 'knob\.h' .lake/build/c/user.d || {
  echo "FAILURE: lake build --no-build wrote over the file the step asked for"
  echo "--- what is in it:"; cat .lake/build/c/user.d
  exit 1; }

# The one-word spelling, which hands the dependency flags to the preprocessor (`-Wp,-MD,<path>`): a probe must drop
# them there as well and leave the file the compile wrote. That step is built in every build too, since the spelling
# is on no list of Lake's.
CC=${LEAN_CC:-cc}
if ! "$CC" -Wp,-MD,wp-probe.d -I native/inc -c native/probe.c -o wp-probe.o > /dev/null 2>&1; then
  rm -f wp-probe.d wp-probe.o
  echo "left out: '$CC' does not take '-Wp,-MD,<path>'"
else
  rm -f wp-probe.d wp-probe.o
  test_run build wp.o
  test -s .lake/build/c/wp.d || { echo "FAILURE: the file the one-word step asked for is missing or empty"; exit 1; }
  grep -q 'knob\.h' .lake/build/c/wp.d || {
    echo "FAILURE: a probe wrote over the file the one-word step asked for"
    echo "--- what is in it:"; cat .lake/build/c/wp.d
    exit 1; }
  test_status 3 build wp.o --no-build
  test -s .lake/build/c/wp.d || { echo "FAILURE: lake build --no-build removed the one-word step's file"; exit 1; }
  grep -q 'knob\.h' .lake/build/c/wp.d || {
    echo "FAILURE: lake build --no-build wrote over the file the one-word step asked for"
    echo "--- what is in it:"; cat .lake/build/c/wp.d
    exit 1; }
fi

./clean.sh
