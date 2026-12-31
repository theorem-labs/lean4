#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# A module's own compile takes its request turn (`LAKE_REMOTE_EXEC_MAX_REQUESTS`) once its imports have settled and
# before it makes its request (`RequestTurn`): a module that waits for its turn holds no made request, and a job never
# waits for a turn while it holds one. Each row allows one request at once. `CASES` names the rows (all by default):
#   made     nine modules without imports, whose actions the service's stand-in holds for 4 seconds each. Once the
#            first module's action is out, every source changes. A request that is made after that reads the new text
#            and fails (`Module.sourceText?`), so one module action goes out. A Lake that makes each request before it
#            waits for the turn sends all nine.
#   promote  the request of T.Root promotes its three imports, whose service records are gone, each with a request of
#            its own (`settleImports`). A job that took its turn before its imports settled would wait for itself.
#   lost     lazy: the service lacks T.B's .olean once (FAKE_DROP_ONCE), and only the service holds it, so its producer
#            runs again with a request of its own (`remakeLost`). Then T.C's request goes out again, with the same
#            action as the first time. A job that kept its turn after its first send would wait for itself.
# A build that waits for itself is killed after 300 s, and its row says `hang`.
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the runtime digest reads /proc/self/maps (Linux only)"
  exit 0
fi
: "${CASES=made promote lost}"
want() { case " $CASES " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }
export LAKE_USAGE_FIRST_QUESTIONS=0 LAKE_USAGE_FULL_TRACE=0 LEAN_NUM_THREADS=2
unset LAKE_REMOTE_EXEC_MAX_REQUESTS
failed=0
row() {  # row NAME GOT WANTED TEXT
  if [ "$2" = "$3" ]; then echo "PASS $1: $4: $2"; else echo "FAIL $1: $4: $2; wanted: $3"; failed=1; fi
}
# The Lake of a row's last build, killed after 300 s. It exits 124 once the 300 s have run out, whatever exit code
# `timeout` itself gives for the kill (GNU `timeout` takes its own SIGKILL, and the shell sees 137; others give other
# codes), and a build killed sooner for another reason, such as its memory, does not read as `hang`.
mkdir -p "$W"
printf '#!/bin/sh\nstart=$(date +%%s)\ntimeout -s KILL 300 "%s" "$@"\ns=$?\n[ "$(($(date +%%s) - start))" -lt 300 ] || s=124\nexit "$s"\n' \
  "$(command -v "$LAKE")" > "$W/lake"
chmod +x "$W/lake"
ended() { case $1 in 0) echo built ;; 124) echo hang ;; *) echo failed ;; esac; }
# runs LABEL [PATTERN]: the module compiles that the build LABEL sent, by target, in the order they went out
runs() {
  "$PYTHON" - "$W/$1.requests" "${2:-T\.}" <<'PY'
import json, os, re, sys
rows = [json.loads(l) for l in open(sys.argv[1]) if l.strip()] if os.path.exists(sys.argv[1]) else []
for r in sorted((r for r in rows if r.get('method') == 'run'), key=lambda r: r['t']):
    if r['params'].get('mnemonic') == 'LeanModule' and re.match(sys.argv[2], r['params'].get('target', '')):
        print(r['params']['target'])
PY
}
# actions LABEL FILE: of the actions that the service's stand-in keyed in the build LABEL, those that compile FILE: how
# many it keyed, and how many of them differ
actions() {
  "$PYTHON" - "$W/$1.requests.actions" "$2" <<'PY'
import json, os, sys
lines = [l for l in open(sys.argv[1]).read().splitlines() if l.strip()] if os.path.exists(sys.argv[1]) else []
mine = [l for l in lines if any(str(a).endswith(sys.argv[2]) for a in json.loads(l).get('argv') or [])]
print(len(mine), len(set(mine)))
PY
}

if want made; then
  tree=$W/made
  make_pkg "$tree"
  for i in $(seq 1 9); do echo "def n$i : Nat := $i" > "$tree/T/M$i.lean"; done
  (
    export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas" FAKE_SLEEP_MS=4000 LAKE_REMOTE_EXEC_MAX_REQUESTS=1
    LAKE="$W/lake" remote_build made "$tree" -v T.M1 T.M2 T.M3 T.M4 T.M5 T.M6 T.M7 T.M8 T.M9 > /dev/null 2>&1
  ) &
  pid=$!
  first_out() { [ -n "$(runs made)" ]; }
  if await_marker "$pid" made first_out; then
    for i in $(seq 1 9); do printf '\ndef edited : Nat := 0\n' >> "$tree/T/M$i.lean"; done
  fi
  status=0
  wait "$pid" || status=$?
  sent=$(runs made | wc -l)
  changed=$(grep -c 'source file was modified during the build' "$W/made.out" 2> /dev/null || :)
  row made "$(ended "$status") $sent $([ "${changed:-0}" -ge 8 ] && echo 8+ || echo "${changed:-0}")" "failed 1 8+" \
    "the build, the module actions it sent, and the modules whose request read the changed source"
fi

if want promote; then
  tree=$W/promote
  status=0
  (
    export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas"
    unset LAKE_USAGE_KEEP
    make_pkg "$tree"
    for i in 1 2 3; do printf '/-! Import %s of the root. -/\ndef v%s : Nat := %s\n' "$i" "$i" "$i" > "$tree/T/L$i.lean"; done
    remote_build promote-seed "$tree" T.L1:elabArts T.L2:elabArts T.L3:elabArts > /dev/null || exit 2
    unrecorded "$tree" T.L1 T.L2 T.L3 || exit 2
    printf 'import T.L1\nimport T.L2\nimport T.L3\n/-! Its request promotes every import. -/\ndef root : Nat := v1\n' \
      > "$tree/T/Root.lean"
    LAKE="$W/lake" LAKE_REMOTE_EXEC_MAX_REQUESTS=1 FAKE_SLEEP_MS=500 remote_build promote "$tree" T.Root:elabArts \
      > /dev/null
  ) || status=$?
  said=$(grep -c ' 3 promoted' "$W/promote.out" 2> /dev/null || :)
  row promote "$(ended "$status") ${said:-0} $(runs promote 'T\.L' | wc -l) $(runs promote 'T\.Root' | wc -l)" \
    "built 1 3 1" "the build, its summary of 3 promotions, the promotions, and the action of T.Root"
fi

if want lost; then
  status=0
  (
    export LAKE_REMOTE_EXEC_LAZY=1 FAKE_CAS="$W/lost-cas"
    fresh_chain lost > /dev/null || exit 2
    tree=$W/lost
    b=$(remote_digest "$tree" T.B olean) || exit 2
    # Only the service holds it
    if [ -e "$tree/$OUT/B.olean" ]; then echo "T.B's .olean is here"; exit 2; fi
    printf '\ndef edited : Nat := c\n' >> "$tree/T/C.lean"
    LAKE="$W/lake" LAKE_REMOTE_EXEC_MAX_REQUESTS=1 FAKE_DROP_ONCE="$b" remote_build lost-next "$tree" T.C > /dev/null
  ) || status=$?
  row lost "$(ended "$status") $(runs lost-next | paste -sd, -) $(actions lost-next T/C.lean)" "built T.C,T.B,T.C 2 1" \
    "the build, its module actions in order, and how many actions of T.C the service keyed and how many differ"
fi

if [ "$failed" = 0 ]; then echo "all rows pass"; fi
exit "$failed"
