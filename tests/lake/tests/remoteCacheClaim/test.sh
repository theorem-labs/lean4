#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

./clean.sh

# Test claims in the shared remote cache: before a build with the write-back queue compiles a target
# that the remote cache lacks, it claims the target, so that two machines that build the same
# targets at once compile each one once. The setup and the shared helpers are in
# `../remoteCache/lib.sh`.

source ../remoteCache/lib.sh

# Machines A and B build the package in `claim/`, each in a tree at its own path with a cache of
# its own, against the same remote cache (by default the `bearer` service, with a token).
TREE_A="$WORK_DIR/claim-a"
TREE_B="$WORK_DIR/claim-b"
CACHE_A="$WORK_DIR/claim-cache-a"
CACHE_B="$WORK_DIR/claim-cache-b"
LOG_A="$WORK_DIR/build-a.log"
LOG_B="$WORK_DIR/build-b.log"
CLAIM_SCOPE="$(remote_scope claim)"
# The objects of the package in the remote cache, and its claims
OBJECTS="$STORE_DIR/a0/$CLAIM_SCOPE"
CLAIMS="$STORE_DIR/a0/claim/$CLAIM_SCOPE"
# The modules of `Claim` (`Claim`, `Claim.A`, `Claim.B` and `Claim.C`)
CLAIM_MODULES=4
# What a fresh build of `Claim claimexe` compiles: those modules, `Main`, its object file and the
# executable
CLAIM_COMPILES=7
# The time limit, in seconds, of each build (see `build.sh`) and of each wait for what a build
# does. It only ends a hang: the cases check what a build waited for by its log and the remote
# cache's, not by the time it took. On a host with 8 busy loops per CPU, the link of `claimexe`
# alone takes up to about 200 s.
HANG_SECS=1200
# Lake's default takeover time (`LAKE_CLAIM_TAKEOVER_SECS`)
TAKEOVER_SECS=600
# Gate files, and the control directories of `build.sh`'s holds: outside the compiles, which the runtime holds
# (`hold_eval`), so that the modules that wait keep their keys and the trees keep equal input hashes
GATES=$(mktemp -d /tmp/lake-remoteCacheClaim-XXXXXX)
export GATES
# A gate of `Claim.Slow` that no case opens: a build that compiles `Claim.Slow` with it holds the
# claim until the build is killed
CLOSED_GATE="$GATES/closed.gate"

claim_check() { "$PYTHON" "$TEST_DIR/claim_check.py" "$@"; }
push_check() { "$PYTHON" "$TEST_DIR/../remoteCachePush/push_check.py" "$@"; }

# A claim's object is `<endpoint>/claim/...`; the package's own remote scope ends in `claim` too.
# Checks that a build recorded no claim failure in its read status (a build that recorded no
# read failure writes no such file): `no_claim_failure <cache>`
no_claim_failure() {
  if [ -e "$1/remote-status-read.json" ]; then
    no_match_text '/a0/claim/' "$1/remote-status-read.json"
  fi
}

# A `curl` that fails the first write (`-X PUT`) and the first read of each claim (only the verbs
# in `REFUSE_VERBS`, by default both) with the exit code `REFUSE_EXIT` and the JSON that `curl -w`
# writes then, with `time_pretransfer` `REFUSE_PRETRANSFER` (by default 0: nothing was sent), and
# runs the real `curl` for every other request. Each claim request is logged in `claim-calls`.
cat > "$WORK_DIR/refuse-claim-curl.sh" << EOF
#!/usr/bin/env bash
url="\${@: -1}"
verb=GET
case " \$* " in *" -X PUT "*) verb=PUT ;; esac
case "\$url" in
  */a0/claim/*)
    { printf '%s' "\$verb \$* " | tr '\n' ' '; echo; } >> "$WORK_DIR/claim-calls"
    mark="$WORK_DIR/refused/\$verb/\$(printf '%s' "\$url" | cksum | cut -d ' ' -f 1)"
    case " \${REFUSE_VERBS:-GET PUT} " in
      *" \$verb "*)
        if mkdir -p "$WORK_DIR/refused/\$verb" && mkdir "\$mark" 2> /dev/null; then
          printf '{"response_code":0,"exitcode":%s,"time_pretransfer":%s}\n' \
            "\$REFUSE_EXIT" "\${REFUSE_PRETRANSFER:-0.000000}" >&2
          exit "\$REFUSE_EXIT"
        fi ;;
    esac ;;
esac
exec "$(type -P curl)" "\$@"
EOF
chmod +x "$WORK_DIR/refuse-claim-curl.sh"

# A `curl` that holds a build's claim requests until the case lets them go, by files in the
# directory `$HOLD_DIR`, and runs the real `curl` for every request. As `HOLD_ROLE=holder` (a build,
# and so its push), a write of a claim as `queued` waits for `release`, and makes `taken` once it is
# answered. As `HOLD_ROLE=waiter`, each claim request waits for `go`; the third read of a claim
# makes `paused` and waits for `resume`, and each later read makes `next` and waits for `taken`;
# each write after the third read makes `next` once it is answered. A wait ends after `$HANG_SECS`.
cat > "$WORK_DIR/hold-claim-curl.sh" << 'EOF'
#!/usr/bin/env bash
curl="$(type -P curl)"
hold() {
  local _
  for _ in $(seq 1 $((HANG_SECS * 10))); do
    [ -e "$HOLD_DIR/$1" ] && return
    sleep 0.1
  done
}
case "${@: -1}" in */a0/claim/*) ;; *) exec "$curl" "$@" ;; esac
write=false
case " $* " in *" -X PUT "*) write=true ;; esac
if [ "$HOLD_ROLE" = holder ]; then
  case "$*" in
    *'"state":"queued"'*)
      hold release
      "$curl" "$@"
      rc=$?
      touch "$HOLD_DIR/taken"
      exit $rc ;;
  esac
  exec "$curl" "$@"
fi
hold go
if [ "$write" = true ]; then
  "$curl" "$@"
  rc=$?
  if [ -e "$HOLD_DIR/read.3" ]; then touch "$HOLD_DIR/next"; fi
  exit $rc
fi
n=1
while ! mkdir "$HOLD_DIR/read.$n" 2> /dev/null; do n=$((n + 1)); done
if [ "$n" = 3 ]; then
  touch "$HOLD_DIR/paused"
  hold resume
elif [ "$n" -gt 3 ]; then
  touch "$HOLD_DIR/next"
  hold taken
fi
exec "$curl" "$@"
EOF
chmod +x "$WORK_DIR/hold-claim-curl.sh"

# One machine's build, in a session of its own (so that a case can kill all of it):
# `build.sh <tree> <cache> <log> <target>...`. The other settings come from the environment.
# It records its process ID in `<log>.pid`, and stops the build after `$HANG_SECS` seconds, so that
# a build that hangs (for example, waiting for a claim that never goes stale) fails instead.
# `$LAKE_CMD` is the Lake command (by default `build`), and `$LAKE_PRELOAD` a library that Lake
# (not this script) runs with as `LD_PRELOAD`. The settings that the modules of `claim/` act on while
# they compile (`LAKE_TEST_CLAIM_FAIL`, `LAKE_TEST_CLAIM_SLEEP`, `LAKE_TEST_CLAIM_GATE` and
# `LAKE_TEST_REBUILD_GATE`) act from outside the compile: the runtime holds each such module at its
# hold (`lake-test-hold-<name>`, see `LEAN_TEST_HOLD_AFTER`), and a watcher of this script releases
# it after the setting's sleep or gate, or kills its `lean` for `LAKE_TEST_CLAIM_FAIL`. A hold is not
# part of an input hash, so one machine can hold the claim of an input while another waits for it.
cat > "$WORK_DIR/build.sh" << 'EOF'
tree=$1; cache=$2; log=$3; shift 3
echo $$ > "$log.pid"
build=$$
ctl=$(mktemp -d "$GATES/ctl-XXXXXX")
holds=()
# watch NAME CMD...: once a compile holds at NAME's hold, runs CMD and then opens the hold's gate
watch() {
  local name=$1; shift
  holds+=("lake-test-hold-$name=$ctl/$name")
  ( while kill -0 "$build" 2> /dev/null; do
      if [ -e "$ctl/$name.waiting" ]; then "$@"; touch "$ctl/$name"; exit 0; fi
      sleep 0.05
    done ) &
}
ms_sleep() { sleep "$(awk -v m="$1" 'BEGIN { printf "%.3f", m / 1000 }')"; }
await_gate() { while [ ! -e "$1" ]; do kill -0 "$build" 2> /dev/null || exit 0; sleep 0.1; done; }
slow() {
  if [ -n "${LAKE_TEST_CLAIM_SLEEP:-}" ]; then ms_sleep "$LAKE_TEST_CLAIM_SLEEP"; fi
  if [ -n "${LAKE_TEST_CLAIM_GATE:-}" ]; then await_gate "$LAKE_TEST_CLAIM_GATE"; fi
}
if [ -n "${LAKE_TEST_CLAIM_FAIL+x}" ]; then watch flaky eval 'kill -9 $(cat "$ctl/flaky.waiting")'; fi
if [ -n "${LAKE_TEST_CLAIM_SLEEP+x}${LAKE_TEST_CLAIM_GATE+x}" ]; then watch slow slow; fi
if [ -n "${LAKE_TEST_CLAIM_SLEEP+x}" ]; then
  watch wide-one ms_sleep "$LAKE_TEST_CLAIM_SLEEP"
  watch wide-two ms_sleep "$((2 * LAKE_TEST_CLAIM_SLEEP))"
  watch wide-three ms_sleep "$((3 * LAKE_TEST_CLAIM_SLEEP))"
fi
if [ -n "${LAKE_TEST_REBUILD_GATE+x}" ]; then holds+=("lake-test-hold-rebuild=$LAKE_TEST_REBUILD_GATE/go"); fi
hold_after=$(IFS=';'; echo "${holds[*]}")
LAKE_CACHE_DIR="$cache" LAKE_TEST_HOLD_AFTER="$hold_after" exec timeout "$HANG_SECS" \
  env LD_PRELOAD="${LAKE_PRELOAD:-}" "$LAKE" -v --dir "$tree" "${LAKE_CMD:-build}" "$@" > "$log" 2>&1
EOF
# As `tools/lbq.sh` does: holds a lock on descriptor 9 for the command it runs, and also keeps a
# descriptor above 9 open, which a shell can only close by number
cat > "$WORK_DIR/lbq.sh" << 'EOF'
lock=$1; shift
exec 9> "$lock"
flock 9
exec 12> "$lock.extra"
"$@"
EOF
export LAKE HANG_SECS

# Kills what earlier cases left running: each machine's build session, and the detached pushes
# that its builds started (each in a process group of its own, with the `curl` runs of its
# requests), and waits until they are gone, so that they send no more requests to the remote
# cache. A process ID is killed only while it still names this test's work directory, so that a
# reused ID is left alone.
kill_machines() {
  local f pid group own groups=()
  own="$(ps -o pgid= -p $$ | tr -d ' ')"
  for f in "$LOG_A.pid" "$LOG_B.pid"; do
    if [ -f "$f" ]; then
      pid="$(cat "$f")"
      if grep -qaF "$WORK_DIR" "/proc/$pid/cmdline" 2> /dev/null; then
        kill -KILL -- -"$pid" 2> /dev/null || true
        groups+=("$pid")
      fi
    fi
  done
  for f in "$CACHE_A/push.log" "$CACHE_B/push.log"; do
    if [ -f "$f" ]; then
      for pid in $(sed -n 's/^lake cache push: started, pid \([0-9]*\).*/\1/p' "$f"); do
        if grep -qaF "$WORK_DIR" "/proc/$pid/environ" 2> /dev/null; then
          # Empty if the push ended since the `grep`
          group="$(ps -o pgid= -p "$pid" 2> /dev/null | tr -d ' ' || true)"
          if [ -n "$group" ] && [ "$group" != "$own" ]; then
            kill -KILL -- -"$group" 2> /dev/null || true
            groups+=("$group")
          else
            kill -KILL "$pid" 2> /dev/null || true
          fi
        fi
      done
    fi
  done
  for group in "${groups[@]}"; do
    for _ in $(seq 1 100); do
      kill -0 -- -"$group" 2> /dev/null || break
      sleep 0.1
    done
  done
}
trap 'kill_machines; kill $SERVER_PID $SERVER2_PID 2> /dev/null; rm -rf "$GATES"' EXIT
# Starts both machines afresh, and removes what earlier cases put in the remote cache. A request
# that the remote cache received just before the kill may still be writing a claim, so a removal
# that finds a new entry is tried again.
claim_fresh() {
  kill_machines
  rm -rf "$TREE_A" "$TREE_B" "$CACHE_A" "$CACHE_B" "$OBJECTS" "$CLAIMS" 2> /dev/null || sleep 1
  test_cmd rm -rf "$TREE_A" "$TREE_B" "$CACHE_A" "$CACHE_B" "$OBJECTS" "$CLAIMS" \
    "$LOG_A" "$LOG_B" "$LOG_A.pid" "$LOG_B.pid"
  test_cmd cp -r "$TEST_DIR/claim" "$TREE_A"
  test_cmd cp -r "$TEST_DIR/claim" "$TREE_B"
  test_cmd chmod -R u+w "$TREE_A" "$TREE_B"
}
# Runs a command as a machine with the queue on (and so, by default here, claims): the remote
# cache `$CLAIM_SERVICE` (by default `bearer`), with a token. Its builds claim every input
# (`LAKE_CLAIM_SLOTS=0`, as a build whose compile slots are full does), unless `$CLAIM_SLOTS`
# names other slots, or is `unset` for a build that sets none (which claims nothing, the
# default of Lake).
on_m() {
  local slots=(LAKE_CLAIM_SLOTS="${CLAIM_SLOTS:-0}")
  # An empty value is unset to Lake and blocks any value the test runner inherited
  if [ "${CLAIM_SLOTS:-}" = unset ]; then slots=(LAKE_CLAIM_SLOTS=); fi
  env "${slots[@]}" LAKE_REMOTE_CACHE="${CLAIM_SERVICE:-bearer}" LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" \
    LAKE_REMOTE_CACHE_QUEUE=true "$@"
}
# Starts a machine's build in the background: `start_build <tree> <cache> <log> <target>...`
start_build() { on_m setsid bash "$WORK_DIR/build.sh" "$@" & }
# Runs a machine's build to its end and checks its exit code: `run_build <rc> <tree> <cache> <log> <target>...`
run_build() {
  local rc=$1 got=0
  shift
  echo "\$ build $*"
  on_m bash "$WORK_DIR/build.sh" "$@" || got=$?
  # This build has ended, so no later case kills its process ID, which another build may reuse
  rm -f "$3.pid"
  cat "$3"
  if [ "$got" != "$rc" ]; then
    echo "FAILURE: the build exited with $got, expected $rc"
    return 1
  fi
}
# Waits for a machine's background build and checks that it succeeded
wait_build() {
  local got=0
  wait "$1" || got=$?
  cat "$2"
  if [ "$got" != 0 ]; then
    echo "FAILURE: the build in $2 exited with $got"
    return 1
  fi
}
# Waits until the queue of a machine's cache is empty and no push runs on it: the detached
# `lake cache push` that its build started (if it queued anything) is done
wait_push() {
  local deadline=$((SECONDS + HANG_SECS))
  echo "\$ wait_push $1"
  while [ "$SECONDS" -lt "$deadline" ]; do
    if [ "$(queued_lines "$1")" = 0 ] && flock -n "$1/push.lock" true 2> /dev/null; then
      return 0
    fi
    sleep 0.1
  done
  echo "FAILURE: the queue of $1 was not pushed after $HANG_SECS s"
  return 1
}
# The input hashes that a machine's queue holds for a target
inputs() { push_check inputs "$1/push.jsonl" "$2"; }
# The number of lines in a machine's queue
queued_lines() {
  if [ -f "$1/push.jsonl" ]; then grep -c . "$1/push.jsonl" || true; else echo 0; fi
}
# Creates a claim as another machine does, which nothing refreshes:
# `put_claim <inputHash> <state> [<at>] [<holder>]` (`at` is the holder's clock, by default now)
put_claim() {
  printf '{"holder":"%s","state":"%s","at":%s}' "${4:-other:1}" "$2" "${3:-$(date +%s)}" \
    > "$WORK_DIR/claim.json"
  test_cmd_eq 200 curl -s -o /dev/null -w '%{http_code}' -X PUT -T "$WORK_DIR/claim.json" \
    -H 'x-goog-if-generation-match: 0' -H 'Authorization: Bearer test-token-1' \
    "$URL/bearer/a0/claim/$CLAIM_SCOPE/$1"
}
# The number of pushes that a machine's builds started
pushes_started() {
  if [ -f "$1/push.log" ]; then count '^lake cache push: started' "$1/push.log"; else echo 0; fi
}
# The number of pushes that a machine's build should have started: one if it compiled (and so
# queued) anything, none if it restored every target: `expected_pushes <log>`
expected_pushes() {
  if [ "$(claim_check built-by "$1")" -gt 0 ]; then echo 1; else echo 0; fi
}
# Checks that each mapping in the remote cache has a claim in state `done`
claims_done() {
  local mapping n=0
  for mapping in "$OBJECTS"/in/*.json; do
    test_cmd claim_check state "$CLAIMS/$(basename "$mapping" .json)" done
    n=$((n + 1))
  done
  test_cmd_eq "$1" echo "$n"
}
# The number of targets that a machine's build compiled or restored from the remote cache
machine_targets() {
  echo $(( $(claim_check built-by "$1") + $(count ' Fetched \| Unpacked ' "$1") ))
}

case_claim_two_builds() {
  # Two machines that start the same cold build at once compile each target once: for each, one
  # wins its claim and compiles it, and the other waits for its mapping and restores it. A
  # machine's build that compiled anything starts one push, which follows the build, also when
  # uploads are fast (one machine may win every claim, and then the other pushes nothing).
  claim_fresh
  : > "$SERVER_LOG"
  start_build "$TREE_A" "$CACHE_A" "$LOG_A" Claim claimexe
  PID_A=$!
  start_build "$TREE_B" "$CACHE_B" "$LOG_B" Claim claimexe
  PID_B=$!
  wait_build $PID_A "$LOG_A"
  wait_build $PID_B "$LOG_B"
  test_cmd claim_check once --expect $CLAIM_COMPILES "$LOG_A" "$LOG_B"
  # Every claim was created once, with the token, and each machine restored from the remote
  # cache each target that it did not compile
  test_cmd_eq $CLAIM_COMPILES count "^PUT /bearer/a0/claim/.* -> 200 auth=bearer gen=0$" "$SERVER_LOG"
  test_cmd_eq $CLAIM_COMPILES machine_targets "$LOG_A"
  test_cmd_eq $CLAIM_COMPILES machine_targets "$LOG_B"
  test_cmd_out 'Hello, claim' "$TREE_A/.lake/build/bin/claimexe"
  test_cmd_out 'Hello, claim' "$TREE_B/.lake/build/bin/claimexe"
  wait_push "$CACHE_A"
  wait_push "$CACHE_B"
  claims_done $CLAIM_COMPILES
  test_cmd_eq "$(expected_pushes "$LOG_A")" pushes_started "$CACHE_A"
  test_cmd_eq "$(expected_pushes "$LOG_B")" pushes_started "$CACHE_B"
}

case_claim_one_push() {
  # One build that compiles 7 targets, with the fast service, starts one push, not one per
  # compile, and the push uploads all 7 and ends after the build.
  claim_fresh
  run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim claimexe
  test_cmd_eq $CLAIM_COMPILES claim_check built-by "$LOG_A"
  wait_push "$CACHE_A"
  test_cmd_eq 1 pushes_started "$CACHE_A"
  test_cmd push_check status "$CACHE_A/remote-status-push.json" $CLAIM_COMPILES 0 0 0
  claims_done $CLAIM_COMPILES
}

case_claim_order() {
  # Two builds that reach shared modules in opposite orders, with one worker each, do not
  # deadlock: `Order.AB` imports `Claim.A` and then `Claim.B`, and `Order.BA` the other way. A
  # machine holds a claim only while it compiles, so each compiles what it claimed and restores
  # the rest. A deadlock would never end (each holder keeps rewriting its claim, so neither goes
  # stale): only the hang guard would end it.
  claim_fresh
  LEAN_NUM_THREADS=1 start_build "$TREE_A" "$CACHE_A" "$LOG_A" Order.AB
  PID_A=$!
  LEAN_NUM_THREADS=1 start_build "$TREE_B" "$CACHE_B" "$LOG_B" Order.BA
  PID_B=$!
  wait_build $PID_A "$LOG_A"
  wait_build $PID_B "$LOG_B"
  test_cmd claim_check once --expect 4 "$LOG_A" "$LOG_B"
  match_text 'Built Order.AB' "$LOG_A"
  match_text 'Built Order.BA' "$LOG_B"
}

case_claim_failed() {
  # A machine whose compile fails marks its claim `failed`, so the machine that waits for it
  # compiles the target at once instead of after the takeover time: it takes the claim over at
  # its first read of it.
  claim_fresh
  LAKE_TEST_CLAIM_FAIL=1 run_build 1 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.Flaky
  match_text 'Lean exited with code' "$LOG_A"
  FLAKY="$(ls "$CLAIMS")"
  test_cmd claim_check state "$CLAIMS/$FLAKY" failed
  : > "$SERVER_LOG"
  run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" Claim.Flaky
  match_text 'Built Claim.Flaky' "$LOG_B"
  test_cmd claim_check took-over "$LOG_B" --hash "$FLAKY" --state failed --first-look
  # B took the claim over from the generation that held `failed`: after its create was refused
  # (412), its first successful write of the claim names that generation (later writes mark the
  # claim `queued`, then `done`)
  test_cmd grep -m 1 -E "^PUT /bearer/a0/claim/.*/$FLAKY -> 200 auth=bearer gen=[1-9]" \
    <(grep -m 1 "^PUT /bearer/a0/claim/.*/$FLAKY -> 200 " "$SERVER_LOG")
  wait_push "$CACHE_B"
  claims_done 1
}

case_claim_takeover() {
  # A live holder refreshes its claim within the takeover time, so a machine that waits much
  # longer than the takeover time does not take over while the holder still compiles. Once the
  # holder is killed, the waiting machine takes the claim over and compiles. A compiles
  # `Claim.Slow` until the case kills it, and rewrites its claim about every second (a quarter of
  # its own takeover time, 5 s); B's takeover time, 15 s, leaves room for rewrites that a loaded
  # host delays.
  local holder
  claim_fresh
  LAKE_CLAIM_TAKEOVER_SECS=5 LAKE_TEST_CLAIM_GATE="$CLOSED_GATE" \
    start_build "$TREE_A" "$CACHE_A" "$LOG_A" Claim.Slow
  PID_A=$!
  # A claims `Claim.Slow`, its only target
  test_cmd claim_check wait-entries "$CLAIMS" 1 --timeout $HANG_SECS
  SLOW="$(ls "$CLAIMS")"
  holder="$(build_holder "$LOG_A")"
  test_exp -n "$holder"
  # Alive: A refreshes its claim (each refresh is a new generation) while B waits. B reads the
  # claim again no sooner than 5 s (`remoteClaimPollMs`) after its previous read, so by its 8th
  # read it has waited at least 35 s by its own clock, more than twice its takeover time.
  : > "$SERVER_LOG"
  LAKE_CLAIM_TAKEOVER_SECS=15 start_build "$TREE_B" "$CACHE_B" "$LOG_B" Claim.Slow
  PID_B=$!
  test_cmd claim_check wait-count "$SERVER_LOG" "^GET /bearer/a0/claim/.*/$SLOW -> 200 " 8 \
    --timeout $HANG_SECS
  test_exp -d /proc/$PID_B
  no_match_text 'Built Claim.Slow' "$LOG_B"
  # The claim still names A: B never took it over
  match_text "\"holder\":\"$holder\"" "$CLAIMS/$SLOW"
  test_exp "$(count "^PUT /bearer/a0/claim/.*/$SLOW -> 200 auth=bearer gen=[1-9]" "$SERVER_LOG")" -ge 3
  # Killed: B takes the claim over
  test_cmd kill -KILL -- -"$(cat "$LOG_A.pid")"
  wait $PID_A || true
  wait_build $PID_B "$LOG_B"
  match_text 'Built Claim.Slow' "$LOG_B"
  test_cmd_eq 1 claim_check built-by "$LOG_B"
  wait_push "$CACHE_B"
  claims_done 1
}

case_claim_dead_holder() {
  # A build that is killed on this machine leaves its claims `building`, with nothing that
  # refreshes them. The next build on the same machine sees that the holder (this host, a process
  # that no longer runs) is gone, and takes the claim over once it has seen it gone, with the claim
  # unchanged, for 5 s (`remoteClaimGoneGraceSecs`), long before the claim could be stale by the
  # default takeover time (600 s), by the remote cache's clock or by its own.
  claim_fresh
  LAKE_TEST_CLAIM_GATE="$CLOSED_GATE" start_build "$TREE_A" "$CACHE_A" "$LOG_A" Claim.Slow
  PID_A=$!
  test_cmd claim_check wait-entries "$CLAIMS" 1 --timeout $HANG_SECS
  test_cmd claim_check state "$CLAIMS/$(ls "$CLAIMS")" building
  test_cmd kill -KILL -- -"$(cat "$LOG_A.pid")"
  wait $PID_A || true
  run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" Claim.Slow
  match_text 'Built Claim.Slow' "$LOG_B"
  match_text 'holder gone' "$LOG_B"
  test_cmd claim_check took-over "$LOG_B" --gone --before $TAKEOVER_SECS
}

case_claim_stale() {
  # A claim is stale by the remote cache's clock (`Date` minus `Last-Modified` of its answer),
  # never by the `at` that its holder, on another machine, wrote. The claims here are another
  # host's, so the rule for a gone holder of this host does not apply.
  claim_fresh
  LAKE_REMOTE_CACHE_CLAIMS=false run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.Slow
  SLOW="$(inputs "$CACHE_A" Claim.Slow)"
  # A fresh object whose `at` is an hour old: not stale; B takes it over only once it is stale by
  # the takeover time, by the remote cache's clock or by its own
  put_claim "$SLOW" building $(( $(date +%s) - 3600 ))
  START=$(date +%s)
  LAKE_CLAIM_TAKEOVER_SECS=5 run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" Claim.Slow
  match_text 'Built Claim.Slow' "$LOG_B"
  test_exp $(( $(date +%s) - START )) -ge 5
  test_cmd claim_check took-over "$LOG_B" --stale 5
  # An object that the remote cache last replaced an hour ago, whose `at` is now: stale at once
  # (at B's first read) with the default takeover time, by the remote cache's clock. B starts
  # afresh, without what its push uploaded.
  wait_push "$CACHE_B"
  test_cmd rm -rf "$TREE_B" "$CACHE_B" "$CLAIMS" "$OBJECTS"
  test_cmd cp -r "$TEST_DIR/claim" "$TREE_B"
  test_cmd chmod -R u+w "$TREE_B"
  put_claim "$SLOW" building
  test_cmd touch -d '1 hour ago' "$CLAIMS/$SLOW"
  run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" Claim.Slow
  match_text 'Built Claim.Slow' "$LOG_B"
  test_cmd claim_check took-over "$LOG_B" --first-look --stale $TAKEOVER_SECS
}

case_claim_detached_push() {
  # After a machine compiles, it queues the outputs with the claim's generation and starts one
  # detached `lake cache push` (not one per compiled target), when no push runs. The build does
  # not wait for the push: it exits while the push still runs (here each upload of an artifact or
  # a mapping takes 4 seconds, and the last output is queued at the build's end). The push holds
  # none of the build's descriptors (as an `lbq.sh` lock), only its log, and it marks each
  # claim `done` after the mapping is in the remote cache.
  claim_fresh
  : > "$SERVER_LOG"
  CLAIM_SERVICE=slowobj on_m bash "$WORK_DIR/lbq.sh" "$WORK_DIR/tree.lock" \
    bash "$WORK_DIR/build.sh" "$TREE_A" "$CACHE_A" "$LOG_A" Claim claimexe
  cat "$LOG_A"
  # The push still runs, in a session of its own, and has not finished
  test_exp ! -e "$CACHE_A/remote-status-push.json"
  test_cmd_eq 1 count '^lake cache push: started' "$CACHE_A/push.log"
  PUSH_PID="$(sed -n 's/^lake cache push: started, pid \([0-9]*\).*/\1/p' "$CACHE_A/push.log")"
  test_exp -d /proc/$PUSH_PID
  # The queue lines carry the claims' generations. A line leaves the queue once the push has
  # pushed its output, so a slow build leaves fewer lines than it queued, but the last output's
  # line is there. The push replaces the queue file whole, so its copy is one state of it.
  test_cmd cp "$CACHE_A/push.jsonl" "$WORK_DIR/queue.jsonl"
  test_exp "$(count . "$WORK_DIR/queue.jsonl")" -ge 1
  test_cmd_eq "$(count . "$WORK_DIR/queue.jsonl")" \
    count '"claimGeneration":"[1-9][0-9]*"' "$WORK_DIR/queue.jsonl"
  # No descriptor of the build's, such as the lock that `lbq.sh` holds: only the push's own
  # files (its locks and `curl`'s configuration). Its output is the log.
  test_cmd_eq "" claim_check fds "$PUSH_PID" --allow "$CACHE_A/"
  test_cmd_eq "$CACHE_A/push.log" readlink /proc/$PUSH_PID/fd/1
  test_cmd flock -n "$WORK_DIR/tree.lock" true
  test_cmd_eq $CLAIM_COMPILES claim_check built-by "$LOG_A"
  wait_push "$CACHE_A"
  test_cmd push_check status "$CACHE_A/remote-status-push.json" $CLAIM_COMPILES 0 0 0
  claims_done $CLAIM_COMPILES
  # Each claim became `done` after its mapping was uploaded
  for mapping in "$OBJECTS"/in/*.json; do
    HASH=$(basename "$mapping" .json)
    test_exp "$(grep -n "^PUT .*/in/$HASH.json -> 200" "$SERVER_LOG" | cut -d: -f1)" \
      -lt "$(grep -n "^PUT /slowobj/a0/claim/.*/$HASH -> 200 .* gen=[1-9]" "$SERVER_LOG" | tail -n 1 | cut -d: -f1)"
  done
  # Only one push ran
  test_cmd_eq 1 count '^lake cache push: started' "$CACHE_A/push.log"
}

case_claim_pool_slot() {
  # A target other than a module that waits for a claim does not hold the slot of a job: with
  # one worker (`LEAN_NUM_THREADS=1`), the build's other jobs run while the target waits. The
  # claim of `claim/copied` is another machine's, and stays live (the takeover time, 600 s, is far
  # off) until the build has read it and finished `Extra` (its modules' compiles and the jobs
  # after them), which needs a worker while the target waits. The case then makes the claim stale
  # (an hour old by the remote cache's clock), and the build takes it over. The inputs are not
  # shared out (`LAKE_CLAIM_DEFER_SECS=0`): this build has read the other machine's live claim, so
  # it would leave that machine `Claim.Slow` if the hash gave it to it.
  claim_fresh
  LAKE_REMOTE_CACHE_CLAIMS=false run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" copied
  COPIED="$(inputs "$CACHE_A" claim/copied)"
  put_claim "$COPIED" building
  : > "$SERVER_LOG"
  LEAN_NUM_THREADS=1 LAKE_CLAIM_DEFER_SECS=0 start_build "$TREE_B" "$CACHE_B" "$LOG_B" copied Extra
  PID_B=$!
  # The build reads the live claim (a `GET` of it), and so waits for it
  test_cmd claim_check wait-text "$SERVER_LOG" "/$COPIED -> 200 auth=bearer gen=-" \
    --timeout $HANG_SECS
  test_cmd claim_check wait-text "$LOG_B" 'Ran claim/Extra:default' --timeout $HANG_SECS
  no_match_text 'Built claim/copied' "$LOG_B"
  test_cmd touch -d '1 hour ago' "$CLAIMS/$COPIED"
  wait_build $PID_B "$LOG_B"
  match_text 'waiting for the claim' "$LOG_B"
  match_text 'taking over the claim' "$LOG_B"
  match_text 'Built claim/copied' "$LOG_B"
}

case_claim_fail_fast() {
  # With `--fail-fast`, a target other than a module that waits for another machine's claim stops
  # waiting once the build is canceled: `Claim.Flaky` fails, and the build ends without taking
  # over `claim/copied`'s claim, which it would do once the claim was stale by the default
  # takeover time (600 s).
  claim_fresh
  LAKE_REMOTE_CACHE_CLAIMS=false run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" copied
  COPIED="$(inputs "$CACHE_A" claim/copied)"
  put_claim "$COPIED" building
  : > "$SERVER_LOG"
  LAKE_TEST_CLAIM_FAIL=1 run_build 1 "$TREE_B" "$CACHE_B" "$LOG_B" --fail-fast copied Claim.Flaky
  match_text 'Lean exited with code' "$LOG_B"
  no_match_text 'Built claim/copied' "$LOG_B"
  # B never wrote the claim: its create was refused (412), and it did not take the claim over
  test_cmd_eq 0 count "^PUT /bearer/a0/claim/.*/$COPIED -> 200 " "$SERVER_LOG"
}

case_claim_off() {
  # Without the queue (a reader), or with `LAKE_REMOTE_CACHE_CLAIMS=false`, a build neither claims
  # nor waits for a claim, and starts no push: a reader compiles a target that another machine
  # holds the claim of, and the queue alone is as before claims.
  claim_fresh
  : > "$SERVER_LOG"
  LAKE_REMOTE_CACHE_CLAIMS=false run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim claimexe
  test_cmd_eq $CLAIM_COMPILES claim_check built-by "$LOG_A"
  test_cmd_eq $CLAIM_COMPILES queued_lines "$CACHE_A"
  test_cmd_eq 0 count ' /bearer/a0/claim/' "$SERVER_LOG"
  test_exp ! -e "$CACHE_A/push.log"
  for input in $(inputs "$CACHE_A" Claim.A); do put_claim "$input" building; done
  : > "$SERVER_LOG"
  LAKE_CACHE_DIR="$CACHE_B" LAKE_REMOTE_CACHE=bearer LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" \
    test_out 'Built Claim.A' -v --dir "$TREE_B" build Claim claimexe
  test_cmd_eq 0 count ' /bearer/a0/claim/' "$SERVER_LOG"
  test_exp ! -e "$CACHE_B/push.log"
  test_exp ! -e "$CACHE_B/push.jsonl"
}

case_claim_fail_open() {
  # A claim that cannot be written (here, the remote cache refuses every request) is a miss: the
  # build compiles as it would without claims.
  claim_fresh
  CLAIM_SERVICE=deny run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim claimexe
  test_cmd_eq $CLAIM_COMPILES claim_check built-by "$LOG_A"
  test_cmd_eq $CLAIM_COMPILES queued_lines "$CACHE_A"
}

case_claim_same_pid() {
  # Two builds whose Lake processes have one process ID (as in two containers that share the
  # cache; here an `LD_PRELOAD` `getpid` gives both 4242) share one cache. The first build queues
  # `Claim.A` and starts its push, then compiles `Claim.Slow` until it is killed; the second
  # build queues `Claim.B` while the first still runs. Each build's push follows a file of its
  # own, so the second build ends while the first still compiles: it does not wait for it.
  claim_fresh
  test_cmd cc -shared -fPIC -o "$WORK_DIR/same-pid.so" "$TEST_DIR/SamePidLake.c" -ldl
  LAKE_PRELOAD="$WORK_DIR/same-pid.so" LAKE_TEST_CLAIM_GATE="$CLOSED_GATE" \
    start_build "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A Claim.Slow
  PID_A=$!
  # A's first queued output (`Claim.A`'s) started its push
  test_cmd claim_check wait-text "$CACHE_A/push.log" 'lake cache push: started' \
    --timeout $HANG_SECS
  LAKE_PRELOAD="$WORK_DIR/same-pid.so" run_build 0 "$TREE_B" "$CACHE_A" "$LOG_B" Claim.B
  match_text 'Built Claim.B' "$LOG_B"
  test_exp -d /proc/$PID_A
  # Two follow files, one per build (A still builds; B's push waits for A's)
  test_cmd claim_check wait-entries "$CACHE_A/push-follow" 2 --timeout $HANG_SECS
}

case_claim_queued() {
  # A build that compiled outputs ends while its push still uploads them (each upload takes 4
  # seconds here). The push takes each claim as `queued`, naming itself, within about a second of
  # its queue line, and a build of another cache on the same host that starts at once leaves a
  # claim whose holder has gone for 5 seconds before it takes it over: so that build restores
  # every target from the remote cache and compiles none.
  claim_fresh
  CLAIM_SERVICE=slowobj run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim claimexe
  test_cmd_eq $CLAIM_COMPILES claim_check built-by "$LOG_A"
  test_exp ! -e "$CACHE_A/remote-status-push.json"
  CLAIM_SERVICE=slowobj run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" Claim claimexe
  test_cmd_eq 0 claim_check built-by "$LOG_B"
  test_cmd_eq $CLAIM_COMPILES machine_targets "$LOG_B"
  wait_push "$CACHE_A"
  claims_done $CLAIM_COMPILES
}

case_claim_queued_late_line() {
  # The line of an output that a build queues while its push uploads an earlier one waits for the
  # push's next pass, but its claim does not: the push takes it within about a second. Here the
  # push uploads `Claim.A` (each upload takes 4 seconds), `Claim.Slow` ends 3 seconds in, and the
  # build ends; a build of another cache on the same host starts at once and finds `Claim.Slow`'s
  # claim already the push's, so it waits for the mapping and compiles nothing.
  claim_fresh
  CLAIM_SERVICE=slowobj LAKE_TEST_CLAIM_SLEEP=3000 \
    run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A Claim.Slow
  test_cmd_eq 2 claim_check built-by "$LOG_A"
  CLAIM_SERVICE=slowobj run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" Claim.A Claim.Slow
  test_cmd_eq 0 claim_check built-by "$LOG_B"
  no_match_text 'holder gone' "$LOG_B"
  wait_push "$CACHE_A"
  claims_done 2
}

case_claim_taker_retry() {
  # The first conditional write that transfers Claim.A's claim to the push resets. The push can
  # still upload its mapping, but it must not let its background taker replace the claim after
  # staging captured the old generation. The mapping's claim must end `done`.
  claim_fresh
  CLAIM_SERVICE=resetclaimslowobj run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
  test_cmd_eq 1 claim_check built-by "$LOG_A"
  wait_push "$CACHE_A"
  claims_done 1
}

case_claim_queued_killed() {
  # A build killed with its push, after the claim of a compiled input says `queued`, leaves no
  # mapping and nothing that will upload one. The next build takes that claim over once it has
  # seen its holder's process gone, with the claim unchanged, for 5 s, instead of waiting out the
  # takeover time (600 s): by the remote cache's clock and by its own, the claim was not stale yet.
  claim_fresh
  # `Claim.Slow` holds A's build open: a claim says `queued` only after a checkpoint of its build (`commitCheckpoint`), one
  # every 60 s and the last at the build's end, where A would be gone before the kill
  CLAIM_SERVICE=slowobj LAKE_TEST_CLAIM_GATE="$CLOSED_GATE" start_build "$TREE_A" "$CACHE_A" "$LOG_A" \
    Claim claimexe Claim.Slow
  PID_A=$!
  # Wait until a claim of A's is `queued`, which only a compiled input gets
  test_cmd claim_check wait-state "$CLAIMS" queued --timeout $HANG_SECS
  QUEUED="$(claim_check first-state "$CLAIMS" queued)"
  test_cmd kill -KILL -- -"$(cat "$LOG_A.pid")"
  wait $PID_A || true
  kill_machines
  test_exp ! -e "$OBJECTS/in/$QUEUED.json"
  CLAIM_SERVICE=slowobj run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" Claim claimexe
  match_text 'holder gone' "$LOG_B"
  test_cmd claim_check took-over "$LOG_B" --hash "$QUEUED" --state queued --gone \
    --before $TAKEOVER_SECS
  wait_push "$CACHE_B"
}

case_claim_gone_grace() {
  # A build takes over the claim of a gone holder once it has seen the holder gone for 5 s
  # (`remoteClaimGoneGraceSecs`), however long it watched the claim while the holder still ran: a
  # build that ends normally leaves its last claim `building` until its push takes it. A holds the
  # claim of `Claim.Slow` (its compile waits for the case's gate) while B reads it twice, 5 s apart
  # (`remoteClaimPollMs`; with `LAKE_CLAIM_DEFER_SECS=0`, B leaves the input to no build, so it
  # reads the claim at each look), and B's third read waits until A has ended. A's push writes
  # `queued` only once B has acted on that read, in which B finds the claim unchanged for 10 s or
  # more, twice the grace, and its holder gone: B waits, its next read waits for the push's write,
  # and B then restores `Claim.Slow` from A's mapping. The wrapper's files (`hold-claim-curl.sh`),
  # not times, order these steps, so load cannot change the outcome. The one time bound: A must end
  # within 60 s of its claim (about 11 s here), before it would rewrite the claim
  # (`remoteClaimRefreshSecs`), which would start B's count again; the case checks that A never
  # rewrote it.
  local hold="$WORK_DIR/hold" slow
  claim_fresh
  test_cmd rm -rf "$hold"
  test_cmd mkdir "$hold"
  : > "$SERVER_LOG"
  HOLD_DIR="$hold" HOLD_ROLE=holder CURL="$WORK_DIR/hold-claim-curl.sh" \
    LAKE_TEST_CLAIM_GATE="$hold/gate" start_build "$TREE_A" "$CACHE_A" "$LOG_A" Claim.Slow
  PID_A=$!
  # B starts at once, and sends its first claim request once A holds the claim
  HOLD_DIR="$hold" HOLD_ROLE=waiter CURL="$WORK_DIR/hold-claim-curl.sh" LAKE_CLAIM_DEFER_SECS=0 \
    start_build "$TREE_B" "$CACHE_B" "$LOG_B" Claim.Slow
  PID_B=$!
  test_cmd claim_check wait-entries "$CLAIMS" 1 --timeout $HANG_SECS
  slow="$(ls "$CLAIMS")"
  test_cmd touch "$hold/go"
  test_cmd claim_check wait-file "$hold/paused" --timeout $HANG_SECS
  test_cmd touch "$hold/gate"
  wait_build $PID_A "$LOG_A"
  # The claim still has the generation of A's create, which B has read twice
  test_cmd_eq 0 count "^PUT /bearer/a0/claim/.*/$slow -> 200 auth=bearer gen=[1-9]" "$SERVER_LOG"
  test_cmd touch "$hold/resume"
  # B has acted on its first read since A ended: it took the claim over, or it looks again
  test_cmd claim_check wait-file "$hold/next" --timeout $HANG_SECS
  test_cmd touch "$hold/release"
  wait_build $PID_B "$LOG_B"
  match_text 'waiting for the claim' "$LOG_B"
  no_match_text 'taking over the claim' "$LOG_B"
  test_cmd claim_check once --expect 1 "$LOG_A" "$LOG_B"
  match_text 'Fetched Claim.Slow' "$LOG_B"
  wait_push "$CACHE_A"
  claims_done 1
}

case_claim_exe_push() {
  # `lake exe` keeps its Lake process while the program runs. The push that its build started
  # follows the build, not the process: it ends once the build has, while the program still runs
  # (here it waits as long as the hang guard lets the build run).
  claim_fresh
  LAKE_CMD=exe LAKE_TEST_CLAIM_EXE_SLEEP=$((HANG_SECS * 1000)) \
    start_build "$TREE_A" "$CACHE_A" "$LOG_A" claimexe
  PID_A=$!
  test_cmd claim_check wait-text "$LOG_A" 'claimexe started' --timeout $HANG_SECS
  test_cmd claim_check wait-file "$CACHE_A/remote-status-push.json" --timeout $HANG_SECS
  test_exp -d /proc/$PID_A
  no_match_text 'Hello, claim' "$LOG_A"
  test_cmd push_check status "$CACHE_A/remote-status-push.json" 3 0 0 0
}

case_claim_push_retry() {
  # A push that follows a build tries an upload that failed again (after 30 seconds) while the
  # build still runs: the first upload of each artifact is refused here, and `Claim.A`'s mapping
  # is in the remote cache while the build still compiles `Claim.Slow`, which it does until it is
  # killed.
  claim_fresh
  CLAIM_SERVICE=denyartonce LAKE_TEST_CLAIM_GATE="$CLOSED_GATE" \
    start_build "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A Claim.Slow
  PID_A=$!
  test_cmd claim_check wait-text "$CACHE_A/push.jsonl" '"target":"Claim.A"' --timeout $HANG_SECS
  A_INPUT="$(inputs "$CACHE_A" Claim.A)"
  test_cmd claim_check wait-file "$OBJECTS/in/$A_INPUT.json" --timeout $HANG_SECS
  test_exp -d /proc/$PID_A
  match_text 'trying 1 failed queue entries again' "$CACHE_A/push.log"
}

case_claim_push_spawn_fails() {
  # A push that cannot be started leaves the build free to start one again: the system refuses
  # the `fork` of the first start (a preload fails the first spawn of the push's shell,
  # `/bin/bash`), and the build's next queued output starts the push, which uploads both
  # outputs. The follow file of the failed start is not left behind.
  claim_fresh
  test_cmd cc -shared -fPIC -o "$WORK_DIR/fail-spawn.so" "$TEST_DIR/FailSpawn.c" -ldl
  PROBE_FAIL_SPAWN=/bin/bash LAKE_PRELOAD="$WORK_DIR/fail-spawn.so" \
    run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A Claim.B
  match_text 'could not start `lake cache push`' "$LOG_A"
  wait_push "$CACHE_A"
  test_cmd_eq 1 pushes_started "$CACHE_A"
  test_cmd push_check status "$CACHE_A/remote-status-push.json" 2 0 0 0
  test_cmd_eq 0 claim_check count-files "$CACHE_A/push-follow"
}

case_claim_push_start_wfail() {
  # A push that can never start (every spawn of its shell refused) is a cache failure, not a
  # build failure: a `--wfail` build still succeeds, reports it once (at verbose level, not
  # once per compile), and records it in its read status.
  claim_fresh
  test_cmd cc -shared -fPIC -o "$WORK_DIR/fail-spawn.so" "$TEST_DIR/FailSpawn.c" -ldl
  PROBE_FAIL_SPAWN=/bin/bash PROBE_FAIL_SPAWN_ALWAYS=1 LAKE_PRELOAD="$WORK_DIR/fail-spawn.so" \
    run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" --wfail Claim.A Claim.B
  test_cmd_eq 2 claim_check built-by "$LOG_A"
  test_cmd_eq 1 count 'could not start `lake cache push`' "$LOG_A"
  no_match_text 'warning: could not start' "$LOG_A"
  match_text 'could not start `lake cache push`' "$CACHE_A/remote-status-read.json"
  test_exp ! -e "$CACHE_A/push.log"
}

case_claim_foreground_push() {
  # Where the push's shell is missing (`LAKE_PUSH_SHELL` names no file), no push is detached:
  # the build warns, and runs the push in the foreground at its end, so the queue is pushed,
  # its status written and every claim `done` when the build exits.
  claim_fresh
  LAKE_PUSH_SHELL=/nonexistent/bash run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim claimexe
  match_text '`/nonexistent/bash` is missing (see `LAKE_PUSH_SHELL`)' "$LOG_A"
  no_match_text 'lake cache push: started' "$CACHE_A/push.log"
  match_text 'lake cache push: ran in the foreground' "$CACHE_A/push.log"
  test_cmd_eq 0 queued_lines "$CACHE_A"
  test_cmd push_check status "$CACHE_A/remote-status-push.json" $CLAIM_COMPILES 0 0 0
  claims_done $CLAIM_COMPILES
}

case_claim_follow_reap() {
  # A build removes the follow files that no build holds and that are a day old (what a killed
  # push leaves), and keeps a fresh one and one that a build still holds.
  claim_fresh
  test_cmd mkdir -p "$CACHE_A/push-follow"
  test_cmd touch "$CACHE_A/push-follow/build.1.0.dead.tmp"
  test_cmd touch -d '2 days ago' "$CACHE_A/push-follow/build.1.0.dead.tmp"
  test_cmd touch "$CACHE_A/push-follow/build.2.0.fresh.tmp"
  LAKE_TEST_CLAIM_GATE="$CLOSED_GATE" start_build "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A Claim.Slow
  PID_A=$!
  test_cmd claim_check wait-text "$CACHE_A/push.log" 'lake cache push: started' \
    --timeout $HANG_SECS
  test_exp ! -e "$CACHE_A/push-follow/build.1.0.dead.tmp"
  test_exp -e "$CACHE_A/push-follow/build.2.0.fresh.tmp"
  # The running build's own file is there
  test_cmd_eq 2 claim_check count-files "$CACHE_A/push-follow"
  test_cmd kill -KILL -- -"$(cat "$LOG_A.pid")"
  wait $PID_A || true
}

case_claim_unreadable() {
  # A claim that cannot be read (an invalid body, no times), which nothing rewrites, is a claim
  # failure: the build compiles at once without a claim, never waiting for it, and records the
  # failure.
  claim_fresh
  CLAIM_SERVICE=badclaim LAKE_CLAIM_TAKEOVER_SECS=3 \
    run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
  match_text 'Built Claim.A' "$LOG_A"
  no_match_text 'waiting for the claim' "$LOG_A"
  match_text 'is unreadable' "$CACHE_A/remote-status-read.json"
}

case_claim_local_clock() {
  # A claim goes stale by the waiting build's own clock as well: answers without times, and a
  # holder's time a day ahead, never keep a build waiting longer than the takeover time after it
  # first saw the claim unchanged. The claim is another host's, so its holder is not seen as gone.
  claim_fresh
  LAKE_REMOTE_CACHE_CLAIMS=false run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
  put_claim "$(inputs "$CACHE_A" Claim.A)" building $(( $(date +%s) + 86400 ))
  START=$(date +%s)
  CLAIM_SERVICE=notimes LAKE_CLAIM_TAKEOVER_SECS=5 run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" Claim.A
  match_text 'Built Claim.A' "$LOG_B"
  test_exp $(( $(date +%s) - START )) -ge 5
  match_text 'unchanged for' "$LOG_B"
  # By B's own clock, as the answers have no times: unchanged for its takeover time (5 s), and for
  # less than 60 s, which covers the 15 s for which B may first leave the input to the claim's
  # holder (`LAKE_CLAIM_DEFER_SECS`), and leaves 40 s for its requests
  test_cmd claim_check took-over "$LOG_B" --stale 5 --before 60
}

case_claim_stream() {
  # An answer to a claim request that does not end, sent faster than any speed limit, is cut
  # off by the request's limits (64 KiB, or 20 s), long before it ends (after 2 minutes): `curl`
  # stops it (exit code 63 or 28), where an answer read to its end leaves exit code 0. The build
  # compiles without a claim and records the failure.
  claim_fresh
  CLAIM_SERVICE=streamclaim run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
  match_text 'Built Claim.A' "$LOG_A"
  match_pat 'did not finish \(curl exit code (28|63);' "$CACHE_A/remote-status-read.json"
}

# Writes the module `Claim.Share.Y<i>`, which imports `Claim.Slow`, into both machines' trees
share_module() {
  local tree
  for tree in "$TREE_A" "$TREE_B"; do
    mkdir -p "$tree/Claim/Share"
    printf 'import Claim.Slow\n\nnamespace Claim\n\ndef y%s := slow + %s\n' "$1" "$1" \
      > "$tree/Claim/Share/Y$1.lean"
  done
}
# The holder of the claims of a machine's build that `start_build` started (see `claimHolder`):
# the host and the process ID of its `lake`, the child of the `timeout` that `build.sh` became
build_holder() {
  local pid= deadline=$((SECONDS + HANG_SECS))
  claim_check wait-file "$1.pid" --timeout $HANG_SECS > /dev/null
  while [ "$SECONDS" -lt "$deadline" ]; do
    pid="$(pgrep -P "$(cat "$1.pid")" || true)"
    [ -n "$pid" ] && break
    sleep 0.1
  done
  [ -n "$pid" ] || { echo "FAILURE: no lake process under $(cat "$1.pid")" >&2; return 1; }
  echo "$(hostname):$pid"
}

# Two builds of the shared input pair: A compiles `Claim.Slow` until B has read A's claim of it (a
# `GET`, after which the case opens the gate of A's compile), holding a live claim of it that it
# rewrites every second (`LAKE_CLAIM_TAKEOVER_SECS=4`, which A only uses to time its rewrites), so
# that the claim never looks gone while A's push takes it over, and B builds
# `Claim.Share.Y$SHARE_EVEN` and `Claim.Share.Y$SHARE_ODD`, which import it, with the settings
# `<var>=<value>...` that follow. So B waits for A's claim, and has read it, before it reaches
# either: the two builds are its party by then, whatever the order in which its reads come back.
# Sets `HOLDER_A` and `HOLDER_B`.
share_builds() {
  claim_fresh
  share_module "$SHARE_EVEN"
  share_module "$SHARE_ODD"
  test_cmd rm -f "$GATES/slow.gate"
  LAKE_TEST_CLAIM_GATE="$GATES/slow.gate" LAKE_CLAIM_TAKEOVER_SECS=4 \
    start_build "$TREE_A" "$CACHE_A" "$LOG_A" Claim.Slow
  PID_A=$!
  test_cmd claim_check wait-file "$CLAIMS/$SHARE_SLOW" --timeout $HANG_SECS
  HOLDER_A="$(build_holder "$LOG_A")"
  test_exp -n "$HOLDER_A"
  : > "$SERVER_LOG"
  (
    export "$@" LAKE_CLAIM_TAKEOVER_SECS=20
    start_build "$TREE_B" "$CACHE_B" "$LOG_B" \
      "Claim.Share.Y$SHARE_EVEN" "Claim.Share.Y$SHARE_ODD"
    wait $!
  ) &
  PID_B=$!
  HOLDER_B="$(build_holder "$LOG_B")"
  test_exp -n "$HOLDER_B"
  echo "the builds are $HOLDER_A (A) and $HOLDER_B (B)"
  test_cmd claim_check wait-text "$SERVER_LOG" "/$SHARE_SLOW -> 200 auth=bearer gen=-" \
    --timeout $HANG_SECS
  test_cmd touch "$GATES/slow.gate"
  wait_build $PID_A "$LOG_A"
  wait_build $PID_B "$LOG_B"
  match_text 'waiting for the claim' "$LOG_B"
  test_cmd_eq 1 claim_check built-by "$LOG_A"
  test_cmd_eq 2 claim_check built-by "$LOG_B"
  wait_push "$CACHE_A"
  wait_push "$CACHE_B"
}

case_claim_share() {
  # Builds that have read each other's claims share the inputs out: each gives every input it is
  # about to compile to one of them, by the input's hash, claims its own, and leaves the others
  # until `LAKE_CLAIM_DEFER_SECS` have passed with no claim. Here two real builds run: A compiles
  # `Claim.Slow`, and B builds two modules that import it, whose input hashes differ in parity, so
  # that one of them is A's and the other B's, in whichever order their holders sort. A never
  # claims its module (it does not build it), so B leaves it to A, takes it after the deferral,
  # and then leaves A no more inputs. B reaches the two modules only after it has waited for A's
  # claim of `Claim.Slow`, so the party is known by then, by construction and not by how fast its
  # reads come back.
  claim_fresh
  # The input hashes of the modules, from a build that claims nothing: 8 candidates of the pair,
  # of which (but with a chance of 1 in 128 for each 8) some are even and some odd
  local i round targets pair even odd y_even y_odd mine theirs peer
  SHARE_EVEN='' SHARE_ODD=''
  for round in 0 1 2 3; do
    targets=()
    for i in $(seq $((round * 8)) $((round * 8 + 7))); do
      share_module "$i"
      targets+=("Claim.Share.Y$i")
    done
    LAKE_REMOTE_CACHE_CLAIMS=false run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" "${targets[@]}"
    if pair="$(claim_check parity-pair "$CACHE_A/push.jsonl" "${targets[@]}")"; then
      read -r even odd <<< "$pair"
      SHARE_EVEN="${even#Claim.Share.Y}"
      SHARE_ODD="${odd#Claim.Share.Y}"
      break
    fi
  done
  test_exp -n "$SHARE_EVEN"
  y_even="$(inputs "$CACHE_A" "Claim.Share.Y$SHARE_EVEN")"
  y_odd="$(inputs "$CACHE_A" "Claim.Share.Y$SHARE_ODD")"
  SHARE_SLOW="$(inputs "$CACHE_A" Claim.Slow)"
  share_builds LAKE_CLAIM_DEFER_SECS=2
  if [ "$(claim_check owner "$y_even" "$HOLDER_A" "$HOLDER_B")" = "$HOLDER_A" ]; then
    theirs=$y_even mine=$y_odd
  else
    theirs=$y_odd mine=$y_even
  fi
  # A's module: B leaves it, then takes it since A never claims it, and then leaves A no more
  # inputs, since it has stopped; B's own module it claims at once
  match_text "leaving the input $theirs to the build $HOLDER_A" "$LOG_B"
  match_text "taking the input $theirs, which the build $HOLDER_A left unclaimed" "$LOG_B"
  match_text "leaving no more inputs to the build $HOLDER_A until it is seen building" "$LOG_B"
  no_match_text "leaving the input $mine " "$LOG_B"
  # `Claim.Slow`, which A claimed and compiled, B never takes (it waits for A's claim), so it
  # never says that it took it
  no_match_text "taking the input $SHARE_SLOW," "$LOG_B"
  # With the sharing off, B claims every input it reaches, as one build alone does
  share_builds LAKE_CLAIM_DEFER_SECS=0
  no_match_text 'leaving the input ' "$LOG_B"
  # A claim that says `queued` names a push, which compiles nothing (a push writes its own
  # process ID into the claims it holds): it takes no share. B waits for such a claim of
  # `Claim.Slow` (of another host, so never a gone holder) until it is stale by its takeover time
  # (20 s, so it looks at it again several times; not the default 600 s), and then takes it over.
  # The holder is named so that it would own `Claim.Slow`'s input if it took a share (a holder
  # that starts with `!` sorts before this host's, one that starts with `~` after it), so B would
  # leave that input to it while it waits.
  claim_fresh
  share_module "$SHARE_EVEN"
  share_module "$SHARE_ODD"
  if [ "$(claim_check owner "$SHARE_SLOW" '!other:1' "$(hostname):1")" = '!other:1' ]; then
    peer='!other:1'
  else
    peer='~other:2'
  fi
  put_claim "$SHARE_SLOW" queued '' "$peer"
  LAKE_CLAIM_DEFER_SECS=2 LAKE_CLAIM_TAKEOVER_SECS=20 \
    run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" "Claim.Share.Y$SHARE_EVEN" "Claim.Share.Y$SHARE_ODD"
  match_text 'taking over the claim' "$LOG_B"
  test_cmd claim_check took-over "$LOG_B" --hash "$SHARE_SLOW" --state queued --stale 20 \
    --before $TAKEOVER_SECS
  no_match_text 'leaving the input ' "$LOG_B"
  test_cmd_eq 3 claim_check built-by "$LOG_B"
  wait_push "$CACHE_B"
}

case_claim_free_slots() {
  # A build with a free compile slot compiles at once, and neither claims nor waits: waiting for
  # another build saves it time only when it cannot compile more at once. This package runs at
  # most two compiles at once, so a build with more slots takes no claim, and another build's live
  # claim of an input (here `Claim.A`'s, which that build never finishes) does not hold it up:
  # with full slots it would wait out the takeover time (600 s). A build that sets no slots at
  # all (`unset`, the default) claims nothing either.
  claim_fresh
  # The input hash of `Claim.A`, from a build that claims nothing
  LAKE_REMOTE_CACHE_CLAIMS=false run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
  local a slots
  a="$(inputs "$CACHE_A" Claim.A)"
  for slots in 4 unset; do
    test_cmd rm -rf "$TREE_B" "$CACHE_B" "$OBJECTS" "$CLAIMS"
    test_cmd cp -r "$TEST_DIR/claim" "$TREE_B"
    test_cmd chmod -R u+w "$TREE_B"
    put_claim "$a" building
    CLAIM_SLOTS=$slots LEAN_NUM_THREADS=4 \
      run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" Claim
    test_cmd_eq 4 claim_check built-by "$LOG_B"
    # The only claim is the other build's, as it wrote it
    test_cmd_eq 1 claim_check count-files "$CLAIMS"
    match_text '"holder":"other:1"' "$CLAIMS/$a"
    no_match_text 'waiting for the claim' "$LOG_B"
    wait_push "$CACHE_B"
  done
}

case_claim_saturated() {
  # A build claims an input once `LAKE_CLAIM_SLOTS` of its compiles run, and not before.
  # `claimSaturated` decides with zero counted operations, inside `withClaim none` with one,
  # then again after it returns. This orders the decisions without assumptions about workers.
  # The slot-1 Wide arm checks only that all three modules build and the queue drains;
  # its claim count depends on scheduling.
  claim_fresh
  CLAIM_SLOTS=1 run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" claimSaturated
  test_cmd_eq 1 claim_check count-files "$CLAIMS"
  CLAIM_SLOTS=1 LEAN_NUM_THREADS=2 LAKE_TEST_CLAIM_SLEEP=2000 \
    run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Wide
  test_cmd_eq 3 claim_check built-by "$LOG_A"
  wait_push "$CACHE_A"
  claim_fresh
  CLAIM_SLOTS=3 LEAN_NUM_THREADS=8 LAKE_TEST_CLAIM_SLEEP=2000 \
    run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Wide
  test_cmd_eq 3 claim_check built-by "$LOG_A"
  test_cmd_eq 0 claim_check count-files "$CLAIMS"
  wait_push "$CACHE_A"
}

case_claim_free_slot_wake() {
  # A compile that leaves fewer running inputs than `LAKE_CLAIM_SLOTS` wakes a pending 5 s claim
  # wait. `freeSlotWake` registers a wait on the seeded claim, completes `withClaim none` with
  # one configured slot, and fails unless the wait's promise is resolved when `withClaim` returns.
  claim_fresh
  put_claim 0000000000000001 building
  CLAIM_SLOTS=1 run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" freeSlotWake
}

case_claim_rebuild_counted() {
  # A module whose trace is current but whose outputs `keepOutputs?` rejects (they no longer
  # match the trace) compiles again, and that compile fills a slot as any other compile does.
  # A's tree keeps `Rebuild.Held`'s outputs and trace from a build that claimed nothing, its
  # `.olean` then gets one more byte, and neither cache maps the input. With one slot,
  # `rebuildThenNext` starts the build of `Rebuild.Held`, whose compile then waits for the case,
  # and starts the build of `Rebuild.Next` only once that compile runs: the slot is full, so the
  # build claims `Rebuild.Next` before it compiles it. A compile that did not count would leave
  # the slot free, and `Rebuild.Next` would compile with no claim request.
  claim_fresh
  LAKE_REMOTE_CACHE_CLAIMS=false run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Rebuild.Held
  local lib="$TREE_A/.lake/build/lib/lean/Rebuild" gate="$GATES/rebuild-gate" next
  test_cmd cp "$lib/Held.olean" "$lib/Held.olean.new"
  test_cmd chmod u+w "$lib/Held.olean.new"
  printf x >> "$lib/Held.olean.new"
  test_cmd mv -f "$lib/Held.olean.new" "$lib/Held.olean"
  test_cmd rm -rf "$CACHE_A" "$gate"
  test_cmd mkdir "$gate"
  : > "$SERVER_LOG"
  CLAIM_SLOTS=1 LEAN_NUM_THREADS=4 LAKE_TEST_REBUILD_GATE="$gate" \
    start_build "$TREE_A" "$CACHE_A" "$LOG_A" rebuildThenNext
  PID_A=$!
  test_cmd claim_check wait-text "$LOG_A" 'Built Rebuild.Next' --timeout "$HANG_SECS"
  # `Rebuild.Held`'s compile has started, and still waits for the case
  test_exp -e "$gate/go.waiting"
  no_match_text 'Built Rebuild.Held' "$LOG_A"
  next="$("$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["depHash"])' \
    "$lib/Next.trace")"
  test_cmd_eq 1 count "^PUT /bearer/a0/claim/.*/$next -> 200 auth=bearer gen=0$" "$SERVER_LOG"
  test_cmd touch "$gate/go"
  wait_build $PID_A "$LOG_A"
  # `Rebuild.Held` compiled because `keepOutputs?` rejected its outputs
  match_text 'does not match its trace' "$LOG_A"
  match_text 'Built Rebuild.Held' "$LOG_A"
}

case_claim_read_retry() {
  # A claim read that the remote cache answers with a server error (503) is sent again, 1 s
  # later: B reads another host's `failed` claim of `Claim.A` once more, takes it over at that
  # read and compiles, and records no claim failure.
  claim_fresh
  LAKE_REMOTE_CACHE_CLAIMS=false run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
  put_claim "$(inputs "$CACHE_A" Claim.A)" failed
  : > "$SERVER_LOG"
  CLAIM_SERVICE=claimgeterror run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" Claim.A
  test_cmd_eq 1 claim_check built-by "$LOG_B"
  test_cmd claim_check took-over "$LOG_B" --state failed --first-look
  test_cmd_eq 1 count '^GET /claimgeterror/a0/claim/.* -> 503 ' "$SERVER_LOG"
  test_exp "$(count '^GET /claimgeterror/a0/claim/.* -> 200 ' "$SERVER_LOG")" -ge 1
  no_claim_failure "$CACHE_B"
}

case_claim_write_retry() {
  # A claim write that got a server error (500) is sent again: when the first send did not write
  # the claim, the second one does; when it did (its answer was lost), the second one gets 412,
  # and a read finds this build's own body (its nonce), so the build holds the claim, and never
  # waits for it as another build's. Either way the build compiles once, under its claim, which
  # its push marks `done`.
  local service
  for service in claimputerror claimputlost; do
    claim_fresh
    : > "$SERVER_LOG"
    CLAIM_SERVICE=$service run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
    test_cmd_eq 1 claim_check built-by "$LOG_A"
    no_match_text 'waiting for the claim' "$LOG_A"
    test_cmd_eq 1 count "^PUT /$service/a0/claim/.* -> 500 " "$SERVER_LOG"
    # Only the second send of the write that happened finds the claim written
    test_cmd_eq "$([ "$service" = claimputlost ] && echo 1 || echo 0)" \
      count "^PUT /$service/a0/claim/.* -> 412 " "$SERVER_LOG"
    no_claim_failure "$CACHE_A"
    wait_push "$CACHE_A"
    claims_done 1
  done
}

case_claim_write_race() {
  # The first write of the claim of `Claim.A` got a server error, and what the remote cache then
  # holds is another writer's claim: the same holder, state and time, another nonce. The second
  # send gets 412, and the build does not take that claim for its own: it waits until the claim
  # is stale (`LAKE_CLAIM_TAKEOVER_SECS=5`, by the remote cache's clock or its own), takes it over
  # and compiles.
  claim_fresh
  START=$(date +%s)
  CLAIM_SERVICE=claimputrace LAKE_CLAIM_TAKEOVER_SECS=5 \
    run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
  test_cmd_eq 1 claim_check built-by "$LOG_A"
  test_exp $(( $(date +%s) - START )) -ge 5
  match_text 'taking over the claim' "$LOG_A"
  test_cmd claim_check took-over "$LOG_A" --stale 5
}

case_claim_write_unread() {
  # The first write of the claim of `Claim.A` happened and got a server error, the second send
  # gets 412, and every send of the read that would tell whose claim it is gets 503. The build
  # cannot know, so the claim fails: it compiles at once and records the failure. It does not
  # take the claim for another build's, whose wait would last the takeover time (600 s).
  claim_fresh
  : > "$SERVER_LOG"
  CLAIM_SERVICE=claimputlostread run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
  test_cmd_eq 1 claim_check built-by "$LOG_A"
  test_cmd_eq 1 count '^PUT /claimputlostread/a0/claim/.* -> 412 ' "$SERVER_LOG"
  test_cmd_eq 3 count '^GET /claimputlostread/a0/claim/.* -> 503 ' "$SERVER_LOG"
  no_match_text 'waiting for the claim' "$LOG_A"
  match_text '/a0/claim/' "$CACHE_A/remote-status-read.json"
}

case_claim_rewrite_unread() {
  # A compiles `Claim.Slow`, and rewrites its claim every second (`LAKE_CLAIM_TAKEOVER_SECS=4`).
  # The first rewrite happens and gets a server error, its second send gets 412, and its read back
  # gets 503: its outcome is unknown. The next rewrite gets 412, and a read finds the first
  # rewrite's body (the first read of the claim that gets 200), so A keeps the claim, with that
  # generation. The case then opens the gate of A's compile, and A's push marks the claim `done`.
  claim_fresh
  : > "$SERVER_LOG"
  test_cmd rm -f "$GATES/slow.gate"
  CLAIM_SERVICE=claimrewritelost LAKE_CLAIM_TAKEOVER_SECS=4 \
    LAKE_TEST_CLAIM_GATE="$GATES/slow.gate" start_build "$TREE_A" "$CACHE_A" "$LOG_A" Claim.Slow
  PID_A=$!
  test_cmd claim_check wait-count "$SERVER_LOG" '^GET /claimrewritelost/a0/claim/.* -> 200 ' 1 \
    --timeout $HANG_SECS
  test_cmd touch "$GATES/slow.gate"
  wait_build $PID_A "$LOG_A"
  test_cmd_eq 1 claim_check built-by "$LOG_A"
  test_cmd_eq 1 count '^PUT /claimrewritelost/a0/claim/.* -> 500 ' "$SERVER_LOG"
  test_cmd_eq 3 count '^GET /claimrewritelost/a0/claim/.* -> 503 ' "$SERVER_LOG"
  test_exp "$(count '^GET /claimrewritelost/a0/claim/.* -> 200 ' "$SERVER_LOG")" -ge 1
  wait_push "$CACHE_A"
  claims_done 1
}

case_claim_connect_retry() {
  # A claim request that did not reach the remote cache is sent again, a write as well as a read:
  # a connection that could not be made (`curl` exit code 7), and a time-out before `curl` began
  # to send the request (28, `time_pretransfer` 0). Here the first write and the first read of
  # each claim fail so. A compiles `Claim.A` under its claim, without waiting for it; then B finds
  # another host's `failed` claim of `Claim.A` (its write gets 412, so it reads the claim) and
  # takes it over at its first read of it. Neither records a claim failure.
  local exit
  for exit in 7 28; do
    claim_fresh
    rm -rf "$WORK_DIR/refused"
    REFUSE_EXIT=$exit CURL="$WORK_DIR/refuse-claim-curl.sh" \
      run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
    test_cmd_eq 1 claim_check built-by "$LOG_A"
    no_match_text 'waiting for the claim' "$LOG_A"
    test_exp "$(count_files "$WORK_DIR/refused/PUT")" -ge 1
    no_claim_failure "$CACHE_A"
    claim_fresh
    LAKE_REMOTE_CACHE_CLAIMS=false run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
    put_claim "$(inputs "$CACHE_A" Claim.A)" failed
    rm -rf "$WORK_DIR/refused"
    REFUSE_EXIT=$exit CURL="$WORK_DIR/refuse-claim-curl.sh" \
      run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" Claim.A
    test_cmd_eq 1 claim_check built-by "$LOG_B"
    test_cmd claim_check took-over "$LOG_B" --state failed --first-look
    test_exp "$(count_files "$WORK_DIR/refused/GET")" -ge 1
    no_claim_failure "$CACHE_B"
  done
}

case_claim_sent_timeout() {
  # A claim write that timed out after `curl` began to send it (`curl` exit code 28,
  # `time_pretransfer` above 0) may have reached the remote cache, so it is not sent again: the
  # claim of `Claim.A` fails, which the build records, and the build compiles all the same.
  claim_fresh
  rm -rf "$WORK_DIR/refused"
  : > "$WORK_DIR/claim-calls"
  REFUSE_EXIT=28 REFUSE_PRETRANSFER=0.5 REFUSE_VERBS=PUT CURL="$WORK_DIR/refuse-claim-curl.sh" \
    run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
  test_cmd_eq 1 claim_check built-by "$LOG_A"
  test_cmd_eq 1 count '^PUT .*x-goog-if-generation-match: 0 ' "$WORK_DIR/claim-calls"
  match_text '/a0/claim/' "$CACHE_A/remote-status-read.json"
}

case_claim_read_sent_timeout() {
  # A claim read that timed out after `curl` began to send it (`curl` exit code 28,
  # `time_pretransfer` above 0) is sent again: a read changes nothing. B finds another host's
  # `failed` claim of `Claim.A` (its write gets 412, so it reads the claim), its first read times
  # out so, and its second reads the claim: B takes it over at that read, compiles, and records no
  # claim failure.
  claim_fresh
  LAKE_REMOTE_CACHE_CLAIMS=false run_build 0 "$TREE_A" "$CACHE_A" "$LOG_A" Claim.A
  put_claim "$(inputs "$CACHE_A" Claim.A)" failed
  rm -rf "$WORK_DIR/refused"
  : > "$WORK_DIR/claim-calls"
  REFUSE_EXIT=28 REFUSE_PRETRANSFER=0.5 REFUSE_VERBS=GET CURL="$WORK_DIR/refuse-claim-curl.sh" \
    run_build 0 "$TREE_B" "$CACHE_B" "$LOG_B" Claim.A
  test_cmd_eq 1 claim_check built-by "$LOG_B"
  test_cmd_eq 1 count_files "$WORK_DIR/refused/GET"
  test_exp "$(count '^GET ' "$WORK_DIR/claim-calls")" -ge 2
  match_text 'taking over the claim' "$LOG_B"
  test_cmd claim_check took-over "$LOG_B" --state failed --first-look
  no_claim_failure "$CACHE_B"
}

run_cases case_claim_two_builds case_claim_one_push case_claim_order case_claim_failed \
  case_claim_takeover case_claim_dead_holder case_claim_stale case_claim_detached_push \
  case_claim_pool_slot case_claim_fail_fast case_claim_same_pid case_claim_queued \
  case_claim_queued_late_line case_claim_queued_killed case_claim_gone_grace \
  case_claim_taker_retry \
  case_claim_exe_push case_claim_push_retry case_claim_push_spawn_fails \
  case_claim_push_start_wfail case_claim_foreground_push case_claim_follow_reap \
  case_claim_unreadable case_claim_local_clock case_claim_stream case_claim_off \
  case_claim_fail_open case_claim_share case_claim_free_slots case_claim_saturated \
  case_claim_free_slot_wake case_claim_rebuild_counted case_claim_read_retry \
  case_claim_write_retry case_claim_write_race \
  case_claim_write_unread case_claim_rewrite_unread case_claim_connect_retry \
  case_claim_sent_timeout case_claim_read_sent_timeout
