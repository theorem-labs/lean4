#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

./clean.sh

# A step that changes a module's outputs or trace reads the trace again in the hold of the module's publication lock,
# and acts only while it is still the trace that it decided from (items 38-40 of LINUX-2693's r24.1 / r25.9
# comparison).
# Two workspaces require one path package (`two_workspaces`) and share its build directory. In each row the first build,
# of source 1, is held at one step (`LAKE_TEST_HOLD_OUTPUT`, `holdOutputStep`), before it takes the module's publication
# lock. The source changes, and the second build, with a Lake cache of its own and the artifact cache off, compiles
# source 2 and publishes its outputs and their trace. Then the first build goes on: the trace that it read before it was
# held is no longer the one in place. A row says which source's outputs the trace in place describes and which source's
# outputs are in place (`trace=T files=F`, by two clean builds; `other`: none of them, or a mix), and they must be the
# same. `first` says whether the first build ended well; it may fail (its source changed), but leave no mix. A row whose
# first build was not held at its step, or whose second build did not publish, is INVALID. The rows, by step:
# - restore (39): `Solo`'s `.olean` is gone and Lake's cache holds its input's outputs: the first build restores them
#   (`fetchFromCache?`), and is held after it found the entry.
# - recache (40a): the outputs are in place and up to date, and Lake's cache holds none of them (the build before ran
#   with the artifact cache off): the first build saves them to the cache (`keepOutputs?`), which can replace a file by
#   a link to its entry and removes one whose bytes differ; it is held before.
# - hash: the outputs are in place and `Solo.olean` has no `.hash` file: with the artifact cache off, the first build
#   writes one from its trace after it read the file (`Module.outputsAtRest`), and is held in between. No `.hash` of
#   other bytes may stay beside the second build's file: `hash` says which source's hash it has (`absent` is sound).

PYTHON=${PYTHON:-python3}
W="$PWD/work"
mkdir -p "$W"
unset LAKE_REMOTE_CACHE LAKE_REMOTE_CACHE_QUEUE LAKE_REMOTE_EXEC LAKE_TEST_HOLD_OUTPUT LD_PRELOAD

await() {  # await FILE TENTHS: waits until FILE exists, at most TENTHS tenths of a second
  local i
  for ((i = 0; i < $2; i++)); do
    if [ -e "$1" ]; then return 0; fi
    sleep 0.1
  done
  return 1
}
solo() {  # solo DIR STATE: the package `solo` in DIR, whose module `Solo` is in state 1 or 2
  mkdir -p "$1"
  printf 'name = "solo"\ndefaultTargets = ["Solo"]\n[[lean_lib]]\nname = "Solo"\n' > "$1/lakefile.toml"
  printf 'def Solo.x : Nat := 1\n' > "$1/Solo.lean"
  if [ "$2" = 2 ]; then printf 'def Solo.y : Nat := 2\n' >> "$1/Solo.lean"; fi
  if [ ! -d "$1.one" ]; then two_workspaces "$1" solo; fi
}
names_of() {  # names_of TREE: the `.olean` and `.ilean` that the trace of `Solo` in TREE describes
  "$PYTHON" -c '
import json, sys
o = json.load(open(sys.argv[1]))["outputs"]
print(o["o"][0] if isinstance(o["o"], list) else o["o"], o["i"])' "$1/.lake/build/lib/lean/Solo.trace"
}
sums_of() {  # sums_of TREE: the SHA-256 of each output of `Solo` in TREE that a later compile or link reads
  (cd "$1/.lake/build" && sha256sum lib/lean/Solo.olean lib/lean/Solo.ilean ir/Solo.c)
}

for state in 1 2; do  # what a build of each source gives in a tree and with a cache of its own
  solo "$W/clean-$state" "$state"
  LAKE_CACHE_DIR="$W/clean-$state.cache" LAKE_ARTIFACT_CACHE=false test_run --dir "$W/clean-$state.one" build Solo
  names_of "$W/clean-$state" > "$W/clean-$state.names"
  sums_of "$W/clean-$state" > "$W/clean-$state.sums"
  cp "$W/clean-$state/.lake/build/lib/lean/Solo.olean.hash" "$W/clean-$state.hash"
done
if cmp -s "$W/clean-1.sums" "$W/clean-2.sums"; then
  echo "FAILURE: UNKNOWN: the two sources give the same outputs"; exit 1
fi

rows_bad=0
# race STEP: the row of STEP (see above)
race() {
  local step=$1 tree="$W/$1" cache="$W/$1.cache" hold="$W/$1.hold" first=ok trace=none files=other names state why=""
  local held=Solo.$1 art=true hash=absent
  echo "# ROW $step"
  solo "$tree" 1
  case $step in
    restore)
      LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true test_run --dir "$tree.one" build Solo
      rm -f "$tree/.lake/build/lib/lean/Solo.olean" ;;
    recache) LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false test_run --dir "$tree.one" build Solo ;;
    hash)
      art=false held=Solo.olean.hash
      LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false test_run --dir "$tree.one" build Solo
      rm "$tree/.lake/build/lib/lean/Solo.olean.hash" ;;
  esac
  mkdir -p "$hold" "$cache/builds" "$W/$step.cache2"
  # The two caches share the builds' commit records, as two builds with one cache do
  ln -sfn "$cache/builds" "$W/$step.cache2/builds"
  : > "$hold/$held.hold"
  echo "\$ lake --dir $tree.one build Solo (held at $step)"
  LAKE_TEST_HOLD_OUTPUT="$hold" LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=$art LAKE_RESTORE_ARTIFACTS=$art \
    "$LAKE" -v --dir "$tree.one" build Solo > "$W/$step.first.log" 2>&1 &
  local pid=$!
  if ! await "$hold/$held.started" 1200; then why="the first build was not held at $step"; fi
  solo "$tree" 2
  echo "\$ lake --dir $tree.two build Solo (the second build)"
  if ! LAKE_CACHE_DIR="$W/$step.cache2" LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false \
      "$LAKE" -v --dir "$tree.two" build Solo > "$W/$step.second.log" 2>&1; then
    why=${why:-"the second build failed"}
  fi
  if [ -z "$why" ] && [ "$(names_of "$tree")" != "$(cat "$W/clean-2.names")" ]; then
    why="the second build did not publish the outputs of source 2"
  fi
  : > "$hold/$held.go"
  wait "$pid" || first=failed
  echo "--- the first build"
  cat "$W/$step.first.log"
  echo "--- the second build"
  cat "$W/$step.second.log"
  if grep -qF 'waiting for another Lake process building this workspace' "$W/$step.second.log"; then
    why=${why:-"the second build waited for the build lock of a workspace"}
  fi
  if [ -n "$why" ]; then echo "ROW $step INVALID: $why"; rows_bad=1; return; fi
  names=$(names_of "$tree" 2> /dev/null) || names=""
  for state in 1 2; do
    if [ "$names" = "$(cat "$W/clean-$state.names")" ]; then trace=$state; fi
    if sums_of "$tree" 2> /dev/null | cmp -s - "$W/clean-$state.sums"; then files=$state; fi
  done
  if [ -e "$tree/.lake/build/lib/lean/Solo.olean.hash" ]; then
    hash=other
    for state in 1 2; do
      if cmp -s "$tree/.lake/build/lib/lean/Solo.olean.hash" "$W/clean-$state.hash"; then hash=$state; fi
    done
  fi
  if [ "$trace" = "$files" ] && [ "$trace" != none ] && { [ "$hash" = "$files" ] || [ "$hash" = absent ]; }; then
    echo "ROW $step ok: first=$first trace=$trace files=$files hash=$hash"
  else
    echo "ROW $step BAD: first=$first trace=$trace files=$files hash=$hash (want the trace and the hash of the files)"
    rows_bad=1
  fi
}
race restore
race recache
race hash

if [ "$rows_bad" != 0 ]; then echo "FAILURE: a row above is BAD or INVALID"; exit 1; fi
echo "the rows hold"
