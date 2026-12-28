#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

./clean.sh
source ../remoteExec/usage-cutoff.sh

# A fetch of a module's output that the build service holds puts it in place only in a hold of the module's publication
# lock, and only while the module's trace still has the record that it fetched for (item 38 of LINUX-2693's r24.1 /
# r25.9 comparison; `Module.publishFetched`). It fetches to a private name, checks the bytes there, and puts them in
# place after that (`LAKE_TEST_HOLD_OUTPUT`, the step `<file name>.fetch`, holds it in between). Each row prints
# `ROW NAME ok:` or `ROW NAME BAD:` with its facts, or `ROW NAME INVALID:` when a build did not reach what the row
# starts from. The rows:
# - fetch-replaced: two workspaces require the package (`two_workspaces`). The first one fetches `T.A`'s `.olean`
#   (`+T.A:olean`, lazily) and is held after its check; `T.A` changes, and the second one compiles it on the service,
#   lazily, so that its trace has another record and no `.olean` is in place. The first one must fail and say why, and
#   put nothing: `olean=absent`. Without the comparison it puts the old bytes beside the new trace (`olean=other`).
# - fetch-replaced-present: the same, but the second build fetches its `.olean` (not lazily), which must stay
#   (`olean=match`).
# - fetch-untraced: the first build has no trace of `T.A`'s outputs (`LAKE_TEST_RETRACE_FAIL`), and is held before it
#   looks for the `.olean` that it is to give (the step `T.A.read`). `T.A` changes, and the second build compiles it
#   lazily: its trace is in place and its `.olean` is not. The first one must fail and say why, and put nothing.
#   `untraced=yes`: no trace was in place while the first build was held.
# - pack-during-fetch: one build fetches `T.A`'s `.olean` and packs its archive (`+T.A:ltar`), whose fetch runs under
#   `T.A`'s publication lock. The fetch for the `.olean` is held after its check, holding its claim; the pack's fetch
#   comes while it is held (the hook writes `<dir>/A.olean.fetch.locked`: `locked=yes`) and must fetch its own copy,
#   not wait for that claim, whose fetch waits for the pack's lock. Then the held fetch goes on. The build must end
#   within 300 s, else it is killed (`build=deadlock`).

export PYTHONDONTWRITEBYTECODE=1 LAKE_USAGE_CUTOFF=0
unset LAKE_REMOTE_EXEC_LAZY LAKE_TEST_HOLD_OUTPUT
CHECKS="$HERE/../remoteExec"

# olean_state TREE: how `T.A`'s `.olean` in TREE stands to the record of `T.A`'s trace: `absent` (no file and no
# `.hash` file), `stalehash` (no file, but a `.hash` file), `match` (the record's bytes), `other`, or `notrace`
olean_state() {
  PYTHONPATH="$CHECKS" "$PYTHON" - "$1" <<'PY'
import sys
from pathlib import Path
from lazy_check import trace, local_path
from usage_records import digest
tree = sys.argv[1]
try:
    want = trace(tree, 'T.A')['remote']['outputs']['olean']['digest']
except Exception:
    print('notrace')
    sys.exit()
path = local_path(tree, 'T.A', 'olean')
if not path.exists():
    print('stalehash' if Path(f'{path}.hash').exists() else 'absent')
else:
    print('match' if digest(path.read_bytes()) == want else 'other')
PY
}

rows_bad=0
row() {  # row NAME WANT GOT
  if [ "$3" = "$2" ]; then echo "ROW $1 ok: $3"; else echo "ROW $1 BAD: $3 (want $2)"; rows_bad=1; fi
}
invalid() {  # invalid NAME WHY
  echo "ROW $1 INVALID: $2"; rows_bad=1
}

# fetch_race NAME LAZY WANT: the row NAME, whose second build runs with LAKE_REMOTE_EXEC_LAZY=LAZY
fetch_race() {
  local name=$1 lazy=$2 want=$3 tree="$W/$1" hold="$W/$1.hold" pid first=ok said=no
  echo "# ROW $name"
  make_pkg "$tree"
  write_a "$tree" 1
  two_workspaces "$tree" cutoff
  export LAKE_CACHE_DIR="$W/$name.cache"
  if ! LAKE_REMOTE_EXEC_LAZY=1 remote_build "$name-seed" "$tree.one" +T.A; then
    invalid "$name" "the lazy build before the two failed"; return
  fi
  if [ "$(olean_state "$tree")" != absent ]; then invalid "$name" "the lazy build fetched T.A's .olean"; return; fi
  mkdir -p "$hold"
  : > "$hold/A.olean.fetch.hold"
  LAKE_TEST_HOLD_OUTPUT="$hold" LAKE_REMOTE_EXEC_LAZY=1 remote_build "$name-first" "$tree.one" +T.A:olean &
  pid=$!
  if ! await_marker "$hold/A.olean.fetch.started" "$pid"; then
    : > "$hold/A.olean.fetch.go"
    wait "$pid" || true
    invalid "$name" "the first build was not held in its fetch"; return
  fi
  write_a "$tree" 2
  if ! LAKE_REMOTE_EXEC_LAZY=$lazy remote_build "$name-second" "$tree.two" +T.A; then
    : > "$hold/A.olean.fetch.go"
    wait "$pid" || true
    invalid "$name" "the second build failed"; return
  fi
  : > "$hold/A.olean.fetch.go"
  wait "$pid" || first=failed
  if grep -qF 'its service record changed while Lake was fetching its outputs' "$W/$name-first.out"; then said=yes; fi
  row "$name" "$want" "first=$first said=$said olean=$(olean_state "$tree")"
}
fetch_untraced() {
  local name=fetch-untraced tree="$W/fetch-untraced" hold="$W/fetch-untraced.hold" pid first=ok said=no untraced=no
  echo "# ROW $name"
  make_pkg "$tree"
  write_a "$tree" 1
  two_workspaces "$tree" cutoff
  export LAKE_CACHE_DIR="$W/$name.cache"
  mkdir -p "$hold"
  : > "$hold/T.A.read.hold"
  LAKE_TEST_RETRACE_FAIL=T.A LAKE_TEST_HOLD_OUTPUT="$hold" LAKE_REMOTE_EXEC_LAZY=1 \
    remote_build "$name-first" "$tree.one" +T.A:olean &
  pid=$!
  if ! await_marker "$hold/T.A.read.started" "$pid"; then
    : > "$hold/T.A.read.go"
    wait "$pid" || true
    invalid "$name" "the first build was not held before its fetch"; return
  fi
  if [ "$(olean_state "$tree")" = notrace ]; then untraced=yes; fi
  write_a "$tree" 2
  if ! LAKE_REMOTE_EXEC_LAZY=1 remote_build "$name-second" "$tree.two" +T.A; then
    : > "$hold/T.A.read.go"
    wait "$pid" || true
    invalid "$name" "the second build failed"; return
  fi
  if [ "$(olean_state "$tree")" != absent ]; then
    : > "$hold/T.A.read.go"
    wait "$pid" || true
    invalid "$name" "the second build left no trace, or fetched T.A's .olean"; return
  fi
  : > "$hold/T.A.read.go"
  wait "$pid" || first=failed
  if grep -qF 'its service record changed while Lake was fetching its outputs' "$W/$name-first.out"; then said=yes; fi
  row "$name" "untraced=yes first=failed said=yes olean=absent" \
    "untraced=$untraced first=$first said=$said olean=$(olean_state "$tree")"
}

fetch_race fetch-replaced 1 "first=failed said=yes olean=absent"
fetch_race fetch-replaced-present 0 "first=failed said=yes olean=match"
fetch_untraced

pack_during_fetch() {
  local name=pack-during-fetch tree="$W/pack-during-fetch" hold="$W/pack-during-fetch.hold" pid i build locked=no
  echo "# ROW $name"
  make_pkg "$tree"
  write_a "$tree" 1
  export LAKE_CACHE_DIR="$W/$name.cache"
  if ! LAKE_REMOTE_EXEC_LAZY=1 remote_build "$name-seed" "$tree" +T.A; then
    invalid "$name" "the lazy build before it failed"; return
  fi
  if [ "$(olean_state "$tree")" != absent ]; then invalid "$name" "the lazy build fetched T.A's .olean"; return; fi
  mkdir -p "$hold"
  : > "$hold/A.olean.fetch.hold"
  LAKE_TEST_HOLD_OUTPUT="$hold" LAKE_REMOTE_EXEC_LAZY=1 remote_build "$name" "$tree" +T.A:olean +T.A:ltar &
  pid=$!
  for ((i = 0; i < 3000; i++)); do
    if [ -e "$hold/A.olean.fetch.locked" ] || ! kill -0 "$pid" 2> /dev/null; then break; fi
    sleep 0.1
  done
  if [ -e "$hold/A.olean.fetch.locked" ]; then locked=yes; fi
  : > "$hold/A.olean.fetch.go"
  for ((i = 0; i < 3000; i++)); do
    if ! kill -0 "$pid" 2> /dev/null; then break; fi
    sleep 0.1
  done
  if kill -0 "$pid" 2> /dev/null; then
    pkill -KILL -f -- "-d $tree build" || true
    wait "$pid" || true
    build=deadlock
  elif wait "$pid"; then build=ok
  else build=failed
  fi
  if [ ! -e "$hold/A.olean.fetch.started" ]; then invalid "$name" "the fetch was not held"; return; fi
  row "$name" "build=ok locked=yes" "build=$build locked=$locked"
}
pack_during_fetch

if [ "$rows_bad" != 0 ]; then echo "FAILURE: a row above is BAD or INVALID"; exit 1; fi
echo "the rows hold"
