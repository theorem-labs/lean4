#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# An action that the kernel of the service's worker killed for lack of memory runs again on a worker of the next larger
# class (`RemoteExec.execute`), and no other failure does. The service's stand-in answers as such a worker does
# (`FAKE_MEMORY_KILL`). `CASES` names the rows (all by default):
#   retry     killed at `std`, then at `std` and `large`: the module is built, the user reads why, and neither its trace
#             nor its depHash says anything of it
#   identity  the action that runs again at `large` is, byte for byte, the one of a module in the list of large modules
#   largest   killed at each class: one error that names the module and says to split it, and the rest is built
#   other     a compile error, a kill for another cause, and a kill whose cause Lake cannot read: sent once
#   again     the same action starts at the class that it needed, and another action at the first one
#   nopool    a larger class with no worker, one whose workers take no action in time, and one that the user does not
#             allow: an error that says so, before the module is sent there, and no dead end for a remembered class
#   native    a C compile: killed at `std` it runs at `large`, and there is no `xlarge` for it
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the runtime digest reads /proc/self/maps (Linux only)"
  exit 0
fi
: "${CASES=retry identity largest other again nopool native}"
want() { case " $CASES " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }
export LAKE_USAGE_FIRST_QUESTIONS=0 LAKE_USAGE_FULL_TRACE=0
failed=0
row() {  # row NAME GOT WANTED TEXT
  if [ "$2" = "$3" ]; then echo "PASS $1: $4: $2"; else echo "FAIL $1: $4: $2; wanted: $3"; failed=1; fi
}
yes() { if "$@"; then echo yes; else echo no; fi; }
says() { yes grep -qF -- "$2" "$W/$1.out"; }  # says LABEL TEXT: whether the build's output has TEXT

# new_tree TREE: a package of T.A and T.B, which imports nothing
new_tree() { make_pkg "$1"; write_a "$1"; printf 'def b : Nat := 2\n' > "$1/T/B.lean"; }
# build LABEL TREE [TARGET...]: a build of the targets (T.A by default), with the Lake cache and the service of STORE
# (TREE's own by default), and its result
build() {
  local label=$1 tree=$2 store=${STORE:-$2}
  shift 2
  if LAKE_CACHE_DIR="$store.cache" FAKE_CAS="$store.cas" remote_build "$label" "$tree" -v "${@:-T.A}" > /dev/null; then
    echo built
  else
    echo failed
  fi
}
# classes LABEL [TARGET]: the class of each request for the target (T.A by default) in the build LABEL, in order
classes() {
  "$PYTHON" - "$W/$1.requests" "${2:-T.A}" << 'PY'
import json, os, sys
rows = [json.loads(l) for l in open(sys.argv[1])] if os.path.exists(sys.argv[1]) else []
print(" ".join(r["params"]["platform"]["memory"] for r in rows
               if r.get("method") == "run" and r["params"]["target"] == sys.argv[2]) or "none")
PY
}
# asked LABEL: each question whether a class larger than an action's own has workers, with its time limit
asked() {
  "$PYTHON" - "$W/$1.requests" << 'PY'
import json, os, sys
rows = [json.loads(l) for l in open(sys.argv[1])] if os.path.exists(sys.argv[1]) else []
print(" ".join(f"{r['memory']}/{r['limit']}" for r in rows if r.get("answer") == "asked") or "none")
PY
}
# action LABEL CLASS: the whole action of the compile of T.A at CLASS in the build LABEL, as the service's action cache
# keys it: its command, environment, platform, time limit, outputs, and each input with its digest
action() {
  "$PYTHON" - "$W/$1.requests.actions" "$2" << 'PY'
import json, sys
found = {l for l in open(sys.argv[1]) if (a := json.loads(l))["platform"]["memory"] == sys.argv[2]
         and any(o.endswith("/T/A.olean") for o in a["outputs"])}
assert len(found) == 1, f"{len(found)} actions of T.A at {sys.argv[2]}"
print(*found, end="")
PY
}
# line LABEL [TARGET]: the result, the code and the exit code of the target's line in Lake's log
line() {
  "$PYTHON" - "$W/$1.jsonl" "${2:-T.A}" << 'PY'
import json, sys
rows = [r for r in map(json.loads, open(sys.argv[1])) if r["target"] == sys.argv[2]]
print(*(f"{r['result']}/{r['code']}/{r['exitCode']}" for r in rows))
PY
}
dep_hash() { "$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["depHash"])' "$1/$OUT/A.trace"; }
kept() { echo "$(yes test -e "$1/$OUT/A.trace") $(yes test -e "$1/$OUT/A.olean")"; }  # T.A's trace, and its `.olean`
# forget STORE: removes all of the Lake cache but the classes that its actions needed
forget() {
  local entry
  for entry in "$1.cache"/* "$1.cache"/.[!.]*; do
    [ ! -e "$entry" ] || [ "${entry##*/}" = worker-memory ] || rm -rf "$entry"
  done
}
ran_out='T.A: the build service'\''s worker ran out of memory (worker class std, with 31.9 GiB in use'
unread='T.A: the build service'\''s run failed with exit code 137, and Lake could not read whether for lack of memory:'

if want retry; then
  new_tree "$W/plain"
  row retry "$(build plain "$W/plain") $(classes plain) $(kept "$W/plain")" "built std yes yes" "(control) no kill"
  row retry "$(asked plain)" none "(control) and no question for a larger worker"
  new_tree "$W/std"
  r=$(FAKE_MEMORY_KILL=T.A=std build std "$W/std")
  row retry "$r $(classes std) $(kept "$W/std")" "built std large yes yes" "a kill at std"
  row retry "$(says std "$ran_out), so the action ran again on a worker of class large")" yes "the user reads why"
  row retry "$(line std)" "executed/None/0" "the module's one line in Lake's log"
  new_tree "$W/iofail"
  r=$(FAKE_MEMORY_KILL=T.A=std build iofail "$W/iofail" --iofail T.A)
  row retry "$r $(classes iofail) $(says iofail "$ran_out")" "built std large yes" "a build with --iofail"
  new_tree "$W/quiet"
  r=$(FAKE_MEMORY_KILL=T.A=std build quiet "$W/quiet" -q T.A)
  row retry "$r $(classes quiet) $(says quiet info:)" "built std large no" "a build with -q says neither"
  new_tree "$W/quiet-fails"
  r=$(FAKE_MEMORY_KILL=T.A=std,large,xlarge build quiet-fails "$W/quiet-fails" -q T.A)
  row retry "$r $(says quiet-fails 'was the largest worker for it')" "failed yes" "and it says the error"
  new_tree "$W/both"
  r=$(FAKE_MEMORY_KILL=T.A=std,large build both "$W/both")
  row retry "$r $(classes both) $(kept "$W/both")" "built std large xlarge yes yes" "a kill at std and at large"
  row retry "$(says both "$ran_out; large, with 31.9 GiB in use), so the action ran again on a worker of class xlarge"
    )" yes "the user reads both"
  row retry "$(asked both)" "large/615s xlarge/615s" "one question for a worker of each larger class"
  row retry "$(grep -c '^info: waiting for a build service worker of class x*large, at most 600 s' "$W/both.out")" 2 \
    "the user reads that Lake waits"
  for tree in std both; do
    row retry "$(yes test "$(dep_hash "$W/$tree")" = "$(dep_hash "$W/plain")") $(
      yes grep -q 'ran out of memory\|worker-memory\|xlarge' "$W/$tree/$OUT/A.trace")" "yes no" \
      "($tree) the depHash of a build with no kill, and a trace that says nothing of it"
  done
  r=$(FAKE_MEMORY_KILL=T.A=std,large build std-again "$W/std")
  row retry "$r $(classes std-again)" "built none" "nothing is out of date after it"
  # Another checkout takes the outputs from the Lake cache
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  new_tree "$W/first"
  r=$(FAKE_MEMORY_KILL=T.A=std build first "$W/first")
  row retry "$r $(classes first)" "built std large" "a build that writes the Lake cache"
  new_tree "$W/second"
  r=$(STORE="$W/first" FAKE_MEMORY_KILL=T.A=std,large build second "$W/second")
  row retry "$r $(classes second) $(kept "$W/second")" "built none yes yes" "a new checkout with that cache"
  export LAKE_ARTIFACT_CACHE=false; unset LAKE_RESTORE_ARTIFACTS
fi

if want identity; then
  new_tree "$W/killed"
  r=$(FAKE_MEMORY_KILL=T.A=std build killed "$W/killed")
  row identity "$r $(classes killed)" "built std large" "a module that is killed at std"
  new_tree "$W/listed"
  printf 'T.A\n' > "$W/listed.txt"
  r=$(LAKE_REMOTE_EXEC_LARGE_MODULES="$W/listed.txt" build listed "$W/listed")
  row identity "$r $(classes listed)" "built large" "the module in the list, in another tree and on another service"
  action killed large > "$W/killed.action" || failed=1
  action listed large > "$W/listed.action" || failed=1
  action killed std > "$W/killed-std.action" || failed=1
  row identity "$(yes test -s "$W/listed.action") $(yes cmp "$W/killed.action" "$W/listed.action")" "yes yes" \
    "one action, byte for byte"
  row identity "$(yes cmp -s "$W/killed-std.action" "$W/listed.action")" no "(control) the action at std is another one"
fi

if want largest; then
  new_tree "$W/largest"
  r=$(FAKE_MEMORY_KILL=T.A=std,large,xlarge build largest "$W/largest" T.A T.B)
  row largest "$r $(classes largest) $(kept "$W/largest")" "failed std large xlarge no no" "a kill at each class"
  row largest "$(classes largest T.B) $(yes test -e "$W/largest/$OUT/B.olean")" "std yes" "an independent module"
  row largest "$(grep -c 'run of T.A failed: .*was the largest worker for it. Split this module' "$W/largest.out")" \
    1 "one error that names the module"
  row largest "$(line largest)" "error/out-of-memory/None" "its line in Lake's log"
  # Its memory is of the last class, so the next build does not start with the two kills before
  r=$(FAKE_MEMORY_KILL=T.A=std,large,xlarge build largest-again "$W/largest")
  row largest "$r $(classes largest-again)" "failed xlarge" "the same build again"
fi

if want other; then
  new_tree "$W/error"
  printf 'def a : Nat := "no"\n' > "$W/error/T/A.lean"
  r=$(build error "$W/error")
  row other "$r $(classes error) $(yes grep -q 'ran out of memory\|could not read' "$W/error.out")" "failed std no" \
    "a compile error"
  # A program that no signal ended failed by itself, unless the service says that its child was killed
  for kind in bare lost; do
    new_tree "$W/exit1-$kind"
    r=$(FAKE_MEMORY_KILL=T.A=std,large,xlarge FAKE_MEMORY_KILL_EXIT=1 FAKE_MEMORY_KILL_ANSWER=$kind \
      build "exit1-$kind" "$W/exit1-$kind")
    row other "$r $(classes "exit1-$kind") $(yes grep -q 'ran out of memory\|could not read' "$W/exit1-$kind.out")" \
      "failed std no" "exit code 1, answer \`$kind\`"
  done
  new_tree "$W/exit1"
  r=$(FAKE_MEMORY_KILL=T.A=std FAKE_MEMORY_KILL_EXIT=1 build exit1 "$W/exit1")
  row other "$r $(classes exit1)" "built std large" "exit code 1 after a kill of the program's child"
  for kind in none bare lost unnamed; do
    new_tree "$W/$kind"
    r=$(FAKE_MEMORY_KILL=T.A=std,large,xlarge FAKE_MEMORY_KILL_ANSWER=$kind build "$kind" "$W/$kind")
    case $kind in none) cause=no ;; *) cause=yes ;; esac
    row other "$r $(classes "$kind") $(says "$kind" 'Lean exited with code 137') $(says "$kind" "$unread")" \
      "failed std yes $cause" "a killed action, answer \`$kind\`: one run, its exit code, and whether Lake cannot tell"
  done
fi

if want again; then
  new_tree "$W/again"
  r=$(FAKE_MEMORY_KILL=T.A=std build again "$W/again")
  row again "$r $(classes again)" "built std large" "the first build"
  # The outputs are gone everywhere, and a second checkout on the same machine sends the same action
  forget "$W/again"; rm -rf "$W/again.cas"
  new_tree "$W/again2"
  r=$(STORE="$W/again" FAKE_MEMORY_KILL=T.A=std build again2 "$W/again2")
  row again "$r $(classes again2) $(says again2 'ran out of memory')" "built large no" "the same action: no second kill"
  write_a "$W/again2" 2
  r=$(STORE="$W/again" build edited "$W/again2")
  row again "$r $(classes edited)" "built std" "an edited module"
  # A module with an import: the same action in another checkout, and another one over other bytes of the import. Each in a
  # new tree, since a module's second compile in a tree asks for more records, which is another action by itself
  new_tree "$W/import"
  printf 'import T.A\ndef c : Nat := a + 1\n' > "$W/import/T/C.lean"
  r=$(FAKE_MEMORY_KILL=T.C=std build import "$W/import" T.C)
  row again "$r $(classes import T.C)" "built std large" "a module with an import"
  for bytes in same other; do
    forget "$W/import"; rm -rf "$W/import.cas"
    new_tree "$W/import-$bytes"
    cp "$W/import/T/C.lean" "$W/import-$bytes/T/"
    case $bytes in same) class=large ;; other) class=std; write_a "$W/import-$bytes" 2 ;; esac
    r=$(STORE="$W/import" build "import-$bytes" "$W/import-$bytes" T.C)
    row again "$r $(classes "import-$bytes" T.C)" "built $class" "that module in another checkout, $bytes import"
  done
  # A file that is damaged, says something else or is away costs one more kill, and nothing else
  for damage in empty junk wrong away; do
    new_tree "$W/$damage"
    row again "$(FAKE_MEMORY_KILL=T.A=std build "$damage" "$W/$damage") $(classes "$damage")" "built std large" \
      "($damage) the first build"
    files=("$W/$damage.cache/worker-memory"/*)
    row again "${#files[@]} $(yes test -e "${files[0]}")" "1 yes" "($damage) one file"
    for file in "${files[@]}"; do
      [ -e "$file" ] || continue
      case $damage in
        empty) : > "$file" ;;
        junk) printf '{"action": 7' > "$file" ;;
        wrong) sed 's/"memory":"large"/"memory":"no such class"/' "$file" > "$file.new"; mv "$file.new" "$file" ;;
        away) rm "$file" ;;
      esac
    done
    forget "$W/$damage"; rm -rf "$W/$damage.cas" "$W/$damage/.lake"
    row again "$(FAKE_MEMORY_KILL=T.A=std build "$damage-after" "$W/$damage") $(classes "$damage-after")" \
      "built std large" "($damage) the build after it"
  done
fi

if want nopool; then
  # No worker of the class takes an action. `refused`: the scheduler has no such class. `young`: the same from one that
  # has just started, with the code of a service that does not answer. `other`: a refusal in words that Lake does not
  # know. `held`: the scheduler holds it, so Lake gives up after LAKE_REMOTE_EXEC_WORKER_WAIT and the 15
  # seconds that the question may run. `limit`: the user allows no such worker, so Lake does not ask
  export LAKE_REMOTE_EXEC_WORKER_WAIT=7
  for case in refused young other held limit; do
    asks="large/22s xlarge/22s"
    case $case in
      refused) switch=FAKE_NO_WORKERS=xlarge
        why="The service has no worker of class xlarge for this toolchain: .*No workers exist" ;;
      young) switch=FAKE_NO_WORKERS=xlarge:UNAVAILABLE
        why="The service has no worker of class xlarge for this toolchain: .*No workers exist" ;;
      other) switch="FAKE_NO_WORKERS=xlarge:the ceiling of this class is 0"
        why="The service takes no action for a worker of class xlarge: .*the ceiling of this class is 0" ;;
      held) switch=FAKE_HELD=xlarge why="No worker of class xlarge took an action within 7 seconds" ;;
      limit) switch=LAKE_REMOTE_EXEC_MAX_MEMORY=large asks=large/22s
        why="LAKE_REMOTE_EXEC_MAX_MEMORY=large allows it no larger worker" ;;
    esac
    new_tree "$W/$case"
    r=$(export "$switch"; FAKE_MEMORY_KILL=T.A=std,large build "$case" "$W/$case")
    row nopool "$r $(classes "$case") $(asked "$case")" "failed std large $asks" "($case) killed at std and at large"
    row nopool "$(grep -c "run of T.A failed: .*(worker class std, with .*; large, with 31.9 GiB in use). $why" \
      "$W/$case.out") $(line "$case")" "1 error/out-of-memory/None" \
      "($case) one error that names the module, its kills and the class, and its line in Lake's log"
    # The action starts where it was killed last, and goes on once there is such a worker
    r=$(FAKE_MEMORY_KILL=T.A=std,large build "$case-after" "$W/$case")
    row nopool "$r $(classes "$case-after")" "built large xlarge" "($case) the build after it, with a worker"
    # It needs xlarge now, and there is none again
    forget "$W/$case"; rm -rf "$W/$case.cas" "$W/$case/.lake"
    r=$(export "$switch"; build "$case-gone" "$W/$case")
    row nopool "$r $(classes "$case-gone")" "built std" "($case) an action that needed xlarge, with no such worker"
  done
  new_tree "$W/two"
  r=$(FAKE_MEMORY_KILL=T.A=std LAKE_REMOTE_EXEC_MAX_MEMORY=std build two "$W/two")
  row nopool "$r $(classes two) $(asked two)" "failed std none" "no larger worker is allowed at all"
  for setting in MAX_MEMORY=huge WORKER_WAIT=0; do
    r=$(export "LAKE_REMOTE_EXEC_$setting"; build bad "$W/two")
    row nopool "$r $(classes bad) $(says bad "'LAKE_REMOTE_EXEC_${setting%=*}' must be")" "failed none yes" "$setting"
    rm -f "$W/bad.requests"
  done
  unset LAKE_REMOTE_EXEC_WORKER_WAIT
  # The service goes away at the question: that says nothing of the class, and the next build starts there
  new_tree "$W/outage"
  r=$(FAKE_MEMORY_KILL=T.A=std FAKE_UNAVAILABLE_TARGET="find a worker of class large" build outage "$W/outage")
  row nopool "$r $(classes outage) $(line outage)" "failed std error/UNAVAILABLE/None" "(outage) killed at std"
  r=$(FAKE_MEMORY_KILL=T.A=std build outage-after "$W/outage")
  row nopool "$r $(classes outage-after)" "built large" "(outage) the build after it"
  # So does a fault on this machine that keeps the question from the service
  new_tree "$W/nolog"
  r=$(FAKE_MEMORY_KILL=T.A=std FAKE_NO_LOG=large build nolog "$W/nolog")
  row nopool "$r $(classes nolog) $(says nolog 'rewrapper did not write an action log') $(
    says nolog 'The service takes no action')" "failed std yes no" "(no log) killed at std"
  r=$(FAKE_MEMORY_KILL=T.A=std build nolog-after "$W/nolog")
  row nopool "$r $(classes nolog-after)" "built large" "(no log) the build after it"
  # A worker answers the question, and then none is free for the module until its own time limit
  new_tree "$W/busy"
  r=$(FAKE_MEMORY_KILL=T.A=std FAKE_HELD=large:T.A build busy "$W/busy")
  row nopool "$r $(classes busy) $(says busy 'its run on a worker of class large failed')" "failed std large yes" \
    "(busy) killed at std, and no worker of large is free"
  r=$(FAKE_MEMORY_KILL=T.A=std build busy-after "$W/busy")
  row nopool "$r $(classes busy-after)" "built large" "(busy) the build after it starts at large"
fi

if want native; then
  new_tree "$W/native"
  r=$(FAKE_MEMORY_KILL=T.A:c.o.export=std build native "$W/native" +T.A:c.o.export)
  row native "$r $(classes native), $(classes native T.A:c.o.export)" "built std, std large" "a C compile killed at std"
  new_tree "$W/native-all"
  r=$(FAKE_MEMORY_KILL=T.A:c.o.export=std,large build native-all "$W/native-all" +T.A:c.o.export)
  row native "$r $(classes native-all T.A:c.o.export) $(says native-all 'That was the largest worker for it') $(
    says native-all 'Split this module')" "failed std large yes no" "a C compile, killed at both"
fi

if [ "$failed" = 0 ]; then echo "all rows pass"; fi
exit "$failed"
