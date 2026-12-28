#!/usr/bin/env bash
source ../common.sh

# A Lake process killed while it builds a file that is no module (a file of `buildFileUnlessUpToDate'` or
# `buildArtifactUnlessUpToDate`, a Lean source that a custom target generates outside the build directory, a C object, a
# plugin's shared library) leaves no trace and no `.hash` file that describe other bytes than the file holds: the old
# ones go before the build changes the file. So the next build, from the old source again, makes the old file again
# (it runs the target again) instead of keeping the new one under the old trace. And a compiler or linker that outlives
# its killed Lake never writes over a file that a later build made: it writes a temporary file of its own, which only
# its Lake renames. An unpack of a build archive that a kill cut is unpacked again, under the archive's lock, which no
# other build then holds; and a build that finds an unpack running waits for it (rows `archive`, `archive-wait`,
# `archive-job`). Each row runs in its own tree (`row.sh`) and prints `ROW <row> ok` only when it reached its last
# check; `CASES` selects rows.

if [ "$OS" = Windows_NT ] || [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the rows kill Lake and hold its compiler (Linux only)"
  exit 0
fi

./clean.sh
CASES="${CASES=file art gen-lean obj plugin late-obj late-plugin archive archive-wait archive-wait-quiet archive-job}"
fail=0 rows=0
for r in $CASES; do
  rows=$((rows + 1))
  if out=$(bash ./row.sh "$r" 2>&1); then rc=0; else rc=$?; fi
  echo "$out"
  if [ "$rc" = 0 ] && grep -qx "ROW $r ok: last check reached" <<< "$out"; then
    echo "ROW $r ok"
  else
    echo "ROW $r FAILED (rc $rc)"
    fail=1
  fi
done
if [ "$rows" = 0 ]; then echo "FAILURE: UNKNOWN: no row ran"; exit 1; fi
if [ "$fail" = 0 ]; then echo "all checks passed"; fi
exit "$fail"
