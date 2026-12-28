#!/usr/bin/env bash
source ../common.sh
./clean.sh
# Service mode against the fake daemon (fake_lean_remote.py), which runs each action locally in a
# scratch input root. Each case builds in its own directory, so the absolute paths differ.
#
# The cases are in groups: `base` (below) and `cases/<group>.sh` for each other group, whose rows are
# its functions `row_<name>`. REMOTE_EXEC_CASES (space- or comma-separated; default: every group)
# selects groups, and REMOTE_EXEC_ROWS (comma-separated row names, e.g. `L1,L3`; default: every row)
# selects rows of a group. Each group runs in a subshell of its own, stops at its first failure and
# prints `group <name>: pass` or `group <name>: fail at <file>:<line>`; the test fails when a group did.
PYTHON="${PYTHON:-python3}"
TEST_DIR="$(norm_path "$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" &>/dev/null && pwd)")"
WORK="$TEST_DIR/work"; mkdir -p "$WORK"

# The fake and the checkers first, so that the cases below test Lake and not them.
test_cmd bash "$TEST_DIR/fake_selftest.sh"
test_cmd "$PYTHON" "$TEST_DIR/lines_check.py" --self-test
test_cmd "$PYTHON" "$TEST_DIR/probe_check.py" --self-test

# Each case's copy of the test package is made writable, as `enter` below makes its copies: `cp` keeps the mode of
# the checked-in files, which CI makes read-only, and cases edit their copy (e.g. `failed` rewrites Rx/B.lean).
for d in local remote remote2 failed timeout unreach later later-local later2 later3 wrongtc killed termed termed-write stuck \
    late late-ref fb-local fb-mixed fb-unavail fb-mat fb-mat-fail fb-mat-nf fb-seed fb-restore fb-wait fb-wait-mid \
    cf-seed cf-restore cf-svc cf-svc2; do
  mkdir -p "$WORK/$d"; cp -r lakefile.toml Rx.lean Rx "$WORK/$d/"; chmod -R u+w "$WORK/$d"
done
export LAKE_REMOTE_EXEC_CLIENT="$TEST_DIR/fake_lean_remote.py" FAKE_CAS="$WORK/cas" FAKE_LOG="$WORK/fake.log"
export LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:0000000000000000000000000000000000000000000000000000000000000001
export LAKE_REMOTE_EXEC_SYSROOT="$(lean --print-prefix)"
export LAKE_CACHE_DIR="$WORK/lake-cache"
# count_method METHOD: how many requests of METHOD the fake logged (0 if the fake never ran)
count_method() {
  "$PYTHON" -c 'import json,os,sys
p=sys.argv[2]; print(0 if not os.path.exists(p) else sum(1 for l in open(p) if l.strip() and json.loads(l).get("method")==sys.argv[1]))' "$1" "$FAKE_LOG"
}
# run_targets SKIP: the sorted targets of the `run` requests after line SKIP of the fake's log, each once
run_targets() {
  "$PYTHON" -c 'import json,os,sys
p=sys.argv[1]; ls=open(p).read().splitlines()[int(sys.argv[2]):] if os.path.exists(p) else []
print(" ".join(sorted({e["params"]["target"] for e in map(json.loads, filter(str.strip, ls)) if e.get("method")=="run"})))' \
    "$FAKE_LOG" "$1"
}
# same_outputs DIR: every output of DIR is byte-identical to the local build's
same_outputs() {
  for f in $(cd "$WORK/local/.lake/build" && find lib ir -type f \( -name '*.olean*' -o -name '*.ilean' -o -name '*.ir' -o -name '*.ir.sig' -o -name '*.c' \) | sort); do
    cmp "$WORK/local/.lake/build/$f" "$1/.lake/build/$f" || return 1
  done
}
# same_actions: the second build's 5 actions are the first build's, from another directory
same_actions() { diff <(head -n 5 "$FAKE_LOG.actions" | sort) <(sed -n '6,10p' "$FAKE_LOG.actions" | sort); }
# lock_free LOCK: whether no process holds the `flock` on LOCK (the workspace build lock)
lock_free() {
  "$PYTHON" -c 'import fcntl, sys
with open(sys.argv[1], "a") as f:
    try: fcntl.flock(f, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError: sys.exit(1)' "$1"
}
# kill_lake SIG PID LOCK: send SIG (KILL, TERM) to PID (-PGID: to its process group) and print the
# milliseconds until LOCK is free (-1 after 10 s)
kill_lake() {
  "$PYTHON" -c 'import fcntl, os, signal, sys, time
sig, pid, lock = getattr(signal, "SIG" + sys.argv[1]), int(sys.argv[2]), sys.argv[3]
os.kill(pid, sig); t0 = time.monotonic()
while True:
    with open(lock, "a") as f:
        try:
            fcntl.flock(f, fcntl.LOCK_EX | fcntl.LOCK_NB); break
        except OSError:
            pass
    if time.monotonic() - t0 > 10: print(-1); sys.exit()
    time.sleep(0.005)
print(round((time.monotonic() - t0) * 1000))' "$1" "$2" "$3"
}
# wait_run RUNS: wait up to 120 s until the fake has logged more than RUNS `run` requests
wait_run() {
  for _ in $(seq 1 1200); do
    [ "$(count_method run)" -gt "$1" ] && return 0
    sleep 0.1
  done
  return 1
}
# seconds_since T: the seconds from T (seconds since the epoch) to now
seconds_since() { "$PYTHON" -c 'import sys, time; print(round(time.time() - float(sys.argv[1]), 2))' "$1"; }
# in_range X LO HI: LO <= X < HI, for decimal X
in_range() { "$PYTHON" -c 'import sys; x, lo, hi = map(float, sys.argv[1:]); sys.exit(0 if lo <= x < hi else 1)' "$@"; }
# dead PID: PID is no longer running
dead() { ! kill -0 "$1" 2> /dev/null; }
# wait_dead PID [S]: wait up to S s (default 120) until PID is no longer running
wait_dead() {
  for _ in $(seq 1 $((${2:-120} * 10))); do
    dead "$1" && return 0
    sleep 0.1
  done
  return 1
}
# fds_on PID FILE: how many descriptors process PID has open on FILE
fds_on() {
  "$PYTHON" -c 'import os, sys
d, f = f"/proc/{sys.argv[1]}/fd", os.stat(sys.argv[2])
def on(p):
    try: s = os.stat(p)
    except OSError: return False
    return (s.st_dev, s.st_ino) == (f.st_dev, f.st_ino)
print(sum(1 for n in os.listdir(d) if on(os.path.join(d, n))))' "$1" "$2"
}
# results FILE: the `result` of each line of a LAKE_REMOTE_EXEC_LOG file, counted, e.g. `cached 2 local 3`
results() {
  "$PYTHON" -c 'import collections,json,sys
c=collections.Counter(json.loads(l)["result"] for l in open(sys.argv[1]) if l.strip())
print(" ".join(f"{k} {c[k]}" for k in sorted(c)))' "$1"
}
# check_lines LOG ARGS...: lines_check.py's checks of a LAKE_REMOTE_EXEC_LOG file (see its docstring)
check_lines() { test_cmd "$PYTHON" "$TEST_DIR/lines_check.py" "$@"; }
# log_lines: how many lines the fake's log has
log_lines() { if [ -f "$FAKE_LOG" ]; then wc -l < "$FAKE_LOG"; else echo 0; fi; }
# wait_down SKIP N: wait up to 120 s until N hello answers after line SKIP of the fake's log said unreachable
wait_down() {
  for _ in $(seq 1 1200); do
    [ "$("$PYTHON" -c 'import json,os,sys
p=sys.argv[1]; ls=open(p).read().splitlines()[int(sys.argv[2]):] if os.path.exists(p) else []
print(sum(1 for l in ls if l.strip() and json.loads(l).get("answer")=="hello" and not json.loads(l)["reachable"]))' \
      "$FAKE_LOG" "$1")" -ge "$2" ] && return 0
    sleep 0.1
  done
  return 1
}

# The helpers below are the case files': the rows of a group work in its directory GW, $WORK/<group>.
# enter NAME [PKG]: a fresh copy of the test package (or of $TEST_DIR/PKG) in $GW/NAME, made the working directory,
# with the new Lake cache $GW/NAME.cache and the new service $GW/NAME.cas (GROUP_CAS, if the group has one service)
enter() {
  rm -rf "$GW/$1" "$GW/$1.cas" "$GW/$1.cache"; mkdir -p "$GW/$1"
  if [ -n "${2:-}" ]; then
    cp -r "$TEST_DIR/$2/." "$GW/$1/"
  else
    cp -r "$TEST_DIR/lakefile.toml" "$TEST_DIR/Rx.lean" "$TEST_DIR/Rx" "$GW/$1/"
  fi
  chmod -R u+w "$GW/$1"
  cd "$GW/$1"
  export LAKE_CACHE_DIR="$GW/$1.cache" FAKE_CAS="${GROUP_CAS:-$GW/$1.cas}"
}
# logs NAME: the next builds log to the new files $GW/NAME.fake.log (the fake's) and $GW/NAME.jsonl (Lake's lines)
logs() {
  export FAKE_LOG="$GW/$1.fake.log" LAKE_REMOTE_EXEC_LOG="$GW/$1.jsonl"
  rm -f "$FAKE_LOG" "$FAKE_LOG.actions" "$LAKE_REMOTE_EXEC_LOG"
}
# native_lines LOG: the lines of LAKE_REMOTE_EXEC_LOG file LOG whose kind is not `lean`, each `TARGET=RESULT`, sorted
native_lines() {
  "$PYTHON" -c 'import json, os, sys
p = sys.argv[1]
ls = [json.loads(l) for l in open(p) if l.strip()] if os.path.exists(p) else []
print(" ".join(sorted("%s=%s" % (l.get("target"), l.get("result")) for l in ls if l.get("kind") != "lean")))' "$1"
}
# toolchain DIR: DIR becomes a toolchain that holds the test's Lake beside Lean, as a release does: links to the
# files of `lean --print-prefix`, with a copy of $LAKE as `bin/lake`. Lean loads Lake's own shared library as a
# plugin wherever it loads a plugin of the workspace, and a request names that library only under the sysroot:
# the test's Lake has it in tests/lake/.lake/build, so it sends no request that loads a plugin (`plugin … has no
# path in the action's input root`). Beside Lean, Lake's library is the sysroot's lib/lean/libLake_shared.so.
toolchain() {
  local sysroot f
  sysroot=$(lean --print-prefix)
  rm -rf "$1"; mkdir -p "$1/bin"
  for f in "$sysroot"/*; do [ "${f##*/}" = bin ] || ln -s "$f" "$1/"; done
  for f in "$sysroot"/bin/*; do [ "${f##*/}" = lake ] || ln -s "$f" "$1/bin/"; done
  f=$(command -v "$LAKE")
  ln "$f" "$1/bin/lake" 2> /dev/null || cp "$f" "$1/bin/lake"
}
# The `.olean` files of the test's Lake (beside it), which `own_toolchain` puts in a toolchain
OWN_LAKE_LIB=$(dirname "$(command -v "$LAKE")")/../lib/lean
# own_toolchain DIR: `toolchain DIR`, with the `.olean` files of the test's Lake in DIR/lib/lean in place of the
# sysroot's, as a release has those of its `bin/lake`: a `lakefile.lean`, which imports Lake, needs them. The sysroot's
# other files stay, Lake's shared library among them
own_toolchain() {
  local sysroot f
  sysroot=$(lean --print-prefix)
  toolchain "$1"
  rm "$1/lib"; mkdir -p "$1/lib/lean"
  for f in "$sysroot"/lib/*; do [ "${f##*/}" = lean ] || ln -s "$f" "$1/lib/"; done
  for f in "$OWN_LAKE_LIB"/*; do ln -s "$f" "$1/lib/lean/"; done
  for f in "$sysroot"/lib/lean/*; do [ -e "$1/lib/lean/${f##*/}" ] || ln -s "$f" "$1/lib/lean/"; done
}

group_base() {
(cd "$WORK/local" && test_run build Rx)

# Every module is an action on the service, and its outputs are those of a local compile.
(cd "$WORK/remote" && LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_out "lake: remote: ok; 0 cached (0 from manifest), 5 executed, 0 local;" build Rx)
# The whole summary line, and the clean retry count on a line of its own
test_cmd grep -xF "lake: remote: ok; 0 cached (0 from manifest), 5 executed, 0 local; other actions: 0 cached, 0 executed, 0 local" "$WORK/remote/produced.out"
test_cmd grep -xF "lake: retries: 0" "$WORK/remote/produced.out"
match_text "c says hi" "$WORK/remote/produced.out"
test_cmd_eq 5 count_method run
test_cmd same_outputs "$WORK/remote"
no_match_text "$WORK" "$FAKE_LOG.actions"

# The same modules from another directory are the same actions, and the service's cache serves them.
# Lake ends the bridge that carried the build's requests by closing its input, not by killing it, so
# that bridge logs its exit; it starts after the bridge that only made the decision (before the build
# lock), so the pid file names it. The decision bridge carried no write and is killed at once, right
# after Lake closes its input, so it can log its exit too: only the build bridge's line is counted.
hellos=$(count_method hello)
(cd "$WORK/remote2" && FAKE_EXIT_LOG="$WORK/exits.log" FAKE_PIDFILE="$WORK/remote2.pid" LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_out "lake: remote: ok; 5 cached (0 from manifest), 0 executed, 0 local;" build Rx)
match_text "c says hi" "$WORK/remote2/produced.out"
test_cmd same_actions
test_cmd same_outputs "$WORK/remote2"
# The decision's bridge and the build's: the service answers throughout, so no timer starts
test_cmd_eq 2 echo "$(($(count_method hello) - hellos))"
test_cmd_eq 1 grep -cxF "\"end of input $(cat "$WORK/remote2.pid")\"" "$WORK/exits.log"

# A client that runs the bridge as its child (a wrapper script without `exec`, as `timeout` or
# `strace -f` also do): when Lake kills the decision bridge, that child keeps Lake's pipes and exits
# only at end of input, so Lake must close the bridge's input too, or it never exits.
# The bridge runs the fake beside its directory's parent ($WORK/fork-bridge, $TEST_DIR/fake_lean_remote.py)
printf '%s\n' '#!/bin/sh' '"${0%/*}/../fake_lean_remote.py" "$@"' > "$WORK/fork-bridge"; chmod +x "$WORK/fork-bridge"
rc=0
(cd "$WORK/remote" && FAKE_PIDFILE="$WORK/fork.pid" LAKE_REMOTE_EXEC_CLIENT="$WORK/fork-bridge" \
  LAKE_REMOTE_EXEC=grpc://fake:1 timeout 120 "$LAKE" build Rx > "$WORK/fork.out" 2>&1) || rc=$?
kill -9 "$(cat "$WORK/fork.pid")" 2> /dev/null || true
test_exp "$rc" = 0

# An up-to-date module sends no request.
(cd "$WORK/remote" && LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_out "lake: remote: ok; 0 cached (0 from manifest), 0 executed, 0 local;" build Rx)
test_cmd_eq 10 count_method run

# A current trace restores a missing output without another run and replays its messages once.
rm -f "$WORK/remote/.lake/build/lib/lean/Rx/C.olean"
materializations=$(count_method materialize)
(cd "$WORK/remote" && LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_out "lake: remote: ok; 0 cached (0 from manifest), 0 executed, 0 local;" build Rx \
  && cp produced.out rerun.out)
test_cmd_eq 10 count_method run
test_cmd_eq "$((materializations + 1))" count_method materialize
test_cmd_eq 1 grep -c "c says hi" "$WORK/remote/rerun.out"
test_cmd same_outputs "$WORK/remote"

# A failed compile on the service shows Lean's messages for the module's file, counts as executed
# (the service ran it; A and M are served from the cache, B runs and fails), and records nothing.
printf '/-! A module that does not compile. -/\n\ndef b : Nat := undefinedIdentXyz\n' > "$WORK/failed/Rx/B.lean"
(cd "$WORK/failed" && LAKE_REMOTE_EXEC=grpc://fake:1 test_err "undefinedIdentXyz" build Rx)
match_text "Rx/B.lean" "$WORK/failed/produced.out"
match_text "lake: remote: ok; 2 cached (0 from manifest), 1 executed, 0 local;" "$WORK/failed/produced.out"
no_match_text "no such file or directory" "$WORK/failed/produced.out"
test_exp ! -e "$WORK/failed/.lake/build/lib/lean/Rx/B.olean"
test_exp ! -e "$WORK/failed/.lake/build/lib/lean/Rx/B.trace"

# An action that ran on the service and ended in TIMEOUT counts as executed too.
rm -rf "$WORK/timeout/.lake"
(cd "$WORK/timeout" && FAKE_TIMEOUT_TARGET=Rx.B LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_err "the build service's run of Rx.B failed" build Rx)
match_text "lake: remote: ok; 2 cached (0 from manifest), 1 executed, 0 local;" "$WORK/timeout/produced.out"
# So does one that the service killed for its memory or its disk: a result with exit code -1 and no
# outputs, which fails the module as a failed compile does.
for var in FAKE_OOM_TARGET FAKE_DISK_TARGET; do
  rm -rf "$WORK/timeout/.lake"
  (cd "$WORK/timeout" && export "$var=Rx.B" && LAKE_REMOTE_EXEC=grpc://fake:1 \
    test_err "Lean exited with code 255" build Rx)
  match_text "lake: remote: ok; 2 cached (0 from manifest), 1 executed, 0 local;" "$WORK/timeout/produced.out"
done

# The bridge that carries a build's actions says its own `hello`, after the decision and the wait for
# the workspace build lock; when the service no longer answers by then, no request is sent and nothing
# is recorded. With `LAKE_REMOTE_EXEC_FALLBACK=fail` every module fails once a new `hello` (on a bridge of
# its own) finds the service gone too, the end-of-build line says `unreachable`, and Lake exits with code
# 75, as every failure is the service's. The `hello`s: the decision's, the build bridge's, and the new one
# that Rx.A and Rx.M share, or one each when one of them starts only after the other's has answered.
runs=$(count_method run)
(cd "$WORK/later" && FAKE_UNREACHABLE_LATER="$WORK/later.state" LAKE_REMOTE_EXEC_FALLBACK=fail LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_status_out 75 "build service at grpc://fake:1 did not answer: fake: unreachable" build Rx)
match_text "lake: remote: unreachable; 0 cached (0 from manifest), 0 executed, 0 local;" "$WORK/later/produced.out"
# The new `hello`s found the service gone, so nothing was sent again: probes count no retry
test_cmd grep -xF "lake: retries: 0" "$WORK/later/produced.out"
hellos=$(grep -c hello "$WORK/later.state")
test_exp "$hellos" -ge 3 -a "$hellos" -le 4
test_cmd_eq "$runs" count_method run
test_exp ! -e "$WORK/later/.lake/build/lib/lean/Rx/A.olean"
# With the default fallback (`local`), the same build compiles every module on this machine.
(cd "$WORK/later-local" && FAKE_UNREACHABLE_LATER="$WORK/later-local.state" LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_out "lake: remote: unreachable; 0 cached (0 from manifest), 0 executed, 5 local;" build Rx)
test_cmd_eq "$runs" count_method run
test_cmd same_outputs "$WORK/later-local"

# A later hello with a confirmed toolchain mismatch refuses requests under `fail` and exits 75.
# The dedicated mismatch test also covers the local and wait policies on this second connection.
runs=$(count_method run)
hellos=$(count_method hello)
(cd "$WORK/later2" && FAKE_UNVERIFIED_LATER="$WORK/later2.state" LAKE_REMOTE_EXEC_FALLBACK=fail LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_status_out 75 "runs Lean 0000000000000000000000000000000000000000, but this Lake uses Lean" build Rx)
match_text "lake: remote: off: build service at grpc://fake:1 runs Lean 0000000000000000000000000000000000000000" "$WORK/later2/produced.out"
test_cmd_eq "$runs" count_method run
test_exp ! -e "$WORK/later2/.lake/build/lib/lean/Rx/A.olean"
test_cmd_eq 2 echo "$(($(count_method hello) - hellos))"

# A later hello without verified toolchain identity is a permanent refusal: no recheck hello is sent.
hellos=$(count_method hello)
(cd "$WORK/later3" && FAKE_HELLO_SEQUENCE=refused-later FAKE_HELLO_STATE="$WORK/later3.state" \
  LAKE_REMOTE_EXEC_FALLBACK=fail LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_status_out 1 "did not verify its toolchain" build Rx)
test_cmd_eq "$runs" count_method run
test_cmd_eq 2 echo "$(($(count_method hello) - hellos))"
test_exp ! -e "$WORK/later3/.lake/build/lib/lean/Rx/A.olean"

# An UNAVAILABLE answer to a request means the service did not answer: the line says `unreachable`.
# With `fail`, the module fails once its request, sent again after a new `hello` found the service, is
# not answered either, and Lake exits with code 75 (the `session` group's F3 counts the requests).
rm -rf "$WORK/timeout/.lake"
(cd "$WORK/timeout" && FAKE_UNAVAILABLE_TARGET=Rx.B LAKE_REMOTE_EXEC_FALLBACK=fail LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_status_out 75 "the build service's run of Rx.B failed" build Rx)
match_text "lake: remote: unreachable; 2 cached (0 from manifest), 0 executed, 0 local;" "$WORK/timeout/produced.out"
test_cmd grep -xF "lake: retries: 1" "$WORK/timeout/produced.out"

# With `fail`, a service that does not answer fails the build with exit code 75, and the line says so.
(cd "$WORK/unreach" && FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC_FALLBACK=fail LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_status_out 75 "build service at grpc://fake:1 did not answer: fake: unreachable" build Rx)
match_text "lake: remote: unreachable; 0 cached (0 from manifest), 0 executed, 0 local;" "$WORK/unreach/produced.out"

# The default fallback (`local`): a service that does not answer fails no build. Every module compiles on
# this machine and counts as `local`, no `run` is sent, the outputs are those of a local build, and the
# per-target log has one `local` line for each. The same tree again is up to date: nothing compiles, and
# each module adds a `local-cache` line.
runs=$(count_method run)
(cd "$WORK/fb-local" && FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_LOG="$WORK/fb-local.jsonl" \
  test_out "lake: remote: unreachable; 0 cached (0 from manifest), 0 executed, 5 local;" build Rx)
match_text "c says hi" "$WORK/fb-local/produced.out"
test_cmd_eq "$runs" count_method run
test_cmd same_outputs "$WORK/fb-local"
test_cmd_eq "local 5" results "$WORK/fb-local.jsonl"
check_lines "$WORK/fb-local.jsonl" --modules Rx,Rx.A,Rx.B,Rx.C,Rx.M \
  --expect '*:kind=lean,result=local,action=null,outputs=null,exitCode=0,wallMs>0'
(cd "$WORK/fb-local" && FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_LOG="$WORK/fb-local.jsonl" \
  test_out "lake: remote: unreachable; 0 cached (0 from manifest), 0 executed, 0 local;" build Rx)
test_cmd_eq "local 5 local-cache 5" results "$WORK/fb-local.jsonl"

# With `fail`, a build whose failures are not all the service's exits with code 1, not 75: Rx.M does not
# compile (a result, sent before the service stopped answering), and Rx.B's run answers UNAVAILABLE.
printf 'module\n\n/-! A module that does not compile. -/\n\npublic def m : Nat := undefinedIdentXyz\n' > "$WORK/fb-mixed/Rx/M.lean"
(cd "$WORK/fb-mixed" && FAKE_UNAVAILABLE_TARGET=Rx.B LAKE_REMOTE_EXEC_FALLBACK=fail LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_status_out 1 "undefinedIdentXyz" build Rx)
match_text "the build service's run of Rx.B failed" "$WORK/fb-mixed/produced.out"

# A request that answers UNAVAILABLE mid-build (after the daemon's own retries): with the default fallback,
# Rx.B compiles locally. The timer then asks the service again and the fake answers, so a module that starts
# after that answer goes to the service again; but Rx.C and Rx import Rx.B, whose promotion (its own run on the
# service) answers UNAVAILABLE again, so they compile locally too and send no run of their own. The end-of-build
# line says `ok` if a probe found the service after the last UNAVAILABLE answer, else `unreachable`, as timing
# decides. Rx.A and Rx.M came from the service's cache before.
skip=$(log_lines)
(cd "$WORK/fb-unavail" && FAKE_UNAVAILABLE_TARGET=Rx.B LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_LOG="$WORK/fb-unavail.jsonl" \
  test_out_pat "lake: remote: (ok|unreachable); 2 cached \(0 from manifest\), 0 executed, 3 local;" build Rx)
test_cmd_eq "Rx.A Rx.B Rx.M" run_targets "$skip"
test_cmd same_outputs "$WORK/fb-unavail"
test_cmd_eq "cached 2 local 3" results "$WORK/fb-unavail.jsonl"
check_lines "$WORK/fb-unavail.jsonl" --modules Rx,Rx.A,Rx.B,Rx.C,Rx.M \
  --expect 'Rx|Rx.B|Rx.C:kind=lean,result=local,action=null,outputs=null,exitCode=0,wallMs>0'

# A materialize that answers UNAVAILABLE after a good run: the module compiles locally and counts once, as
# `local`; the remote run's messages, already replayed, are dropped, so Rx.C's message shows once. The timer
# then asks the service again and the fake answers, so Rx may go to the service: Rx.C, compiled locally, is
# promoted first, and that promotion's materialize answers UNAVAILABLE again, so Rx compiles locally too (a
# promotion shows none of Rx.C's messages). The end-of-build line's state is as in `fb-unavail`.
(cd "$WORK/fb-mat" && FAKE_MATERIALIZE_FAIL=UNAVAILABLE:/Rx/C.olean LAKE_REMOTE_EXEC=grpc://fake:1 \
  LAKE_REMOTE_EXEC_LOG="$WORK/fb-mat.jsonl" \
  test_out_pat "lake: remote: (ok|unreachable); 3 cached \(0 from manifest\), 0 executed, 2 local;" build Rx)
test_cmd_eq 1 grep -c "c says hi" "$WORK/fb-mat/produced.out"
test_cmd same_outputs "$WORK/fb-mat"
check_lines "$WORK/fb-mat.jsonl" --modules Rx,Rx.A,Rx.B,Rx.C,Rx.M \
  --expect 'Rx|Rx.C:kind=lean,result=local,action=null,outputs=null,exitCode=0,wallMs>0' \
  --expect 'Rx.A|Rx.B|Rx.M:result!=local'

# Under `fail`, an unanswered materialize starts the action again. Only the second, failing result counts:
# the other three modules and Rx.C count as cached once each, and nothing compiles locally.
skip=$(log_lines)
(cd "$WORK/fb-mat-fail" && FAKE_MATERIALIZE_FAIL=UNAVAILABLE:/Rx/C.olean LAKE_REMOTE_EXEC_FALLBACK=fail \
  LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_LOG="$WORK/fb-mat-fail.jsonl" \
  test_status_out 75 "materializing Rx.C from the build service failed" build Rx)
match_text "lake: remote: unreachable; 4 cached (0 from manifest), 0 executed, 0 local;" "$WORK/fb-mat-fail/produced.out"
# Rx.C's action started again once: one retry
test_cmd grep -xF "lake: retries: 1" "$WORK/fb-mat-fail/produced.out"
test_cmd_eq "Rx.A Rx.B Rx.C Rx.C Rx.M" "$PYTHON" -c 'import json,sys
es = map(json.loads, filter(str.strip, open(sys.argv[1]).read().splitlines()[int(sys.argv[2]):]))
print(" ".join(sorted(e["params"]["target"] for e in es if e.get("method") == "run")))' "$FAKE_LOG" "$skip"
check_lines "$WORK/fb-mat-fail.jsonl" --modules Rx,Rx.A,Rx.B,Rx.C,Rx.M \
  --expect 'Rx.C:result=error,code=UNAVAILABLE' --expect 'Rx:result=import-failed' \
  --expect 'Rx.A|Rx.B|Rx.M:result=cached'

# Any other materialize failure is not a fallback: the build fails, and the module's one line is `error`
# with code `materialize`.
(cd "$WORK/fb-mat-nf" && FAKE_MATERIALIZE_FAIL=NOT_FOUND:/Rx/B.olean LAKE_REMOTE_EXEC=grpc://fake:1 \
  LAKE_REMOTE_EXEC_LOG="$WORK/fb-mat-nf.jsonl" \
  test_status_out 1 "materializing Rx.B from the build service failed" build Rx)
check_lines "$WORK/fb-mat-nf.jsonl" --modules Rx,Rx.A,Rx.B,Rx.C,Rx.M \
  --expect 'Rx.B:result=error,code=materialize'

# `local` counts compiles only: a fresh tree whose fallback finds its modules in the Lake cache restores them,
# replays the saved log of each (here Rx.C's message), records `0 local`, and writes a `local-cache` line for
# each, with no service record (a local build wrote the cache). With `LAKE_RESTORE_ARTIFACTS=false`
# (Lake's default), a restore leaves each `.olean` in the cache, and Lake gives a reader the cache's file.
(cd "$WORK/fb-seed" && LAKE_CACHE_DIR="$WORK/fb-cache" LAKE_ARTIFACT_CACHE=true test_run build Rx)
(cd "$WORK/fb-restore" && LAKE_CACHE_DIR="$WORK/fb-cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=false \
  FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_LOG="$WORK/fb-restore.jsonl" \
  test_out "lake: remote: unreachable; 0 cached (0 from manifest), 0 executed, 0 local;" build Rx)
match_text "Replayed Rx.C" "$WORK/fb-restore/produced.out"
check_lines "$WORK/fb-restore.jsonl" --modules Rx,Rx.A,Rx.B,Rx.C,Rx.M \
  --expect '*:result=local-cache,action=null,outputs=null'
# Rx.D, which the cache does not hold, imports Rx, so its compile needs `Rx.olean`. With the service still down,
# Rx is restored (`Reused`: taken from the cache again, through the trace the restore wrote), not compiled: Rx.D
# is the one local compile, and the per-target log has its `local` line and a `local-cache` line for each module
# it imports.
printf 'import Rx\n\n/-! A module that imports the library root, so its compile needs `Rx.olean`. -/\n\ndef d := c + m\n' \
  > "$WORK/fb-restore/Rx/D.lean"
(cd "$WORK/fb-restore" && LAKE_CACHE_DIR="$WORK/fb-cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=false \
  FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_LOG="$WORK/fb-consume.jsonl" \
  test_out_pat "Reused Rx( |$)" -v build Rx.D)
match_text "lake: remote: unreachable; 0 cached (0 from manifest), 0 executed, 1 local;" "$WORK/fb-restore/produced.out"
test_cmd_eq "local 1 local-cache 5" results "$WORK/fb-consume.jsonl"
check_lines "$WORK/fb-consume.jsonl" --modules Rx,Rx.A,Rx.B,Rx.C,Rx.M,Rx.D \
  --expect 'Rx.D:kind=lean,result=local,action=null,outputs=null,exitCode=0,wallMs>0'
# The `Rx.olean` that Lake gives Rx's readers has the bytes of the one a local build makes, and it is the cache's
# file: the tree has none.
rx_olean=$(cd "$WORK/fb-restore" && LAKE_CACHE_DIR="$WORK/fb-cache" LAKE_ARTIFACT_CACHE=true \
  LAKE_RESTORE_ARTIFACTS=false FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC=grpc://fake:1 "$LAKE" query +Rx:olean)
test_cmd cmp "$WORK/local/.lake/build/lib/lean/Rx.olean" "$rx_olean"
test_exp "${rx_olean#"$WORK/fb-cache/artifacts/"}" != "$rx_olean"
test_exp ! -e "$WORK/fb-restore/.lake/build/lib/lean/Rx.olean"

# The Lake cache comes first in service mode too, as in a local build: a fresh tree whose modules the cache holds
# restores each of them with no request, replays its saved log (Rx.C's message), counts nothing, writes a
# `local-cache` line with no service record for each to LAKE_REMOTE_EXEC_LOG, and has the outputs of a local build.
(cd "$WORK/cf-seed" && LAKE_CACHE_DIR="$WORK/cf-cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
  test_run build Rx)
runs=$(count_method run)
(cd "$WORK/cf-restore" && LAKE_CACHE_DIR="$WORK/cf-cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
  LAKE_REMOTE_EXEC=grpc://fake:1 LAKE_REMOTE_EXEC_LOG="$WORK/cf-restore.jsonl" \
  test_out "lake: remote: ok; 0 cached (0 from manifest), 0 executed, 0 local;" build Rx)
match_text "c says hi" "$WORK/cf-restore/produced.out"
test_cmd_eq "$runs" count_method run
test_cmd same_outputs "$WORK/cf-restore"
check_lines "$WORK/cf-restore.jsonl" --modules Rx,Rx.A,Rx.B,Rx.C,Rx.M \
  --expect '*:result=local-cache,action=null,outputs=null'
# The outputs that the service gives a build go to the Lake cache, as a local compile's do: another fresh tree on
# that cache restores every module with no request, and so does the first tree for an output it lost.
(cd "$WORK/cf-svc" && LAKE_CACHE_DIR="$WORK/cf-cache2" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
  LAKE_REMOTE_EXEC=grpc://fake:1 test_out "lake: remote: ok; 5 cached (0 from manifest), 0 executed, 0 local;" build Rx)
runs=$(count_method run)
(cd "$WORK/cf-svc2" && LAKE_CACHE_DIR="$WORK/cf-cache2" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
  LAKE_REMOTE_EXEC=grpc://fake:1 test_out "lake: remote: ok; 0 cached (0 from manifest), 0 executed, 0 local;" build Rx)
match_text "c says hi" "$WORK/cf-svc2/produced.out"
test_cmd same_outputs "$WORK/cf-svc2"
rm -f "$WORK/cf-svc/.lake/build/lib/lean/Rx/C.olean"
(cd "$WORK/cf-svc" && LAKE_CACHE_DIR="$WORK/cf-cache2" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
  LAKE_REMOTE_EXEC=grpc://fake:1 test_out "lake: remote: ok; 0 cached (0 from manifest), 0 executed, 0 local;" build Rx)
test_cmd same_outputs "$WORK/cf-svc"
test_cmd_eq "$runs" count_method run

# `wait`, with the service down when the build starts: no module compiles locally; Lake probes the service
# again on a new connection after 1, 2, 4 … s, one job at a time, prints the waiting line, and builds on the
# service once it answers.
rm -f "$WORK/down" "$WORK/down.tripped"; touch "$WORK/down"
skip=$(log_lines)
(cd "$WORK/fb-wait" && FAKE_DOWN_FILE="$WORK/down" LAKE_REMOTE_EXEC_FALLBACK=wait LAKE_REMOTE_EXEC=grpc://fake:1 \
  "$LAKE" build Rx > "$WORK/fb-wait.out" 2>&1) & wait_pid=$!
wait_down "$skip" 4 || { kill "$wait_pid" 2> /dev/null; cat "$WORK/fb-wait.out"; false; }
rm -f "$WORK/down"
rc=0; wait "$wait_pid" || rc=$?
cat "$WORK/fb-wait.out"
test_exp "$rc" = 0
match_text "waiting for the build service at grpc://fake:1 since" "$WORK/fb-wait.out"
match_text "lake: remote: ok; 5 cached (0 from manifest), 0 executed, 0 local;" "$WORK/fb-wait.out"
test_cmd "$PYTHON" "$TEST_DIR/fallback_check.py" probes "$FAKE_LOG" "$skip"
test_cmd same_outputs "$WORK/fb-wait"

# `wait`, with the service gone in the middle of the build: Rx.B's run answers UNAVAILABLE, and Lake sends
# it again only after a hello on a new connection found the service answering again.
rm -f "$WORK/down" "$WORK/down.tripped"
skip=$(log_lines)
(cd "$WORK/fb-wait-mid" && FAKE_DOWN_FILE="$WORK/down" FAKE_DOWN_AT_TARGET=Rx.B LAKE_REMOTE_EXEC_FALLBACK=wait \
  LAKE_REMOTE_EXEC=grpc://fake:1 "$LAKE" build Rx > "$WORK/fb-wait-mid.out" 2>&1) & wait_pid=$!
wait_down "$skip" 2 || { kill "$wait_pid" 2> /dev/null; cat "$WORK/fb-wait-mid.out"; false; }
rm -f "$WORK/down"
rc=0; wait "$wait_pid" || rc=$?
cat "$WORK/fb-wait-mid.out"
test_exp "$rc" = 0
match_text "waiting for the build service at grpc://fake:1 since" "$WORK/fb-wait-mid.out"
match_text "lake: remote: ok; 5 cached (0 from manifest), 0 executed, 0 local;" "$WORK/fb-wait-mid.out"
# Rx.B is sent again (and any other request that met the outage): at least one retry
match_pat "^lake: retries: [1-9][0-9]*$" "$WORK/fb-wait-mid.out"
test_cmd "$PYTHON" "$TEST_DIR/fallback_check.py" retry "$FAKE_LOG" "$skip" Rx.B
test_cmd same_outputs "$WORK/fb-wait-mid"

# Under `fail`, a service whose toolchain runs another Lean exits 75 before any action and records nothing.
runs=$(count_method run)
(cd "$WORK/wrongtc" && FAKE_GITHASH=0000000000000000000000000000000000000000 LAKE_REMOTE_EXEC_FALLBACK=fail LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_status_out 75 "runs Lean 0000000000000000000000000000000000000000" build Rx)
# The refusal also holds where no hello is said at the start (`lake lean`, the editor's `setup-file`),
# and a hello without `toolchainVerified` counts as false.
(cd "$WORK/wrongtc" && FAKE_GITHASH=0000000000000000000000000000000000000000 LAKE_REMOTE_EXEC_FALLBACK=fail LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_status_out 75 "runs Lean 0000000000000000000000000000000000000000" lean Rx/C.lean)
(cd "$WORK/wrongtc" && FAKE_OMIT_VERIFIED=1 LAKE_REMOTE_EXEC=grpc://fake:1 \
  test_err "did not verify its toolchain" lean Rx/C.lean)
test_cmd_eq "$runs" count_method run
test_exp ! -e "$WORK/wrongtc/.lake/build/lib/lean/Rx/A.olean"

# After a kill -9 of Lake, its bridge gets only end of input: it cancels the request in flight and
# exits, freeing the workspace build lock it inherited, and the daemon it started (which outlives
# Lake and closes every descriptor it inherited) holds no lock and no descriptor of it. So once the
# bridge has exited, no process holds the lock, and the next build does not wait for one.
(
  cd "$WORK/killed"
  LAKE_REMOTE_EXEC=grpc://fake:1 test_run build Rx
  has_lock=0; [ -e .lake/build.lock ] && has_lock=1
  printf '/-! A leaf module, changed. -/\n\ndef a := 2\n' > Rx/A.lean
  runs=$(count_method run); actions=$(grep -c . "$FAKE_LOG.actions")
  FAKE_SLEEP_MS=600000 FAKE_DAEMON_S=600 FAKE_PIDFILE="$WORK/killed.pid" FAKE_EXIT_LOG="$WORK/killed.exits" \
    LAKE_REMOTE_EXEC=grpc://fake:1 "$LAKE" lean Rx/C.lean >"$WORK/killed.out" 2>&1 &
  lake_pid=$!
  wait_run "$runs"
  test_cmd_eq "$((runs + 1))" count_method run
  bridge=$(cat "$WORK/killed.pid"); daemon=$(cat "$WORK/killed.pid.daemon")
  trap 'kill -9 "$bridge" "$daemon" 2> /dev/null || true' EXIT
  [ $has_lock = 0 ] || test_cmd_fails lock_free .lake/build.lock
  ms=$(kill_lake KILL "$lake_pid" .lake/build.lock); wait "$lake_pid" || true
  echo "workspace build lock free $ms ms after kill -9 of Lake"
  test_cmd wait_dead "$bridge"
  trap 'kill -9 "$daemon" 2> /dev/null || true' EXIT
  test_cmd_eq 1 grep -c "end of input" "$WORK/killed.exits"
  # The run in flight was cancelled in its 600 s sleep: the fake logs a run's action after that sleep
  test_cmd_eq "$actions" grep -c . "$FAKE_LOG.actions"
  test_cmd lock_free .lake/build.lock
  test_cmd_eq 0 fds_on "$daemon" .lake/build.lock
  # The daemon was alive for both checks above
  test_cmd kill -0 "$daemon"
  LAKE_REMOTE_EXEC=grpc://fake:1 test_not_out "waiting for another Lake" build Rx
)

# A SIGTERM to Lake's process group (as GNU `timeout` sends) kills Lake. The bridge, which ignores
# SIGTERM once connected, outlives it, gets end of input, cancels the request in flight and exits,
# freeing the workspace build lock.
(
  cd "$WORK/termed"
  LAKE_REMOTE_EXEC=grpc://fake:1 test_run build Rx
  printf '/-! A leaf module, changed. -/\n\ndef a := 4\n' > Rx/A.lean
  runs=$(count_method run); actions=$(grep -c . "$FAKE_LOG.actions")
  FAKE_SLEEP_MS=600000 FAKE_PIDFILE="$WORK/termed.pid" FAKE_EXIT_LOG="$WORK/termed.exits" \
    LAKE_REMOTE_EXEC=grpc://fake:1 setsid "$LAKE" lean Rx/C.lean >"$WORK/termed.out" 2>&1 &
  lake_pid=$!
  wait_run "$runs"
  test_cmd_eq "$((runs + 1))" count_method run
  pgid=$(ps -o pgid= -p "$lake_pid" | tr -d ' ')
  test_exp "$pgid" = "$lake_pid" -a "$pgid" != "$(ps -o pgid= -p $$ | tr -d ' ')"
  rc=0; ms=$(kill_lake TERM "-$pgid" .lake/build.lock); wait "$lake_pid" || rc=$?
  echo "workspace build lock free $ms ms after SIGTERM to Lake's process group"
  # Lake died of the signal (128 + 15)
  test_exp "$rc" = 143
  test_cmd wait_dead "$(cat "$WORK/termed.pid")"
  test_cmd_eq 1 grep -c "end of input" "$WORK/termed.exits"
  test_cmd_eq "$actions" grep -c . "$FAKE_LOG.actions"
  test_cmd lock_free .lake/build.lock
)

# The same SIGTERM during a write of the bridge into the workspace: the bridge finishes that write
# before it exits, so the workspace build lock stays held until the file has landed whole. The write
# lasts until Lake is gone and the test lets it finish (`FAKE_SLOW_WRITE_GO`).
(
  cd "$WORK/termed-write"
  trap 'touch "$WORK/termedw.go"' EXIT
  FAKE_SLOW_WRITE=lib/lean/Rx/A.olean FAKE_SLOW_WRITE_GO="$WORK/termedw.go" FAKE_PIDFILE="$WORK/termedw.pid" \
    FAKE_EXIT_LOG="$WORK/termedw.exits" LAKE_REMOTE_EXEC=grpc://fake:1 \
    setsid "$LAKE" build Rx >"$WORK/termedw.out" 2>&1 &
  lake_pid=$!
  # whether a temporary file of the write exists; a glob test, not `compgen`, which a bash built without
  # programmable completion (Nix's, which CI's shell runs) does not have
  write_started() {
    local f
    for f in .lake/build/lib/lean/Rx/A.olean.fake-*.tmp; do [ -e "$f" ] && return 0; done
    return 1
  }
  for _ in $(seq 1 1200); do
    write_started && break
    sleep 0.1
  done
  test_cmd write_started
  if [ ! -e .lake/build.lock ]; then
    echo "SKIP: this Lake takes no workspace build lock, so nothing holds the write's lock"
    kill -9 "$lake_pid"; wait "$lake_pid" || true
    exit 0
  fi
  pgid=$(ps -o pgid= -p "$lake_pid" | tr -d ' ')
  test_exp "$pgid" = "$lake_pid" -a "$pgid" != "$(ps -o pgid= -p $$ | tr -d ' ')"
  rc=0; kill -TERM -- "-$pgid"; wait "$lake_pid" || rc=$?
  test_exp "$rc" = 143
  test_cmd write_started
  test_cmd_fails lock_free .lake/build.lock
  touch "$WORK/termedw.go"
  bridge=$(cat "$WORK/termedw.pid")
  test_cmd wait_dead "$bridge"
  test_cmd lock_free .lake/build.lock
  # The build's bridge, which the pid file names, not the decision's (see `remote2`)
  test_cmd_eq 1 grep -cxF "\"end of input $bridge\"" "$WORK/termedw.exits"
  test_cmd cmp .lake/build/lib/lean/Rx/A.olean "$WORK/local/.lake/build/lib/lean/Rx/A.olean"
)

# A bridge that does not exit on end of input (its daemon never closes the connection) is killed
# after the 10 s stop limit (`bridgeExitTimeoutMs`), and Lake exits. Here the bridge would exit, and
# log that, 30 s after end of input, so no logged exit means Lake killed it before then. The bridge
# that only made the decision is killed at once, so it adds no wait, in a build that sends requests
# and in one that sends none: it would exit, and log that, 5 s after end of input (half a stop limit),
# so no logged exit means Lake did not wait out a stop limit for it. Load cannot make either bridge
# log an exit: Lake kills the decision's bridge right after closing its input, and the build's 20 s
# before it would exit; the one time checked is the lower bound of the stop limit.
(
  cd "$WORK/stuck"
  hellos=$(count_method hello)
  start=$("$PYTHON" -c 'import time; print(time.time())')
  FAKE_IGNORE_EOF_S=30 FAKE_IGNORE_EOF_HELLO_ONLY_S=5 FAKE_PIDFILE="$WORK/stuck.pid" FAKE_EXIT_LOG="$WORK/stuck.exits" \
    LAKE_REMOTE_EXEC=grpc://fake:1 test_out "lake: remote: ok; 5 cached (0 from manifest), 0 executed, 0 local;" build Rx
  took=$(seconds_since "$start")
  echo "a build whose bridge ignores end of input took $took s"
  test_cmd in_range "$took" 9.5 inf
  test_cmd dead "$(cat "$WORK/stuck.pid")"
  test_exp ! -e "$WORK/stuck.exits"
  # The decision's bridge and the build's: the service answers throughout, so no timer starts
  test_cmd_eq 2 echo "$(($(count_method hello) - hellos))"
  hellos=$(count_method hello)
  start=$("$PYTHON" -c 'import time; print(time.time())')
  FAKE_IGNORE_EOF_HELLO_ONLY_S=5 FAKE_PIDFILE="$WORK/stuck.pid" FAKE_EXIT_LOG="$WORK/stuck.exits" LAKE_REMOTE_EXEC=grpc://fake:1 \
    test_out "lake: remote: ok; 0 cached (0 from manifest), 0 executed, 0 local;" build Rx
  echo "an up-to-date build whose bridge ignores end of input took $(seconds_since "$start") s"
  test_cmd dead "$(cat "$WORK/stuck.pid")"
  test_exp ! -e "$WORK/stuck.exits"
  # The decision's bridge only: the service answers, so no timer starts
  test_cmd_eq 1 echo "$(($(count_method hello) - hellos))"
)

# A write that the bridge of a killed Lake has started lands before the next Lake takes the workspace
# build lock, so the next build hashes no file that changes afterwards. The bridge's write of
# `Rx/A.olean` lasts until the next build waits for the lock (`FAKE_SLOW_WRITE_GO`); Lake is killed
# during it, and `Rx/A.lean` changes before the next build.
(
  cd "$WORK/late"
  trap 'touch "$WORK/late.go"' EXIT
  FAKE_SLOW_WRITE=lib/lean/Rx/A.olean FAKE_SLOW_WRITE_GO="$WORK/late.go" FAKE_PIDFILE="$WORK/late.pid" \
    LAKE_REMOTE_EXEC=grpc://fake:1 "$LAKE" build Rx >"$WORK/late1.out" 2>&1 &
  lake_pid=$!
  slow_write_started() {
    local f
    for f in .lake/build/lib/lean/Rx/A.olean.fake-*.tmp; do [ -e "$f" ] && return 0; done
    return 1
  }
  for _ in $(seq 1 1200); do
    slow_write_started && break
    sleep 0.1
  done
  test_cmd slow_write_started
  if [ ! -e .lake/build.lock ]; then
    echo "SKIP: this Lake takes no workspace build lock, so nothing orders the bridge's write before the next build"
    kill -9 "$lake_pid"; wait "$lake_pid" || true
    exit 0
  fi
  kill -9 "$lake_pid"; wait "$lake_pid" || true
  test_cmd_fails lock_free .lake/build.lock
  new_a='/-! A leaf module, changed again. -/\n\ndef a := 3\n'
  printf "$new_a" > Rx/A.lean
  LAKE_REMOTE_EXEC=grpc://fake:1 "$LAKE" build Rx >"$WORK/late2.out" 2>&1 & next_pid=$!
  next_waits() { grep -q "waiting for another Lake" "$WORK/late2.out"; }
  for _ in $(seq 1 1200); do
    { next_waits || dead "$next_pid"; } && break
    sleep 0.1
  done
  touch "$WORK/late.go"
  rc=0; wait "$next_pid" || rc=$?
  cat "$WORK/late2.out"
  test_exp "$rc" = 0
  match_text "waiting for another Lake" "$WORK/late2.out"
  end=$("$PYTHON" -c 'import time; print(time.time())')
  test_cmd wait_dead "$(cat "$WORK/late.pid")"
  test_cmd_eq none "$PYTHON" -c 'import os, sys
late = [os.path.join(d, f) for d, _, fs in os.walk(".lake/build") for f in fs
        if os.stat(os.path.join(d, f)).st_mtime > float(sys.argv[1])]
print(" ".join(sorted(late)) or "none")' "$end"
  (cd "$WORK/late-ref" && printf "$new_a" > Rx/A.lean && LAKE_REMOTE_EXEC=grpc://fake:1 test_run build Rx)
  test_cmd cmp .lake/build/lib/lean/Rx/A.olean "$WORK/late-ref/.lake/build/lib/lean/Rx/A.olean"
)

# A non-module file under `compiler.postponeCompile` still gets `-c` and its `.c`, as compileLeanModule.
for d in pc-local pc-remote; do
  mkdir -p "$WORK/$d"
  printf '/-! A non-module file under compiler.postponeCompile. -/\n\ndef x := 1\n' > "$WORK/$d/Pc.lean"
  printf 'import Lake\nopen Lake DSL\npackage pc\n@[default_target] lean_lib Pc where\n  leanOptions := #[⟨`compiler.postponeCompile, true⟩]\n' > "$WORK/$d/lakefile.lean"
done
(cd "$WORK/pc-local" && test_run build)
(cd "$WORK/pc-remote" && LAKE_REMOTE_EXEC=grpc://fake:1 test_run build)
test_cmd cmp "$WORK/pc-local/.lake/build/ir/Pc.c" "$WORK/pc-remote/.lake/build/ir/Pc.c"

# One hello per process: the jobs that need the service wait for one decision instead of each
# starting a bridge (`lake lean` decides in its jobs; Rx.A and Rx.M start together).
printf '#!/bin/sh\necho start >> "$DEAD_LOG"\nsleep 1\nexit 75\n' > "$WORK/dead-bridge"; chmod +x "$WORK/dead-bridge"
(cd "$WORK/unreach" && rm -rf .lake && DEAD_LOG="$WORK/dead.log" LAKE_REMOTE_EXEC_CLIENT="$WORK/dead-bridge" \
  LAKE_REMOTE_EXEC_FALLBACK=fail LAKE_REMOTE_EXEC=grpc://fake:1 test_status_out 75 "did not answer" lean Rx.lean)
test_cmd_eq 1 grep -c start "$WORK/dead.log"
}

# on_err: notes where a group failed, once: the innermost line of the call stack that is in case code (a
# group, a row, a row's shared setup `build_*`, or a file's top level), not in a helper
on_err() {
  local i f
  [ -s "$GROUP_FAIL" ] && return 0
  for ((i = 1; i < ${#FUNCNAME[@]}; i++)); do
    case ${FUNCNAME[i]} in group_*|row_*|build_*|source|main) ;; *) continue ;; esac
    f=${BASH_SOURCE[i]#"$TEST_DIR/"}
    echo "${f#./}:${BASH_LINENO[i-1]}" > "$GROUP_FAIL"
    return 0
  done
}
# run_rows ROW...: runs `row_<ROW>` for each ROW that REMOTE_EXEC_ROWS selects, in the order given
run_rows() {
  local r sel=${REMOTE_EXEC_ROWS:-}
  for r in "$@"; do
    case ",${sel// /,}," in ,,|*",$r,"*) ;; *) continue ;; esac
    echo "# row $r"
    "row_$r"
  done
}

ALL_GROUPS="base lines timeout probe native digests session"
selected=${REMOTE_EXEC_CASES:-$ALL_GROUPS}
failed=0
for g in ${selected//,/ }; do
  file="cases/$g.sh"; [ "$g" != base ] || file=test.sh
  case " $ALL_GROUPS " in *" $g "*) ;; *) echo "group $g: unknown"; failed=1; continue ;; esac
  if [ ! -f "$TEST_DIR/$file" ]; then
    echo "group $g: missing"
    failed=1
    continue
  fi
  echo "# group $g"
  GROUP_FAIL="$WORK/$g.fail"; rm -f "$GROUP_FAIL"
  # The group's own errexit: a group run as the condition of `if` or `||` would ignore it
  set +e
  (
    set -eE
    trap on_err ERR
    if [ "$g" = base ]; then group_base; else GW="$WORK/$g"; mkdir -p "$GW"; source "$TEST_DIR/$file"; fi
  )
  rc=$?
  set -e
  if [ "$rc" = 0 ]; then
    echo "group $g: pass"
  else
    where=$(cat "$GROUP_FAIL" 2> /dev/null || true)
    echo "group $g: fail at ${where:-$file:?}"
    failed=1
  fi
done
exit "$failed"
