#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# At most `LAKE_REMOTE_EXEC_MAX_REQUESTS` requests of a build are out at once (`Lake.withRequestTurn`). The service's
# stand-in holds each action for 3 seconds, and nine modules without imports ask for one each. `CASES` names the rows
# (all by default):
#   limit    3: three actions at once and never more, with two threads and nine jobs that could go on
#   default  no setting: more than three at once
#   fetch    1: a part of a finished action that must be fetched alone goes before the actions that wait. Every part
#            comes with its run, so the fake damages each module's .olean on its way (FAKE_WITH_RUN_DAMAGE) and Lake
#            fetches that one again
#   end      1: an action that fails, and one that runs again on a larger worker, give their turn back
#   setting  a value that is no number from 1 to 10000 is an error
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the runtime digest reads /proc/self/maps (Linux only)"
  exit 0
fi
: "${CASES=limit default fetch end setting}"
want() { case " $CASES " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }
export LAKE_USAGE_FIRST_QUESTIONS=0 LAKE_USAGE_FULL_TRACE=0 LEAN_NUM_THREADS=2
unset LAKE_REMOTE_EXEC_MAX_REQUESTS LAKE_REMOTE_EXEC_LAZY
MODULES=(T.M1 T.M2 T.M3 T.M4 T.M5 T.M6 T.M7 T.M8 T.M9)
failed=0
row() {  # row NAME GOT WANTED TEXT
  if [ "$2" = "$3" ]; then echo "PASS $1: $4: $2"; else echo "FAIL $1: $4: $2; wanted: $3"; failed=1; fi
}
# new_tree TREE: a package of the nine modules
new_tree() {
  local m
  make_pkg "$1"
  for m in "${MODULES[@]}"; do echo "def n${m#T.M} : Nat := ${m#T.M}" > "$1/T/${m#T.}.lean"; done
}
# build LABEL TREE [VAR=VALUE...]: a build of the nine modules, and its result
build() (
  label=$1 tree=$2; shift 2
  export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas" FAKE_SLEEP_MS=3000 "$@"
  if remote_build "$label" "$tree" -v "${MODULES[@]}" > /dev/null; then echo built; else echo failed; fi
)
# requests LABEL: how many actions for the modules went out, the most that began within 3 seconds, so that they were out
# together, and how many began after the first fetch
requests() {
  "$PYTHON" - "$W/$1.requests" << 'PY'
import json, os, sys
rows = [json.loads(l) for l in open(sys.argv[1])] if os.path.exists(sys.argv[1]) else []
runs = sorted(r["t"] for r in rows if r.get("method") == "run" and r["params"]["target"].startswith("T."))
fetches = [r["t"] for r in rows if r.get("method") == "materialize"]
print(len(runs), max((sum(t <= u < t + 3 for u in runs) for t in runs), default=0),
      sum(t > min(fetches) for t in runs) if fetches else "no-fetch")
PY
}

if want limit; then
  new_tree "$W/limit"
  r=$(build limit "$W/limit" LAKE_REMOTE_EXEC_MAX_REQUESTS=3)
  read -r all most _ <<< "$(requests limit)"
  row limit "$r $all $most" "built 9 3" "the build, its actions, and the most at once"
fi

if want default; then
  new_tree "$W/default"
  r=$(build default "$W/default")
  read -r all most _ <<< "$(requests default)"
  row default "$r $all $([ "$most" -gt 3 ] && echo more || echo "$most")" "built 9 more" \
    "the build, its actions, and more than three at once"
fi

if want fetch; then
  new_tree "$W/fetch"
  r=$(build fetch "$W/fetch" LAKE_REMOTE_EXEC_MAX_REQUESTS=1 'FAKE_WITH_RUN_DAMAGE=*:.olean')
  read -r all most after <<< "$(requests fetch)"
  # The turn of the first action goes to the second one at once, before the job of the first can ask for its outputs
  row fetch "$r $all $most $([ "$after" != no-fetch ] && [ "$after" -ge 4 ] && echo yes || echo "$after")" \
    "built 9 1 yes" "the build, its actions, the most at once, and whether most of them began after the first fetch"
fi

if want end; then
  new_tree "$W/end"
  echo 'def n1 : Nat := "one"' > "$W/end/T/M1.lean"
  r=$(build end "$W/end" LAKE_REMOTE_EXEC_MAX_REQUESTS=1 FAKE_MEMORY_KILL=T.M2=std)
  built=0
  for m in "${MODULES[@]}"; do
    if [ -e "$W/end/.lake/build/lib/lean/T/${m#T.}.olean" ]; then built=$((built + 1)); fi
  done
  read -r all most _ <<< "$(requests end)"
  # M2 runs twice
  again=$(grep -c 'so the action ran again on a worker of class large' "$W/end.out") || true
  row end "$r $all $built $again" "failed 10 8 1" \
    "the build, its actions, the modules built, and the second run of the one that was killed"
fi

if want setting; then
  new_tree "$W/setting"
  for value in 0 -1 many 10001; do
    r=$(build "setting$value" "$W/setting" "LAKE_REMOTE_EXEC_MAX_REQUESTS=$value")
    read -r all _ <<< "$(requests "setting$value")"
    said=$(grep -c "LAKE_REMOTE_EXEC_MAX_REQUESTS' must be a whole number from 1 to 10000, got '$value'" \
      "$W/setting$value.out") || true
    row setting "$r $all $said" "failed 0 1" "($value) the build, its actions, and the error"
  done
fi

if [ "$failed" = 0 ]; then echo "all rows pass"; fi
exit "$failed"
