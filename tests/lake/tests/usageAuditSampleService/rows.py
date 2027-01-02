#!/usr/bin/env python3
"""rows.py LAKE WORK STORE: the rows of usageAuditSampleService (test.sh). `ROWS` names some of them."""
import contextlib, fcntl, glob, hashlib, json, os, re, shutil, subprocess, sys, time

LAKE, W, STORE = sys.argv[1:4]
TREE, CAS, HOLD = f"{W}/tree", os.environ["FAKE_CAS"], f"{W}/hold"
CONTROL = f"{STORE}/ctl/cutoff"
B, K, M = "T.B", "T.K", "N"
failed = 0


def check(ok, what, show=""):
    global failed
    print(f"EXPECT ok: {what}" if ok else f"FAIL: {what}: {show}", flush=True)
    failed += not ok
    return ok


def write(rel, text, mode="w"):
    os.makedirs(os.path.dirname(f"{TREE}/{rel}"), exist_ok=True)
    with open(f"{TREE}/{rel}", mode, encoding="utf-8") as f:
        f.write(text)


def lines(path):
    if not os.path.exists(path):
        return []
    return [json.loads(l) for l in open(path, encoding="utf-8") if l.strip()]


def sha(data):
    return hashlib.sha256(data).hexdigest()


def text(j):
    return json.dumps(j, sort_keys=True, separators=(",", ":"), ensure_ascii=False)


class Run:
    """One Lake command in the tree, with its exit code, its output and what the service was asked."""

    def __init__(self, label, *args, **env):
        self.label, self.log, self.out = label, f"{W}/{label}.requests", f"{W}/{label}.out"
        # each run starts its own sequence of workers
        if os.path.exists(f"{W}/pool/.seq"):
            os.remove(f"{W}/pool/.seq")
        with open(self.out, "w") as f:
            self.p = subprocess.Popen([LAKE, *args], cwd=TREE, stdout=f, stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL,
                                      env={**os.environ, "FAKE_LOG": self.log, "LAKE_TEST_HOLD_STAGE": HOLD, **env})

    def end(self):
        self.rc = self.p.wait(timeout=600)
        self.text = open(self.out, encoding="utf-8").read()
        rows = lines(self.log)
        self.runs = [r["params"] for r in rows if r.get("method") == "run"]
        self.answers = [r["result"] for r in rows if r.get("answer") == "run" and "result" in r]
        self.staged = [r for r in rows if r.get("answer") == "staged"]
        self.downloads = [r for r in rows if r.get("method") == "materialize"]
        self.said = f"exit {self.rc}: {self.text}"
        return self

    def sent(self):
        """The targets of the requests, the runtime probe's too."""
        return sorted(r["target"] for r in self.runs)

    def actions(self):
        return {a["action"] for a in self.answers}

    def line(self, pattern):
        return re.search("^" + pattern, self.text, re.M) is not None


def build(label):
    r = Run(label, "build", "T.B", "T.K", "N", LAKE_USAGE_DECISIONS=f"{W}/{label}.dec").end()
    return check(r.rc == 0, f"{label}: the build through the service succeeds", r.said) and r


def keep_of(module, name="build2"):
    last = [d for d in lines(f"{W}/{name}.dec") if d.get("module") == module][-1]
    return last if last.get("verdict") == "keep" else None


def entry_of(module, name="build2"):
    return json.load(open(f"{STORE}/cas/{keep_of(module, name)['entry']}", encoding="utf-8"))


def blob(data):
    with open(f"{STORE}/cas/{sha(data)}", "wb") as f:
        f.write(data)
    return sha(data)


def planted(module, **parts):
    """`module`'s keep as its build decided it, of an entry whose outputs `parts` have other digests: a wrong keep."""
    e = entry_of(module)
    assert all(p in e["outputs"] for p in parts), (parts, e["outputs"])
    e["outputs"].update(parts)
    return dict(keep_of(module), entry=blob(text(e).encode()))


WRONG = sha(b"another file")


def audit(label, keep, **env):
    """Starts the audit of the one keep `keep`, with the cutoff on."""
    if os.path.exists(CONTROL):
        os.remove(CONTROL)
    with open(f"{W}/{label}.dec", "w", encoding="utf-8") as f:
        f.write(text(keep) + "\n")
    return Run(label, "usage", "audit", "sample", "--decisions", f"{W}/{label}.dec", "--report", f"{W}/{label}.report", **env)


def held_at(label, keep, point, act, **env):
    """The audit of `keep`, held at `point` while `act` runs."""
    os.makedirs(HOLD, exist_ok=True)
    mark = f"{HOLD}/{keep['module']}.{point}"
    if os.path.exists(mark):
        os.remove(mark)
    open(mark + ".hold", "w").close()
    r = audit(label, keep, **env)
    try:
        while not os.path.exists(mark) and r.p.poll() is None:
            time.sleep(0.05)
        reached = os.path.exists(mark)
        if reached:
            act()
    finally:
        os.remove(mark + ".hold")
    r.end()
    return check(reached, f"{label}: the audit reached the hold `{point}`", r.said) and r


def cutoff_off():
    return os.path.exists(CONTROL) and json.load(open(CONTROL, encoding="utf-8"))["enabled"] is False


def judged(r, rc, said, runs, off=False):
    """The audit `r` exited with `rc`, said `said` of its module, sent `runs` and nothing else, each past the cache and to be
    stored nowhere; the service stored none of them, and nothing was downloaded."""
    if not r:
        return
    n = r.label
    check(r.rc == rc and r.line(said), f"{n}: exit {rc}, {said}", r.said)
    check(r.sent() == sorted(runs), f"{n}: it sent {runs} and nothing else", r.sent())
    if runs:
        check(r.runs and all(p["skipCacheLookup"] and p["doNotCache"] for p in r.runs), f"{n}: each past the cache, to be stored nowhere",
              [(p["skipCacheLookup"], p["doNotCache"]) for p in r.runs])
    check(not r.downloads and all(p["rewrapperFlags"]["download_outputs"] == "false" for p in r.runs),
          f"{n}: it downloaded nothing", r.downloads)
    check(cutoff_off() == off, f"{n}: the cutoff is {'off' if off else 'on'}", r.said)


def stored(action):
    return os.path.exists(f"{CAS}/ac/{action.split('/')[0]}")


UNCONFIRMED = "audit: %s: difference found, not confirmed: %s; %s"
NOT_COMPARABLE = "audit: %s: not comparable: %s"


def right():
    judged(audit("right", keep_of(B)).end(), 0, "audit: T.B: same$", [B])


def wrong_c():
    r = audit("wrong_c", planted(B, c=WRONG)).end()
    judged(r, 1, "audit: T.B: confirmed: c; its fresh compiles ran on the build service, perhaps on another kind of node", [B] * 3, off=True)
    check(len(r.actions()) == 1, "wrong_c: the three compiles are one action", r.actions())


def wrong_messages():
    r = audit("wrong_messages", planted(B, log=blob(b"[]"))).end()
    judged(r, 7, "audit: T.B: confirmed on messages alone", [B] * 3)


def unread_messages():
    """A keep whose messages cannot be read (its entry's log is not a log): its files are compared, they are right, and
    the module is named. The sample does not pass: UNKNOWN, exit 2, the module in the summary line and in the report's
    `messagesNotCompared`. Before the repair of the sample's verdict it passed, exit 0."""
    r = audit("unread_messages", planted(B, log=blob(b"not a log"))).end()
    judged(r, 2, "audit: T.B: same; its messages were not compared: ", [B])
    check(r.line(r"usage audit: UNKNOWN: compared 1 of 1 kept modules \(0 stale, 0 not comparable, 0 differ\); "
                 r"messages not compared: 1 \(T\.B\)"), "unread_messages: the summary line names T.B", r.said)
    check(report(r).get("messagesNotCompared") == [B], "unread_messages: the report names T.B", report(r))


def needs_mode():
    """A `needs` file with the executable bit, which the compile does not read: the request has it as a build's request does."""
    r = audit("needs_mode", planted(M, olean=WRONG)).end()
    judged(r, 1, "audit: N: confirmed: olean", [M] * 3, off=True)
    modes = [s["inputs"].get("tool.txt") for s in r.staged]
    check(len(modes) == 3 and all(m and m[1] for m in modes), "needs_mode: each request sends tool.txt with its executable bit", modes)


def cached_wrong():
    """The service's cache holds, for the audit's own action, the result that the wrong keep names."""
    wrong = planted(B, olean=WRONG)
    first = audit("cached_seed", wrong).end()
    if not check(first.rc == 1 and len(first.actions()) == 1, "cached_wrong: the first audit names the action", first.said):
        return
    answer = dict(first.answers[0])
    answer["outputs"] = [dict(o, digest=f"{WRONG}/12") if o["rel"].endswith(".olean") else o for o in answer["outputs"]]
    path = f"{CAS}/ac/{answer['action'].split('/')[0]}"
    check(not os.path.exists(path), "cached_wrong: the first audit stored no result", path)
    with open(path, "w") as f:
        json.dump(answer, f)
    judged(audit("cached_wrong", wrong).end(), 1, "audit: T.B: confirmed: olean", [B] * 3, off=True)
    os.remove(path)


def clock():
    r = audit("clock", keep_of(K)).end()
    judged(r, 6, "audit: T.K: nondeterministic: messages", [K] * 3)
    check(r.actions() and not any(map(stored, r.actions())), "clock: the service stored none of its results", r.actions())
    check(all(map(stored, BUILT)), "clock: control: the service stored the builds' results", BUILT)


def down_first():
    down = f"{W}/down"
    open(down, "w").close()
    r = audit("down_first", planted(B, olean=WRONG), FAKE_DOWN_FILE=down).end()
    os.remove(down)
    judged(r, 2, NOT_COMPARABLE % (B, "the build service gave no result of its compile: UNAVAILABLE"), [B])


def down_third():
    down = f"{W}/down3"
    os.environ["FAKE_DOWN_FILE"] = down
    r = held_at("down_third", planted(B, olean=WRONG), "send", lambda: open(down, "w").close())
    del os.environ["FAKE_DOWN_FILE"]
    os.remove(down)
    judged(r, 2, UNCONFIRMED % (B, "olean", "the third compile gave no result: the build service gave no result"), [B] * 3)


def source_edited():
    """The request holds the source's text, so the third compile still sends the one that the keep was decided on."""
    now = open(f"{TREE}/T/B.lean", encoding="utf-8").read()
    r = held_at("source_edited", planted(B, olean=WRONG), "send", lambda: write("T/B.lean", "-- edited\n", "a"))
    write("T/B.lean", now)
    judged(r, 2, UNCONFIRMED % (B, "olean", r"an input changed during the check: \S*/T/B\.lean is not the file its keep was decided on"),
           [B] * 3)


def need_edited():
    """A `needs` file goes by path: the client reads other bytes than those checked, and sends nothing."""
    now = open(f"{TREE}/tool.txt", encoding="utf-8").read()
    r = held_at("need_edited", planted(M, olean=WRONG), "send", lambda: write("tool.txt", "edited\n", "a"))
    write("tool.txt", now)
    judged(r, 2, UNCONFIRMED % (M, "olean", "an input changed during the check: the client refused to send other bytes"), [M] * 2)


def exec_bit():
    """The executable bit of a `needs` file is part of the action."""
    path = f"{TREE}/tool.txt"
    r = held_at("exec_bit", planted(M, olean=WRONG), "place", lambda: os.chmod(path, 0o644))
    os.chmod(path, 0o755)
    judged(r, 2, UNCONFIRMED % (M, "olean", "the third compile gave no result: it was another action"), [M] * 3)


def runtime_gone():
    r = audit("runtime_gone", planted(B, olean=WRONG), FAKE_WORKER_SEQUENCE="w2").end()
    judged(r, 2, NOT_COMPARABLE % (B, "no worker of the build service ran its compile with this compiler and under the runtime of its keep, in 3 attempts"), [B] * 3)


def runtime_again():
    r = audit("runtime_again", keep_of(B), FAKE_WORKER_SEQUENCE="w2,w1").end()
    judged(r, 0, "audit: T.B: same$", [B] * 2)


def import_lost():
    d = json.load(open(f"{TREE}/.lake/build/lib/lean/T/A.trace"))["remote"]["outputs"]["olean"]["digest"]
    digest = d["hash"] if isinstance(d, dict) else d.split("/")[0]
    found = [f"{at}/{f}" for at, _, fs in os.walk(CAS) for f in fs if digest in f and "/ac/" not in f"{at}/"]
    if not check(len(found) == 1, "import_lost: the service holds T.A's .olean", found):
        return
    os.rename(found[0], f"{W}/lost-olean")
    r = audit("import_lost", planted(B, olean=WRONG)).end()
    os.rename(f"{W}/lost-olean", found[0])
    judged(r, 2, NOT_COMPARABLE % (B, "the build service gave no result of its compile: UNAVAILABLE"), [B])


@contextlib.contextmanager
def no_record():
    """T.A as a tree has it that kept it from the store: its files, and no service record in its trace."""
    path = f"{TREE}/.lake/build/lib/lean/T/A.trace"
    now = open(path, encoding="utf-8").read()
    trace = json.loads(now)
    del trace["remote"]
    with open(path, "w", encoding="utf-8") as f:
        json.dump(trace, f)
    try:
        yield
    finally:
        with open(path, "w", encoding="utf-8") as f:
            f.write(now)


def import_no_record():
    """An import with no service record goes by its files, and nothing makes a record of it first."""
    with no_record():
        # each judged before the next audit, which turns the cutoff on again
        r = audit("import_no_record", planted(B, olean=WRONG)).end()
        judged(r, 1, "audit: T.B: confirmed: olean", [B] * 3, off=True)
        same = audit("import_no_record_right", keep_of(B)).end()
        judged(same, 0, "audit: T.B: same$", [B])
    sent = [s["inputs"].get("lib/svc/T/A.olean") for s in r.staged + same.staged]
    want = sha(open(f"{TREE}/.lake/build/lib/lean/T/A.olean", "rb").read())
    check(len(sent) == 4 and all(i and i[0].split("/")[0] == want for i in sent), "import_no_record: each request sends T.A's file", (sent, want))


def import_edited():
    """The file of an import with no service record changes after the audit gathered the request: its contribution record binds
    other bytes, so nothing is sent."""
    path = f"{TREE}/.lake/build/lib/lean/T/A.olean"
    now, was = open(path, "rb").read(), os.stat(path)

    def act():
        os.remove(path)
        with open(path, "wb") as f:
            f.write(now + b" ")
    with no_record():
        try:
            r = held_at("import_edited", planted(B, olean=WRONG), "stage", act)
        finally:
            os.remove(path)
            with open(path, "wb") as f:
                f.write(now)
            os.utime(path, ns=(was.st_atime_ns, was.st_mtime_ns))
    judged(r, 2, r"audit: T.B: stale: .*/T/A\.olean is not the file its keep was decided on", [])


def build_starts():
    r = audit("build_starts", keep_of(B), FAKE_SLEEP_MS="5000")
    while not lines(r.log) and r.p.poll() is None:
        time.sleep(0.05)
    with open(f"{TREE}/.lake/build.lock", "a") as lock:
        fcntl.flock(lock, fcntl.LOCK_EX)
        r.end()
    check(r.rc == 3 and r.line("audit: T.B: interrupted: a build of the workspace started"), "build_starts: interrupted, exit 3", r.said)
    check(not cutoff_off(), "build_starts: the cutoff is on")


def plugin_no_record():
    """Libraries that a compile loads, in a tree of their own: Q loads the library that a native job makes of P, and R a copy
    of it that no job made. Nothing says which modules' code the copy holds, so R gets no entry and compiles again
    (`Lake.Usage.checkNatives`), and there is no keep of it to audit. With no service record in its trace, Q's library is one
    that a build makes again: the audit makes and sends nothing, and Q is stale."""
    global TREE
    cc = next(filter(None, map(shutil.which, ("cc", "gcc", "clang", "clang-21"))), None)
    if not check(cc, "plugin_no_record: this machine has a C compiler", "UNKNOWN: none, so the row says nothing"):
        return
    was, TREE = TREE, f"{W}/plugin"
    try:
        with_plugins({"LAKE_REMOTE_EXEC_CC": cc, "LAKE_REMOTE_EXEC_PATH": os.environ["PATH"]})
    finally:
        TREE = was


@contextlib.contextmanager
def plain_library(lib, cc):
    """P's object and library as the plain route has them: the object and both traces are those of a build without the service in
    a copy of the tree, so they hold the plain route's keys and no service record. The library's bytes stay the service's, which
    Q's keep was decided on, and its trace names them. An audit gathers such a library as a checked file, which goes by path."""
    obj = f"{TREE}/.lake/build/ir/P.c.o.export"
    files = [obj, f"{obj}.hash", f"{obj}.trace", f"{lib}.trace"]
    was = {f: open(f, "rb").read() if os.path.exists(f) else None for f in files}
    other = f"{W}/plugin-plain"
    shutil.copytree(TREE, other, symlinks=True)
    env = {k: v for k, v in os.environ.items() if k != "LAKE_REMOTE_EXEC"}
    # Q is of another library than P, so it loads the shared library of P's library (`Module.fetchImportLibs`)
    p = subprocess.run([LAKE, "build", "P:shared"], cwd=other, env=dict(env, LEAN_CC=cc), stdin=subprocess.DEVNULL,
                       stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    there = [f"{other}{f[len(TREE):]}" for f in files]
    traces = [json.load(open(f, encoding="utf-8")) if os.path.exists(f) else None for f in there[2:]]
    ok = check(p.returncode == 0 and all(t and not t.get("remote") for t in traces),
               "plugin_by_path: a build without the service makes P's library", (p.returncode, p.stdout, traces))
    try:
        if ok:
            for f, g in zip(files[:3], there[:3]):
                if os.path.exists(g):
                    shutil.copy2(g, f)
            traces[1]["outputs"] = json.loads(was[files[3]])["outputs"]
            with open(files[3], "w", encoding="utf-8") as f:
                json.dump(traces[1], f)
        yield ok
    finally:
        for f, data in was.items():
            if data is not None:
                with open(f, "wb") as g:
                    g.write(data)
            elif os.path.exists(f):
                os.remove(f)


def plugin_by_path(lib, env):
    """Q's library has no service record and is up to date by the plain route's key: the audit sends it by path, and the action
    gets the bytes that Q's keep was decided on: Lake's client reads the file again and stages a copy, which the request to
    the service names. Other bytes at that path are not sent."""
    now, was = open(lib, "rb").read(), os.stat(lib)
    r = audit("plugin_by_path", keep_of("Q", "plugin3"), **env).end()
    judged(r, 0, "audit: Q: same$", ["Q"])
    sent = [i for q in r.runs for i in q["inputs"] if os.path.basename(i.get("path", "")) == os.path.basename(lib)]
    got = [t["inputs"][i["rel"]][0].split("/")[0] for i in sent for t in r.staged if i["rel"] in t["inputs"]]
    check(len(sent) == 1 and got == [sha(now)], "plugin_by_path: the library goes by path, with the bytes of the keep",
          (sent, got, sha(now)))

    def act():
        os.remove(lib)
        with open(lib, "wb") as f:
            f.write(now + b" ")
    try:
        r = held_at("plugin_swapped", keep_of("Q", "plugin3"), "stage", act, **env)
    finally:
        os.remove(lib)
        with open(lib, "wb") as f:
            f.write(now)
        os.chmod(lib, was.st_mode)
        os.utime(lib, ns=(was.st_atime_ns, was.st_mtime_ns))
    judged(r, 2, rf"audit: Q: stale: .*/{re.escape(os.path.basename(lib))} is not the file its keep was decided on", [])


def with_plugins(env):
    copy = f"{TREE}/.lake/build/copy/libcopy.so"
    write("lakefile.lean", f"""import Lake
open Lake DSL
package plug
lean_lib P where
  precompileModules := true
lean_lib D
lean_lib Q
target copy : Dynlib := return Job.pure {{name := "copy", path := "{copy}"}}
lean_lib R where
  dynlibs := #[`@/copy]
""")
    write("P.lean", "def p : Nat := 1\n")
    write("D.lean", "def d : Nat := 1\n")
    write("Q.lean", "import P\nimport D\ndef q : Nat := p + d\n")
    write("R.lean", "import D\ndef r : Nat := d\n")
    one = Run("plugin1", "build", "Q", **env).end()
    libs = glob.glob(f"{TREE}/.lake/build/lib/**/*.so", recursive=True)
    if not check(one.rc == 0 and len(libs) == 1, "plugin_no_record: the service makes P's library, and Q builds", (libs, one.said)):
        return
    os.makedirs(os.path.dirname(copy))
    shutil.copy(libs[0], copy)
    two = Run("plugin2", "build", "R", **env).end()
    write("D.lean", "\ndef unused : Nat := 0\n", "a")
    three = Run("plugin3", "build", "Q", "R", LAKE_USAGE_DECISIONS=f"{W}/plugin3.dec", **env).end()
    said = [(r["record"], r["rule"]) for r in lines(f"{W}/plugin3.dec") if r.get("module") == "R"]
    if not check(two.rc == three.rc == 0 and keep_of("Q", "plugin3") and said == [("decision", "no-entry"), ("selfCheck", "incomplete-closure")],
                 "plugin_no_record: the next build keeps Q, and compiles R, which loads a library that no job made",
                 (two.said, three.said, lines(f"{W}/plugin3.dec"))):
        return
    judged(audit("plugin_recorded", keep_of("Q", "plugin3"), **env).end(), 0, "audit: Q: same$", ["Q"])
    with plain_library(libs[0], env["LAKE_REMOTE_EXEC_CC"]) as made:
        if made:
            plugin_by_path(libs[0], dict(env, LEAN_CC=env["LAKE_REMOTE_EXEC_CC"]))
    trace = libs[0] + ".trace"
    now = json.load(open(trace, encoding="utf-8"))
    if not check(now.pop("remote", None), "plugin_no_record: the library's trace has a service record", now):
        return
    with open(trace, "w", encoding="utf-8") as f:
        json.dump(now, f)
    before = [open(p, "rb").read() for p in (trace, libs[0])]
    r = audit("plugin_no_record", keep_of("Q", "plugin3"), **env).end()
    judged(r, 2, "audit: Q: stale: its compile cannot be gathered without building: an input is not up to date$", [])
    check([open(p, "rb").read() for p in (trace, libs[0])] == before, "plugin_no_record: the library and its trace are as they were")


def in_xv(act):
    """`act` in the tree `xv`, whose module `X` has a constant that holds the clock at its compile (`stamp`): its
    `.olean` is another one in every compile, its `.ilean` is not. Two builds, the second after an edit of `X.A` that `X`
    does not use, so that the second keeps `X`."""
    global TREE
    was, TREE = TREE, f"{W}/xv"
    try:
        if "xv" not in BV_BUILT:
            BV_BUILT["xv"] = False
            if os.path.exists(CONTROL):  # as in `bv_tree`
                os.remove(CONTROL)
            write("lakefile.toml", 'name = "xv"\n[[lean_lib]]\nname = "X"\n')
            write("X/A.lean", "def xa : Nat := 1\n")
            write("X.lean", """import X.A
import Lean
open Lean Elab Command

elab "stamp" : command => do
  let n ← IO.monoNanosNow
  elabCommand (← `(def stamped : Nat := $(quote n)))

stamp

def x : Nat := xa + 1
""")
            one = Run("xv1", "build", "X", LAKE_USAGE_DECISIONS=f"{W}/xv1.dec").end()
            write("X/A.lean", "\ndef unused : Nat := 0\n", "a")
            two = Run("xv2", "build", "X", LAKE_USAGE_DECISIONS=f"{W}/xv2.dec").end()
            BV_BUILT["xv"] = check(one.rc == 0 and two.rc == 0 and keep_of("X", "xv2"), "xv: the second build keeps X",
                                   [one.said, two.said])
        if BV_BUILT["xv"]:
            act()
    finally:
        TREE = was


def vary_right():
    """The control of `vary_wrong`: a right keep of X, whose `.olean` is another one in every compile, is neither
    confirmed nor cleared: nondeterministic, exit 6, the cutoff on."""
    in_xv(lambda: judged(audit("vary_right", keep_of("X", "xv2")).end(), 6, "audit: X: nondeterministic: ", ["X"] * 3))


def vary_wrong():
    """A keep of X with another `.ilean` in its entry: its fresh compiles agree on X's own `.ilean`, and the `.olean` that
    varies hides no wrong file: confirmed on the `.ilean`, with the `.olean` named beside it, exit 1, the cutoff off.
    Before the repair the varying `.olean` made the module nondeterministic, exit 6, with the cutoff on."""
    in_xv(lambda: judged(audit("vary_wrong", wrong_of(keep_of("X", "xv2"), ilean=WRONG)).end(), 1,
                         "audit: X: confirmed: ilean; nondeterministic: .*olean", ["X"] * 3, off=True))


BV_BUILT = {}


def bv_tree(label="bv", **env):
    """The package `bv` in a tree of its own: `V` imports `V.A` and starts a program of the toolchain while it
    elaborates (`bv_decide` runs `cadical`). Two builds (`<label>1`, `<label>2`, each with `env`), the second after an
    edit of `V.A` that `V` does not use, so that the second keeps `V`. On the build service the compile reads that
    program at the path it has in the image, which is under neither the workspace nor this machine's toolchain, and its
    check expects `image:<digest>`. Each tree's `V.A` has a line of its own, which `V` does not use: the store holds no
    entry of another tree's `V.A`, so each build compiles `V.A` and no audit finds it kept under an earlier control. The
    caller sets `TREE` to the tree first. `None` when a premise fails: the rows then say nothing."""
    if label in BV_BUILT:
        return BV_BUILT[label]
    BV_BUILT[label] = False
    # a confirmed row before this one left the cutoff off, and the next audit is what removes that control: with it off,
    # the second build would keep nothing
    if os.path.exists(CONTROL):
        os.remove(CONTROL)
    write("lakefile.toml", 'name = "bv"\n[[lean_lib]]\nname = "V"\n')
    write("V/A.lean", "def a : Nat := 1\n" + ("" if label == "bv" else f"def tree_{label} : Nat := 0\n"))
    write("V.lean", """import V.A
import Std.Tactic.BVDecide

theorem shifted (x : BitVec 8) : (x <<< 1) >>> 1 = x &&& 0x7f#8 := by bv_decide

def v : Nat := a + 1
""")
    one = Run(f"{label}1", "build", "V", LAKE_USAGE_DECISIONS=f"{W}/{label}1.dec", **env).end()
    if not check(one.rc == 0, f"{label}: the first build of V through the service succeeds", one.said):
        return BV_BUILT[label]
    write("V/A.lean", "\ndef unused : Nat := 0\n", "a")
    two = Run(f"{label}2", "build", "V", LAKE_USAGE_DECISIONS=f"{W}/{label}2.dec", **env).end()
    if not check(two.rc == 0 and keep_of("V", f"{label}2"), f"{label}: the second build keeps V", two.said):
        return BV_BUILT[label]
    kept_a = [d for n in (1, 2) for d in lines(f"{W}/{label}{n}.dec") if d.get("module") == "V.A" and d.get("verdict") == "keep"]
    if not check(not kept_a, f"{label}: neither build kept V.A", kept_a):
        return BV_BUILT[label]
    BV_BUILT[label] = True
    return BV_BUILT[label]


# The path the build service's worker gives `cadical` in a compile's record is under its own toolchain prefix, which
# lies under neither the workspace nor this machine's toolchain. Lake roots a service record by this machine's sysroot,
# so the path stays absolute. The fake service runs the compile under a sysroot of this machine, and its record names
# `tc:bin/cadical`; each row below moves that check to such a path, as a real record holds it. An audit of a keep that
# held one said, before the repair, "not comparable: its compile observed <path>/bin/cadical, outside the workspace
# and the toolchain: no request sends it". The prefix here stands for the worker's: any absolute path under neither
# root is the same to Lake.
IMAGE_CADICAL = "/image-toolchain/lean4-release/bin/cadical"
OUTSIDE = "its compile observed " + re.escape(IMAGE_CADICAL) + ", outside the workspace and the toolchain: no request sends it"


def planted_keep(row, expect_of):
    """V's keep (`bv_tree`) with each check of `tc:bin/cadical` that expects a file of the image moved to
    `IMAGE_CADICAL`, its expectation given by `expect_of` (of the recorded one). `None`, with the row failed as UNKNOWN,
    when the keep holds no such check or the path exists on this machine: the row would then say nothing."""
    if not check(not os.path.lexists(IMAGE_CADICAL), f"{row}: {IMAGE_CADICAL} is no path of this machine",
                 "UNKNOWN: it exists here, so it could lie under a root"):
        return None
    e = entry_of("V", "bv2")
    j = json.load(open(f"{STORE}/cas/{e['reads']}", encoding="utf-8")) if e.get("reads") else {"v": None, "checks": []}
    checks, moved = [], 0
    for c in j["checks"]:
        if c[0] == "tc:bin/cadical" and c[2].startswith("image:"):
            checks.append([IMAGE_CADICAL, c[1], expect_of(c[2]), *c[3:]])
            moved += 1
        else:
            checks.append(c)
    if not check(moved, f"{row}: V's keep holds a check of tc:bin/cadical that expects the image",
                 f"UNKNOWN: none, so the row says nothing: {j['checks']}"):
        return None
    e["reads"] = blob(text({"v": j["v"], "checks": checks}).encode())
    return dict(keep_of("V", "bv2"), entry=blob(text(e).encode()))


def image_path():
    """A keep whose compile ran `cadical` of the build service's image, at the path it has there, on the image a compile
    would run on now: the audit compares the module, it is the same, and no request sends that file. Before the repair
    the audit refused the keep by the path alone (`OUTSIDE`)."""
    global TREE
    was, TREE = TREE, f"{W}/bv"
    try:
        if not bv_tree():
            return
        keep = planted_keep("image_path", lambda expect: expect)
        if not keep:
            return
        r = audit("image_path", keep).end()
        check(not r.line(NOT_COMPARABLE % ("V", OUTSIDE)), "image_path: it is not refused by the path of the file", r.said)
        judged(r, 0, "audit: V: same$", ["V"])
        sent = [i.get("path") for q in r.runs for i in q["inputs"] if i.get("path") == IMAGE_CADICAL]
        check(not sent, "image_path: its request sends no file of the image", sent)
    finally:
        TREE = was


def image_other():
    """The same check with another image's digest, in the form Lake writes (`image:<hex>`): that file was not read on
    the image a compile would run on now (the suite's is `sha256:0…01`), so the module is stale, and never equal. Before
    the repair the path alone refused it (`OUTSIDE`), which is not this verdict: the text tells the two apart, not the
    exit code alone."""
    global TREE
    was, TREE = TREE, f"{W}/bv"
    try:
        if not bv_tree():
            return
        keep = planted_keep("image_other", lambda expect: f"image:{'0' * 63}2")
        if not keep:
            return
        r = audit("image_other", keep).end()
        check(not r.line(NOT_COMPARABLE % ("V", OUTSIDE)), "image_other: it is not refused by the path of the file", r.said)
        judged(r, 2, "audit: V: stale: " + re.escape(IMAGE_CADICAL) + ", which its compile observed, was not read on the build service's image$", [])
        check(not r.line("audit: V: same"), "image_other: it is never equal", r.said)
    finally:
        TREE = was


def outside_path():
    """The control of the two rows above: the same path with an expectation that names no image is a file outside the
    workspace and the toolchain, which no request sends: the audit refuses the keep by its path, with the repair too.
    The repair reads a check of the image by its place; it does not open the rule for other paths."""
    global TREE
    was, TREE = TREE, f"{W}/bv"
    try:
        if not bv_tree():
            return
        keep = planted_keep("outside_path", lambda expect: "kind:file")
        if not keep:
            return
        r = audit("outside_path", keep).end()
        judged(r, 2, NOT_COMPARABLE % ("V", OUTSIDE) + "$", [])
        check(not r.line("audit: V: same"), "outside_path: it is never equal", r.said)
    finally:
        TREE = was


def wrong_of(keep, **parts):
    """`keep` with `parts` of its entry's outputs replaced by other digests: a wrong keep that holds the same file
    checks."""
    e = json.load(open(f"{STORE}/cas/{keep['entry']}", encoding="utf-8"))
    assert all(p in e["outputs"] for p in parts), (parts, e["outputs"])
    e["outputs"].update(parts)
    return dict(keep, entry=blob(text(e).encode()))


CONFIRMED_V = "audit: V: confirmed: olean; its fresh compiles ran on the build service"


def wrong_image():
    """The keep of `image_path`, whose compile ran `cadical` of the build service's image, with another `.olean` in its
    entry: the audit compares it, its three fresh compiles give V's own `.olean`, and the wrong keep is confirmed, exit
    1, the cutoff off. This is what the repair is for: before it, the path alone made such a keep not comparable
    (`OUTSIDE`), so no sample could find it wrong."""
    global TREE
    was, TREE = TREE, f"{W}/bv"
    try:
        if not bv_tree():
            return
        keep = planted_keep("wrong_image", lambda expect: expect)
        if not keep:
            return
        judged(audit("wrong_image", wrong_of(keep, olean=WRONG)).end(), 1, CONFIRMED_V, ["V"] * 3, off=True)
    finally:
        TREE = was


# The file checks of a real keep: the `reads` blob (409 bytes, byte for byte) of the entries that the build service's
# worker wrote for two modules of a real project, which that run's sample called not comparable (`REAL_OUTSIDE`). They
# name the worker's toolchain path and expect the digest of the worker's image, which that run's route named
# (LAKE_REMOTE_EXEC_TOOLCHAIN); nothing else of the run is in them. The blob is a set of version 1 (`"v":1`). The rows
# below put its checks in V's keep in place of V's own, in the version of V's own checks, which the tested Lake wrote
# (`real_keep`): in the tree `bvr`, whose builds ran with that digest, as that run's did, and in the tree `bvo`, whose
# builds ran with another digest, as a build does once the worker's image has changed. `real_version` puts the blob in
# as it is.
REAL_READS = os.path.join(os.path.dirname(os.path.abspath(__file__)), "real-reads.json")
REAL_SHA = "30d23032ecc190d1a6f750b7755790ce7a47e0816420e3d47e9c9d20a3b8b5fb"
REAL_IMAGE = "sha256:1df0f4230f414642198813f79fad92431ade340d758910258e72ae86f2d62653"
OTHER_IMAGE = f"sha256:{'0' * 63}3"
THIRD_IMAGE = f"sha256:{'0' * 63}4"
REAL_CADICAL = "/theorem/lean4-release-f0a4c4bf4a/bin/cadical"
REAL_OUTSIDE = ("its compile observed " + re.escape(REAL_CADICAL) +
                ", outside the workspace and the toolchain: no request sends it")
NOT_ON_IMAGE = f"{REAL_CADICAL}, which its compile observed, was not read on the build service's image"
OTHER_SELECTOR = ('its keep was decided for the worker selector \\{.*"toolchain":"' + re.escape(REAL_IMAGE) +
                  '"\\}, and this audit names \\{.*"toolchain":"' + re.escape(OTHER_IMAGE) + '"\\}')


def report(r):
    """The summary that the audit `r` appended to its report (`--report`, `SampleCounts.toJson`), or {}."""
    found = [j for j in lines(f"{W}/{r.label}.report") if j.get("audit") == "sample"]
    return found[-1] if found else {}


def real_keep(row, label, as_read=False):
    """V's keep of the tree `label` with the real file checks (`REAL_READS`) in its entry. They go in with the version of
    V's own checks: version 2 of a set differs from version 1 only by the start of a file that the compile wrote itself
    (`Lake.readChecksVersion`), and each real check expects a file of the worker's image, which no compile writes. With
    `as_read`, the blob goes in as it is, version 1. `None`, with the row failed as UNKNOWN, when the file holds other
    bytes, a path it names exists on this machine, or the blob or V's entry is not of the form that this relies on: the
    row would say nothing."""
    data = open(REAL_READS, "rb").read()
    if not check(sha(data) == REAL_SHA, f"{row}: the checks are the real ones, byte for byte", f"UNKNOWN: SHA-256 {sha(data)}"):
        return None
    real = json.loads(data)
    paths = sorted({c[0] for c in real["checks"]})
    if not check(not any(map(os.path.lexists, paths)), f"{row}: no path of the real checks is a path of this machine",
                 f"UNKNOWN: {paths}"):
        return None
    e = entry_of("V", f"{label}2")
    own = json.load(open(f"{STORE}/cas/{e['reads']}", encoding="utf-8")) if e.get("reads") else {}
    if not check(real["v"] == 1 and text(real).encode() == data and all(c[2].startswith("image:") for c in real["checks"])
                 and isinstance(own.get("v"), int) and own["v"] >= 1,
                 f"{row}: the real checks are a canonical set of version 1, each of a file of the image, and V's own "
                 "checks have a version", f"UNKNOWN: real {real}, V's own {own}"):
        return None
    e["reads"] = blob(data if as_read else text(dict(real, v=own["v"])).encode())
    return dict(keep_of("V", f"{label}2"), entry=blob(text(e).encode()))


def in_real_tree(row, act, label="bvr", image=REAL_IMAGE, as_read=False):
    """`act` of V's keep with the real checks (`real_keep`), in the tree `label`, whose builds ran with the worker image
    `image`."""
    global TREE
    was, TREE = TREE, f"{W}/{label}"
    try:
        if bv_tree(label, LAKE_REMOTE_EXEC_TOOLCHAIN=image) and (keep := real_keep(row, label, as_read)):
            act(keep)
    finally:
        TREE = was


def real_same():
    """The real checks on the image they were read on: the audit compares the module, it is the same, no request sends
    a file of the image, and the report names no module not comparable or stale. Before the repair the audit said what
    that run's sample said: not comparable (`REAL_OUTSIDE`)."""
    def act(keep):
        r = audit("real_same", keep, LAKE_REMOTE_EXEC_TOOLCHAIN=REAL_IMAGE).end()
        check(not r.line(NOT_COMPARABLE % ("V", REAL_OUTSIDE)), "real_same: it is not refused by the path of the file", r.said)
        judged(r, 0, "audit: V: same$", ["V"])
        sent = [i.get("path") for q in r.runs for i in q["inputs"] if str(i.get("path", "")).startswith("/theorem/")]
        check(not sent, "real_same: its request sends no file of the image", sent)
        s = report(r)
        check(s.get("notComparableModules") == [] and s.get("staleModules") == [],
              "real_same: the report names no module not comparable or stale", s)
    in_real_tree("real_same", act)


def real_changed():
    """The real checks in a keep of a build whose worker image is another one (a worker image whose `cadical` changed
    has another digest), audited on that image: the entry's digest is not the image's, so V is stale, with the path and
    why, in its line and in the report, and nothing is sent. Before the repair: not comparable (`REAL_OUTSIDE`)."""
    def act(keep):
        r = audit("real_changed", keep, LAKE_REMOTE_EXEC_TOOLCHAIN=OTHER_IMAGE).end()
        check(not r.line(NOT_COMPARABLE % ("V", REAL_OUTSIDE)), "real_changed: it is not refused by the path of the file",
              r.said)
        judged(r, 2, "audit: V: stale: " + re.escape(NOT_ON_IMAGE) + "$", [])
        check(not r.line("audit: V: same"), "real_changed: it is never equal", r.said)
        s = report(r)
        check(s.get("staleModules") == [{"module": "V", "why": NOT_ON_IMAGE}] and s.get("notComparableModules") == [],
              "real_changed: the report names V stale, with why, and no module not comparable", s)
    in_real_tree("real_changed", act, "bvo", OTHER_IMAGE)


def wrong_real():
    """The keep of `real_same`, with the real file checks on the image they were read on, with another `.olean` in its
    entry: confirmed, exit 1, the cutoff off. Before the repair: not comparable (`REAL_OUTSIDE`)."""
    def act(keep):
        r = audit("wrong_real", wrong_of(keep, olean=WRONG), LAKE_REMOTE_EXEC_TOOLCHAIN=REAL_IMAGE).end()
        judged(r, 1, CONFIRMED_V, ["V"] * 3, off=True)
    in_real_tree("wrong_real", act)


def real_selector():
    """The keep of `real_same`, decided on the real image, audited on another one: the audit compares nothing, since
    the keep was decided for another worker selector, and says so, before and after the repair alike. The file checks
    are not asked."""
    def act(keep):
        r = audit("real_selector", keep, LAKE_REMOTE_EXEC_TOOLCHAIN=OTHER_IMAGE).end()
        judged(r, 2, NOT_COMPARABLE % ("V", OTHER_SELECTOR) + "$", [])
        check(not r.line("audit: V: same"), "real_selector: it is never equal", r.said)
    in_real_tree("real_selector", act)


def real_version():
    """The keep of `real_same` with the real blob as it is, a set of version 1: the audit cannot read it, says so with the
    version, compares nothing and sends nothing; `real_same` differs from it only by the set's version."""
    def act(keep):
        r = audit("real_version", keep, LAKE_REMOTE_EXEC_TOOLCHAIN=REAL_IMAGE).end()
        judged(r, 2, NOT_COMPARABLE % ("V", "the file checks of its entry [0-9a-f]{64} cannot be read: read checks of "
                                       "version 1$"), [])
        check(not r.line("audit: V: same"), "real_version: it is never equal", r.said)
    in_real_tree("real_version", act, as_read=True)


def real_decision():
    """The build makes the call that the audit makes: on an image that no entry of V was read on, it keeps no entry of
    V and compiles it. The control is the tree's second build (`bv_tree`), which kept V on the image its entry was read
    on after the same kind of edit. When the tree `bv` was built first (on the suite's image), the first build of `bvr`
    kept none of its entries either. Last of the rows: it edits the tree."""
    global TREE
    was, TREE = TREE, f"{W}/bvr"
    try:
        if not bv_tree("bvr", LAKE_REMOTE_EXEC_TOOLCHAIN=REAL_IMAGE):
            return
        if BV_BUILT.get("bv"):
            first = [d for d in lines(f"{W}/bvr1.dec") if d.get("module") == "V"]
            check(first and first[-1].get("verdict") != "keep",
                  "real_decision: the first build on the real image kept no entry of V read on the suite's image", first)
        write("V/A.lean", "\ndef unused2 : Nat := 0\n", "a")
        # with the cutoff off (a confirmed row before this one) no build keeps anything, and this row would pass for
        # that reason alone
        if os.path.exists(CONTROL):
            os.remove(CONTROL)
        r = Run("bvr3", "build", "V", LAKE_USAGE_DECISIONS=f"{W}/bvr3.dec", LAKE_REMOTE_EXEC_TOOLCHAIN=THIRD_IMAGE).end()
        v = [d for d in lines(f"{W}/bvr3.dec") if d.get("module") == "V"]
        check(r.rc == 0 and v and v[-1].get("verdict") != "keep",
              "real_decision: on another image the build keeps no entry of V and compiles it", [r.said, v])
    finally:
        TREE = was


write("lakefile.toml", """name = "svc"
[[lean_lib]]
name = "T"

[[input_file]]
name = "tool"
path = "tool.txt"
text = true

[[lean_lib]]
name = "N"
needs = ["tool"]
""")
write("tool.txt", "not read by a compile\n")
os.chmod(f"{TREE}/tool.txt", 0o755)
write("T/A.lean", "def a : Nat := 1\n")
write("T/B.lean", 'import T.A\ndef b : Nat := a + 1\n#eval s!"B-eval-marker a={a}"\n')
write("T/K.lean", 'import T.A\ndef k : Nat := a\n#eval show IO Unit from do IO.println s!"clock {← IO.monoNanosNow}"\n')
write("N.lean", "import T.A\ndef n : Nat := a + 2\n")
first = build("build1")
write("T/A.lean", "\ndef unused : Nat := 0\n", "a")
second = first and build("build2")
if not second or not check(all(map(keep_of, (B, K, M))), "premise: the second build kept T.B, T.K and N",
                           [d for d in lines(f"{W}/build2.dec")]):
    sys.exit("UNKNOWN: a premise fails, so no row says anything")
BUILT = [a["action"] for r in (first, second) for a in r.answers if a.get("outputs")]

ALL = (right, wrong_c, wrong_messages, unread_messages, needs_mode, cached_wrong, clock, down_first, down_third, source_edited,
       need_edited, exec_bit, runtime_gone, runtime_again, import_lost, import_no_record, import_edited, build_starts,
       plugin_no_record, vary_right, vary_wrong, image_path, image_other, outside_path, wrong_image, real_same, real_changed,
       wrong_real, real_selector, real_version, real_decision)
names = os.environ.get("ROWS", "").split() or [f.__name__ for f in ALL]
unknown = set(names) - {f.__name__ for f in ALL}
if unknown:
    sys.exit(f"UNKNOWN: no such row: {unknown}")
for row in ALL:
    if row.__name__ in names:
        row()
print(f"{failed} checks failed" if failed else f"all checks passed: {len(names)} rows")
sys.exit(1 if failed else 0)
