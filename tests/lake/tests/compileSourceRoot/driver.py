#!/usr/bin/env python3
"""LINUX-2693: deriving a package root from getFileName must retain `.`.

Removing the leading `./` from Lake's compiler argument makes the second parent
of T/Root.lean empty; the compile then tries /data.txt instead of ./data.txt.
Exercise root and dependency packages, and local and service builds. Independent
local builds also compare keys and output bytes.
"""
import json
import os
from pathlib import Path
import shlex
import subprocess
import sys
import tempfile

ROOT = Path(tempfile.mkdtemp(prefix="work-", dir=Path.cwd()))
LAKE = shlex.split(os.environ.get("LAKE", "lake"))
ENV = os.environ.copy()
for name in ("LAKE_REMOTE_EXEC", "LAKE_REMOTE_CACHE", "LAKE_LEAN_ENV"):
    ENV.pop(name, None)
ENV.update(LAKE_ARTIFACT_CACHE="false", LAKE_RESTORE_ARTIFACTS="false", LAKE_CACHE_DIR="")
SOURCE = '''import Lean
/-! LINUX-2693: a module reads a declared input below its file-name-derived package root. -/
open Lean Elab Command
#eval show CommandElabM Unit from do
  let file := System.FilePath.mk (← getFileName)
  let root := (file.parent.getD "").parent.getD ""
  let value ← IO.FS.readFile s!"{root}/data.txt"
  logInfo m!"SOURCE-ROOT: {value.trimAscii}"
  logInfo m!"SOURCE-FILE: {file}"
  logInfo m!"SOURCE-ABSOLUTE: {file.isAbsolute}"
def value : Nat := 1
'''


def package(path, name, lib):
    (path / lib).mkdir(parents=True)
    (path / "lakefile.toml").write_text(f'''name = "{name}"
[[input_file]]
name = "data"
path = "data.txt"
text = true
[[lean_lib]]
name = "{lib}"
needs = ["data"]
''')
    (path / "data.txt").write_text(f"{name}\n")
    (path / lib / "Root.lean").write_text(SOURCE)


def workspace(path):
    package(path, "rootpkg", "T")
    package(path / "dep", "deppkg", "D")
    with (path / "lakefile.toml").open("a") as f:
        f.write('\n[[require]]\nname = "deppkg"\npath = "dep"\n')


def build(path, way, label):
    env = dict(ENV)
    if way == "service":
        fixture = Path(__file__).resolve().parents[1] / "remoteExec/fake_reclient.py"
        env.update(json.loads(subprocess.check_output([sys.executable, str(fixture), str(ROOT)], text=True)))
        env.update(LAKE_REMOTE_EXEC="grpc://fake:1",
                   LAKE_REMOTE_EXEC_SYSROOT=subprocess.check_output(["lean", "--print-prefix"], text=True).strip(),
                   FAKE_CAS=str(ROOT / label / "cas"), FAKE_LOG=str(ROOT / label / "fake.log"),
                   LAKE_CACHE_DIR=str(ROOT / label / "cache"))
    r = subprocess.run(LAKE + ["build", "-v", "+T.Root", "+D.Root"], cwd=path, env=env,
                       stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    (ROOT / f"{label}.log").write_text(r.stdout)
    print(r.stdout, end="", flush=True)
    ok = r.returncode == 0 and all(f"SOURCE-ROOT: {v}" in r.stdout for v in ("rootpkg", "deppkg"))
    relative = r.stdout.count("SOURCE-ABSOLUTE: false") == 2
    print(f"LAYER1-ABSOLUTE[{label}]: {'PASS' if relative else 'FAIL'} (false for root and dependency)", flush=True)
    ok = ok and relative
    if way == "service":
        log = ROOT / label / "fake.log"
        runs = [e["params"] for e in map(json.loads, log.read_text().splitlines()) if e.get("method") == "run"] if log.exists() else []
        argv = all(any(p.get("target") == n and spelling in p["argv"] for p in runs)
                   for n, spelling in (("T.Root", "./T/Root.lean"), ("D.Root", "./D/Root.lean")))
    else:
        # a command's line is `trace: DIR> ...`; Lake's other trace lines are prose, which may hold an apostrophe
        commands = [shlex.split(line) for line in r.stdout.splitlines() if line.startswith("trace: ") and "> " in line]
        argv = all(any(spelling in args and any(Path(a).name == "lean" for a in args) for args in commands)
                   for spelling in ("./T/Root.lean", "./D/Root.lean"))
    print(f"LAYER1-ARGV[{label}]: {'PASS' if argv else 'FAIL'} (./T/Root.lean, ./D/Root.lean)", flush=True)
    ok = ok and argv
    print(f"LAYER1-RESULT[{label}]: {'PASS' if ok else 'FAIL'}", flush=True)
    return ok


results = []
for way in ("local", "service"):
    label = way
    a = ROOT / label / "a"
    workspace(a)
    ok = build(a, way, label)
    results.append(ok)
    if way != "local" or not ok:
        continue
    # a second workspace at another depth, with its own usage store (`LAKE_CACHE_DIR` empty), compiles the same files
    b = ROOT / label / "deeper" / "b"
    workspace(b)
    ok = build(b, way, label + "-copy")
    results.append(ok)
    if not ok:
        continue
    for rel in (Path(".lake/build/lib/lean/T/Root"), Path("dep/.lake/build/lib/lean/D/Root")):
        ta, tb = (json.loads((p / rel.with_suffix(".trace")).read_text()) for p in (a, b))
        for key in ("depHash", "localHash"):
            assert ta.get(key) and ta[key] == tb.get(key), (label, rel, key, ta, tb)
            print(f"LAYER1-KEY[{label}/{rel}/{key}]: {ta[key]} == {tb[key]}", flush=True)
        for ext in (".olean", ".ilean"):
            assert (a / rel.with_suffix(ext)).read_bytes() == (b / rel.with_suffix(ext)).read_bytes(), (label, rel, ext)
    print(f"LAYER1-LOCATION[{label}]: identical keys, .olean and .ilean at {a} and {b}", flush=True)
print(f"LAYER1-SUMMARY: compileSourceRoot {sum(results)}/{len(results)} passed", flush=True)
raise SystemExit(0 if results and all(results) else 1)
