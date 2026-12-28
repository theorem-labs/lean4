#!/usr/bin/env bash
source ../common.sh

# Lake reads lakefile.lean once (A29, LINUX-2693): the configuration that it elaborates and the hash that the
# configuration's trace records come from the same bytes. Lake is paused at its second opening of lakefile.lean for
# reading (PauseAtOpen.c), and the file goes from v1 to v2 meanwhile; then the file goes back to v1. A Lake that hashes
# one read and elaborates another has saved v2's configuration under v1's hash, and the next build with v1 reuses it:
# it builds v2's library. The first build may fail ("modified during the build"); the second must build v1's library.
# PAUSE_AT (default 2) names the opening to pause at.

if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the pause between two reads of lakefile.lean requires LD_PRELOAD"
  exit 0
fi

HERE=$PWD
W="$HERE/work"
rm -rf "$W" && mkdir -p "$W"
test_cmd cc -shared -fPIC -o "$W/pause-at-open.so" PauseAtOpen.c -ldl

T="$W/tree"
mkdir -p "$T"
config() { printf 'import Lake\nopen Lake DSL\n\npackage probe\n\n@[default_target]\nlean_lib %s\n' "$1" > "$T/lakefile.lean"; }
echo 'def v1 : Nat := 1' > "$T/V1.lean"
echo 'def v2 : Nat := 2' > "$T/V2.lean"
config V1

rc=0
PAUSE_IN=lakefile.lean PAUSE_AT=${PAUSE_AT:-2} PAUSE_MARK="$W/paused" GO_MARK="$W/go" PAUSE_LOG="$W/opens.log" \
  LD_PRELOAD="$W/pause-at-open.so" "$LAKE" -d "$T" build > "$W/first.log" 2>&1 &
pid=$!
for _ in $(seq 600); do
  [ -e "$W/paused" ] && break
  kill -0 "$pid" 2> /dev/null || break
  sleep 0.1
done
if [ ! -e "$W/paused" ]; then
  wait "$pid" || true
  cat "$W/first.log"
  echo "FAILURE (UNKNOWN): Lake did not open lakefile.lean ${PAUSE_AT:-2} times; its openings:"
  cat "$W/opens.log" 2> /dev/null || echo "  none"
  exit 1
fi
config V2
touch "$W/go"
wait "$pid" || rc=$?
cat "$W/first.log"
echo "first build: exit $rc; Lake's openings of lakefile.lean:"
cat "$W/opens.log"

config V1
rm -rf "$T/.lake/build"
if ! "$LAKE" -d "$T" build > "$W/second.log" 2>&1; then
  cat "$W/second.log"
  echo "FAILURE: the build with v1's lakefile failed"
  exit 1
fi
cat "$W/second.log"
if [ -e "$T/.lake/build/lib/lean/V2.olean" ]; then
  echo "FAILURE: the build with v1's lakefile took v2's configuration: it built V2"
  exit 1
fi
test_exp -e "$T/.lake/build/lib/lean/V1.olean"
echo "ROW configReadOnce ok"
