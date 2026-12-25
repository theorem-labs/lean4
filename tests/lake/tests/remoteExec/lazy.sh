# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh
REMOTE_FIXTURES="$HERE/../remoteExec"
LAZY_CHECK="$REMOTE_FIXTURES/lazy_check.py"
export PYTHONDONTWRITEBYTECODE=1 LAKE_USAGE_CUTOFF=0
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

# Separate the command's stdout (e.g. setup JSON) from its diagnostics.
lake_at() (
  local label=$1 tree=$2 status=0
  shift 2
  cd "$tree" || exit 1
  export FAKE_LOG="$W/$label.requests" LAKE_REMOTE_EXEC_LOG="$W/$label.jsonl"
  echo '$' lake "$@" "($label)"
  "$LAKE" "$@" > "$W/$label.stdout" 2> "$W/$label.stderr" || status=$?
  cat "$W/$label.stdout" "$W/$label.stderr"
  return "$status"
)

service_at() {
  LAKE_REMOTE_EXEC=grpc://fake:1 lake_at "$@"
}

status_is() {
  local expected=$1 status=0
  shift
  "$@" || status=$?
  if [ "$expected" = nonzero ]; then
    test_exp "$status" != 0
  else
    test_exp "$status" = "$expected"
  fi
}

lazy_check() { "$PYTHON" "$LAZY_CHECK" "$@"; }
requests() { lazy_check requests "$W/$1.requests" "${@:2}"; }
module_runs() { lazy_check runs "$W/$1.requests" LeanModule "${@:2}"; }
materialized() { lazy_check materialized "$W/$1.requests"; }
remote_digest() { lazy_check digest "$1" "$2" "$3"; }
held_only() { lazy_check held "$@"; }
files_match() { lazy_check files "$@"; }

assert_held() {
  test_cmd_eq '' materialized "$1"
  for mod in "${@:3}"; do held_only "$2" "$mod"; done
}

match_command() {
  lazy_check text "$W/$1.stdout" "$2" "$LAKE_REMOTE_EXEC_SYSROOT" > "$W/$1.stdout.norm"
  lazy_check text "$W/$3.stdout" "$4" "$LAKE_REMOTE_EXEC_SYSROOT" > "$W/$3.stdout.norm"
  test_cmd diff -u "$W/$1.stdout.norm" "$W/$3.stdout.norm"
}

# Put the tested Lake beside Lean so it uses the toolchain's libraries.
with_toolchain() {
  local dir=$W/${1:-toolchain} sysroot=$LAKE_REMOTE_EXEC_SYSROOT path
  mkdir -p "$dir/bin"
  for path in "$sysroot"/*; do [ "${path##*/}" = bin ] || ln -s "$path" "$dir/"; done
  for path in "$sysroot"/bin/*; do [ "${path##*/}" = lake ] || ln -s "$path" "$dir/bin/"; done
  path=$(command -v "$LAKE")
  ln "$path" "$dir/bin/lake" 2>/dev/null || cp "$path" "$dir/bin/lake"
  export LAKE="$dir/bin/lake"
}
