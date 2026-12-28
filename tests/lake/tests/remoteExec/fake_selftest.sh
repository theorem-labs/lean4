#!/usr/bin/env bash
# Self-test of fake_lean_remote.py: it must answer `lean-remote` protocol 1 (contract C5.1) on stdio,
# so that the service-mode tests of Lake (tests/lake/tests/remoteExec/test.sh) test Lake and not the fake.
# Needs no Lean and no build service. Run: bash fake_selftest.sh
set -euo pipefail
HERE="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" &>/dev/null && pwd)"
PYTHON="${PYTHON:-python3}"
export FAKE="$HERE/fake_lean_remote.py"
WORK="$(mktemp -d)"
export WORK
trap 'rm -rf "$WORK"' EXIT

"$PYTHON" - <<'PY'
import hashlib, json, os, select, shutil, signal, subprocess, sys, time

fake = os.environ["FAKE"]
work = os.environ["WORK"]
recorded = os.path.join(os.path.dirname(fake), "recorded")
failures = []

def check(name, cond, detail=""):
    print(("ok   " if cond else "FAIL ") + name + (f": {detail}" if detail and not cond else ""))
    if not cond:
        failures.append(name)

class Bridge:
    """One `fake_lean_remote.py bridge` process, spoken to as Lake speaks to `lean-remote bridge`."""
    def __init__(self, pass_fds=(), **env):
        e = dict(os.environ)
        e["FAKE_CAS"] = os.path.join(work, "cas")
        e["FAKE_LOG"] = os.path.join(work, "fake.log")
        e.update(env)
        self.p = subprocess.Popen([fake, "bridge"], stdin=subprocess.PIPE, stdout=subprocess.PIPE, env=e, text=True,
                                  pass_fds=pass_fds)
        self.id = 0

    def send(self, method, params):
        self.id += 1
        self.p.stdin.write(json.dumps({"id": self.id, "method": method, "params": params}) + "\n")
        self.p.stdin.flush()
        return self.id

    def receive(self):
        line = self.p.stdout.readline()
        if not line:
            return None
        return json.loads(line)

    def call(self, method, params):
        self.send(method, params)
        return self.receive()

    def close(self):
        self.p.stdin.close()
        return self.p.wait(timeout=30)

def result(resp):
    assert resp is not None and "result" in resp, resp
    return resp["result"]

def digest_of(x):
    """The digest of `x`: bytes, or the path of a file."""
    data = x if isinstance(x, bytes) else open(x, "rb").read()
    return f"{hashlib.sha256(data).hexdigest()}/{len(data)}"

def alive(pid):
    try:
        os.kill(pid, 0)
        return True
    except ProcessLookupError:
        return False

# --- the exchange a module compile makes: hello, digest, run, run again, materialize
src = os.path.join(work, "in.txt")
with open(src, "w") as f:
    f.write("the fake daemon runs the action locally\n")
want = digest_of(src)

before_first = time.time()
b = Bridge()
h = result(b.call("hello", {"protocol": 1, "endpoint": "grpc://fake:1", "instance": "lean",
                            "toolchain": "sha256:" + "0" * 63 + "1", "sysroot": "/nonexistent",
                            "leanGithash": "selftest", "client": {"tool": "lake", "version": "selftest"},
                            "invocationId": "00000000-0000-0000-0000-000000000000", "command": "build"}))
check("hello is reachable", h.get("reachable") is True, json.dumps(h))
check("hello verifies the toolchain", h.get("toolchainVerified") is True, json.dumps(h))
check("hello names the daemon", bool(h.get("daemonVersion")) and isinstance(h.get("daemonPid"), int), json.dumps(h))

d = result(b.call("digest", {"paths": [src]}))
check("digest hashes a local file", d["digests"] == [want], f'{d["digests"]} != [{want}]')

req = {"argv": ["/bin/sh", "-c", "cat in.txt > out/out.txt; printf hi; printf oh >&2"],
       "env": {"LEAN_PATH": "lib/rx"}, "workingDirectory": "",
       "inputs": [{"rel": "in.txt", "path": src}], "files": [], "outputs": ["out/out.txt"],
       "platform": {"arch": "x86_64", "memory": "std", "os": "linux", "toolchain": "sha256:" + "0" * 63 + "1"},
       "timeoutSecs": 3600, "mnemonic": "SelfTest", "target": "selftest"}
r1 = result(b.call("run", req))
check("run executes the action", r1["exitCode"] == 0 and r1["cached"] is False, json.dumps(r1))
check("run returns the output digest", [o["rel"] for o in r1["outputs"]] == ["out/out.txt"]
      and r1["outputs"][0]["digest"] == want, json.dumps(r1["outputs"]))
check("run returns stdout and stderr", r1["stdout"] == "hi" and r1["stderr"] == "oh", json.dumps(r1))
check("run names its action", "/" in r1.get("action", ""), json.dumps(r1.get("action")))

r2 = result(b.call("run", req))
check("the same action is served from the fake's cache", r2["cached"] is True, json.dumps(r2))
check("the cached result holds the same outputs", r2["outputs"] == r1["outputs"], json.dumps(r2["outputs"]))

out = os.path.join(work, "tree", "out.txt")
m = result(b.call("materialize", {"files": [{"digest": want, "path": out}]}))
check("materialize writes the blob", m == {"written": 1, "present": 0, "bytes": int(want.split("/")[1])}, json.dumps(m))
check("the materialized bytes have the digest", digest_of(out) == want, digest_of(out))
check("the materialized file is read-only", oct(os.stat(out).st_mode & 0o777) == "0o444", oct(os.stat(out).st_mode & 0o777))

m2 = result(b.call("materialize", {"files": [{"digest": want, "path": out}]}))
check("a file already there is present, not written", m2["present"] == 1 and m2["written"] == 0, json.dumps(m2))

absent = hashlib.sha256(b"never stored").hexdigest() + "/12"
e = b.call("materialize", {"files": [{"digest": absent, "path": os.path.join(work, "tree", "gone")}]})
check("an absent blob is NOT_FOUND with `missing`",
      e.get("error", {}).get("code") == "NOT_FOUND" and e["error"].get("missing") == [absent], json.dumps(e))

bad = b.call("frobnicate", {})
check("an unknown method is INVALID", bad.get("error", {}).get("code") == "INVALID", json.dumps(bad))
check("the bridge exits 0 on EOF", b.close() == 0)

# --- the log: every request, and every action without this machine's paths
log = [json.loads(l) for l in open(os.path.join(work, "fake.log"))]
requests = [x for x in log if "method" in x]
check("FAKE_LOG holds one line per request", [x["method"] for x in requests] ==
      ["hello", "digest", "run", "run", "materialize", "materialize", "materialize", "frobnicate"],
      json.dumps([x["method"] for x in requests]))
answers = [x for x in log if "method" not in x]
check("and one line for the hello's answer, right after it, with its time and the toolchain it verified",
      [x.get("answer") for x in answers][:1] == ["hello"] and log[1] is answers[0] and answers[0]["reachable"] is True
      and before_first <= answers[0]["t"] <= time.time() and answers[0].get("toolchainVerified") is True
      and answers[0].get("toolchainGithash") == "selftest", json.dumps(answers))
check("and one line for each materialize answer, naming its request, and no other answer line",
      [x.get("answer") for x in answers[1:]] == ["materialize"] * 3
      and [x.get("id") for x in answers[1:]] == [x["id"] for x in requests if x["method"] == "materialize"],
      json.dumps(answers))
check("every request line has the time it came, `t`",
      all(isinstance(x.get("t"), float) and before_first <= x["t"] <= time.time() for x in requests), json.dumps(requests))
check("every line, the hello's answer included, names the fake that got the request, `pid`",
      all(x.get("pid") == b.p.pid for x in log), json.dumps(log))
actions = [json.loads(l) for l in open(os.path.join(work, "fake.log.actions"))]
check("FAKE_LOG.actions holds one line per run", len(actions) == 2, str(len(actions)))
check("an action names no local path", work not in json.dumps(actions), json.dumps(actions))
check("an action names its inputs by digest and executable bit, and its timeoutSecs",
      actions[0]["inputs"] == [["in.txt", want, False]] and actions[0].get("timeoutSecs") == 3600, json.dumps(actions[0]))

# --- the first request of a connection must be `hello` (contract C5.1)
b2 = Bridge()
first = b2.call("digest", {"paths": [src]})
check("a first request that is not hello is INVALID", first.get("error", {}).get("code") == "INVALID", json.dumps(first))
check("and the connection closes", b2.p.stdout.readline() == "" and b2.close() == 0)

# --- FAKE_UNREACHABLE=1: the build service does not answer
b3 = Bridge(FAKE_UNREACHABLE="1")
h3 = result(b3.call("hello", {"protocol": 1, "endpoint": "grpc://fake:1", "instance": "lean"}))
check("FAKE_UNREACHABLE makes hello unreachable", h3.get("reachable") is False, json.dumps(h3))
check("and it gives a reason", bool(h3.get("reason")), json.dumps(h3))
b3.close()

# --- a nonzero exit is a result, and the fake stores no failure of an action that declares no outputs
b4 = Bridge()
result(b4.call("hello", {"protocol": 1}))
freq = dict(req, argv=["/bin/sh", "-c", "echo bad >&2; exit 3"], outputs=[], inputs=[], mnemonic="SelfTestBad")
f1 = result(b4.call("run", freq))
check("a failing action returns its exit code", f1["exitCode"] == 3 and f1["cached"] is False, json.dumps(f1))
f2 = result(b4.call("run", freq))
check("a failure of an action that declares no outputs is not stored", f2["cached"] is False, json.dumps(f2))
b4.close()

# --- the toolchain check (contract C5.1): verified only when the service's Lean is the client's
b5 = Bridge(FAKE_GITHASH="b" * 40)
h5 = result(b5.call("hello", {"protocol": 1, "leanGithash": "a" * 40}))
check("a toolchain with another Lean is not verified",
      h5.get("reachable") is True and h5.get("toolchainVerified") is False, json.dumps(h5))
check("and the service names its Lean", h5.get("toolchainGithash") == "b" * 40, json.dumps(h5))
b5.close()
b6 = Bridge()
h6 = result(b6.call("hello", {"protocol": 1}))
check("a client that names no Lean is not verified, with a reason",
      h6.get("toolchainVerified") is False and bool(h6.get("reason")), json.dumps(h6))
b6.close()

# --- FAKE_CONCURRENT, FAKE_SLEEP_MS, FAKE_INFLIGHT: requests after hello overlap. Each run sleeps and
# then waits at FAKE_INPUT_BARRIER, which the test opens only once both runs are in flight: a fake that
# answers one request at a time never has both in flight.
inflight = os.path.join(work, "inflight"); barrier = os.path.join(work, "barrier")
b7 = Bridge(FAKE_CONCURRENT="1", FAKE_SLEEP_MS="500", FAKE_INFLIGHT=inflight, FAKE_INPUT_BARRIER=barrier)
result(b7.call("hello", {"protocol": 1}))
slow = dict(req, argv=["/bin/sh", "-c", "true"], outputs=[], inputs=[], mnemonic="SelfTestSlow")
t0 = time.monotonic()
for i in (101, 102):
    b7.p.stdin.write(json.dumps({"id": i, "method": "run", "params": slow}) + "\n")
b7.p.stdin.flush()
ready_at = None
for _ in range(1200):
    if ready_at is None and os.path.exists(barrier + ".ready"): ready_at = time.monotonic()
    if ready_at is not None and os.path.exists(inflight) and open(inflight).read() == "2": break
    time.sleep(0.1)
open(barrier + ".go", "w").close()
answers = sorted((json.loads(b7.p.stdout.readline() or "{}") for _ in range(2)), key=lambda a: a.get("id", 0))
most = open(inflight).read() if os.path.exists(inflight) else None
check("concurrent requests are all answered",
      [a.get("id") for a in answers] == [101, 102] and all(a.get("result", {}).get("exitCode") == 0 for a in answers),
      json.dumps(answers))
check("and they overlap", most == "2", f"most in flight {most}")
# The barrier marks `.ready` after the sleep, so the test sees it no earlier
check("FAKE_SLEEP_MS holds a run that long", ready_at is not None and ready_at - t0 >= 0.5, f"ready after {ready_at and ready_at - t0}")
b7.close()

# --- FAKE_PIDFILE, FAKE_DAEMON_S
def holds(pid, path):
    """Whether process `pid` has a descriptor open on `path`."""
    d = f"/proc/{pid}/fd"
    for n in os.listdir(d):
        try:
            if os.readlink(os.path.join(d, n)) == path: return True
        except OSError:
            pass
    return False

pidfile = os.path.join(work, "bridge.pid")
lockfile = os.path.join(work, "inherited.lock"); lockfd = os.open(lockfile, os.O_RDWR | os.O_CREAT)
b8 = Bridge(pass_fds=(lockfd,), FAKE_DAEMON_S="30", FAKE_PIDFILE=pidfile)
result(b8.call("hello", {"protocol": 1}))
dpid = int(open(pidfile + ".daemon").read())
check("FAKE_PIDFILE names the bridge", int(open(pidfile).read()) == b8.p.pid)
check("the bridge keeps a descriptor it inherited", holds(b8.p.pid, lockfile))
check("the FAKE_DAEMON_S child closes every descriptor it inherited", not holds(dpid, lockfile))
b8.close()
os.close(lockfd)
daemon_alive = alive(dpid)
check("the FAKE_DAEMON_S child outlives its bridge", daemon_alive)
if daemon_alive: os.kill(dpid, 9)

# --- FAKE_OMIT_VERIFIED: a hello without the toolchain check's fields
b9 = Bridge(FAKE_OMIT_VERIFIED="1")
h9 = result(b9.call("hello", {"protocol": 1, "leanGithash": "a" * 40}))
check("FAKE_OMIT_VERIFIED leaves out toolchainVerified and toolchainGithash",
      h9.get("reachable") is True and "toolchainVerified" not in h9 and "toolchainGithash" not in h9, json.dumps(h9))
b9.close()

# --- FAKE_TIMEOUT_TARGET, FAKE_UNAVAILABLE_TARGET: that target's run fails so, another runs
for var, code in (("FAKE_TIMEOUT_TARGET", "TIMEOUT"), ("FAKE_UNAVAILABLE_TARGET", "UNAVAILABLE")):
    b10 = Bridge(**{var: "selftest-fail"})
    result(b10.call("hello", {"protocol": 1}))
    t1 = b10.call("run", dict(req, target="selftest-fail"))
    check(f"{var} answers {code} for that target", t1.get("error", {}).get("code") == code, json.dumps(t1))
    t2 = b10.call("run", req)
    check("and another target runs", t2.get("result", {}).get("exitCode") == 0, json.dumps(t2))
    b10.close()

# --- A simulated upload-timeout reply: no upload or deadline is exercised by this fake. After a delay, the first run
# returns the bridge's UNAVAILABLE message; a later run, in any fake on the same CAS, answers as usual.
bs = Bridge(FAKE_UPLOAD_TIMEOUT_REPLY_ONCE="selftest-stall:1")
result(bs.call("hello", {"protocol": 1}))
t0 = time.monotonic()
s1 = bs.call("run", dict(req, target="selftest-stall"))
waited = time.monotonic() - t0
check("FAKE_UPLOAD_TIMEOUT_REPLY_ONCE returns the simulated reply after its delay",
      s1.get("error", {}).get("code") == "UNAVAILABLE" and waited >= 1
      and s1["error"].get("message") == "uploading the action's inputs: the wait's bound ran out: the service did not "
                                        "answer within 1s: context deadline exceeded", f"{json.dumps(s1)} after {waited:.2f} s")
bs.close()
bs2 = Bridge(FAKE_UPLOAD_TIMEOUT_REPLY_ONCE="selftest-stall:1")
result(bs2.call("hello", {"protocol": 1}))
s2 = bs2.call("run", dict(req, target="selftest-stall"))
check("and a later run of the target, by another fake on the same CAS, answers as usual",
      s2.get("result", {}).get("exitCode") == 0, json.dumps(s2))
bs2.close()

# --- FAKE_UNREACHABLE_LATER: the first connection's hello is reachable, every later one is not
later = os.path.join(work, "later.state")
answers = []
for _ in range(3):
    bl = Bridge(FAKE_UNREACHABLE_LATER=later)
    answers.append(result(bl.call("hello", {"protocol": 1})).get("reachable"))
    bl.close()
check("FAKE_UNREACHABLE_LATER makes every connection after the first unreachable",
      answers == [True, False, False], str(answers))

# --- FAKE_UNVERIFIED_LATER: every later connection answers, but with another Lean's toolchain
later2 = os.path.join(work, "later2.state")
answers = []
for _ in range(2):
    bl = Bridge(FAKE_UNVERIFIED_LATER=later2)
    h = result(bl.call("hello", {"protocol": 1, "leanGithash": "a" * 40}))
    answers.append((h.get("reachable"), h.get("toolchainVerified"), h.get("toolchainGithash")))
    bl.close()
check("FAKE_UNVERIFIED_LATER makes every later connection verify another Lean",
      answers == [(True, True, "a" * 40), (True, False, "0" * 40)], str(answers))

# --- end of input means the client is gone: the request in flight is cancelled and the bridge exits
# at once, without waiting out the run's 600 s sleep
inflight11 = os.path.join(work, "inflight11")
b11 = Bridge(FAKE_SLEEP_MS="600000", FAKE_INFLIGHT=inflight11)
result(b11.call("hello", {"protocol": 1}))
b11.p.stdin.write(json.dumps({"id": 201, "method": "run", "params": slow}) + "\n"); b11.p.stdin.flush()
for _ in range(1200):
    in_flight = os.path.exists(inflight11) and open(inflight11).read() == "1"
    if in_flight: break
    time.sleep(0.1)
b11.p.stdin.close()
try:
    rc11 = b11.p.wait(timeout=10)
except subprocess.TimeoutExpired:
    b11.p.kill(); b11.p.wait(); rc11 = None
r11 = json.loads(b11.p.stdout.readline() or "{}")
check("end of input cancels the run in flight",
      in_flight and r11.get("error", {}).get("code") == "UNAVAILABLE" and "cancelled" in r11["error"].get("message", ""),
      f"in flight: {in_flight}, {json.dumps(r11)}")
check("and the bridge exits at once", rc11 == 0, f"exit {rc11}")

# --- a write in progress at end of input finishes; no write starts after it
slowdir = os.path.join(work, "slow"); os.makedirs(slowdir)
slowgo = os.path.join(work, "slow.go")
b12 = Bridge(FAKE_SLOW_WRITE="slow.out", FAKE_SLOW_WRITE_GO=slowgo)
result(b12.call("hello", {"protocol": 1}))
mat = {"files": [{"digest": want, "path": os.path.join(slowdir, "slow.out")},
                 {"digest": want, "path": os.path.join(slowdir, "after.out")}]}
b12.p.stdin.write(json.dumps({"id": 301, "method": "materialize", "params": mat}) + "\n"); b12.p.stdin.flush()
for _ in range(3000):
    if any(n.startswith("slow.out.fake-") for n in os.listdir(slowdir)): break
    time.sleep(0.02)
b12.p.stdin.close()
open(slowgo, "w").close()
r12 = json.loads(b12.p.stdout.readline() or "{}")
b12.p.wait(timeout=10)
slow_out = os.path.join(slowdir, "slow.out")
check("a write in progress at end of input finishes",
      os.path.exists(slow_out) and digest_of(slow_out) == want, str(os.listdir(slowdir)))
check("no write starts after end of input",
      not os.path.exists(os.path.join(slowdir, "after.out")) and r12.get("error", {}).get("code") == "UNAVAILABLE",
      json.dumps(r12))

# --- like a connected bridge, the fake ignores SIGINT, SIGHUP and SIGTERM; only end of input ends it
exitlog = os.path.join(work, "exit.log")
b13 = Bridge(FAKE_EXIT_LOG=exitlog)
result(b13.call("hello", {"protocol": 1}))
for s in (signal.SIGINT, signal.SIGHUP, signal.SIGTERM): b13.p.send_signal(s)
time.sleep(0.2)
check("the bridge ignores SIGINT, SIGHUP and SIGTERM", b13.p.poll() is None)
check("and exits on end of input", b13.close() == 0)
check("FAKE_EXIT_LOG records the exit on end of input, with the fake's id",
      open(exitlog).read().splitlines() == [json.dumps(f"end of input {b13.p.pid}")], open(exitlog).read())
b14 = Bridge(FAKE_EXIT_LOG=exitlog)
result(b14.call("hello", {"protocol": 1}))
b14.p.kill(); b14.p.wait()
check("and records nothing for a killed fake", open(exitlog).read().count("end of input") == 1)

# --- FAKE_IGNORE_EOF_S: the fake stays that long after end of input, then exits
b15 = Bridge(FAKE_IGNORE_EOF_S="1")
result(b15.call("hello", {"protocol": 1}))
t0 = time.monotonic(); b15.p.stdin.close()
rc15 = b15.p.wait(timeout=10); dt15 = time.monotonic() - t0
check("FAKE_IGNORE_EOF_S keeps the fake after end of input", rc15 == 0 and dt15 >= 1, f"exit {rc15} after {dt15:.2f} s")

# --- FAKE_IGNORE_EOF_HELLO_ONLY_S: the stay of a fake that got no request but hello; one that got a
# request stays FAKE_IGNORE_EOF_S
b16 = Bridge(FAKE_IGNORE_EOF_S="0", FAKE_IGNORE_EOF_HELLO_ONLY_S="1")
result(b16.call("hello", {"protocol": 1}))
t0 = time.monotonic(); rc16 = b16.close(); dt16 = time.monotonic() - t0
check("FAKE_IGNORE_EOF_HELLO_ONLY_S keeps a fake that got only hello", rc16 == 0 and dt16 >= 1,
      f"exit {rc16} after {dt16:.2f} s")
b17 = Bridge(FAKE_IGNORE_EOF_S="0", FAKE_IGNORE_EOF_HELLO_ONLY_S="600")
result(b17.call("hello", {"protocol": 1}))
result(b17.call("digest", {"paths": [src]}))
try:
    rc17 = b17.close()
except subprocess.TimeoutExpired:
    rc17 = None; b17.p.kill(); b17.p.wait()
check("and not one that got a request", rc17 == 0, f"exit {rc17}")

# --- FAKE_DOWN_FILE: while the file exists, hello is unreachable and run and materialize are UNAVAILABLE
downfile = os.path.join(work, "down")
open(downfile, "w").close()
bd = Bridge(FAKE_DOWN_FILE=downfile)
hd = result(bd.call("hello", {"protocol": 1, "leanGithash": "a" * 40}))
check("FAKE_DOWN_FILE makes hello unreachable, with a reason",
      hd.get("reachable") is False and "down" in hd.get("reason", ""), json.dumps(hd))
rd = bd.call("run", req)
check("and run UNAVAILABLE", rd.get("error", {}).get("code") == "UNAVAILABLE", json.dumps(rd))
md = bd.call("materialize", {"files": [{"digest": want, "path": os.path.join(work, "down-out")}]})
check("and materialize UNAVAILABLE, writing nothing",
      md.get("error", {}).get("code") == "UNAVAILABLE" and not os.path.exists(os.path.join(work, "down-out")), json.dumps(md))
os.remove(downfile)
rd2 = bd.call("run", req)
check("a run after the file is gone runs", rd2.get("result", {}).get("exitCode") == 0, json.dumps(rd2))
bd.close()

# --- FAKE_DOWN_AT_TARGET: that target's first run takes the service down, once
downfile2 = os.path.join(work, "down2")
bt = Bridge(FAKE_DOWN_FILE=downfile2, FAKE_DOWN_AT_TARGET="selftest-trip")
result(bt.call("hello", {"protocol": 1}))
t0r = bt.call("run", req)
check("another target's run does not take the service down",
      t0r.get("result", {}).get("exitCode") == 0 and not os.path.exists(downfile2), json.dumps(t0r))
t1r = bt.call("run", dict(req, target="selftest-trip"))
check("FAKE_DOWN_AT_TARGET's run creates the file and answers UNAVAILABLE",
      os.path.exists(downfile2) and t1r.get("error", {}).get("code") == "UNAVAILABLE", json.dumps(t1r))
os.remove(downfile2)
t2r = bt.call("run", dict(req, target="selftest-trip"))
check("and only its first run does", not os.path.exists(downfile2) and t2r.get("result", {}).get("exitCode") == 0,
      json.dumps(t2r))
bt.close()

# --- FAKE_DOWN_AT_MATERIALIZE: the first materialize naming a path with that suffix takes the service down, once
downfile3 = os.path.join(work, "down3")
bdm = Bridge(FAKE_DOWN_FILE=downfile3, FAKE_DOWN_AT_MATERIALIZE="/trip/B.olean")
result(bdm.call("hello", {"protocol": 1}))
other3 = os.path.join(work, "trip", "A.olean")
mo3 = bdm.call("materialize", {"files": [{"digest": want, "path": other3}]})
check("a materialize of another path does not take the service down",
      mo3.get("result", {}).get("written") == 1 and not os.path.exists(downfile3), json.dumps(mo3))
tripped3 = os.path.join(work, "trip", "B.olean")
mt3 = bdm.call("materialize", {"files": [{"digest": want, "path": tripped3}]})
check("FAKE_DOWN_AT_MATERIALIZE's materialize creates the file and answers UNAVAILABLE, writing nothing",
      os.path.exists(downfile3) and mt3.get("error", {}).get("code") == "UNAVAILABLE"
      and not os.path.exists(tripped3), json.dumps(mt3))
os.remove(downfile3)
mt3b = bdm.call("materialize", {"files": [{"digest": want, "path": tripped3}]})
check("and only the first such materialize does",
      not os.path.exists(downfile3) and mt3b.get("result", {}).get("written") == 1, json.dumps(mt3b))
bdm.close()

# --- FAKE_MATERIALIZE_FAIL: a materialize naming a path with that suffix answers that code, writing nothing
for code in ("UNAVAILABLE", "NOT_FOUND"):
    bm = Bridge(FAKE_MATERIALIZE_FAIL=f"{code}:/mat/B.olean")
    result(bm.call("hello", {"protocol": 1}))
    other = os.path.join(work, code, "mat", "A.olean")
    mf = bm.call("materialize", {"files": [{"digest": want, "path": other},
                                           {"digest": want, "path": os.path.join(work, code, "mat", "B.olean")}]})
    check(f"FAKE_MATERIALIZE_FAIL answers {code} for that suffix, writing none of the files",
          mf.get("error", {}).get("code") == code and not os.path.exists(other), json.dumps(mf))
    mo = bm.call("materialize", {"files": [{"digest": want, "path": other}]})
    check("and another materialize writes", mo.get("result", {}).get("written") == 1, json.dumps(mo))
    bm.close()

# Each case below runs on its own: an exception fails that case, not the rest of the self-test.
def case(fn):
    try:
        fn()
    except Exception as e:
        check(f"{fn.__name__} runs to its end", False, f"{type(e).__name__}: {e}")

def greeted(**env):
    """A bridge that has said hello."""
    b = Bridge(**env)
    result(b.call("hello", {"protocol": 1}))
    return b

def sh(script, **kw):
    """The `run` request of `/bin/sh -c script`, with no inputs and no outputs unless `kw` gives them."""
    return dict(req, **{"argv": ["/bin/sh", "-c", script], "inputs": [], "outputs": [], **kw})

def recorded_answer(name):
    with open(os.path.join(recorded, name)) as f:
        return json.load(f)

# --- inline and path inputs of the same file give one action and the same UTF-8 bytes; an inline file's `executable`
# is its bit
@case
def inline_input_key():
    rel = "src/T/M.lean"
    path = os.path.join(work, "inline.lean")
    text = 'def m : String := "é"\r\n'
    data = text.encode("utf-8")
    with open(path, "wb") as f: f.write(data)
    os.chmod(path, 0o644)
    action = sh(f"if test -x {rel}; then printf x; fi; cat {rel} > out/out.txt", outputs=["out/out.txt"])
    by_path = dict(action, inputs=[{"rel": rel, "path": path}])
    by_inline = dict(action, files=[{"rel": rel, "contents": text}])
    log = os.path.join(work, "inline.log")
    b = greeted(FAKE_LOG=log)
    inline = result(b.call("run", by_inline))
    path_hit = result(b.call("run", by_path))
    check("inline and equivalent path inputs share the action key and cache entry",
          inline["cached"] is False and path_hit["cached"] is True and inline["action"] == path_hit["action"],
          json.dumps([inline, path_hit]))
    check("the inline input is non-executable and its bytes are exactly UTF-8",
          inline["exitCode"] == 0 and inline["stdout"] == "" and inline["outputs"][0]["digest"] == digest_of(data),
          json.dumps(inline))
    os.chmod(path, 0o755)
    exe = result(b.call("run", by_path))
    check("a path input with an executable bit gives a different action",
          exe["cached"] is False and exe["action"] != inline["action"] and exe["stdout"] == "x", json.dumps(exe))
    exe_files = [{"rel": rel, "contents": text, "executable": True}]
    exe_inline = result(b.call("run", dict(by_inline, files=exe_files, skipCacheLookup=True)))
    check("inline `executable: true` stages the file executable, with the executable path input's action",
          exe_inline["cached"] is False and exe_inline["action"] == exe["action"] and exe_inline["stdout"] == "x",
          json.dumps(exe_inline))
    changed = text.replace("é", "ñ").encode("utf-8")
    os.chmod(path, 0o644)
    with open(path, "wb") as f: f.write(changed)
    edit = result(b.call("run", by_path))
    check("different bytes give a different action for the same rel and executable bit",
          edit["cached"] is False and edit["action"] != inline["action"]
          and edit["outputs"][0]["digest"] == digest_of(changed), json.dumps(edit))
    b.close()
    with open(log + ".actions") as f: acts = [json.loads(line) for line in f]
    check("the normalized action log includes inline and path inputs as the same triple",
          acts[0] == acts[1] and all("files" not in a for a in acts)
          and [a["inputs"] for a in acts] == [
              [[rel, digest_of(data), False]], [[rel, digest_of(data), False]], [[rel, digest_of(data), True]],
              [[rel, digest_of(data), True]], [[rel, digest_of(changed), False]]], json.dumps(acts))


def wait_for_mark(b, path):
    """Wait for a barrier marker, unless the bridge answers first."""
    deadline = time.monotonic() + 5
    while not os.path.exists(path):
        if time.monotonic() >= deadline or select.select([b.p.stdout], [], [], 0.01)[0]:
            return False
    return True


@case
def input_barrier_target():
    prefix = os.path.join(work, "input-target")
    path, log = prefix + ".input", prefix + ".log"
    b = greeted(FAKE_INPUT_BARRIER=prefix, FAKE_INPUT_BARRIER_TARGET="input-held", FAKE_LOG=log)
    free = b.call("run", req)
    check("FAKE_INPUT_BARRIER_TARGET leaves another target's run alone",
          free.get("result", {}).get("exitCode") == 0 and not os.path.exists(prefix + ".ready"), json.dumps(free))
    with open(path, "wb") as f: f.write(b"before")
    r = sh("cat input > output", inputs=[{"rel": "input", "path": path}], outputs=["output"], target="input-held")
    run_id = b.send("run", r)
    held = wait_for_mark(b, prefix + ".ready") and not select.select([b.p.stdout], [], [], 0.1)[0]
    with open(path, "wb") as f: f.write(b"after")
    open(prefix + ".go", "w").close()
    ans = b.receive()
    b.close()
    with open(log + ".actions") as f: acts = [json.loads(line) for line in f]
    after = digest_of(b"after")
    check("the input barrier marks .ready and waits for .go before hashing or staging inputs",
          held and ans["id"] == run_id and result(ans)["outputs"][0]["digest"] == after
          and acts[-1]["inputs"] == [["input", after, False]], json.dumps([ans, acts[-1]]))


@case
def answer_barrier():
    prefix = os.path.join(work, "answer")
    cas = os.path.join(work, "answer-cas")
    b = greeted(FAKE_CAS=cas, FAKE_ANSWER_BARRIER=prefix, FAKE_ANSWER_BARRIER_TARGET="answer-held")
    free = b.call("run", req)
    check("FAKE_ANSWER_BARRIER_TARGET leaves another target's answer alone",
          free.get("result", {}).get("exitCode") == 0 and not os.path.exists(prefix + ".ran"), json.dumps(free))
    r = sh("printf answer > output", outputs=["output"], target="answer-held")
    digest = digest_of(b"answer")
    for cached in (False, True):
        run_id = b.send("run", dict(r, noExecute=cached))
        held = (wait_for_mark(b, prefix + ".ran") and os.path.isfile(os.path.join(cas, digest.split("/")[0]))
                and not select.select([b.p.stdout], [], [], 0.1)[0])
        if held and cached:
            # The answer must survive losing the cache entry after .ran.
            os.remove(cache_entry)
        open(prefix + ".answer", "w").close()
        ans = b.receive()
        res = result(ans)
        if not cached:
            cache_entry = os.path.join(cas, "ac", res["action"].split("/")[0])
        check(f"the answer barrier marks .ran and waits for .answer (cached={cached})",
              held and ans["id"] == run_id and res["cached"] is cached and res["outputs"][0]["digest"] == digest,
              json.dumps(ans))
        if os.path.exists(prefix + ".ran"): os.remove(prefix + ".ran")
        os.remove(prefix + ".answer")
    b.close()


# --- FAKE_MATERIALIZE_SLEEP_MS, FAKE_INFLIGHT_MATERIALIZE: each materialize answers that much later, and the file takes
# the most materializes in progress at once, so two sent together overlap; a run neither waits that long nor counts there
@case
def materialize_sleep():
    most_m, most_r = os.path.join(work, "inflight-materialize"), os.path.join(work, "inflight-run")
    most = lambda path: open(path).read() if os.path.exists(path) else None
    b = greeted(FAKE_CONCURRENT="1", FAKE_MATERIALIZE_SLEEP_MS="1000", FAKE_INFLIGHT_MATERIALIZE=most_m,
                FAKE_INFLIGHT=most_r)
    t0 = time.monotonic()
    ids = [b.send("materialize", {"files": [{"digest": want, "path": os.path.join(work, "mat-sleep", f"{i}.txt")}]})
           for i in range(2)]
    answers = sorted((b.receive() for _ in ids), key=lambda a: a["id"])
    dt = time.monotonic() - t0
    check("FAKE_MATERIALIZE_SLEEP_MS makes each materialize answer that much later",
          [a["id"] for a in answers] == ids and all(a.get("result", {}).get("written") == 1 for a in answers)
          and dt >= 1, f"after {dt:.2f} s: {json.dumps(answers)}")
    check("FAKE_INFLIGHT_MATERIALIZE takes the most materializes in progress at once", most(most_m) == "2",
          f"most in flight {most(most_m)}")
    t0 = time.monotonic()
    r = result(b.call("run", req))
    dt = time.monotonic() - t0
    check("a run neither waits that long nor counts as a materialize",
          r["exitCode"] == 0 and dt < 1 and most(most_m) == "2" and most(most_r) == "1",
          f"after {dt:.2f} s, materializes {most(most_m)}, runs {most(most_r)}")
    b.close()


@case
def module_inputs():
    rel = "src/T/M.lean"
    path_input = {"rel": rel, "path": src}
    other = {"rel": "extra", "path": src}
    r = sh(f"cat {rel}", inputs=[path_input, other], target="T.M")
    with open(src, encoding="utf-8") as f: text = f.read()
    inline = dict(r, inputs=[other], files=[{"rel": rel, "contents": text}])
    b = greeted(FAKE_MODULE_INPUTS="T.Other,T.M")
    good = result(b.call("run", r))
    check("FAKE_MODULE_INPUTS accepts the module source as the first path input", good["exitCode"] == 0, json.dumps(good))
    for label, bad in (("inline source", inline), ("source after another input", dict(r, inputs=[other, path_input])),
                       ("first source by digest", dict(r, inputs=[{"rel": rel, "digest": want}, other]))):
        err = b.call("run", bad).get("error", {})
        check(f"FAKE_MODULE_INPUTS rejects {label} even for a cached action",
              err.get("code") == "INVALID" and err.get("message") ==
              'module "T.M": source "src/T/M.lean" is missing from the first input', json.dumps(err))
    free = result(b.call("run", dict(inline, target="T.Free")))
    check("FAKE_MODULE_INPUTS leaves an unlisted target alone", free["exitCode"] == 0, json.dumps(free))
    b.close()


# --- hello holds `inlineSourcePath: true` unless FAKE_INLINE_SOURCE_PATH=0; with FAKE_INLINE_SOURCE_PATH_LATER, only
# the first connection's does
@case
def inline_source_path_hello():
    answers = []
    for env in ({}, {"FAKE_INLINE_SOURCE_PATH": "0"}):
        b = Bridge(**env)
        answers.append(result(b.call("hello", {"protocol": 1})).get("inlineSourcePath"))
        b.close()
    check("hello holds inlineSourcePath: true, and none with FAKE_INLINE_SOURCE_PATH=0", answers == [True, None],
          str(answers))
    state = os.path.join(work, "inline-later.state")
    answers = []
    for _ in range(3):
        b = Bridge(FAKE_INLINE_SOURCE_PATH_LATER=state)
        answers.append(result(b.call("hello", {"protocol": 1})).get("inlineSourcePath"))
        b.close()
    check("FAKE_INLINE_SOURCE_PATH_LATER: only the first connection's hello holds inlineSourcePath",
          answers == [True, None, None], str(answers))


def write_tree(root, files):
    for rel, text in files.items():
        path = os.path.join(root, rel)
        os.makedirs(os.path.dirname(path), exist_ok=True)
        with open(path, "w") as f: f.write(text)


# --- lean-remote.json as the client finds and applies it: from the first input's path, or from the inline source's
# `path` on a connection whose hello holds inlineSourcePath; `files` join across ancestor modules, `memory` replaces
# the platform's, and neither the inline source's `path` nor any other local path is in the action
@case
def workspace_files():
    ws = os.path.join(work, "ws")
    write_tree(ws, {"lakefile.toml": 'name = "ws"\n', "T/D.lean": "def d := 1\n", "T/M.lean": "def m := 1\n",
                    "data/input.txt": "input\n", "data/common.txt": "common\n",
                    "lean-remote.json": json.dumps({"moduleInputs": {
                        "T": {"files": ["data/common.txt"]},
                        "T.D": {"files": ["data/input.txt"], "memory": "large"},
                        "T.M": {"files": ["data/missing.txt"]}}})})
    d_src = os.path.join(ws, "T", "D.lean")
    with open(d_src) as f: text = f.read()
    run_d = sh("cat data/input.txt src/data/input.txt data/common.txt src/data/common.txt > out/out.txt",
               outputs=["out/out.txt"], mnemonic="LeanModule", target="T.D")
    inline = dict(run_d, files=[{"rel": "src/T/D.lean", "contents": text, "path": d_src}])
    by_path = dict(run_d, inputs=[{"rel": "src/T/D.lean", "path": d_src}])
    no_path = dict(run_d, files=[{"rel": "src/T/D.lean", "contents": text}])
    log = os.path.join(work, "ws.log")
    b = greeted(FAKE_LOG=log)
    r1 = result(b.call("run", inline))
    r2 = result(b.call("run", by_path))
    r3 = result(b.call("run", no_path))
    m_src = os.path.join(ws, "T", "M.lean")
    missing = b.call("run", dict(by_path, target="T.M", inputs=[{"rel": "src/T/M.lean", "path": m_src}]))
    b.close()
    b = greeted(FAKE_LOG=log, FAKE_INLINE_SOURCE_PATH="0")
    r4 = result(b.call("run", inline))
    r5 = result(b.call("run", by_path))
    b.close()
    check("the inline source's `path` finds the declaration as the first input's path does: one action",
          r1["exitCode"] == 0 and r1["cached"] is False and r2["cached"] is True and r2["action"] == r1["action"],
          json.dumps([r1, r2]))
    check("an inline source without `path` gets no declaration", r3["exitCode"] != 0 and r3["action"] != r1["action"],
          json.dumps(r3))
    check("FAKE_INLINE_SOURCE_PATH=0: the inline source's `path` finds no declaration, the first input's path does",
          r4["action"] == r3["action"] and r5["action"] == r1["action"], json.dumps([r4, r5]))
    check("a missing declared file answers INVALID", missing.get("error", {}).get("code") == "INVALID", json.dumps(missing))
    with open(log + ".actions") as f: acts = [json.loads(line) for line in f]
    input_d, common = digest_of(os.path.join(ws, "data", "input.txt")), digest_of(os.path.join(ws, "data", "common.txt"))
    check("the declared files are inputs at their rel and under src/, and memory is the declared class",
          acts[0]["inputs"] == sorted([["src/T/D.lean", digest_of(text.encode()), False],
                                       ["data/input.txt", input_d, False], ["src/data/input.txt", input_d, False],
                                       ["data/common.txt", common, False], ["src/data/common.txt", common, False]])
          and acts[0]["platform"]["memory"] == "large" and acts[1] == acts[0], json.dumps(acts[:2]))
    check("the action names no local path", ws not in json.dumps(acts), json.dumps(acts))


# --- importSources: the source dir's `<Module/Path>.lean` of each compiled import that the request sends, at its
# root-relative rel and under src/; a missing source and an artifact of another kind add nothing
@case
def workspace_import_sources():
    ws = os.path.join(work, "wsi")
    write_tree(ws, {"lakefile.lean": "", "pkgsrc/T/S.lean": "import T.A\n", "pkgsrc/T/A.lean": "def a := 1\n",
                    "pkgsrc/T/C.lean": "def c := 1\n", "olean": "compiled\n",
                    "lean-remote.json": json.dumps({"moduleInputs": {"T.S": {"importSources": True}}})})
    olean = os.path.join(ws, "olean")
    run_s = sh("cat pkgsrc/T/A.lean src/pkgsrc/T/A.lean > out/out.txt", outputs=["out/out.txt"],
               mnemonic="LeanModule", target="T.S",
               inputs=[{"rel": "src/T/S.lean", "path": os.path.join(ws, "pkgsrc", "T", "S.lean")},
                       {"rel": "lib/wsi.0/T/A.olean", "path": olean}, {"rel": "lib/wsi.0/T/A.olean.server", "path": olean},
                       {"rel": "lib/wsi.0/T/B.olean", "path": olean}, {"rel": "lib/wsi.0/T/C.ilean", "path": olean}])
    log = os.path.join(work, "wsi.log")
    b = greeted(FAKE_LOG=log)
    r = result(b.call("run", run_s))
    b.close()
    a = digest_of(os.path.join(ws, "pkgsrc", "T", "A.lean"))
    with open(log + ".actions") as f: act = json.loads(f.readline())
    added = [i for i in act["inputs"] if not i[0].startswith("lib/") and i[0] != "src/T/S.lean"]
    check("importSources adds each compiled import's source under the source dir, at its rel and under src/",
          r["exitCode"] == 0 and added == [["pkgsrc/T/A.lean", a, False], ["src/pkgsrc/T/A.lean", a, False]],
          json.dumps([r, act["inputs"]]))



@case
def wrong_output_digest():
    usage, resolved = "lib/t/T/B.usage", "lib/t/T/B.resolved"
    r = sh(f"printf usage > {usage}; printf resolved > {resolved}", outputs=[usage, resolved], target="T.B")
    b = greeted(FAKE_WRONG_OUTPUT_DIGEST="T.B:usage")
    good = {usage: digest_of(b"usage"), resolved: digest_of(b"resolved")}
    wrong = result(b.call("run", r))
    hit = result(b.call("run", r))
    free = result(b.call("run", dict(r, target="U.B")))
    got = {o["rel"]: o["digest"] for o in wrong["outputs"]}
    check("FAKE_WRONG_OUTPUT_DIGEST changes only the selected target and output kind, including on a cache hit",
          wrong["exitCode"] == 0 and wrong["cached"] is False and got[usage] != good[usage]
          and got[resolved] == good[resolved] and hit["cached"] is True and hit["outputs"] == wrong["outputs"]
          and free["cached"] is True and {o["rel"]: o["digest"] for o in free["outputs"]} == good,
          json.dumps([wrong, hit, free]))
    path = os.path.join(work, "materialized-usage")
    mat = {"files": [{"digest": got[usage], "path": path}]}
    m = result(b.call("materialize", mat))
    check("materializing the reported wrong digest returns the original bytes",
          m == {"written": 1, "present": 0, "bytes": len(b"usage")} and digest_of(path) == good[usage], json.dumps(m))
    none = result(b.call("run", sh("true", outputs=[usage], target="T.B")))
    failed = result(b.call("run", sh(f"printf failed > {usage}; exit 3", outputs=[usage], target="T.B")))
    check("the wrong-digest fixture preserves no-output and failed results",
          none["outputs"] is None and failed["exitCode"] == 3 and failed["outputs"][0]["digest"] == digest_of(b"failed"),
          json.dumps([none, failed]))
    b.close()
    b = greeted(FAKE_WRONG_OUTPUT_DIGEST="")
    miss = b.call("materialize", mat)
    check("the wrong digest cannot be materialized without the opt-in",
          miss.get("error", {}).get("code") == "NOT_FOUND", json.dumps(miss))
    b.close()


# Project the output map like Lake's JSONL log.
@case
def usage_output_projection():
    module = "MachCSLMeta/CodeK"
    paths = {k: f"lib/pkg/{module}.{k}" for k in ("olean", "ilean", "usage", "resolved")}
    paths["c"] = f"ir/pkg/{module}.c"
    script = "; ".join(f"printf %s {kind} > {path}" for kind, path in paths.items())
    b = greeted()
    r = result(b.call("run", sh(script, outputs=list(paths.values()), target="MachCSLMeta.CodeK", mnemonic="LeanModule")))
    b.close()
    kinds = {path: kind for kind, path in paths.items()}
    outputs = {kinds[o["rel"]]: o["digest"] for o in r["outputs"]}
    check("a successful run projects to the live Lake log's output kinds, including usage and resolved",
          r["exitCode"] == 0 and not r["cached"] and outputs == {k: digest_of(k.encode("ascii")) for k in paths},
          json.dumps(outputs))


# --- the action key covers timeoutSecs and each input's executable bit (by path the file's mode, by digest
# the request's `executable`), as the REAPI action and its input root do; not the mnemonic or the target
@case
def action_key():
    b = greeted()
    cat = sh("test -x in.txt && echo x; cat in.txt > out/out.txt", inputs=[{"rel": "in.txt", "path": src}],
             outputs=["out/out.txt"])
    k1 = result(b.call("run", cat))
    k2 = result(b.call("run", dict(cat, mnemonic="SelfTestOther", target="selftest-other")))
    check("the action key leaves out the mnemonic and the target",
          k2["cached"] is True and k2["action"] == k1["action"], json.dumps([k1, k2]))
    k3 = result(b.call("run", dict(cat, timeoutSecs=3601)))
    check("the action key covers timeoutSecs", k3["cached"] is False and k3["action"] != k1["action"], json.dumps(k3))
    exe = os.path.join(work, "in-exe.txt")
    shutil.copyfile(src, exe)
    os.chmod(exe, 0o755)
    k4 = result(b.call("run", dict(cat, inputs=[{"rel": "in.txt", "path": exe}])))
    check("the action key covers an input's executable bit, by path its file's mode, and the input has it",
          k4["cached"] is False and k4["action"] != k1["action"] and k1["stdout"] == "" and k4["stdout"] == "x\n",
          json.dumps([k1, k4]))
    k5 = result(b.call("run", dict(cat, inputs=[{"rel": "in.txt", "digest": want}])))
    k6 = result(b.call("run", dict(cat, inputs=[{"rel": "in.txt", "digest": want, "executable": True}],
                                   skipCacheLookup=True)))
    check("and by digest the request's `executable`: the same actions as by path, and the input has it",
          k5["action"] == k1["action"] and k6["action"] == k4["action"] != k5["action"] and k6["stdout"] == "x\n",
          json.dumps([k5, k6]))
    actions = [json.loads(l) for l in open(os.path.join(work, "fake.log.actions"))][-6:]
    check("FAKE_LOG.actions gives each action's timeoutSecs and its inputs' executable bits",
          [(a.get("timeoutSecs"), a["inputs"][0][2:]) for a in actions] ==
          [(3600, [False]), (3600, [False]), (3601, [False]), (3600, [True]), (3600, [False]), (3600, [True])],
          json.dumps(actions))
    b.close()

# --- a result has the fields of the bridge's (recorded/fail-basic.json): no digest of an empty stream,
# `outputs: null` when the action wrote no declared output, and the times of the execution in `metadata`
@case
def result_fields():
    rec = recorded_answer("fail-basic.json")["result"]
    b = greeted()
    f = result(b.call("run", sh("printf failed >&2; exit 1", outputs=["out.olean"])))
    check("a result has the fields of the bridge's", sorted(f) == sorted(rec), json.dumps(f))
    check("a stream with bytes has a digest, an empty one has none",
          f.get("stderrDigest") == digest_of(b"failed") and "stdoutDigest" not in f, json.dumps(f))
    check("`outputs` is null when the action wrote no declared output", f.get("outputs", []) is None, json.dumps(f))
    check("`metadata` has the times of the execution's steps and the worker",
          sorted(f.get("metadata") or {}) == sorted(rec["metadata"]), json.dumps(f.get("metadata")))
    b.close()

# --- the fake stores a failure of an action that declares outputs (a compile failure), as the service does,
# and never a result that a signal ended
@case
def stored_failures():
    b = greeted()
    bad = sh("printf bad; exit 1", outputs=["out.olean"])
    s1 = result(b.call("run", bad))
    s2 = result(b.call("run", bad))
    check("a failure of an action that declares outputs is stored, and served as cached",
          s1["cached"] is False and s1["exitCode"] == 1 and s2["cached"] is True and s2["exitCode"] == 1
          and s2["stdout"] == "bad" and s2["action"] == s1["action"], json.dumps([s1, s2]))
    sig = sh("kill -9 $$", outputs=["out.olean"])
    g1 = result(b.call("run", sig))
    g2 = result(b.call("run", sig))
    check("a result that a signal ended is not stored", g1["exitCode"] < 0 and g2["cached"] is False,
          json.dumps([g1, g2]))
    b.close()

# --- FAKE_OOM_TARGET, FAKE_DISK_TARGET: that target's run answers a result with exit code -1 and no outputs,
# with the fields of recorded/oom.json and recorded/disk-limit.json; with FAKE_FIELDS=new, also the signal,
# the limits, and the line that the action wrote on stdout before, with its digest
@case
def killed_results():
    for var, name, oom_kills, disk in (("FAKE_OOM_TARGET", "oom.json", 1, False),
                                       ("FAKE_DISK_TARGET", "disk-limit.json", 0, True)):
        rec = recorded_answer(name)["result"]
        b = greeted(**{var: "selftest-killed"})
        k = b.call("run", dict(req, target="selftest-killed")).get("result", {})
        check(f"{var} answers the result of a killed action, with the fields of {name}",
              sorted(k) == sorted(rec) and sorted(k.get("metadata") or {}) == sorted(rec["metadata"])
              and all(k.get(f) == rec[f] for f in ("cached", "exitCode", "stdout", "stderr", "outputs"))
              and "/" in k.get("action", ""), json.dumps(k))
        o = b.call("run", req)
        check("and another target runs", o.get("result", {}).get("exitCode") == 0, json.dumps(o))
        b.close()
        b = greeted(FAKE_FIELDS="new", **{var: "selftest-killed"})
        k = b.call("run", dict(req, target="selftest-killed")).get("result", {})
        lim = k.get("limits") or {}
        line = b"selftest-killed: started\n"
        check(f"with FAKE_FIELDS=new, {var} also gives the signal, the limits and the stream it wrote",
              k.get("exitCode") == -1 and k.get("outputs", []) is None and k.get("terminationSignal") == "KILL"
              and lim.get("oomKills") == oom_kills and lim.get("diskLimitExceeded") is disk
              and isinstance(lim.get("writtenBytes"), int) and k.get("stdout") == line.decode()
              and k.get("stdoutDigest") == digest_of(line) and k.get("stderr") == "" and "stderrDigest" not in k,
              json.dumps(k))
        b.close()

# --- FAKE_TIMEOUT_TARGET: a TIMEOUT with the fields of recorded/timeout.json; with FAKE_FIELDS=new, also the
# action, the signal, the limits, and the digest of the line that the action wrote on stdout before, none of
# its empty stderr
@case
def timeout_errors():
    rec = recorded_answer("timeout.json")["error"]
    b = greeted(FAKE_TIMEOUT_TARGET="selftest-slow")
    t = b.call("run", dict(req, target="selftest-slow")).get("error", {})
    check("FAKE_TIMEOUT_TARGET answers TIMEOUT with the fields of timeout.json",
          t.get("code") == "TIMEOUT" and sorted(t) == sorted(rec), json.dumps(t))
    b.close()
    b = greeted(FAKE_FIELDS="new", FAKE_TIMEOUT_TARGET="selftest-slow")
    t = b.call("run", dict(req, target="selftest-slow")).get("error", {})
    check("with FAKE_FIELDS=new, the TIMEOUT also names the action, the signal, the limits and the stream",
          t.get("code") == "TIMEOUT" and t.get("action") == r1["action"] and t.get("terminationSignal") == "KILL"
          and (t.get("limits") or {}).get("oomKills") == 0
          and t.get("stdoutDigest") == digest_of(b"selftest-slow: started\n") and "stderrDigest" not in t,
          json.dumps(t))
    b.close()

# --- FAKE_ENFORCE_TIMEOUT: the named targets' actions are killed at their timeoutSecs and answer TIMEOUT;
# any other action runs to its end
@case
def enforced_timeouts():
    pidfile = os.path.join(work, "enforced.pid")
    slow = sh(f"printf early; echo $$ > {pidfile}; exec sleep 10", timeoutSecs=1, target="selftest-enforced")
    b = greeted(FAKE_ENFORCE_TIMEOUT="selftest-other,selftest-enforced", FAKE_FIELDS="new")
    t0 = time.monotonic()
    e = b.call("run", slow).get("error", {})
    dt = time.monotonic() - t0
    pid = int(open(pidfile).read())
    check("FAKE_ENFORCE_TIMEOUT kills that target's action at its timeoutSecs, and it answers TIMEOUT",
          e.get("code") == "TIMEOUT" and 1 <= dt < 8 and not alive(pid), f"after {dt:.2f} s: {json.dumps(e)}")
    check("with FAKE_FIELDS=new, with the digest of the stream it wrote",
          e.get("stdoutDigest") == digest_of(b"early") and "stderrDigest" not in e
          and e.get("terminationSignal") == "KILL" and "/" in e.get("action", ""), json.dumps(e))
    o = b.call("run", sh("sleep 2", timeoutSecs=1, target="selftest-free")).get("result", {})
    check("and another target's action runs past its timeoutSecs to its end", o.get("exitCode") == 0, json.dumps(o))
    b.close()
    b = greeted(FAKE_ENFORCE_TIMEOUT="*")
    e = b.call("run", sh("exec sleep 10", timeoutSecs=1, target="selftest-any")).get("error", {})
    c = b.call("run", req).get("result", {})
    check("`*` names every target, and a result in the action cache is served",
          e.get("code") == "TIMEOUT" and sorted(e) == ["code", "message"] and c.get("cached") is True,
          json.dumps([e, c]))
    b.close()

# --- FAKE_REPLAY_TARGET, FAKE_REPLAY_FILE: that target's run answers the recorded answer as it is
@case
def replays():
    for name in ("fail-basic.json", "oom.json", "disk-limit.json", "timeout.json"):
        rec = recorded_answer(name)
        b = greeted(FAKE_REPLAY_TARGET="selftest-replay", FAKE_REPLAY_FILE=os.path.join(recorded, name))
        r = b.call("run", dict(req, target="selftest-replay")) or {}
        check(f"FAKE_REPLAY_FILE={name} answers the recorded answer",
              {k: v for k, v in r.items() if k != "id"} == {k: v for k, v in rec.items() if k != "id"}, json.dumps(r))
        b.close()
    for name in ("run-missing-input.json", "same-action-path.json", "same-action-digest.json",
                 "lakehash-run.json", "lakehash-run-cached.json"):
        rec = recorded_answer(name)
        b = greeted(FAKE_REPLAY_TARGET="selftest-replay", FAKE_REPLAY_FILE=os.path.join(recorded, name))
        r = b.call("run", dict(req, target="selftest-replay"))
        check(f"replay {name}", r == dict(rec, id=r["id"]), json.dumps(r))
        b.close()
    for name in ("materialize-written.json", "materialize-present.json", "materialize-missing.json"):
        rec = recorded_answer(name)
        b = greeted(FAKE_REPLAY_METHOD="materialize", FAKE_REPLAY_FILE=os.path.join(recorded, name))
        r = b.call("materialize", {"files": []})
        check(f"replay {name}", r == dict(rec, id=r["id"]), json.dumps(r))
        b.close()
    bare = os.path.join(work, "bare.json")
    for body, key in (({"code": "SOMETHING_NEW", "message": "a recorded error"}, "error"),
                      (recorded_answer("oom.json")["result"], "result")):
        with open(bare, "w") as f:
            json.dump(body, f)
        b = greeted(FAKE_REPLAY_TARGET="selftest-replay", FAKE_REPLAY_FILE=bare)
        r = b.call("run", dict(req, target="selftest-replay")) or {}
        check(f"a file that holds only the {key} answers it", r.get(key) == body, json.dumps(r))
        o = b.call("run", req)
        check("and another target runs", o.get("result", {}).get("exitCode") == 0, json.dumps(o))
        b.close()

# --- FAKE_ERROR_TARGET=TARGET:CODE: that target's run answers an error with that code, whatever its text
@case
def error_codes():
    for spec, target, code in (("selftest-err:SOMETHING_NEW", "selftest-err", "SOMETHING_NEW"),
                               ("Nat0.Tac:c.o.export:INTERNAL", "Nat0.Tac:c.o.export", "INTERNAL")):
        b = greeted(FAKE_ERROR_TARGET=spec)
        e = b.call("run", dict(req, target=target))
        check(f"FAKE_ERROR_TARGET={spec} answers {code} for {target}", e.get("error", {}).get("code") == code,
              json.dumps(e))
        o = b.call("run", req)
        check("and another target runs", o.get("result", {}).get("exitCode") == 0, json.dumps(o))
        b.close()

# --- FAKE_EXTRA_OUTPUT_TARGET: that target's result also names an output that the request did not declare
@case
def extra_output():
    b = greeted(FAKE_EXTRA_OUTPUT_TARGET="selftest-extra")
    r = b.call("run", dict(req, target="selftest-extra")).get("result", {})
    extra = [o for o in r.get("outputs") or [] if o["rel"] not in req["outputs"]]
    m = b.call("materialize", {"files": [{"digest": extra[0]["digest"], "path": os.path.join(work, "extra.out")}]}) \
        if extra else {}
    check("FAKE_EXTRA_OUTPUT_TARGET's result also names an output the request did not declare, in the CAS",
          r.get("exitCode") == 0 and len(extra) == 1 and m.get("result", {}).get("written") == 1, json.dumps([r, m]))
    o = b.call("run", req).get("result", {})
    check("and another target's result names only the declared outputs",
          [x["rel"] for x in o.get("outputs") or []] == req["outputs"], json.dumps(o))
    b.close()

# --- FAKE_MALFORMED_TARGET: that target's result has an exitCode that is not a number
@case
def malformed_result():
    b = greeted(FAKE_MALFORMED_TARGET="selftest-bad")
    r = b.call("run", dict(req, target="selftest-bad")).get("result", {})
    check("FAKE_MALFORMED_TARGET's result has an exitCode that is not a number", isinstance(r.get("exitCode"), str),
          json.dumps(r))
    o = b.call("run", req).get("result", {})
    check("and another target's has a number", o.get("exitCode") == 0, json.dumps(o))
    b.close()

# --- an input given only by digest that the CAS lacks answers UNAVAILABLE with `missing`, as the bridge's
# check of such inputs does; FAKE_DROP_ONCE: so does the first run that gives that digest, once
@case
def digest_inputs():
    expected = recorded_answer("run-missing-input.json")["error"]
    lost, = expected["missing"]
    b = greeted()
    u = b.call("run", sh("true", inputs=[{"rel": "lost", "digest": lost}]))
    check("a missing input by digest has the recorded error shape", u.get("error") == expected, json.dumps(u))
    b.close()
    drop = sh("cat in.txt > out/out.txt # dropped", inputs=[{"rel": "in.txt", "digest": want}], outputs=["out/out.txt"])
    b = greeted(FAKE_DROP_ONCE=want)
    d1 = b.call("run", drop)
    d2 = b.call("run", drop)
    check("FAKE_DROP_ONCE: the first run that gives that digest answers as if the CAS lacked it",
          d1.get("error") == dict(expected, missing=[want]), json.dumps(d1))
    check("and the next one runs", d2.get("result", {}).get("exitCode") == 0, json.dumps(d2))
    b.close()
    b = greeted(FAKE_DROP_ONCE=want)
    d3 = b.call("run", dict(drop, skipCacheLookup=True)).get("result", {})
    check("also on a later connection", d3.get("exitCode") == 0 and d3.get("cached") is False, json.dumps(d3))
    b.close()

@case
def materialize_results():
    path = os.path.join(work, "materialize-once", "artifact")
    log = os.path.join(work, "materialize.log")
    data = b"x" * 64
    digest = digest_of(data)
    cas = os.path.join(work, "cas")
    with open(os.path.join(cas, digest.split("/")[0]), "wb") as f:
        f.write(data)
    params = {"files": [{"path": path, "digest": digest}]}
    opts = dict(FAKE_LOG=log, FAKE_MATERIALIZE_FAIL="UNAVAILABLE:/materialize-once/artifact",
                FAKE_MATERIALIZE_FAIL_ONCE="1")
    first = greeted(**opts)
    missing = first.call("materialize", params)
    first.close()
    expected = recorded_answer("materialize-missing.json")["error"]
    message = f"materializing {path}: the build service no longer holds {digest}"
    check("first fetch fails with the live missing-blob shape and writes nothing",
          missing.get("error") == dict(expected, message=message, missing=[digest])
          and not os.path.exists(path), json.dumps(missing))
    second = greeted(**opts)
    answers = [result(second.call("materialize", params)) for _ in range(2)]
    second.close()
    want = [recorded_answer(name)["result"] for name in ("materialize-written.json", "materialize-present.json")]
    check("next connection writes once and reports present on repeat", answers == want, answers)
    rows = [r["result"] for r in map(json.loads, open(log)) if r.get("answer") == "materialize" and "result" in r]
    check("FAKE_LOG records the materialize counts", rows == want, rows)

@case
def lazy_action_results():
    b = greeted()
    by_path = sh("true # lazy path and digest", inputs=[{"rel": "in.txt", "path": src}], skipCacheLookup=True)
    by_digest = dict(by_path, inputs=[{"rel": "in.txt", "digest": want, "executable": False}])
    pair = [result(b.call("run", p)) for p in (by_path, by_digest)]
    reference = [recorded_answer(f"same-action-{kind}.json")["result"] for kind in ("path", "digest")]
    check("path and digest inputs give equal executed actions with the recorded shape",
          pair[0]["action"] == pair[1]["action"] and all(r.keys() == ref.keys() and not r["cached"]
              for r, ref in zip(pair, reference)), pair)
    # Exercise the response contract without needing Lean in this self-test.
    hash_expected = [recorded_answer(f)["result"] for f in ("lakehash-run.json", "lakehash-run-cached.json")]
    req_hash = sh("printf 'first.bin\\t3579764278262247849\\nsecond.bin\\t8529353654491211363\\n'",
                  mnemonic="LakeHash", target="selftest:hashes")
    pair = [result(b.call("run", req_hash)) for _ in range(2)]
    b.close()
    check("LakeHash result gives the recorded stdout and can be cached without outputs",
          pair[0]["action"] == pair[1]["action"] and all(
              r.keys() == ref.keys() and all(r[k] == ref[k] for k in ("stdout", "outputs", "cached", "stdoutDigest"))
              for r, ref in zip(pair, hash_expected)), pair)
    b = greeted(FAKE_HASH_SHORT="1")
    short = result(b.call("run", req_hash))
    b.close()
    check("FAKE_HASH_SHORT omits the last line even from a cached answer",
          short["cached"] and short["stdout"] == pair[0]["stdout"].splitlines(keepends=True)[0]
          and short["stdoutDigest"] == digest_of(short["stdout"].encode()), short)
    b = Bridge()
    result(b.call("hello", {"protocol": 1, "skipCache": True}))
    uncached = result(b.call("run", req_hash))
    b.close()
    check("hello skipCache executes a cached action and preserves the full stdout",
          not uncached["cached"] and uncached["stdout"] == pair[0]["stdout"], uncached)

# --- FAKE_HELLO_DELAY_S: hello answers that much later
@case
def hello_delay():
    b = Bridge(FAKE_HELLO_DELAY_S="1")
    t0 = time.monotonic()
    h = result(b.call("hello", {"protocol": 1}))
    dt = time.monotonic() - t0
    check("FAKE_HELLO_DELAY_S makes hello answer that much later", h.get("reachable") is True and dt >= 1,
          f"after {dt:.2f} s")
    b.close()

# --- FAKE_FIELDS takes only `today` and `new`
@case
def fields_values():
    env = dict(os.environ, FAKE_CAS=os.path.join(work, "cas"), FAKE_FIELDS="tomorrow")
    p = subprocess.run([fake, "bridge"], input="", env=env, capture_output=True, text=True, timeout=30)
    check("a FAKE_FIELDS other than today and new stops the fake", p.returncode == 2 and "FAKE_FIELDS" in p.stderr,
          f"exit {p.returncode}: {p.stderr}")

print(f"\n{len(failures)} failed")
sys.exit(1 if failures else 0)
PY
