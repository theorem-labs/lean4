# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh
REMOTE_FIXTURES="$HERE/../remoteExec"
LAZY_CHECK="$REMOTE_FIXTURES/lazy_check.py"
SERVE_COMPILER="$LAKE_REMOTE_EXEC_SYSROOT/bin/lean"
export PYTHONDONTWRITEBYTECODE=1
# A suite or a row that wants a keep clears it
export LAKE_USAGE_KEEP=off
unset LAKE_REMOTE_EXEC_LAZY

chain=(T.A T.B T.C)
imports=(T.A:olean T.B:olean)
module_imports=(M:olean M:olean.server M:olean.private M:ir.sig M:ir)
C_HEADER='{"isModule":false,"imports":[{"module":"T.B","isMeta":false,"isExported":true,"importAll":false}]}'

# Use one action cache per test, and one Lake cache per tree unless a row shares it explicitly.
new_chain() {
  make_chain "$W/$1"
  export LAKE_CACHE_DIR="$W/$1-cache"
}

seed_chain() {
  new_chain seed
  LAKE_REMOTE_EXEC_LAZY=0 remote_build seed "$W/seed" "${@:-T.C}"
}

fresh_chain() {
  local name=$1
  shift
  new_chain "$name"
  LAKE_REMOTE_EXEC_LAZY=1 remote_build "$name" "$W/$name" "${@:-T.C}"
}

# Separate the command's stdout (e.g. setup JSON) from its diagnostics. A command that builds, succeeds and fails
# `keeps_off` gives 97.
lake_at() (
  local label=$1 tree=$2 status=0
  shift 2
  cd "$tree" || exit 1
  export FAKE_LOG="$W/$label.requests" LAKE_REMOTE_EXEC_LOG="$W/$label.jsonl"
  echo '$' lake "$@" "($label)"
  if [ "${1:-}" = serve ] && [ -n "${SERVE_MARK:-}" ]; then
    serve_marked "$label" "$PWD" "${@:2}" || status=$?
  else
    "$LAKE" "$@" > "$W/$label.stdout" 2> "$W/$label.stderr" || status=$?
  fi
  cat "$W/$label.stdout" "$W/$label.stderr"
  case " $* " in
    *' -q '* | *' --quiet '*) ;;  # prints no summary
    ' build '* | ' lean '* | ' setup-file '*)
      if [ "$status" = 0 ]; then require_keeps_off "$W/$label.stdout" "$W/$label.stderr" || status=97; fi ;;
  esac
  return "$status"
)

service_at() (
  lake_test_reclient "$W" || return
  LAKE_REMOTE_EXEC=grpc://fake:1 lake_at "$@"
)

# status_is CODE|nonzero COMMAND...: 97 (`keeps_off`) is never the failure that a row wants
status_is() {
  local expected=$1 status=0
  shift
  "$@" || status=$?
  if [ "$expected" = nonzero ]; then
    test_exp "$status" != 0
    test_exp "$status" != 97
  else
    test_exp "$status" = "$expected"
  fi
}

lazy_check() { "$PYTHON" "$LAZY_CHECK" "$@"; }
requests() { lazy_check requests "$W/$1.requests" "${@:2}"; }
module_runs() { lazy_check runs "$W/$1.requests" LeanModule "${@:2}"; }
materialized() { lazy_check materialized "$W/$1.requests" "${@:2}"; }
remote_digest() { lazy_check digest "$1" "$2" "$3"; }
held_only() { lazy_check held "$@"; }
files_match() { lazy_check files "$@"; }

# keep_twin NAME COMMAND...: that the rows' edit is one that a build could keep T.B over, so that `LAKE_USAGE_KEEP=off`
# matters. T.A gets an unused definition after a seed of T.C, and `lake COMMAND...` builds T.B: with the switch T.B
# compiles, without it T.B is kept. `keeps_off` refuses the output of the second one, which shows that it can fail.
keep_twin() (
  local name=$1 keep
  shift
  export LAKE_USAGE_FIRST_QUESTIONS=1  # the seed's compile, a first one, must leave an entry
  for keep in off on; do
    export FAKE_CAS="$W/$name-$keep-cas"
    if [ "$keep" = on ]; then export LAKE_USAGE_KEEP=; fi
    new_chain "$name-$keep"
    remote_build "$name-$keep-seed" "$W/$name-$keep" T.C
    unused_edit "$W/$name-$keep"
    service_at "$name-$keep" "$W/$name-$keep" "$@"
  done
  test_cmd_eq T.B module_runs "$name-off" T.B
  test_cmd_eq '' module_runs "$name-on" T.B
  match_pat ' [1-9][0-9]* kept' <(cat "$W/$name-on.stdout" "$W/$name-on.stderr")
  # As a build that keeps T.B although it says that the switch is off: only the count can refuse it
  sed '/^lake: usage: /s/$/; LAKE_USAGE_KEEP=off/' "$W/$name-on.stdout" "$W/$name-on.stderr" > "$W/$name-on.said-off"
  match_pat ' [1-9][0-9]* kept.*; LAKE_USAGE_KEEP=off$' "$W/$name-on.said-off"
  echo "INFO: keeps_off must refuse these two outputs:"
  LAKE_USAGE_KEEP=off LAKE_REMOTE_EXEC=on status_is 1 keeps_off "$W/$name-on.stdout" "$W/$name-on.stderr"
  LAKE_USAGE_KEEP=off LAKE_REMOTE_EXEC=on status_is 1 keeps_off "$W/$name-on.said-off"
)

assert_held() {
  test_cmd_eq '' materialized "$@"
  for mod in "${@:3}"; do held_only "$2" "$mod"; done
}

match_command() {
  lazy_check text "$W/$1.stdout" "$2" "$LAKE_REMOTE_EXEC_SYSROOT" > "$W/$1.stdout.norm"
  lazy_check text "$W/$3.stdout" "$4" "$LAKE_REMOTE_EXEC_SYSROOT" > "$W/$3.stdout.norm"
  test_cmd diff -u "$W/$1.stdout.norm" "$W/$3.stdout.norm"
}

# Keep the verification stamp inside the overlay, even for a different Lake.
with_toolchain() {
  local dir=$W/${1:-toolchain}
  source "$REMOTE_FIXTURES/toolchain.sh"
  toolchain "$dir"
  export LAKE="$dir/bin/lake"
}

serve_marked() (
  local label=$1 dir=$2
  shift 2
  cd "$dir" || return
  "$PYTHON" "$LAKE_TESTS_DIR/remoteExec/serve_observed.py" \
    --compiler "$SERVE_COMPILER" --marker "${SERVE_MARK:-$W/$label.started}" \
    -- "$LAKE" serve "$@" > "$W/$label.stdout" 2> "$W/$label.stderr"
)
