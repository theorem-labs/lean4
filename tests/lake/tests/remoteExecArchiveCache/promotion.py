#!/usr/bin/env python3
"""LINUX-2390: promotion overlaps imports, preserves inputs, publishes only successful results, and a cancelled
request waits for every settle worker before the build reports its failure."""
import json
import os
from pathlib import Path
import shutil
import signal
import subprocess
import sys
import time

HERE = Path(__file__).resolve().parent
WORK = HERE / "work" / "promotion"
LAKE = os.environ["LAKE"]
N = 20
TARGETS = [f"T.A{i}" for i in range(N)] + ["T.Root"]
base = {k: v for k, v in os.environ.items() if not k.startswith(("LAKE_REMOTE_", "FAKE_"))}
base.update(LAKE_USAGE_KEEP="off", LAKE_ARTIFACT_CACHE="true", LAKE_RESTORE_ARTIFACTS="true")
remote = dict(LAKE_REMOTE_EXEC="grpc://fake:1", LAKE_REMOTE_EXEC_FALLBACK="fail",
              LAKE_REMOTE_EXEC_CLIENT=str(HERE.parent / "remoteExec" / "fake_lean_remote.py"),
              LAKE_REMOTE_EXEC_TOOLCHAIN="sha256:" + "0" * 63 + "1",
              LAKE_REMOTE_EXEC_SYSROOT=subprocess.check_output(["lean", "--print-prefix"], text=True).strip(),
              FAKE_CONCURRENT="1")
failures = []


def check(case, ok, what):
    print(f"{'PASS' if ok else 'FAIL'} {case}: {what}", flush=True)
    if not ok:
        failures.append(f"{case}: {what}")


def command(tree, env, *args):
    result = subprocess.run([LAKE, "-d", str(tree), *args], env=env, text=True,
                            stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    print(result.stdout, end="", flush=True)
    return result.returncode, result.stdout


def rows(path):
    return [json.loads(line) for line in path.read_text().splitlines() if line.strip()] if path.exists() else []


def runs(path):
    return [r["params"] for r in rows(path) if r.get("method") == "run"]


def build_dir(tree, kind):
    return tree / ".lake" / "build" / kind / "T"


def seed(name, token_cancel=False):
    tree = WORK / name
    (tree / "T").mkdir(parents=True)
    if token_cancel:
        (tree / "lakefile.lean").write_text("""import Lake
/-! Cancel an in-flight promotion through the build's own token. -/
open System Lake DSL
package promotion
lean_lib T
target cancelPromotion : Unit := Job.async (prio := .dedicated) do
  let held := FilePath.mk ((← IO.getEnv "PROMOTION_HELD").getD "")
  let cancelled := FilePath.mk ((← IO.getEnv "PROMOTION_CANCELLED").getD "")
  for _ in [0:6000] do
    if ← held.pathExists then break
    IO.sleep 10
  unless ← held.pathExists do error "no promotion reached its cancellation point"
  let some tk := (← getBuildContext).cancelTk? | error "the build has no cancellation token"
  tk.set
  IO.FS.writeFile cancelled "cancelled"
  error "intentional in-process promotion cancellation"
""")
    else:
        (tree / "lakefile.toml").write_text('name = "promotion"\n[[lean_lib]]\nname = "T"\n')
    for i in range(N):
        (tree / "T" / f"A{i}.lean").write_text(f"/-! Promotion input {i}. -/\ndef a{i} : Nat := {i}\n")
    (tree / "T" / "Root.lean").write_text("".join(f"import T.A{i}\n" for i in range(N)) +
        "/-! A user of all promotion inputs. -/\ndef root : Nat := " + " + ".join(f"a{i}" for i in range(N)) + "\n")
    env = dict(base, LAKE_CACHE_DIR=str(tree / "cache"))
    code, _ = command(tree, env, "build", *TARGETS, "-o", str(tree / "seed.jsonl"))
    assert code == 0
    assert all((build_dir(tree, "ir") / f"A{i}.ltar").exists() for i in range(N)), "the seed build packed no archives"
    code, _ = command(tree, env, "cache", "add", str(tree / "seed.jsonl"))
    assert code == 0
    expected = [(build_dir(tree, "lib/lean") / f"A{i}.olean").read_bytes() for i in range(N)]
    shutil.rmtree(tree / ".lake" / "build" / "lib")
    code, _ = command(tree, env, "build", "--no-build", *TARGETS)
    assert code == 0
    assert all((build_dir(tree, "lib/lean") / f"A{i}.olean").read_bytes() == expected[i]
               and no_record(tree, f"A{i}") for i in range(N)), "the fixture did not restore its unpromoted inputs"
    with (tree / "T" / "Root.lean").open("a") as f:
        f.write("def edited : Nat := 42\n")
    env.update(remote, FAKE_CAS=str(tree / "cas"), FAKE_LOG=str(tree / "requests.jsonl"),
               FAKE_INFLIGHT=str(tree / "inflight"))
    return tree, env


def no_record(tree, stem):
    path = build_dir(tree, "lib/lean") / f"{stem}.trace"
    return not path.exists() or not json.loads(path.read_text()).get("remote")


def replace(path, data):
    tmp = path.with_name(path.name + ".test")
    tmp.write_bytes(data)
    os.replace(tmp, path)


case = "overlap"
tree, env = seed(case)
lib, ir = build_dir(tree, "lib/lean"), build_dir(tree, "ir")
original = (lib / "A0.ilean").read_bytes()
replace(lib / "A0.ilean", b"corrupt present output")
code, output = command(tree, dict(env, FAKE_SLEEP_MS="200"), "build", "-v", "T.Root:elabArts")
check(case, code == 0, "the service build of the edited module succeeds")
inflight = int((tree / "inflight").read_text())
check(case, 1 < inflight <= 16, f"restored imports are promoted concurrently, at most 16 at once ({inflight})")
requests = runs(tree / "requests.jsonl")
check(case, sorted(p["target"] for p in requests) == sorted(TARGETS), "each import is promoted once, then the edited module")
root = [p for p in requests if p["target"] == "T.Root"]
check(case, len(root) == 1 and sorted(i["rel"] for i in root[0]["inputs"]) ==
      sorted(["src/T/Root.lean", "T/Root.lean"] + [f"lib/promotion.0/T/A{i}.olean" for i in range(N)]),
      "the edited module's request carries the same inputs")
print("edited request inputs:", [[i["rel"] for i in p["inputs"]] for p in root], flush=True)
check(case, (lib / "A0.ilean").read_bytes() == original, "a corrupted present output is replaced by the service bytes")
check(case, "leantar -s" not in output, "promotion runs no leantar pack")
check(case, not any((ir / f"A{i}.ltar").exists() for i in range(N)), "promotion leaves the stale archives removed")
count = len(rows(tree / "requests.jsonl"))
code, _ = command(tree, env, "build", "T.Root:elabArts")
check(case, code == 0 and not any(r.get("method") in ("run", "materialize") for r in rows(tree / "requests.jsonl")[count:]),
      "a second build in the same tree neither promotes nor fetches again")
fresh = WORK / "restored"
shutil.copytree(tree / "T", fresh / "T")
shutil.copyfile(tree / "lakefile.toml", fresh / "lakefile.toml")
code, _ = command(fresh, env, "build", "--no-build", "T.Root:elabArts")
check(case, code == 0 and (build_dir(fresh, "lib/lean") / "Root.olean").read_bytes() == (lib / "Root.olean").read_bytes() and
      not any(r.get("method") in ("run", "materialize") for r in rows(tree / "requests.jsonl")[count:]),
      "a fresh tree restores the promoted outputs from the local cache under --no-build")
code, _ = command(tree, env, "build", "T.A0:ltar")
check(case, code == 0 and (ir / "A0.ltar").exists(), "the archive facet packs on demand")
code, _ = command(tree, env, "build", *TARGETS, "-o", str(tree / "outputs.jsonl"))
check(case, code == 0 and all((ir / f"A{i}.ltar").exists() for i in range(N)), "-o packs the archives that it records")

case = "independent"
tree, env = seed(case)
barrier = tree / "held"
with (tree / "held.log").open("w") as log:
    proc = subprocess.Popen([LAKE, "-d", str(tree), "build", "T.Root:elabArts"], stdout=log, stderr=subprocess.STDOUT,
                            env=dict(env, FAKE_ANSWER_BARRIER=str(barrier), FAKE_ANSWER_BARRIER_TARGET="T.A0"))
    try:
        deadline = time.monotonic() + 60
        while time.monotonic() < deadline and not barrier.with_suffix(".ran").exists() and proc.poll() is None:
            time.sleep(0.02)
        held = barrier.with_suffix(".ran").exists()
        check(case, held, "one import's promotion is held at the service")
        deadline = time.monotonic() + 20
        others = [f"A{i}" for i in range(1, N)]
        while held and time.monotonic() < deadline and any(no_record(tree, stem) for stem in others):
            time.sleep(0.05)
        check(case, held and not any(no_record(tree, stem) for stem in others) and no_record(tree, "A0"),
              "the other imports publish their records while that import is held")
        barrier.with_suffix(".answer").touch()
        check(case, proc.wait(timeout=120) == 0, "the edited module builds once the held import answers")
    finally:
        if proc.poll() is None:
            proc.kill()
            proc.wait()

case = "failed"
tree, env = seed(case)
code, output = command(tree, dict(env, FAKE_ERROR_TARGET="T.A0:INVALID"), "build", "T.Root:elabArts")
check(case, code != 0 and "T.A0: the service answered INVALID" in output, "the build fails with the import's error")
check(case, no_record(tree, "A0"), "the failed import publishes no service record")
check(case, all(p["target"] != "T.Root" for p in runs(tree / "requests.jsonl")), "the edited module sends no request")

case = "outputs"
tree, env = seed(case)
code, _ = command(tree, env, "build", *TARGETS, "-o", str(tree / "promoted.jsonl"))
check(case, code == 0 and all((build_dir(tree, "ir") / f"A{i}.ltar").exists() for i in range(N)),
      "a promotion under -o packs each recorded archive")
code, _ = command(tree, env, "cache", "add", str(tree / "promoted.jsonl"))
check(case, code == 0, "cache add accepts the promoted archives")

case = "cancelled"
tree, env = seed(case)
with (tree / "cancel.log").open("w") as log:
    proc = subprocess.Popen([LAKE, "-d", str(tree), "build", "T.Root:elabArts"],
                            env=dict(env, FAKE_SLEEP_MS="30000"), stdout=log, stderr=subprocess.STDOUT)
    try:
        deadline = time.monotonic() + 60
        while time.monotonic() < deadline and not runs(tree / "requests.jsonl") and proc.poll() is None:
            time.sleep(0.02)
        reached = bool(runs(tree / "requests.jsonl")) and proc.poll() is None
        check(case, reached, "a promotion reaches the service before cancellation")
        if reached:
            proc.send_signal(signal.SIGTERM)
            check(case, proc.wait(timeout=60) != 0, "the cancelled build fails")
    finally:
        if proc.poll() is None:
            proc.kill()
            proc.wait()
check(case, all(no_record(tree, f"A{i}") for i in range(N)), "no import publishes a service record")
check(case, all(p["target"] != "T.Root" for p in runs(tree / "requests.jsonl")), "the edited module sends no request")

case = "token-cancelled"
tree, env = seed(case, token_cancel=True)
barrier = tree / "held"
cancelled = tree / "cancelled"
with (tree / "token-cancel.log").open("w") as log:
    proc = subprocess.Popen([LAKE, "-d", str(tree), "--fail-fast", "build", "T.Root:elabArts", "cancelPromotion"],
                            stdout=log, stderr=subprocess.STDOUT,
                            env=dict(env, FAKE_ANSWER_BARRIER=str(barrier), FAKE_ANSWER_BARRIER_TARGET="T.A0",
                                     PROMOTION_HELD=str(barrier.with_suffix(".ran")), PROMOTION_CANCELLED=str(cancelled)))
    try:
        deadline = time.monotonic() + 60
        while time.monotonic() < deadline and not cancelled.exists() and proc.poll() is None:
            time.sleep(0.02)
        reached = cancelled.exists()
        check(case, reached, "a custom Lake target sets the in-process token while a promotion is in flight")
        check(case, no_record(tree, "A0"), "the held promotion has published no service record")
        barrier.with_suffix(".answer").touch()
        check(case, proc.wait(timeout=120) != 0, "the token-cancelled build fails")
    finally:
        if proc.poll() is None:
            proc.kill()
            proc.wait()
check(case, no_record(tree, "A0"), "the held promotion publishes no service record after token cancellation")
check(case, all(p["target"] != "T.Root" for p in runs(tree / "requests.jsonl")),
      "the token-cancelled edited module sends no request")

case = "cancel-waits-for-workers"
tree, env = seed(case, token_cancel=True)
held = tree / "held"
go = tree / "cancel.go"
cancelled = tree / "cancelled"
output = tree / "cancel-waits.log"
workers = min(16, N)  # `maxImportPromotions`: each settle worker holds its first import at the service


def ended(proc):
    text = output.read_text()
    return proc.poll() is not None or "logged failures" in text or "build failed" in text


with output.open("w") as log:
    proc = subprocess.Popen([LAKE, "-d", str(tree), "--fail-fast", "build", "T.Root:elabArts", "cancelPromotion"],
                            stdout=log, stderr=subprocess.STDOUT,
                            env=dict(env, FAKE_ANSWER_BARRIER=str(held), FAKE_ANSWER_BARRIER_TARGET="*",
                                     PROMOTION_HELD=str(go), PROMOTION_CANCELLED=str(cancelled)))
    try:
        deadline = time.monotonic() + 60
        while time.monotonic() < deadline and len(list(tree.glob("held.*.ran"))) < workers and proc.poll() is None:
            time.sleep(0.02)
        all_held = len(list(tree.glob("held.*.ran"))) == workers
        check(case, all_held, f"each of {workers} settle workers holds an import at the service")
        go.touch()
        deadline = time.monotonic() + 60
        while time.monotonic() < deadline and not cancelled.exists() and proc.poll() is None:
            time.sleep(0.02)
        check(case, cancelled.exists(), "a custom Lake target sets the in-process token while every worker is held")
        arrived = [p["target"] for p in runs(tree / "requests.jsonl")]
        check(case, len(arrived) == workers, f"the service got one request from each worker ({len(arrived)})")
        if all_held and cancelled.exists() and len(arrived) == workers:
            # The released workers fail at their next cancellation check. The request awaits its workers in spawn
            # order, and the first spawned is the likeliest to send the first request, so the last to arrive stays held.
            last = arrived[-1]
            for target in arrived[:-1]:
                Path(f"{held}.{target}.answer").touch()
            deadline = time.monotonic() + 5
            while time.monotonic() < deadline and not ended(proc):
                time.sleep(0.05)
            check(case, not ended(proc), f"the build reports no failure while {last} still waits at the service")
            Path(f"{held}.{last}.answer").touch()
            check(case, proc.wait(timeout=120) != 0, "the token-cancelled build fails once the held import answers")
    finally:
        if proc.poll() is None:
            proc.kill()
            proc.wait()
check(case, all(no_record(tree, f"A{i}") for i in range(N)), "no import publishes a service record")
check(case, all(p["target"] != "T.Root" for p in runs(tree / "requests.jsonl")), "the edited module sends no request")

if failures:
    sys.exit("promotion failures:\n" + "\n".join(failures))
print("promotion: all cases passed")
