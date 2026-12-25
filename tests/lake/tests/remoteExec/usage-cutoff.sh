# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Shared fixtures for remoteExecUsage*.
HERE=$PWD
W="$HERE/work"
OUT=.lake/build/lib/lean/T
PYTHON=${PYTHON:-python3}
mkdir -p "$W/tmp"
export TMPDIR="$W/tmp"
export LAKE_REMOTE_EXEC_CLIENT="$HERE/../remoteExec/fake_lean_remote.py"
export LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:0000000000000000000000000000000000000000000000000000000000000001
LAKE_REMOTE_EXEC_SYSROOT=$(lean --print-prefix)
export LAKE_REMOTE_EXEC_SYSROOT
export LAKE_REMOTE_EXEC_FALLBACK=fail FAKE_CAS="$W/cas"
export LAKE_CACHE_DIR="$W/cache" LAKE_ARTIFACT_CACHE=false LAKE_USAGE_CUTOFF=1
unset LAKE_REMOTE_EXEC LAKE_REMOTE_EXEC_LOG LAKE_REMOTE_EXEC_SKIP_CACHE LAKE_RESTORE_ARTIFACTS
unset LAKE_USAGE_CUTOFF_KEEP LAKE_KEPT_CHECKER LAKE_KEPT_EXCLUDE LAKE_USAGE_CUTOFF_TRACE
unset LAKE_REMOTE_CACHE LAKE_REMOTE_CACHE_QUEUE LAKE_REMOTE_CACHE_ALIASES

make_pkg() {
  mkdir -p "$1/T"
  printf 'name = "%s"\n[[lean_lib]]\nname = "T"\n' "${2:-cutoff}" > "$1/lakefile.toml"
}

write_a() {
  printf '/-! The input to the cutoff fixture. -/\ndef a : Nat := %s\n' "${2:-1}" > "$1/T/A.lean"
}

unused_edit() {
  printf '\ndef unused : Nat := 0\n' >> "$1/T/A.lean"
}

make_chain() {
  make_pkg "$1"
  write_a "$1"
  cat > "$1/T/B.lean" <<'LEAN'
import T.A
/-! A user of `a` that emits a message during compilation. -/
def b : Nat := a + 1
#eval s!"B-eval-marker a={a}"
LEAN
  cat > "$1/T/C.lean" <<'LEAN'
import T.B
/-! A client of `B` that also uses `a` through the transitive import. -/
def c : Nat := b + a
LEAN
}

make_recheck() {
  make_pkg "$1"
  write_a "$1" '1 - 1'
  printf 'import T.A\n/-! A theorem that can be rechecked after a change to `a`. -/\ntheorem b : a = 0 := rfl\n' > "$1/T/B.lean"
}

# The failed kind is built separately, so its failure cannot cancel any of these compiles.
record_modules=(T.A:leaf T.B:plain M:module P:postponed)
record_failure=T.Bad:failed
record_targets=()
for spec in "${record_modules[@]}"; do
  record_targets+=("${spec%%:*}:elabArts")
done
unset spec

make_records() {
  make_pkg "$1"
  cat >> "$1/lakefile.toml" <<'TOML'

[[lean_lib]]
name = "M"

[[lean_lib]]
name = "P"
[lean_lib.leanOptions]
compiler.postponeCompile = true
TOML
  write_a "$1"
  printf 'import T.A\n/-! A plain source with a workspace import. -/\ndef b : Nat := a + 1\n' > "$1/T/B.lean"
  printf 'module\n/-! A module-system source with code generation enabled. -/\npublic def m : Nat := 2\n' > "$1/M.lean"
  printf 'module\n/-! A module-system source that defers code generation. -/\npublic def p : Nat := 3\n' > "$1/P.lean"
}

# The label gives each build its own fake requests, outcome log and combined terminal output.
build_at() {
  local label=$1 tree=$2 status=0
  shift 2
  echo '$' "$LAKE" -d "$tree" build "$@"
  "$LAKE" -d "$tree" build "$@" > "$W/$label.out" 2>&1 || status=$?
  cat "$W/$label.out"
  return "$status"
}

remote_build() {
  LAKE_REMOTE_EXEC=grpc://fake:1 FAKE_LOG="$W/$1.requests" LAKE_REMOTE_EXEC_LOG="$W/$1.jsonl" \
    build_at "$@"
}

# `lake env` prepends the tested toolchain's libraries, ahead of the reference's RUNPATH.
with_reference_lake() (
  local ref=$1 prefix=$2 root libraries loaded
  shift 2
  root=$(cd "$(dirname "$ref")/.." && pwd)
  libraries="$root/lib:$root/lib/lean"
  export LAKE="$ref" LD_LIBRARY_PATH="$libraries${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"
  if [ "$UNAME" = Darwin ]; then
    export DYLD_LIBRARY_PATH="$libraries${DYLD_LIBRARY_PATH:+:$DYLD_LIBRARY_PATH}"
  fi
  if [ "$UNAME" != Linux ] || [ -z "${C_SOURCE_REFERENCE_LAKE:-}" ]; then
    "$@"
    return
  fi
  LD_DEBUG=files LD_DEBUG_OUTPUT="$prefix" "$@"
  local -a loaders
  mapfile -t loaders < <(grep -Fl -- "initialize program: $ref" "$prefix".*)
  test_exp "${#loaders[@]}" = 1
  loaded=$(sed -n 's/.*calling init: *\(.*\/libLake_shared\.so\)$/\1/p' "${loaders[0]}")
  test_cmd cmp "$loaded" "$root/lib/lean/libLake_shared.so"
  local hash
  hash=$(sha256_of "$loaded")
  test_exp "${#hash}" = 64
  printf '%s\n' "$hash" > "$prefix.sha256"
  printf 'Loaded reference libLake %s sha256 %s\n' "$loaded" "$hash"
)

# await_marker PATH PID, or await_marker PID LABEL COMMAND ARGS... for a condition in the build's log.
await_marker() {
  local pid label=
  if [ "$#" = 2 ]; then
    pid=$2
    set -- test -e "$1"
  else
    pid=$1 label=$2
    shift 2
  fi
  for _ in $(seq 1 300); do
    if "$@" 2>/dev/null; then return; fi
    kill -0 "$pid" 2>/dev/null || break
    sleep 0.1
  done
  if [ -n "$label" ]; then cat "$W/$label.out"; fi
  echo "Timed out waiting for: $*" >&2
  return 1
}

run_targets() {
  "$PYTHON" - "$W/$1.requests" <<'PY'
import json, sys
for row in map(json.loads, open(sys.argv[1])):
    if row.get('method') == 'run':
        print(row['params']['target'])
PY
}

fake_methods() {
  "$PYTHON" - "$W/$1.requests" <<'PY'
import json, sys
for row in map(json.loads, open(sys.argv[1])):
    if 'method' in row:
        print(row['method'])
PY
}

# Keep duplicates so an exact comparison can detect them. Native jobs are counted separately.
remote_results() {
  "$PYTHON" - "$W/$1.jsonl" "${2:-}" <<'PY'
import json, pathlib, sys
path, result = pathlib.Path(sys.argv[1]), sys.argv[2]
rows = [json.loads(line) for line in path.read_text().splitlines()] if path.exists() else []
for row in sorted(rows, key=lambda r: (r['result'], r['target'])):
    if row['kind'] == 'lean' and (not result or row['result'] == result):
        print(row['result'], row['target'])
PY
}

assert_no_keep() {
  test_cmd_eq '' remote_results "$1" kept
}

dep_hash() {
  "$PYTHON" -c 'import json,sys; print(json.load(open(sys.argv[1]))["depHash"])' "$1"
}

# Read pack parts through the common test helpers, leaving the JSON checks to usage_records.py.
collect_record_parts() {
  local tree=$1 dest=$2 spec mod stem part
  shift 2
  mkdir -p "$dest"
  for spec in "$@"; do
    mod=${spec%%:*}
    stem="$tree/.lake/build/lib/lean/${mod//./\/}"
    usepack_alone "$stem"
    for part in u v; do
      usepack_part "$stem.usepack" "$part" > "$dest/$mod.$part"
      test_exp -s "$dest/$mod.$part"
    done
    if usepack_has "$stem.usepack" k; then
      usepack_part "$stem.usepack" k > "$dest/$mod.k"
      test_exp -s "$dest/$mod.k"
    fi
  done
}

assert_no_records() {
  local stem=$1 ext
  for ext in usepack usage resolved usekey usepack.hash; do
    test_exp ! -e "$stem.$ext"
  done
}

RECORD_CHECK="$HERE/../remoteExec/usage_records.py"

check_record_requests() {
  local label=$1
  shift
  test_cmd "$PYTHON" "$RECORD_CHECK" requests "$W/$label.requests" "$@"
}

# check_record_tree LABEL TREE CACHE MODE FAKE_LOG_LABEL...; use "-" for a local compile.
check_record_tree() {
  local label=$1 tree=$2 cache=$3 mode=$4 log=$5
  shift 5
  if [ "$log" != - ]; then log="$W/$log.requests"; fi
  collect_record_parts "$tree" "$W/$label.parts" "$@"
  test_cmd "$PYTHON" "$RECORD_CHECK" records "$tree" "$cache" "$W/$label.parts" "$log" "$FAKE_CAS" "$mode" "$@"
}

compare_record_trees() {
  local label=$1 tree=$2 ref_label=$3 ref_tree=$4
  shift 4
  test_cmd "$PYTHON" "$RECORD_CHECK" compare "$tree" "$W/$label.parts" "$ref_tree" "$W/$ref_label.parts" "$@"
}
