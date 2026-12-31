#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# An import rebuilt in the same build as its importer leaves the importer with a key and a cache entry, so the next
# build compiles nothing (LINUX-2693). T.B imports T.A and uses `a`. Build 0 has `a := 1`, build 1 `a := 2`, and build 2
# `a := 1` again with a comment added at the end: A's source hash is new, so A compiles, to the bytes build 0 put in
# Lake's cache, which are not the file in the build directory. B gets a comment too, so that it compiles (otherwise the
# cache holds its outputs for build 0's inputs). Lake then makes the build directory's `.olean` a link to the cache's
# entry, which holds the same bytes. B's key must hold the identity of the file B's compile opened: on 030a9ad1f229
# the artifact Lake recorded for an import kept the identity of the file it hashed, which the link had replaced, so B's
# compile was logged as reading 'A.olean, which is not the file its key holds', B got no cache entry, and the next
# build compiled it again.
#
# Rows: the artifact cache on, and on with its artifacts restored into the build directory (LAKE_RESTORE_ARTIFACTS,
# where an artifact's path is the build directory's file). Each row is SETTLED when build 2 logs no such read, a tree
# with the same sources and the same cache restores B instead of compiling it, and a third build of the tree compiles
# nothing; NOT SETTLED otherwise; INVALID if A or B did not compile in build 2 or A's `.olean` there is not build 0's
# bytes.
#
# Row `copy`: the cache on another file system (/dev/shm), where Lake restores an artifact as a copy, since a hard
# link fails. A second tree with the same cache and another B restores A as a copy and compiles B; B must log no such
# read, and the tree's next build must compile nothing (before, a copy had no identity, so each importer compiled at
# every build). SKIPPED where /dev/shm is not another writable file system; INVALID if A was not restored as a copy.

source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

write_a2() {  # write_a2 TREE VALUE [TAIL]
  printf '/-! The import that is rebuilt. -/\ndef a : Nat := %s\n%s' "$2" "${3:-}" > "$1/T/A.lean"
}
make_tree() {
  make_pkg "$1"
  write_a2 "$1" 1
  printf 'import T.A\n/-! An importer of `a`. -/\ndef b : Nat := a + 1\n#eval s!"B a={a}"\n' > "$1/T/B.lean"
}

# seen FILE PATTERN: the matches of PATTERN in FILE, on one line (none is no error under `set -euo pipefail`)
seen() { { grep -oE "$2" "$1" || true; } | tr '\n' ' '; }

results=()
row() {  # row CACHE(on|restore)
  local name="cache-$1" tree="$W/cache-$1" status detail
  export LAKE_CACHE_DIR="$tree.cache" LAKE_ARTIFACT_CACHE=true
  unset LAKE_RESTORE_ARTIFACTS
  if [ "$1" = restore ]; then export LAKE_RESTORE_ARTIFACTS=true; fi
  make_tree "$tree"
  build_at "$name-0" "$tree" T.B || true
  cp "$tree/$OUT/A.olean" "$W/$name.A0.olean"
  write_a2 "$tree" 2
  build_at "$name-1" "$tree" T.B || true
  write_a2 "$tree" 1 $'-- rebuilt\n'
  printf -- '-- rebuilt\n' >> "$tree/T/B.lean"
  build_at "$name-2" "$tree" -v T.B || true
  # a tree with build 2's sources and the same cache: B must be restored, not compiled
  make_tree "$tree.fresh"
  cp "$tree/T/A.lean" "$tree/T/B.lean" "$tree.fresh/T/"
  build_at "$name-fresh" "$tree.fresh" -v T.B || true
  build_at "$name-3" "$tree" -v T.B || true
  local bad
  bad=$(grep -h 'which is not the file its key holds' "$W/$name-2.out" || true)
  if ! grep -q 'Built T\.A' "$W/$name-2.out" || ! grep -q 'Built T\.B' "$W/$name-2.out" ||
      ! cmp -s "$tree/$OUT/A.olean" "$W/$name.A0.olean"; then
    status=INVALID
    detail="build 2: $(seen "$W/$name-2.out" '[A-Za-z]+ T\.[AB]\b')"
    detail+="; A.olean is build 0's: $(cmp -s "$tree/$OUT/A.olean" "$W/$name.A0.olean" && echo yes || echo no)"
  elif [ -n "$bad" ] || grep -q 'Built T\.' "$W/$name-3.out" || grep -q 'Built T\.B' "$W/$name-fresh.out"; then
    status="NOT SETTLED"
    detail="${bad:-no identity message}; fresh tree: $(seen "$W/$name-fresh.out" '[A-Za-z]+ T\.B\b')"
    detail+="; build 3: $(seen "$W/$name-3.out" 'Built T\.[A-Za-z]+')"
  else
    status=SETTLED
    detail="fresh tree: $(seen "$W/$name-fresh.out" '[A-Za-z]+ T\.B\b'); build 3 compiled nothing"
  fi
  echo "LAYER1-RESULT[$name]: $status: $detail"
  results+=("$name=$status")
}

copy_row() {
  local name=copy tree="$W/copy" shm status detail bad
  shm=$(mktemp -d /dev/shm/lake-test-rebuilt-XXXXXX 2>/dev/null) || shm=
  if [ -z "$shm" ] || [ "$(stat -c %d "$shm")" = "$(stat -c %d "$W")" ]; then
    [ -z "$shm" ] || rm -rf "$shm"
    echo "LAYER1-RESULT[$name]: SKIPPED"
    echo "SKIPPED: row $name: /dev/shm is not another writable file system"
    results+=("$name=SKIPPED")
    return
  fi
  export LAKE_CACHE_DIR="$shm/cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  make_tree "$tree"
  build_at "$name-0" "$tree" T.B || true
  make_tree "$tree.second"
  printf 'import T.A\n/-! Another importer of `a`. -/\ndef b : Nat := a + 2\n' > "$tree.second/T/B.lean"
  build_at "$name-1" "$tree.second" -v T.B || true
  build_at "$name-2" "$tree.second" -v T.B || true
  rm -rf "$shm"
  bad=$(grep -h 'which is not the file its key holds' "$W/$name-1.out" || true)
  if ! grep -q 'copying from cache instead' "$W/$name-1.out" || ! grep -q 'Built T\.B' "$W/$name-1.out"; then
    status=INVALID
    detail="second tree: $(seen "$W/$name-1.out" '[A-Za-z]+ T\.[AB]\b'); copied: \
$(seen "$W/$name-1.out" 'copying from cache instead')"
  elif [ -n "$bad" ] || grep -q 'Built T\.' "$W/$name-2.out"; then
    status="NOT SETTLED"
    detail="${bad:-no identity message}; next build: $(seen "$W/$name-2.out" 'Built T\.[A-Za-z]+')"
  else
    status=SETTLED
    detail="A restored as a copy, B compiled, next build compiled nothing"
  fi
  echo "LAYER1-RESULT[$name]: $status: $detail"
  results+=("$name=$status")
}

for cache in on restore; do row "$cache"; done
copy_row
echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
for r in "${results[@]}"; do
  case "${r#*=}" in SETTLED | SKIPPED) ;; *) exit 1 ;; esac
done
