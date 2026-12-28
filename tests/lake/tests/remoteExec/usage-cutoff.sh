# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Shared fixtures for remoteExecUsage*.
HERE=$PWD
W="$HERE/work"
OUT=.lake/build/lib/lean/T
PYTHON=${PYTHON:-python3}
mkdir -p "$W/tmp"
export TMPDIR="$W/tmp"
LAKE_REMOTE_EXEC_SYSROOT=$(lean --print-prefix)
export LAKE_REMOTE_EXEC_SYSROOT
export LAKE_REMOTE_EXEC_FALLBACK=fail FAKE_CAS="$W/cas"
export LAKE_CACHE_DIR="$W/cache" LAKE_ARTIFACT_CACHE=false
export LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:0000000000000000000000000000000000000000000000000000000000000001
unset LAKE_REMOTE_EXEC LAKE_REMOTE_EXEC_LOG LAKE_REMOTE_EXEC_SKIP_CACHE LAKE_RESTORE_ARTIFACTS LAKE_USAGE_DECISIONS
unset LAKE_REMOTE_CACHE LAKE_REMOTE_CACHE_QUEUE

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

prepare_restore_cutoff() {
  case ${RESTORE_TEST_CUTOFF:-} in
    0) usage_cutoff_off "$1" ;;
    1)
      local store
      store=$(usage_store "$1") || return
      # No control yet, or the enabled one that Lake makes with a store's identity
      test_cmd "$PYTHON" -c 'import json, os, sys
path = sys.argv[1]
assert not os.path.islink(path), f"{path}: a link"
if os.path.exists(path):
    control = json.load(open(path))
    assert control["enabled"] is True and control.get("store"), control' "$store/ctl/cutoff"
      ;;
    '') ;;
    *) printf 'Invalid restore fixture cutoff: %s\n' "$RESTORE_TEST_CUTOFF" >&2; return 2 ;;
  esac
}

check_restore_cutoff() (
  local label="cutoff-control-c$RESTORE_TEST_CUTOFF"
  local tree="$W/$label"
  unset LAKE_REMOTE_EXEC LAKE_REMOTE_CACHE
  export LAKE_CACHE_DIR="$tree.cache"
  make_chain "$tree"
  build_at "$label-seed" "$tree" T.B
  unused_edit "$tree"
  build_at "$label-edit" "$tree" -v T.B
  case $RESTORE_TEST_CUTOFF in
    0) test_cmd usage_compiled "$(decisions "$label-edit")" T.B cutoff-disabled ;;
    1) test_cmd usage_kept "$(decisions "$label-edit")" T.B ;;
  esac
)

# keeps_off FILE...: the output FILE... of a service build under `LAKE_USAGE_KEEP=off` says so in its summary, which
# counts no kept module. Without that check a row that turns keeps off can pass on a build that kept its modules. An
# output with no summary fails too: nothing then shows that Lake read the switch. Any other build passes.
keeps_off() {
  if [ "${LAKE_USAGE_KEEP:-}" != off ] || [ -z "${LAKE_REMOTE_EXEC:-}" ]; then return 0; fi
  cat -- "$@" | awk '
    /^lake: usage: / {
      n++
      if ($0 !~ / 0 kept(, [0-9]+ promoted)?; LAKE_USAGE_KEEP=off$/) {
        print "FAILURE: a build with LAKE_USAGE_KEEP=off kept a module, or did not read the switch: " $0; bad = 1
      }
    }
    END {
      if (!n) { print "UNKNOWN: a build with LAKE_USAGE_KEEP=off printed no summary"; bad = 1 }
      exit bad
    }'
}

# require_keeps_off FILE...: `keeps_off`, and when it refuses, the suite fails at its end, whatever the row makes of the
# build's exit code: some rows want a build that fails, others only compare two exit codes
KEEPS_OFF_REFUSED="$W/keeps-off.refused"
require_keeps_off() {
  keeps_off "$@" || { echo "$*" >> "$KEEPS_OFF_REFUSED"; return 1; }
}
end_keeps_off() {
  local status=$?
  if [ -e "$KEEPS_OFF_REFUSED" ]; then
    echo "FAILURE: \`keeps_off\` refused the output of a build:"; cat "$KEEPS_OFF_REFUSED"
    [ "$status" != 0 ] || status=97
  fi
  exit "$status"
}
trap end_keeps_off EXIT

# The label gives each build its own fake requests, outcome log, decision records (`$W/LABEL.decisions.jsonl`) and
# combined terminal output. A build that succeeds but fails `keeps_off` gives 97.
build_at() {
  local label=$1 tree=$2 status=0
  shift 2
  if [ -n "${RESTORE_TEST_CUTOFF:-}" ]; then
    prepare_restore_cutoff "$tree" || return
  fi
  echo '$' "$LAKE" -d "$tree" build "$@"
  LAKE_USAGE_DECISIONS="$W/$label.decisions.jsonl" "$LAKE" -d "$tree" build "$@" > "$W/$label.out" 2>&1 || status=$?
  cat "$W/$label.out"
  case " $* " in
    *' -q '* | *' --quiet '*) ;;
    *) if [ "$status" = 0 ]; then require_keeps_off "$W/$label.out" || status=97; fi ;;
  esac
  return "$status"
}

# decisions LABEL: the decision records of the build LABEL (`build_at`), for `usage_kept` and `usage_compiled`.
decisions() { printf '%s\n' "$W/$1.decisions.jsonl"; }

remote_build() (
  lake_test_reclient "$W" || return
  LAKE_REMOTE_EXEC=grpc://fake:1 FAKE_LOG="$W/$1.requests" LAKE_REMOTE_EXEC_LOG="$W/$1.jsonl" \
    build_at "$@"
)

# hold_probe NAME: a line of Lean that holds the compile of the module it is in while the build sets
# `LAKE_TEST_HOLD_AFTER=lake-test-hold-NAME=GATE` and GATE does not exist, as `hold_eval` (../common.sh) does, keeping
# the module's key on the build service too: it looks for `lake-test-hold-NAME` in the toolchain's `bin` by its path, a
# lookup under the toolchain that finds nothing, which the key holds on both routes. `hold_eval` finds that directory
# through `IO.appPath`, whose observation of `bin/lean` leaves a service compile with no key
# (`Lake.toolchainVerdict`).
hold_probe() {
  printf '#eval show IO Unit from do discard (System.FilePath.pathExists r#"%s/bin/lake-test-hold-%s"#)\n' \
    "$LAKE_REMOTE_EXEC_SYSROOT" "$1"
}

# await_marker PATH PID, or await_marker PID LABEL COMMAND ARGS... for a condition in the build's log, for at most
# 300 s while the build runs: a Job running many suites at once can take tens of seconds to compile a fixture module.
await_marker() {
  local pid label=
  if [ "$#" = 2 ]; then
    pid=$2
    set -- test -e "$1"
  else
    pid=$1 label=$2
    shift 2
  fi
  for _ in $(seq 1 3000); do
    if "$@" 2>/dev/null; then return; fi
    kill -0 "$pid" 2>/dev/null || break
    sleep 0.1
  done
  if [ -n "$label" ]; then cat "$W/$label.out"; fi
  echo "Timed out waiting for: $*" >&2
  return 1
}

# run_targets LABEL [all]: the targets of the build LABEL's `run` requests, without the probe of the service's runtime,
# which each build sends once and which is no module's (with `all`, that one too)
run_targets() {
  "$PYTHON" - "$W/$1.requests" "${2:-}" <<'PY'
import json, sys
for row in map(json.loads, open(sys.argv[1])):
    if row.get('method') == 'run' and (sys.argv[2] == 'all' or row['params']['target'] != 'lean-runtime-probe'):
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

# record_exts: the question records that the compiles of this suite's builds leave beside their outputs. A build writes the
# question trace only with `LAKE_USAGE_FULL_TRACE=1`, which `common.sh` sets and an ordinary build does not
record_exts() { if [ "${LAKE_USAGE_FULL_TRACE:-}" = 1 ]; then echo qcontrib qtrace; else echo qcontrib; fi; }

# collect_record_parts TREE DEST MOD[:KIND]...: copies each module's records (`record_exts`) from TREE's build directory to
# DEST/MOD.EXT, each required to be there and not empty; usage_records.py checks them. A trace nobody asked for fails.
collect_record_parts() {
  local tree=$1 dest=$2 spec mod stem ext
  shift 2
  mkdir -p "$dest"
  for spec in "$@"; do
    mod=${spec%%:*}
    stem="$tree/.lake/build/lib/lean/${mod//./\/}"
    for ext in $(record_exts); do
      test_exp -s "$stem.$ext"
      cp "$stem.$ext" "$dest/$mod.$ext"
    done
    if [ "${LAKE_USAGE_FULL_TRACE:-}" != 1 ]; then test_exp ! -e "$stem.qtrace"; fi
  done
}

# assert_no_records STEM: the module at STEM has no question trace, contribution record or command times.
assert_no_records() {
  local stem=$1 ext
  for ext in qtrace qcontrib qtimes; do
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
