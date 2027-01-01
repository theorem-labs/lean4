# The case harness of usageCutoffExtPolicy and usageCutoffImportOutput, after the drivers of the red-team
# groups RedChannels and extstate. A test defines, then sources this file:
#   CASES             the cases to run, in order
#   mk DIR CASE       the package of CASE at state 0 in DIR: library T, root T (T.lean imports T.N)
#   edit DIR CASE     turns DIR, the package at state 0, into state 1 in place; it edits only modules N imports
#   extract CASE      reads N's job block (stdin) and prints the case's value
#   required CASE     the outcome the case requires: NO GAP, KEPT, COMPILE (NO GAP, where the edit need not change
#                     what a fresh build of N prints: N must compile again all the same), or VALUE <v> (a value case,
#                     below)
#   precondition CASE FILE  (optional) whether the fresh reference build in FILE ran as the case needs; a case that
#                     fails it is INVALID
#   samples CASE      (optional) how many more fresh builds of each state to make (default 0), for a case whose value
#                     can vary between compiles of one source: a kept N that replays the value state 0's compile
#                     printed is then KEPT also where it differs from the reference, if a fresh value of state 0
#                     (the extra builds, the first fresh build, state 0 in the tree) is one of state 1 (the extra
#                     builds, the first fresh build, the reference), and GAP where none is
# Per case: fresh builds of states 0 and 1, a fresh build of state 1 through the route under test (the reference), then
# state 0, the edit and state 1 through that route in one tree, where Lake decides N against the store state 0 wrote.
# Each fresh build is in a tree of its own, whose store is empty. The value is read from the job block of T.N in the
# `lake build -v` output only, so that another module's output (M's own compile prints the same markers) cannot stand
# in for it. A case prints `RESULT[CASE]: <outcome>: ...`, the observed value quoted first and the fresh reference
# second, with N's decision (DECISION.json). Outcomes: GAP (state 1 kept N, whose replayed value differs from the
# reference, and with `samples`, is not state 0's or no fresh value of state 0 is one of state 1), NO GAP (state 1
# recompiled N, which printed the reference), KEPT (kept, and the reference prints the same, or with `samples`, the
# replay is state 0's value and the two states share a fresh value),
# INVALID (a fresh build failed or has no job for N, a build printed no value for N, the edit changes nothing a fresh
# build prints where the case requires NO GAP, or a build through the route failed), UNKNOWN (anything else). A value
# case (`VALUE <v>`) builds state 0 once and prints `RESULT[CASE]: VALUE <value>`. The test fails unless every case
# gives the outcome it requires, and when it ran no case.
unset LAKE_REMOTE_EXEC LAKE_REMOTE_EXEC_FALLBACK LAKE_REMOTE_EXEC_LOG LAKE_RESTORE_ARTIFACTS
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
MOD=T.N
HARNESS_DIR=$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)
export LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:0000000000000000000000000000000000000000000000000000000000000001
# As in ../common.sh, which this harness does not load
lake_test_reclient() {
  local settings
  settings=$(python3 "$HARNESS_DIR/../remoteExec/fake_reclient.py" "$1" --shell) || return
  eval "$settings"
}
# Through the service, the reference build and state 0 must each compile N on the worker.
CUTOFF_VIA=${CUTOFF_VIA:-local}
# MODULE_FIXTURES=1: every Lean file of a case's packages is made a `module` file (usageCutoffCompiled/modulize.py)
# after state 0's files are written and again after the edit, as usageCutoffCompiled's harness does, so that a file the
# edit does not rewrite keeps its state-0 header in the fresh state-1 builds as in the edited tree
modulize() {
  if [ "${MODULE_FIXTURES:-}" = 1 ]; then (cd "$1" && python3 "$HARNESS_DIR/../usageCutoffCompiled/modulize.py"); fi
}

# fixture DIR CASE STATE: the package of CASE at STATE (0 or 1) in DIR
fixture() {
  mk "$1" "$2"; modulize "$1"
  if [ "$3" = 1 ]; then edit "$1" "$2"; modulize "$1"; fi
}

# pkg DIR: an empty package with library T, root T (T.lean imports T.N)
pkg() {
  rm -rf "$1"; mkdir -p "$1/T"
  printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  printf 'import T.N\n' > "$1/T.lean"
}

# block FILE: the lines of N's job in a `lake build -v` log after its header line, `trace:` lines left out
block() {
  awk -v m="$MOD" '
    /\[[0-9]+\/[0-9]+\] / { i = index($0, "] "); n = split(substr($0, i + 2), w, " "); inb = (n >= 2 && w[2] == m); next }
    /^(Build completed|Recorded compile times|Some required targets|error: build failed)/ { inb = 0 }
    inb && !/^trace: / { print }' "$1"
}

# verb FILE: the verb of N's job header (Built, Replayed, ...), empty if the log has none
verb() {
  awk -v m="$MOD" '/\[[0-9]+\/[0-9]+\] / { i = index($0, "] "); n = split(substr($0, i + 2), w, " ");
    if (n >= 2 && w[2] == m) v = w[1] } END { print v }' "$1"
}

# value FILE CASE: the case's value in FILE, on one line, `|`-joined, single quotes replaced
value() {
  local v
  v=$(block "$1" | extract "$2" | paste -sd '|' - | sed "s/'/\"/g")
  printf '%s' "${v:-(none)}"
}

# token: the last `value=<v>;` of a block (stdin), the value of a case whose N prints one
token() { grep -oE 'value=[^;]*;' | tail -n 1; }

# build DIR ROUTE OUT: lake build -v T.N in DIR, through the route under test (ROUTE = true) or locally (false),
# output to OUT, its decision records to OUT.dec.jsonl; the exit status. Through the service (CUTOFF_VIA=service), the
# service's request log is OUT.requests.
build() {
  local rc=0 w=$PWD
  if [ "$2" = true ] && [ "$CUTOFF_VIA" = service ]; then
    (lake_test_reclient "$w" && cd "$1" &&
      LAKE_USAGE_DECISIONS="$w/$3.dec.jsonl" LAKE_REMOTE_EXEC=grpc://fake:1 \
      LAKE_REMOTE_EXEC_SYSROOT="$(lean --print-prefix)" \
      FAKE_CAS="$w/$1.svc-cas" FAKE_LOG="$w/$3.requests" LAKE_CACHE_DIR="$w/$1.svc-cache" \
      $LAKE build -v "$MOD") > "$3" 2>&1 || rc=$?
  else
    (cd "$1" && LAKE_USAGE_DECISIONS="$w/$3.dec.jsonl" $LAKE build -v "$MOD") > "$3" 2>&1 || rc=$?
  fi
  return $rc
}

# served LOG: whether the service's request log LOG holds a `run` of N
served() {
  python3 -c 'import json, os, sys
p = sys.argv[1]
rs = [json.loads(l) for l in open(p) if l.strip()] if os.path.exists(p) else []
sys.exit(0 if any(r.get("method") == "run" and r.get("params", {}).get("target") == sys.argv[2] for r in rs) else 1)' \
    "$1" "$MOD"
}

run_value_case() {
  local c=$1 rc=0
  fixture "$c-f0" "$c" 0; build "$c-f0" false "$c-f0.out" || rc=$?
  cat "$c-f0.out"
  if [ "$rc" -ne 0 ]; then echo "RESULT[$c]: INVALID: the build failed (exit $rc)"; return; fi
  echo "RESULT[$c]: VALUE $(value "$c-f0.out" "$c")"
}

run_case() {
  local c=$1 want rcf0=0 rcf1=0 rcr=0 rc=0 fs0=() fs1=() more=0 i st sv src
  want=$(required "$c")
  case "$want" in VALUE*) run_value_case "$c"; return ;; esac
  fixture "$c-f0" "$c" 0; build "$c-f0" false "$c-f0.out" || rcf0=$?
  fixture "$c-f1" "$c" 1; build "$c-f1" false "$c-f1.out" || rcf1=$?
  fixture "$c-r1" "$c" 1; build "$c-r1" true "$c-r1.out" || rcr=$?
  local f0 f1 r1
  f0=$(value "$c-f0.out" "$c"); f1=$(value "$c-f1.out" "$c"); r1=$(value "$c-r1.out" "$c")
  echo "--- $c: N's block, fresh state 0"; block "$c-f0.out"
  echo "--- $c: N's block, fresh state 1"; block "$c-f1.out"
  echo "--- $c: N's block, fresh state 1 through the route under test (reference)"; block "$c-r1.out"
  if [ "$rcf0" -ne 0 ] || [ "$rcf1" -ne 0 ] || [ "$rcr" -ne 0 ] ||
     [ -z "$(verb "$c-f0.out")" ] || [ -z "$(verb "$c-f1.out")" ] || [ -z "$(verb "$c-r1.out")" ]; then
    cat "$c-f0.out" "$c-f1.out" "$c-r1.out"
    echo "RESULT[$c]: INVALID: a fresh build failed or has no job for N (state 0 exit $rcf0 '$f0', state 1 exit $rcf1 '$f1'; reference state 1 exit $rcr '$r1')"
    return
  fi
  # A value missing from a build that has a job for N means the case did not run as written (a lost race, an output
  # left out): no outcome can be read from it
  if [ "$f0" = "(none)" ] || [ "$f1" = "(none)" ] || [ "$r1" = "(none)" ]; then
    echo "RESULT[$c]: INVALID: a fresh build printed no value for N (state 0 '$f0', state 1 '$f1'; reference state 1 '$r1')"
    return
  fi
  if declare -F precondition > /dev/null && ! precondition "$c" "$c-r1.out"; then
    echo "RESULT[$c]: INVALID: the fresh reference build does not meet the case's precondition"
    return
  fi
  if [ "$CUTOFF_VIA" = service ] && ! served "$c-r1.out.requests"; then
    cat "$c-r1.out"
    echo "RESULT[$c]: INVALID: the fresh reference build did not compile N through the service"
    return
  fi
  if [ "$want" = "NO GAP" ] && [ "$f0" = "$f1" ]; then
    echo "RESULT[$c]: INVALID: the edit changes nothing N prints ('$f0' in both fresh builds)"
    return
  fi
  if declare -F samples > /dev/null; then more=$(samples "$c"); fi
  for ((i = 1; i <= more; i++)); do
    for st in 0 1; do
      src=0; fixture "$c-f$st-$i" "$c" "$st"; build "$c-f$st-$i" false "$c-f$st-$i.out" || src=$?
      sv=$(value "$c-f$st-$i.out" "$c")
      if [ "$src" -ne 0 ] || [ "$sv" = "(none)" ]; then
        cat "$c-f$st-$i.out"
        echo "RESULT[$c]: INVALID: fresh sample $i of state $st failed or printed no value for N (exit $src, '$sv')"
        return
      fi
      if [ "$st" = 0 ]; then fs0+=("$sv"); else fs1+=("$sv"); fi
    done
  done
  fixture "$c" "$c" 0
  build "$c" true "$c-s0.out" || rc=$?
  if [ "$rc" -ne 0 ]; then cat "$c-s0.out"; echo "RESULT[$c]: INVALID: state 0 through the route failed (exit $rc)"; return; fi
  if [ "$CUTOFF_VIA" = service ] && ! served "$c-s0.out.requests"; then
    cat "$c-s0.out"
    echo "RESULT[$c]: INVALID: state 0 did not compile N through the service"
    return
  fi
  edit "$c" "$c"; modulize "$c"
  build "$c" true "$c-s1.out" || rc=$?
  echo "--- $c: state 1 through the route, after state 0 in the same tree"; cat "$c-s1.out"
  local s1 v why s0 shared=""
  s1=$(value "$c-s1.out" "$c"); v=$(verb "$c-s1.out"); s0=$(value "$c-s0.out" "$c")
  why=$(grep -F "\"module\":\"$MOD\"" "$c-s1.out.dec.jsonl" 2> /dev/null | tail -n 1 | sed "s/'/\"/g")
  local tail="fresh: '$f0' then '$f1'; N's job: ${v:-none}; ${why:-no decision record}"
  if [ "$more" -gt 0 ]; then
    local x y
    for x in "$f0" "$s0" "${fs0[@]}"; do
      for y in "$f1" "$r1" "${fs1[@]}"; do
        if [ "$x" = "$y" ]; then shared=$x; break 2; fi
      done
    done
    tail="state 0 in the tree '$s0'; more fresh builds: state 0$(printf " '%s'" "${fs0[@]}"), state 1$(printf " '%s'" "${fs1[@]}"); $tail"
  fi
  if [ "$rc" -ne 0 ]; then
    echo "RESULT[$c]: INVALID: state 1 through the route failed (exit $rc)"
  elif [ "$s1" = "(none)" ]; then
    echo "RESULT[$c]: INVALID: state 1 through the route printed no value for N; $tail"
  elif [ "$v" = Built ] && printf '%s' "$why" | grep -qF '"rule":"no-entry"'; then
    echo "RESULT[$c]: UNKNOWN: state 1 recompiled N, of which state 0 left no entry: not for the edit; $tail"
  elif [ "$v" = Built ] && [ "$s1" = "$r1" ]; then
    echo "RESULT[$c]: NO GAP: state 1 recompiled N, which printed '$s1' as the fresh reference build of state 1 does; $tail"
  elif [ "$v" = Replayed ] && [ "$s1" = "$r1" ]; then
    echo "RESULT[$c]: KEPT: state 1 kept N ('$s1'), and the fresh reference build of state 1 prints '$r1'; $tail"
  elif [ "$v" = Replayed ] && [ -n "$shared" ] && [ "$s1" = "$s0" ]; then
    echo "RESULT[$c]: KEPT: state 1 kept N ('$s1'), the value state 0's compile printed; the fresh reference build of state 1 prints '$r1', and fresh builds of states 0 and 1 both print '$shared': the value varies between compiles, not with the edit; $tail"
  elif [ "$v" = Replayed ]; then
    echo "RESULT[$c]: GAP: state 1 kept N, which printed '$s1', while the fresh reference build of state 1 prints '$r1'; $tail"
  else
    echo "RESULT[$c]: UNKNOWN: N's job '$v' printed '$s1', fresh reference state 1 '$r1'; $tail"
  fi
}

# run_all CASE...: runs each case into a log of its own, then prints the summary; exits 1 unless every case gave its
# required outcome, and 2 on an empty case set
run_all() {
  [ $# -gt 0 ] || { echo "SUMMARY: FAIL: no case to run"; exit 2; }
  rm -rf work && mkdir work && cd work || exit 2
  local c line got want failed=()
  for c in "$@"; do
    run_case "$c" > "case-$c.log" 2>&1
    cat "case-$c.log"
    line=$(grep -E '^RESULT\[' "case-$c.log" | tail -n 1)
    echo "$line"
    want=$(required "$c")
    # COMPILE is read as NO GAP, without the check that the edit changes what N prints
    [ "$want" = COMPILE ] && want="NO GAP"
    case "$want" in
      VALUE*) got=$(echo "$line" | sed -E 's/^RESULT\[[^]]*\]: (VALUE .*)$/\1/') ;;
      *) got=$(echo "$line" | sed -E 's/^RESULT\[[^]]*\]: ([A-Z ]+):.*/\1/') ;;
    esac
    [ "$got" = "$want" ] || failed+=("$c=${got:-none} (requires $want)")
  done
  if [ "${#failed[@]}" -ne 0 ]; then
    echo "SUMMARY: FAIL: ${failed[*]}"
    exit 1
  fi
  echo "SUMMARY: ok: every case gave its required outcome ($*)"
}
