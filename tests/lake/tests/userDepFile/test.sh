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

# check FILE WHAT: FILE is there and names the step's header
check() {
  test -s "$1" || { echo "FAILURE: $2: the file the step asked for is missing or empty"; exit 1; }
  grep -q 'knob\.h' "$1" || {
    echo "FAILURE: $2: a probe wrote over the file the step asked for"
    echo "--- what is in it:"; cat "$1"
    exit 1; }
}

test_run build
check .lake/build/c/user.d "first build"
# A second build runs the identity probes again, also when it compiles nothing, and must leave the step's file as the
# compile wrote it
test_run build
check .lake/build/c/user.d "second build"

# The one-word spelling, which hands the dependency flags to the preprocessor (`-Wp,-MD,<path>`): a probe must drop
# them there as well and leave the file the compile wrote.
CC=${LEAN_CC:-cc}
if ! "$CC" -Wp,-MD,wp-probe.d -I native/inc -c native/probe.c -o wp-probe.o > /dev/null 2>&1; then
  rm -f wp-probe.d wp-probe.o
  echo "left out: '$CC' does not take '-Wp,-MD,<path>'"
else
  rm -f wp-probe.d wp-probe.o
  test_run build wp.o
  check .lake/build/c/wp.d "one-word spelling, first build"
  test_run build wp.o
  check .lake/build/c/wp.d "one-word spelling, second build"
fi

./clean.sh
