"""Run concurrent Lake builds through cold and stale Lean package configuration."""

import argparse
import contextlib
import fcntl
import json
import os
from pathlib import Path
import shutil
import signal
import subprocess
import time


LOCK_ERROR = "could not acquire an exclusive configuration lock"
INVALID_CONFIG = "planted package configuration error"


def write_config(workspace, generation, package="probe", library="Probe", may_fail=False):
    failure = f'''
  if ← (System.FilePath.mk "invalid-config").pathExists then
    throw <| IO.userError "{INVALID_CONFIG}"
''' if may_fail else ""
    (workspace / "lakefile.lean").write_text(f'''import Lake
open Lake DSL

package {package}
lean_lib {library}

#eval do
  let log ← IO.FS.Handle.mk "config-elaborations" .append
  log.putStrLn "{generation}"
{failure}''')


def lock_waits(paths, processes):
    identities = set()
    for path in paths:
        try:
            stat = path.stat()
            identities.add((os.major(stat.st_dev), os.minor(stat.st_dev), stat.st_ino))
        except FileNotFoundError:
            continue
    pids = {proc.pid for proc in processes}
    waits = {}
    for line in Path("/proc/locks").read_text().splitlines():
        fields = line.split()
        if fields[1:3] != ["->", "FLOCK"]:
            continue
        pid = int(fields[5])
        if pid not in pids:
            continue
        major, minor, inode = fields[6].split(":")
        if (int(major, 16), int(minor, 16), int(inode)) in identities:
            waits[pid] = line
    return waits


def trace_path(workspace):
    return workspace / ".lake/config/0/lakefile.olean.trace"


@contextlib.contextmanager
def hold_trace(trace, exclusive=False):
    # Hold the current configuration until every cohort build encounters its lock.
    with trace.open("rb") as held:
        fcntl.flock(held, fcntl.LOCK_EX if exclusive else fcntl.LOCK_SH)
        yield


def wait_for_contention(trace, processes):
    gate = trace.with_suffix(".lock")
    deadline = time.monotonic() + 45
    while time.monotonic() < deadline:
        attempts = tuple(trace.parent.glob("*.olean.attempt.*.tmp"))
        waits = lock_waits((trace, gate, *attempts), processes)
        exits = {proc.pid: proc.returncode for proc in processes if proc.poll() is not None}
        if waits and len(set(waits) | set(exits)) == len(processes):
            return waits, exits
        time.sleep(0.02)
    raise RuntimeError(f"configuration lock control did not arm: {waits=}, {exits=}")


def run_arm(lake, root, builds, stale, invalid=False, forced=False):
    root.mkdir()
    workspace = root / "ws"
    workspace.mkdir()
    (workspace / "Probe.lean").write_text("def probe : Nat := 37\n")
    env = os.environ | {"LAKE_ARTIFACT_CACHE": "true", "LAKE_CACHE_DIR": str(root / "cache"),
                        "LEAN_NUM_THREADS": "1"}
    env.pop("LAKE_NO_BUILD_LOCK", None)
    trace = trace_path(workspace)
    olean = trace.with_suffix("")
    elaborations = workspace / "config-elaborations"
    before = None
    if stale:
        write_config(workspace, "previous")
        with (root / "resolve.log").open("w") as log:
            subprocess.run([lake, "resolve-deps"], cwd=workspace, env=env,
                           stdout=log, stderr=subprocess.STDOUT, check=True, timeout=90)
        before = json.loads(trace.read_text())
        if not olean.is_file() or elaborations.read_text().splitlines() != ["previous"]:
            raise RuntimeError("resolve-deps did not produce the previous Lean configuration")
        if forced:
            serial_trace, serial_olean = trace.read_bytes(), olean.read_bytes()
    elif trace.exists() or olean.exists() or elaborations.exists():
        raise RuntimeError("the cold workspace already has a Lean package configuration")
    if not forced:
        write_config(workspace, "selected", may_fail=invalid)
    if invalid:
        (workspace / "invalid-config").touch()
    args = ["-R"] if forced else []
    command = [lake, *args, "build", "--no-ansi", "+Probe:olean"]

    paths = [root / f"build-{index}.log" for index in range(builds)]
    processes = []
    waits = {}
    early_exits = {}
    try:
        with contextlib.ExitStack() as stack:
            if stale:
                stack.enter_context(hold_trace(trace, exclusive=forced))
            for path in paths:
                with path.open("w") as log:
                    processes.append(subprocess.Popen(command, cwd=workspace, env=env, stdout=log,
                                                      stderr=subprocess.STDOUT, start_new_session=True))
            if stale:
                waits, early_exits = wait_for_contention(trace, processes)
        statuses = [proc.wait(timeout=120) for proc in processes]
    finally:
        for proc in processes:
            if proc.poll() is None:
                os.killpg(proc.pid, signal.SIGKILL)
                proc.wait()

    diagnostics = [path.read_text() for path in paths]
    lock_errors = [index for index, log in enumerate(diagnostics) if LOCK_ERROR in log]
    after = json.loads(trace.read_text()) if trace.exists() else None
    compiled = elaborations.read_text().splitlines() if elaborations.exists() else []
    expected = ["previous", "selected"] if stale else ["selected"]
    output = workspace / ".lake/build/lib/lean/Probe.olean"
    result = {
        "pids": [proc.pid for proc in processes], "exit_statuses": statuses,
        "lock_errors": lock_errors, "waits_before_release": waits, "exits_before_release": early_exits,
        "trace_before": before, "trace_after": after, "elaborations": compiled,
        "module_output_exists": output.is_file(),
    }
    if invalid:
        error_shared = (statuses == [1] * builds and not lock_errors and len(set(diagnostics)) == 1
                        and INVALID_CONFIG in diagnostics[0] and compiled == expected
                        and not olean.exists() and not output.exists())
        (workspace / "invalid-config").unlink()
        with (root / "recovery.log").open("w") as log:
            recovery = subprocess.run(command, cwd=workspace, env=env, stdout=log,
                                      stderr=subprocess.STDOUT, timeout=120)
        result["same_diagnostic"] = len(set(diagnostics)) == 1
        result["real_error"] = diagnostics[0] if result["same_diagnostic"] else None
        result["real_error_count"] = sum(INVALID_CONFIG in log for log in diagnostics)
        result["recovery_exit"] = recovery.returncode
        result["recovery_elaborations"] = elaborations.read_text().splitlines()
        result["passed"] = (error_shared and recovery.returncode == 0 and olean.is_file()
                            and output.is_file() and result["recovery_elaborations"] == expected + ["selected"])
        return result
    if forced:
        result["matches_serial_configuration"] = (trace.read_bytes(), olean.read_bytes()) == (serial_trace, serial_olean)
        result["passed"] = (statuses == [0] * builds and not lock_errors and len(waits) == builds
                            and compiled == ["previous", "previous"] and result["matches_serial_configuration"]
                            and output.is_file())
        return result
    result["passed"] = (statuses == [0] * builds and not lock_errors and compiled == expected
                        and after is not None and after != before and olean.is_file() and output.is_file())
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lake", required=True, type=Path)
    parser.add_argument("--builds", type=int, required=True)
    parser.add_argument("--work-dir", required=True, type=Path)
    args = parser.parse_args()
    if args.builds < 2:
        parser.error("the configuration test requires at least two builds")
    work = args.work_dir.resolve()
    work.mkdir()
    lake = args.lake.absolute() if args.lake.is_absolute() or args.lake.exists() else shutil.which(str(args.lake))
    if lake is None:
        parser.error(f"cannot find Lake executable {args.lake}")
    results = {name: run_arm(lake, work / name, args.builds, stale=name != "cold",
                             invalid=name == "invalid", forced=name == "forced")
               for name in ("cold", "stale", "invalid", "forced")}
    (work / "configuration.json").write_text(json.dumps(results, indent=2) + "\n")
    print(json.dumps(results, indent=2))
    return 0 if all(result["passed"] for result in results.values()) else 1


if __name__ == "__main__":
    raise SystemExit(main())
