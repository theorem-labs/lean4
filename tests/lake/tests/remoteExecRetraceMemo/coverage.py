#!/usr/bin/env python3
"""A public request (R) can finish while a private import in its summary closure (X) is still promoting. The build's
memo keeps no summary over X until X is sealed, so R's retraces while X is held and after X publishes both match
fresh recursion."""
import json
from pathlib import Path
import subprocess
import time

from retrace import BASE, HERE, LAKE, REMOTE, WORK, rows, run


def wait_until(proc, predicate, seconds=25):
    deadline = time.monotonic() + seconds
    while time.monotonic() < deadline and not predicate() and proc.poll() is None:
        time.sleep(0.02)
    return predicate()


def published(trace):
    """Whether `trace` names a service record. Lake rewrites a trace in place, so a read can find it missing, empty
    or cut short while Lake writes it; that is not published yet."""
    try:
        return bool(json.loads(trace.read_text()).get("remote"))
    except (OSError, ValueError):
        return False


def check_case(name, corrupt):
    tree = WORK / name
    (tree / "T").mkdir(parents=True)
    (tree / "lakefile.toml").write_text('name = "coverage"\n[[lean_lib]]\nname = "T"\n')
    value = tree / "value"
    value.write_text("one")
    sources = {
        "X": f"module\npublic def x : String := include_str {json.dumps(str(value))}\n",
        "Y": "module\nimport T.X\npublic def y : Nat := 7\n",
        "Z": "module\npublic def z : Nat := 9\n",
        "R": "module\npublic import T.Y\npublic import T.Z\npublic def r : Nat := y + z\n",
        "C": "import T.Y\ndef c : Nat := y\n",
        "Root": "import T.R\nimport T.C\nimport T.X\ndef root : Nat := r + c\n",
    }
    for stem, source in sources.items():
        (tree / f"T/{stem}.lean").write_text(source)
    env = dict(BASE, **REMOTE, LAKE_CACHE_DIR=str(tree / "cache"), FAKE_CAS=str(tree / "cas1"),
               FAKE_LOG=str(tree / "requests.jsonl"))
    targets = [f"T.{stem}:elabArts" for stem in sources]
    run(tree, env, "build", *targets)
    for stem in ("X", "Z", "R", "C"):
        trace_path = tree / f".lake/build/lib/lean/T/{stem}.trace"
        trace = json.loads(trace_path.read_text())
        record = trace.pop("remote")
        trace_path.write_text(json.dumps(trace))
        mappings = list((tree / "cache/outputs").rglob(str(trace["depHash"]) + ".json"))
        assert len(mappings) == 1
        mapping = json.loads(mappings[0].read_text())
        assert mapping["remote"] == record
        if corrupt and stem == "X":
            mapping["data"]["o"] = ["not-a-content-hash.olean"]
        else:
            mapping.pop("remote")
        mappings[0].write_text(json.dumps(mapping))
    value.write_text("two")
    with (tree / "T/Root.lean").open("a") as source:
        source.write('example : x = "two" := rfl\n')
    held_x, held_r = tree / "held-x", tree / "held-r"
    env.update(FAKE_CAS=str(tree / "cas2"), FAKE_ANSWER_BARRIER=str(held_x), FAKE_ANSWER_BARRIER_TARGET="T.X",
               FAKE_INPUT_BARRIER=str(held_r), FAKE_INPUT_BARRIER_TARGET="T.R")
    output_path = tree / "held.log"
    with output_path.open("w") as output:
        proc = subprocess.Popen([LAKE, "-d", str(tree), "build", "-v", "T.Root:elabArts"], env=env,
                                stdout=output, stderr=subprocess.STDOUT)
        try:
            assert wait_until(proc, lambda: held_x.with_suffix(".ran").exists()), "X never reached its answer barrier"
            assert wait_until(proc, lambda: held_r.with_suffix(".ready").exists()), "the public request waited on a private producer"
            held_x.with_suffix(".answer").touch()
            trace_x = tree / ".lake/build/lib/lean/T/X.trace"
            assert wait_until(proc, lambda: published(trace_x)), "X never published"
            held_r.with_suffix(".go").touch()
            assert proc.wait(timeout=120) == 0, output_path.read_text()
        finally:
            if proc.poll() is None:
                proc.kill()
                proc.wait()
    output = output_path.read_text()
    print(output, end="", flush=True)
    # R retraces before its request, while X is held, and again for its outputs, after X published: a summary over the
    # unsealed X kept by the first retrace would fail the oracle at the second.
    assert output.count("retrace oracle: T.R OK") >= 2, "R's retraces were not both checked against fresh recursion"
    assert "MISMATCH" not in output
    requests = [r["params"] for r in rows(tree / "requests.jsonl") if r.get("method") == "run"]
    latest_r = [r for r in requests if r["target"] == "T.R"][-1]
    assert not any(i["rel"].endswith("/T/X.olean") for i in latest_r["inputs"])
    print(f"PASS {name}: private coverage remains fresh and the consumer uses X's changed service bytes")


if __name__ == "__main__":
    check_case("private-late", False)
    check_case("private-corrupt", True)
