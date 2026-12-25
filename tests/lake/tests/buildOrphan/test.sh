#!/usr/bin/env bash
source ../common.sh

./clean.sh

if [ "$OS" = Windows_NT ]; then
  echo "SKIPPED: not supported on Windows"
  exit 0
fi

mkdir -p work && cd work
export LAKE_CACHE_DIR="$PWD/cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
unset LAKE_NO_INPUT_LOCK LAKE_NO_BUILD_LOCK
GO="$PWD/go"
STARTED="$PWD/started"
RESUMED="$PWD/resumed"
lake_a= lake_b= orphan=

cleanup() {
  local pid child
  for pid in "$lake_a" "$lake_b"; do
    [ -n "$pid" ] || continue
    for child in $(pgrep -P "$pid" -x lean || true); do
      kill -9 "$child" 2>/dev/null || true
    done
    kill -9 "$pid" 2>/dev/null || true
    wait "$pid" 2>/dev/null || true
  done
  if [ -n "$orphan" ]; then
    kill -9 "$orphan" 2>/dev/null || true
  fi
}
trap cleanup EXIT

# mkp DIR -- package `p`: `P.X` defines `X.v` (see `setx`), `P.D` proves `X.v = 1`, `P.E` `X.v = 2`
mkp() {
  mkdir -p "$1/P"
  printf 'name = "p"\n\n[[lean_lib]]\nname = "P"\n' > "$1/lakefile.toml"
  printf 'import P.D\nimport P.E\n' > "$1/P.lean"
  printf 'import P.X\ntheorem D.ok : X.v = 1 := rfl\n' > "$1/P/D.lean"
  printf 'import P.X\ntheorem E.ok : X.v = 2 := rfl\n' > "$1/P/E.lean"
}
# setx DIR V [HEADER] -- replace `P/X.lean` (a new file, as a checkout writes it) with `X.v := V`
setx() { rm -f "$1/P/X.lean"; printf '%s\ndef X.v : Nat := %s\n' "${3:-}" "$2" > "$1/P/X.lean"; }
# test_truth DIR -- DIR builds as its source says (`X.v = 2`): `P.D` fails, `P.E` builds
test_truth() { test_err 'P/D.lean' -d "$1" build P.D; test_run -d "$1" build P.E; }
# wait_until CMD... -- poll CMD for up to 60 s
wait_until() { for _ in $(seq 600); do "$@" && return 0; sleep 0.1; done; return 1; }
is_running() {
  local state
  state=$(ps -o stat= -p "$1" 2>/dev/null) || return 1
  [[ -n "$state" && "$state" != Z* ]]
}
has_exited() { ! is_running "$1"; }
# The PID identifies the compiler that read the old source before the test replaces it.
WAIT_GO="#eval show IO Unit from do
  IO.FS.writeFile \"$STARTED\" (toString (← IO.Process.getPID))
  for _ in [0:1200] do
    if ← System.FilePath.pathExists \"$GO\" then
      IO.FS.writeFile \"$RESUMED\" \"\"
      return
    IO.sleep 50
  throw (IO.userError \"timed out waiting for the orphan release\")"

# Keep the compiler of the old source alive after killing Lake.
mkp t; setx t 1 "$WAIT_GO"
"$LAKE" -d t build P.D P.E > a.log 2>&1 &
lake_a=$!
test_cmd wait_until test -s "$STARTED"
lean_pid=$(cat "$STARTED")
test_exp "$lean_pid" = "$(pgrep -P "$lake_a" -x lean)"
orphan="$lean_pid"
test_cmd kill -9 "$lake_a"
wait "$lake_a" || true
lake_a=
test_cmd is_running "$orphan"

# Finish the new build before releasing the orphan so a late write would overwrite its outputs.
setx t 2
"$LAKE" -d t build P.E > b.log 2>&1 &
lake_b=$!
if ! test_cmd wait_until has_exited "$lake_b"; then
  cat b.log
  exit 1
fi
status_b=0
wait "$lake_b" || status_b=$?
lake_b=
test_cmd cat b.log
test_exp "$status_b" = 0
match_pat 'Built P\.X( |$)' b.log
test_exp ! -e "$GO"
test_cmd is_running "$orphan"
test_cmd touch "$GO"
test_cmd wait_until has_exited "$orphan"
orphan=
test_exp -f "$RESUMED"

# Compare before any subsequent build of this tree can repair its outputs.
mkp r; setx r 2
LAKE_ARTIFACT_CACHE=false test_run -d r build P.X
test_cmd cmp r/.lake/build/lib/lean/P/X.olean t/.lake/build/lib/lean/P/X.olean

# Require a hit in the cache as B left it, before either tree can rebuild P.X.
mkp v; setx v 2
test_run -d v build --no-build P.X
test_cmd cmp r/.lake/build/lib/lean/P/X.olean v/.lake/build/lib/lean/P/X.olean
test_truth t
test_truth v
