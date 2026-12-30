#!/usr/bin/env python3
"""Run the shell suite's worker and CAS behind Lake's reclient tool boundary."""

import time

# This process's own start, as near to it as Python allows: a `run` row carries it (`clientT0`), so that a reader can
# tell Lake's time before a call from the fake's own
CLIENT_T0 = time.time()

import hashlib
import json
import os
from pathlib import Path
import re
import signal
import shlex
import shutil
import subprocess
import sys
import tempfile

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.dont_write_bytecode = True
import fake_reproxy


def _toolchain_prefix():
    """The Lean toolchain's own directory (`lean --print-prefix`), or None where there is no `lean` on PATH."""
    if not shutil.which("lean"):
        return None
    r = subprocess.run(["lean", "--print-prefix"], capture_output=True, text=True)
    out = r.stdout.strip()
    return Path(out).resolve() if r.returncode == 0 and out else None


def _inside(cc, prefix):
    """Whether the command `cc` resolves to a file under `prefix` (links resolved on both sides, as `host_cc` does)."""
    if prefix is None:
        return False
    path = shutil.which(cc)
    if path is None:
        return False
    try:
        return prefix in Path(path).resolve().parents
    except OSError:
        return False


def built_launcher(tools):
    """Lake's static launcher, built from the checkout's `src/lake/launcher/lake-launch.c` into `tools` once (statically
    where this machine's C library allows it, else dynamically: the fake runs it on this machine either way)."""
    source = Path(__file__).resolve().parents[4] / "src/lake/launcher/lake-launch.c"
    out = tools / "lake-launch"
    stamp = tools / "lake-launch.source-sha256"
    digest = hashlib.sha256(source.read_bytes()).hexdigest()
    if out.exists() and stamp.exists() and stamp.read_text() == digest:
        return out
    tmp = tools / f".lake-launch.{os.getpid()}"
    # The first compiler that builds it. The toolchain's own clang finds no `stddef.h` without leanc's internal flags
    # (`--sysroot`, `-nostdinc`, `-isystem`; `host_cc` in ../common.sh says why), and the suite puts the toolchain's
    # `bin` first on PATH and may set `CC` to that clang, so a compiler inside the toolchain goes last, after the
    # host's `cc` and `gcc`. `leanc` passes those flags itself, so it stays as the last resort.
    compilers = [os.environ["CC"]] if os.environ.get("CC") else []
    compilers += [c for c in ("cc", "gcc", "leanc") if c not in compilers and shutil.which(c)]
    prefix = _toolchain_prefix()
    outside = [c for c in compilers if not _inside(c, prefix)]
    compilers = outside + [c for c in compilers if c not in outside]
    for cc, static in ((cc, static) for cc in compilers for static in (["-static"], [])):
        if subprocess.run([cc, *static, "-O2", "-o", str(tmp), str(source)]).returncode == 0:
            break
    else:
        raise RuntimeError(f"cannot build {source} with any of {compilers}")
    os.replace(tmp, out)
    stamp.write_text(digest)
    return out


def settings(directory):
    here = Path(__file__).resolve().parent
    tools = directory / "reclient"
    tools.mkdir(exist_ok=True)
    for name in ("bootstrap", "rewrapper", "remotetool"):
        path = tools / name
        try:
            path.symlink_to(here / "fake_reclient.py")
        except FileExistsError:
            if path.resolve() != here / "fake_reclient.py":
                raise
    # Lake's launcher is `bin/lake-launch` beside Lake unless LAKE_REMOTE_EXEC_STATIC_LAUNCHER names another (Lake reads
    # no LAKE_REMOTE_EXEC_LAUNCHER). The fake names the launcher built from the checkout, or the one the test names (a
    # launcher that does not exist is passed on as named: Lake must refuse it); with FAKE_LAUNCHER_DEFAULT=1 it names
    # none, so that Lake takes the one beside it (the test puts it there)
    launcher = os.environ.get("LAKE_REMOTE_EXEC_STATIC_LAUNCHER")
    launcher = Path(launcher).absolute() if launcher else built_launcher(tools)
    named = {} if os.environ.get("FAKE_LAUNCHER_DEFAULT") == "1" else {"LAKE_REMOTE_EXEC_STATIC_LAUNCHER": str(launcher)}
    return {
        "LAKE_REMOTE_EXEC_RECLIENT_DIR": str(tools),
        **named,
        **fake_reproxy.settings(directory),
        "LAKE_REMOTE_EXEC_TOOLCHAIN": os.environ.get("LAKE_REMOTE_EXEC_TOOLCHAIN", "sha256:" + "0" * 63 + "1"),
        "LAKE_REMOTE_EXEC_FALLBACK": os.environ.get("LAKE_REMOTE_EXEC_FALLBACK", "fail"),
    }


def flags_and_command(args):
    flags = {}
    for i, arg in enumerate(args):
        if arg == "--":
            return flags, args[i + 1:]
        name, _, value = arg.removeprefix("--").partition("=")
        flags[name] = value
    return flags, []


def worker_path(path):
    parts = path.split("/")
    if path == "w":
        return ""
    if parts[0] != "w" or any(part in ("", ".", "..") for part in parts):
        raise ValueError(f"invalid worker path {path!r}")
    return "/".join(parts[1:])


def request(flags, argv, file_digest):
    root = Path(flags["exec_root"])
    inputs = []
    staged = {}
    physical = Path(flags["input_list_paths"]).read_text().splitlines()
    physical += flags["inputs"].split(",") if flags["inputs"] else []
    # a directory stands for every file below it, which the list can also name by itself
    listed = set(physical)
    for path in list(physical):
        below = sorted(str(f.relative_to(root)) for f in (root / path).rglob("*") if f.is_file()) if (root / path).is_dir() else []
        physical += [f for f in below if f not in listed]
        listed.update(below)
    for path in physical:
        rel = worker_path(path)
        src = root / path
        if not src.is_dir():
            inputs.append({"rel": rel, "path": str(src)})
            if file_digest is not None:
                if path in staged:
                    raise ValueError(f"duplicate physical input {path}")
                staged[path] = {"digest": file_digest(src), "mode": src.stat().st_mode & 0o7777}
    for line in Path(flags["virtual_inputs_list_paths"]).read_text().splitlines():
        entry = dict(pair.split("=", 1) for pair in line.split(","))
        inputs.append({"rel": worker_path(entry["path"]), "digest": entry["digest"],
                       "executable": entry.get("executable") == "true"})
    launched = argv[1:] if argv[:1] and argv[0].rsplit("/", 1)[-1] == "lake-launch" else None
    command = launched[launched.index("--") + 1:] if launched and "--" in launched else argv
    return {
        "argv": argv,
        "inputs": inputs,
        "env": {name: os.environ[name] for name in flags["env_var_allowlist"].split(",") if name},
        "outputs": [worker_path(path) for path in flags["output_files"].split(",") if path],
        "platform": dict(part.split("=", 1) for part in flags["platform"].split(",")),
        "timeoutSecs": int(flags["exec_timeout"].removesuffix("s")),
        "target": flags["command_id"],
        "mnemonic": ("LeanRuntimeProbe" if command[1:] == ["--runtime-digest"] else
                     "LeanModule" if launched is not None and "--messages" in launched else
                     "LakeHash" if flags["command_id"].endswith(":hashes") else "Other"),
        "workingDirectory": "",
        "skipCacheLookup": flags["remote_accept_cache"] == "false",
        "doNotCache": flags.get("remote_update_cache") == "false",
        # The flags that decide what the service may store, download or run locally, as Lake passed them
        "rewrapperFlags": {k: flags.get(k) for k in ("exec_strategy", "remote_accept_cache", "remote_update_cache",
                                                     "download_outputs", "download_regex", "env_var_allowlist")},
    }, {"root": str(root), "inputs": staged}


def action_log(path, status, completion, result, message="", platform=None):
    lines = ["command: {"]
    for key, value in (platform or {}).items():
        lines += ["\tplatform: {", f"\t\tkey: {json.dumps(key)}", f"\t\tvalue: {json.dumps(value)}", "\t}"]
    lines += ["}", "result: {", f"\tstatus: {status}", f"\texit_code: {result.get('exitCode', 0)}",
             f"\tmsg: {json.dumps(message)}", "}", "remote_metadata: {"]
    if result.get("action"):
        lines.append(f'\taction_digest: {json.dumps(result["action"])}')
        if not result.get("cached"):
            lines += ["\tevent_times: {", '\t\tkey: "ExecuteRemotely"', "\t\tvalue: {", "\t\t}", "\t}"]
    for kind in ("stdout", "stderr"):
        if result.get(kind + "Digest"):
            lines.append(f'\t{kind}_digest: {json.dumps(result[kind + "Digest"])}')
    for output in result.get("outputs") or []:
        key = json.dumps(output["rel"])
        lines += ["\toutput_file_digests: {", f"\t\tkey: {key}",
                  f'\t\tvalue: {json.dumps(output["digest"])}', "\t}",
                  "\toutput_file_is_executable: {", f"\t\tkey: {key}",
                  f'\t\tvalue: {str(output["executable"]).lower()}', "\t}"]
    Path(path).write_text("\n".join(lines + ["}", f"completion_status: {completion}", ""]))


def emit_streams(worker, result):
    for kind, stream in (("stdout", sys.stdout), ("stderr", sys.stderr)):
        text = result.get(kind, "")
        if text:
            with tempfile.NamedTemporaryFile(dir=worker.CAS) as tmp:
                tmp.write(text.encode())
                tmp.flush()
                worker.put(tmp.name)
            stream.write(text)


def grpc_code(code):
    return {
        "UNAVAILABLE": "Unavailable", "NOT_FOUND": "NotFound", "INVALID": "InvalidArgument",
        "TIMEOUT": "DeadlineExceeded",
        "UNAUTHENTICATED": "Unauthenticated", "PERMISSION_DENIED": "PermissionDenied",
        "OOM": "ResourceExhausted", "DISK_LIMIT": "ResourceExhausted", "NO_WORKERS": "FailedPrecondition",
    }.get(code, "Internal")


def download(worker, digest, path):
    """Puts the blob `digest` at `path`, with the faults that a test plants, or raises the worker's error."""
    try:
        worker.wait_at_barrier("download", "waiting", "release", digest)
    except worker.Err as err:
        # Not an answer: the client gets no download, and a test can say which download its gate never let through.
        worker.append(worker.LOG, {"answer": "download-barrier", "digest": digest, "error": err.error,
                                   "t": time.time(), "pid": os.getpid()})
        raise
    if worker.WRONG_OUTPUT_TARGET:
        real = f"{int(digest[0], 16) ^ 1:x}" + digest[1:]
        bad_blob, good_blob = Path(worker.blob_path(digest)), Path(worker.blob_path(real))
        if bad_blob.is_file() and good_blob.is_file() and os.path.samefile(bad_blob, good_blob):
            Path(path).write_bytes(good_blob.read_bytes())
            return
    if digest == os.environ.get("FAKE_SHORT_DOWNLOAD"):
        with open(worker.blob_path(digest), "rb") as blob:
            byte = blob.read(1)
        if not byte:
            raise ValueError("short-download control needs a nonempty CAS blob")
        Path(path).write_bytes(byte)
        worker.append(worker.LOG, {"answer": "short-download", "digest": digest, "bytes": len(byte)})
        return

    def receipt(**result):
        worker.append(worker.LOG, {"answer": "download", "digest": digest, **result, "pid": os.getpid()})

    try:
        if os.environ.get("FAKE_DOWNLOAD_TIMEOUT_DIGEST") == digest and \
                first_timeout(os.environ.get("FAKE_DOWNLOAD_TIMEOUT_ONCE")):
            raise worker.Err("TIMEOUT", "fixture withheld the requested blob until its deadline")
        if os.environ.get("FAKE_DOWN_AT_DOWNLOAD_DIGEST") == digest:
            down = Path(os.environ["FAKE_DOWN_FILE"])
            try:
                Path(str(down) + ".tripped").touch(exist_ok=False)
            except FileExistsError:
                pass
            else:
                down.touch()
        if digest in os.environ.get("FAKE_DOWNLOAD_UNCHECKED_DIGESTS", "").split():
            Path(path).write_bytes(Path(worker.blob_path(digest)).read_bytes())
            receipt(result={"written": 1})
        else:
            receipt(result=worker.materialize({"files": [{"path": str(path), "digest": digest}]}))
    except worker.Err as err:
        receipt(error=err.error)
        raise


def fetch_with_run(worker, flags, result):
    """The outputs that `--download_regex` names, into the input root, all or none, as stock reclient does for an action
    that succeeded (`tests/lake/reclient/download_regex_test.go`). Returns their names and digests. The real proxy reads
    them all at once over its open connection, so the batch costs FAKE_WITH_RUN_MS once, and no blob of it costs
    FAKE_MATERIALIZE_MS. FAKE_WITH_RUN_DAMAGE (`TARGET:SUFFIX`, TARGET `*` for every run) changes one byte of the file
    whose name ends with SUFFIX after it came, as a fault between the proxy and Lake."""
    regex = flags.get("download_regex", "")
    failed_with_files = flags["command_id"] == os.environ.get("FAKE_FAILED_WITH_FILES")
    if not regex or (result["exitCode"] != 0 and not failed_with_files):
        return []
    if flags["command_id"] == os.environ.get("FAKE_FAIL_WITH_RUN"):
        raise worker.Err("UNAVAILABLE", "fixture failed the fetch that comes with this run")
    wanted = [o for o in result.get("outputs") or [] if re.search(regex, o["rel"])]
    batch = float(os.environ.get("FAKE_WITH_RUN_MS") or 0) / 1000
    if batch:
        worker.MATERIALIZE_SLEEP = 0
        if wanted:
            time.sleep(batch)
    damaged, _, suffix = (os.environ.get("FAKE_WITH_RUN_DAMAGE") or "").partition(":")
    with tempfile.TemporaryDirectory(prefix="fake-with-run-") as temp:
        for i, output in enumerate(wanted):
            (Path(temp) / str(i)).mkdir()
            download(worker, output["digest"], Path(temp) / str(i) / "blob")
        for i, output in enumerate(wanted):
            dest = Path(flags["exec_root"]) / "w" / output["rel"]
            dest.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(Path(temp) / str(i) / "blob", dest)
            if suffix and damaged in ("*", flags["command_id"]) and output["rel"].endswith(suffix):
                data = bytearray(dest.read_bytes())
                data[len(data) // 2] ^= 1
                dest.write_bytes(bytes(data))
                worker.append(worker.LOG, {"answer": "with-run-damaged", "target": flags["command_id"], "rel": output["rel"],
                                           "digest": output["digest"], "t": time.time(), "pid": os.getpid()})
    return [{"rel": o["rel"], "digest": o["digest"]} for o in wanted]


def rewrapper(worker, flags, argv):
    p, staging = request(flags, argv, worker.file_digest if worker.LOG else None)
    p["inputs"] = fake_reproxy.remembered(flags, p["inputs"], worker.file_digest)
    probe = argv[1:] == ["--githash"]
    path = flags["action_log"]
    memory = p["platform"].get("memory")
    held, _, only = (os.environ.get("FAKE_HELD") or "").partition(":")
    if probe and memory not in (None, "std"):
        worker.append(worker.LOG, {"answer": "asked", "memory": memory, "limit": flags["reclient_timeout"]})
        if memory == os.environ.get("FAKE_NO_LOG"):
            print("fixture: a fault on this machine", file=sys.stderr)
            return 1
    try:
        if probe:
            reply = worker.hello({})
            if not reply["reachable"]:
                raise worker.Err("UNAVAILABLE", reply["reason"])
        else:
            worker.append(worker.LOG, {"method": "run", "params": p, "staging": staging,
                                       "t": time.time(), "pid": os.getpid(), "clientT0": CLIENT_T0})
        if held and memory == held and only in ("", p["target"]):
            raise worker.Err("TIMEOUT", "remote action timed out by reclient timeout")
        result = worker.run(p)
        if not probe and p["target"] == os.environ.get("FAKE_FAILED_WITH_FILES") and result.get("outputs"):
            result = dict(result, exitCode=1, stderr=result.get("stderr", "") + "fixture: a failure with its files\n")
        # The downloader is a different process. Publish the deliberately
        # misidentified bytes under the bad address for this integrity fault.
        for wrong, real in worker._wrong_output_digests.items():
            bad_blob, good_blob = worker.blob_path(wrong), worker.blob_path(real)
            try:
                os.link(good_blob, bad_blob)
            except FileExistsError:
                if not os.path.samefile(good_blob, bad_blob):
                    raise
        if not probe:
            worker.append(worker.LOG, {"answer": "run", "target": p["target"], "result": result,
                                       "t": time.time(), "pid": os.getpid()})
        if probe:
            if os.environ.get("FAKE_UNVERIFIED") == "1" or os.environ.get("FAKE_OMIT_VERIFIED") == "1":
                result["stdout"] = ""
            elif githash := reply.get("toolchainGithash"):
                result["stdout"] = githash + "\n"
            if os.environ.get("FAKE_REFUSE_REVISION") == "1":
                result["exitCode"] = 1
            worker.append(worker.LOG, {"answer": "probe", "revision": result["stdout"].strip(),
                                       "exitCode": result["exitCode"], "reachable": True})
            result.pop("stdoutDigest", None)
        emit_streams(worker, result)
        try:
            fetched = [] if probe else fetch_with_run(worker, flags, result)
        except worker.Err as err:
            # Stock reclient's exit code, statuses and message: no code of the service, but the result's digests
            worker.append(worker.LOG, {"answer": "with-run", "target": p["target"], "error": err.error,
                                       "t": time.time(), "pid": os.getpid()})
            action_log(path, "REMOTE_ERROR", "STATUS_REMOTE_FAILURE", dict(result, exitCode=45),
                       f"downloading blobs as part of a batch resulted in 1 failures: {err.error['message']}",
                       p["platform"])
            return 45
        if fetched:
            worker.append(worker.LOG, {"answer": "with-run", "target": p["target"], "files": fetched,
                                       "t": time.time(), "pid": os.getpid()})
        if not isinstance(result["exitCode"], int):
            action_log(path, "SUCCESS", "STATUS_REMOTE_EXECUTION", dict(result, exitCode="invalid"), platform=p["platform"])
            return 0
        if result["cached"]:
            status, completion = "CACHE_HIT", "STATUS_CACHE_HIT"
        elif result["exitCode"]:
            status, completion = "NON_ZERO_EXIT", "STATUS_NON_ZERO_EXIT"
        else:
            status, completion = "SUCCESS", "STATUS_REMOTE_EXECUTION"
        action_log(path, status, completion, result, platform=p["platform"])
        return int(bool(result["exitCode"]))
    except worker.Err as err:
        error = err.error
        if not probe:
            worker.append(worker.LOG, {"answer": "run", "target": p["target"], "error": error,
                                       "t": time.time(), "pid": os.getpid()})
        else:
            worker.append(worker.LOG, {"answer": "probe", "reachable": False, "error": error})
        if error["code"] == "TIMEOUT":
            emit_streams(worker, error)
            action_log(path, "TIMEOUT", "STATUS_TIMEOUT", error, error["message"], p["platform"])
        else:
            message = f"rpc error: code = {grpc_code(error['code'])} desc = {error['message']}"
            if missing := error.get("missing"):
                message += " NOT_FOUND " + " ".join(missing)
            action_log(path, "REMOTE_ERROR", "STATUS_REMOTE_FAILURE", error, message, p["platform"])
        return 1


def first_timeout(once):
    """Whether FAKE_DOWNLOAD_TIMEOUT_DIGEST still holds: always, or, given the file `once`, for the blob's first
    FAKE_DOWNLOAD_TIMEOUT_TIMES downloads (1 by default). Each of them makes a file: `once`, then `once`.2, and so on."""
    if not once:
        return True
    for n in range(1, int(os.environ.get("FAKE_DOWNLOAD_TIMEOUT_TIMES") or 1) + 1):
        try:
            Path(once if n == 1 else f"{once}.{n}").touch(exist_ok=False)
            return True
        except FileExistsError:
            pass
    return False


def main():
    name = Path(sys.argv[0]).name
    if name == "fake_reclient.py":
        env = settings(Path(sys.argv[1]).resolve())
        if sys.argv[2:] == ["--shell"]:
            print("\n".join(f"export {name}={shlex.quote(value)}" for name, value in env.items()))
        else:
            print(json.dumps(env))
        return 0
    flags, argv = flags_and_command(sys.argv[1:])
    if name == "bootstrap":
        return fake_reproxy.bootstrap(Path(sys.argv[0]).parent, flags)
    for key in ("LD_PRELOAD", "COMPILE_GATE", "COMPILE_GATE_AT", "COMPILE_GATE_WRITE"):
        os.environ.pop(key, None)
    import fake_lean_remote as worker

    Path(worker.CAS).mkdir(parents=True, exist_ok=True)
    # The worker consumes exactly the staged request it receives.
    worker.apply_declaration = lambda p: p
    signal.signal(signal.SIGTERM, lambda *_: worker._gone.set())
    if name == "rewrapper":
        return fake_reproxy.call(Path(sys.argv[0]).parent, flags, lambda: rewrapper(worker, flags, argv))
    if name != "remotetool" or flags.get("operation") != "download_blob":
        raise ValueError(f"unhandled fixture invocation {sys.argv}")
    params = {"files": [{"path": flags["path"], "digest": flags["digest"]}]}
    worker.append(worker.LOG, {"method": "materialize", "params": params, "t": time.time(), "pid": os.getpid()})
    try:
        download(worker, flags["digest"], flags["path"])
    except worker.Err as err:
        print(f"rpc error: code = {grpc_code(err.error['code'])} desc = {err.error['message']}", file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
