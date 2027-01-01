#!/usr/bin/env python3
"""What Lake can see of stock reclient's `bootstrap` and `reproxy`: a process with a socket and `r.pid`, which each call
goes through and which outlives the command that started it. It ends at SIGTERM, after `RBE_proxy_idle_timeout` without
a call, and when the test's directory is gone. It then removes its socket and `r.pid`; after a SIGKILL they stay.

Each start and stop, and each call that found no proxy or lost it, is a line in `bootstrap.log` beside the tools.

Lake starts `bootstrap` with a closed environment, so the settings for it and for the proxy are those of the latest
`settings` call, in `proxy-settings.json` beside the tools.

What the real programs cost is a setting of the row, by default nothing (measured on the build service, 2026-12-28):

    FAKE_PROXY_START_MS       `bootstrap` until the proxy listens (400)
    FAKE_PROXY_FIRST_CALL_MS  the first call of a proxy, beside the action (1800)
    FAKE_PROXY_CALL_MS        each other call (64)

    FAKE_PROXY_METADATA=1     the proxy keeps the digest of each input file by its path and never looks again, as the
                              real one does

`bootstrap --shutdown` takes its whole limit, as the real one can.

Faults:

    FAKE_PROXY_START_FAIL=1   `bootstrap` starts nothing and fails
    FAKE_PROXY_BROKEN=FILE    a proxy that starts while FILE exists answers each call with the error of its start, for
                              its whole life
    FAKE_PROXY_DIE_ON=TARGET  the proxy is killed during a call for TARGET, once in the test's directory
    FAKE_PROXY_CALL_KILLED=TARGET  `rewrapper` itself is killed during its call for TARGET, once in the test's directory
    FAKE_PROXY_DENIED=FILE    the service refuses the token of the proxy whose directory FILE names
    FAKE_PROXY_TOKEN_MS       the token of a proxy ends so long after its start, and the proxy does not renew it, as if
                              the credentials helper had given no expiry time. The service then refuses the calls in
                              flight and the later ones
    FAKE_PROXY_TOKEN_NEXT_MS  the same for each proxy but the first of its base directory
    FAKE_PROXY_TOKEN_SPARES   the targets whose calls in flight live on, as a stream that was checked when it began
    FAKE_PROXY_RENEWAL_FAILS  the targets at whose calls the first proxy of its base directory asks for its next token,
                              as the real one does in the token's last five minutes, and the credentials helper fails.
                              The proxy sends none of these calls, although the service still takes the old token
    FAKE_PROXY_RUN_S          `TARGET=SECONDS ...`: how long the service takes for these actions, beside the compile
    FAKE_PROXY_WORKER_S       how long Lake's question for a worker of a larger class waits for one, in seconds
    FAKE_PROXY_STOP_ON=TARGET the proxy is stopped (SIGSTOP) during a call for TARGET, once in the test's directory

A proxy that is stopped takes connections and says nothing. As in the real one, a call then gives up after
FAKE_PROXY_CONNECT_MS (20000), and a call that the proxy took before waits for ever.
"""

import contextlib
import hashlib
import json
import math
import os
from pathlib import Path
import re
import signal
import socket
import subprocess
import sys
import threading
import time


def settings(directory):
    """Lake's settings for the proxies of the test in `directory`. A socket's path is short, so they are in `/tmp`. With
    FAKE_PROXY_DIR_DEFAULT=1 Lake takes its own default place."""
    chosen = directory / "reclient" / f".proxy-settings.{os.getpid()}"
    chosen.write_text(json.dumps({k: v for k, v in os.environ.items() if k.startswith("FAKE_PROXY_")}))
    chosen.replace(chosen.with_name("proxy-settings.json"))
    name = hashlib.sha256(str(directory).encode()).hexdigest()[:16]
    named = {} if os.environ.get("FAKE_PROXY_DIR_DEFAULT") == "1" else {
        "LAKE_REMOTE_EXEC_PROXY_DIR": os.environ.get("LAKE_REMOTE_EXEC_PROXY_DIR") or f"/tmp/lake-re-test-{name}"}
    return {**named, "RBE_proxy_idle_timeout": os.environ.get("RBE_proxy_idle_timeout") or "10m"}


def seconds(duration):
    """Go's form of a duration, as `1h30m` or `250ms`."""
    units = {"h": 3600, "m": 60, "s": 1, "ms": 0.001}
    parts = re.findall(r"([\d.]+)(ms|h|m|s)", duration)
    if not parts or "".join(n + u for n, u in parts) != duration:
        raise ValueError(f"invalid duration {duration!r}")
    return sum(float(n) * units[u] for n, u in parts)


def load_settings(tools):
    os.environ.update(json.loads((tools / "proxy-settings.json").read_text()))


def setting(name):
    return float(os.environ.get(name) or 0) / 1000


def record(tools, **entry):
    with open(tools / "bootstrap.log", "a", encoding="utf-8") as log:
        log.write(json.dumps({**entry, "t": time.time(), "pid": os.getpid()}) + "\n")


def go_runtime():
    """The settings of Go's runtime that this process has, which the real programs, written in Go, would follow."""
    return {name: os.environ[name] for name in ("GOGC", "GOMAXPROCS", "GOMEMLIMIT") if name in os.environ}


def socket_path(flags):
    return Path(flags["server_address"].removeprefix("unix://"))


def bootstrap(tools, flags):
    path = socket_path(flags)
    names = sorted(os.environ)
    load_settings(tools)
    if "shutdown" in flags:
        record(tools, call="shutdown", socket=str(path), flags=flags)
        with contextlib.suppress(OSError, ValueError):
            os.kill(int(Path(f"{path}.pid").read_text()), signal.SIGTERM)
        time.sleep(float(flags.get("shutdown_seconds") or 60))
        return 0
    record(tools, call="start", socket=str(path), flags=flags,
           env={k: v for k, v in os.environ.items() if k.startswith(("RBE_", "FLAG_"))}, names=names, go=go_runtime(),
           session=os.getsid(0), cwd=os.getcwd(), fds=sorted(int(fd) for fd in os.listdir("/proc/self/fd")))
    if os.environ.get("FAKE_PROXY_START_FAIL") == "1":
        print("F1228 Error bootstrapping the remote execution proxy: the fixture starts none", file=sys.stderr)
        return 1
    with open(Path(flags["output_dir"]) / "reproxy_outerr.log", "wb") as log:
        # `close_fds=False`: a descriptor that `bootstrap` inherited reaches the proxy, as in the real one
        proxy = subprocess.Popen([sys.executable, __file__, "--serve", str(path), str(tools)], stdin=subprocess.DEVNULL,
                                 stdout=log, stderr=log, close_fds=False)
    Path(f"{path}.pid").write_text(str(proxy.pid))
    while not path.exists():
        if proxy.poll() is not None:
            print(f"F1228 Error bootstrapping the remote execution proxy: exit {proxy.returncode}", file=sys.stderr)
            return 1
        time.sleep(0.005)
    return 0


def refusal():
    """Runs the credentials helper as the real proxy does: with the proxy's own environment, not the build's. Why it
    gave no token, or an empty string."""
    helper = os.environ.get("RBE_credentials_helper")
    if not helper:
        return ""
    done = subprocess.run([helper], stdin=subprocess.DEVNULL, capture_output=True, text=True, check=False)
    with contextlib.suppress(ValueError, KeyError, TypeError):
        if done.returncode == 0 and json.loads(done.stdout)["headers"]["Authorization"]:
            return ""
    return f": the credentials helper gave no token: {' '.join(done.stderr.split())}"


def serve(path, tools):
    pid_file = Path(f"{path}.pid")
    load_settings(tools)
    # The real one's include scanner starts only with a temporary directory that is the user's alone
    broken = os.path.exists(os.environ.get("FAKE_PROXY_BROKEN") or "/nonexistent") or (
        os.stat(os.environ["GOMA_TMP_DIR"]).st_mode & 0o077 != 0)
    why = refusal()
    broken = broken or why != ""
    idle = seconds(os.environ["RBE_proxy_idle_timeout"])
    lock = threading.Lock()
    last = [time.monotonic(), 0]  # the latest call, and how many there were

    def end(*_):
        # By name, as the real one: also what a successor put there
        for file in (path, pid_file):
            file.unlink(missing_ok=True)
        os._exit(0)

    signal.signal(signal.SIGTERM, end)
    signal.signal(signal.SIGINT, end)
    time.sleep(setting("FAKE_PROXY_START_MS"))
    server = socket.socket(socket.AF_UNIX)
    server.bind(str(path))
    server.listen(4096)
    server.settimeout(1)

    def answer(conn):
        with conn, conn.makefile("rw", encoding="utf-8") as stream:
            stream.readline()
            with lock:
                last[0], last[1] = time.monotonic(), last[1] + 1
                first = last[1] == 1
            time.sleep(setting("FAKE_PROXY_FIRST_CALL_MS" if first else "FAKE_PROXY_CALL_MS"))
            stream.write(f"broken{why}\n" if broken else "ready\n")
            stream.flush()
            stream.readline()  # the call's end
            with contextlib.suppress(OSError):
                stream.write("done\n")
                stream.flush()

    while True:
        try:
            conn, _ = server.accept()
        except TimeoutError:
            if time.monotonic() - last[0] > idle or not tools.exists():
                end()
            continue
        conn.settimeout(None)
        threading.Thread(target=answer, args=(conn,), daemon=True).start()


def is_first(tools, path):
    """Whether the proxy at `path` is the first of its base directory."""
    with open(tools / "bootstrap.log", encoding="utf-8") as log:
        starts = (e["socket"] for e in map(json.loads, log) if e["call"] == "start")
        return next(s for s in starts if Path(s).is_relative_to(path.parents[2])) == str(path)


def token_end(tools, path):
    """When the token of the proxy at `path` ends, on the clock of `time.time`."""
    life = os.environ.get("FAKE_PROXY_TOKEN_MS")
    if life is None:
        return math.inf
    if not is_first(tools, path):
        life = os.environ.get("FAKE_PROXY_TOKEN_NEXT_MS", life)
    return Path(f"{path}.pid").stat().st_mtime + float(life) / 1000


def unauthenticated(tools, path, target):
    """Lets the time of the action pass. Why the call had no token that the service takes before its end, or `None`."""
    denied = os.environ.get("FAKE_PROXY_DENIED")
    if denied and Path(denied).read_text().strip() == str(path.parent):
        return "the token expired"
    run = dict(entry.split("=") for entry in os.environ.get("FAKE_PROXY_RUN_S", "").split())
    takes, left = float(run.get(target, 0)), token_end(tools, path) - time.time()
    if target.startswith("find a worker of class "):
        takes = float(os.environ.get("FAKE_PROXY_WORKER_S") or 0)
    if target in os.environ.get("FAKE_PROXY_RENEWAL_FAILS", "").split() and is_first(tools, path):
        # As long as the helper takes to fail
        time.sleep(takes)
        record(tools, call="refused", socket=str(path), target=target)
        return "transport: per-RPC creds failed due to error: exit status 1"
    spared = target in os.environ.get("FAKE_PROXY_TOKEN_SPARES", "").split()
    if left > 0 and (left > takes or spared):
        time.sleep(takes)
        return None
    time.sleep(max(0, left))
    record(tools, call="refused", socket=str(path), target=target)
    return "the token expired"


def end_or_stop(pid, signum):
    """Sends SIGKILL or SIGSTOP to the proxy `pid` and returns when none of its threads can run any more. `kill` returns
    before that, and the proxy could still answer the call that is to lose it."""
    os.kill(pid, signum)
    limit = time.monotonic() + 30
    while True:
        states = set()
        for stat in Path(f"/proc/{pid}/task").glob("*/stat"):
            with contextlib.suppress(FileNotFoundError, ProcessLookupError):
                states.add(stat.read_text().rpartition(")")[2].split()[0])
        if states <= {"Z", "X"} if signum == signal.SIGKILL else states == {"T"}:
            return
        if time.monotonic() > limit:
            # Not an `OSError`, which `call` takes for a lost proxy
            raise RuntimeError(f"the proxy {pid} still runs 30 s after signal {signum}: {sorted(states)}")
        time.sleep(0.005)


def call(tools, flags, run):
    """`rewrapper`'s call: `run()` does the action, and its answer counts only if the proxy is there until its end."""
    path = socket_path(flags)
    if not path.exists():
        record(tools, call="lost", socket=str(path), target=flags["command_id"])
        print(f"Reproxy is not running at unix://{path}, start it or run rewrapper with --offline to run in offline "
              "mode.", file=sys.stderr, end="")
        return 1

    def gone(wait):
        # The real one tries again until `dial_timeout` after the call's start
        record(tools, call="lost", socket=str(path), target=flags["command_id"])
        time.sleep(max(0, wait))
        Path(flags["action_log"]).unlink(missing_ok=True)
        print(f"F1228 Command failed: dial_timeout of {flags['dial_timeout']} expired before being able to connect to "
              "reproxy", file=sys.stderr)
        return 1

    start, limit = time.monotonic(), seconds(flags["dial_timeout"])
    try:
        conn = socket.socket(socket.AF_UNIX)
        conn.settimeout(setting("FAKE_PROXY_CONNECT_MS") or 20)
        conn.connect(str(path))
        stream = conn.makefile("rw", encoding="utf-8")
        stream.write("call\n")
        stream.flush()
        greeting = stream.readline().strip()
        conn.settimeout(None)
        if greeting.startswith("broken"):
            print("F1228 Command failed: rpc error: code = Internal desc = the start of this proxy failed" +
                  greeting.removeprefix("broken"), file=sys.stderr)
            return 1
        if greeting != "ready":
            return gone(start + limit - time.monotonic())
        if flags["command_id"] == os.environ.get("FAKE_PROXY_CALL_KILLED"):
            with contextlib.suppress(FileExistsError):
                (tools / "call-killed").touch(exist_ok=False)
                os.kill(os.getpid(), signal.SIGKILL)
        if (why := unauthenticated(tools, path, flags["command_id"])) is not None:
            Path(flags["action_log"]).write_text(
                'result: {\n\tstatus: REMOTE_ERROR\n\texit_code: 45\n\tmsg: "rpc error: code = Unauthenticated desc = '
                f'{why}"\n}}\ncompletion_status: STATUS_REMOTE_FAILURE\n')
            status = 45
        else:
            status = run()
        if flags["command_id"] == os.environ.get("FAKE_PROXY_DIE_ON"):
            with contextlib.suppress(FileExistsError):
                (tools / "died").touch(exist_ok=False)
                end_or_stop(int(Path(f"{path}.pid").read_text()), signal.SIGKILL)
        if flags["command_id"] == os.environ.get("FAKE_PROXY_STOP_ON"):
            with contextlib.suppress(FileExistsError):
                (tools / "stopped").touch(exist_ok=False)
                end_or_stop(int(Path(f"{path}.pid").read_text()), signal.SIGSTOP)
        # `rewrapper` writes the action's log from the proxy's answer, so there is none before it
        log = Path(flags["action_log"])
        text = log.read_text() if log.exists() else None
        log.unlink(missing_ok=True)
        stream.write("end\n")
        stream.flush()
        if stream.readline() != "done\n":
            return gone(1)
        if text is not None:
            log.write_text(text)
        return status
    except OSError:
        return gone(start + limit - time.monotonic())


def remembered(flags, inputs, file_digest):
    """The action's `inputs` as the proxy sees them: a file that it read before has the digest of that time."""
    if os.environ.get("FAKE_PROXY_METADATA") != "1":
        return inputs
    memory = socket_path(flags).parent / "metadata"
    memory.mkdir(exist_ok=True)
    seen = []
    for entry in inputs:
        if "path" in entry:
            digest = file_digest(Path(entry["path"]))
            kept = memory / hashlib.sha256(entry["path"].encode()).hexdigest()
            try:
                with open(kept, "x", encoding="utf-8") as file:
                    file.write(digest)
            except FileExistsError:
                if (old := kept.read_text()) != digest:
                    executable = bool(os.stat(entry["path"]).st_mode & 0o100)
                    entry = {"rel": entry["rel"], "digest": old, "executable": executable}
        seen.append(entry)
    return seen


if __name__ == "__main__":
    if sys.argv[1:2] != ["--serve"]:
        raise SystemExit("usage: fake_reproxy.py --serve SOCKET TOOLS")
    serve(Path(sys.argv[2]), Path(sys.argv[3]))
