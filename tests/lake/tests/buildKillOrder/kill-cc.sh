#!/usr/bin/env bash
# The C compiler and linker of the buildKillOrder rows (`LEAN_CC`): runs `$REAL_CC`. One command whose `-o` file's name
# matches the glob in `$KILLCC_DIR/match` while `$KILLCC_DIR/mode` exists (which it then removes) is held, in one of two
# ways, until `$KILLCC_DIR/release` exists (at most 10 minutes), and then writes `$KILLCC_DIR/done`:
#   kill: it writes its output, then `$KILLCC_DIR/written`, and waits (the test kills Lake meanwhile);
#   late: it writes its output to `$KILLCC_DIR/priv`, then `$KILLCC_DIR/held`, waits, and only then copies that output
#         over its `-o` file in place, as a compiler whose Lake was killed long before would.
set -euo pipefail
D=${KILLCC_DIR:?}
out='' prev=''
for a in "$@"; do
  if [ "$prev" = -o ]; then out=$a; fi
  prev=$a
done
mode=''; [ ! -e "$D/mode" ] || mode=$(< "$D/mode")
pat=''; [ ! -e "$D/match" ] || pat=$(< "$D/match")
# shellcheck disable=SC2053 # the pattern is a glob
if [ -z "$out" ] || [ -z "$mode" ] || [ -z "$pat" ] || [[ "$(basename -- "$out")" != $pat ]]; then
  exec "$REAL_CC" "$@"
fi
rm -f "$D/mode"
release() { for _ in $(seq 2400); do [ ! -e "$D/release" ] || return 0; sleep 0.25; done; return 1; }
case $mode in
  kill)
    "$REAL_CC" "$@"
    echo "$out" > "$D/written"
    release
    ;;
  late)
    args=() prev=''
    for a in "$@"; do
      if [ "$prev" = -o ]; then args+=("$D/priv"); else args+=("$a"); fi
      prev=$a
    done
    "$REAL_CC" "${args[@]}"
    echo "$out" > "$D/held"
    release
    cp "$D/priv" "$out"
    ;;
esac
touch "$D/done"
