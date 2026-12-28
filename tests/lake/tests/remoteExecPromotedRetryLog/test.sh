#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

# Tests that a module keeps its messages when Lake promotes it (`Module.promoteUnder`), also when the promotion runs
# twice in one build or finds no trace. P has a `sorry`, so its compile warns; Q imports P. P compiles on the service,
# then its trace loses the service record, as after a compile on this machine, and the Lake cache and the service lose
# their results: Q's service build then promotes P (P's own job replays it). `CASES` names the rows (all by default):
#   lost     the first download of Q's build answers UNAVAILABLE. The first run of the promotion fails after it removed
#            P's trace, and under `fail` the build probes the service and promotes P again. That run must save P's
#            warning, not an empty log, which replays P as a module with no warning and no `sorry`.
#   notrace  P's trace is removed while the action of its promotion runs: the promotion has no messages of P, so it
#            must record nothing, and the next build compiles P again.
#   whole    no fault: the control of the same checks.
# After Q's build, `lake build +P --wfail` must fail with the warning: on the service, then twice on this machine, then
# on the service and on this machine after the Lake cache and the build directory are removed. In each build, P.olean
# must hold the bytes of the first compile, and Q.olean after the last one those of Q's build. A row whose fault did
# not happen (no download lost and two runs of the promotion, or no trace removed), or whose Q build did not promote P,
# shows nothing and fails as UNKNOWN. `LAZY` names the settings of LAKE_REMOTE_EXEC_LAZY.
: "${CASES=lost notrace whole}" "${LAZY=0}"
SORRY='declaration uses `sorry`'

# fault_tools DIR TREE: wrappers in DIR of the fake's tools, which `lake_test_reclient` makes in `$W/reclient`. After
# TREE.lose is made, `remotetool` answers UNAVAILABLE to one download (it removes TREE.lose and logs the call to
# TREE.lost). After TREE.drop is made, `rewrapper` removes P's trace as P's action starts (it removes TREE.drop and logs
# the call to TREE.dropped)
fault_tools() {
  mkdir -p "$1"
  cat > "$1/bootstrap" <<SH
#!/usr/bin/env bash
exec "$W/reclient/bootstrap" "\$@"
SH
  cat > "$1/rewrapper" <<SH
#!/usr/bin/env bash
for arg in "\$@"; do
  if [ "\$arg" = --command_id=P ] && rm "$2.drop" 2> /dev/null; then
    rm "$2/.lake/build/lib/lean/P.trace" && echo "dropped: \$*" >> "$2.dropped"
  fi
done
exec "$W/reclient/rewrapper" "\$@"
SH
  cat > "$1/remotetool" <<SH
#!/usr/bin/env bash
if rm "$2.lose" 2> /dev/null; then
  echo "rpc error: code = Unavailable desc = the test lost this download" >&2
  echo "lost: \$*" >> "$2.lost"
  exit 1
fi
exec "$W/reclient/remotetool" "\$@"
SH
  chmod +x "$1/bootstrap" "$1/rewrapper" "$1/remotetool"
}

# service_build LABEL TREE ARGS...: `remote_build` with the tools in `$TOOLS` (`fault_tools`)
service_build() (
  lake_test_reclient "$W" || return
  LAKE_REMOTE_EXEC_RECLIENT_DIR=$TOOLS LAKE_REMOTE_EXEC=grpc://fake:1 FAKE_LOG="$W/$1.requests" \
    LAKE_REMOTE_EXEC_LOG="$W/$1.jsonl" build_at "$@"
)

# runs_of LABEL TARGET: the number of `run` requests of the build LABEL for TARGET
runs_of() { run_targets "$1" | awk -v t="$2" '$0 == t {n++} END {print n + 0}'; }

# lines_of FILE: its number of lines, 0 if it does not exist
lines_of() { if [ -e "$1" ]; then awk 'END {print NR}' "$1"; else echo 0; fi; }

# sha_of FILE: its SHA-256, or `absent`
sha_of() { if [ -e "$1" ]; then sha256sum "$1" | cut -c1-64; else echo absent; fi; }

row() {
  local case=$1 lazy=$2 name="$1-lazy$2" tree="$W/$1-lazy$2" lib bad=0 runs lost dropped refp refq round
  lib="$tree/.lake/build/lib/lean"
  export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas" LAKE_REMOTE_EXEC_LAZY=$lazy TOOLS="$tree.tools"
  fault_tools "$TOOLS" "$tree"
  mkdir -p "$tree"
  printf 'name = "retrylog"\n[[lean_lib]]\nname = "P"\nroots = ["P", "Q"]\n' > "$tree/lakefile.toml"
  printf 'theorem p : 1 = 2 := sorry\n' > "$tree/P.lean"
  printf 'import P\ntheorem q : 1 = 2 := p\n' > "$tree/Q.lean"

  # P compiles on the service and warns; then it looks compiled on this machine, and no cache holds its result
  service_build "$name-seed" "$tree" +P || return
  match_text "$SORRY" "$W/$name-seed.out" || return
  "$PYTHON" -c 'import json, sys
t = json.load(open(sys.argv[1])); del t["remote"]; json.dump(t, open(sys.argv[1], "w"))' "$lib/P.trace" || return
  rm -rf "$LAKE_CACHE_DIR/outputs" "$FAKE_CAS/ac"
  refp=$(sha_of "$lib/P.olean")

  case $case in
    lost) touch "$tree.lose" ;;
    notrace) touch "$tree.drop" ;;
  esac
  service_build "$name-promote" "$tree" -v +Q || return
  runs=$(runs_of "$name-promote" P) lost=$(lines_of "$tree.lost") dropped=$(lines_of "$tree.dropped")
  refq=$(sha_of "$lib/Q.olean")
  echo "P: $runs runs in Q's build, $lost downloads lost, $dropped traces removed"
  if [ "$runs" -lt 1 ] || match_text 'Built P' "$W/$name-promote.out"; then
    echo "UNKNOWN: Q's build did not promote P"
    return 1
  fi
  case $case in
    lost) if [ "$lost" -lt 1 ] || [ "$runs" -lt 2 ]; then echo "UNKNOWN: no lost download, or one run of P"; return 1; fi ;;
    notrace) if [ "$dropped" -lt 1 ]; then echo "UNKNOWN: P's trace was not removed"; return 1; fi ;;
  esac

  # check LABEL: the build LABEL failed with the warning, and P.olean holds the bytes of the first compile
  check() {
    local status=$1 label=$2 sha
    sha=$(sha_of "$lib/P.olean")
    echo "ROUND $label: exit $status, warned $(grep -cF -- "$SORRY" "$W/$label.out"), P.olean $sha"
    if [ "$status" = 0 ]; then echo "FAILURE: $label exited 0"; bad=1; fi
    match_text "$SORRY" "$W/$label.out" || bad=1
    if [ "$refp" != absent ] && [ "$sha" != absent ] && [ "$sha" != "$refp" ]; then
      echo "FAILURE: $label: P.olean is not the first compile's ($refp)"; bad=1
    fi
  }
  round() { local label=$1 status=0; shift; "$@" || status=$?; check "$status" "$label"; }
  round "$name-service" service_build "$name-service" "$tree" +P --wfail
  round "$name-here1" build_at "$name-here1" "$tree" +P --wfail
  round "$name-here2" build_at "$name-here2" "$tree" +P --wfail
  rm -rf "$LAKE_CACHE_DIR" "$tree/.lake/build"
  round "$name-fresh" service_build "$name-fresh" "$tree" +P --wfail
  rm -rf "$LAKE_CACHE_DIR" "$tree/.lake/build"
  round "$name-freshhere" build_at "$name-freshhere" "$tree" +P --wfail
  service_build "$name-q" "$tree" +Q || bad=1
  echo "ROUND $name-q: Q.olean $(sha_of "$lib/Q.olean") (Q's build: $refq)"
  if [ "$refq" != absent ] && [ "$(sha_of "$lib/Q.olean")" != "$refq" ]; then
    echo "FAILURE: Q.olean is not the one of Q's build"; bad=1
  fi
  return "$bad"
}

failed=0
for lazy in $LAZY; do
  for case in $CASES; do
    echo "### ROW $case lazy=$lazy"
    (row "$case" "$lazy") &
    if wait "$!"; then echo "ROW $case lazy=$lazy: ok"; else echo "ROW $case lazy=$lazy: FAILED"; failed=1; fi
  done
done
if [ "$failed" = 1 ]; then echo "FAILURE: a row failed"; exit 1; fi
