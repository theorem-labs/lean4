#!/usr/bin/env python3
"""N concurrent `lake build`s in ONE checkout: a harness with pluggable assertions.

Runs standalone against any `lake` binary (python3, standard library only); `--help` lists the
options. Report schema: `mboc-report/1` (see `main`).

Generated project (package `mboc`, lib `Proj`): `Core` (shared, imported by every target), `Mid`
(shared, imports Core), `Barrier` (shared, imports Mid; its `#eval` holds `lean` while
`$MBOC_BARRIER_DIR` is set: writes `reached.<pid>` there and waits for `release` to exist), and
`Leaf<i>` for i < N (imports Barrier and Core). Build i runs `lake build -v --no-ansi Proj.Leaf<i>`;
all N start together in one checkout with one `LAKE_CACHE_DIR`.

Barrier protocol: the harness waits until a file matching `--barrier-glob` (default `reached.*`)
appears in `$MBOC_BARRIER_DIR` (any participant may write it: the Barrier module, a remote-exec
shim, a recorder), runs the `at_barrier` hooks, applies the `--edits barrier` edits (Core 1 -> 2,
Barrier 10 -> 11, every Leaf + 100; temp file + rename), starts `--late-builds`, then creates
`release`. Source state bits: bit 0 Core, bit 1 Barrier, bit 2 every Leaf. The oracle is a clean
solo build of each candidate state (all 8 with edits, state 0 without; plus state 1 as the decoy
the (d) mutations use).

Plugins: every `assertions/*.py` beside this file and each `--plugin FILE` defines `register(reg)`,
which calls `reg.add(name, letter, doc, check, applies=None, mutation=reg.Mutation(name, fault,
configure=None, plant=None))` (or `mutations=[...]` for several) and/or `reg.hook(when, fn)` with
when in before_builds, at_barrier, after_builds. `check(ctx)` returns `reg.Outcome(status, detail, evidence)`, status in pass, fail,
skip, info, error; an exception is reported as error, never pass. `configure(cfg) -> cfg` runs
before the builds; `plant(ctx)` after them, before the checks. `--self-test` runs one control run,
then one run per mutation; a mutation is caught only if its own assertion reports fail and
its plant did not raise. See
`RunContext` for what a check can read. Env files (`--env-file`, `--ref-env-file`): `KEY=VALUE`,
`KEY=`, `-KEY`, `#` comments; values may use {build}, {run_dir}, {ws}, {cache}, {work_dir}, expanded
per build (e.g. one `LAKE_REMOTE_EXEC_LOG` or `LAKE_USAGE_DECISIONS` file per build).
"""

from __future__ import annotations

import argparse
import concurrent.futures
import contextlib
import copy
import dataclasses
import datetime
import glob
import hashlib
import importlib.util
import json
import os
import re
import runpy
import shutil
import statistics
import subprocess
import sys
import tempfile
import time
import traceback
from pathlib import Path
from typing import Any, Callable, Optional

SCHEMA = "mboc-report/1"
PKG = "mboc"
LIB = "Proj"
SHARED = ["Core", "Mid", "Barrier"]
# What the barrier edits, in state-bit order: bit 0 = Core (shared, done), bit 1 = Barrier (shared,
# in flight), bit 2 = every Leaf<i> (per-target, pending). A module's input hash depends only on its
# own source and its imports, and no leaf imports another, so one bit covers every leaf.
EDITED = ["Core", "Barrier", "Leaf"]
SOURCE_CHANGED = "source file was modified during the build"
STATUSES = ("pass", "fail", "skip", "info", "error")


def now() -> str:
    return datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%S.%fZ")


def sha256_bytes(b: bytes) -> str:
    return hashlib.sha256(b).hexdigest()


def sha256_file(p: str) -> str:
    with open(p, "rb") as f:
        return sha256_bytes(f.read())


# ---------------------------------------------------------------------------------------------
# Generated project


def all_modules(n: int) -> list[str]:
    return SHARED + [f"Leaf{i}" for i in range(n)]


def state_bits(state: int) -> dict[str, bool]:
    return {m: bool(state >> k & 1) for k, m in enumerate(EDITED)}


def module_source(mod: str, state: int) -> str:
    """The source of `mod` in source state `state` (bit k set = EDITED[k] carries its edit)."""
    new = state_bits(state)
    if mod == "Core":
        v = 2 if new["Core"] else 1
        return (f"/-! Shared by every target. Edited at the barrier (value 1 -> 2). -/\n"
                f"def Core.v : Nat := {v}\n"
                f"def Core.f (n : Nat) : Nat := n * 3 + Core.v\n")
    if mod == "Mid":
        return f"import {LIB}.Core\n/-! Shared second layer. -/\ndef Mid.v : Nat := Core.f 7\n"
    if mod == "Barrier":
        w = 11 if new["Barrier"] else 10
        return (f"import {LIB}.Mid\n"
                "/-!\nShared. While `MBOC_BARRIER_DIR` is set and non-empty, elaborating this file writes\n"
                "`$MBOC_BARRIER_DIR/reached.<pid>` and then waits until `$MBOC_BARRIER_DIR/release` exists,\n"
                "so the harness can act while `lean` is mid-flight. Unset, it does nothing, so the outputs\n"
                "are the same bytes either way. Edited at the barrier (value 10 -> 11).\n-/\n"
                "#eval show IO Unit from do\n"
                "  if let some dir := (← IO.getEnv \"MBOC_BARRIER_DIR\") then\n"
                "    if !dir.isEmpty then\n"
                "      let d := System.FilePath.mk dir\n"
                "      IO.FS.writeFile (d / s!\"reached.{← IO.Process.getPID}\") \"\"\n"
                "      repeat\n"
                "        if (← (d / \"release\").pathExists) then break\n"
                "        IO.sleep 10\n"
                f"def Barrier.w : Nat := {w}\n"
                "def Barrier.v : Nat := Mid.v + Barrier.w\n")
    m = re.fullmatch(r"Leaf(\d+)", mod)
    if m:
        i = int(m.group(1))
        extra = " + 100" if new["Leaf"] else ""
        return (f"import {LIB}.Barrier\nimport {LIB}.Core\n"
                f"/-! Per-target leaf {i}. Edited at the barrier (+ 100). -/\n"
                f"def Leaf{i}.v : Nat := Barrier.v + Core.v + {i}{extra}\n"
                f"theorem Leaf{i}.v_eq : Leaf{i}.v = Barrier.v + Core.v + {i}{extra} := rfl\n")
    raise ValueError(mod)


def write_project(ws: str, n: int, state: int) -> None:
    os.makedirs(os.path.join(ws, LIB), exist_ok=True)
    with open(os.path.join(ws, "lakefile.toml"), "w") as f:
        f.write(f'name = "{PKG}"\n\n[[lean_lib]]\nname = "{LIB}"\n')
    for mod in all_modules(n):
        with open(os.path.join(ws, LIB, mod + ".lean"), "w") as f:
            f.write(module_source(mod, state))


def replace_file(path: str, data: bytes) -> None:
    """Write `data` to a temporary file beside `path` and rename it over `path`."""
    fd, tmp = tempfile.mkstemp(dir=os.path.dirname(path), prefix=".mboc-edit.")
    with os.fdopen(fd, "wb") as f:
        f.write(data)
    os.chmod(tmp, 0o644)
    os.replace(tmp, path)


# ---------------------------------------------------------------------------------------------
# Environment


def parse_env_file(path: Optional[str]) -> dict[str, Optional[str]]:
    """KEY=VALUE sets, KEY= sets empty, -KEY unsets, # comments. Values may use {build},
    {run_dir}, {ws}, {cache}, {work_dir} (expanded per build)."""
    out: dict[str, Optional[str]] = {}
    if not path:
        return out
    with open(path) as f:
        for ln, raw in enumerate(f, 1):
            line = raw.strip()
            if not line or line.startswith("#"):
                continue
            if line.startswith("export "):
                line = line[len("export "):].strip()
            if line.startswith("-"):
                out[line[1:].strip()] = None
                continue
            if "=" not in line:
                raise SystemExit(f"{path}:{ln}: expected KEY=VALUE, KEY= or -KEY: {raw.rstrip()}")
            k, v = line.split("=", 1)
            v = v.strip()
            if len(v) >= 2 and v[0] == v[-1] and v[0] in "\"'":
                v = v[1:-1]
            out[k.strip()] = v
    return out


SCRUB = ["LAKE_NO_BUILD_LOCK", "LAKE_ARTIFACT_CACHE", "LAKE_CACHE_DIR", "LEAN_SYSROOT", "LEAN",
         "LAKE_OVERRIDE_LEAN", "LEAN_PATH", "LEAN_SRC_PATH", "LAKE_HOME", "MBOC_BARRIER_DIR",
         "MBOC_COMPILE_LOG", "MBOC_BUILD", "ELAN_TOOLCHAIN"]


def expand(v: str, subst: dict[str, str]) -> str:
    for k, s in subst.items():
        v = v.replace("{" + k + "}", s)
    return v


def apply_overrides(env: dict[str, str], over: dict[str, Optional[str]], subst: dict[str, str]) -> None:
    for k, v in over.items():
        if v is None:
            env.pop(k, None)
        else:
            env[k] = expand(v, subst)


# ---------------------------------------------------------------------------------------------
# Plugin registry


@dataclasses.dataclass
class Outcome:
    status: str
    detail: str
    evidence: dict = dataclasses.field(default_factory=dict)

    def __post_init__(self) -> None:
        if self.status not in STATUSES:
            raise ValueError(f"status {self.status!r} not in {STATUSES}")


@dataclasses.dataclass
class Mutation:
    name: str
    fault: str
    configure: Optional[Callable[["Config"], "Config"]] = None
    plant: Optional[Callable[["RunContext"], None]] = None
    # Runs right after the first cohort (concurrent + late builds) exits, before the snapshot
    # and before any --after-builds build.
    plant_first: Optional[Callable[["RunContext"], None]] = None


@dataclasses.dataclass
class Assertion:
    name: str
    letter: str
    doc: str
    check: Callable[["RunContext"], Outcome]
    applies: Callable[["Config"], bool]
    mutations: list
    source: str


class Registry:
    Outcome = Outcome
    Mutation = Mutation

    def __init__(self) -> None:
        self.items: dict[str, Assertion] = {}
        self.hooks: dict[str, list] = {}
        self._source = "harness.py"

    def add(self, name: str, letter: str, doc: str, check: Callable, applies: Optional[Callable] = None,
            mutation: Optional[Mutation] = None, mutations: Optional[list] = None) -> None:
        if name in self.items:
            raise SystemExit(f"assertion {name!r} registered twice ({self.items[name].source}, {self._source})")
        muts = ([mutation] if mutation else []) + list(mutations or [])
        self.items[name] = Assertion(name, letter, doc, check, applies or (lambda cfg: True), muts, self._source)

    HOOKS = ("before_builds", "at_barrier", "after_builds")

    def hook(self, when: str, fn: Callable[["RunContext"], None]) -> None:
        """Run `fn(ctx)` at `when`: before_builds (project written, nothing started), at_barrier
        (a participant is held, before the harness's own edits and the release), after_builds
        (every build exited, before mutations are planted and checks run)."""
        if when not in self.HOOKS:
            raise SystemExit(f"hook {when!r} not in {self.HOOKS}")
        self.hooks.setdefault(when, []).append(fn)

    def run_hooks(self, when: str, ctx: "RunContext") -> None:
        for fn in self.hooks.get(when, []):
            fn(ctx)

    def load_plugin(self, path: str) -> None:
        spec = importlib.util.spec_from_file_location(f"mboc_plugin_{len(self.items)}", path)
        if spec is None or spec.loader is None:
            raise SystemExit(f"cannot load plugin {path}")
        mod = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(mod)
        if not hasattr(mod, "register"):
            raise SystemExit(f"plugin {path} defines no register(reg)")
        self._source = path
        try:
            mod.register(self)
        finally:
            self._source = "harness.py"


# ---------------------------------------------------------------------------------------------
# Configuration


@dataclasses.dataclass
class Config:
    lake: str
    builds: int
    edits: str
    runs: int
    lock: str
    cache: str
    env_file: Optional[str]
    env: dict
    ref_env_file: Optional[str]
    ref_env: dict
    count_by: str
    allow_source_changed: bool
    lake_args: list
    timeout: float
    work_dir: str
    sysroot: str
    fake_sysroot: Optional[str]
    assertions: list
    mutation: Optional[str] = None
    bad_target: Optional[int] = None  # build index whose target is replaced by a missing module
    after_builds: int = 0
    late_builds: int = 0
    barrier_glob: str = "reached.*"
    lean_configuration: bool = False

    def states(self) -> list[int]:
        """The source states a result may legitimately bind."""
        return list(range(1 << len(EDITED))) if self.edits == "barrier" else [0]


# ---------------------------------------------------------------------------------------------
# Lake invocations


def lean_sysroot(lake: str, override: Optional[str]) -> str:
    if override:
        return os.path.abspath(override)
    d = os.path.dirname(os.path.realpath(lake))
    if os.path.exists(os.path.join(d, "lean")):
        return os.path.dirname(d)
    lake_dir = os.path.dirname(os.path.abspath(lake))
    if os.path.exists(os.path.join(lake_dir, "lean")):
        return os.path.dirname(lake_dir)
    out = subprocess.run(["lean", "--print-prefix"], capture_output=True, text=True, check=True)
    return out.stdout.strip()


WRAPPER = """#!/bin/sh
# Counts real `lean` compiles for the manyBuildsOneCheckout harness, then runs the real lean.
if [ -n "$MBOC_COMPILE_LOG" ]; then
  src=
  for a in "$@"; do case "$a" in *.lean) src="$a"; break;; esac; done
  if [ -n "$src" ]; then
    printf '%s %s %s %s\\n' "${MBOC_BUILD:--}" "$$" "$(date -u +%Y-%m-%dT%H:%M:%S.%NZ)" "$src" >> "$MBOC_COMPILE_LOG"
  fi
fi
exec '@REAL@' "$@"
"""


def make_fake_sysroot(real: str, dest: str) -> str:
    os.makedirs(os.path.join(dest, "bin"))
    for e in os.listdir(real):
        if e != "bin":
            os.symlink(os.path.join(real, e), os.path.join(dest, e))
    for e in os.listdir(os.path.join(real, "bin")):
        if e != "lean":
            os.symlink(os.path.join(real, "bin", e), os.path.join(dest, "bin", e))
    w = os.path.join(dest, "bin", "lean")
    with open(w, "w") as f:
        f.write(WRAPPER.replace("@REAL@", os.path.join(real, "bin", "lean")))
    os.chmod(w, 0o755)
    return dest


def base_env(cfg: Config, ws: str, cache: str, compile_log: Optional[str], lock: str, cache_on: str) -> dict:
    env = {k: v for k, v in os.environ.items() if k not in SCRUB}
    env["LAKE_ARTIFACT_CACHE"] = "true" if cache_on == "on" else "false"
    env["LAKE_CACHE_DIR"] = cache
    if lock == "off":
        env["LAKE_NO_BUILD_LOCK"] = "1"
    if cfg.fake_sysroot:
        env["LAKE_OVERRIDE_LEAN"] = "true"
        env["LEAN_SYSROOT"] = cfg.fake_sysroot
        if compile_log:
            env["MBOC_COMPILE_LOG"] = compile_log
    return env


def lake_cmd(cfg: Config, targets: list[str]) -> list[str]:
    return [cfg.lake, "build", "-v", "--no-ansi", *cfg.lake_args, *targets]


def resolve(cfg: Config, ws: str, env: dict) -> None:
    r = subprocess.run([cfg.lake, "resolve-deps"], cwd=ws, env=env, capture_output=True, text=True,
                       timeout=cfg.timeout)
    if r.returncode != 0:
        raise RuntimeError(f"lake resolve-deps failed in {ws}: {r.stdout}{r.stderr}")


# ---------------------------------------------------------------------------------------------
# Reading a checkout


def module_paths(ws: str, mod: str) -> list[str]:
    """The build files Lake wrote for `mod`. Every file is in scope, unknown suffixes included,
    except `<mod>.trace.lock`: the per-module lock is synchronization state, not an output."""
    out = []
    for sub in ("lib/lean", "ir"):
        d = os.path.join(ws, ".lake", "build", sub, LIB)
        out += [p for p in glob.glob(os.path.join(glob.escape(d), glob.escape(mod) + ".*"))
                if not p.endswith(".trace.lock")]
    return sorted(out)


def suffix_of(ws: str, path: str) -> str:
    return os.path.relpath(path, os.path.join(ws, ".lake", "build"))


def normalize(data: bytes, roots: list[tuple[str, str]]) -> bytes:
    for path, token in sorted(roots, key=lambda r: -len(r[0])):
        data = data.replace(path.encode(), token.encode())
    return data


class _RefusedTrace(ValueError):
    pass


def _no_duplicates(pairs: list) -> dict:
    d = {}
    for k, v in pairs:
        if k in d:
            raise _RefusedTrace(f"duplicate key {k!r}")
        d[k] = v
    return d


def _refuse(token: str):
    raise _RefusedTrace(f"non-integer number {token!r}")


def canonical_trace(data: bytes) -> Optional[bytes]:
    """A `.trace` file's JSON with Lake's pretty-printing whitespace removed, or None if it is not
    valid UTF-8 JSON, repeats a key, or holds a float, NaN or infinity (traces hold none). Every
    key, string, array element and number is kept, in its order: line wrapping depends on path
    lengths, so two clean traces of the same bytes can differ only in whitespace."""
    try:
        obj = json.loads(data.decode("utf-8"), object_pairs_hook=_no_duplicates,
                         parse_float=_refuse, parse_constant=_refuse)
        return json.dumps(obj, ensure_ascii=False, separators=(",", ":"), allow_nan=False).encode("utf-8")
    except (UnicodeDecodeError, json.JSONDecodeError, _RefusedTrace, ValueError):
        return None


def file_class(suffix: str) -> str:
    if suffix.endswith(".trace"):
        return "trace"
    if suffix.endswith(".setup.json"):
        return "setup"
    if suffix.endswith(".hash"):
        return "hash"
    return "artifact"


class Checkout:
    """A workspace + its cache, read with paths normalized to tokens."""

    def __init__(self, ws: str, cache: str, aliases: tuple = ()):
        self.ws, self.cache = ws, cache
        self.roots = [(ws, "@WS@"), (os.path.realpath(ws), "@WS@"), (cache, "@CACHE@"),
                      (os.path.realpath(cache), "@CACHE@")]
        for path, token in aliases:  # a snapshot's files still name the paths they were built at
            self.roots += [(path, token), (os.path.realpath(path), token)]

    def norm_sha256(self, path: str) -> str:
        with open(path, "rb") as f:
            data = normalize(f.read(), self.roots)
        if path.endswith(".trace"):
            # Lake's compile log includes the private staging directory used for the outputs.
            data = re.sub(
                rb"(@WS@/\.lake/build/(?:lib/|(?:lib/lean|ir)/[^ \t\r\n\"\\]*?))"
                rb"\.lake-output\.[0-9]+\.[0-9]+\.[0-9a-f]+\.tmp/",
                rb"\1.lake-output.@TMP@/",
                data,
            )
            canon = canonical_trace(data)
            if canon is None:
                # Refused: unique per path, so it never equals the other side and the file fails.
                return f"refused-trace:{path}"
            return sha256_bytes(canon)
        return sha256_bytes(data)

    def files(self, mod: str) -> dict[str, str]:
        return {suffix_of(self.ws, p): self.norm_sha256(p) for p in module_paths(self.ws, mod)}

    def trace_path(self, mod: str) -> str:
        return os.path.join(self.ws, ".lake", "build", "lib", "lean", LIB, mod + ".trace")

    def read_trace(self, mod: str) -> Optional[dict]:
        try:
            with open(self.trace_path(mod)) as f:
                return json.load(f)
        except (FileNotFoundError, json.JSONDecodeError):
            return None

    def source_hash(self, mod: str, trace: Optional[dict] = None) -> Optional[str]:
        """The hash Lake recorded for the module's own source file, from the trace inputs."""
        trace = trace if trace is not None else self.read_trace(mod)
        if not trace:
            return None
        want = os.path.join(LIB, mod + ".lean")

        def walk(node: Any) -> Optional[str]:
            if isinstance(node, list):
                if len(node) == 2 and isinstance(node[0], str) and isinstance(node[1], str) \
                        and node[0].endswith(want):
                    return node[1]
                for x in node:
                    r = walk(x)
                    if r:
                        return r
            return None
        return walk(trace.get("inputs"))

    def cache_entries(self) -> dict[str, dict]:
        out = {}
        for p in glob.glob(os.path.join(glob.escape(self.cache), "outputs", PKG, "*.json")):
            h = os.path.basename(p)[:-len(".json")]
            try:
                with open(p) as f:
                    out[h] = json.load(f)
            except (OSError, json.JSONDecodeError) as e:
                out[h] = {"unreadable": str(e)}
        return out

    def artifact_path(self, name: str) -> str:
        return os.path.join(self.cache, "artifacts", name)

    def artifact_sha(self, name: str) -> Optional[str]:
        p = self.artifact_path(name)
        return sha256_file(p) if os.path.exists(p) else None


def output_names(outputs: Any) -> list[str]:
    """Artifact file names in a trace/cache `outputs` value ({"o": [...], "i": "...", ...})."""
    names: list[str] = []

    def walk(x: Any) -> None:
        if isinstance(x, str) and re.fullmatch(r"[0-9a-f]{16}(\.[A-Za-z0-9.]+)?", x):
            names.append(x)
        elif isinstance(x, list):
            for y in x:
                walk(y)
        elif isinstance(x, dict):
            for y in x.values():
                walk(y)
    walk(outputs)
    return sorted(names)


# ---------------------------------------------------------------------------------------------
# Oracle: clean solo builds of candidate source states


class Oracle:
    def __init__(self, cfg: Config):
        self.cfg = cfg
        self.refs: dict[tuple[int, str], dict] = {}
        self.dir = os.path.join(cfg.work_dir, "ref")

    def reference(self, state: int, cache_on: Optional[str] = None) -> dict:
        cache_on = cache_on or self.cfg.cache
        key = (state, cache_on)
        if key not in self.refs:
            self.refs[key] = self._build(state, cache_on)
        return self.refs[key]

    def prepare(self, states: list[int], cache_on: Optional[str] = None) -> None:
        cache_on = cache_on or self.cfg.cache
        todo = [s for s in states if (s, cache_on) not in self.refs]
        with concurrent.futures.ThreadPoolExecutor(max_workers=max(1, min(8, len(todo)))) as ex:
            for s, r in zip(todo, ex.map(lambda s: self._build(s, cache_on), todo)):
                self.refs[(s, cache_on)] = r

    def _build(self, state: int, cache_on: str) -> dict:
        cfg = self.cfg
        d = os.path.join(self.dir, f"s{state}-cache{cache_on}")
        ws, cache = os.path.join(d, "ws"), os.path.join(d, "cache")
        os.makedirs(d)
        write_project(ws, cfg.builds, state)
        env = base_env(cfg, ws, cache, os.path.join(d, "compiles.log"), "on", cache_on)
        apply_overrides(env, cfg.ref_env, {"build": "ref", "run_dir": d, "ws": ws, "cache": cache,
                                           "work_dir": cfg.work_dir})
        resolve(cfg, ws, env)
        mods = all_modules(cfg.builds)
        t0 = time.monotonic()
        with open(os.path.join(d, "build.log"), "w") as log:
            r = subprocess.run(lake_cmd(cfg, [f"{LIB}.{m}" for m in mods if m.startswith("Leaf")]),
                               cwd=ws, env=env, stdout=log, stderr=subprocess.STDOUT, timeout=cfg.timeout)
        if r.returncode != 0:
            raise RuntimeError(f"reference build of state {state} failed; see {d}/build.log")
        co = Checkout(ws, cache)
        modules = {}
        for m in mods:
            tr = co.read_trace(m)
            if tr is None:
                raise RuntimeError(f"reference state {state}: no trace for {m}")
            arts = {n: co.artifact_sha(n) for n in output_names(tr.get("outputs"))} if cache_on == "on" else {}
            modules[m] = {"depHash": tr.get("depHash"), "files": co.files(m), "outputs": tr.get("outputs"),
                          "artifacts": arts, "source_hash": co.source_hash(m, tr),
                          "trace_path": co.trace_path(m)}
        return {"state": state, "dir": d, "ws": ws, "cache": cache, "modules": modules,
                "wall_s": round(time.monotonic() - t0, 3), "cache_entries": co.cache_entries(),
                "checkout": co}

    def by_hash(self, states: list[int], cache_on: Optional[str] = None) -> dict[str, dict[str, dict]]:
        """module -> depHash -> entry (+ "states"). Raises if two states give one depHash different bytes."""
        cache_on = cache_on or self.cfg.cache
        self.prepare(states, cache_on)
        out: dict[str, dict[str, dict]] = {}
        for s in states:
            for m, e in self.reference(s, cache_on)["modules"].items():
                cur = out.setdefault(m, {}).get(e["depHash"])
                if cur is None:
                    out[m][e["depHash"]] = dict(e, states=[s])
                else:
                    if cur["files"] != e["files"] or cur["artifacts"] != e["artifacts"]:
                        raise RuntimeError(f"oracle not deterministic: {m} depHash {e['depHash']} differs "
                                           f"between states {cur['states']} and {s}")
                    cur["states"].append(s)
        return out


# ---------------------------------------------------------------------------------------------
# One run


class RunContext:
    """What an assertion sees: cfg, index, run_dir, ws, cache_dir, barrier_dir, builds (index, phase,
    target, exit, wall_s, log), barrier, compiles, envs, graph, notes; and the helpers below."""

    def __init__(self, cfg: Config, index: int, run_dir: str, oracle: Oracle):
        self.cfg, self.index, self.run_dir, self.oracle_ = cfg, index, run_dir, oracle
        self.ws = os.path.join(run_dir, "ws")
        self.cache_dir = os.path.join(run_dir, "cache")
        self.barrier_dir = os.path.join(run_dir, "barrier")
        self.compile_log = os.path.join(run_dir, "compiles.log")
        self.checkout = Checkout(self.ws, self.cache_dir)
        self.builds: list[dict] = []
        self.barrier: dict = {"reached": False}
        self.compiles: dict = {}
        self.envs: list[dict] = []
        self.graph = graph(cfg)
        self.notes: list[str] = []
        self.first: Optional[dict] = None  # first-cohort snapshot, taken only when --after-builds > 0

    # helpers for assertions
    def oracle(self, states: Optional[list[int]] = None) -> dict[str, dict[str, dict]]:
        return self.oracle_.by_hash(states if states is not None else self.cfg.states())

    def reference(self, state: int) -> dict:
        return self.oracle_.reference(state)

    def module_files(self, mod: str) -> dict[str, str]:
        return self.checkout.files(mod)

    def norm_sha256(self, path: str) -> str:
        return self.checkout.norm_sha256(path)

    def read_trace(self, mod: str) -> Optional[dict]:
        return self.checkout.read_trace(mod)

    def cache_entries(self) -> dict[str, dict]:
        return self.checkout.cache_entries()

    def log(self, i: int) -> str:
        with open(self.builds[i]["log"], errors="replace") as f:
            return f.read()

    def env_for(self, i: int) -> dict:
        return self.envs[i]


def edited_files(n: int) -> list[str]:
    return ["Core", "Barrier"] + [f"Leaf{i}" for i in range(n)]


def graph(cfg: Config) -> dict:
    return {"package": PKG, "shared": [f"{LIB}.{m}" for m in SHARED],
            "targets": [f"{LIB}.Leaf{i}" for i in range(cfg.builds)],
            "edited": [f"{LIB}/{m}.lean" for m in edited_files(cfg.builds)],
            "modules": [f"{LIB}.{m}" for m in all_modules(cfg.builds)]}


def run_once(cfg: Config, index: int, oracle: Oracle, reg: Registry, mutation: Optional[Mutation]) -> dict:
    run_dir = os.path.join(cfg.work_dir, f"run{index}" + (f"-{cfg.mutation}" if cfg.mutation else ""))
    os.makedirs(run_dir)
    ctx = RunContext(cfg, index, run_dir, oracle)
    os.makedirs(ctx.barrier_dir)
    write_project(ctx.ws, cfg.builds, 0)
    env0 = base_env(cfg, ctx.ws, ctx.cache_dir, ctx.compile_log, cfg.lock, cfg.cache)
    configuration = None
    procs = []
    with contextlib.ExitStack() as configuration_guard:
        if cfg.lean_configuration:
            fixture = runpy.run_path(str(Path(__file__).with_name("configuration_lock.py")))
            workspace = Path(ctx.ws)
            (workspace / "lakefile.toml").unlink()
            fixture["write_config"](workspace, "previous", PKG, LIB)
            resolve(cfg, ctx.ws, env0)
            trace = fixture["trace_path"](workspace)
            configuration = {"before": json.loads(trace.read_text())}
            fixture["write_config"](workspace, "selected", PKG, LIB)
            configuration_guard.enter_context(fixture["hold_trace"](trace))
        else:
            resolve(cfg, ctx.ws, env0)
        reg.run_hooks("before_builds", ctx)
        for i in range(cfg.builds):
            env = base_env(cfg, ctx.ws, ctx.cache_dir, ctx.compile_log, cfg.lock, cfg.cache)
            env["MBOC_BARRIER_DIR"] = ctx.barrier_dir
            env["MBOC_BUILD"] = str(i)
            apply_overrides(env, cfg.env, {"build": str(i), "run_dir": run_dir, "ws": ctx.ws,
                                           "cache": ctx.cache_dir, "work_dir": cfg.work_dir})
            ctx.envs.append(env)
            target = f"{LIB}.Leaf{i}" if cfg.bad_target != i else f"{LIB}.NoSuchModule"
            logp = os.path.join(run_dir, f"build{i}.log")
            logf = open(logp, "w")
            t0 = time.monotonic()
            p = subprocess.Popen(lake_cmd(cfg, [target]), cwd=ctx.ws, env=env, stdout=logf, stderr=subprocess.STDOUT)
            procs.append((p, logf, t0))
            ctx.builds.append({"index": i, "phase": "concurrent", "target": target, "pid": p.pid, "exit": None,
                               "wall_s": None, "started_at": now(), "ended_at": None, "log": logp})
        if configuration is not None:
            try:
                waits, exits = fixture["wait_for_contention"](trace, [p for p, _, _ in procs])
            except RuntimeError:
                for p, logf, _ in procs:
                    if p.poll() is None:
                        p.kill()
                    p.wait()
                    logf.close()
                raise
            configuration.update(waits_before_release=waits, exits_before_release=exits)
    deadline = time.monotonic() + cfg.timeout
    try:
        # Barrier: wait for any participant to reach it (or every build to have exited).
        reached = []
        while time.monotonic() < deadline:
            reached = glob.glob(os.path.join(glob.escape(ctx.barrier_dir), cfg.barrier_glob))
            if reached or all(p.poll() is not None for p, _, _ in procs):
                break
            time.sleep(0.02)
        ctx.barrier.update(reached=bool(reached), reached_at=now() if reached else None,
                           reached_by=sorted(os.path.basename(r) for r in reached),
                           running_at_release=sum(p.poll() is None for p, _, _ in procs), edits=[])
        reg.run_hooks("at_barrier", ctx)
        if cfg.edits == "barrier" and reached:
            for m in edited_files(cfg.builds):
                path = os.path.join(ctx.ws, LIB, m + ".lean")
                old = open(path, "rb").read()
                new = module_source(m, (1 << len(EDITED)) - 1).encode()
                replace_file(path, new)
                ctx.barrier["edits"].append({"file": f"{LIB}/{m}.lean", "old_sha256": sha256_bytes(old),
                                             "new_sha256": sha256_bytes(new), "at": now()})
        # A late cohort: more builds started after the edits, while the first cohort is still held.
        for j in range(cfg.late_builds if reached else 0):
            i = len(ctx.builds)
            env = base_env(cfg, ctx.ws, ctx.cache_dir, ctx.compile_log, cfg.lock, cfg.cache)
            env["MBOC_BARRIER_DIR"] = ctx.barrier_dir
            env["MBOC_BUILD"] = str(i)
            apply_overrides(env, cfg.env, {"build": str(i), "run_dir": run_dir, "ws": ctx.ws,
                                           "cache": ctx.cache_dir, "work_dir": cfg.work_dir})
            ctx.envs.append(env)
            target = f"{LIB}.Leaf{j % cfg.builds}"
            logp = os.path.join(run_dir, f"build{i}.log")
            logf = open(logp, "w")
            t0 = time.monotonic()
            p = subprocess.Popen(lake_cmd(cfg, [target]), cwd=ctx.ws, env=env, stdout=logf, stderr=subprocess.STDOUT)
            procs.append((p, logf, t0))
            ctx.builds.append({"index": i, "phase": "late", "target": target, "pid": p.pid, "exit": None,
                               "wall_s": None, "started_at": now(), "ended_at": None, "log": logp})
    finally:
        open(os.path.join(ctx.barrier_dir, "release"), "w").close()
        ctx.barrier["released_at"] = now()
    for (p, logf, t0), b in zip(procs, ctx.builds):
        left = max(1.0, deadline - time.monotonic())
        try:
            b["exit"] = p.wait(timeout=left)
        except subprocess.TimeoutExpired:
            p.kill()  # exact pid we started
            b["exit"] = p.wait()
            b["timed_out"] = True
        b["wall_s"] = round(time.monotonic() - t0, 3)
        b["ended_at"] = now()
        logf.close()
    if configuration is not None:
        elaborations = (workspace / "config-elaborations").read_text().splitlines()
        after = json.loads(trace.read_text())
        configuration.update(elaborations=elaborations, after=after,
                             passed=len(configuration["waits_before_release"]) == cfg.builds and
                             elaborations == ["previous", "selected"] and configuration["before"] != after)
    plant_error = None
    if mutation and mutation.plant_first:
        try:
            mutation.plant_first(ctx)
            ctx.notes.append(f"planted after the first cohort: {mutation.fault}")
        except Exception as e:
            plant_error = f"{type(e).__name__}: {e}"
            ctx.notes.append(f"plant failed: {plant_error}")
    if cfg.after_builds > 0:
        ctx.first = snapshot_first_cohort(ctx)
    # Optional later builds in the same checkout, one at a time, after the N have exited.
    for j in range(cfg.after_builds):
        i = len(ctx.builds)
        env = base_env(cfg, ctx.ws, ctx.cache_dir, ctx.compile_log, cfg.lock, cfg.cache)
        env["MBOC_BARRIER_DIR"] = ctx.barrier_dir
        env["MBOC_BUILD"] = str(i)
        apply_overrides(env, cfg.env, {"build": f"after{j}", "run_dir": run_dir, "ws": ctx.ws,
                                       "cache": ctx.cache_dir, "work_dir": cfg.work_dir})
        ctx.envs.append(env)
        targets = [f"{LIB}.Leaf{k}" for k in range(cfg.builds)]
        logp = os.path.join(run_dir, f"after{j}.log")
        b = {"index": i, "phase": "after", "target": " ".join(targets), "exit": None, "wall_s": None,
             "started_at": now(), "ended_at": None, "log": logp}
        t0 = time.monotonic()
        with open(logp, "w") as logf:
            try:
                b["exit"] = subprocess.run(lake_cmd(cfg, targets), cwd=ctx.ws, env=env, stdout=logf,
                                           stderr=subprocess.STDOUT, timeout=cfg.timeout).returncode
            except subprocess.TimeoutExpired:
                b["exit"], b["timed_out"] = None, True
        b["wall_s"], b["ended_at"] = round(time.monotonic() - t0, 3), now()
        ctx.builds.append(b)
    ctx.compiles = count_compiles(ctx)
    reg.run_hooks("after_builds", ctx)
    if mutation and mutation.plant:
        try:
            mutation.plant(ctx)
            ctx.notes.append(f"planted: {mutation.fault}")
        except Exception as e:  # a fault that was not planted cannot count as caught
            plant_error = f"{type(e).__name__}: {e}"
            ctx.notes.append(f"plant failed: {plant_error}")
    results = []
    for a in reg.items.values():
        if a.name not in cfg.assertions:
            continue
        if not a.applies(cfg):
            results.append({"name": a.name, "letter": a.letter, "status": "skip", "detail": "does not apply",
                            "evidence": {}})
            continue
        try:
            o = a.check(ctx)
            if not isinstance(o, Outcome):
                o = Outcome("error", f"check returned {type(o).__name__}, not Outcome")
        except Exception as e:  # an exception is an error, never a pass
            o = Outcome("error", f"{type(e).__name__}: {e}", {"traceback": traceback.format_exc()})
        results.append({"name": a.name, "letter": a.letter, "status": o.status, "detail": o.detail,
                        "evidence": o.evidence})
    ok = all(r["status"] in ("pass", "info", "skip") for r in results)
    if configuration is not None:
        ok = ok and configuration["passed"]
    return {"index": index, "dir": run_dir, "pass": ok and not plant_error, "builds": ctx.builds,
            "barrier": ctx.barrier, "compiles": ctx.compiles, "notes": ctx.notes, "plant_error": plant_error,
            "configuration": configuration,
            "first_cohort": ({"dir": ctx.first["dir"], "at": ctx.first["at"]} if ctx.first else None),
            "assertions": results}


def count_compiles(ctx: RunContext) -> dict:
    mods = all_modules(ctx.cfg.builds)
    out = {f"{LIB}.{m}": {} for m in mods}
    if ctx.cfg.count_by in ("wrapper", "both") and ctx.cfg.fake_sysroot:
        lines = open(ctx.compile_log).read().splitlines() if os.path.exists(ctx.compile_log) else []
        for m in mods:
            out[f"{LIB}.{m}"]["wrapper"] = sum(1 for ln in lines if ln.endswith(f"/{LIB}/{m}.lean"))
        out["_wrapper_lines"] = len(lines)
    if ctx.cfg.count_by in ("log", "both"):
        built: dict[str, int] = {}
        for b in ctx.builds:
            with open(b["log"], errors="replace") as f:
                for mm in re.finditer(rf"\bBuilt ({re.escape(LIB)}\.\w+)(?![\w:.])", f.read()):
                    built[mm.group(1)] = built.get(mm.group(1), 0) + 1
        for m in mods:
            out[f"{LIB}.{m}"]["log"] = built.get(f"{LIB}.{m}", 0)
    return out


# ---------------------------------------------------------------------------------------------
# Built-in assertions


# The two forms Lake prints (r25: "; its outputs were discarded (...)", r24.12: " (...)").
SOURCE_CHANGED_LINE = re.compile(r"error: (\S+): " + re.escape(SOURCE_CHANGED) + r"(?:"
                                 + re.escape("; its outputs were discarded (build again to compile the current version)")
                                 + "|" + re.escape(" (build again to compile the current version)") + ")")
BUILD_FAILED_LINE = "error: build failed"


def source_changed_only(text: str, edited: set) -> tuple[bool, list[str]]:
    """Whether a failed build's log shows nothing but Lake's source-change diagnostic for files the
    harness edited, plus Lake's `error: build failed` summary. Returns the lines that disqualify it.
    Every `error` line counts; `trace:` lines (`-v` command echoes, whose paths may contain any
    word) are not diagnostics."""
    bad, changed = [], 0
    for raw in text.splitlines():
        ln = raw.strip()
        low = ln.lower()
        if ln == BUILD_FAILED_LINE or low.startswith("trace:"):
            continue
        m = SOURCE_CHANGED_LINE.fullmatch(ln)
        if m:
            if m.group(1) in edited:
                changed += 1
            else:
                bad.append(ln)
            continue
        if low.startswith("error") or any(w in low for w in ("permission denied", "uncaught exception", "panic")):
            bad.append(ln)
    if not changed:
        bad.append("(no source-change diagnostic for an edited file)")
    return not bad, bad


def check_exit_ok(ctx: RunContext) -> Outcome:
    bad, allowed = [], []
    edited = {e["file"] for e in ctx.barrier.get("edits", [])}
    for b in ctx.builds:
        if b["exit"] == 0:
            continue
        text = ctx.log(b["index"])
        errs = [ln.strip() for ln in text.splitlines() if "error" in ln.lower()][:3]
        only, why = source_changed_only(text, edited) if (ctx.cfg.edits == "barrier" and b["exit"] == 1) \
            else (False, ["not an edits=barrier build that exited 1"])
        rec = {"build": b["index"], "exit": b["exit"], "errors": errs}
        if only and ctx.cfg.allow_source_changed:
            allowed.append(rec)
        else:
            rec["source_changed_only"] = only
            rec["disqualified_by"] = why[:3]
            bad.append(rec)
    ev = {"failed": bad, "allowed_source_changed": allowed, "exits": [b["exit"] for b in ctx.builds],
          "edited": sorted(edited)}
    if bad:
        return Outcome("fail", f"{len(bad)}/{len(ctx.builds)} builds exited non-zero; first: {bad[0]}", ev)
    return Outcome("pass", f"{len(ctx.builds)} builds exited 0" +
                   (f" ({len(allowed)} allowed source-changed)" if allowed else ""), ev)


def mut_mixed_failure(cfg: Config) -> Config:
    cfg = copy.copy(cfg)
    cfg.edits, cfg.allow_source_changed = "barrier", True
    return cfg


def plant_mixed_failure(ctx: RunContext) -> None:
    """One build fails with a source-change line AND a real error; another fails with the
    source-change line only, which --allow-source-changed must still accept."""
    edited = [e["file"] for e in ctx.barrier.get("edits", [])]
    if not edited:
        raise RuntimeError("the barrier was not reached, so no file was edited to name")
    changed = f"error: {edited[0]}: {SOURCE_CHANGED}; its outputs were discarded (build again to compile the current version)"
    pure = next((b for b in ctx.builds if b["exit"] == 1 and SOURCE_CHANGED in ctx.log(b["index"])), None)
    if pure is None:
        pure = ctx.builds[0]
        pure["exit"] = 1
        with open(pure["log"], "a") as f:
            f.write(f"{changed}\n{BUILD_FAILED_LINE}\n")
    mixed = next(b for b in ctx.builds if b is not pure)
    mixed["exit"] = 1
    leaf = mixed["target"].split()[0].replace(".", "/") + ".lean"
    with open(mixed["log"], "a") as f:
        f.write(f"{changed}\nerror: {leaf}:4:0: unknown identifier 'mbocPlanted'\n{BUILD_FAILED_LINE}\n")


def expected_modules(ctx: RunContext) -> tuple[list[str], dict[str, str]]:
    """Modules some build that exited 0 must have left a result for; the rest, with why not."""
    ok = [b for b in ctx.builds if b["exit"] == 0]
    want, skipped = [], {}
    for m in all_modules(ctx.cfg.builds):
        if any(f"{LIB}.{m}" in b["target"].split() or m in SHARED or b["phase"] == "after" for b in ok):
            want.append(m)
        elif ctx.read_trace(m) is not None:
            want.append(m)  # a failed build may still have left a result: check it too
        else:
            skipped[m] = "no build that needed it exited 0, and it left no result"
    return want, skipped


def _module_vs_oracle(ctx: RunContext, mod: str, ob: dict) -> tuple[Optional[str], dict]:
    """Compare the checkout's files for `mod` with the oracle entry its trace's depHash names."""
    tr = ctx.read_trace(mod)
    if tr is None:
        return "no trace in the checkout", {}
    h = tr.get("depHash")
    ent = ob.get(mod, {}).get(h)
    if ent is None:
        return f"depHash {h} is not produced by any candidate state", {"depHash": h}
    have = ctx.module_files(mod)
    diff = sorted(s for s in set(have) | set(ent["files"]) if have.get(s) != ent["files"].get(s))
    if diff:
        return (f"files differ from the clean build of state {ent['states']}: {diff}",
                {"depHash": h, "states": ent["states"], "differ": diff,
                 "classes": sorted({file_class(s) for s in diff})})
    return None, {"depHash": h, "states": ent["states"]}


def check_outputs_match_solo(ctx: RunContext) -> Outcome:
    ob = ctx.oracle()
    fails, per = {}, {}
    want, skipped = expected_modules(ctx)
    for m in want:
        err, ev = _module_vs_oracle(ctx, m, ob)
        per[m] = ev
        if err:
            fails[m] = err
        elif ctx.cfg.edits == "none" and ev["states"] != [0]:
            fails[m] = f"bound to state {ev['states']} with no edits"
    if fails:
        k = next(iter(fails))
        return Outcome("fail", f"{len(fails)} modules differ from a clean solo build; {k}: {fails[k]}",
                       {"failures": fails, "modules": per, "not_expected": skipped})
    if not per:
        return Outcome("error", "no module result to compare (instrument saw nothing)", {"not_expected": skipped})
    return Outcome("pass", f"{len(per)} modules byte-identical (paths tokenized) to a clean solo build"
                   + (f"; {len(skipped)} without a result" if skipped else ""),
                   {"modules": per, "not_expected": skipped})


def check_source_binding(ctx: RunContext) -> Outcome:
    states = ctx.cfg.states()
    ob = ctx.oracle(states)
    fails, per = {}, {}
    want, skipped = expected_modules(ctx)
    for m in want:
        tr = ctx.read_trace(m)
        if tr is None:
            fails[m] = "no trace"
            continue
        h, sh = tr.get("depHash"), ctx.checkout.source_hash(m, tr)
        ent = ob.get(m, {}).get(h)
        if ent is None:
            fails[m] = f"depHash {h} binds no candidate source state"
            continue
        if sh != ent["source_hash"]:
            fails[m] = f"trace source hash {sh} != clean build's {ent['source_hash']} for depHash {h}"
            continue
        if tr.get("outputs") != ent["outputs"]:
            fails[m] = f"outputs {output_names(tr.get('outputs'))} != clean build of those bytes {output_names(ent['outputs'])}"
            continue
        err, _ = _module_vs_oracle(ctx, m, ob)
        if err:
            fails[m] = err
            continue
        per[m] = ent["states"]
    ev: dict = {"bound_states": per, "failures": fails, "not_expected": skipped}
    if ctx.cfg.edits == "barrier":
        if not ctx.barrier.get("reached"):
            return Outcome("error", "the barrier was never reached, so no edit landed mid-flight", ev)
        # Did the scenario exercise both sides of the edit?
        ev["bound_to_old_core"] = sorted(m for m, s in per.items() if all(not state_bits(x)["Core"] for x in s))
        ev["bound_to_new_core"] = sorted(m for m, s in per.items() if all(state_bits(x)["Core"] for x in s))
    if fails:
        k = next(iter(fails))
        return Outcome("fail", f"{len(fails)} modules do not bind the bytes their outputs came from; {k}: {fails[k]}", ev)
    if not per:
        return Outcome("error", "no module result to check (instrument saw nothing)", ev)
    return Outcome("pass", f"{len(per)} modules bind exactly the source bytes of a clean build that equals them"
                   + (f"; {len(skipped)} without a result" if skipped else ""), ev)


def check_cache_integrity(ctx: RunContext) -> Outcome:
    states = ctx.cfg.states()
    ob = ctx.oracle(states)
    by_hash: dict[str, tuple[str, dict]] = {}
    for m, hs in ob.items():
        for h, e in hs.items():
            by_hash[h] = (m, e)
    entries = ctx.cache_entries()
    if not entries:
        return Outcome("fail", f"no cache entries under {ctx.cache_dir}/outputs/{PKG} (instrument saw nothing)", {})
    fails, ok = {}, {}
    for h, ent in entries.items():
        if h not in by_hash:
            fails[h] = "key is no clean build's input hash for any candidate source state"
            continue
        m, ref = by_hash[h]
        data = ent.get("data", ent)
        if output_names(data) != output_names(ref["outputs"]):
            fails[h] = f"{m}: outputs {output_names(data)} != clean build of the key's bytes {output_names(ref['outputs'])}"
            continue
        bad = {n: (ctx.checkout.artifact_sha(n), ref["artifacts"].get(n)) for n in output_names(data)
               if ctx.checkout.artifact_sha(n) != ref["artifacts"].get(n)}
        if bad:
            fails[h] = f"{m}: artifact bytes differ from the clean build: {sorted(bad)}"
            continue
        ok[h] = {"module": m, "states": ref["states"]}
    ev = {"entries": len(entries), "ok": ok, "failures": fails}
    if fails:
        k = next(iter(fails))
        return Outcome("fail", f"{len(fails)}/{len(entries)} cache entries map a key to outputs of other bytes; {k}: {fails[k]}", ev)
    return Outcome("pass", f"{len(entries)} cache entries each map to the clean build of their key's bytes", ev)


def check_compile_once(ctx: RunContext) -> Outcome:
    states = ctx.cfg.states()
    ob = ctx.oracle(states) if ctx.cfg.edits == "barrier" else None
    seen: dict[str, set] = {}
    if ob is not None:
        idx = {h: m for m, hs in ob.items() for h in hs}
        for h in ctx.cache_entries():
            if h in idx:
                seen.setdefault(idx[h], set()).add(h)
        for m in all_modules(ctx.cfg.builds):
            tr = ctx.read_trace(m)
            if tr and tr.get("depHash"):
                seen.setdefault(m, set()).add(tr["depHash"])
    aborted: dict[str, int] = {}
    for b in ctx.builds:
        for ln in ctx.log(b["index"]).splitlines():
            mm = re.search(rf"{re.escape(LIB)}/(\w+)\.lean: {SOURCE_CHANGED}", ln)
            if mm:
                aborted[mm.group(1)] = aborted.get(mm.group(1), 0) + 1
    methods = [k for k in ("wrapper", "log") if ctx.cfg.count_by in (k, "both")
               and not (k == "wrapper" and not ctx.cfg.fake_sysroot)]
    over, per = {}, {}
    total = {k: 0 for k in methods}
    for m in all_modules(ctx.cfg.builds):
        bound = 1 if ob is None else max(1, len(seen.get(m, ()))) + aborted.get(m, 0)
        c = ctx.compiles.get(f"{LIB}.{m}", {})
        per[m] = {"bound": bound, **{k: c.get(k) for k in methods}}
        for k in methods:
            total[k] += c.get(k) or 0
            if (c.get(k) or 0) > bound:
                over[m] = per[m]
    ev = {"methods": methods, "modules": per, "totals": total}
    if not methods:
        return Outcome("error", "no compile counting method active", ev)
    blind = [k for k in methods if total[k] == 0]
    if blind:
        return Outcome("error", f"counting method(s) {blind} saw no compile at all (instrument blind)", ev)
    if over:
        k = next(iter(over))
        return Outcome("fail", f"{len(over)} modules compiled more than once per distinct input; {k}: {over[k]}", ev)
    sh = {m: per[m] for m in SHARED}
    return Outcome("pass", f"every module compiled at most once per distinct input; shared: {sh}", ev)


def check_wall_time(ctx: RunContext) -> Outcome:
    w = [b["wall_s"] for b in ctx.builds if b["wall_s"] is not None]
    if not w:
        return Outcome("error", "no wall times", {})
    return Outcome("info", f"wall s min {min(w)} median {statistics.median(w)} max {max(w)}",
                   {"wall_s": w, "min": min(w), "median": statistics.median(w), "max": max(w)})


# Mutations (planted faults) --------------------------------------------------------------------


def mut_bad_target(cfg: Config) -> Config:
    cfg = copy.copy(cfg)
    cfg.bad_target = 0
    return cfg


def plant_flip_olean(ctx: RunContext) -> None:
    p = os.path.join(ctx.ws, ".lake", "build", "lib", "lean", LIB, "Mid.olean")
    data = bytearray(open(p, "rb").read())
    data[len(data) // 2] ^= 0x01
    replace_file(p, bytes(data))  # rename: the cache's hard link keeps the original bytes


def mut_input_lock_off(cfg: Config) -> Config:
    cfg = copy.copy(cfg)
    cfg.lock, cfg.cache = "off", "off"
    return cfg


DECOY = 1  # Core edited: the "other bytes" used by the (d) mutations


def plant_foreign_trace(ctx: RunContext) -> None:
    """Core.trace claims the decoy state's bytes while Core's outputs stay from the run's bytes."""
    tr = ctx.read_trace("Core")
    ref = ctx.reference(DECOY if (tr or {}).get("depHash") != ctx.reference(DECOY)["modules"]["Core"]["depHash"] else 0)
    src = ref["modules"]["Core"]["trace_path"]
    data = open(src, "rb").read().replace(ref["ws"].encode(), ctx.ws.encode()).replace(ref["cache"].encode(), ctx.cache_dir.encode())
    replace_file(ctx.checkout.trace_path("Core"), data)


def plant_foreign_cache_entry(ctx: RunContext) -> None:
    """The cache entry for Core's key now maps to artifacts compiled from the decoy bytes."""
    tr = ctx.read_trace("Core")
    h = (tr or {}).get("depHash")
    path = os.path.join(ctx.cache_dir, "outputs", PKG, f"{h}.json")
    if not h or not os.path.exists(path):
        entries = ctx.cache_entries()
        h = next(iter(entries))
        path = os.path.join(ctx.cache_dir, "outputs", PKG, f"{h}.json")
    dec = ctx.reference(DECOY if h != ctx.reference(DECOY)["modules"]["Core"]["depHash"] else 0)
    other = dec["modules"]["Core"]
    for n in output_names(other["outputs"]):
        dst = ctx.checkout.artifact_path(n)
        if not os.path.exists(dst):
            shutil.copyfile(os.path.join(dec["cache"], "artifacts", n), dst)
    ent = json.load(open(path))
    ent["data"] = other["outputs"]
    os.unlink(path)
    with open(path, "w") as f:
        json.dump(ent, f)


def snapshot_first_cohort(ctx: RunContext) -> dict:
    """Copy the checkout's build outputs and the cache's entries and artifacts as the first cohort
    left them, before any --after-builds build can repair or replace them."""
    d = os.path.join(ctx.run_dir, "first-cohort")
    ws2, cache2 = os.path.join(d, "ws"), os.path.join(d, "cache")
    os.makedirs(ws2)
    os.makedirs(cache2)
    build = os.path.join(ctx.ws, ".lake", "build")
    if os.path.isdir(build):
        # An exact copy: module_paths applies the same rules to the copy and to the live checkout.
        shutil.copytree(build, os.path.join(ws2, ".lake", "build"), symlinks=True)
    for sub in ("outputs", "artifacts"):
        p = os.path.join(ctx.cache_dir, sub)
        if os.path.isdir(p):
            shutil.copytree(p, os.path.join(cache2, sub), symlinks=True)
    co = Checkout(ws2, cache2, aliases=((ctx.ws, "@WS@"), (ctx.cache_dir, "@CACHE@")))
    return {"dir": d, "at": now(), "checkout": co, "builds": copy.deepcopy(ctx.builds)}


def check_first_cohort(ctx: RunContext) -> Outcome:
    """(b) and (d) on the first-cohort snapshot: what the concurrent (and late) builds left, before
    any after build. The post-recovery checks still run on the final state."""
    fc = ctx.first
    if fc is None:
        return Outcome("skip", "no --after-builds, so the final-state checks already read the first cohort")
    view = copy.copy(ctx)
    view.checkout, view.builds = fc["checkout"], fc["builds"]
    view.ws, view.cache_dir = fc["checkout"].ws, fc["checkout"].cache
    subs = {"outputs_match_solo": check_outputs_match_solo, "source_binding": check_source_binding}
    if ctx.cfg.cache == "on":
        subs["cache_integrity"] = check_cache_integrity
    res = {}
    for k, fn in subs.items():
        try:
            res[k] = fn(view)
        except Exception as e:
            res[k] = Outcome("error", f"{type(e).__name__}: {e}")
    ev = {"snapshot": fc["dir"], "at": fc["at"],
          "checks": {k: {"status": o.status, "detail": o.detail, "evidence": o.evidence} for k, o in res.items()}}
    bad = {k: o for k, o in res.items() if o.status == "fail"}
    if bad:
        k = next(iter(bad))
        return Outcome("fail", f"first cohort, before any after build: {k}: {bad[k].detail}", ev)
    err = {k: o for k, o in res.items() if o.status == "error"}
    if err:
        k = next(iter(err))
        return Outcome("error", f"first cohort: {k}: {err[k].detail}", ev)
    return Outcome("pass", "first cohort, before any after build: " +
                   "; ".join(f"{k} pass" for k in res), ev)


def mut_first_cohort_damage(cfg: Config) -> Config:
    cfg = copy.copy(cfg)
    cfg.after_builds = max(1, cfg.after_builds)
    cfg.cache = "off"  # with the cache on, today's Lake answers a lost trace by reusing the cache entry
    return cfg


def plant_first_cohort_damage(ctx: RunContext) -> None:
    """Remove the first cohort's Proj/Mid.trace. With the cache off, the after build sees no trace
    for Mid and compiles it again, so the final state is repaired and only the first-cohort check
    can see the damage. (Not usable as this fault on the r25 fork: a removed .olean, which an
    after build of up-to-date targets does not notice; and a removed trace with the cache on,
    which the after build answers with `Reused`, a synthetic trace and no .olean or .c.)"""
    os.unlink(os.path.join(ctx.ws, ".lake", "build", "lib", "lean", LIB, "Mid.trace"))


def builtin(reg: Registry) -> None:
    reg.add("exit_ok", "a", "every build exits 0", check_exit_ok,
            mutations=[Mutation("bad_target", "build 0 asks for a module that does not exist", configure=mut_bad_target),
                       Mutation("mixed_failure", "edits=barrier --allow-source-changed: one build's log gets a source-change "
                                "line plus a real error (must fail); another gets the source-change line only (must pass)",
                                configure=mut_mixed_failure, plant=plant_mixed_failure)])
    reg.add("outputs_match_solo", "b", "checkout build files byte-identical to a clean solo build of the same bytes",
            check_outputs_match_solo,
            mutation=Mutation("flip_olean_byte", "one byte of the checkout's Proj/Mid.olean flipped (copy + rename)",
                              plant=plant_flip_olean))
    reg.add("compile_once", "c", "each module compiled at most once per distinct input across the N builds",
            check_compile_once,
            mutation=Mutation("input_lock_off", "LAKE_NO_BUILD_LOCK=1 and LAKE_ARTIFACT_CACHE=false",
                              configure=mut_input_lock_off))
    reg.add("source_binding", "d", "every result binds the exact source bytes it was compiled from",
            check_source_binding,
            mutation=Mutation("foreign_trace", "Proj/Core.trace replaced by the trace of other Core bytes; outputs kept",
                              plant=plant_foreign_trace))
    reg.add("cache_integrity", "d", "every cache entry maps its key to the clean build of the key's bytes",
            check_cache_integrity, applies=lambda cfg: cfg.cache == "on",
            mutation=Mutation("foreign_cache_entry", "Core's cache entry rewritten to artifacts of other Core bytes",
                              plant=plant_foreign_cache_entry))
    reg.add("first_cohort", "d", "(b) and (d) on the checkout and cache as the first cohort left them, before any after build",
            check_first_cohort, applies=lambda cfg: cfg.after_builds > 0,
            mutation=Mutation("first_cohort_damage_repaired", "cache off; Proj/Mid.trace removed after the first "
                              "cohort; one after build compiles Mid again", configure=mut_first_cohort_damage,
                              plant_first=plant_first_cohort_damage))
    reg.add("wall_time", "e", "per-build wall time (report only)", check_wall_time)


# ---------------------------------------------------------------------------------------------
# Driver


def summarize(runs: list[dict]) -> dict:
    agg: dict[str, dict[str, int]] = {}
    walls = []
    for r in runs:
        for a in r["assertions"]:
            agg.setdefault(a["name"], {s: 0 for s in STATUSES})[a["status"]] += 1
        walls += [b["wall_s"] for b in r["builds"] if b["wall_s"] is not None]
    w = {"n": len(walls)}
    if walls:
        w.update(min=min(walls), median=statistics.median(walls), max=max(walls))
    return {"pass": bool(runs) and all(r["pass"] for r in runs), "assertions": agg, "wall_s": w}


def run_arm(cfg: Config, reg: Registry, oracle: Oracle, mutation: Optional[Mutation], runs: int) -> list[dict]:
    states = cfg.states()
    oracle.prepare(sorted(set(states) | {0, DECOY}), cfg.cache)
    out = []
    for k in range(runs):
        r = run_once(cfg, k, oracle, reg, mutation)
        line = " ".join(f"{a['name']}={a['status']}" for a in r["assertions"])
        print(f"[{now()}] run {k}{' mutation ' + cfg.mutation if cfg.mutation else ''}: {line}", flush=True)
        out.append(r)
    return out


def main(argv: Optional[list[str]] = None) -> int:
    sys.dont_write_bytecode = True  # loading plugins must not write __pycache__ into the source tree
    here = os.path.dirname(os.path.abspath(__file__))
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--lake", help="lake binary under test")
    ap.add_argument("--builds", type=int, default=8)
    ap.add_argument("--edits", choices=["none", "barrier"], default="none")
    ap.add_argument("--lean-configuration", action="store_true",
                    help="make a compiled Lean package configuration stale before starting the cohort (Linux)")
    ap.add_argument("--runs", type=int, default=1)
    ap.add_argument("--lock", choices=["on", "off"], default="on")
    ap.add_argument("--cache", choices=["on", "off"], default="on")
    ap.add_argument("--env-file")
    ap.add_argument("--ref-env-file")
    ap.add_argument("--count-by", choices=["wrapper", "log", "both"], default="both")
    ap.add_argument("--allow-source-changed", action="store_true",
                    help="edits=barrier: a build that fails only with Lake's source-changed error passes exit_ok")
    ap.add_argument("--assert", dest="only")
    ap.add_argument("--skip")
    ap.add_argument("--plugin", action="append", default=[])
    ap.add_argument("--self-test", action="store_true")
    ap.add_argument("--mutation")
    ap.add_argument("--list-assertions", action="store_true")
    ap.add_argument("--work-dir")
    ap.add_argument("--timeout", type=float, default=1200)
    ap.add_argument("--lake-arg", action="append", default=[])
    ap.add_argument("--lean-sysroot", help="default: the lean beside --lake, else `lean --print-prefix`")
    ap.add_argument("--after-builds", type=int, default=0,
                    help="after the N concurrent builds exit, run K more `lake build` of all targets, one at a time")
    ap.add_argument("--late-builds", type=int, default=0,
                    help="start M more builds after the barrier edits land, before the release")
    ap.add_argument("--barrier-glob", default="reached.*",
                    help="file name pattern in $MBOC_BARRIER_DIR that means a participant is held (default reached.*)")
    ap.add_argument("--report")
    a = ap.parse_args(argv)

    reg = Registry()
    builtin(reg)
    for p in sorted(glob.glob(os.path.join(glob.escape(here), "assertions", "*.py"))) + a.plugin:
        reg.load_plugin(p)
    if a.list_assertions:
        for x in reg.items.values():
            m = "; ".join(f"{mu.name}: {mu.fault}" for mu in x.mutations) or "-"
            print(f"{x.name}\t({x.letter})\t{x.doc}\tmutation {m}\t[{x.source}]")
        return 0
    if not a.lake or not a.report:
        ap.error("--lake and --report are required")
    if a.builds < 2:
        ap.error("--builds must be >= 2")
    if a.lean_configuration and sys.platform != "linux":
        ap.error("--lean-configuration inspects Linux file-lock waits")
    names = list(reg.items)
    if a.only:
        names = [n.strip() for n in a.only.split(",")]
    if a.skip:
        names = [n for n in names if n not in {s.strip() for s in a.skip.split(",")}]
    unknown = [n for n in names if n not in reg.items]
    if unknown:
        ap.error(f"unknown assertions {unknown}; known: {list(reg.items)}")
    work = os.path.abspath(a.work_dir) if a.work_dir else tempfile.mkdtemp(prefix="mboc.")
    os.makedirs(work, exist_ok=True)
    lake = os.path.abspath(a.lake) if os.sep in a.lake else (shutil.which(a.lake) or a.lake)
    sysroot = lean_sysroot(lake, a.lean_sysroot)
    fake = None
    if a.count_by in ("wrapper", "both"):
        fake = make_fake_sysroot(sysroot, os.path.join(work, "fake-sysroot"))
    cfg = Config(lake=lake, builds=a.builds, edits=a.edits, runs=a.runs, lock=a.lock, cache=a.cache,
                 env_file=a.env_file, env=parse_env_file(a.env_file), ref_env_file=a.ref_env_file,
                 ref_env=parse_env_file(a.ref_env_file), count_by=a.count_by,
                 allow_source_changed=a.allow_source_changed, lake_args=a.lake_arg, timeout=a.timeout,
                 work_dir=work, sysroot=sysroot, fake_sysroot=fake, assertions=names, after_builds=a.after_builds,
                 late_builds=a.late_builds, barrier_glob=a.barrier_glob, lean_configuration=a.lean_configuration)
    ver = subprocess.run([lake, "--version"], capture_output=True, text=True).stdout.strip()
    report: dict = {"schema": SCHEMA,
                    "harness": {"path": os.path.abspath(__file__), "sha256": sha256_file(os.path.abspath(__file__)),
                                "plugins": sorted({x.source for x in reg.items.values()})},
                    "started_at": now(), "finished_at": None,
                    "config": {"lake": lake, "lake_version": ver, "builds": cfg.builds, "edits": cfg.edits,
                               "runs": cfg.runs, "lock": cfg.lock, "cache": cfg.cache, "env_file": cfg.env_file,
                               "env": cfg.env, "ref_env_file": cfg.ref_env_file, "count_by": cfg.count_by,
                               "allow_source_changed": cfg.allow_source_changed, "assertions": names,
                               "mutation": a.mutation, "after_builds": cfg.after_builds, "late_builds": cfg.late_builds,
                               "lean_configuration": cfg.lean_configuration,
                               "barrier_glob": cfg.barrier_glob, "work_dir": work, "sysroot": sysroot,
                               "fake_sysroot": fake},
                    "graph": graph(cfg), "runs": [], "summary": None, "self_test": None, "error": None}
    print(f"[{now()}] work dir {work}; lake {ver}", flush=True)
    oracle = Oracle(cfg)
    rc = 0
    try:
        if a.self_test:
            ctl = run_arm(cfg, reg, oracle, None, 1)
            st = {"control": {"pass": ctl[0]["pass"], "assertions": {x["name"]: x["status"] for x in ctl[0]["assertions"]}},
                  "mutations": []}
            report["runs"] = ctl
            for x, mu in [(x, mu) for x in reg.items.values() for mu in x.mutations]:
                if x.name not in names:
                    continue
                mc = mu.configure(cfg) if mu.configure else copy.copy(cfg)
                if not x.applies(mc):
                    continue
                mc.mutation = mu.name
                mo = Oracle(mc) if (mc.cache != cfg.cache) else oracle
                if mo is not oracle:
                    mo.dir = os.path.join(work, f"ref-{mu.name}")
                r = run_arm(mc, reg, mo, mu, 1)[0]
                own = next((y for y in r["assertions"] if y["name"] == x.name), None)
                st["mutations"].append({"assertion": x.name, "mutation": mu.name, "fault": mu.fault,
                                        "status_under_fault": own["status"] if own else None,
                                        "detail": own["detail"] if own else None,
                                        "plant_error": r.get("plant_error"),
                                        "caught": bool(own and own["status"] == "fail" and not r.get("plant_error")),
                                        "other_assertions": {y["name"]: y["status"] for y in r["assertions"]},
                                        "dir": r["dir"]})
            st["pass"] = st["control"]["pass"] and all(m["caught"] for m in st["mutations"])
            report["self_test"] = st
            report["summary"] = summarize(ctl)
            rc = 0 if st["pass"] else 1
        else:
            mut = None
            if a.mutation:
                mut = next((mu for x in reg.items.values() for mu in x.mutations if mu.name == a.mutation), None)
                if mut is None:
                    ap.error(f"unknown mutation {a.mutation}")
                cfg = mut.configure(cfg) if mut.configure else cfg
                cfg.mutation = mut.name
                oracle.cfg = cfg  # a mutation may change the cache setting the oracle must match
            report["runs"] = run_arm(cfg, reg, oracle, mut, cfg.runs)
            report["summary"] = summarize(report["runs"])
            rc = 0 if report["summary"]["pass"] else 1
    except Exception as e:
        report["error"] = f"{type(e).__name__}: {e}"
        report["traceback"] = traceback.format_exc()
        print(report["traceback"], file=sys.stderr)
        rc = 2
    report["finished_at"] = now()
    report["oracle"] = {f"s{s}-cache{c}": {"dir": r["dir"], "wall_s": r["wall_s"]} for (s, c), r in oracle.refs.items()}
    with open(a.report, "w") as f:
        json.dump(report, f, indent=1, default=str)
    print(f"[{now()}] report {a.report} rc={rc}", flush=True)
    return rc


if __name__ == "__main__":
    sys.exit(main())
