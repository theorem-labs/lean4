#!/usr/bin/env bash
# A `tar` for the unpack of test.sh: it runs the real one (REAL_TAR) as asked, then cuts the first `.olean`, the first
# static library and the custom target's `gen.out` of the target directory (`-C`) to half their bytes, writes
# "<sha256> <path>" of each cut file to CUT_LOG, and fails, as an untar that a killed Lake ended leaves the build
# directory. The target directory can be a link (`-H`), and can hold `.lake` (`buildDir := "."`), whose files, Lake's own
# `lakefile.olean` among them, no archive brought.
"$REAL_TAR" "$@" || exit
dir=
while [ $# -gt 0 ]; do
  if [ "$1" = -C ]; then dir=$2; shift; fi
  shift
done
[ -n "$dir" ] || { echo "cut-tar: no -C" >&2; exit 2; }
for pat in '*.olean' 'lib*.a' 'gen.out'; do
  f=$(find -H "$dir" -name .lake -prune -o -name "$pat" -type f -print | LC_ALL=C sort | head -n 1)
  [ -n "$f" ] || { echo "cut-tar: no $pat under $dir" >&2; exit 2; }
  truncate -s $(( $(stat -c %s "$f") / 2 )) "$f"
  echo "$(sha256sum "$f" | cut -c1-64) $f" >> "$CUT_LOG"
  echo "cut $f" >&2
done
exit 1
