#!/usr/bin/env bash
# A `bwrap` stand-in for the `challenge-*` tests: it accepts bwrap's flags, applies the ones that
# affect what the command observes, and runs the command unsandboxed. Unprivileged user namespaces
# cannot be assumed available in CI containers.
#
# Mounts and namespaces are ignored, so this provides no isolation whatsoever; `--clearenv` and
# `--setenv` are honoured, because the command's environment is what the tests exercise. The home that
# `--dir` makes in the sandbox's new `/tmp` is a new directory for each command here too: in the
# machine's own `/tmp/home`, Lake would find what an earlier run saved there, and build nothing. `lake
# comparator` reaches this only through `COMPARATOR_BWRAP`, which is the documented escape hatch, so
# it adds no new way to fake a verdict.

set -euo pipefail

# Lake spawns the sandbox through `env -i`, so this shim starts with no `PATH` and a bare `env`
# does not resolve. `/usr/bin/env` is the one location the shebang above already depends on.
ENV_BIN=/usr/bin/env

# Flags that consume one argument.
flags_with_value=(
  --chdir --tmpfs --dev --proc --symlink --file
  --uid --gid --hostname --args --bind-data --ro-bind-data
)
# Flags that consume two.
flags_with_two_values=(
  --bind --bind-try --ro-bind --ro-bind-try --dev-bind --dev-bind-try
)

is_value_flag() {
  local f="$1" vf
  for vf in "${flags_with_value[@]}"; do
    [[ "$f" == "$vf" ]] && return 0
  done
  return 1
}

is_two_value_flag() {
  local f="$1" vf
  for vf in "${flags_with_two_values[@]}"; do
    [[ "$f" == "$vf" ]] && return 0
  done
  return 1
}

# Handle subcommands / help / version like the real binary. Sorta.
case "${1:-}" in
  -h|--help)
    cat <<'EOF'
fake bwrap shim/fake/stub - ignores the sandboxing, runs your command unsandboxed

Usage: bwrap [flags] <command> [args...]

Flags are accepted; only --clearenv, --setenv, --unsetenv, --chdir and a HOME that --dir makes have any effect.
EOF
    exit 0
    ;;
  -V|--version)
    echo "XXX NOT BWRAP, FAKE SHIM XXX" >&2
    exit 0
    ;;
esac

cleared=0
env_args=()
chdir=
made=

# Parse bwrap's own flags until we hit `--` or a non-flag token.
while [[ $# -gt 0 ]]; do
  case "$1" in
    --) shift; break ;; # End of flags
    --clearenv) cleared=1; shift ;;
    --setenv) env_args+=("$2=$3"); shift 3 ;;
    --unsetenv) env_args+=(--unset="$2"); shift 2 ;;
    --chdir) chdir="$2"; shift 2 ;;
    --dir) made="$2"; shift 2 ;;
    -*)
      # Drop one more argument per value the flag takes, then the flag itself
      is_two_value_flag "$1" && shift 2
      is_value_flag "$1" && shift
      shift
      ;;
    *) break ;; # First non-flag token is the command to run
  esac
done

if [[ $# -eq 0 ]]; then
  echo "bwrap shim: no command given" >&2
  exit 2
fi

[[ -n "$chdir" ]] && cd "$chdir"

echo "WARNING: THIS IS NOT REAL BWRAP! UNSAFELY RUNNING exec $*" >&2
run=("$ENV_BIN")
[[ "$cleared" == 1 ]] && run+=(-i)

home=
for i in "${!env_args[@]}"; do
  if [[ -n "$made" && "${env_args[i]}" == "HOME=$made" ]]; then
    # With the command's `PATH`, since this shim has none
    [[ -n "$home" ]] || home=$("${run[@]}" "${env_args[@]}" mktemp -d /tmp/fake-bwrap-home.XXXXXX)
    env_args[i]="HOME=$home"
  fi
done
[[ -n "$home" ]] || exec "${run[@]}" "${env_args[@]}" "$@"

rc=0
"${run[@]}" "${env_args[@]}" "$@" || rc=$?
"${run[@]}" "${env_args[@]}" rm -rf "$home" || true
exit "$rc"
