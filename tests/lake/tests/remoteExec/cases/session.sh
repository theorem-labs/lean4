# The `session` group of test.sh, which sources it: the fallback `fail` when the build's session with the service
# fails, rows F1-F7. Under `fail`, a request that the service did not answer, or a decision `.unreachable` that a job
# finds, fails the job only once a new `hello`, answered after the job started, finds the service not answering too
# (`recheckService`, on a bridge of its own, 1 s after the failure); when that `hello` finds the service, the job sends
# its request once more. So a killed bridge (F1, and F7 with a single request in flight), a simulated upload-timeout
# reply (F6), or a request that a session could not get answered (F2) does not fail the rest of the build; a request
# that is never answered is sent twice in all (F3); a service that is gone for good fails the module with its
# request's error after the 1 s wait and new `hello` find the service down, with no second action request or local
# compile (F4); and a new `hello` that finds another Lean fails as a mismatch (F5). Each row builds in a directory of
# its own under $WORK/session, with its own service and Lake cache (`enter`), fake log and LAKE_REMOTE_EXEC_LOG
# (`logs`), and Lake's output in $WORK/session/<row>.out. The fake log names the fake process that got each line
# (`pid`), so that a row tells the bridges apart. Each row also checks `lake: retries: <r>`: how many times a job
# restarted its action after the service did not answer an attempt, which the row's faults fix exactly.

SW=$GW
export LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_FALLBACK=fail
unset LAKE_REMOTE_EXEC_TIMEOUT LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS

# slow_pkg N_LEAN: the test package with a second library, Rq, whose modules start only once the file $SESSION_GO
# exists: its extra target `slow` waits for it (at most 120 s) on a thread of its own, so that its wait holds no build
# worker. N_LEAN (a printf format) is the source of its module Rq.N
slow_pkg() {
  rm lakefile.toml; mkdir -p Rq
  printf 'import Lake\nopen Lake DSL\npackage rz\ntarget slow : Unit := Job.async (prio := .dedicated) do\n  let go : System.FilePath := ⟨(← IO.getEnv "SESSION_GO").getD ""⟩\n  for _ in [0:1200] do\n    if ← go.pathExists then break\n    IO.sleep 100\nlean_lib Rx\nlean_lib Rq where\n  extraDepTargets := #[`slow]\n' > lakefile.lean
  printf "$1" > Rq/N.lean
}
# start_lake OUT ARGS...: starts `lake build ARGS...` in the background, its output in OUT; its pid is LAKE_PID
start_lake() {
  OUT=$1; shift
  echo '$' lake build "$@"
  "$LAKE" build "$@" > "$OUT" 2>&1 & LAKE_PID=$!
}
# await CMD...: waits up to 120 s until CMD succeeds; fails when it does not, also when Lake (LAKE_PID) ended first
await() {
  local i
  for i in $(seq 1 1200); do
    "$@" && return 0
    if dead "$LAKE_PID"; then "$@"; return; fi
    sleep 0.1
  done
  return 1
}
# finish_lake: waits for the Lake of `start_lake`, shows its output, and sets RC to its exit code
finish_lake() {
  RC=0; wait "$LAKE_PID" || RC=$?
  cat "$OUT"; echo "Lake exited with code $RC"
}
# timed_lake OUT ARGS...: `lake build ARGS...`, its output in OUT, stopped after 300 s: RC is its exit code, 124 when
# it had not ended by then
timed_lake() {
  OUT=$1; shift
  echo '$' lake build "$@"
  RC=0; timeout 300 "$LAKE" build "$@" > "$OUT" 2>&1 || RC=$?
  cat "$OUT"; echo "Lake exited with code $RC"
}

# The checks below read the fake's log (FAKE_LOG) with these functions: `lines()` its lines, `runs(es, t)` the `run`
# requests of `es` (of target `t`), `answers(es)` the `hello` answers of `es`, `targets(rs)` the sorted targets of the
# runs `rs`; `need(cond, what)` prints `ok: what`, or `FAILED: what` and fails the check at its end (`done()`), which
# then prints the log
SESSION_PY='import json, os, sys
LOG = os.environ["FAKE_LOG"]
failed = []
def lines():
    return [json.loads(l) for l in open(LOG) if l.strip()] if os.path.exists(LOG) else []
def runs(es, t=None):
    return [e for e in es if e.get("method") == "run" and (t is None or e["params"].get("target") == t)]
def answers(es):
    return [e for e in es if e.get("answer") == "hello"]
def targets(rs):
    return sorted(r["params"]["target"] for r in rs)
def kind(e):
    return e.get("method") or e.get("answer")
def need(cond, what):
    print(("ok: " if cond else "FAILED: ") + what)
    if not cond: failed.append(what)
def done():
    if failed:
        for e in lines(): print("  " + json.dumps(e, sort_keys=True)[:240])
    sys.exit(1 if failed else 0)
'
# runs_of TARGET: how many `run` requests of TARGET the fake's log has
runs_of() { "$PYTHON" -c "$SESSION_PY"'
print(len(runs(lines(), sys.argv[1])))' "$1"; }
# first_run_pid: the fake process that got the first `run` request
first_run_pid() { "$PYTHON" -c "$SESSION_PY"'
print(runs(lines())[0]["pid"])'; }

# F1: the bridge that carries the build's requests is killed while the runs of Rx.A and Rx.M are in flight on it (the
# fake answers one request at a time, and holds the first at FAKE_INPUT_BARRIER until the test lets it go). Both
# requests answer UNAVAILABLE (the bridge exited); the two jobs share one new `hello` on a bridge of its own, which
# finds the service, and each sends its request once more, on a new connection, whose own `hello` the service answered.
# Every later action goes on that connection too: Rx.B, Rx.C and Rx, which import Rx.A, and Rq.N, which imports nothing
# of Rx and starts only once the test has seen both requests sent again. The build succeeds: no module fails with the
# killed session's error, and none compiles here.
row_F1() (
  local killed
  enter F1; logs F1
  slow_pkg '/-! A module of its own, whose build starts after a slow local target. -/\n\ndef n := 1\n'
  rm -f "$SW/F1.bar.ready" "$SW/F1.bar.go" "$SW/F1.go"
  SESSION_GO="$SW/F1.go" FAKE_INPUT_BARRIER="$SW/F1.bar" start_lake "$SW/F1.out" Rx Rq.N
  trap 'touch "$SW/F1.bar.go" "$SW/F1.go"; kill "$LAKE_PID" 2> /dev/null || true' EXIT
  # Both leaves' runs are on the bridge: one held at the barrier, the other behind it
  both_sent() { [ -e "$SW/F1.bar.ready" ] && [ "$(count_method run)" -ge 2 ]; }
  await both_sent
  killed=$(first_run_pid)
  echo "kill -9 of the bridge $killed"
  kill -9 "$killed"
  touch "$SW/F1.bar.go"
  # Rx.A and Rx.M sent once more, or a failure reported
  sent_again() {
    [ "$(runs_of Rx.A)" -ge 2 ] && [ "$(runs_of Rx.M)" -ge 2 ] || grep -qF "the build service's run of" "$SW/F1.out"
  }
  await sent_again
  touch "$SW/F1.go"
  finish_lake
  test_exp "$RC" = 0
  match_text "lake: remote: ok; 0 cached (0 from manifest), 6 executed, 0 local;" "$SW/F1.out"
  # The two killed runs are each sent once more: two retries
  test_cmd grep -xF "lake: retries: 2" "$SW/F1.out"
  no_match_text "did not answer" "$SW/F1.out"
  test_cmd "$PYTHON" -c "$SESSION_PY"'
es = lines(); k = int(sys.argv[1]); rs = runs(es)
need(targets([r for r in rs if r["pid"] == k]) == ["Rx.A", "Rx.M"], "the killed bridge got the runs of Rx.A and Rx.M")
later = [r for r in rs if r["pid"] != k]
new = sorted({r["pid"] for r in later})
need(len(new) == 1, "every later run went on one new connection: %s" % new)
need(targets(later) == ["Rq.N", "Rx", "Rx.A", "Rx.B", "Rx.C", "Rx.M"],
     "on it: Rx.A and Rx.M once more, and every other module once: %s" % targets(later))
if len(new) == 1:
    n = new[0]
    need(any(a["pid"] == n and a["reachable"] for a in answers(es)), "the new connection said hello, and the service answered")
    last_k = max(i for i, e in enumerate(es) if e.get("pid") == k)
    first_n = min(i for i, e in enumerate(es) if e.get("pid") == n)
    between = es[last_k + 1:first_n]
    probes = sorted({e["pid"] for e in between})
    need(len(probes) == 1 and [kind(e) for e in between] == ["hello", "hello"] and between[1]["reachable"],
         "between the kill and the new connection: one hello, on a bridge of its own, that the service answered")
    need(not any(e.get("pid") in probes for e in es[first_n:]), "that bridge carried nothing else")
    hellos = [e for e in es[last_k + 1:] if e.get("method") == "hello"]
    need(len(hellos) == 2 and sorted(e["pid"] for e in hellos) == sorted(probes + [n]),
         "over the whole recovery: one probe hello and the new action connection hello, with no further probes")
done()' "$killed"
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules Rx,Rx.A,Rx.B,Rx.C,Rx.M,Rq.N --expect '*:result=executed'
)

# F6: simulate the reply from an upload timeout at the Lake/bridge boundary. FAKE_UPLOAD_TIMEOUT_REPLY_ONCE sleeps
# 2 s, then returns the live bridge's UNAVAILABLE upload-timeout message for Rx.A's first run. No upload is performed
# and no upload deadline expires here. Subsequent runs answer normally. Rx.M's concurrent run goes on meanwhile.
# Rx.A's job waits 1 s, says a fresh `hello`, and sends the same request once more. The healthy connection stays.
# Rq.N, which imports nothing of Rx, starts only after the test sees the retry (or failure).
row_F6() (
  enter F6; logs F6
  slow_pkg '/-! A module of its own, whose build starts after a slow local target. -/\n\ndef n := 1\n'
  rm -f "$SW/F6.go" "$SW/F6.cas.timeout-reply-Rx.A"
  SESSION_GO="$SW/F6.go" FAKE_UPLOAD_TIMEOUT_REPLY_ONCE=Rx.A:2 FAKE_CONCURRENT=1 start_lake "$SW/F6.out" Rx Rq.N
  trap 'touch "$SW/F6.go"; kill "$LAKE_PID" 2> /dev/null || true' EXIT
  # Rx.A sent once more, or its failure reported
  sent_again() { [ "$(runs_of Rx.A)" -ge 2 ] || grep -qF "the build service's run of Rx.A failed" "$SW/F6.out"; }
  await sent_again
  touch "$SW/F6.go"
  finish_lake
  test_exp "$RC" = 0
  match_text "lake: remote: ok; 0 cached (0 from manifest), 6 executed, 0 local;" "$SW/F6.out"
  # Rx.A's run is sent once more: one retry
  test_cmd grep -xF "lake: retries: 1" "$SW/F6.out"
  no_match_text "did not answer" "$SW/F6.out"
  test_cmd "$PYTHON" -c "$SESSION_PY"'
es = lines(); rs = runs(es)
a = [i for i, e in enumerate(es) if kind(e) == "run" and e["params"]["target"] == "Rx.A"]
need(len(a) == 2, "Rx.A was sent twice: %d" % len(a))
need(len({r["pid"] for r in rs}) == 1, "every run went on one connection, which stayed")
need(targets(rs) == ["Rq.N", "Rx", "Rx.A", "Rx.A", "Rx.B", "Rx.C", "Rx.M"],
     "Rx.A twice, and every other module once: %s" % targets(rs))
if len(a) == 2 and rs:
    conn = rs[0]["pid"]
    between = [e for e in es[a[0] + 1:a[1]] if e.get("pid") != conn]
    need([kind(e) for e in between] == ["hello", "hello"] and between[1]["reachable"],
         "between them: one hello, on a bridge of its own, that the service answered")
    if between:
        gap = between[0]["t"] - es[a[0]]["t"]
        need(gap >= 2.95, "that hello came %.2f s after Rx.A was sent: past the 2 s simulated-reply delay and 1 s backoff" % gap)
    n = [i for i, e in enumerate(es) if kind(e) == "run" and e["params"]["target"] == "Rq.N"]
    need(len(n) == 1 and n[0] > a[1], "Rq.N was sent after Rx.A was sent again")
done()'
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules Rx,Rx.A,Rx.B,Rx.C,Rx.M,Rq.N --expect '*:result=executed'
)

# F2: a later job does not fail with a stored decision `.unreachable`. Rx.B's run answers UNAVAILABLE every time: Rx.B
# is sent twice (a new `hello` between them found the service), fails, and leaves the decision `.unreachable`. Rx.M and
# Rq.N, which imports it, start only once the test has seen Lake report Rx.B's failure: Rx.M finds the decision
# `.unreachable`, says a new `hello`, which finds the service, and both build on the service, on the connection that
# carried Rx.B's requests (it was healthy, and stays).
row_F2() (
  enter F2; logs F2
  slow_pkg 'import Rx.M\n\n/-! A module whose build starts after a slow local target. -/\n\ndef n := m + 1\n'
  rm -f "$SW/F2.go"
  SESSION_GO="$SW/F2.go" FAKE_UNAVAILABLE_TARGET=Rx.B start_lake "$SW/F2.out" Rx.B Rq.N
  trap 'touch "$SW/F2.go"; kill "$LAKE_PID" 2> /dev/null || true' EXIT
  await grep -qF "the build service's run of Rx.B failed" "$SW/F2.out"
  touch "$SW/F2.go"
  finish_lake
  test_exp "$RC" = 75
  match_text "the build service's run of Rx.B failed: Rx.B: the service did not answer" "$SW/F2.out"
  no_match_text "error: build service at grpc://fake:1 did not answer" "$SW/F2.out"
  match_text "lake: remote: ok; 0 cached (0 from manifest), 3 executed, 0 local;" "$SW/F2.out"
  # Rx.B is sent once more; Rx.M's request after its new `hello` is its first: one retry
  test_cmd grep -xF "lake: retries: 1" "$SW/F2.out"
  test_exp -e .lake/build/lib/lean/Rq/N.olean
  test_cmd "$PYTHON" -c "$SESSION_PY"'
es = lines()
seq = [e["params"]["target"] if kind(e) == "run" else "up" if e["reachable"] else "down"
       for e in es if kind(e) == "run" or e.get("answer") == "hello"]
need(seq == ["up", "up", "Rx.A", "Rx.B", "up", "Rx.B", "up", "Rx.M", "Rq.N"],
     "the decision, the connection, Rx.A, Rx.B, a new hello, Rx.B, a new hello for Rx.M, Rx.M, Rq.N: %s" % seq)
need(len({r["pid"] for r in runs(es)}) == 1, "every run went on one connection")
done()'
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules Rx.A,Rx.B,Rx.M,Rq.N --expect 'Rx.A|Rx.M|Rq.N:result=executed' \
    --expect 'Rx.B:result=error,code=UNAVAILABLE'
)

# F3: a request that is never answered (Rx.B's run answers UNAVAILABLE every time) is sent twice in all, the second
# time after a new `hello`, on a bridge of its own and at least 1 s after the failed request (the backoff), found the
# service; then Rx.B fails with the code UNAVAILABLE and its request's error, Lake exits with code 75, and nothing
# compiles here. The connection that carried both requests was healthy, and stays: every run goes on it.
row_F3() (
  enter F3; logs F3
  FAKE_UNAVAILABLE_TARGET=Rx.B timed_lake "$SW/F3.out" Rx
  test_exp "$RC" = 75
  match_text "the build service's run of Rx.B failed: Rx.B: the service did not answer" "$SW/F3.out"
  match_text "lake: remote: unreachable; 0 cached (0 from manifest), 2 executed, 0 local;" "$SW/F3.out"
  # Rx.B is sent once more, and not after its second request fails: one retry
  test_cmd grep -xF "lake: retries: 1" "$SW/F3.out"
  test_exp ! -e .lake/build/lib/lean/Rx/B.olean
  test_cmd "$PYTHON" -c "$SESSION_PY"'
es = lines(); rs = runs(es)
b = [i for i, e in enumerate(es) if kind(e) == "run" and e["params"]["target"] == "Rx.B"]
need(len(b) == 2, "Rx.B was sent twice: %d" % len(b))
need(len({r["pid"] for r in rs}) == 1, "every run went on one connection")
if len(b) == 2:
    conn = es[b[0]]["pid"]
    between = [e for e in es[b[0] + 1:b[1]] if e.get("pid") != conn]
    need([kind(e) for e in between] == ["hello", "hello"] and between[1]["reachable"],
         "between them: one hello, on a bridge of its own, that the service answered")
    if between:
        need(between[0]["t"] - es[b[0]]["t"] >= 0.95,
             "that hello came %.2f s after the failed request, at least 1 s" % (between[0]["t"] - es[b[0]]["t"]))
done()'
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules Rx,Rx.A,Rx.B,Rx.C,Rx.M --expect 'Rx.A|Rx.M:result=executed' \
    --expect 'Rx.B:result=error,code=UNAVAILABLE' --expect 'Rx.C|Rx:result=import-failed,rest=null'
)

# F4: the service stops answering for good in the middle of the build (Rx.B's run finds it down, and so does every
# `hello` after): Rx.B's request answers UNAVAILABLE; after the 1 s wait, the new `hello` finds the service down,
# so Rx.B fails with its request's error and no second action request; nothing compiles here, and Lake exits with code 75.
row_F4() (
  enter F4; logs F4
  rm -f "$SW/F4.down" "$SW/F4.down.tripped"
  FAKE_DOWN_FILE="$SW/F4.down" FAKE_DOWN_AT_TARGET=Rx.B timed_lake "$SW/F4.out" Rx.B
  test_exp "$RC" = 75
  match_text "the build service's run of Rx.B failed: fake: the service is down" "$SW/F4.out"
  match_text "lake: remote: unreachable; 0 cached (0 from manifest), 1 executed, 0 local;" "$SW/F4.out"
  # The new `hello` found the service down, so nothing is sent again: no retry
  test_cmd grep -xF "lake: retries: 0" "$SW/F4.out"
  test_exp ! -e .lake/build/lib/lean/Rx/B.olean
  test_cmd "$PYTHON" -c "$SESSION_PY"'
es = lines()
need(targets(runs(es)) == ["Rx.A", "Rx.B"], "Rx.A and Rx.B were sent once each")
last = max(i for i, e in enumerate(es) if kind(e) == "run")
need([a["reachable"] for a in answers(es[last + 1:])] == [False], "after Rx.B: one hello, which found the service down")
done()'
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules Rx.A,Rx.B --expect 'Rx.A:result=executed' \
    --expect 'Rx.B:result=error,code=UNAVAILABLE'
)

# F5: the new `hello` keeps the refusals. The decision finds the service not answering, and the new `hello` that
# Rx.A's job says finds a service that runs another Lean: Rx.A fails as a mismatch (code `toolchain-mismatch`, exit
# code 75), and no request is sent
row_F5() (
  enter F5; logs F5
  rm -f "$SW/F5.state"
  FAKE_HELLO_SEQUENCE=mismatch-after-outage FAKE_HELLO_STATE="$SW/F5.state" timed_lake "$SW/F5.out" Rx.A
  test_exp "$RC" = 75
  match_text "runs Lean 0000000000000000000000000000000000000000, but this Lake uses Lean" "$SW/F5.out"
  match_text "lake: remote: off: build service at grpc://fake:1 runs Lean 0000000000000000000000000000000000000000" \
    "$SW/F5.out"
  test_cmd grep -xF "lake: retries: 0" "$SW/F5.out"
  test_cmd_eq 0 count_method run
  test_cmd_eq 2 count_method hello
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules Rx.A --expect 'Rx.A:result=error,code=toolchain-mismatch'
)

# F7: one action is in flight when its bridge is killed. Rq.N cannot start until Rx.A's request
# has been sent again, so the whole build has exactly one retry and later work uses the new connection.
row_F7() (
  local killed
  enter F7; logs F7
  slow_pkg '/-! An independent module released after the single bridge-kill retry. -/\n\ndef n := 1\n'
  rm -f "$SW/F7.bar.ready" "$SW/F7.bar.go" "$SW/F7.go"
  SESSION_GO="$SW/F7.go" FAKE_INPUT_BARRIER="$SW/F7.bar" start_lake "$SW/F7.out" Rx.A Rq.N
  trap 'touch "$SW/F7.bar.go" "$SW/F7.go"; kill "$LAKE_PID" 2> /dev/null || true' EXIT
  await test -e "$SW/F7.bar.ready"
  test_cmd_eq 1 count_method run
  killed=$(first_run_pid)
  kill -9 "$killed"
  touch "$SW/F7.bar.go"
  sent_again() { [ "$(runs_of Rx.A)" -ge 2 ] || grep -qF "the build service's run of" "$SW/F7.out"; }
  await sent_again
  touch "$SW/F7.go"
  finish_lake
  test_exp "$RC" = 0
  test_cmd grep -xF "lake: remote: ok; 0 cached (0 from manifest), 2 executed, 0 local; other actions: 0 cached, 0 executed, 0 local" "$SW/F7.out"
  test_cmd grep -xF "lake: retries: 1" "$SW/F7.out"
  no_match_text "did not answer" "$SW/F7.out"
  test_cmd "$PYTHON" -c "$SESSION_PY"'
es = lines(); k = int(sys.argv[1]); rs = runs(es)
need([r["params"]["target"] for r in rs] == ["Rx.A", "Rx.A", "Rq.N"],
     "Rx.A was sent again before the independent Rq.N")
need(rs[0]["pid"] == k and rs[1]["pid"] != k and rs[1]["pid"] == rs[2]["pid"],
     "the single killed request and later work use one replacement connection")
need(len([e for e in es if e.get("method") == "hello"]) == 4,
     "only the initial decision, initial connection, recovery probe and replacement connection said hello")
done()' "$killed"
  check_lines "$LAKE_REMOTE_EXEC_LOG" --modules Rx.A,Rq.N --expect '*:result=executed'
)

run_rows F1 F2 F3 F4 F5 F6 F7
