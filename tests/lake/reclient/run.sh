#!/usr/bin/env bash
set -euo pipefail

here=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
fixture=$(realpath "${1:?pass the agent-infra compile fixture directory}")
reclient=$(realpath "${2:?pass the reclient binary directory}")
shift 2

if [[ ! ${RECLIENT_REPROXY_SHA256:-} =~ ^[0-9a-f]{64}$ ]]; then
  printf '%s\n' 'Set RECLIENT_REPROXY_SHA256 to the pinned 64-digit lowercase reproxy SHA-256.' >&2
  exit 2
fi

lean="${LEAN_BIN:-}"
if [[ -z $lean ]]; then
  lean="$(lean --print-prefix)/bin/lean"
fi
root=$(dirname -- "$here")
lake_under_test="${LAKE_RECLIENT_TEST_LAKE:-}"
if [[ -n $lake_under_test ]]; then
  if [[ $lake_under_test != /* || ! -f $lake_under_test || ! -x $lake_under_test ]]; then
    printf 'LAKE_RECLIENT_TEST_LAKE must name an executable file by absolute path: %s\n' "$lake_under_test" >&2
    exit 2
  fi
fi
lake_env=(LAKE_HOME="${LAKE_HOME:-$root}")
if [[ -n $lake_under_test && -z ${LAKE_HOME:-} ]]; then
  lake_env=(-u LAKE_HOME)
fi
drivers=(checkReclientFixture:CheckFixture checkReclientLog:CheckReclientLog
  promotionGeneration:PromotionGeneration cacheSiblingChecks:CacheSiblingChecks untracedRetrace:UntracedRetrace)
if [[ -n ${LAKE_RECLIENT_TEST_BIN_DIR:-} ]]; then
  bin=$(realpath "$LAKE_RECLIENT_TEST_BIN_DIR")
elif [[ -n $lake_under_test ]]; then
  build="$here/.lake/build"
  bin="$build/bin"
  lib="$("$lean" --print-prefix)/lib/lean"
  if [[ ! -f $lib/libLake_shared.so ]]; then
    printf 'the paired Lean installation has no libLake_shared.so: %s\n' "$lib" >&2
    exit 2
  fi
  lake_env=(-u LAKE_HOME -u LAKE_OVERRIDE_LEAN -u LEAN_PATH -u LEAN_SRC_PATH)
  targets=()
  for driver in "${drivers[@]}"; do
    targets+=("+${driver#*:}:c.o.export")
  done
  env "${lake_env[@]}" -u LAKE_REMOTE_EXEC "$lake_under_test" --dir "$here" build "${targets[@]}"
  # Link to the same Lake and Lean shared libraries that the archived executable uses.
  # Export the driver's symbols for the interpreter used by the resident build fixture.
  mkdir -p "$bin"
  for driver in "${drivers[@]}"; do
    "${CC:-cc}" -o "$bin/${driver%:*}" "$build/ir/${driver#*:}.c.o.export" \
      -Wl,--export-dynamic "-Wl,-rpath,$lib" -L"$lib" -lLake_shared -lleanshared -lInit_shared
  done
else
  bin="$root/.lake/build/bin"
  targets=(lake)
  for driver in "${drivers[@]}"; do
    targets+=("${driver%:*}")
  done
  env -u LAKE_REMOTE_EXEC lake --dir "$root" build "${targets[@]}"
fi
# Route-lake checks: the stock release with the same compiler, which only a Lake-only release has, builds on the
# service through reclient, and the Lake under test must take over what it left (C_SOURCE_REFERENCE_*, src/lake/README.md).
route_lake_checks=(TestRouteLakeStockReferenceReplay)
if [[ -z ${C_SOURCE_REFERENCE_SYSROOT:-}${C_SOURCE_REFERENCE_LAKE:-}${C_SOURCE_REFERENCE_LEAN_GITHASH:-}${C_SOURCE_REFERENCE_LEAN_SHA256:-}${C_SOURCE_REFERENCE_LIBLAKE_SHA256:-} ]]; then
  for check in "${route_lake_checks[@]}"; do
    printf 'route-lake check %s: not applicable: a compiler release has no stock release with this compiler\n' "$check"
  done
fi
env "${lake_env[@]}" GOWORK=off FIXTURE="$fixture" RECLIENT_BIN="$reclient" LEAN_BIN="$lean" \
  LAKE_BIN="${lake_under_test:-$bin/lake}" \
  LAKE_TEST_TRANSPORT_DRIVER="$bin/checkReclientFixture" LAKE_TEST_LOG_DRIVER="$bin/checkReclientLog" \
  LAKE_TEST_CACHE_SIBLING_DRIVER="$bin/cacheSiblingChecks" \
  LAKE_TEST_UNTRACED_RETRACE_DRIVER="$bin/untracedRetrace" \
  LAKE_TEST_GENERATION_DRIVER="$bin/promotionGeneration" \
  go -C "$here" test -timeout=45m -count=1 -v "$@" .
