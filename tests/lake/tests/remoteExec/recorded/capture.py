#!/usr/bin/env python3
"""Record live build service responses through `lean-remote bridge` for Lake's tests.

  capture.py --endpoint grpcs://HOST:PORT --audience AUDIENCE --ca CA.pem --config-dir DIR \
      --socket PATH --toolchain sha256:<64 hex> --sysroot DIR [--package DIR --fake FAKE | --lazy] \
      --work DIR --out DIR [--instance lean] [--lean-remote lean-remote] \
      [--probe /usr/local/bin/lean-build-probe]

Each option can come from the environment instead: CAPTURE_ENDPOINT, CAPTURE_AUDIENCE, CAPTURE_CA,
LEAN_REMOTE_CONFIG_DIR, LAKE_REMOTE_EXEC_SOCKET, LAKE_REMOTE_EXEC_TOOLCHAIN, LAKE_REMOTE_EXEC_SYSROOT,
CAPTURE_PACKAGE, CAPTURE_FAKE, CAPTURE_WORK, CAPTURE_OUT, LAKE_REMOTE_EXEC_INSTANCE,
LAKE_REMOTE_EXEC_CLIENT and CAPTURE_PROBE.

It runs on a machine whose identity the service admits (the token comes from the metadata server)
and that holds the toolchain at --sysroot, `lean-remote` and `lean-build-probe`:

1. It builds --package, a package of one module `T` (`#eval IO.sleep 5000`, no import but Init),
   with `<sysroot>/bin/lake` in service mode through --fake, and takes the `run` request Lake sent
   from the fake's log. A fresh comment is appended to a copy of T.lean first, so the action is new.
2. It writes config.json into --config-dir (`auth: metadata`, `queueGraceSecs: 300`, because the
   service's pools can start from zero), starts `lean-remote bridge --socket PATH` and says `hello`.
3. It sends four `run` requests, one at a time, each with `skipCacheLookup` and a fresh salt:
   `fail-basic`, `oom` and `disk-limit` (lean-build-probe's `child` actions of the same names on
   the Lean platform, the probe sent by path as the input `lean-build-probe`), and `timeout` (step
   1's request with `timeoutSecs` 1).
4. It saves each answer whole, the response line the bridge wrote (`id` and `result` or `error`), as
   <out>/<case>.json. Only `metadata.worker` and the time stamps of `metadata` are replaced, by
   fixed text, because they name the service's pods and nodes. It prints each file between
   `=== BEGIN <case>.json` and `=== END <case>.json`, then `=== SHA256 <case>.json <hex>`.

It exits 0 once all four answers are saved, whatever they say; 1 when the service cannot be used.

With --lazy, it skips the Lake build and the four original requests. It checks lazy-mode
protocol responses and compares the service's hash output with standalone Lean on the fetched
bytes. It saves the fixtures before checking the answers and exits 1 if a check fails.
"""
import argparse, hashlib, json, os, queue, re, shutil, subprocess, sys, tempfile, threading, uuid
from pathlib import Path

FIXED_WORKER = "recorded-worker"
FIXED_TIME = "2026-11-20T00:00:00Z"
STAMP = re.compile(r"^\d{4}-\d{2}-\d{2}T\d{2}:\d{2}:\d{2}(\.\d+)?(Z|[+-]\d{2}:\d{2})$")
PROBE_REL = "lean-build-probe"
PROBE_TIMEOUT_SECS = 600  # lean-build-probe's childTimeout
ANSWER_TIMEOUT_SECS = 1800
LAKEHASH = r"""import Init

def main (args : List String) : IO Unit := do
  for rel in args do
    let bytes ← IO.FS.readBinFile (System.FilePath.mk rel)
    IO.println s!"{rel}\t{hash bytes}"
"""
PROBE_CASES = (
    ("fail-basic", ["fail", "--code", "1", "--stderr", None]),  # None: the salt
    ("oom", ["alloc", "--gib", "40"]),
    ("disk-limit", ["fill", "--gib", "101"]),
)
OPTIONS = (  # option, environment variable, default
    ("endpoint", "CAPTURE_ENDPOINT", None),
    ("audience", "CAPTURE_AUDIENCE", None),
    ("ca", "CAPTURE_CA", None),
    ("config-dir", "LEAN_REMOTE_CONFIG_DIR", None),
    ("socket", "LAKE_REMOTE_EXEC_SOCKET", None),
    ("toolchain", "LAKE_REMOTE_EXEC_TOOLCHAIN", None),
    ("sysroot", "LAKE_REMOTE_EXEC_SYSROOT", None),
    ("package", "CAPTURE_PACKAGE", None),
    ("fake", "CAPTURE_FAKE", None),
    ("work", "CAPTURE_WORK", None),
    ("out", "CAPTURE_OUT", None),
    ("instance", "LAKE_REMOTE_EXEC_INSTANCE", "lean"),
    ("lean-remote", "LAKE_REMOTE_EXEC_CLIENT", "lean-remote"),
    ("probe", "CAPTURE_PROBE", "/usr/local/bin/lean-build-probe"),
)


def die(msg):
    print(f"capture.py: {msg}", flush=True)
    sys.exit(1)


def parse_args():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    for name, var, default in OPTIONS:
        ap.add_argument("--" + name, default=os.environ.get(var) or default, help=f"(env {var})")
    ap.add_argument("--lazy", action="store_true", help="capture and verify the lazy-mode responses")
    args = ap.parse_args()
    missing = [n for n, _, _ in OPTIONS
               if not getattr(args, n.replace("-", "_")) and not (args.lazy and n in ("package", "fake"))]
    if missing:
        ap.error("missing " + ", ".join("--" + n for n in missing))
    if not re.fullmatch(r"sha256:[0-9a-f]{64}", args.toolchain):
        ap.error("--toolchain must be sha256:<64 hex>, the toolchain's digest")
    return args


def lean_platform(toolchain):
    """lean-build-probe's `leanPlatform(toolchain, "std")`: the Lean platform of the probe's actions."""
    return {"arch": "x86_64", "memory": "std", "os": "linux", "toolchain": toolchain}


def probe_request(args, case, child_args, outputs=("out.olean",)):
    salt = str(uuid.uuid4())
    argv = ["./" + PROBE_REL, "child"] + [salt if a is None else a for a in child_args]
    return {
        "argv": argv,
        "env": {"LEAN_BUILD_PROBE_SALT": salt},
        "inputs": [{"rel": PROBE_REL, "path": os.path.realpath(args.probe), "executable": True}],
        "outputs": outputs,
        "platform": lean_platform(args.toolchain),
        "timeoutSecs": PROBE_TIMEOUT_SECS,
        "mnemonic": case,
        "target": case,
        "skipCacheLookup": True,
    }


def timeout_request(args):
    """Lake's `run` request for module T, taken from the fake's log of a service-mode build."""
    work = os.path.abspath(args.work)
    pkg, cas, log = os.path.join(work, "pkg"), os.path.join(work, "cas"), os.path.join(work, "fake.log")
    shutil.copytree(args.package, pkg)
    with open(os.path.join(pkg, "T.lean"), "a") as f:
        f.write(f"-- capture salt {uuid.uuid4()}\n")
    env = dict(os.environ)
    for var in ("LEAN_REMOTE_CONFIG_DIR", "LAKE_REMOTE_EXEC_SOCKET", "LAKE_REMOTE_EXEC_INSTANCE"):
        env.pop(var, None)
    env.update(
        PATH=os.path.join(args.sysroot, "bin") + os.pathsep + env.get("PATH", ""),
        LAKE_REMOTE_EXEC="grpc://fake:1",
        LAKE_REMOTE_EXEC_CLIENT=os.path.abspath(args.fake),
        LAKE_REMOTE_EXEC_TOOLCHAIN=args.toolchain,
        LAKE_REMOTE_EXEC_SYSROOT=args.sysroot,
        LAKE_CACHE_DIR=os.path.join(work, "lake-cache"),
        FAKE_CAS=cas,
        FAKE_LOG=log,
    )
    lake = os.path.join(args.sysroot, "bin", "lake")
    print(f"=== FAKE BUILD: {lake} build T in {pkg}", flush=True)
    proc = subprocess.run([lake, "build", "T"], cwd=pkg, env=env, stdout=subprocess.PIPE,
                          stderr=subprocess.STDOUT, text=True, timeout=900)
    print(proc.stdout, flush=True)
    if proc.returncode != 0:
        die(f"the service-mode build through the fake exited {proc.returncode}")
    runs = [r for r in map(json.loads, open(log).read().splitlines())
            if r.get("method") == "run" and r.get("params", {}).get("target") == "T"]
    if not runs:
        die(f"the fake's log {log} holds no `run` request of T")
    print("=== FAKE ACTION (FAKE_LOG.actions)\n" + open(log + ".actions").read(), flush=True)
    params = runs[-1]["params"]
    params["timeoutSecs"] = 1
    params["skipCacheLookup"] = True
    return params


def write_config(args):
    os.makedirs(args.config_dir, mode=0o700, exist_ok=True)
    cfg = {"endpoint": args.endpoint, "audience": args.audience, "caFile": os.path.abspath(args.ca),
           "auth": {"kind": "metadata"}, "queueGraceSecs": 300}
    with open(os.path.join(args.config_dir, "config.json"), "w") as f:
        json.dump(cfg, f, indent=2)
    sock_dir = os.path.dirname(os.path.abspath(args.socket))
    os.makedirs(sock_dir, mode=0o700, exist_ok=True)
    os.chmod(sock_dir, 0o700)


class Bridge:
    def __init__(self, args):
        env = dict(os.environ, LEAN_REMOTE_CONFIG_DIR=os.path.abspath(args.config_dir))
        self.daemon_log = os.path.join(os.path.dirname(os.path.abspath(args.socket)), "daemon.log")
        self.proc = subprocess.Popen([args.lean_remote, "bridge", "--socket", args.socket], env=env,
                                     stdin=subprocess.PIPE, stdout=subprocess.PIPE, text=True)
        self.lines = queue.Queue()
        threading.Thread(target=self._read, daemon=True).start()
        self.answers = {}

    def _read(self):
        for line in self.proc.stdout:
            if line.strip():
                self.lines.put(line)
        self.lines.put(None)

    def call(self, rid, method, params):
        self.proc.stdin.write(json.dumps({"id": rid, "method": method, "params": params}) + "\n")
        self.proc.stdin.flush()
        while rid not in self.answers:
            try:
                line = self.lines.get(timeout=ANSWER_TIMEOUT_SECS)
            except queue.Empty:
                self.fail(f"no answer to request {rid} ({method}) in {ANSWER_TIMEOUT_SECS} s")
            if line is None:
                self.fail(f"the bridge closed its output before answering request {rid} ({method})")
            resp = json.loads(line)
            self.answers[resp["id"]] = resp
        return self.answers.pop(rid)

    def fail(self, msg):
        print(f"=== DAEMON LOG (last lines of {self.daemon_log})", flush=True)
        if os.path.exists(self.daemon_log):
            print("".join(open(self.daemon_log, errors="replace").readlines()[-60:]), flush=True)
        die(msg)

    def close(self):
        self.proc.stdin.close()
        try:
            self.proc.wait(timeout=120)
        except subprocess.TimeoutExpired:
            self.proc.kill()


def scrub(resp):
    """The answer with `metadata.worker` and `metadata`'s time stamps replaced by fixed text."""
    md = resp.get("result", {}).get("metadata") if isinstance(resp.get("result"), dict) else None
    if isinstance(md, dict):
        for k, v in md.items():
            if k == "worker":
                md[k] = FIXED_WORKER
            elif isinstance(v, str) and STAMP.match(v):
                md[k] = FIXED_TIME
    return resp


def save(out, case, resp):
    text = json.dumps(scrub(resp), indent=2, ensure_ascii=False) + "\n"
    with open(os.path.join(out, f"{case}.json"), "w") as f:
        f.write(text)
    digest = hashlib.sha256(text.encode()).hexdigest()
    sys.stdout.write(f"=== BEGIN {case}.json\n{text}=== END {case}.json\n=== SHA256 {case}.json {digest}\n")
    sys.stdout.flush()


def summary(resp):
    if "error" in resp:
        return f"error {resp['error'].get('code')}: {resp['error'].get('message')}"
    r = resp["result"]
    keys = sorted((r.get("metadata") or {}).keys())
    return (f"exitCode {r.get('exitCode')}, terminationSignal {r.get('terminationSignal')}, cached "
            f"{r.get('cached')}, stdoutDigest {r.get('stdoutDigest')}, stderrDigest {r.get('stderrDigest')}, "
            f"outputs {len(r.get('outputs') or [])}, metadata keys {keys}")


def file_digest(path):
    sha = hashlib.sha256()
    with open(path, "rb") as f:
        for block in iter(lambda: f.read(1 << 20), b""):
            sha.update(block)
        return f"{sha.hexdigest()}/{f.tell()}"


def capture_lazy(args, bridge, work):
    lean = os.path.join(args.sysroot, "bin", "lean")
    platform = lean_platform(args.toolchain)
    rels = ["first.bin", "second.bin"]
    seed_inputs = []
    hash_inputs = []
    fetches = []
    for rel in rels:
        blob = os.urandom(64)
        path = work / f"seed-{rel}"
        path.write_bytes(blob)
        digest = f"{hashlib.sha256(blob).hexdigest()}/{len(blob)}"
        seed_inputs.append({"rel": rel, "path": str(path)})
        hash_inputs.append({"rel": rel, "digest": digest})
        fetches.append({"files": [{"path": str(work / rel), "digest": digest}]})

    # Seed the blobs without depending on the `lean --run` premise this capture checks.
    seed = {"argv": [lean, "--githash"], "inputs": seed_inputs, "platform": platform,
            "timeoutSecs": 60, "skipCacheLookup": True, "mnemonic": "LakeCapture", "target": "seed-blobs"}
    missing = f"{hashlib.sha256(os.urandom(64)).hexdigest()}/64"
    missing_fetch = {"files": [{"path": str(work / "missing.bin"), "digest": missing}]}
    probe_argv = ["fail", "--code", "0"]
    missing_run = probe_request(args, "run-missing-input", probe_argv, outputs=[])
    missing_run["inputs"] = [{"rel": PROBE_REL, "digest": missing, "executable": True}]
    by_path = probe_request(args, "same-action", probe_argv, outputs=[])
    probe_digest = file_digest(by_path["inputs"][0]["path"])
    by_digest = dict(by_path, inputs=[{"rel": PROBE_REL, "digest": probe_digest, "executable": True}])

    hash_argv = [lean, "--run", "lakehash.lean", *rels]
    hash_run = {"argv": hash_argv, "env": {}, "inputs": hash_inputs,
                "files": [{"rel": "lakehash.lean", "contents": LAKEHASH}],
                "outputs": [], "platform": platform, "timeoutSecs": 60,
                "mnemonic": "LakeHash", "target": "Capture:hashes"}

    responses = {}
    requests = [
        ("seed-blobs", "run", seed),
        ("materialize-written", "materialize", fetches[0]),
        ("materialize-present", "materialize", fetches[0]),
        ("materialize-missing", "materialize", missing_fetch),
        ("run-missing-input", "run", missing_run),
        ("same-action-path", "run", by_path),
        ("same-action-digest", "run", by_digest),
        ("lakehash-run", "run", hash_run),
        ("lakehash-run-cached", "run", hash_run),
        ("fetch-second-blob", "materialize", fetches[1]),
    ]
    for rid, (case, method, params) in enumerate(requests, start=1):
        print(f"=== REQUEST {case} " + json.dumps(params), flush=True)
        resp = bridge.call(rid, method, params)
        responses[case] = resp
        if case in ("seed-blobs", "fetch-second-blob"):
            print(f"=== ANSWER {case} " + json.dumps(scrub(resp)), flush=True)
        else:
            save(args.out, case, resp)

    def expect(case, **fields):
        result = responses[case].get("result")
        if not isinstance(result, dict) or any(result.get(k) != v for k, v in fields.items()):
            die(f"{case}: expected result fields {fields}. See the response above.")
        return result

    def expect_run(case, cached):
        result = expect(case, exitCode=0, cached=cached)
        if not re.fullmatch(r"[0-9a-f]{64}/[0-9]+", result.get("action", "")):
            die(f"{case}: expected an action digest.")
        if result.get("outputs") not in (None, []):
            die(f"{case}: expected no outputs.")
        return result

    expect("seed-blobs", exitCode=0)
    expect("materialize-written", written=1, present=0, bytes=64)
    expect("materialize-present", written=0, present=1, bytes=0)
    expect("fetch-second-blob", written=1, present=0, bytes=64)
    for case in ("materialize-missing", "run-missing-input"):
        error = responses[case].get("error") or {}
        if error.get("code") != "UNAVAILABLE" or error.get("missing") != [missing]:
            die(f"{case}: expected UNAVAILABLE with missing digest {missing}. See the response above.")

    path_result = expect_run("same-action-path", cached=False)
    digest_result = expect_run("same-action-digest", cached=False)
    if path_result["action"] != digest_result["action"]:
        die("same-action-path and same-action-digest: the action digests differ.")
    print(f"=== SAME ACTION {path_result['action']}", flush=True)

    first = expect_run("lakehash-run", cached=False)
    cached = expect_run("lakehash-run-cached", cached=True)
    if first["action"] != cached["action"]:
        die("lakehash-run and lakehash-run-cached: the action digests differ.")
    (work / "lakehash.lean").write_text(LAKEHASH, encoding="utf-8")
    env = dict(os.environ)
    env.pop("LEAN_PATH", None)
    local = subprocess.run(hash_argv, cwd=work, env=env, capture_output=True, text=True, timeout=60)
    print("=== LOCAL LAKEHASH\n" + local.stdout, end="", flush=True)
    if local.returncode != 0:
        die(f"local lakehash.lean exited {local.returncode}: {local.stderr}")
    lines = local.stdout.splitlines()
    if len(lines) != len(rels) or any(not re.fullmatch(re.escape(rel) + r"\t[0-9]+", line)
                                    for rel, line in zip(rels, lines)):
        die("local lakehash.lean did not print one path and decimal hash per file.")
    for case, result in (("lakehash-run", first), ("lakehash-run-cached", cached)):
        if result.get("stdout") != local.stdout:
            die(f"{case}: the service's hash lines differ from local Lean's.")
    print("=== LAZY CAPTURE VERIFIED", flush=True)


def main():
    args = parse_args()
    os.makedirs(args.out, exist_ok=True)
    os.makedirs(args.work, exist_ok=True)
    githash = subprocess.run([os.path.join(args.sysroot, "bin", "lean"), "--githash"], check=True,
                             stdout=subprocess.PIPE, text=True).stdout.strip()
    print(f"=== TOOLCHAIN {args.toolchain}, sysroot {args.sysroot}, githash {githash}", flush=True)
    if not args.lazy:
        requests = [(case, probe_request(args, case, child)) for case, child in PROBE_CASES]
        requests.append(("timeout", timeout_request(args)))

    write_config(args)
    bridge = Bridge(args)
    try:
        hello = {"protocol": 1, "endpoint": args.endpoint, "instance": args.instance,
                 "toolchain": args.toolchain, "sysroot": args.sysroot, "leanGithash": githash,
                 "client": {"tool": "capture.py", "version": "1"}, "invocationId": str(uuid.uuid4())}
        resp = bridge.call(0, "hello", hello)
        print("=== HELLO " + json.dumps(resp), flush=True)
        res = resp.get("result") or {}
        if "error" in resp or res.get("reachable") is not True or res.get("toolchainVerified") is not True:
            bridge.fail("the service did not accept the hello")

        if args.lazy:
            if res.get("toolchainGithash") != githash:
                bridge.fail("hello reported a different Lean githash")
            with tempfile.TemporaryDirectory(prefix="lazy-", dir=os.path.abspath(args.work)) as work:
                capture_lazy(args, bridge, Path(work))
        else:
            for rid, (case, params) in enumerate(requests, start=1):
                print(f"=== REQUEST {case} " + json.dumps(params), flush=True)
                resp = bridge.call(rid, "run", params)
                save(args.out, case, resp)
                print(f"=== ANSWER {case}: {summary(resp)}", flush=True)
    finally:
        bridge.close()
    return 0


if __name__ == "__main__":
    sys.exit(main())
