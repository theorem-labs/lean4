#!/usr/bin/env python3
"""Every input that `lake build` hands a module's compile is in the module's key (LINUX-2693, layer 1, class 2).

A module `T.N` reads one input at compile time, `SELECT`, and prints the declaration it then reads: `T.a : Nat` when
SELECT is false and `T.b : Bool` when it is true. State 0 hands the compile false, state 1 true. Sub-cases, by input:
  weak       a weak Lean argument (`weakLeanArgs`), read through `getOptions` (red-team case lakekeep-01)
  ownership  a library declared after the module's own library takes the module, with other weak arguments
             (lakekeep-04)
  srcroot    the library's `srcDir` moves; the compile reads `Core.Context.fileName` (lakekeep-06)
  env        a variable of Lake's environment, read through `IO.getEnv`, not declared to Lake (lakekeep-02 `env`)
  envdecl    the same variable, declared in `LAKE_LEAN_ENV`
  needs      a file the library declares through `needs` (an `input_file`), read through `IO.FS.readFile`: a guard,
             not a red case, since Lake has always traced it; it shows that the key keeps a declared input when the
             decision runs
  outside    a file outside the package's directory (`<tree>-outside/select.txt`, beside it), read by its absolute
             path through `IO.FS.readFile`; nothing declares it and no link leads to it
Each runs in the way `plain` (only the input changes between the states, and the decision is turned off in the tree's
usage store, `ctl/cutoff`, so that Lake's own key decides) and the way `cutoff` (the decision on; the state-1 edit also
changes `T.b`, which the state-0 compile did not read), and envdecl also in the way `index` (lakekeep-02 `index`:
`T.N`'s outputs and trace are removed before the state-1 build, and a writable artifact cache holds the state-0
compile, its usage store the state-0 entry). Every build writes its decisions (`<label>.dec.jsonl` in the work
directory), and a row names `T.N`'s decision in each build of the shared tree.

Two environment variables give the other forms of the cases (the sibling tests `compileKeyInputsModules` and
`compileKeyInputsService`):
  MODULE_FIXTURES=1   every Lean file of a case is a `module` file (`usageCutoffCompiled/modulize.py`), so the decision
                      judges module files
  CUTOFF_VIA=service  every build of the shared tree in the cutoff way compiles through Lake's service mode against the
                      reclient tool fixture, with no local fallback. The fresh builds stay local. The default cases are
                      then those whose input the service hands the compile: weak-cutoff and ownership-cutoff (the
                      service hands a compile no variable of Lake's environment, and its source under a path of its
                      own). A case whose state-0 build did not compile `T.N` through the service is INVALID.
Cases are the arguments, else `CASES`, else every default case.

Each case builds state 0 and state 1 from scratch in trees of their own, each with a usage store of its own (the fresh
values), then state 0 and state 1 one after the other in one tree. Its result is:
  GAP        the state-1 build in the shared tree exited 0, did not compile `T.N`, and gave another value than the
             fresh state-1 build: a kept or replayed compile whose key missed the input
  NO GAP     that build gave the fresh state-1 value
  NOT HANDED the fresh builds of both states gave one value, and the compile saw no value of the variable in either
             (`LAYER1-SEEN: none`): the input does not reach the compile
  INVALID    a build failed, the fresh builds agree while the compile saw the input, or in the way `plain` the
             decision of `T.N` was not `cutoff-disabled`
The script exits 0 when every case is NO GAP or NOT HANDED.
"""
import importlib.util, json, os, re, shlex, shutil, subprocess, sys, tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = Path(tempfile.mkdtemp(prefix="work-", dir=Path.cwd()))
LAKE = shlex.split(os.environ.get("LAKE", "lake"))
MODULES = os.environ.get("MODULE_FIXTURES") == "1"
VIA = os.environ.get("CUTOFF_VIA") or "local"
ENV = os.environ.copy()
for k in ["LAKE_USAGE_DECISIONS", "LAKE_REMOTE_EXEC", "LAKE_REMOTE_EXEC_FALLBACK",
          "LAKE_REMOTE_EXEC_LOG", "LAKE_REMOTE_CACHE", "LAKE_LEAN_ENV", "LAKEKEEP_SELECT", "MODULE_FIXTURES",
          "CUTOFF_VIA", "CASES"]:
    ENV.pop(k, None)
ENV.update(LAKE_CACHE_DIR="", LAKE_ARTIFACT_CACHE="false", LAKE_RESTORE_ARTIFACTS="false")
OUT = Path(".lake/build/lib/lean/T")
RESULTS = []
if VIA == "service":
    SERVICE = json.loads(subprocess.check_output(
        [sys.executable, str(HERE.parent / "remoteExec/fake_reclient.py"), str(ROOT)], text=True))
    SERVICE.update(LAKE_REMOTE_EXEC="grpc://fake:1",
                   LAKE_REMOTE_EXEC_SYSROOT=subprocess.check_output(["lean", "--print-prefix"], text=True).strip())
if MODULES:
    # loaded from the checked-in tree, which gets no `__pycache__`
    sys.dont_write_bytecode = True
    spec = importlib.util.spec_from_file_location("modulize", HERE.parent / "usageCutoffCompiled/modulize.py")
    modulize = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(modulize)

READ = '''import Lean
import T.M
open Lean
#eval show CoreM Unit from do
  IO.println s!"LAYER1-SEEN: {(← IO.getEnv "LAKEKEEP_SELECT").getD "none"}"
  let choose := @SELECT@
  let target := Name.mkStr (Name.mkStr .anonymous "T") (if choose then "b" else "a")
  let some ci := (← getEnv).find? target | throwError "missing selected declaration"
  IO.println s!"LAYER1-VALUE: {repr ci.type}"
'''

SELECT = {
    "weak": '(← getOptions).getBool `pp.universes false',
    "ownership": '(← getOptions).getBool `pp.universes false',
    "srcroot": '(← readThe Core.Context).fileName.endsWith "new/T/N.lean"',
    "env": '(← IO.getEnv "LAKEKEEP_SELECT") == some "b"',
    "envdecl": '(← IO.getEnv "LAKEKEEP_SELECT") == some "b"',
    "needs": '(← IO.FS.readFile "select.txt").trimAscii.copy == "b"',
    "outside": '(← IO.FS.readFile "@OUTSIDE@").trimAscii.copy == "b"',
}


def outside(p):
    """The file that the case `outside` reads in tree `p`: beside the package's directory, outside it."""
    return p.parent / f"{p.name}-outside" / "select.txt"


def put(p, text):
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(modulize.convert(text, {}) if MODULES and p.suffix == ".lean" else text)


def write_state(p, input, way, state):
    """The tree `p` in `state` (0 or 1) of the case: its configuration, `T/M.lean` and `T/N.lean`."""
    srcdir = ""
    if input == "weak":
        libs = f'[[lean_lib]]\nname = "T"\nweakLeanArgs = ["-Dpp.universes={"true" if state else "false"}"]\n'
    elif input == "ownership":
        libs = '[[lean_lib]]\nname = "T"\nroots = ["T.N", "T.M"]\nweakLeanArgs = ["-Dpp.universes=false"]\n'
        if state:
            libs += '[[lean_lib]]\nname = "Shadow"\nroots = ["T.N"]\nweakLeanArgs = ["-Dpp.universes=true"]\n'
    elif input == "srcroot":
        srcdir = "new" if state else "old"
        libs = ('[[lean_lib]]\nname = "Deps"\nroots = ["T.M"]\n'
                f'[[lean_lib]]\nname = "T"\nroots = ["T.N"]\nsrcDir = "{srcdir}"\n')
    elif input == "needs":
        libs = ('[[input_file]]\nname = "select"\npath = "select.txt"\ntext = true\n'
                '[[lean_lib]]\nname = "T"\nneeds = ["select"]\n')
        put(p / "select.txt", "b\n" if state else "a\n")
    else:
        libs = '[[lean_lib]]\nname = "T"\n'
    if input == "outside":
        put(outside(p), "b\n" if state else "a\n")
    put(p / "lakefile.toml", 'name = "layer1"\n' + libs)
    # The plain way edits nothing else; the cutoff way also changes `T.b`, which state 0 did not read. `T.b` has no
    # compiled code, so the edit leaves `T.M`'s IR, which a `module` importer that runs code asks about, as it was
    b = 'Bool := true' if way == "plain" or state else 'Nat := 2'
    put(p / "T/M.lean", f'def T.a : Nat := 1\nnoncomputable def T.b : {b}\n')
    for d in ("old", "new"):
        shutil.rmtree(p / d, ignore_errors=True)
    if (p / "T/N.lean").exists():
        (p / "T/N.lean").unlink()
    put(p / srcdir / "T/N.lean", READ.replace("@SELECT@", SELECT[input]).replace("@OUTSIDE@", str(outside(p))))


def service_ran(log):
    """Whether the fake service's request log `log` holds a `run` of `T.N`."""
    rows = [json.loads(l) for l in log.read_text().splitlines() if l.strip()] if log.exists() else []
    return any(r.get("method") == "run" and r.get("params", {}).get("target") == "T.N" for r in rows)


# `ctl/cutoff` with the decision turned off (C4), as `common.sh`'s `usage_cutoff_off` writes it
CUTOFF_OFF = '{"at":null,"commit":null,"enabled":false,"generation":1,"reason":"test","toolchain":null}\n'


def store(p, env):
    """The usage store of a build in tree `p` with environment `env`: under `LAKE_CACHE_DIR`, or under the tree's own
    `.lake/cache` when that is empty."""
    root = env.get("LAKE_CACHE_DIR")
    return (Path(root) if root else p / ".lake/cache") / "usage/v1"


def decision(path):
    """`T.N`'s last decision (a DECISION.json line with `record` `decision`) in the file `path`, as `verdict rule`
    (`uncacheable:<flag>` for that rule), or None when the build wrote none for it."""
    found = None
    if path.exists():
        for line in path.read_text().splitlines():
            r = json.loads(line) if line.strip() else {}
            if r.get("module") == "T.N" and r.get("record") == "decision":
                found = r
    if found is None:
        return None
    rule = found.get("rule")
    if rule and found.get("flag"):
        rule = f"{rule}:{found['flag']}"
    return f"{found.get('verdict')} {rule}"


def run(p, label, input, state, way=None, cache=None):
    """A build of `T.N` in tree `p`: a fresh tree's when `way` is None, else one of the shared tree's in `way`."""
    env = dict(ENV)
    served = way not in (None, "plain") and VIA == "service"
    if served:
        env.update(SERVICE, FAKE_CAS=f"{p}.svc-cas", FAKE_LOG=str(ROOT / (label + ".requests")),
                   LAKE_CACHE_DIR=f"{p}.svc-cache")
    if input in ("env", "envdecl"):
        env["LAKEKEEP_SELECT"] = "b" if state else "a"
    if input == "envdecl":
        env["LAKE_LEAN_ENV"] = "LAKEKEEP_SELECT"
    if cache:
        env.update(LAKE_CACHE_DIR=str(cache), LAKE_ARTIFACT_CACHE="true", LAKE_RESTORE_ARTIFACTS="true")
    if way == "plain":
        ctl = store(p, env) / "ctl/cutoff"
        ctl.parent.mkdir(parents=True, exist_ok=True)
        ctl.write_text(CUTOFF_OFF)
    decisions = ROOT / (label + ".dec.jsonl")
    env["LAKE_USAGE_DECISIONS"] = str(decisions)
    cmd = LAKE + ["build", "-v", "T.N"]
    shown = {k: env[k] for k in ("LAKEKEEP_SELECT", "LAKE_LEAN_ENV", "LAKE_CACHE_DIR", "LAKE_REMOTE_EXEC") if k in env}
    print("COMMAND:", p, " ".join(cmd), json.dumps(shown), flush=True)
    r = subprocess.run(cmd, cwd=p, env=env, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    (ROOT / (label + ".log")).write_text(r.stdout)
    print(r.stdout, end="", flush=True)
    print("EXIT:", label, r.returncode, flush=True)
    vals = re.findall(r'LAYER1-VALUE: ([^\r\n]+)', r.stdout)
    seen = re.findall(r'LAYER1-SEEN: ([^\r\n]+)', r.stdout)
    built = re.search(r'\bBuilt T\.N(?:\s|$)', r.stdout) is not None
    return dict(exit=r.returncode, value=vals[-1] if vals else None, seen=seen[-1] if seen else None, built=built,
                served=served and service_ran(ROOT / (label + ".requests")), decision=decision(decisions))


def case(input, way):
    name = f"{input}-{way}"
    f0, f1, inc = [ROOT / f"{name}-{s}" for s in ("f0", "f1", "inc")]
    write_state(f0, input, way, 0)
    write_state(f1, input, way, 1)
    write_state(inc, input, way, 0)
    b0 = run(f0, name + "-f0", input, 0)
    b1 = run(f1, name + "-f1", input, 1)
    cache = ROOT / (name + "-cache") if way == "index" else None
    s0 = run(inc, name + "-s0", input, 0, way, cache)
    write_state(inc, input, way, 1)
    if way == "index":
        for f in (inc / OUT).glob("N.*"):
            f.unlink()
        print("REMOVED: every output and the trace of T.N; the artifact cache and the usage store stay", flush=True)
    s1 = run(inc, name + "-s1", input, 1, way, cache)
    row = dict(name=name, fresh0=b0["value"], fresh1=b1["value"], observed=s1["value"], built=s1["built"],
               seen=[b0["seen"], b1["seen"], s0["seen"], s1["seen"]], exit_codes=[b0["exit"], b1["exit"], s0["exit"], s1["exit"]],
               decisions=[s0["decision"], s1["decision"]])
    via_service = way != "plain" and VIA == "service"
    if via_service:
        row["served"] = [s0["served"], s1["served"]]
    if MODULES:
        row["modules"] = True
    decision_off = way != "plain" or all(d in (None, "compile cutoff-disabled") for d in row["decisions"])
    if (any(x["exit"] or x["value"] is None for x in (b0, b1, s0, s1)) or via_service and not s0["served"]
            or not decision_off):
        status = "INVALID"
    elif b0["value"] == b1["value"]:
        status = "NOT HANDED" if b0["seen"] == b1["seen"] == "none" and input == "env" else "INVALID"
    elif not s1["built"] and s1["value"] != b1["value"]:
        status = "GAP"
    elif s1["value"] == b1["value"]:
        status = "NO GAP"
    else:
        status = "INVALID"
    row["status"] = status
    RESULTS.append(row)
    print(f"LAYER1-RESULT[{name}]: {status}: {json.dumps(row)}", flush=True)


if VIA == "service":
    default = ["weak-cutoff", "ownership-cutoff"]
else:
    default = [f"{i}-{w}" for i in SELECT for w in ("plain", "cutoff")] + ["envdecl-index"]
names = sys.argv[1:] or os.environ.get("CASES", "").split() or default
for n in names:
    input, way = n.rsplit("-", 1)
    case(input, way)
(ROOT / "results.json").write_text(json.dumps(RESULTS, indent=2))
print("LAYER1-SUMMARY:", json.dumps([(r["name"], r["status"]) for r in RESULTS]), flush=True)
raise SystemExit(0 if RESULTS and all(r["status"] in ("NO GAP", "NOT HANDED") for r in RESULTS) else 1)
