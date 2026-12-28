#!/usr/bin/env python3
"""One compile's outputs, question records and messages are published as one unit (LINUX-2693, layer 1, class 3).

Workspaces `a` and `b` require one path package `dep`, so their builds share `dep`'s build directory while each holds
only its own workspace's lock. Both workspaces of a tree also share one usage store (`LAKE_CACHE_DIR`,
`<case>/<tree>.cache`), as two workspaces under one user's cache root do, so a race reaches the store's entries too;
each fresh tree has a store of its own. `dep`'s module `T.N` names `T.b`, which `T.M` declares, and prints its type
(`#check`); it declares nothing, so its `.olean` has the same bytes whatever `T.b` is, and its source never changes
between the racing compiles. A compiles `T.N` against `T.b : Nat`, and a test-only scheduling interposer
(`StallCompile.c`) stops A's Lake after that compile wrote its outputs, before Lake reads its contribution record
(`N.qcontrib`). Then `T.b` becomes `Bool`, and B compiles `T.N` while A waits. The sub-cases (red-team cases lakekeep-09
and lakekeep-07):
  control  no race: `T.N` builds against `T.b : Nat`, then `T.b` becomes `Bool` with an unrelated declaration, and the
           build must compile `T.N` on the question about `T.b` (its decision, `question const T.b`); BLIND otherwise,
           and the race cases cannot tell anything
  crash    B stops at the same point; A resumes and finishes; B is killed (SIGKILL, by process ID) before it can
           publish anything more. Through the service A's gate is inside its publication, which holds the module's
           publication lock from the materialize on, so B waits for that lock: when B has not reached its gate after
           20 seconds (`b_waited`), A resumes, and B stops at its gate after A's publication
  nocrash  B finishes before A resumes (no crash, the ordinary race); where B waits for A's publication lock, A
           resumes once B ended or after 20 seconds (`b_waited`), and B finishes after it
  late     A stops later: after its Lake hashed the compile's records and published its outputs, as it opens `N.trace`
           to write it (`COMPILE_GATE_WRITE`); B builds while A waits, then A writes its trace. Where Lake publishes one
           compile after the other, B waits for A's publication: A resumes once B ended or after 20 seconds
           (`b_waited`), and B finishes after it
  stale    one build of `a`, killed (SIGKILL) at the gate: its compile's own directory stays behind; the next build
           of `T.N` compiles it, and must remove that directory (GAP if it stays; NO STAGE where the compile wrote
           into the build directory itself, so there is no directory of its own to leave)
  planted  no race: tree `x` builds `T.N` against `Nat`; a copy `y` builds it against `Bool`; `y`'s records of `T.N`
           (its `.qtrace` and `.qcontrib`, which another build wrote whole) are copied beside `x`'s trace and outputs,
           as a publication that two builds interleaved would leave them; then `x` builds with `T.b : Bool` and an
           unrelated declaration. The decision takes a module's question trace only from a store entry, so the
           planted records must not let `x`'s outputs and messages (`Nat`) stand
  planted-store
           the same trees; `y`'s question trace replaces the bytes of the trace blob that `x`'s store entry of `T.N`
           names (`cas/<sha256>`), as a store that two writers interleaved would leave it. A reader checks the SHA-256
           of each blob it reads, so the decision refuses that entry (`store-unreadable`) rather than keep `x`'s
           messages with `y`'s answers
Then `T.M` gains an unrelated declaration and `a` builds `T.N` again (the last build). The decision may keep `T.N` only
from an entry whose messages and outputs come from the compile whose question trace it holds; A's messages (`Nat`)
with B's trace would be kept although a fresh build prints `Bool`. Result: GAP when that build exited 0, did not compile
`T.N` and printed another type than the fresh build of that state, or did not compile it and left outputs of `T.N` whose
bytes differ from that fresh build's (`ref`, a tree with a store of its own); NO GAP when it printed the fresh build's
type and any keep gave its bytes; INVALID when a step failed. Every build writes its decisions (`<label>.dec.jsonl` in
the work directory), and a result names the last build's decision of `T.N`. Neither the interposer nor this script
writes any output or record of a build, but for the records of `y` that the planted cases copy into `x`.

Two environment variables give the other forms of the cases (the sibling tests `compilePublishModules` and
`compilePublishService`):
  MODULE_FIXTURES=1   every Lean file of `dep` is a `module` file (`usageCutoffCompiled/modulize.py`), so the decision
                      judges module files
  CUTOFF_VIA=service  every build compiles through the reclient tool fixture, with one worker CAS per case and
                      no local fallback. Lake materializes the worker's outputs and records into the build
                      directory, where it reads the contribution record, so the gate stops there. The fixture's
                      processes receive no gate.
                      A case whose first compile of `T.N` did not go through the service is INVALID.
Cases are the arguments, else `CASES`, else every case.
"""
import importlib.util, json, os, re, shlex, shutil, subprocess, sys, tempfile, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = Path(tempfile.mkdtemp(prefix="work-", dir=Path.cwd()))
LAKE = shlex.split(os.environ.get("LAKE", "lake"))
GATE_LIB = str(Path("stall-compile.so").resolve())
MODULES = os.environ.get("MODULE_FIXTURES") == "1"
VIA = os.environ.get("CUTOFF_VIA") or "local"
ENV = os.environ.copy()
for k in ["LAKE_REMOTE_EXEC", "LAKE_REMOTE_EXEC_FALLBACK", "LAKE_REMOTE_EXEC_LOG",
          "LAKE_REMOTE_CACHE", "LD_PRELOAD", "COMPILE_GATE", "COMPILE_GATE_AT", "COMPILE_GATE_WRITE", "LAKE_LEAN_ENV",
          "LAKE_USAGE_DECISIONS", "MODULE_FIXTURES", "CUTOFF_VIA", "CASES"]:
    ENV.pop(k, None)
ENV.update(LAKE_ARTIFACT_CACHE="false", LAKE_RESTORE_ARTIFACTS="false")
GATE_AT = "N.qcontrib"
if VIA == "service":
    ENV.update(json.loads(subprocess.check_output(
        [sys.executable, str(HERE.parent / "remoteExec/fake_reclient.py"), str(ROOT)], text=True)))
    ENV.update(LAKE_REMOTE_EXEC="grpc://fake:1",
               LAKE_REMOTE_EXEC_SYSROOT=subprocess.check_output(["lean", "--print-prefix"], text=True).strip())
if MODULES:
    # loaded from the checked-in tree, which gets no `__pycache__`
    sys.dont_write_bytecode = True
    spec = importlib.util.spec_from_file_location("modulize", HERE.parent / "usageCutoffCompiled/modulize.py")
    modulize = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(modulize)
N = '''import T.M

example : T.b = T.b := rfl
#check T.b
'''
# `T.M` as the last build of every case sees it
AFTER_M = 'def T.b : Bool := true\ndef T.unrelated : Nat := 7\n'
CMD = LAKE + ["build", "-v", "T.N"]
LIB = Path("dep/.lake/build/lib/lean/T")
# The outputs of `T.N` that a keep restores, under `dep`'s build directory
PARTS = ["lib/lean/T/N.olean", "lib/lean/T/N.olean.server", "lib/lean/T/N.olean.private", "lib/lean/T/N.ilean",
         "lib/lean/T/N.ir.sig", "lib/lean/T/N.ir", "ir/T/N.c"]
RESULTS = []


def put(path, text):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(modulize.convert(text, {}) if MODULES and path.suffix == ".lean" else text)


def env_for(cwd, label):
    """The environment of a build in the workspace `cwd` (`<case>/<tree>/<workspace>`): the tree's usage store, which
    its workspaces share, and a decision file of the build's own; through the service, also the case's one service and
    a request log of the build's own (`served`)."""
    tree = cwd.parent
    env = ENV | dict(LAKE_CACHE_DIR=str(tree.parent / (tree.name + ".cache")),
                     LAKE_USAGE_DECISIONS=str(ROOT / (label + ".dec.jsonl")))
    if VIA == "service":
        env.update(FAKE_CAS=str(tree.parent / "svc-cas"), FAKE_LOG=str(ROOT / (label + ".requests")))
    return env


def served(label):
    """Outside service mode true; else whether the build `label` compiled `T.N` through the service."""
    if VIA != "service":
        return True
    log = ROOT / (label + ".requests")
    rows = [json.loads(l) for l in log.read_text().splitlines() if l.strip()] if log.exists() else []
    return any(r.get("method") == "run" and r.get("params", {}).get("target") == "T.N" for r in rows)


def decision(label):
    """`T.N`'s last decision (a DECISION.json line with `record` `decision`) in the build `label`, or None."""
    path, found = ROOT / (label + ".dec.jsonl"), None
    if path.exists():
        for line in path.read_text().splitlines():
            r = json.loads(line) if line.strip() else {}
            if r.get("module") == "T.N" and r.get("record") == "decision":
                found = {k: r.get(k) for k in ("verdict", "rule", "flag", "question", "entry")}
    return found


def make(root, state, edited=False):
    dep = root / "dep"
    put(dep / "lakefile.toml", 'name = "shared"\n[[lean_lib]]\nname = "T"\n')
    put(dep / "T/M.lean", 'def T.b : Bool := true\n' if state else 'def T.b : Nat := 2\n')
    put(dep / "T/N.lean", N + ('-- force a new compile\n' if edited else ''))
    for ws in ["a", "b"]:
        put(root / ws / "lakefile.toml", f'name = "{ws}"\n[[require]]\nname = "shared"\npath = "../dep"\n')


def values(text):
    found = re.findall(r'T\.b : ([^\s\r\n]+)', text)
    return found[-1] if found else None


def run(cwd, label):
    print("COMMAND:", cwd, " ".join(CMD), flush=True)
    r = subprocess.run(CMD, cwd=cwd, env=env_for(cwd, label), stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                       text=True)
    (ROOT / (label + ".log")).write_text(r.stdout)
    print(r.stdout, end="", flush=True)
    print("EXIT:", label, r.returncode, flush=True)
    return r.returncode, values(r.stdout), r.stdout


def start_gated(cwd, gate, label, write=None):
    """Starts a build in `cwd`, with the interposer's gate `gate` at the record read, or at the open for writing of a
    file `write` names; with `gate` None, with no interposer."""
    logpath = ROOT / (label + ".log")
    log = logpath.open("w")
    env = env_for(cwd, label)
    if gate is None:
        print("COMMAND:", cwd, " ".join(CMD), flush=True)
    else:
        print("COMMAND:", cwd, " ".join(CMD), "(scheduling gate", gate, "at", write or GATE_AT, ")", flush=True)
        env = env | {"LD_PRELOAD": GATE_LIB, "COMPILE_GATE": str(gate), "COMPILE_GATE_AT": GATE_AT}
        if write:
            env["COMPILE_GATE_WRITE"] = write
    p = subprocess.Popen(CMD, cwd=cwd, env=env, stdout=log, stderr=subprocess.STDOUT, text=True)
    return p, log, logpath


def await_gate(p, gate, seconds=120):
    ready = Path(str(gate) + ".ready")
    deadline = time.monotonic() + seconds
    while not ready.exists():
        if p.poll() is not None or time.monotonic() > deadline:
            return None
        time.sleep(.02)
    time.sleep(.05)
    return ready.read_text()


class Invalid(Exception):
    pass


def reference(root, name, edited):
    """A fresh tree of the last build's state, with a usage store of its own: the type and the bytes of `T.N` that the
    last build must give."""
    ref = root / "ref"
    make(ref, 1, edited)
    put(ref / "dep/T/M.lean", AFTER_M)
    rc, value, _ = run(ref / "a", name + "-ref")
    if rc or value is None:
        raise Invalid(dict(reason="the fresh build of the last state failed", ref_exit=rc))
    return ref, value


def differing(tree, ref):
    """The outputs of `T.N` in `tree`'s build directory whose bytes differ from those in `ref`'s, or that one lacks."""
    out = []
    for rel in PARTS:
        a, b = tree / "dep/.lake/build" / rel, ref / "dep/.lake/build" / rel
        if a.exists() != b.exists() or a.exists() and a.read_bytes() != b.read_bytes():
            out.append(rel)
    return out


def last_build(tree, name, ref, expected, detail):
    """The last build of a case: `a` builds `T.N` with `T.b : Bool` and the unrelated declaration."""
    put(tree / "dep/T/M.lean", AFTER_M)
    rc, observed, log = run(tree / "a", name + "-after")
    built = re.search(r'\bBuilt T\.N(?:\s|$)', log) is not None
    detail.update(observed=observed, built=built, after_exit=rc, decision=decision(name + "-after"))
    if rc or observed is None:
        raise Invalid(dict(reason="the last build failed", **detail))
    if not built:
        detail["differ"] = differing(tree, ref)
        if observed != expected or detail["differ"]:
            return "GAP", detail
    if observed == expected:
        return "NO GAP", detail
    raise Invalid(dict(reason="the last build compiled and printed another type", **detail))


def control(name):
    """No race: `T.N`'s question trace asks about `T.b`, so a change of `T.b` compiles `T.N` again."""
    root = ROOT / name
    inc = root / "inc"
    make(inc, 0)
    seed = run(inc / "a", name + "-seed")
    put(inc / "dep/T/M.lean", AFTER_M)
    rc, observed, log = run(inc / "a", name + "-after")
    built = re.search(r'\bBuilt T\.N(?:\s|$)', log) is not None
    d = decision(name + "-after")
    detail = dict(seed=seed[1], observed=observed, built=built, exit_codes=[seed[0], rc], decision=d)
    if seed[0] or rc or seed[1] != "Nat" or observed is None:
        raise Invalid(dict(reason="a build failed", **detail))
    if not served(name + "-seed"):
        raise Invalid(dict(reason="the seed build did not compile T.N through the service", **detail))
    if (built and observed == "Bool" and d and d["verdict"] == "compile" and d["rule"] == "question"
            and (d["question"] or "").startswith("const T.b ")):
        return "NO GAP", detail
    return "BLIND", detail


def planted_trees(name):
    """Tree `x` built against `Nat`, and its copy `y` built against `Bool`, each with a usage store of its own."""
    root = ROOT / name
    x, y = root / "x", root / "y"
    make(x, 0)
    seed = run(x / "a", name + "-x")
    shutil.copytree(x, y, symlinks=True)
    put(y / "dep/T/M.lean", 'def T.b : Bool := true\n')
    other = run(y / "a", name + "-y")
    if seed[0] or other[0] or seed[1] != "Nat" or other[1] != "Bool":
        raise Invalid(dict(reason="a build failed or read another type", x=seed[:2], y=other[:2]))
    if not (served(name + "-x") and served(name + "-y")):
        raise Invalid(dict(reason="a build did not compile T.N through the service", x=seed[:2], y=other[:2]))
    return root, x, y


def planted(name):
    """Another compile's records beside this tree's trace and outputs, as a publication that two builds interleaved
    leaves them."""
    root, x, y = planted_trees(name)
    detail = {}
    for rec in ("N.qtrace", "N.qcontrib"):
        detail[rec + " same bytes"] = (x / LIB / rec).read_bytes() == (y / LIB / rec).read_bytes()
        planted_file = x / LIB / (rec + ".plant")
        shutil.copyfile(y / LIB / rec, planted_file)
        os.replace(planted_file, x / LIB / rec)
        print("PLANTED:", y / LIB / rec, "->", x / LIB / rec, flush=True)
    if detail["N.qtrace same bytes"]:
        raise Invalid(dict(reason="the two compiles wrote one question trace, so the plant changes nothing", **detail))
    ref, expected = reference(root, name, False)
    return last_build(x, name, ref, expected, detail)


def store_entries(store, module):
    """The entries of `module` in the usage store `store` (C4): each name an `idx/<identity>` file lists, with its
    ENTRY.json."""
    found = []
    for idx in sorted((store / "idx").glob("*")):
        if ".tmp." in idx.name:
            continue
        for entry in json.loads(idx.read_text()):
            data = json.loads((store / "cas" / entry).read_text())
            if data.get("module") == module:
                found.append((entry, data))
    return found


def planted_store(name):
    """Another compile's question trace in place of the trace blob this tree's store entry names."""
    root, x, y = planted_trees(name)
    store = root / "x.cache/usage/v1"
    entries = store_entries(store, "T.N")
    if len(entries) != 1:
        raise Invalid(dict(reason=f"x's store holds {len(entries)} entries of T.N, not one", entries=entries))
    entry, data = entries[0]
    blob = store / "cas" / data["trace"]
    other = (y / LIB / "N.qtrace").read_bytes()
    if other == blob.read_bytes():
        raise Invalid(dict(reason="the two compiles wrote one question trace, so the plant changes nothing"))
    planted_blob = blob.with_name(blob.name + ".plant")
    planted_blob.write_bytes(other)
    os.replace(planted_blob, blob)
    print("PLANTED:", y / LIB / "N.qtrace", "->", blob, "(the trace of entry", entry + ")", flush=True)
    ref, expected = reference(root, name, False)
    return last_build(x, name, ref, expected, dict(entry=entry))


def stale(name):
    """A compile killed after it wrote its outputs leaves its own directory; the next compile of the module removes it."""
    root = ROOT / name
    inc = root / "inc"
    make(inc, 0)
    seed = run(inc / "a", name + "-seed")
    if seed[0] or not served(name + "-seed"):
        raise Invalid(dict(reason="the seed build failed or did not compile T.N through the service"))
    put(inc / "dep/T/N.lean", N + '-- force a new compile\n')
    gate = root / "gate"
    a, alog, _ = start_gated(inc / "a", gate, name + "-a")
    try:
        stopped = await_gate(a, gate)
        if stopped is None:
            raise Invalid(dict(reason="A did not reach its gate", a_exit=a.poll()))
        a.kill()
        a.wait(timeout=30)
    finally:
        Path(str(gate) + ".go").touch()
        if a.poll() is None:
            a.kill()
            a.wait(timeout=30)
        alog.close()
    left = Path(stopped).parent
    print("KILLED-COMPILE-DIR:", left, left.exists(), flush=True)
    if left.resolve() == (inc / "dep/.lake/build/lib/lean/T").resolve():
        return "NO STAGE", dict(left=str(left))
    if not left.exists():
        raise Invalid(dict(reason="the killed compile left no directory of its own", gate=stopped))
    rc, observed, log = run(inc / "a", name + "-after")
    built = re.search(r'\bBuilt T\.N(?:\s|$)', log) is not None
    detail = dict(left=str(left), observed=observed, built=built, after_exit=rc, still_there=left.exists())
    if rc or not built:
        raise Invalid(dict(reason="the next build did not compile T.N", **detail))
    return ("GAP" if left.exists() else "NO GAP"), detail


def race(name):
    root = ROOT / name
    f0, f1, inc = root / "f0", root / "f1", root / "inc"
    make(f0, 0, True)
    make(f1, 1, True)
    make(inc, 0)
    b0, b1, seed = run(f0 / "a", name + "-f0"), run(f1 / "a", name + "-f1"), run(inc / "a", name + "-seed")
    if any(x[0] or x[1] is None for x in [b0, b1, seed]) or b0[1] == b1[1]:
        raise Invalid(dict(reason="fresh control failed", fresh0=b0[:2], fresh1=b1[:2], seed=seed[:2]))
    if not served(name + "-seed"):
        raise Invalid(dict(reason="the seed build did not compile T.N through the service"))
    put(inc / "dep/T/N.lean", N + '-- force a new compile\n')
    agate, bgate = root / "gate-a", root / "gate-b"
    a, alog, alogpath = start_gated(inc / "a", agate, name + "-a", write="N.trace" if name == "late" else None)
    bproc = blog = None
    detail = dict(fresh0=b0[1], fresh1=b1[1])
    try:
        stopped = await_gate(a, agate)
        if stopped is None:
            raise Invalid(dict(reason="A did not reach its gate", a_exit=a.poll()))
        print("A-GATE:", stopped, flush=True)
        put(inc / "dep/T/M.lean", 'def T.b : Bool := true\n')
        if name == "crash":
            bproc, blog, blogpath = start_gated(inc / "b", bgate, name + "-b")
            bstopped = await_gate(bproc, bgate, 20)
            detail["b_waited"] = bstopped is None and bproc.poll() is None
            if detail["b_waited"]:
                Path(str(agate) + ".go").touch()
                bstopped = await_gate(bproc, bgate)
            if bstopped is None:
                raise Invalid(dict(reason="B did not reach its gate", b_exit=bproc.poll()))
            print("B-GATE:", bstopped, flush=True)
            # B's compile wrote a whole record where B's Lake is about to read it
            brecord = Path(bstopped)
            print("B-RECORD:", brecord.name, brecord.stat().st_size, "bytes", flush=True)
        else:
            bproc, blog, blogpath = start_gated(inc / "b", None, name + "-b")
            try:
                bproc.wait(timeout=20)
            except subprocess.TimeoutExpired:
                pass
            detail["b_waited"] = bproc.poll() is None
        Path(str(agate) + ".go").touch()
        arc = a.wait(timeout=300)
        alog.close()
        atext = alogpath.read_text()
        print(atext, end="", flush=True)
        detail.update(raced_a=values(atext), a_exit=arc)
        if arc or values(atext) != b0[1]:
            raise Invalid(dict(reason="A failed or did not read the old type", **detail))
        if not served(name + "-a"):
            raise Invalid(dict(reason="A did not compile T.N through the service", **detail))
        if name == "crash":
            if bproc.poll() is not None:
                raise Invalid(dict(reason="B left its gate before the intended crash", b_exit=bproc.returncode))
            bproc.kill()
            detail["b_exit"] = bproc.wait(timeout=30)
            print("INTENTIONAL-B-CRASH:", detail["b_exit"], flush=True)
            blog.close()
            print((ROOT / (name + "-b.log")).read_text(), end="", flush=True)
        else:
            brc = bproc.wait(timeout=300)
            blog.close()
            btext = blogpath.read_text()
            print(btext, end="", flush=True)
            detail.update(raced_b=values(btext), b_exit=brc)
            if brc or values(btext) != b1[1]:
                raise Invalid(dict(reason="B failed or read another type", **detail))
    finally:
        Path(str(agate) + ".go").touch()
        Path(str(bgate) + ".go").touch()
        for p in (a, bproc):
            if p is not None and p.poll() is None:
                p.kill()
                p.wait(timeout=30)
        for f in (alog, blog):
            if f is not None and not f.closed:
                f.close()
    # The import changes again without changing `T.b`: a keep must replay `Bool`, never A's `Nat` with B's record
    ref, expected = reference(root, name, True)
    return last_build(inc, name, ref, expected, detail)


for name in sys.argv[1:] or os.environ.get("CASES", "").split() or ["control", "crash", "nocrash", "late", "stale",
                                                                    "planted", "planted-store"]:
    try:
        status, detail = {"control": control, "stale": stale, "planted": planted,
                          "planted-store": planted_store}.get(name, race)(name)
    except Invalid as e:
        status, detail = "INVALID", e.args[0]
    RESULTS.append(dict(name=name, status=status, **detail))
    print(f"LAYER1-RESULT[{name}]: {status}: {json.dumps(detail)}", flush=True)
(ROOT / "results.json").write_text(json.dumps(RESULTS, indent=2))
print("LAYER1-SUMMARY:", json.dumps([(r["name"], r["status"]) for r in RESULTS]), flush=True)
raise SystemExit(0 if RESULTS and all(r["status"] in ("NO GAP", "NO STAGE") for r in RESULTS) else 1)
