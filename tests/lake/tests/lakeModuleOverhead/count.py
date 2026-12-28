#!/usr/bin/env python3
"""Lake's work per module job beyond the work the build shares between its modules, counted, not timed.

`python3 count.py LAKE`: packages of N = 3 and N = 30 modules that each import only Lean, each with its own Lake cache
and store. Per N: a fresh build, where every module's decision finds no entry and every compile's self-check reads the
closure's records, then a build after the build directory is removed, where every decision keeps and no `lean` runs.
Each build's bytes read and read calls are those `/proc/self/io` adds for the build, and its CPU time is the user and
system time of the processes it waited for (`RUSAGE_CHILDREN`): the `lake` process and every process it waited for, the
`lean` compiles included, so a slow disk changes none of them. Every build runs two module jobs at once
(`LEAN_NUM_THREADS=2`, `Lake.buildSlotCount`): the modules that start before the build's memo holds the closure each
read it, so with as many slots as modules the first wave would grow with N and count as per-module work. The marginal
work of one module is (work at 30 - work at 3) / 27. Rows:

- bytes, fresh and keep: under half the bytes of the toolchain's contribution records (`.qcontrib`). One walk of the
  closure of `Lean` that reads its records reads nearly all of them, so a module job that reads the closure's records
  again fails; the build reads and hashes them once (`Lake.Usage.Memo.loadContrib`).
- CPU, keep: under 1 s. A keep runs no compile, so this is Lake's own work per decision; a decision that builds the
  closure's index again (3.2 million items for `Lean`'s closure) takes seconds (`Lake.Usage.Memo.indexClosure`).

The fresh build's CPU per module and that of one plain `lean` compile of such a module are printed beside them.
"""
import os
import resource
import subprocess
import sys
import time

LAKE = sys.argv[1]
SIZES = (3, 30)
KEEP_CPU_BOUND = 1.0


def io():
    d = {}
    with open("/proc/self/io") as f:
        for line in f:
            k, v = line.split(":")
            d[k] = int(v)
    return d


def cpu():
    r = resource.getrusage(resource.RUSAGE_CHILDREN)
    return r.ru_utime + r.ru_stime


def run(args, cwd, env, label):
    a = io()
    c = cpu()
    t = time.monotonic()
    r = subprocess.run(args, cwd=cwd, env=env, capture_output=True, text=True)
    t = time.monotonic() - t
    c = cpu() - c
    b = io()
    if r.returncode != 0:
        print(f"{label}: {args[0]} failed ({r.returncode})\n{r.stdout[-4000:]}\n{r.stderr[-4000:]}")
        sys.exit(1)
    return {"bytes": b["rchar"] - a["rchar"], "reads": b["syscr"] - a["syscr"], "s": t, "cpu": c}


def lake_build(pkg, cache, label):
    # Two jobs at once at both sizes: the same first wave (see above), and within a test Job's memory
    env = dict(os.environ, LAKE_CACHE_DIR=cache, LEAN_NUM_THREADS="2")
    env.pop("LAKE_USAGE_DECISIONS", None)
    return run([LAKE, "build"], pkg, env, label)


def package(n):
    pkg = os.path.abspath(f"work/p{n}")
    os.makedirs(os.path.join(pkg, "P"), exist_ok=True)
    with open(os.path.join(pkg, "lakefile.toml"), "w") as f:
        f.write('name = "p"\ndefaultTargets = ["P"]\n[[lean_lib]]\nname = "P"\nglobs = ["P.+"]\n')
    for i in range(1, n + 1):
        with open(os.path.join(pkg, "P", f"M{i}.lean"), "w") as f:
            f.write(f"import Lean\ndef x{i} := {i}\n")
    return pkg


def main():
    prefix = subprocess.run(["lean", "--print-prefix"], capture_output=True, text=True, check=True).stdout.strip()
    records = 0
    count = 0
    for root, _, files in os.walk(os.path.join(prefix, "lib", "lean")):
        for f in files:
            if f.endswith(".qcontrib"):
                records += os.path.getsize(os.path.join(root, f))
                count += 1
    if count == 0:
        print(f"UNKNOWN: the toolchain at {prefix} has no .qcontrib, so the bound is not defined")
        return 1
    bound = records // 2
    print(f"toolchain records: {count} files, {records} bytes; bytes bound per module: {bound}; "
          f"keep CPU bound per module: {KEEP_CPU_BOUND} s")
    work = {}
    for n in SIZES:
        pkg = package(n)
        cache = os.path.abspath(f"work/cache{n}")
        fresh = lake_build(pkg, cache, f"N={n} fresh")
        subprocess.run(["rm", "-rf", os.path.join(pkg, ".lake", "build")], check=True)
        keep = lake_build(pkg, cache, f"N={n} keep")
        work[n] = {"fresh": fresh, "keep": keep}
        for k, w in work[n].items():
            print(f"N={n} {k}: {w['bytes']} bytes, {w['reads']} read calls, {w['cpu']:.1f} s CPU, {w['s']:.1f} s")
    plain = run(["lean", "P/M1.lean", "-o", os.path.abspath("work/plain.olean")], package(SIZES[0]),
                dict(os.environ), "plain lean")
    small, big = SIZES
    bad = False
    for k in ("fresh", "keep"):
        marginal = (work[big][k]["bytes"] - work[small][k]["bytes"]) // (big - small)
        calls = (work[big][k]["reads"] - work[small][k]["reads"]) // (big - small)
        secs = (work[big][k]["s"] - work[small][k]["s"]) / (big - small)
        cpus = (work[big][k]["cpu"] - work[small][k]["cpu"]) / (big - small)
        ok = marginal < bound
        bad = bad or not ok
        print(f"{k}: one more module reads {marginal} bytes in {calls} read calls, {'under' if ok else 'NOT under'} "
              f"the bound {bound}; it takes {cpus:.2f} s of CPU ({secs:.2f} s of wall time)")
        if k == "keep":
            ok = cpus < KEEP_CPU_BOUND
            bad = bad or not ok
            print(f"keep: {cpus:.2f} s of CPU per module, {'under' if ok else 'NOT under'} {KEEP_CPU_BOUND} s")
    print(f"one plain lean compile of such a module: {plain['cpu']:.2f} s of CPU, {plain['bytes']} bytes read")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
