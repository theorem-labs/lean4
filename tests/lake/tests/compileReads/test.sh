#!/usr/bin/env bash
# A compile is keyed only when its key determines every observation it made (`IO.FS.readFile`, `include_str`, a
# directory listing, `pathExists`, a program it runs): `driver.py` describes the cases and their results. `roots.lean`
# checks that a record that left out observations under a directory Lake does not run (`filtered`) gives no key, also
# when the record holds nothing under it, and that a wrapped `lean`'s record that left them out under the library
# directory only keeps its key. The toolchain rows'
# controls: with a writer that leaves out every observation under the toolchain (`LEAN_READ_RECORD_PLANT=toolchain`),
# the rows whose observation no key determines (metadata, real path, listing) must fail; with one that tests a
# spelling's raw prefix only (`LEAN_READ_RECORD_PLANT=prefix`), the rows whose spelling begins under the toolchain and
# whose path is not the toolchain's (`..`, a link) must fail.
# `reuse.lean` checks that a removal whose inode came back as the compile's own allocation gives no key, and
# `recorded.lean` that a record saying its observations were not recorded is not a key. `once.lean` checks that a build
# reads a file its checks name once, and that a check made after the file changed never answers for the bytes before
# the change, however it changed. `CASES`, if set, names the
# driver's rows to run, as its arguments do (without the planted controls).
source ../common.sh

if [ -n "${CASES:-}" ]; then set -- $CASES; fi

./clean.sh
# the driver's work trees (`work-*`), which a failed run leaves too, are removed when the test ends
trap ./clean.sh EXIT
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the cases run shell programs (Linux only)"
  exit 0
fi
mkdir -p work-roots
# Each part runs, and the test fails at the end if any failed. A Lean part fails when it exits with an error, prints a
# `failed:` line, or does not print the line `ok`
lean_part() {
  local out rc=0
  out=$(cd work-roots && "$LAKE" env lean "$1" 2>&1) || rc=$?
  printf '%s\n' "$out"
  [ "$rc" -eq 0 ] && ! grep -q '^failed:' <<<"$out" && grep -qx 'ok' <<<"$out"
}
failed=0
lean_part ../roots.lean || failed=1
lean_part ../reuse.lean || failed=1
lean_part ../recorded.lean || failed=1
lean_part ../once.lean || failed=1
python3 driver.py "$@" || failed=1
if [ $# -eq 0 ]; then
  controls=("toolchain tc-metadata-trace tc-realpath-trace tc-listing-trace" "prefix tc-dotdot-trace tc-symlink-trace")
  for control in "${controls[@]}"; do
    set -- $control
    plant=$1
    shift
    rc=0
    LEAN_READ_RECORD_PLANT=$plant python3 driver.py "$@" > "plant-$plant.out" 2>&1 || rc=$?
    grep 'LAYER1-RESULT' "plant-$plant.out" || true
    test_exp "$rc" != 0
    for r in "$@"; do
      grep -q "LAYER1-RESULT\[$r\]: .*\"ok\": false" "plant-$plant.out"
    done
  done
fi
test_exp "$failed" = 0
