#!/usr/bin/env python3
"""Compare promoted traces with empty-state recursion and replay their cache mappings."""
from functools import cache
import json
import os
from pathlib import Path
import shutil
import subprocess

HERE = Path(__file__).resolve().parent
WORK = HERE / "work"
LAKE = os.environ["LAKE"]
N = 16
TARGETS = [f"T.A{i}" for i in range(N)] + ["T.Left", "T.Right", "T.Z", "T.Root"]
BASE = {k: v for k, v in os.environ.items() if not k.startswith(("LAKE_REMOTE_", "FAKE_"))}
BASE.update(LAKE_USAGE_KEEP="off", LAKE_ARTIFACT_CACHE="true", LAKE_RESTORE_ARTIFACTS="true")
REMOTE = dict(LAKE_REMOTE_EXEC="grpc://fake:1", LAKE_REMOTE_EXEC_FALLBACK="fail",
              LAKE_REMOTE_EXEC_CLIENT=str(HERE.parent / "remoteExec" / "fake_lean_remote.py"),
              LAKE_REMOTE_EXEC_TOOLCHAIN="sha256:" + "0" * 63 + "1",
              LAKE_REMOTE_EXEC_SYSROOT=subprocess.check_output(["lean", "--print-prefix"], text=True).strip(),
              LAKE_RETRACE_VERIFY="true", LAKE_RETRACE_TRACE="true", FAKE_CONCURRENT="1")


def run(tree, env, *args, success=True):
    result = subprocess.run([LAKE, "-d", str(tree), *args], env=env, text=True,
                            stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    print(result.stdout, end="", flush=True)
    assert (result.returncode == 0) == success, (args, result.returncode)
    return result.stdout


@cache
def helper_executable():
    return subprocess.check_output([LAKE, "-d", str(HERE.parent.parent), "query", "retraceCases"],
                                   env=BASE, text=True).strip()


def helper(tree, env, case, success=True):
    result = subprocess.run([helper_executable(), str(tree), case],
                            env=env, text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    print(result.stdout, end="", flush=True)
    assert (result.returncode == 0) == success, (case, result.returncode)
    return result.stdout


def rows(path):
    return [json.loads(line) for line in path.read_text().splitlines() if line.strip()] if path.exists() else []


def artifacts(tree):
    return {str(path.relative_to(tree / ".lake/build")): path.read_bytes()
            for path in (tree / ".lake/build/lib/lean/T").glob("*") if path.suffix != ".hash"}


def seed(name, edited=True):
    tree = WORK / name
    (tree / "T").mkdir(parents=True)
    (tree / "lakefile.toml").write_text('name = "retrace"\n[[lean_lib]]\nname = "T"\n')
    (tree / "T/A0.lean").write_text("""import Lean
elab "seedValue" : term => do
  return Lean.mkNatLit (if (← IO.getEnv "RETRACE_LOCAL") == some "1" then 1 else 2)
def a0 : Nat := seedValue
""")
    for i in range(1, N):
        (tree / "T" / f"A{i}.lean").write_text(f"import T.A{i - 1}\ndef a{i} : Nat := a{i - 1} + 1\n")
    for side in ("Left", "Right"):
        (tree / "T" / f"{side}.lean").write_text(f"import T.A{N - 1}\ndef {side.lower()} := a{N - 1}\n")
    (tree / "T/Z.lean").write_text("def z : Nat := 7\n")
    (tree / "T/Root.lean").write_text("import T.Left\nimport T.Right\nimport T.Z\ndef root := left + right + z\n")
    env = dict(BASE, LAKE_CACHE_DIR=str(tree / "cache"), RETRACE_LOCAL="1", LAKE_LEAN_ENV="RETRACE_LOCAL")
    run(tree, env, "build", *TARGETS, "-o", str(tree / "seed.jsonl"))
    run(tree, env, "cache", "add", str(tree / "seed.jsonl"))
    expected = {key: value for key, value in artifacts(tree).items() if key.endswith(".olean")}
    shutil.rmtree(tree / ".lake/build/lib")
    run(tree, env, "build", "--no-build", *TARGETS)
    assert {key: value for key, value in artifacts(tree).items() if key.endswith(".olean")} == expected, "the oracle fixture did not restore its local inputs"
    if edited:
        with (tree / "T/Root.lean").open("a") as source:
            source.write("def edited := 2390\nexample : a0 = 2 := rfl\n")
    env.update(REMOTE, FAKE_CAS=str(tree / "cas"), FAKE_LOG=str(tree / "requests.jsonl"),
               FAKE_ACTION_ENV="RETRACE_LOCAL=service")
    return tree, env


def check_deep():
    tree, env = seed("deep")
    output = run(tree, env, "build", "-v", "T.Root:elabArts")
    requests = [r["params"] for r in rows(tree / "requests.jsonl") if r.get("method") == "run"]
    assert sorted(r["target"] for r in requests) == sorted(TARGETS)
    for target in TARGETS[:-1]:
        assert output.count(f"retrace oracle: {target} OK") == 2, (target, "both original retrace sites must agree")
    assert "retrace memo: hit" in output, "the deep fixture exercised no shared closed summary"
    saved = artifacts(tree)
    before = len(rows(tree / "requests.jsonl"))
    run(tree, env, "build", "--no-build", *TARGETS)
    assert artifacts(tree) == saved, "fresh next-build tracing changed the promoted files"
    assert not any(r.get("method") in ("run", "materialize") for r in rows(tree / "requests.jsonl")[before:])
    fresh = WORK / "fresh"
    shutil.copytree(tree / "T", fresh / "T")
    shutil.copyfile(tree / "lakefile.toml", fresh / "lakefile.toml")
    run(fresh, env, "build", "--no-build", *TARGETS)
    for target in TARGETS:
        stem = target.replace(".", "/")
        assert (fresh / f".lake/build/lib/lean/{stem}.olean").read_bytes() == (tree / f".lake/build/lib/lean/{stem}.olean").read_bytes()
    print("PASS deep: every promotion matches fresh recursion at both sites and replays its actual cache mapping")


def check_snapshot():
    tree, env = seed("snapshot", edited=False)
    assert "unknown retrace fixture: invalid" in helper(tree, env, "invalid", success=False)
    output = helper(tree, env, "snapshot")
    assert "PASS snapshot:" in output
    run(tree, env, "build", "--no-build", *TARGETS)
    print("PASS snapshot: the consumer's published key replays after late promotion")


def check_materialize():
    tree, env = seed("materialize", edited=False)
    output = helper(tree, dict(env, FAKE_MATERIALIZE_FAIL="INTERNAL:T/Right.olean"), "failedSelection")
    assert "PASS failedSelection:" in output
    trace = json.loads((tree / ".lake/build/lib/lean/T/Right.trace").read_text())
    assert not trace.get("remote"), "failed materialization published a service record"
    assert not any(r.get("method") == "run" and r["params"]["target"] == "T.Root"
                   for r in rows(tree / "requests.jsonl"))
    print("PASS materialize: a wrong service input has no successful seal or consumer request")


def check_generations():
    tree, env = seed("generations", edited=False)
    output = helper(tree, env, "generations")
    assert "PASS generations:" in output
    run(tree, env, "build", "--no-build", *TARGETS)


def check_retry():
    tree, env = seed("retry", edited=False)
    output = helper(tree, dict(env, FAKE_DOWN_FILE=str(tree / "down")), "retrySelection")
    assert "PASS retrySelection:" in output
    run(tree, env, "build", "--no-build", *TARGETS)


def check_cancelled():
    tree, env = seed("cancelled", edited=False)
    before = {str(path.relative_to(tree / "cache")): path.read_bytes()
              for path in (tree / "cache/outputs").rglob("*.json")}
    output = helper(tree, dict(env, FAKE_ANSWER_BARRIER=str(tree / "held"),
                               FAKE_ANSWER_BARRIER_TARGET="T.A0"), "cancelled")
    assert "PASS cancelled:" in output
    assert {str(path.relative_to(tree / "cache")): path.read_bytes()
            for path in (tree / "cache/outputs").rglob("*.json")} == before, "cancellation published a cache mapping"
    assert not any(r.get("method") == "run" and r["params"]["target"] == "T.Root"
                   for r in rows(tree / "requests.jsonl"))


def check_cancelled_before_seal():
    tree, env = seed("cancelled-before-seal", edited=False)
    output = helper(tree, dict(env, FAKE_ANSWER_BARRIER=str(tree / "held"),
                               FAKE_ANSWER_BARRIER_TARGET="T.A0"), "cancelledBeforeSeal")
    assert "PASS cancelledBeforeSeal:" in output
    assert not any(r.get("method") == "run" and r["params"]["target"] == "T.Root"
                   for r in rows(tree / "requests.jsonl"))


def check_memory_limit():
    tree, env = seed("memory", edited=False)
    assert "PASS memoryLimit:" in helper(tree, env, "memoryLimit")
    # Left shares Right's promoted imports but is not promoted.
    run(tree, env, "build", "--no-build", *(target for target in TARGETS if target not in ("T.Left", "T.Root")))



def check_corrupt_record():
    tree, env = seed("corrupt-record")
    run(tree, env, "build", "-v", "T.Root:elabArts")
    expected = {key: value for key, value in artifacts(tree).items() if key.endswith(".olean")}
    traces = {target: json.loads((tree / f".lake/build/lib/lean/{target.replace('.', '/')}.trace").read_text())
              for target in TARGETS}
    local = dict(BASE, LAKE_CACHE_DIR=str(tree / "cache"), RETRACE_LOCAL="1", LAKE_LEAN_ENV="RETRACE_LOCAL")
    run(tree, local, "cache", "add", str(tree / "seed.jsonl"))
    shutil.rmtree(tree / ".lake/build/lib")
    run(tree, local, "build", "--no-build", *TARGETS[:-1])
    bad = traces["T.A7"]
    mappings = list((tree / "cache/outputs").rglob(str(bad["depHash"]) + ".json"))
    assert len(mappings) == 1
    mapping = json.loads(mappings[0].read_text())
    assert mapping["remote"] == bad["remote"]
    mapping["data"]["o"] = ["not-a-content-hash.olean"]
    mappings[0].write_text(json.dumps(mapping))
    with (tree / "T/Root.lean").open("a") as source:
        source.write("def afterRecordCorruption := 23\n")
    before = len(rows(tree / "requests.jsonl"))
    run(tree, env, "build", "-v", "T.Root:elabArts")
    current = artifacts(tree)
    for target in TARGETS[:-1]:
        key = f"lib/lean/{target.replace('.', '/')}.olean"
        assert current[key] == expected[key], (target, "a corrupt record authorized the seed bytes")
        trace = json.loads((tree / f".lake/build/{key.removesuffix('.olean')}.trace").read_text())
        assert trace["depHash"] == traces[target]["depHash"]
        assert trace["remote"] == traces[target]["remote"]
    assert any(r.get("method") == "run" and r["params"]["target"] == "T.A7"
               for r in rows(tree / "requests.jsonl")[before:]), "invalid descriptions were not rejected"
    run(tree, env, "build", "--no-build", *TARGETS)
    print("PASS corrupt-record: invalid promoted descriptions are rejected before selecting or caching their outputs")


def check_late_closure(race=False):
    tree = WORK / ("snapshot-race" if race else "late-closure")
    (tree / "T").mkdir(parents=True)
    (tree / "lakefile.toml").write_text('name = "lateClosure"\n[[lean_lib]]\nname = "T"\n')
    value = tree / "value"
    value.write_text("one")
    sources = {
        "Z": f'def z : String := include_str {json.dumps(str(value))}\n',
        "W": 'def w : String := "w"\n',
        "X": 'import T.Z\ndef x := z\n',
        "Root": 'import T.W\nimport T.X\ndef root := w ++ x\n',
        "Other": 'import T.W\nimport T.X\ndef other := x ++ w\n',
    }
    for stem, source in sources.items():
        (tree / f"T/{stem}.lean").write_text(source)
    env = dict(BASE, **REMOTE, LAKE_CACHE_DIR=str(tree / "cache"), FAKE_CAS=str(tree / "cas1"),
               FAKE_LOG=str(tree / "seed-requests.jsonl"))
    targets = [f"T.{stem}:elabArts" for stem in sources]
    run(tree, env, "build", *targets)
    for stem in ("W", "Z"):
        path = tree / f".lake/build/lib/lean/T/{stem}.trace"
        trace = json.loads(path.read_text())
        record = trace.pop("remote")
        path.write_text(json.dumps(trace))
        mappings = list((tree / "cache/outputs").rglob(str(trace["depHash"]) + ".json"))
        assert len(mappings) == 1
        mapping = json.loads(mappings[0].read_text())
        assert mapping.pop("remote") == record
        mappings[0].write_text(json.dumps(mapping))
    value.write_text("two")
    env.update(FAKE_CAS=str(tree / "cas2"), FAKE_LOG=str(tree / "requests.jsonl"))
    assert "PASS lateClosure:" in helper(tree, env, "snapshotRace" if race else "lateClosure")
    requests = [row["params"] for row in rows(tree / "requests.jsonl") if row.get("method") == "run"]
    assert [request["target"] for request in requests].count("T.Z") == 1
    assert all(request["target"] != "T.X" for request in requests), "X's existing record should not promote Z"
    with (tree / "T/Root.lean").open("a") as source:
        source.write('example : z = "two" := rfl\n')
    run(tree, env, "build", "-v", "T.Root:elabArts")
    run(tree, env, "build", "--no-build", "T.Root:elabArts")
    print("PASS late-closure: the final consumer compiles against Z's changed bytes and replays its cache mapping")


if __name__ == "__main__":
    checks = {
        "deep": check_deep,
        "snapshot": check_snapshot,
        "materialize": check_materialize,
        "generations": check_generations,
        "retry": check_retry,
        "corrupt-record": check_corrupt_record,
        "cancelled": check_cancelled,
        "cancelled-before-seal": check_cancelled_before_seal,
        "memory-limit": check_memory_limit,
        "late-closure": check_late_closure,
        "snapshot-race": lambda: check_late_closure(race=True),
    }
    for name in os.environ.get("RETRACE_CASES", " ".join(checks)).split():
        checks[name]()
