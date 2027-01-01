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
# In a copy (`copy_to_work`): CI makes the tracked files read-only, and the probes and the checks below write in the
# working directory
copy_to_work lakefile.lean native
export LAKE_CACHE_DIR=
usage_cutoff_off
# The checks after a second build need a build that compiles nothing: else the compile writes the file again after the
# probes, and no probe can show. Lake compiles a C object every time when its compiler is a script ("always built: ...
# no machine code"), as Nix's clang wrapper is, so the test compiles with the toolchain's own clang where it has one. A
# second build that compiles the object again all the same gives a SKIPPED line instead of a check.
if [ -z "${LEAN_CC:-}" ] && [ -x "$(lean --print-prefix)/bin/clang" ]; then
  LEAN_CC="$(lean --print-prefix)/bin/clang"
  export LEAN_CC
fi
echo "compiler: ${LEAN_CC:-cc}"
# again WHAT TARGET...: the second build; after a SKIPPED line, returns 1 where Lake compiled the object again
again() {
  local what=$1 out
  shift
  out=$(test_run build "$@") || { echo "$out"; exit 1; }
  echo "$out"
  if grep -qE '\] Built [^ ]+\.o( |$)' <<< "$out"; then
    echo "SKIPPED: $what, second build: Lake compiled the object again, so the check after it cannot see a probe"
    return 1
  fi
}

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
if again "probe.o"; then check .lake/build/c/user.d "second build"; fi

# The one-word spelling, which hands the dependency flags to the preprocessor (`-Wp,-MD,<path>`): a probe must drop
# them there as well and leave the file the compile wrote.
CC=${LEAN_CC:-cc}
if ! "$CC" -Wp,-MD,wp-probe.d -I native/inc -c native/probe.c -o wp-probe.o > /dev/null 2>&1; then
  rm -f wp-probe.d wp-probe.o
  echo "SKIPPED: the one-word spelling: '$CC' does not take '-Wp,-MD,<path>'"
else
  rm -f wp-probe.d wp-probe.o
  test_run build wp.o
  check .lake/build/c/wp.d "one-word spelling, first build"
  if again "one-word spelling" wp.o; then check .lake/build/c/wp.d "one-word spelling, second build"; fi
fi

# The long spelling of `-MD` (`--write-dependencies`): a probe must drop it as well, else it writes a list named after
# its own input in Lake's working directory (this one), beside the step's file. The check compares every file outside
# `.lake` with its size and time, not only the names, so that a probe that writes again a file that is already there
# (a `-.d` that an earlier run left) still shows.
if ! "$CC" --write-dependencies -MF long-probe.d -I native/inc -c native/probe.c -o long-probe.o > /dev/null 2>&1; then
  rm -f long-probe.d long-probe.o
  echo "SKIPPED: the long spelling: '$CC' does not take '--write-dependencies'"
else
  rm -f long-probe.d long-probe.o
  files() { find . -path ./.lake -prune -o -type f ! -name lake-manifest.json -printf '%P\t%s\t%T@\n' | sort; }
  before=$(files)
  test_run build long.o
  check .lake/build/c/long.d "long spelling, first build"
  if again "long spelling" long.o; then check .lake/build/c/long.d "long spelling, second build"; fi
  after=$(files)
  new=$(comm -13 <(echo "$before") <(echo "$after") | cut -f1 | tr '\n' ' ')
  if [ -n "$new" ]; then
    echo "FAILURE: long spelling: a probe wrote in the working directory: $new"
    exit 1
  fi
  echo "long spelling: no file written in the working directory"
fi
