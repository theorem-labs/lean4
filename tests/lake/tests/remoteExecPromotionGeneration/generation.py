#!/usr/bin/env python3
"""A resident Lake process that promoted Producer in one build, then compiles a changed Producer and its Consumer in
the next, must save Consumer's trace from the Producer outputs that build made."""
import json
import os
from pathlib import Path
import subprocess
import time

HERE = Path(__file__).resolve().parent
WORK = HERE / "work"
LAKE = os.environ["LAKE"]
BASE = {key: value for key, value in os.environ.items()
        if not key.startswith(("LAKE_REMOTE_", "FAKE_"))}
BASE.update(LAKE_USAGE_CUTOFF="false", LAKE_ARTIFACT_CACHE="true", LAKE_RESTORE_ARTIFACTS="true")
MASK = (1 << 64) - 1


def mix(h, k):
    # `lean_uint64_mix_hash` (lean.h), which `Lake.Hash.mix` calls
    m = 0xc6a4a7935bd1e995
    k = (k * m) & MASK
    k ^= k >> 47
    k ^= m
    return ((h ^ k) * m) & MASK


def sources(tree, value):
    (tree / "T/Producer.lean").write_text(f"def producer : Nat := {value}\n")
    (tree / "T/Consumer.lean").write_text(
        f"import T.Producer\ndef consumer : Nat := producer\nexample : producer = {value} := rfl\n")


def trace(tree, stem):
    return json.loads((tree / f".lake/build/lib/lean/T/{stem}.trace").read_text())


def olean_hash(tree):
    return int(trace(tree, "Producer")["outputs"]["o"][0].split(".")[0], 16)


def import_all_arts(tree):
    for name, deps in trace(tree, "Consumer")["inputs"]:
        if name == "deps":
            for dep, value in deps:
                if dep == "imports":
                    return int(dict(value)["T.Producer:importAllArts"], 16)
    raise AssertionError("Consumer's trace has no T.Producer:importAllArts input")


def main():
    executable = subprocess.check_output(
        [LAKE, "-d", str(HERE.parent.parent), "query", "promotionGeneration"], env=BASE, text=True).strip()
    tree = WORK / "resident"
    (tree / "T").mkdir(parents=True)
    (tree / "lakefile.toml").write_text('name = "generation"\n[[lean_lib]]\nname = "T"\n')
    sources(tree, 1)
    seeded = subprocess.run([LAKE, "-d", str(tree), "build", "T.Producer:elabArts"],
                            env=dict(BASE, LAKE_CACHE_DIR=str(WORK / "cache")), text=True,
                            stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    print(seeded.stdout, end="", flush=True)
    assert seeded.returncode == 0, "local producer seed failed"
    assert not trace(tree, "Producer").get("remote"), "the producer seed already has a service record"
    log = tree / "requests.jsonl"
    env = dict(BASE, LAKE_REMOTE_EXEC="grpc://fake:1", LAKE_REMOTE_EXEC_FALLBACK="fail",
               LAKE_REMOTE_EXEC_CLIENT=str(HERE.parent / "remoteExec/fake_lean_remote.py"),
               LAKE_REMOTE_EXEC_TOOLCHAIN="sha256:" + "0" * 63 + "1",
               LAKE_REMOTE_EXEC_SYSROOT=subprocess.check_output(["lean", "--print-prefix"], text=True).strip(),
               LAKE_CACHE_DIR=str(WORK / "cache"), FAKE_CAS=str(WORK / "cas"), FAKE_LOG=str(log), FAKE_CONCURRENT="1")
    with (WORK / "resident.log").open("w") as stream:
        process = subprocess.Popen([executable, str(tree), "resident"], env=env,
                                   stdout=stream, stderr=subprocess.STDOUT)
        try:
            deadline = time.monotonic() + 60
            while not (tree / "first.done").exists() and process.poll() is None and time.monotonic() < deadline:
                time.sleep(0.02)
            assert (tree / "first.done").exists(), (WORK / "resident.log").read_text()
            assert json.loads((tree / "first-result.json").read_text())["ok"], (WORK / "resident.log").read_text()
            first = [json.loads(line) for line in log.read_text().splitlines() if line.strip()]
            assert any(row.get("method") == "run" and row["params"]["target"] == "T.Producer" for row in first), \
                "the first build sent no producer promotion"
            v1 = olean_hash(tree)
            log.write_text("")
            sources(tree, 2)
            (tree / "second.go").touch()
            assert process.wait(timeout=120) == 0, (WORK / "resident.log").read_text()
        finally:
            if process.poll() is None:
                process.kill()
                process.wait()
    print((WORK / "resident.log").read_text(), end="", flush=True)
    assert json.loads((tree / "second-result.json").read_text())["ok"], "the second build failed: not a verdict"
    second = [json.loads(line) for line in log.read_text().splitlines() if line.strip()]
    ran = [row["params"]["target"] for row in second if row.get("method") == "run"]
    assert ran.count("T.Producer") == 1 and ran.count("T.Consumer") == 1, f"the second build ran {ran}"
    v2 = olean_hash(tree)
    assert v2 != v1, "the source change did not change Producer's olean"
    seen = import_all_arts(tree)
    # A legacy module's `importAllArts` trace is `BuildTrace.nil` (hash 1723) mixed with its olean's trace
    want, stale = mix(1723, v2), mix(1723, v1)
    print(json.dumps(dict(v1_olean=f"{v1:016x}", v2_olean=f"{v2:016x}", consumer_input=f"{seen:016x}",
                          from_v2=f"{want:016x}", from_v1=f"{stale:016x}")), flush=True)
    if seen != want:
        print("STALE PROMOTION GENERATION: Consumer's T.Producer:importAllArts input "
              + ("is the first build's Producer" if seen == stale else "matches neither build's Producer"), flush=True)
        raise SystemExit(1)
    print("PASS promotion generation: the second build's Consumer trace takes the Producer outputs it built")


if __name__ == "__main__":
    main()
