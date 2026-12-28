#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# A kept module gets a read record that Lake reads again (LINUX-2693). T.B's compile looks for a file of the toolchain
# (`bv_decide` looks for `cadical`) and reads `../data/x.txt`, a file of the workspace's `needs`; the entry of the compile
# holds a check of each. Lake takes a record whose checks are out of order as unknown. The store and the record list them
# by rooted path (`tc:` before `ws:`). When a record listed them by full path, a keep that wrote the store's order gave T.B
# a record no later build could use, wherever the workspace's path sorts before the toolchain's: T.B was then decided again
# in every build, and with the artifact cache on it got no cache mapping.
#
# The module's key holds the `needs` file, so a record has no check of it (`ModulePreSetup.unkeyedChecks`), unless the
# path in the source reaches another file: before the build that keeps T.B, the folder T becomes a link to a folder
# elsewhere, with another `data/x.txt` of the same bytes beside it (`elsewhere`). The key does not hold that file, and the
# kept T.B's record has its check.
#
# T.A gets a declaration that T.B does not use, and the next build must keep T.B. Each row, in a workspace that sorts
# before the toolchain (`before`, red without the fix) and in one that sorts after it (`after`, the control), with the
# artifact cache off and on:
#   record   the kept T.B's record is known, in order, and holds both checks, rooted (without both, the row is INVALID)
#   again    a build with no edit decides T.B no more
#   mapping  (cache on) a tree without its build directory restores T.B, and neither decides nor compiles it

source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

TC=$(lean --print-prefix)
before=$(mktemp -d "$(dirname "$TC")/0keep-reads.XXXXXX")
after=$(mktemp -d "$(dirname "$TC")/zkeep-reads.XXXXXX")
trap 'rm -rf "$before" "$after"' EXIT
[ "$(printf '%s\n' "$TC" "$after" "$before" | LC_ALL=C sort | paste -sd' ' -)" = "$before $TC $after" ] ||
  { echo "INVALID: $before, $TC and $after do not sort in this order"; exit 1; }

failed=0
check() {  # check ROW STATUS TEXT
  if [ "$2" = 0 ]; then echo "PASS $1: $3"; else echo "FAIL $1: $3"; failed=1; fi
}
# decided LABEL: the verdicts on T.B in the build LABEL, or `none`
decided() {
  { grep -h '"module":"T.B"' "$(decisions "$1")" 2> /dev/null || true; } | grep -o '"verdict":"[a-z]*"' | paste -sd' ' - | grep . || echo none
}
# record FILE: 0 a known record in order, with a check in the toolchain and one in the workspace; 1 not so; 2 INVALID
record() {
  "$PYTHON" - "$1" << 'P'
import json, sys
j = json.load(open(sys.argv[1]))
checks = [tuple(c) for c in j["checks"]]
print(json.dumps(j))
if not all(any(c[0].startswith(root) for c in checks) for root in ("tc:", "ws:")):
    sys.exit(2)
sys.exit(0 if j["known"] and checks == sorted(checks) else 1)
P
}

# elsewhere TREE: `T/../data/x.txt` reaches another file than `data/x.txt` from now on, with the same bytes
elsewhere() {
  mkdir -p "$1/far/data"
  cp "$1/data/x.txt" "$1/far/data/x.txt"
  mv "$1/T" "$1/far/T"
  ln -s far/T "$1/T"
  cmp "$1/T/../data/x.txt" "$1/data/x.txt" && [ ! "$1/T/../data/x.txt" -ef "$1/data/x.txt" ]
}

row() {  # row WHERE CACHE
  local name="$1-$2" tree="${!1}/$2" st=0 d
  export LAKE_CACHE_DIR="$W/$name.cache" LAKE_ARTIFACT_CACHE=false
  [ "$2" = off ] || export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  make_pkg "$tree"
  write_a "$tree"
  printf 'needs = ["x"]\n\n[[input_file]]\nname = "x"\npath = "data/x.txt"\n' >> "$tree/lakefile.toml"
  mkdir -p "$tree/data"
  printf one > "$tree/data/x.txt"
  cat > "$tree/T/B.lean" << 'B'
import T.A
import Std.Tactic.BVDecide
theorem mul_add (x y z : BitVec 4) : x * (y + z) = x * y + x * z := by bv_decide
def b : Nat := a + 1
def x : String := include_str "../data/x.txt"
B
  build_at "$name-1" "$tree" T.B
  elsewhere "$tree" || { echo "INVALID $name: the path in the source reaches the file that the key holds"; failed=1; return; }
  unused_edit "$tree"
  build_at "$name-2" "$tree" -v T.B
  d=$(decided "$name-2")
  [ "$d" = '"verdict":"keep"' ] || { echo "INVALID $name: the edit did not keep T.B: $d"; failed=1
    grep -h '"module":"T.B"' "$(decisions "$name-2")" | cut -c1-600; return; }
  record "$tree/$OUT/B.reads.json" || st=$?
  [ "$st" != 2 ] || { echo "INVALID $name: the record does not hold both checks"; failed=1; return; }
  check "$name record" "$st" "known, in order, with both checks"
  build_at "$name-3" "$tree" -v T.B
  d=$(decided "$name-3"); st=0; [ "$d" = none ] || st=1
  check "$name again" "$st" "a build with no edit decides T.B: $d"
  [ "$2" = on ] || return 0
  rm -rf "$tree/.lake/build"
  build_at "$name-4" "$tree" -v T.B
  d=$(decided "$name-4"); st=0; { [ "$d" = none ] && ! grep -q 'Built T\.B ' "$W/$name-4.out"; } || st=1
  check "$name mapping" "$st" "a tree without its build directory decides T.B: $d"
}

for where in before after; do
  for cache in off on; do row "$where" "$cache"; done
done
unset LAKE_RESTORE_ARTIFACTS
exit "$failed"
