#!/usr/bin/env bash
# What the nativeShared rows' C compiler, linker and archiver `work/hold-tool` (see test.sh) runs: `$REAL_AR` for an
# archive (first argument `rcs`), else `$REAL_CC`. The output of a command is the argument after `-o`, or the archive
# after `rcs` (and `--thin`). One command whose output's name matches the glob in `$HOLD_DIR/match` while
# `$HOLD_DIR/mode` holds `before` or `around` (the command removes that file) is held before the tool runs, so before it
# reads any input: it writes its output's path to `$HOLD_DIR/held`, waits until `$HOLD_DIR/release` exists (at most 10
# minutes), then runs the tool and writes `$HOLD_DIR/done`. With `around` it is held again after the tool, before Lake
# sees it end: it writes `$HOLD_DIR/ran` and waits until `$HOLD_DIR/after-go` exists. Every other command runs the tool
# at once.
set -euo pipefail
D=${HOLD_DIR:?}
out='' prev=''
for a in "$@"; do
  if [ "$prev" = -o ]; then out=$a; fi
  prev=$a
done
if [ "${1:-}" = rcs ]; then
  real=$REAL_AR
  if [ "${2:-}" = --thin ]; then out=${3:-}; else out=${2:-}; fi
else
  real=$REAL_CC
fi
# A check that must restore from the cache (`$HOLD_DIR/nocompile`, obj-map) makes no output: a compile or archive fails
# and says so. Lake's probes of the compiler's identity (no output, or `-###`, which runs nothing) still run
if [ -e "$D/nocompile" ] && [ -n "$out" ] && ! grep -qx -- '-###' < <(printf '%s\n' "$@"); then
  echo "hold-tool.sh: no compile while $D/nocompile exists ($out)" >&2; exit 1
fi
# Churn (link-churn): a command whose output's name matches the glob in `$HOLD_DIR/churn-match` appends its output to
# `$HOLD_DIR/churn-runs` and runs the tool; then, while the count in `$HOLD_DIR/churn` is above 0, it lowers the count and
# makes and removes a hard link to the file that `$HOLD_DIR/churn-file` names, as another tree's restore from the same
# cache does: that file's status-change time changes during the link, and nothing else of it
if [ -n "$out" ] && [ -e "$D/churn-match" ] && [[ "$(basename -- "$out")" == $(< "$D/churn-match") ]]; then
  echo "$out" >> "$D/churn-runs"
  rc=0
  "$real" "$@" || rc=$?
  n=$(< "$D/churn")
  if [ "$n" -gt 0 ]; then
    f=$(< "$D/churn-file")
    sleep 0.05  # past the tick of the status-change time that Lake took before the link
    ln "$f" "$f.churn" && rm "$f.churn"
    echo $((n - 1)) > "$D/churn"
  fi
  exit "$rc"
fi
mode=''; [ ! -e "$D/mode" ] || mode=$(< "$D/mode")
pat=''; [ ! -e "$D/match" ] || pat=$(< "$D/match")
# shellcheck disable=SC2053 # the pattern is a glob
if [ -z "$out" ] || { [ "$mode" != before ] && [ "$mode" != around ]; } || [ -z "$pat" ] ||
    [[ "$(basename -- "$out")" != $pat ]]; then
  exec "$real" "$@"
fi
rm -f "$D/mode"
echo "$out" > "$D/held"
for _ in $(seq 2400); do [ ! -e "$D/release" ] || break; sleep 0.25; done
rc=0
"$real" "$@" || rc=$?
touch "$D/done"
if [ "$mode" = around ]; then
  echo "$out" > "$D/ran"
  for _ in $(seq 2400); do [ ! -e "$D/after-go" ] || break; sleep 0.25; done
fi
exit "$rc"
