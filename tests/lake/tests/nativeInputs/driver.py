#!/usr/bin/env python3
"""Every input that Lake hands a native compile is in the object's key (LINUX-2693, layer 1).

An object file names a value that one input of its compile chooses; state 0 hands the compile one value, state 1
another. Sub-cases:
  env        a custom target compiles `sel.c` with `buildO` and the system C compiler `cc`. The C file holds
             `__DATE__`, which the compiler takes from `SOURCE_DATE_EPOCH` when that variable is set, so the object
             names a date that the environment chooses: state 0 sets 0 (1 January 1970), state 1 sets 86400
             (2 January 1970). The variable is in Lake's environment, not declared to Lake
  envdecl    the same variable, declared in `LAKE_CC_ENV`
  weakc      the same target, its C file holding the macro `SEL`, which a weak argument of `buildO` defines
             (`-DSEL="a"`, then `-DSEL="b"`): only the lakefile's weak argument changes
  weakleanc  a library's weak C argument (`weakLeancArgs`), on the object of its module `T.N` (`T.N:c.o`): `-g0`,
             then `-g` (after the toolchain's own flags, so they decide), which puts debug information (a
             `.debug_info` section) in the object; only the lakefile's weak argument changes. Both are on Lake's
             list of native arguments, so both objects are keyed (`-fno-function-sections` is not on it: an object
             built with it is built in every build, so this case could not see a key that missed the argument)
Each case builds state 0 and state 1 from scratch in trees of their own (the fresh values), then state 0 and state 1
one after the other in one tree. Its result is:
  GAP        the state-1 build in the shared tree exited 0, did not compile the object, and the object names another
             value than the fresh state-1 object: an object whose key missed the input
  NO GAP     that object names the fresh state-1 value
  NOT HANDED both fresh objects name one date (the day of the build, not 1970): the variable does not reach the compile
  INVALID    a build failed, or no object names a value
The script exits 0 when every case is NO GAP or NOT HANDED.
"""
import json, os, re, shlex, subprocess, sys, tempfile
from pathlib import Path

ROOT = Path(tempfile.mkdtemp(prefix="work-", dir=Path.cwd()))
LAKE = shlex.split(os.environ.get("LAKE", "lake"))
ENV = os.environ.copy()
for k in ["SOURCE_DATE_EPOCH", "LAKE_CC_ENV", "LAKE_REMOTE_EXEC", "LAKE_REMOTE_CACHE"]:
    ENV.pop(k, None)
ENV.update(LAKE_CACHE_DIR="", LAKE_ARTIFACT_CACHE="false", LAKE_RESTORE_ARTIFACTS="false")
RESULTS = []
TARGET = '''import Lake
open System Lake DSL

package p

target sel.o pkg : FilePath := do
  let srcJob ← inputTextFile <| pkg.dir / "sel.c"
  buildO (pkg.buildDir / "sel.o") srcJob #[@WEAK@] #[] (← getLeanCc)
'''


def found(pattern):
    """The value of an object: the first group of `pattern` in its bytes, or None."""
    return lambda b: (m.group(1).decode() if (m := re.search(pattern, b)) else None)


# Per case: the object, the build target, the job that builds the object, and the value the object names
OBJ = {
    "env": (".lake/build/sel.o", "sel.o", r"p/sel\.o", found(rb"BUILT-ON ([A-Z][a-z]{2} [ 0-9][0-9] [0-9]{4})")),
    "weakc": (".lake/build/sel.o", "sel.o", r"p/sel\.o", found(rb"BUILT-WITH ([ab])\b")),
    "weakleanc": (".lake/build/ir/T/N.c.o.export", "T.N:c.o", r"T\.N:c\.o",
                  lambda b: "debug info" if re.search(rb"\.debug_info\x00", b) else "no debug info"),
}
OBJ["envdecl"] = OBJ["env"]


def put(p, text):
    """Writes `text` at `p`, unless `p` already holds it (a state that keeps a file keeps its time)."""
    if p.exists() and p.read_text() == text:
        return
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(text)


def write_state(p, case, state):
    """The tree `p` in `state` (0 or 1) of the case: its lakefile and sources."""
    v = "b" if state else "a"
    if case == "weakleanc":
        put(p / "lakefile.toml", 'name = "p"\n[[lean_lib]]\nname = "T"\n'
            f'weakLeancArgs = ["-g{"" if state else "0"}"]\n')
        put(p / "T/N.lean", 'def T.f (n : Nat) : Nat := n + 1\n')
    elif case == "weakc":
        put(p / "lakefile.lean", TARGET.replace("@WEAK@", f'"-DSEL=\\"{v}\\""'))
        put(p / "sel.c", 'const char built_with[] = "BUILT-WITH " SEL;\n')
    else:
        put(p / "lakefile.lean", TARGET.replace("@WEAK@", ""))
        put(p / "sel.c", 'const char built_on[] = "BUILT-ON " __DATE__;\n')


def run(p, label, case, state):
    env = ENV
    if case in ("env", "envdecl"):
        env = ENV | {"SOURCE_DATE_EPOCH": "86400" if state else "0"}
    if case == "envdecl":
        env["LAKE_CC_ENV"] = "SOURCE_DATE_EPOCH"
    obj, target, job, value = OBJ[case]
    cmd = LAKE + ["build", "-v", target]
    print("COMMAND:", p, " ".join(cmd), json.dumps({k: env[k] for k in ("SOURCE_DATE_EPOCH", "LAKE_CC_ENV") if k in env}),
          flush=True)
    r = subprocess.run(cmd, cwd=p, env=env, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    (ROOT / (label + ".log")).write_text(r.stdout)
    print(r.stdout, end="", flush=True)
    print("EXIT:", label, r.returncode, flush=True)
    obj = p / obj
    built = re.search(rf"\bBuilt {job}(?:\s|$)", r.stdout) is not None
    return dict(exit=r.returncode, value=value(obj.read_bytes()) if obj.exists() else None, built=built)


def case(name):
    f0, f1, inc = [ROOT / f"{name}-{s}" for s in ("f0", "f1", "inc")]
    write_state(f0, name, 0)
    write_state(f1, name, 1)
    write_state(inc, name, 0)
    b0, b1 = run(f0, name + "-f0", name, 0), run(f1, name + "-f1", name, 1)
    s0 = run(inc, name + "-s0", name, 0)
    write_state(inc, name, 1)
    s1 = run(inc, name + "-s1", name, 1)
    row = dict(name=name, fresh0=b0["value"], fresh1=b1["value"], observed=s1["value"], built=s1["built"],
               exit_codes=[b0["exit"], b1["exit"], s0["exit"], s1["exit"]])
    if any(x["exit"] or x["value"] is None for x in (b0, b1, s0, s1)):
        status = "INVALID"
    elif b0["value"] == b1["value"]:
        status = "NOT HANDED" if name == "env" and not b0["value"].endswith("1970") else "INVALID"
    elif not s1["built"] and s1["value"] != b1["value"]:
        status = "GAP"
    elif s1["value"] == b1["value"]:
        status = "NO GAP"
    else:
        status = "INVALID"
    row["status"] = status
    RESULTS.append(row)
    print(f"LAYER1-RESULT[native-{name}]: {status}: {json.dumps(row)}", flush=True)


for n in sys.argv[1:] or os.environ.get("CASES", "").split() or ["env", "envdecl", "weakc", "weakleanc"]:
    case(n)
(ROOT / "results.json").write_text(json.dumps(RESULTS, indent=2))
print("LAYER1-SUMMARY:", json.dumps([(r["name"], r["status"]) for r in RESULTS]), flush=True)
raise SystemExit(0 if RESULTS and all(r["status"] in ("NO GAP", "NOT HANDED") for r in RESULTS) else 1)
