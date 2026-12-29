#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Runtime admission on the reclient route: a build pins the runtime of the service's workers with a probe that no action
# cache answers or stores; every remote Lean action starts through Lake's static launcher `tools/lake-launch` (a staged
# input) with every variable in its argv and an empty action environment; each compile carries `--require-runtime=R`
# as lean's first option; a compile that exits with 78, or returns a trace of another runtime, makes Lake probe again,
# decide again and resend past the cache, at most 3 attempts. The fake's workers (FAKE_WORKERS) each map their own copy
# of libm, so each has a runtime of its own that no request names. `CASES` names the rows (all by default):
#   keep           one worker: every compile carries --require-runtime=R, starts through the staged launcher (its
#                  digest in the input tree, apart from argv) with an empty environment, and an unused edit keeps
#   injected       a worker that adds a variable a module reads: the compile sees it unset, and a keep under that worker
#                  gives the outputs of a clean worker's build
#   mixed          a pool of two runtimes: a compile that lands on the other one exits with 78, Lake probes again and
#                  sends it again; nothing of the other runtime is stored or published
#   mixedbound     a pool of two runtimes where one module lands on the other runtime on all three attempts: it compiles
#                  once more without the pin, the build exits 0, and nothing of that compile is recorded (no store entry,
#                  no saved trace, no Lake cache entry); a refusal costs reuse, never a build
#   mixedfirst     `mixed` with first compiles that record no questions, as an ordinary build's: nothing that such a compile
#                  returns names its runtime, so `--require-runtime` alone refuses it (exit 78, before the compile).
#                  Control: a worker that drops the option compiles it, and Lake does not see that
#   exit78         a module whose own code exits with 78: three attempts and the unpinned compile, then an ordinary
#                  failure with no entry
#   dropflag       a worker on another runtime that drops --require-runtime: the trace check refuses its result, which
#                  gets exit 78's procedure, and nothing of that runtime is stored or published
#   replaced       the pool is replaced between the probe and the decisions: the first compile exits with 78, Lake
#                  probes again and keeps no entry of the old runtime for an unfinished module
#   cached         a build after the pool was replaced, from an empty tree: a new probe, no cached result of the old one
#   promotion      a compile of T.A (after a plain build of it) that exits with 78 pins again and runs again
#   promoreach     T.B's request promotes T.A: the promotion pins first, pins again on 78, and is keyed under the pin
#   promobound     a promotion refused three times runs once unpinned, records nothing, and the build exits 0
#   lostmeta       a lost record of a compile is recovered by a replay; a replay that exits 78 makes the build pin again
#   probewait      under the fallback `wait`, two probes find the service not answering: Lake waits and probes again
#   startdown      a build that starts while the service does not answer (`wait` and `fail`): every compile is pinned
#                  and nothing is reused or recorded under the local key
#   lostblob       a lazy build's held blob the service lost comes back by a replay that sends the pin again
#   lostfirst      `lostblob` after first compiles that record no questions, as an ordinary build's: the replay asks for
#                  what that compile asked for, so it is the same action with the same outputs, and the build goes on
#   losttrace      `lostblob` where the build that replays has the other setting of `LAKE_USAGE_FULL_TRACE`: the replay asks
#                  for the full trace only if that compile did
#   noqtrace       a pinned compile that returns none of the records it was asked for (key record, question trace)
#                  fails the runtime check
#   (no local-fallback row: the reclient route's fallbacks, `wait` and `fail`, never compile here)
#   launcher       a launcher-only change, lean, the runtime and the arguments unchanged: no keep, no action-cache
#                  hit, no trace replay, and no Lake cache restore
#   nolauncher     no launcher: Lake sends no compile, names why, and stands nothing in for it (no python3)
#   nobuild, down, downkeep, downup, malformed, otherservice, tornrecord: the no-probe rule (see its section below)
# Each row has a mutant (a one-change patch to Lake that must fail it), listed with its row in the S4 report.

source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the runtime digest reads /proc/self/maps (Linux only)"
  exit 0
fi
: "${CASES=keep injected startdown lostblob lostfirst losttrace noqtrace mixed mixedfirst mixedbound exit78 dropflag replaced cached promotion promoreach promobound lostmeta probewait launcher nolauncher nobuild down downkeep downup malformed otherservice tornrecord}"
want() { case " $CASES " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }

SYSROOT=$LAKE_REMOTE_EXEC_SYSROOT
LIBM=$(ldd "$SYSROOT/bin/lean" | awk '$1 == "libm.so.6" {print $3}')
test_exp -f "$LIBM"
INPLACE="$HERE/../runtimeDigest/inplace.py"

# make_worker DIR [changed]: a worker whose host is DIR/sysroot, a farm of the session's sysroot whose lib/lean holds
# its own copy of libm (with `changed`, one byte changed where the loader reads nothing), so its runtime is its own
make_worker() {
  local dir=$1/sysroot entry
  mkdir -p "$dir/lib/lean"
  for entry in "$SYSROOT"/*; do [ "${entry##*/}" = lib ] || ln -s "$entry" "$dir/"; done
  for entry in "$SYSROOT"/lib/*; do [ "${entry##*/}" = lean ] || ln -s "$entry" "$dir/lib/"; done
  for entry in "$SYSROOT"/lib/lean/*; do ln -s "$entry" "$dir/lib/lean/"; done
  cp "$LIBM" "$dir/lib/lean/libm.so.6"
  # the change is made in place, and a copy from a Nix store keeps its read-only mode (555)
  if [ "${2:-}" = changed ]; then chmod u+w "$dir/lib/lean/libm.so.6"; "$PYTHON" "$INPLACE" "$dir/lib/lean/libm.so.6"; fi
}
# runtime_of DIR: the runtime a compile maps on the worker at DIR
runtime_of() { LD_LIBRARY_PATH="$1/sysroot/lib/lean" "$1/sysroot/bin/lean" --runtime-digest; }
LOCAL_RUNTIME=$(LD_LIBRARY_PATH="$SYSROOT/lib/lean" lean --runtime-digest)
# The rows keep modules of a seed and read what its compiles recorded, which the first compile in a tree does only when
# asked to. The rows of a build whose first compiles record nothing (`lostfirst`, `mixedfirst`) say so themselves
export LAKE_USAGE_FIRST_QUESTIONS=1
# trace_runtime STEM: the runtime that the key record of the compile whose saved trace is at STEM names, as the service
# holds that record; and the `.qtrace` beside it where the build asked for one, else a text that is no runtime
trace_runtime() {
  local named full
  named=$("$PYTHON" "$RECORD_CHECK" key-runtime "$1.trace" "$FAKE_CAS") || return
  if [ "$LAKE_USAGE_FULL_TRACE" = 1 ]; then
    full=$(qtrace_dump "$1.qtrace" | sed -n 's/^runtimeDigest //p')
    if [ "$full" != "$named" ]; then named="$named by the key record, $full by the question trace"; fi
  fi
  echo "$named"
}
# log_rows LABEL ANSWER: the fake's rows of one kind for build LABEL, as JSON lines
log_rows() {
  "$PYTHON" - "$W/$1.requests" "$2" <<'PY'
import json, sys
for row in map(json.loads, open(sys.argv[1])):
    if row.get('answer') == sys.argv[2] or (sys.argv[2] == 'request' and row.get('method') == 'run'):
        print(json.dumps(row, sort_keys=True))
PY
}
# probes LABEL: the runtime probes build LABEL sent (none when it sent no request at all)
probes() {
  "$PYTHON" - "$W/$1.requests" <<'PY'
import json, os, sys
rows = map(json.loads, open(sys.argv[1])) if os.path.exists(sys.argv[1]) else []
print(sum(1 for r in rows if r.get('method') == 'run' and r['params'].get('mnemonic') == 'LeanRuntimeProbe'))
PY
}
# asks_records LABEL: whether build LABEL's module compiles were asked for a record that names their runtime (`--qkeys`,
# `--qtrace`): all, some or none; UNKNOWN when it sent no compile
asks_records() {
  "$PYTHON" - "$W/$1.requests" <<'PY'
import json, sys
runs = [r['params']['argv'] for r in map(json.loads, open(sys.argv[1]))
        if r.get('method') == 'run' and r['params'].get('mnemonic') == 'LeanModule']
n = sum(any(a.startswith(('--qkeys', '--qtrace')) for a in argv) for argv in runs)
print('UNKNOWN' if not runs else 'none' if n == 0 else 'all' if n == len(runs) else 'some')
PY
}
# module_runs LABEL: the module compiles build LABEL sent, sorted (none when it sent no request at all)
module_runs() {
  "$PYTHON" - "$W/$1.requests" <<'PY'
import json, os, sys
rows = map(json.loads, open(sys.argv[1])) if os.path.exists(sys.argv[1]) else []
print(' '.join(sorted({r['params']['target'] for r in rows
                       if r.get('method') == 'run' and r['params'].get('mnemonic') == 'LeanModule'})))
PY
}
# check_actions LABEL RUNTIME LAUNCHER: every Lean action of build LABEL starts through `tools/lake-launch` with an
# empty environment and the launcher LAUNCHER's bytes staged (executable) at that name; every compile carries
# `--require-runtime=RUNTIME` as lean's first option and every probe `--runtime-digest`, with no store; UNKNOWN when
# the build sent no compile
check_actions() {
  "$PYTHON" - "$W/$1.requests" "$2" "$3" <<'PY'
import hashlib, json, os, sys
log, runtime, launcher = sys.argv[1:]
data = open(launcher, 'rb').read()
want = [f'{hashlib.sha256(data).hexdigest()}/{len(data)}', True]
rows = list(map(json.loads, open(log)))
reqs = [r['params'] for r in rows if r.get('method') == 'run' and r['params'].get('mnemonic') in
        ('LeanModule', 'LeanRuntimeProbe')]
if not any(p['mnemonic'] == 'LeanModule' for p in reqs): sys.exit(f'UNKNOWN: {log} names no compile')
staged = [r for r in rows if r.get('answer') == 'staged' and r.get('mnemonic') in ('LeanModule', 'LeanRuntimeProbe')]
if not staged: sys.exit(f'UNKNOWN: {log} names no staged input tree')
for r in staged:
    assert r['inputs'].get('tools/lake-launch') == want, f"{r['target']}: staged launcher {r['inputs'].get('tools/lake-launch')}, not {want}"
    assert r['env'] == {}, r['env']
for p in reqs:
    argv = p['argv']
    assert argv[0] == 'tools/lake-launch', argv[:3]
    assert p['env'] == {}, f"the action environment is not empty: {p['env']}"
    f = p['rewrapperFlags']
    # No call can make a local or fallback result for rewrapper to upload, and no variable travels in the allowlist
    assert f['exec_strategy'] == 'remote' and f['env_var_allowlist'] == '', f
    if p['mnemonic'] == 'LeanRuntimeProbe':
        assert f['remote_update_cache'] == 'false' and f['remote_accept_cache'] == 'false', f
    lean = argv[argv.index('--') + 1:]
    if p['mnemonic'] == 'LeanModule':
        assert lean[1] == f'--require-runtime={runtime}', lean[:3]
    else:
        assert lean[1:] == ['--runtime-digest'] and p['skipCacheLookup'] and p['doNotCache'], p
PY
}
# usage_no_entry_binds STORE TREE MOD: no entry of MOD in STORE binds TREE's outputs of MOD as they are now
usage_no_entry_binds() { ! entry_binds "$@" >/dev/null 2>&1; }
# runs_of LABEL TARGET: `worker exit` of each run of TARGET in build LABEL that a worker did. The fake answers a request
# from the action cache with no `worker` line: such an answer is no run
runs_of() {
  "$PYTHON" - "$W/$1.requests" "$2" <<'PY'
import json, sys
worker = None
for r in map(json.loads, open(sys.argv[1])):
    if r.get('target') != sys.argv[2]: continue
    if r.get('answer') == 'worker': worker = r['worker']
    if r.get('answer') == 'run' and 'result' in r:
        if worker is not None: print(worker, r['result']['exitCode'])
        worker = None
PY
}

if want keep; then (
  export LAKE_CACHE_DIR="$W/keep-cache" FAKE_CAS="$W/keep-cas" FAKE_WORKERS="$W/keep-pool"
  make_worker "$FAKE_WORKERS/w1"
  R1=$(runtime_of "$FAKE_WORKERS/w1")
  tree="$W/keep"
  make_chain "$tree"
  remote_build keep-seed "$tree" T.C
  test_exp "$(probes keep-seed)" = 1
  test_cmd check_actions keep-seed "$R1" "$W/reclient/lake-launch"
  test_exp "$(trace_runtime "$tree/$OUT/B")" = "$R1"
  unused_edit "$tree"
  remote_build keep-edit "$tree" -v T.C
  test_cmd usage_kept "$(decisions keep-edit)" T.B
); fi

if want injected; then (
  export LAKE_CACHE_DIR="$W/inj-cache" FAKE_CAS="$W/inj-cas" FAKE_WORKERS="$W/inj-pool"
  make_worker "$FAKE_WORKERS/w1"
  # T.I's olean holds what its compile saw of a variable that only the injecting worker sets
  write_inj() {
    make_pkg "$1"
    printf 'def a : Nat := 1\n' > "$1/T/A.lean"
    cat > "$1/T/I.lean" <<'LEAN'
import Lean
import T.A
open Lean Elab Term in
elab "injected%" : term => return mkStrLit ((← IO.getEnv "LAKE_TEST_INJECTED").getD "unset")
def inj : String := injected%
def i : Nat := a
#eval IO.println s!"INJ {inj}"
LEAN
  }
  tree="$W/inj"
  write_inj "$tree"
  FAKE_ACTION_ENV=LAKE_TEST_INJECTED=worker remote_build inj "$tree" T.I
  match_text 'INJ unset' "$W/inj.out"
  no_match_text 'INJ worker' "$W/inj.out"
  # I5: an unused edit under the injecting worker keeps T.I, and the kept outputs are a clean worker's build
  unused_edit "$tree"
  FAKE_ACTION_ENV=LAKE_TEST_INJECTED=worker remote_build inj-edit "$tree" -v T.I
  test_cmd usage_kept "$(decisions inj-edit)" T.I
  clean="$W/inj-clean"
  write_inj "$clean"
  unused_edit "$clean"
  LAKE_CACHE_DIR="$W/inj-clean-cache" FAKE_CAS="$W/inj-clean-cas" remote_build inj-clean "$clean" T.I
  test_cmd cmp "$tree/$OUT/I.olean" "$clean/$OUT/I.olean"
); fi

# C1: a build that starts while the service does not answer. No module is reused or compiled under the local key: each
# waits (`wait`) or checks again (`fail`) until the service answers, then probes and compiles under the pin. Every
# compile carries --require-runtime=R, every trace names R, and the next build sends no compile
if want startdown; then (
  export FAKE_WORKERS="$W/sd-pool"
  make_worker "$FAKE_WORKERS/w1"
  R1=$(runtime_of "$FAKE_WORKERS/w1")
  for fb in wait fail; do
    export LAKE_CACHE_DIR="$W/sd-$fb-cache" FAKE_CAS="$W/sd-$fb-cas"
    tree="$W/sd-$fb"
    make_chain "$tree"
    : > "$W/sd-$fb.down"
    FAKE_DOWN_FILE="$W/sd-$fb.down" FAKE_UP_AFTER_HELLOS=2 LAKE_REMOTE_EXEC_FALLBACK=$fb \
      remote_build "sd-$fb" "$tree" T.C
    test_exp ! -e "$W/sd-$fb.down"
    test_cmd check_actions "sd-$fb" "$R1" "$W/reclient/lake-launch"
    test_exp "$(module_runs "sd-$fb")" = "T.A T.B T.C"
    for m in A B C; do test_exp "$(trace_runtime "$tree/$OUT/$m")" = "$R1"; done
    remote_build "sd-$fb-again" "$tree" T.C
    test_cmd_eq '' module_runs "sd-$fb-again"
  done
); fi

# I1: a lazy build's held blob that the service lost comes back by a replay of its action, which sends the pin again
# (the same request, so the same action and outputs)
if want lostblob; then (
  export LAKE_CACHE_DIR="$W/lb-cache" FAKE_CAS="$W/lb-cas" FAKE_WORKERS="$W/lb-pool" LAKE_REMOTE_EXEC_LAZY=1
  make_worker "$FAKE_WORKERS/w1"
  R1=$(runtime_of "$FAKE_WORKERS/w1")
  tree="$W/lb"
  make_chain "$tree"
  remote_build lb-seed "$tree" T.C
  b=$("$PYTHON" "$HERE/../remoteExec/lazy_check.py" digest "$tree" T.B olean)
  test_cmd rm -- "$FAKE_CAS/${b%%/*}"
  remote_build lb-recover "$tree" +T.B:olean
  test_exp "$(module_runs lb-recover)" = "T.B"
  test_cmd check_actions lb-recover "$R1" "$W/reclient/lake-launch"
  test_exp -f "$FAKE_CAS/${b%%/*}"
  test_exp -f "$tree/$OUT/B.olean"
  # In a mixed pool the replay's first run lands on w2 and exits with 78: it says nothing about the record, so the replay
  # runs again (on w1) and the reader succeeds; a refusal may cost reuse, never a build
  tree="$W/lbm"
  make_chain "$tree"
  remote_build lbm-seed "$tree" T.C
  make_worker "$FAKE_WORKERS/w2" changed
  b=$("$PYTHON" "$HERE/../remoteExec/lazy_check.py" digest "$tree" T.B olean)
  test_cmd rm -- "$FAKE_CAS/${b%%/*}"
  rm -f "$FAKE_WORKERS/.seq"
  FAKE_WORKER_SEQUENCE=w1,w2,w1 remote_build lbm-recover "$tree" +T.B:olean
  test_exp "$(runs_of lbm-recover T.B | tr '\n' ' ')" = "w2 78 w1 0 "
  test_exp -f "$tree/$OUT/B.olean"
); fi

# compile_args LABEL TARGET: the arguments of the first compile of TARGET that the build LABEL sent
compile_args() {
  "$PYTHON" - "$W/$1.requests" "$2" <<'PY'
import json, sys
runs = [r['params'] for r in map(json.loads, open(sys.argv[1])) if r.get('method') == 'run']
print('\n'.join(next(p for p in runs if p['mnemonic'] == 'LeanModule' and p['target'] == sys.argv[2])['argv']))
PY
}

# lost_after NAME SEEDED ASKED: T.B's lost `.olean` comes back in a build with the present settings, by the action that the
# seed ran with LAKE_USAGE_FIRST_QUESTIONS and LAKE_USAGE_FULL_TRACE at SEEDED. The seed's compile of T.B has ASKED of the
# flags --qkeys and --qtrace
lost_after() {
  local b tree=$W/$1
  export LAKE_CACHE_DIR="$W/$1-cache" FAKE_CAS="$W/$1-cas" FAKE_WORKERS="$W/$1-pool" LAKE_REMOTE_EXEC_LAZY=1
  make_worker "$FAKE_WORKERS/w1"
  make_chain "$tree"
  LAKE_USAGE_FIRST_QUESTIONS=$2 LAKE_USAGE_FULL_TRACE=$2 remote_build "$1-seed" "$tree" T.C
  test_cmd_eq "$3" eval 'compile_args '"$1"'-seed T.B | grep -cE -- "^--(qkeys|qtrace)=" || true'
  b=$("$PYTHON" "$HERE/../remoteExec/lazy_check.py" digest "$tree" T.B olean)
  test_cmd rm -- "$FAKE_CAS/${b%%/*}"
  remote_build "$1-recover" "$tree" +T.B:olean
  test_exp "$(module_runs "$1-recover")" = "T.B"
  test_cmd cmp <(compile_args "$1-seed" T.B) <(compile_args "$1-recover" T.B)
  test_cmd_eq "${b%%/*}" eval "sha256sum < '$tree/$OUT/B.olean' | cut -c1-64"
}

if want lostfirst; then (
  export LAKE_USAGE_FIRST_QUESTIONS=0 LAKE_USAGE_FULL_TRACE=0
  lost_after lf 0 0
); fi

# The full trace is of the build that made the record: a build without it replays that action with it, and the reverse
if want losttrace; then (
  export LAKE_USAGE_FIRST_QUESTIONS=1 FAKE_WORKERS="$W/lt-pool" LAKE_REMOTE_EXEC_LAZY=1
  make_worker "$FAKE_WORKERS/w1"
  for seed in 1 0; do
    export LAKE_CACHE_DIR="$W/lt$seed-cache" FAKE_CAS="$W/lt$seed-cas"
    tree="$W/lt$seed"
    make_chain "$tree"
    LAKE_USAGE_FULL_TRACE=$seed remote_build "lt$seed-seed" "$tree" T.C
    # (the two settings must differ in the request: else this row is `lostblob` again)
    test_cmd_eq "$seed" eval 'compile_args "lt$seed-seed" T.B | grep -c -- --qtrace= || true'
    b=$("$PYTHON" "$HERE/../remoteExec/lazy_check.py" digest "$tree" T.B olean)
    test_cmd rm -- "$FAKE_CAS/${b%%/*}"
    LAKE_USAGE_FULL_TRACE=$((1 - seed)) remote_build "lt$seed-recover" "$tree" +T.B:olean
    test_exp "$(module_runs "lt$seed-recover")" = "T.B"
    test_cmd cmp <(compile_args "lt$seed-seed" T.B) <(compile_args "lt$seed-recover" T.B)
    test_cmd_eq "${b%%/*}" eval 'sha256sum < "$tree/$OUT/B.olean" | cut -c1-64'
  done
); fi

# M1: a pinned compile that returns no question trace fails the runtime check, as one of another runtime does: three
# attempts, then the unpinned compile, of which nothing is recorded (the next build compiles T.B again)
if want noqtrace; then (
  export LAKE_CACHE_DIR="$W/nq-cache" FAKE_CAS="$W/nq-cas" FAKE_WORKERS="$W/nq-pool"
  make_worker "$FAKE_WORKERS/w1"
  tree="$W/nq"
  make_chain "$tree"
  FAKE_NO_QTRACE_TARGET=T.B remote_build nq "$tree" T.C
  test_exp "$(runs_of nq T.B | wc -l)" = 4
  test_exp "$(probes nq)" = 3
  test_cmd usage_no_entry_binds "$(usage_store)" "$tree" T.B
  remote_build nq-again "$tree" T.C
  test_exp "$(module_runs nq-again)" != ""
); fi

if want mixedbound; then (
  export LAKE_CACHE_DIR="$W/mb-cache" FAKE_CAS="$W/mb-cas" FAKE_WORKERS="$W/mb-pool"
  make_worker "$FAKE_WORKERS/w1"
  R1=$(runtime_of "$FAKE_WORKERS/w1")
  tree="$W/mb"
  make_chain "$tree"
  # A seed on w1 alone, so that T.A has a saved trace and a store entry before the mixed build
  remote_build mb-seed "$tree" T.C
  test_exp -e "$tree/$OUT/A.trace"
  # A value B reads changes, so that B compiles again after A's unpinned compile and records how it binds A
  write_a "$tree" 2
  make_worker "$FAKE_WORKERS/w2" changed
  # Each probe on w1 and T.A's three pinned compiles on w2 (another runtime: 78 each), then T.A's unpinned compile on
  # w1, a worker that matches the last pin (so a mutant that records it is caught by the records alone), and B and C
  FAKE_WORKER_SEQUENCE=w1,w2,w1,w2,w1,w2,w1 remote_build mb "$tree" T.C -o "$W/mb.outputs.jsonl"
  # No `-o` entry of the unpinned compile: the mappings file has a header and one row each for T.B and T.C (review M9)
  test_cmd "$PYTHON" - "$W/mb.outputs.jsonl" <<'PY'
import json, sys
rows = [json.loads(l) for l in open(sys.argv[1]).read().splitlines()[1:] if l.strip()]
assert len(rows) == 2 and len({r[0] for r in rows}) == 2, rows
PY
  # First: the unpinned compile happened, after the three refusals
  test_exp "$(runs_of mb T.A | tr '\n' ' ')" = "w2 78 w2 78 w2 78 w1 0 "
  test_exp "$(probes mb)" = 3
  match_text "T.A: no worker of the build service ran its compile under the pinned runtime" "$W/mb.out"
  # It neither read nor filled the action cache, and its request named no runtime
  "$PYTHON" - "$W/mb.requests" <<'PY'
import json, sys
runs = [r['params'] for r in map(json.loads, open(sys.argv[1]))
        if r.get('method') == 'run' and r['params'].get('target') == 'T.A']
assert len(runs) == 4, f'UNKNOWN: {len(runs)} requests of T.A'
last = runs[-1]
lean = last['argv'][last['argv'].index('--') + 1:]
assert not any(a.startswith('--require-runtime=') for a in lean), lean[:3]
f = last['rewrapperFlags']
assert f['remote_accept_cache'] == 'false' and f['remote_update_cache'] == 'false', f
PY
  # Recorded nowhere: its previous saved trace is gone and no new one is written, and no store entry binds it
  test_exp ! -e "$tree/$OUT/A.trace"
  test_cmd usage_no_entry_binds "$(usage_store)" "$tree" T.A
  # The importers compiled pinned, under R1, and are recorded, with bindings of T.A's actual (unpinned) result: B's
  # request hands every file of T.A by the digest of the bytes the unpinned compile wrote (or by that file's path)
  for m in B C; do test_exp "$(trace_runtime "$tree/$OUT/$m")" = "$R1"; done
  test_cmd entry_binds "$(usage_store)" "$tree" T.B
  "$PYTHON" - "$W/mb.requests" "$tree/$OUT" <<'PY'
import hashlib, json, os, sys
log, out = sys.argv[1:]
req, = [r['params'] for r in map(json.loads, open(log))
        if r.get('method') == 'run' and r['params'].get('target') == 'T.B']
parts = [i for i in req['inputs'] if os.path.basename(i['rel']).startswith('A.')]
if not parts: sys.exit(f"UNKNOWN: T.B's request hands no file of T.A: {[i['rel'] for i in req['inputs']]}")
for i in parts:
    local = os.path.join(out, os.path.basename(i['rel']))
    data = open(local, 'rb').read()
    want = f'{hashlib.sha256(data).hexdigest()}/{len(data)}'
    got = i.get('digest')
    if isinstance(got, dict): got = f"{got['hash']}/{got['size']}"
    assert got == want or (got is None and os.path.realpath(i.get('path', '')) == os.path.realpath(local)), \
        f"{i['rel']}: T.B binds {got or i.get('path')}, not the unpinned result {want}"
PY
  # A second build compiles T.A again: not up to date, no replay, no restore
  rm -rf "$FAKE_WORKERS/w2"
  remote_build mb-again "$tree" -v T.C
  grep -qx T.A <<< "$(run_targets mb-again)"
); fi

if want mixed; then (
  export LAKE_CACHE_DIR="$W/mix-cache" FAKE_CAS="$W/mix-cas" FAKE_WORKERS="$W/mix-pool"
  make_worker "$FAKE_WORKERS/w1"
  make_worker "$FAKE_WORKERS/w2" changed
  R1=$(runtime_of "$FAKE_WORKERS/w1"); R2=$(runtime_of "$FAKE_WORKERS/w2")
  test_exp "$R1" != "$R2"
  tree="$W/mix"
  make_chain "$tree"
  # The probe on w1, A's first compile on w2 (another runtime: 78), the next probe and everything after on w1
  FAKE_WORKER_SEQUENCE=w1,w2,w1,w1 remote_build mix "$tree" T.C
  test_exp "$(probes mix)" = 2
  test_exp "$(runs_of mix T.A | tr '\n' ' ')" = "w2 78 w1 0 "
  for m in A B C; do test_exp "$(trace_runtime "$tree/$OUT/$m")" = "$R1"; done
  test_cmd check_actions mix "$R1" "$W/reclient/lake-launch"
  test_exp "$(asks_records mix)" = all
); fi

if want exit78; then (
  export LAKE_CACHE_DIR="$W/x78-cache" FAKE_CAS="$W/x78-cas" FAKE_WORKERS="$W/x78-pool"
  make_worker "$FAKE_WORKERS/w1"
  tree="$W/x78"
  make_pkg "$tree"
  printf '/-! Exits with 78, past the runtime check. -/\n%s\n' '#eval (IO.Process.exit 78 : IO Unit)' > "$tree/T/X.lean"
  remote_status 1 x78 "$tree" T.X
  test_exp "$(runs_of x78 T.X | tr '\n' ' ')" = "w1 78 w1 78 w1 78 w1 78 "
  test_exp "$(probes x78)" = 3
  # No entry of T.X: the build wrote no store at all, or a store without one
  if [ -d "$(usage_store)/idx" ]; then test_cmd usage_no_entry "$(usage_store)" T.X; fi
); fi

if want mixedfirst; then (
  export LAKE_USAGE_FIRST_QUESTIONS=0
  export LAKE_CACHE_DIR="$W/mf-cache" FAKE_CAS="$W/mf-cas" FAKE_WORKERS="$W/mf-pool"
  make_worker "$FAKE_WORKERS/w1"
  make_worker "$FAKE_WORKERS/w2" changed
  R1=$(runtime_of "$FAKE_WORKERS/w1"); R2=$(runtime_of "$FAKE_WORKERS/w2")
  test_exp "$R1" != "$R2"
  tree="$W/mf"
  make_chain "$tree"
  # The probe on w1, A's first compile on w2 (another runtime: 78), the next probe and everything after on w1
  FAKE_WORKER_SEQUENCE=w1,w2,w1,w1 remote_build mf "$tree" T.C
  test_exp "$(probes mf)" = 2
  test_exp "$(runs_of mf T.A | tr '\n' ' ')" = "w2 78 w1 0 "
  test_cmd check_actions mf "$R1" "$W/reclient/lake-launch"
  test_exp "$(asks_records mf)" = none
  for m in A B C; do test_exp -f "$tree/$OUT/$m.olean"; done
  # Control: w2 drops the option. A's compile ends with 0 there, and Lake neither probes nor compiles again
  rm -f "$FAKE_WORKERS/.seq"
  export LAKE_CACHE_DIR="$W/mfd-cache" FAKE_CAS="$W/mfd-cas"
  tree="$W/mfd"
  make_chain "$tree"
  FAKE_WORKER_SEQUENCE=w1,w2,w1,w1 FAKE_WORKER_DROP_REQUIRE=w2 remote_build mfd "$tree" T.A
  test_exp "$(runs_of mfd T.A | tr '\n' ' ')" = "w2 0 "
  test_exp "$(probes mfd)" = 1
); fi

if want dropflag; then (
  export LAKE_CACHE_DIR="$W/drop-cache" FAKE_CAS="$W/drop-cas" FAKE_WORKERS="$W/drop-pool"
  make_worker "$FAKE_WORKERS/w1"
  make_worker "$FAKE_WORKERS/w2" changed
  R1=$(runtime_of "$FAKE_WORKERS/w1"); R2=$(runtime_of "$FAKE_WORKERS/w2")
  tree="$W/drop"
  make_chain "$tree"
  # A's first compile on w2, which drops --require-runtime: it succeeds under R2, and its trace names R2
  FAKE_WORKER_SEQUENCE=w1,w2,w1,w1 FAKE_WORKER_DROP_REQUIRE=w2 remote_build drop "$tree" T.A
  test_exp "$(probes drop)" = 2
  test_exp "$(runs_of drop T.A | tr '\n' ' ')" = "w2 0 w1 0 "
  test_exp "$(trace_runtime "$tree/$OUT/A")" = "$R1"
  test_cmd usage_has_entry "$(usage_store)" T.A
  "$PYTHON" - "$(usage_store)" "$R2" <<'PY'
import os, sys
store, stale = sys.argv[1:]
hits = [os.path.join(d, f) for d, _, fs in os.walk(store) for f in fs
        if stale.encode() in open(os.path.join(d, f), 'rb').read()]
assert not hits, f'the store holds something of the refused runtime {stale}: {hits}'
PY
); fi

if want replaced; then (
  export LAKE_CACHE_DIR="$W/rep-cache" FAKE_CAS="$W/rep-cas" FAKE_WORKERS="$W/rep-pool"
  make_worker "$FAKE_WORKERS/w1"
  R1=$(runtime_of "$FAKE_WORKERS/w1")
  tree="$W/rep"
  make_chain "$tree"
  remote_build rep-seed "$tree" T.C
  unused_edit "$tree"
  barrier="$W/rep-probe"
  FAKE_ANSWER_BARRIER="$barrier" FAKE_ANSWER_BARRIER_TARGET=lean-runtime-probe remote_build rep "$tree" -v T.C &
  pid=$!
  trap 'touch "$barrier.answer"; wait "$pid" || true' EXIT
  await_marker "$barrier.ran" "$pid"
  # The probe ran on w1 and has not answered: the pool becomes w3, of another runtime
  mv "$FAKE_WORKERS/w1" "$W/rep-gone-w1"
  make_worker "$FAKE_WORKERS/w3" changed
  R3=$(runtime_of "$FAKE_WORKERS/w3")
  test_exp "$R3" != "$R1"
  touch "$barrier.answer"
  wait "$pid"
  trap - EXIT
  # A's first compile required R1 on w3 and exited with 78; the next probe pinned R3; nothing kept of R1
  test_exp "$(runs_of rep T.A | head -n 1)" = "w3 78"
  test_exp "$(probes rep)" = 2
  assert_no_keep rep
  for m in A B C; do test_exp "$(trace_runtime "$tree/$OUT/$m")" = "$R3"; done
); fi

if want cached; then (
  export LAKE_CACHE_DIR="$W/cac-cache" FAKE_CAS="$W/cac-cas" FAKE_WORKERS="$W/cac-pool"
  make_worker "$FAKE_WORKERS/w1"
  tree="$W/cac"
  make_chain "$tree"
  remote_build cac-seed "$tree" T.C
  mv "$FAKE_WORKERS/w1" "$W/cac-gone-w1"
  make_worker "$FAKE_WORKERS/w3" changed
  R3=$(runtime_of "$FAKE_WORKERS/w3")
  rm -rf "$tree/.lake/build"
  remote_build cac "$tree" -v T.C
  test_exp "$(probes cac)" = 1
  assert_no_keep cac
  "$PYTHON" - "$W/cac.requests" <<'PY'
import json, sys
hits = [r['target'] for r in map(json.loads, open(sys.argv[1]))
        if r.get('answer') == 'run' and r.get('result', {}).get('cached')]
assert not hits, f'cached results of the former pool: {hits}'
PY
  for m in A B C; do test_exp "$(trace_runtime "$tree/$OUT/$m")" = "$R3"; done
); fi

# A compile of T.A after a plain build of it: its first compile lands on w2 and exits with 78, Lake pins again and runs it
# on w1. (Since the key binds the pin, T.A's own job compiles it: `promoreach` is the row that reaches `Module.promote`.)
if want promotion; then (
  export LAKE_CACHE_DIR="$W/pro-cache" FAKE_CAS="$W/pro-cas" FAKE_WORKERS="$W/pro-pool"
  make_worker "$FAKE_WORKERS/w1"
  make_worker "$FAKE_WORKERS/w2" changed
  R1=$(runtime_of "$FAKE_WORKERS/w1")
  tree="$W/pro"
  make_chain "$tree"
  build_at pro-local "$tree" T.A
  FAKE_WORKER_SEQUENCE=w1,w2,w1,w1 remote_build pro "$tree" T.B
  test_exp "$(runs_of pro T.A | tr '\n' ' ')" = "w2 78 w1 0 "
  test_exp "$(probes pro)" = 2
  test_exp "$(trace_runtime "$tree/$OUT/B")" = "$R1"
); fi

# I2, I3: a promotion. T.A's trace loses its service record (its commit record stays, so the trace still counts), the
# Lake cache its mappings (another process's promotion would restore from them) and the fake its action cache (the
# promotion's first attempt is the seed's action), so T.A's own job reuses its outputs with no record and T.B's request
# promotes it: the promotion pins first, its first compile lands on w2 and exits with 78, it pins again and runs on w1.
# Every key of the promotion binds the pin: its trace is under T.A's pinned key, and the next build sends nothing
if want promoreach; then (
  export LAKE_CACHE_DIR="$W/pr-cache" FAKE_CAS="$W/pr-cas" FAKE_WORKERS="$W/pr-pool"
  make_worker "$FAKE_WORKERS/w1"
  make_worker "$FAKE_WORKERS/w2" changed
  R1=$(runtime_of "$FAKE_WORKERS/w1")
  tree="$W/pr"
  make_chain "$tree"
  remote_build pr-seed "$tree" T.B
  dep_seed=$("$PYTHON" -c 'import json,sys; print(json.load(open(sys.argv[1]))["depHash"])' "$tree/$OUT/A.trace")
  test_cmd "$PYTHON" - "$tree/$OUT/A.trace" <<'PY'
import json, sys
t = json.load(open(sys.argv[1])); t.pop('remote'); json.dump(t, open(sys.argv[1], 'w'))
PY
  rm -rf "$LAKE_CACHE_DIR/outputs" "$FAKE_CAS/ac"
  printf '\ndef bEdit : Nat := 0\n' >> "$tree/T/B.lean"
  rm -f "$FAKE_WORKERS/.seq"
  FAKE_WORKER_SEQUENCE=w1,w2,w1,w1 remote_build pr "$tree" T.B
  test_exp "$(runs_of pr T.A | tr '\n' ' ')" = "w2 78 w1 0 "
  test_exp "$(probes pr)" = 2
  test_cmd check_actions pr "$R1" "$W/reclient/lake-launch"
  # T.A's own line is no compile of its job: its runs are the promotion's
  test_cmd "$PYTHON" - "$W/pr.jsonl" <<'PY'
import json, sys
rows = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
a = [r for r in rows if r.get('target') == 'T.A']
assert a and all(r.get('result') not in ('executed', 'cached') for r in a), a
PY
  for m in A B; do test_exp "$(trace_runtime "$tree/$OUT/$m")" = "$R1"; done
  test_exp "$("$PYTHON" -c 'import json,sys; t=json.load(open(sys.argv[1])); print(t["depHash"] if t.get("remote") else "no-record")' "$tree/$OUT/A.trace")" = "$dep_seed"
  remote_build pr-again "$tree" T.B
  test_cmd_eq '' module_runs pr-again
); fi

# I2b: a promotion refused on all three pinned attempts runs once unpinned, and records nothing; the build exits 0 (a
# refusal may cost reuse, never a build). The next build reuses nothing of the unpinned promotion
if want promobound; then (
  export LAKE_CACHE_DIR="$W/pb-cache" FAKE_CAS="$W/pb-cas" FAKE_WORKERS="$W/pb-pool"
  make_worker "$FAKE_WORKERS/w1"
  make_worker "$FAKE_WORKERS/w2" changed
  tree="$W/pb"
  make_chain "$tree"
  remote_build pb-seed "$tree" T.B
  test_cmd "$PYTHON" - "$tree/$OUT/A.trace" <<'PY'
import json, sys
t = json.load(open(sys.argv[1])); t.pop('remote'); json.dump(t, open(sys.argv[1], 'w'))
PY
  rm -rf "$LAKE_CACHE_DIR/outputs" "$FAKE_CAS/ac"
  printf '\ndef bEdit : Nat := 0\n' >> "$tree/T/B.lean"
  rm -f "$FAKE_WORKERS/.seq"
  seeded=$(usage_entries "$(usage_store)" T.A)
  test_exp -n "$seeded"
  FAKE_WORKER_SEQUENCE=w1,w2,w1,w2,w1,w2,w1,w1 remote_build pb "$tree" T.B
  test_exp "$(runs_of pb T.A | tr '\n' ' ')" = "w2 78 w2 78 w2 78 w1 0 "
  test_exp "$(probes pb)" = 3
  match_text "T.A: no worker of the build service ran its promotion under the pinned runtime" "$W/pb.out"
  test_exp ! -e "$tree/$OUT/A.trace"
  # The promotion's outputs are the seed's bytes, which the seed's entry binds: what it may not do is add an entry
  test_cmd_eq "$seeded" usage_entries "$(usage_store)" T.A
  # The next build reuses nothing of the unpinned promotion: T.A has no trace, so it is kept from the seed's pinned
  # entry (or compiled), never replayed or stamped from the promotion's outputs
  rm -rf "$FAKE_WORKERS/w2" "$FAKE_WORKERS/.seq"
  remote_build pb-again "$tree" T.B
  test_cmd "$PYTHON" - "$W/pb-again.jsonl" <<'PY'
import json, sys
rows = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
a = [r.get('result') for r in rows if r.get('target') == 'T.A']
assert a and all(x in ('kept', 'executed', 'cached') for x in a), a
PY
); fi

# M2: the service lost a record of T.B's compile right after it ran; the replay that recovers it lands on w2 and exits
# with 78, which says nothing of the record: the build pins again and compiles T.B again under the pin, and T.B's record
# is not retired (it is kept in the store)
if want lostmeta; then (
  export LAKE_CACHE_DIR="$W/lm-cache" FAKE_CAS="$W/lm-cas" FAKE_WORKERS="$W/lm-pool"
  make_worker "$FAKE_WORKERS/w1"
  make_worker "$FAKE_WORKERS/w2" changed
  R1=$(runtime_of "$FAKE_WORKERS/w1")
  tree="$W/lm"
  make_chain "$tree"
  rm -f "$FAKE_WORKERS/.seq"
  FAKE_LOSE_OUTPUT_ONCE=T.B:reads.json FAKE_WORKER_SEQUENCE=w1,w1,w1,w2,w1,w1,w1 remote_build lm "$tree" T.C
  test_exp "$(runs_of lm T.B | tr '\n' ' ')" = "w1 0 w2 78 w1 0 "
  test_exp "$(probes lm)" = 2
  test_exp "$(trace_runtime "$tree/$OUT/B")" = "$R1"
  test_cmd usage_has_entry "$(usage_store)" T.B
  no_match_text "returned different outputs on replay" "$W/lm.out"
); fi

if want probewait; then (
  export LAKE_CACHE_DIR="$W/pw-cache" FAKE_CAS="$W/pw-cas" FAKE_WORKERS="$W/pw-pool"
  make_worker "$FAKE_WORKERS/w1"
  R1=$(runtime_of "$FAKE_WORKERS/w1")
  tree="$W/pw"
  make_chain "$tree"
  LAKE_REMOTE_EXEC_FALLBACK=wait FAKE_UNAVAILABLE_TIMES=lean-runtime-probe:2 remote_build pw "$tree" T.C
  test_exp "$(probes pw)" = 3
  for m in A B C; do test_exp "$(trace_runtime "$tree/$OUT/$m")" = "$R1"; done
); fi

if want launcher; then (
  export LAKE_CACHE_DIR="$W/ln-cache" FAKE_CAS="$W/ln-cas" FAKE_WORKERS="$W/ln-pool"
  make_worker "$FAKE_WORKERS/w1"
  tree="$W/ln"
  make_chain "$tree"
  remote_build ln-seed "$tree" T.C
  # The seed's Lake cache and store, as the first launcher left them
  cp -a "$W/ln-cache" "$W/ln-cache-seed"
  # Another launcher that behaves the same: the same file with one byte more after its end
  cp "$W/reclient/lake-launch" "$W/lake-launch-2"
  printf '\n' >> "$W/lake-launch-2"
  # No trace replay: every module is sent again, none from the action cache, none kept
  LAKE_REMOTE_EXEC_STATIC_LAUNCHER="$W/lake-launch-2" remote_build ln-2 "$tree" -v T.C
  test_exp "$(run_targets ln-2 | grep -vx lean-runtime-probe | sort | tr '\n' ' ')" = "T.A T.B T.C "
  test_cmd check_actions ln-2 "$(runtime_of "$FAKE_WORKERS/w1")" "$W/lake-launch-2"
  assert_no_keep ln-2
  "$PYTHON" - "$W/ln-2.requests" <<'PY'
import json, sys
hits = [r['target'] for r in map(json.loads, open(sys.argv[1]))
        if r.get('answer') == 'run' and r.get('result', {}).get('cached')]
assert not hits, f'action-cache hits across a launcher change: {hits}'
PY
  # No Lake cache restore or keep: a fresh tree with the seed's Lake cache and store (first launcher only) sends every
  # module again through the second launcher
  rm -rf "$tree/.lake/build"
  LAKE_CACHE_DIR="$W/ln-cache-seed" LAKE_REMOTE_EXEC_STATIC_LAUNCHER="$W/lake-launch-2" FAKE_CAS="$W/ln-cas-2" \
    remote_build ln-3 "$tree" -v T.C
  test_exp "$(run_targets ln-3 | grep -vx lean-runtime-probe | sort | tr '\n' ' ')" = "T.A T.B T.C "
); fi

# The no-probe rule: a build that cannot probe (`--no-build`, or a service that could not be reached) keys under the last
# pin this Lake cache recorded for this service, selector and launcher; a build that can probe always probes and re-keys.
# pin_records CACHE: the recorded pins in the Lake cache CACHE
pin_records() { find "$1/runtime-pins" -name '*.json' 2>/dev/null; }

if want nobuild; then (
  export LAKE_CACHE_DIR="$W/nb-cache" FAKE_CAS="$W/nb-cas" FAKE_WORKERS="$W/nb-pool"
  make_worker "$FAKE_WORKERS/w1"
  tree="$W/nb"
  make_chain "$tree"
  remote_build nb-seed "$tree" T.C
  test_exp "$(pin_records "$LAKE_CACHE_DIR" | wc -l)" = 1
  # `--no-build` sends no request, so it keys under the recorded pin: every module is up to date
  remote_build nb "$tree" --no-build T.C
  test_exp "$(probes nb)" = 0
  test_cmd_eq '' module_runs nb
); fi

if want down; then (
  export LAKE_CACHE_DIR="$W/dn-cache" FAKE_CAS="$W/dn-cas" FAKE_WORKERS="$W/dn-pool" LAKE_ARTIFACT_CACHE=true \
    LAKE_RESTORE_ARTIFACTS=true
  make_worker "$FAKE_WORKERS/w1"
  tree="$W/dn"
  make_chain "$tree"
  remote_build dn-seed "$tree" T.C
  # A fresh tree while the service does not answer, under `fail`: every module restores from the seed's entries under
  # the recorded pin, with one line on that pin's age
  rm -rf "$tree/.lake/build"
  FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC_FALLBACK=fail remote_build dn "$tree" T.C
  test_cmd_eq '' run_targets dn all
  match_text "the build service could not be reached: its outputs are reused under the runtime it was last pinned to" \
    "$W/dn.out"
  match_text "they may come from a pool of workers since replaced" "$W/dn.out"
  test_exp "$(grep -c 'the build service could not be reached' "$W/dn.out")" = 1
); fi

if want downkeep; then (
  export LAKE_CACHE_DIR="$W/dk-cache" FAKE_CAS="$W/dk-cas" FAKE_WORKERS="$W/dk-pool"
  make_worker "$FAKE_WORKERS/w1"
  tree="$W/dk"
  make_chain "$tree"
  remote_build dk-seed "$tree" T.C
  # Down, under `fail`, in a fresh tree with no Lake cache restore: no module has a trace, so each goes to the decision,
  # which takes the same recorded pin as the restores and keeps it from the seed's store entry; a decision under this
  # machine's runtime would find no entry of that pin, and with no compile possible the build would fail
  rm -rf "$tree/.lake/build"
  FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC_FALLBACK=fail remote_build dk "$tree" -v T.C
  test_cmd_eq '' run_targets dk all
  for m in T.A T.B T.C; do test_cmd usage_kept "$(decisions dk)" $m; done
); fi

if want downup; then (
  export LAKE_CACHE_DIR="$W/du-cache" FAKE_CAS="$W/du-cas" FAKE_WORKERS="$W/du-pool" LAKE_ARTIFACT_CACHE=true \
    LAKE_RESTORE_ARTIFACTS=true
  make_worker "$FAKE_WORKERS/w1"
  tree="$W/du"
  make_chain "$tree"
  remote_build du-seed "$tree" T.C
  rm -rf "$tree/.lake/build"
  FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC_FALLBACK=fail remote_build du-down "$tree" T.C
  test_cmd_eq '' run_targets du-down all
  # The down build left its traces and mappings under the recorded pin; the pool is replaced and the service answers:
  # the next build still probes, re-keys and compiles every module on the new pool
  mv "$FAKE_WORKERS/w1" "$W/du-gone-w1"
  make_worker "$FAKE_WORKERS/w3" changed
  R3=$(runtime_of "$FAKE_WORKERS/w3")
  remote_build du-up "$tree" -v T.C
  test_exp "$(probes du-up)" = 1
  test_exp "$(run_targets du-up | grep -vx lean-runtime-probe | sort | tr '\n' ' ')" = "T.A T.B T.C "
  for m in A B C; do test_exp "$(trace_runtime "$tree/$OUT/$m")" = "$R3"; done
); fi

if want malformed; then (
  export LAKE_CACHE_DIR="$W/malformed-cache" FAKE_CAS="$W/malformed-cas" FAKE_WORKERS="$W/malformed-pool"
  make_worker "$FAKE_WORKERS/w1"
  tree="$W/malformed"
  make_chain "$tree"
  remote_build malformed-seed "$tree" T.C
  # The probe runs and answers with no digest: that is no pin and no reason to fall back to the record, so nothing is
  # replayed under it and the build fails, naming the probe
  FAKE_PROBE_MALFORMED=1 remote_status 1 malformed "$tree" T.C
  match_text "the build service's runtime probe measured no runtime" "$W/malformed.out"
  no_match_text "the build service could not be reached" "$W/malformed.out"
); fi

if want otherservice; then (
  export LAKE_CACHE_DIR="$W/os-cache" FAKE_CAS="$W/os-cas" FAKE_WORKERS="$W/os-pool"
  make_worker "$FAKE_WORKERS/w1"
  tree="$W/os"
  make_chain "$tree"
  remote_build os-seed "$tree" T.C
  # `--no-build` against another service: that service has no record here, so nothing is up to date under this one's pin
  status=0
  (lake_test_reclient "$W" && LAKE_REMOTE_EXEC=grpc://fake:2 FAKE_LOG="$W/os.requests" LAKE_REMOTE_EXEC_LOG="$W/os.jsonl" \
    build_at os "$tree" --no-build T.C) || status=$?
  test_exp "$status" != 0
); fi

if want tornrecord; then (
  export LAKE_CACHE_DIR="$W/tr-cache" FAKE_CAS="$W/tr-cas" FAKE_WORKERS="$W/tr-pool"
  make_worker "$FAKE_WORKERS/w1"
  tree="$W/tr"
  make_chain "$tree"
  remote_build tr-seed "$tree" T.C
  record=$(pin_records "$LAKE_CACHE_DIR")
  test_exp -f "$record"
  # A torn record is no pin: `--no-build` keys under no recorded pin, so nothing is up to date, and nothing errs on it
  printf '{"runtime": "ab' > "$record"
  status=0
  remote_build tr "$tree" --no-build T.C || status=$?
  test_exp "$status" != 0
  no_match_text "runtime-pins" "$W/tr.out"
); fi

# The launcher is `bin/lake-launch` beside Lake, or the file LAKE_REMOTE_EXEC_STATIC_LAUNCHER names; Lake does not read
# LAKE_REMOTE_EXEC_LAUNCHER, which images set for older Lakes (to a Python script). (a) With that setting, a build passes
# and keeps as usual, and says once at verbose level that it ignores it. (b) The default beside Lake passes. (c) An
# override that names no file fails, naming the file, before any action is sent.
if want nolauncher; then (
  export LAKE_CACHE_DIR="$W/nl-cache" FAKE_CAS="$W/nl-cas" FAKE_WORKERS="$W/nl-pool"
  make_worker "$FAKE_WORKERS/w1"
  R1=$(runtime_of "$FAKE_WORKERS/w1")
  tree="$W/nl"
  make_chain "$tree"
  # (a)
  LAKE_REMOTE_EXEC_LAUNCHER=/opt/reclient/lean_messages.py remote_build nl-old "$tree" -v T.C
  test_cmd check_actions nl-old "$R1" "$W/reclient/lake-launch"
  test_exp "$(grep -c 'LAKE_REMOTE_EXEC_LAUNCHER=/opt/reclient/lean_messages.py is ignored' "$W/nl-old.out")" = 1
  unused_edit "$tree"
  LAKE_REMOTE_EXEC_LAUNCHER=/opt/reclient/lean_messages.py remote_build nl-old-edit "$tree" -v T.C
  test_cmd usage_kept "$(decisions nl-old-edit)" T.B
  # (b): the launcher beside Lake, with no override. Lake runs from a toolchain of its own, so that no launcher is ever
  # put beside the real lake. Its `lake` is a copy: a hard link would change the status-change time of the real one, and
  # no Lake admits a toolchain whose files changed since they were verified
  source "$HERE/../remoteExec/toolchain.sh"
  tc="$W/nl-toolchain"
  toolchain "$tc"
  # Lake refuses a toolchain with a launcher that the manifest does not list, so this one gets its line, also where the
  # toolchain of the run has a launcher of its own
  test_cmd "$PYTHON" "$HERE/../toolchainTrace/setfile.py" --exec "$tc" bin/lake-launch "@$W/reclient/lake-launch"
  test_cmd env -u LEAN_SYSROOT "$tc/bin/lean" --verify-toolchain
  printf '\ndef again : Nat := 0\n' >> "$tree/T/A.lean"
  LAKE="$tc/bin/lake" FAKE_LAUNCHER_DEFAULT=1 remote_build nl-default "$tree" T.C
  test_cmd check_actions nl-default "$R1" "$W/reclient/lake-launch"
  # With no override and no launcher beside Lake, the build names the file it looked for. The line goes with the file:
  # Lake refuses a toolchain that lost a listed one
  sed -i $'/\tbin\\/lake-launch$/d' "$tc/lib/lean/compiler-digest.manifest"
  rm "$tc/bin/lake-launch"
  test_cmd env -u LEAN_SYSROOT "$tc/bin/lean" --verify-toolchain
  printf '\ndef again2 : Nat := 0\n' >> "$tree/T/A.lean"
  LAKE="$tc/bin/lake" FAKE_LAUNCHER_DEFAULT=1 remote_status 1 nl-nodefault "$tree" T.C
  match_text "no launcher file at $tc/bin/lake-launch" "$W/nl-nodefault.out"
  # (c)
  LAKE_REMOTE_EXEC_STATIC_LAUNCHER="$W/no-such-launcher" remote_status 1 nl-fail "$tree" T.A
  match_text "Lake's static launcher, and there is no launcher file at $W/no-such-launcher" "$W/nl-fail.out"
  test_exp "$(run_targets nl-fail all | wc -l)" = 0
  if [ -e "$W/nl-fail.requests" ]; then no_match_text python3 "$W/nl-fail.requests"; fi
); fi
