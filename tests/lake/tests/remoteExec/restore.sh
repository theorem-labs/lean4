# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Shared fixtures for remoteExecRestore*: a plain-route build pushes modules to the mock shared Lake cache of
# `../remoteCache/lib.sh`, and a service-mode build with `LAKE_REMOTE_CACHE` set restores them before it asks the fake
# service. Source it after `usage-cutoff.sh`, `usage-keep.sh` and `../remoteCache/lib.sh`.

export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
unset LAKE_REMOTE_EXEC_TIMEOUT LAKE_REMOTE_EXEC_LAZY
RESTORE_CHECK="$HERE/../remoteExec/restore_check.py"
MAPPINGS="$STORE_DIR/a0/$(remote_scope cutoff)/in"

restore_check() { test_cmd "$PYTHON" "$RESTORE_CHECK" "$@"; }

# The plain route writes to the service of `services.toml` that takes the cache token, and the restores read the same
# store through `ok`.
PUSH_SERVICE="bearer"

# push_build LABEL TREE TARGET...: the plain route builds the targets with the write-back queue on, from a Lake cache
# of its own, and `lake cache push` uploads what it compiled.
push_build() {
  local label=$1 tree=$2
  shift 2
  LAKE_CACHE_DIR="$W/$label.cache" LAKE_REMOTE_CACHE="$PUSH_SERVICE" LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" \
    LAKE_REMOTE_CACHE_QUEUE=true LAKE_REMOTE_CACHE_CLAIMS=false build_at "$label" "$tree" "$@"
  LAKE_CACHE_DIR="$W/$label.cache" LAKE_REMOTE_CACHE="$PUSH_SERVICE" LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" \
    test_run -d "$tree" cache push
}

# restore_build LABEL CACHES TREE TARGET...: a service-mode build that reads the shared cache, with the Lake cache and
# fake service store named CACHES (a fresh name gives fresh ones).
restore_build() {
  local label=$1 caches=$2
  shift 2
  LAKE_CACHE_DIR="$W/$caches.cache" FAKE_CAS="$W/$caches.cas" LAKE_REMOTE_CACHE=ok remote_build "$label" "$@"
}

# mapping_of TREE MODULE: the shared cache's mapping of MODULE for the input that its trace in TREE names.
mapping_of() {
  echo "$MAPPINGS/$(dep_hash "$1/.lake/build/lib/lean/${2//.//}.trace").json"
}

# pkg_mappings PACKAGE: the directory of the shared cache's mappings of the package PACKAGE.
pkg_mappings() { echo "${MAPPINGS%/cutoff/in}/$1/in"; }

# line_result LABEL MODULE RESULT: MODULE's line in the build's LAKE_REMOTE_EXEC_LOG has RESULT.
line_result() {
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$1.jsonl" --expect "$2:kind=lean,result=$3"
}

# use_base_lake: sets BASE_LAKE to the base Lake, the Lake of #24's merged head (sjawhar/lean4 48a92e64) without the
# restore change. RESTORE_BASE_LAKE names its executable, or RESTORE_BASE_LAKE_ARCHIVE a route Lake archive of it,
# which is laid over a copy of this toolchain whose files are symbolic links. Without either, BASE_LAKE is empty and
# the comparisons with the base Lake do not run.
use_base_lake() {
  BASE_LAKE=${RESTORE_BASE_LAKE:-}
  if [ -z "$BASE_LAKE" ] && [ -n "${RESTORE_BASE_LAKE_ARCHIVE:-}" ]; then
    mkdir -p "$W/base-toolchain" "$W/base-stage"
    cp -as "$(lean --print-prefix)/." "$W/base-toolchain/"
    zstd -dc "$RESTORE_BASE_LAKE_ARCHIVE" | tar -x -C "$W/base-stage"
    # Each file of the archive replaces the link to the toolchain's file, never writing through it
    cp -a --remove-destination "$W/base-stage/." "$W/base-toolchain/"
    for f in bin/lake lib/libLake_shared.so lib/lean/libLake_shared.so; do
      test_exp ! -L "$W/base-toolchain/$f"
      test_cmd cmp "$W/base-stage/$f" "$W/base-toolchain/$f"
    done
    BASE_LAKE="$W/base-toolchain/bin/lake"
  fi
  if [ -n "$BASE_LAKE" ]; then
    test_exp -x "$BASE_LAKE"
    echo "base Lake: $BASE_LAKE"
  elif [ "${RESTORE_REQUIRE_BASE:-0}" = 1 ]; then
    echo 'FAILURE: the base Lake is required for this run' >&2
    return 1
  else
    echo 'REFERENCE NOT RUN: the comparisons with the base Lake require RESTORE_BASE_LAKE or RESTORE_BASE_LAKE_ARCHIVE'
  fi
}

# wrap_base_lake: replaces BASE_LAKE, if set, with a script that runs it with its own libraries first. A test runs under
# the tested Lake's `lake env`, whose LD_LIBRARY_PATH names this toolchain's Lake libraries, which the dynamic loader
# takes before the base Lake's own (its RUNPATH).
wrap_base_lake() {
  [ -n "$BASE_LAKE" ] || return 0
  local root
  root=$(cd "$(dirname "$BASE_LAKE")/.." && pwd)
  cat > "$W/base-lake" <<EOF
#!/usr/bin/env bash
export LD_LIBRARY_PATH="$root/lib:$root/lib/lean\${LD_LIBRARY_PATH:+:\$LD_LIBRARY_PATH}"
exec "$BASE_LAKE" "\$@"
EOF
  chmod +x "$W/base-lake"
  BASE_LAKE="$W/base-lake"
}
