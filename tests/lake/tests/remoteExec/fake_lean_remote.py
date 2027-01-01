#!/usr/bin/env python3
"""fake_lean_remote.py bridge [--socket S]: answers protocol 1 (contract C5.1) on stdio itself, running
each action locally in a scratch input root, for Lake's tests of service mode.

It stands in for `lean-remote bridge` and the daemon behind it, with their lifetime: end of input
means the client is gone, so the requests in flight are cancelled (answered UNAVAILABLE), no write
into the workspace starts after it, a write in progress finishes, and the fake exits once they have
returned. Like a connected bridge, it ignores SIGINT, SIGHUP, SIGTERM and SIGPIPE, so that it
outlives a client killed with its process group.

Its answers have the shapes of the live bridge's (see `recorded/`). A result names its action by a
key over the argv, environment, declared outputs, platform, working directory, `timeoutSecs` and the
input root: each entry's relative path, digest and executable bit. An inline file contributes its
UTF-8 bytes and its `executable` (default false), and is staged with that mode, but not its `path`; a
path input takes its file's mode; a digest input uses the request's `executable`. Neither the mnemonic
nor the target is in the key. An empty stream has no digest;
`outputs` is null when the action wrote no declared output, and `metadata` has the execution's times.
The action cache stores results that exited 0 and compile failures that declare outputs, never ones
that a signal ended. If the CAS lacks an input given only by digest, the bridge answers UNAVAILABLE
with `missing` before it executes the action.

Like the client, it applies the module's `build-remote.json` declaration (or, without that file,
`lean-remote.json`, its former name) to a `LeanModule` run. It
finds the module's root from the source's local path: the first input `src/<Target/Path>.lean` with a
`path`, or else, only if this connection's `hello` answered `inlineSourcePath: true`, the `path` of the
inline file with that rel. Without one, as for an older client's inline source, it applies none. The
source directory is that path without `/<Target/Path>.lean`; the root is the nearest directory at or
above it with `.git`, `lakefile.lean` or `lakefile.toml`. From `<root>/build-remote.json`
(`{"moduleInputs": {MODULE: {...}}}`) it takes `files` and `dirs` (relative to the root) of the module
and of each ancestor module, and for the exact module `importSources` and `memory`. A declared
directory stands for each regular file under it, at any depth. `importSources: true` adds the
source `<source dir>/<Module/Path>.lean`, relative to the root, of each compiled import that the request
sends as `lib/<package>/<Module/Path>.<ext>` (`olean`, `olean.server`, `olean.private`, `ir.sig`, `ir`),
if it exists. Each file is an input at its rel and at `src/<rel>`, with its digest and executable bit,
in the action's input root and its key; `memory` replaces the platform's. A declared file that is
missing, a symlink or not a regular file answers INVALID, and so does a declared directory that is
missing, a symlink or not a directory, or that holds a symlink.

Knobs, all through the environment:
  FAKE_CAS            directory of the content store and the action cache; persists across Lake runs
  FAKE_LOG            file taking one JSON line per request, with the time it came as `t` (seconds
                      since the epoch) and the id of the fake process that got it as `pid`, and after
                      each `hello` its answer as a line `{"answer": "hello", "reachable": …, "t": …,
                      "pid": …}`; `<FAKE_LOG>.actions` takes the action of each `run` that gets one:
                      the fields of its key, each input as `[rel, digest, executable]`. It names no
                      path of this machine, so a test can check that the action a client sends is the
                      same on every machine
  FAKE_UNREACHABLE    `1`: `hello` answers `reachable: false`, as a build service that does not answer
  FAKE_UNREACHABLE_LATER  a file counting connections: `hello` answers `reachable: false` on every
                      connection after the first, as a service that stops answering mid-build
  FAKE_UNVERIFIED_LATER   the same, but every later `hello` answers with the toolchain of another
                      Lean (`toolchainGithash` 000…0, `toolchainVerified: false`)
  FAKE_GITHASH        the Lean githash the service's toolchain reports (default: the client's own
                      `leanGithash`); `toolchainVerified` is true only when it is the client's, as the
                      daemon's toolchain probe decides
  FAKE_OMIT_VERIFIED  `1`: `hello` answers without `toolchainVerified` and `toolchainGithash`
  FAKE_UNVERIFIED    `1`: `hello` reports the client's githash but toolchainVerified is false
  FAKE_HELLO_SEQUENCE `refused-later` or `mismatch-after-outage`: capabilities across connections
  FAKE_HELLO_STATE    the counter file for FAKE_HELLO_SEQUENCE
  FAKE_INLINE_SOURCE_PATH  `0`: `hello` answers without `inlineSourcePath` (default: `true`), as a client
                      that ignores the `path` of an inline source
  FAKE_INLINE_SOURCE_PATH_LATER  a file counting connections: `hello` answers `inlineSourcePath: true` on
                      the first connection and without it on every later one, as a client replaced mid-build
  FAKE_HELLO_DELAY_S  every `hello` answers this many seconds late
  FAKE_FIELDS         `today` (the default: the fields the live bridge sends today) or `new` (also the
                      fields of contract C5.1 v7, `terminationSignal` and `limits`), for the answers
                      of the three knobs below and of FAKE_ENFORCE_TIMEOUT
  FAKE_TIMEOUT_TARGET a target name: its `run` answers TIMEOUT, as an action that ran past its timeout
                      (`new`: the error also has `action`, `terminationSignal`, `limits`, and the digest of
                      the line the action wrote on its stdout before (`killed_streams`), none of its empty
                      stderr)
  FAKE_OOM_TARGET     a target name: its `run` answers a result with exit code -1 and no outputs, as an
                      action that the service killed for its memory (`new`: also `terminationSignal`
                      KILL, `limits` with `oomKills` 1, and that line on `stdout`, with its digest)
  FAKE_MEMORY_KILL    `TARGET=CLASS[,CLASS]...`: each run of the target at one of these classes (the platform property
                      `memory`) answers as the service does for a worker whose kernel killed a process of the action
                      for lack of memory, through Lake's launcher: exit code 137, no outputs, nothing in the action
                      cache, and on stderr the worker's message, which names the blob that holds its whole answer
                      (`worker_answer`)
  FAKE_MEMORY_KILL_ANSWER  what that blob holds: `kill` (the default), `none` (no kill for lack of memory: another
                      process killed it), `bare` (nothing of the worker's limits), `lost` (the CAS has no such blob),
                      or `unnamed` (no message)
  FAKE_MEMORY_KILL_EXIT  the exit code of such a run, instead of 137
  FAKE_NO_WORKERS     `CLASS` or `CLASS:TEXT`: a run that asks for this memory class is refused, as by a scheduler with no
                      such worker, or with the code INTERNAL and TEXT. With the TEXT `UNAVAILABLE` the scheduler has just
                      started: it refuses the class in its own words, with that code
  FAKE_HELD           `CLASS` or `CLASS:TARGET`: a run that asks for this memory class (of this target only) answers as
                      reproxy does when no worker took the action until the request's own time limit, but at once.
                      Beside that, `rewrapper` logs each question for a worker of another class than `std` as
                      `{"answer": "asked", "memory": CLASS, "limit": the request's time limit}`
  FAKE_NO_LOG         a memory class: `rewrapper` ends at the question for a worker of it with no action log, as after a
                      fault on its own machine
  FAKE_DISK_TARGET    the same as FAKE_OOM_TARGET, for an action that filled its disk (`new`: `limits` with
                      `diskLimitExceeded` true)
  FAKE_ENFORCE_TIMEOUT targets, comma-separated, or `*` for every target: their action is killed at
                      its `timeoutSecs` and answers TIMEOUT as above (`new`: with the digests of the
                      streams it wrote); any other action runs to its end
  FAKE_UNAVAILABLE_TARGET a target name: its `run` answers UNAVAILABLE, as a service that did not answer
  FAKE_UNAVAILABLE_TIMES `TARGET:N`: the first N `run`s of TARGET (counted in any fake on this CAS:
                      `<FAKE_CAS>.unavailable-<TARGET>-<i>`) answer UNAVAILABLE, and later ones run
  FAKE_WORKERS        a directory of workers (see `pick_worker`): each runs the actions it gets with its own `sysroot`
                      in place of the session's, so each maps its own runtime files; FAKE_WORKER_SEQUENCE `w1,w2,…`
                      gives the workers of successive actions (the last repeats); FAKE_WORKER_DROP_REQUIRE names a
                      worker that drops `--require-runtime`. Each run logs `{"answer": "staged"}` (each staged
                      input's digest and executable bit, and the action's environment) and `{"answer": "worker"}`
  FAKE_UPLOAD_TIMEOUT_REPLY_ONCE `TARGET:SECONDS`: the first `run` of TARGET (once in any fake on this CAS:
                      `<FAKE_CAS>.timeout-reply-<TARGET>`) sleeps SECONDS, then returns a simulated UNAVAILABLE
                      upload-timeout reply using the live bridge's message. This tests Lake's reaction at the
                      bridge boundary: no upload occurs and no upload deadline expires. Later runs answer as usual.
  FAKE_ERROR_TARGET   `TARGET:CODE`: TARGET's `run` answers an error with code CODE, any text without `:`
  FAKE_REPLAY_TARGET  a target name: its `run` answers what FAKE_REPLAY_FILE holds, as it is: a
  FAKE_REPLAY_FILE    recorded response line (`recorded/*.json`), or the `result` or `error` of one
  FAKE_EXTRA_OUTPUT_TARGET a target name: its result also names an output that the request did not
                      declare, whose blob is in the CAS
  FAKE_MALFORMED_TARGET a target name: its result's `exitCode` is a string, not a number
  FAKE_CACHED_TARGET  a target name: its result says that the action cache answered it, whatever the request asks
  FAKE_HASH_SHORT     `1`: every hash action (`LakeHash`) answers without its last line; the action cache keeps the
                      original result
  FAKE_OUTPUT_HASHES a fault in the file of Lake's hashes that a compile's launcher writes (`fault_hashes`)
  FAKE_FAIL_WITH_RUN a module: the files that come with its run (`--download_regex`) cannot be fetched, though the
                      service holds them
  FAKE_WITH_RUN_MS    the files that come with a run cost this long once, as one batch over the proxy's open
                      connection, and none of them costs FAKE_MATERIALIZE_MS (`fake_reclient.fetch_with_run`)
  FAKE_WITH_RUN_DAMAGE `TARGET:SUFFIX`: one byte of the file of that target's run whose name ends with SUFFIX changes
                      after it came, as a fault between the proxy and Lake; the fake logs `{"answer": "with-run-damaged"}`
  FAKE_FAILED_WITH_FILES a module: its result says exit code 1, and the files that `--download_regex` names come with
                      the run although it failed, which stock reclient does not do
  FAKE_WRONG_HASH_REL a path: a presence action (`held-presence:hashes`) prints another hash for the input there
  FAKE_READS_TARGET   `TARGET:missing` or `TARGET:v99`: that target's result leaves out the compile's read record
                      (the output `reads.json`), or names in its place the compile's own record with its `version`
                      changed to 99, whose blob is in the CAS, as a bridge that drops `--reads` or a record of
                      another format (only its version tells it apart); the action cache keeps the original result
  FAKE_DROP_ONCE      digests, space-separated: the first `run` that gives one of them as an input by digest
                      answers as if the CAS lacked it, once per digest (the marker
                      `<FAKE_CAS>.dropped-<hash>` records it), as a service that lost blobs
  FAKE_NO_QTRACE_TARGET a target name: its result leaves out the question records (outputs ending in `.qtrace` or `.qkeys`), as a
                      worker that returned none; the action cache keeps the original result
  FAKE_NO_QCONTRIB_TARGET a target name: its result, with exit code 0 as the compile gave it, leaves out the
                      contribution record (an output ending in `.qcontrib`); the action cache keeps the original result
  FAKE_UP_AFTER_HELLOS N: with FAKE_DOWN_FILE, the Nth `hello` (counted in `<FAKE_DOWN_FILE>.hellos`) removes the file
                      before it answers, as a service that comes back while a build waits or checks again
  FAKE_LOSE_OUTPUT_ONCE TARGET:REL: the first result of TARGET that names the output REL (for example `reads.json`)
                      loses that output's blob from the CAS (the marker `<FAKE_CAS>.lost-<TARGET>` records it), as a
                      service that lost a blob after the run; a run past the action cache writes it again
  FAKE_DOWN_FILE      a path: while it exists, the service is down: `hello` answers `reachable: false`
                      and every `run` and `materialize` answers UNAVAILABLE; a test removes it to
                      bring the service back
  FAKE_DOWN_AT_TARGET a target name: its first `run` creates FAKE_DOWN_FILE (once: the marker
                      `<FAKE_DOWN_FILE>.tripped` records it), as a service that stops answering mid-build
  FAKE_MATERIALIZE_FAIL `CODE:SUFFIX`: a `materialize` that names a path ending with SUFFIX answers
                      CODE (UNAVAILABLE, NOT_FOUND, INTERNAL) and writes none of its files
  FAKE_MATERIALIZE_SHORT a path suffix: a `materialize` write of a file whose path ends with it writes only the
                      first 23 bytes of the blob (fewer for a smaller one) at the path and answers INTERNAL, as
                      the native bridge's short read (`short read: 23 of 723 bytes`)
  FAKE_WRONG_OUTPUT_DIGEST `TARGET:KIND`: report a wrong digest for that target's successful output
                      with extension `KIND`, but materialize its original bytes on this connection
  FAKE_ACTION_ENV     `NAME=VALUE`, comma-separated: every action runs with these variables set over the
                      request's `env`, which its key still holds, as a service whose machine differs from the
                      client's (a test of outputs that differ between a local compile and the service's). Lake's
                      launcher gives its program only the variables that its arguments declare: there, the value
                      of a declared variable changes, and no other one reaches the program
  FAKE_SLEEP_MS       sleep this long in every `run`, standing in for the service's latency
  FAKE_INPUT_BARRIER  file prefix: mark <prefix>.ready before reading inputs, wait for <prefix>.go
  FAKE_INPUT_BARRIER_TARGET  if set, restrict the input barrier to this target
  FAKE_INPUT_BARRIER_AFTER  a count N: the first N runs that reach the input barrier pass it without waiting
  FAKE_INPUT_BARRIER_SECONDS  how long a run waits at the input barrier before it fails with TIMEOUT
                      (default 30)
  FAKE_ANSWER_BARRIER file prefix: mark <prefix>.ran after the action ran or its cached result was
                      found, then wait for <prefix>.answer before answering
  FAKE_ANSWER_BARRIER_TARGET  if set, restrict the answer barrier to this target
  FAKE_ANSWER_BARRIER_SECONDS  as FAKE_INPUT_BARRIER_SECONDS, for the answer barrier
  FAKE_MODULE_INPUTS  comma-separated targets whose first input must be the path input
                      `src/<Target/Path>.lean`; answer INVALID otherwise, as the bridge does for a
                      declaration in its `config.json`
  FAKE_CONCURRENT     `1`: answer each request after `hello` on a thread of its own, as the daemon
                      does, so requests overlap (default: one at a time, in order)
  FAKE_INFLIGHT       file taking the most `run` requests that were in progress at once
  FAKE_MATERIALIZE_MS sleep this long in every `materialize`, so that fetches that overlap are in progress at once;
                      each `remotetool` download is a process of its own, so a test counts the overlap from the
                      start times (`t`) of the `materialize` lines of FAKE_LOG, which are written before the sleep
  FAKE_LOSE_AFTER_WRITE `1`: a `materialize` writes all of its files and answers UNAVAILABLE, as a bridge
                      whose connection ends before the answer
  FAKE_SLOW_WRITE     a path suffix: a `materialize` write of a file whose path ends with it creates its
  FAKE_SLOW_WRITE_GO  temporary file and finishes only once the input has ended and this file exists
                      (at most 10 min later), as a write in progress when the client goes
  FAKE_PIDFILE        file taking this process's id
  FAKE_DAEMON_S       start a detached child that lives this many seconds and closes every descriptor
                      it inherited, as the daemon `lean-remote bridge` starts; its id goes to
                      `<FAKE_PIDFILE>.daemon`
  FAKE_EXIT_LOG       file taking a line `"end of input <pid>"` (a JSON string, with this process's id)
                      when the fake exits after its input ended (a fake that is killed writes none)
  FAKE_IGNORE_EOF_S   stay this many seconds after end of input before exiting, as a bridge whose
                      daemon does not close the connection
  FAKE_IGNORE_EOF_HELLO_ONLY_S  the same, for a fake that got no request but `hello` (as the bridge
                      of Lake's decision); default FAKE_IGNORE_EOF_S
  FAKE_IMAGE          a directory: the toolchain image this worker runs, named by the digest of its files
                      (`image_digest`, printed by `fake_lean_remote.py image-digest DIR`); a `run` whose
                      platform names another `toolchain` answers INVALID before any cache lookup, as no
                      worker of the service runs an image other than the one its digest names
"""
import datetime, fcntl, hashlib, json, os, queue, shutil, signal, subprocess, sys, tempfile, threading, time
from pathlib import Path

CAS = os.environ["FAKE_CAS"]
LOG = os.environ.get("FAKE_LOG")
SLEEP = float(os.environ.get("FAKE_SLEEP_MS") or 0) / 1000.0
INFLIGHT_FILE = os.environ.get("FAKE_INFLIGHT")
MATERIALIZE_SLEEP = float(os.environ.get("FAKE_MATERIALIZE_MS") or 0) / 1000.0
SLOW_WRITE = os.environ.get("FAKE_SLOW_WRITE")
SLOW_WRITE_GO = os.environ.get("FAKE_SLOW_WRITE_GO")
SHORT_WRITE = os.environ.get("FAKE_MATERIALIZE_SHORT")
CANCELLED = "cancelled, because the client closed its connection"
DOWN_FILE = os.environ.get("FAKE_DOWN_FILE")
FIELDS = os.environ.get("FAKE_FIELDS") or "today"
MODULE_INPUTS = set(filter(None, os.environ.get("FAKE_MODULE_INPUTS", "").split(",")))
WRONG_OUTPUT_TARGET, _, WRONG_OUTPUT_KIND = os.environ.get("FAKE_WRONG_OUTPUT_DIGEST", "").rpartition(":")
# The `timeoutSecs` of a request that gives none
DEFAULT_TIMEOUT_S = 3600
# FAKE_DISK_TARGET's `writtenBytes`: the 101 GiB that the recorded disk-limit action (`fill --gib 101`) writes
DISK_FILL_BYTES = 101 << 30
# The workspace's declarations, by the name the client looks for first
WORKSPACE_INPUTS = ("build-remote.json", "lean-remote.json")
IMPORT_EXTS = (".olean", ".olean.server", ".olean.private", ".ir.sig", ".ir")

_lock = threading.Lock()   # the in-flight counters, the log files and the CAS
_out = threading.Lock()    # whole response lines on stdout
_inflight = 0
_max_inflight = 0
_gone = threading.Event()  # end of input: the client is gone
_wrong_output_digests = {}  # reported digest -> original digest, only for the opt-in fixture
_inline_source_path = False  # this connection's `hello` answered `inlineSourcePath: true`


class Err(Exception):
    """An error answer; `error` is its object, with `missing` only when it names digests (as the bridge's)."""
    def __init__(self, code, message, missing=(), **fields):
        self.error = {"code": code, "message": message, **({"missing": list(missing)} if missing else {}), **fields}


def check_gone():
    if _gone.is_set(): raise Err("UNAVAILABLE", CANCELLED)


def file_digest(p):
    h, n = hashlib.sha256(), 0
    with open(p, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk); n += len(chunk)
    return f"{h.hexdigest()}/{n}"


def bytes_digest(data):
    return f"{hashlib.sha256(data).hexdigest()}/{len(data)}"


def tmp_name(path):
    return f"{path}.fake-{os.getpid()}-{threading.get_ident()}.tmp"


def blob_path(digest):
    """The CAS file of the blob with `digest`."""
    return os.path.join(CAS, digest.split("/")[0])


def put(path):
    d = file_digest(path); dst = blob_path(d)
    if not os.path.exists(dst):
        tmp = tmp_name(dst); shutil.copyfile(path, tmp); os.replace(tmp, dst)
    return d


def append_line(name, line):
    if name:
        with _lock, open(name, "a") as f: f.write(line + "\n")


def append(name, obj):
    append_line(name, json.dumps(obj, sort_keys=True))


def down():
    """Whether the service is down (FAKE_DOWN_FILE exists)."""
    return bool(DOWN_FILE) and os.path.exists(DOWN_FILE)


def check_down():
    if down(): raise Err("UNAVAILABLE", "fake: the service is down")


def image_digest(root):
    """The name of the toolchain image whose files are those under `root`: `sha256:` and the SHA-256 of each regular
    file's path relative to `root` and SHA-256, in path order, as an image's digest binds its content."""
    files = sorted(os.path.relpath(os.path.join(d, f), root) for d, _, fs in os.walk(root) for f in fs)
    h = hashlib.sha256()
    for rel in files:
        with open(os.path.join(root, rel), "rb") as f:
            h.update(f"{rel}\0{hashlib.sha256(f.read()).hexdigest()}\n".encode())
    return "sha256:" + h.hexdigest()


def check_image(p):
    image = os.environ.get("FAKE_IMAGE")
    if not image: return
    runs, asked = image_digest(image), (p.get("platform") or {}).get("toolchain")
    if asked != runs:
        raise Err("INVALID", f"fake: no worker runs the toolchain image {asked}; this one runs {runs}")


def named(var, target):
    """Whether the knob `var` names `target`."""
    v = os.environ.get(var)
    return bool(v) and v == target


def enforced(target):
    """Whether FAKE_ENFORCE_TIMEOUT names `target`."""
    v = os.environ.get("FAKE_ENFORCE_TIMEOUT")
    return bool(v) and (v == "*" or target in v.split(","))


def put_bytes(data):
    """The blob `data` in the CAS; its digest."""
    d = bytes_digest(data); dst = blob_path(d)
    if not os.path.exists(dst):
        tmp = tmp_name(dst)
        with open(tmp, "wb") as f: f.write(data)
        os.replace(tmp, dst)
    return d


def stream_digests(out, err):
    """The digests of an action's streams, as the bridge gives them (none for an empty stream), each stored in the CAS as
    the service stores them, so that a stream a log line names by digest can be read back."""
    return {k: put_bytes(b) for k, b in (("stdoutDigest", out), ("stderrDigest", err)) if b}


def metadata(queued, started, ended, done):
    """A result's `metadata`: the times (seconds since the epoch) of the execution's steps, and the worker."""
    t = lambda s: datetime.datetime.fromtimestamp(s, datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%S.%fZ")
    return {"queued": t(queued), "workerStart": t(queued), "inputFetchStart": t(queued),
            "inputFetchCompleted": t(started), "executionStart": t(started), "executionCompleted": t(ended),
            "outputUploadStart": t(ended), "outputUploadCompleted": t(done), "workerCompleted": t(done),
            "worker": "fake"}


def limits(oom_kills, written, disk):
    return {"oomKills": oom_kills, "writtenBytes": written, "diskLimitExceeded": disk}


def killed_streams(target):
    """What a killed action of FAKE_TIMEOUT_TARGET, FAKE_OOM_TARGET or FAKE_DISK_TARGET wrote before (`new`): a line
    on its stdout, nothing on its stderr."""
    return f"{target}: started\n".encode(), b""


def timeout_error(p, action, out=b"", err=b"", written=0):
    """The TIMEOUT answer of an action that ran past its timeout."""
    msg = f"{p.get('target')}: the action ran past its timeout"
    if FIELDS != "new": return Err("TIMEOUT", msg)
    return Err("TIMEOUT", msg, action=action, **stream_digests(out, err), terminationSignal="KILL",
               limits=limits(0, written, False))


def killed(target, action, disk):
    """The result of an action that the service killed for its memory or, if `disk`, for filling its disk."""
    now = time.time()
    res = {"action": action, "cached": False, "exitCode": -1, "stdout": "", "stderr": "", "outputs": None,
           "metadata": metadata(now, now, now, now)}
    if FIELDS == "new":
        out, err = killed_streams(target)
        res.update(stdout=out.decode(), stderr=err.decode(), **stream_digests(out, err))
        res["terminationSignal"] = "KILL"
        res["limits"] = limits(0, DISK_FILL_BYTES, True) if disk else limits(1, 0, False)
    return res


def proto(*fields):
    """The protobuf message of `fields`, each its number and its value: a number, a text or bytes."""
    def varint(n):
        out = b""
        while n > 127: out, n = out + bytes([n & 127 | 128]), n >> 7
        return out + bytes([n])
    out = b""
    for number, value in fields:
        if isinstance(value, int): out += varint(number << 3) + varint(value)
        else:
            data = value.encode() if isinstance(value, str) else value
            out += varint(number << 3 | 2) + varint(len(data)) + data
    return out


def worker_answer(action, oom_kills, code=137):
    """The worker's whole answer for a killed action (`HistoricalExecuteResponse`), with the fields that a recorded one
    has around the count: the action's digest, the exit code, and other metadata before the sandbox's (none of which it
    has if the count is None)."""
    key, size = action.split("/")
    limits = proto(*(((1, oom_kills),) if oom_kills else ()), (2, 4096), (5, 34_300_000_000))
    entry = lambda name, value: (11, proto((1, f"type.googleapis.com/{name}"), (2, value)))
    metadata = proto((1, "fake"), entry("buildbarn.auth.AuthenticationMetadata", proto((1, "a caller"))),
                     entry("buildbarn.resourceusage.POSIXResourceUsage", proto((17, "KILL"))),
                     *(() if oom_kills is None else (entry("buildbarn.resourceusage.SandboxLimitsUsage", limits),)))
    return proto((1, proto((1, key), (2, int(size)))), (3, proto((1, proto((4, code), (9, metadata))))))


def memory_killed(p):
    """The answer of FAKE_MEMORY_KILL to the request `p`, if it names the request's target and class."""
    target, _, classes = (os.environ.get("FAKE_MEMORY_KILL") or "").partition("=")
    if p.get("target") != target or p["platform"].get("memory") not in classes.split(","): return None
    kind = os.environ.get("FAKE_MEMORY_KILL_ANSWER") or "kill"
    if kind not in ("kill", "none", "bare", "lost", "unnamed"): raise ValueError(f"FAKE_MEMORY_KILL_ANSWER={kind}")
    code = int(os.environ.get("FAKE_MEMORY_KILL_EXIT") or 137)
    action, now = action_digest(action_key(p)), time.time()
    # A lost answer counts another number of kills, so that no other run stored the same one
    answer = worker_answer(action, {"none": 0, "bare": None, "lost": 2}.get(kind, 1), code)
    name = (bytes_digest(answer) if kind == "lost" else put_bytes(answer)).replace("/", "-")
    message = f"Action details (uncached result): https://fake/lean/blobs/sha256/historical_execute_response/{name}/\n"
    return {"action": action, "cached": False, "exitCode": code, "stdout": "",
            "stderr": "" if kind == "unnamed" else message, "outputs": None, "metadata": metadata(now, now, now, now)}


def replayed():
    """The answer FAKE_REPLAY_FILE holds: a whole response line, or its result or error object."""
    with open(os.environ["FAKE_REPLAY_FILE"]) as f: rec = json.load(f)
    if "error" in rec or "code" in rec: raise Err(**rec.get("error", rec))
    return rec.get("result", rec)


def undeclared():
    """An output that no request declares, with its blob in the CAS."""
    fd, tmp = tempfile.mkstemp(prefix="fake-undeclared-")
    try:
        with os.fdopen(fd, "wb") as f: f.write(b"fake: an output the request did not declare\n")
        return {"rel": "fake/undeclared.out", "digest": put(tmp), "executable": False}
    finally:
        os.remove(tmp)


def tamper_reads(res, target):
    """`res` as FAKE_READS_TARGET, FAKE_NO_QTRACE_TARGET and FAKE_NO_QCONTRIB_TARGET change it for `target` (see the
    top); the action cache keeps the original."""
    if os.environ.get("FAKE_NO_QTRACE_TARGET") == target and res.get("outputs"):
        res = dict(res, outputs=[o for o in res["outputs"] if not o["rel"].endswith((".qtrace", ".qkeys"))])
    if os.environ.get("FAKE_NO_QCONTRIB_TARGET") == target and res.get("outputs"):
        res = dict(res, outputs=[o for o in res["outputs"] if not o["rel"].endswith(".qcontrib")])
    reads_target, _, mode = (os.environ.get("FAKE_READS_TARGET") or "").rpartition(":")
    if not reads_target or reads_target != target or not res.get("outputs"): return res
    outs = [o for o in res["outputs"] if o["rel"] != "reads.json"]
    if mode == "v99":
        own = [o for o in res["outputs"] if o["rel"] == "reads.json"]
        rec = json.load(open(blob_path(own[0]["digest"]))) if own else {"reads": []}
        rec["version"] = 99
        fd, tmp = tempfile.mkstemp(prefix="fake-reads-")
        try:
            with os.fdopen(fd, "wb") as f: f.write(json.dumps(rec).encode())
            outs.append({"rel": "reads.json", "digest": put(tmp), "executable": False})
        finally:
            os.remove(tmp)
    return dict(res, outputs=outs)


def lose_output_once(res, target):
    """FAKE_LOSE_OUTPUT_ONCE (see the top): the first result of TARGET that names the output REL loses its blob."""
    lost_target, _, rel = (os.environ.get("FAKE_LOSE_OUTPUT_ONCE") or "").partition(":")
    if lost_target != target or not res.get("outputs"): return res
    for o in res["outputs"]:
        if o["rel"] != rel: continue
        marker = f"{CAS}.lost-{target}"
        try:
            os.close(os.open(marker, os.O_CREAT | os.O_EXCL | os.O_WRONLY))
        except FileExistsError:
            return res
        if os.path.exists(blob_path(o["digest"])): os.remove(blob_path(o["digest"]))
    return res


def wrong_hash(res):
    """`res` of a presence action, with another hash for the input at FAKE_WRONG_HASH_REL."""
    rel = os.environ.get("FAKE_WRONG_HASH_REL")
    if not rel: return res
    lines = [line.split("\t") for line in res["stdout"].splitlines()]
    return dict(res, stdout="".join(f"{name}\t{(int(value) + (name == rel)) % 2**64}\n" for name, value in lines))


def wait_at_barrier(kind, mark, release, target):
    var = f"FAKE_{kind.upper()}_BARRIER"
    prefix, only = os.environ.get(var), os.environ.get(var + "_TARGET")
    if not prefix or (only and target != only): return
    skip = int(os.environ.get(var + "_AFTER") or 0)
    if skip:
        arrival = 0
        while True:
            try:
                os.close(os.open(f"{prefix}.arrival-{arrival}", os.O_CREAT | os.O_EXCL | os.O_WRONLY))
                break
            except FileExistsError:
                arrival += 1
        if arrival < skip: return
    open(prefix + "." + mark, "w").close()
    release_path = prefix + "." + release
    deadline = time.monotonic() + float(os.environ.get(var + "_SECONDS") or 30)
    while not os.path.exists(release_path):
        if time.monotonic() >= deadline:
            raise Err("TIMEOUT", f"test {kind} barrier was not released")
        if _gone.wait(0.01): check_gone()


def check_module_inputs(p, target):
    if target not in MODULE_INPUTS: return
    src = "src/" + target.replace(".", "/") + ".lean"
    first = p["inputs"][0] if p["inputs"] else {}
    if first.get("rel") != src or not first.get("path"):
        raise Err("INVALID", f'module "{target}": source "{src}" is missing from the first input')


def module_relative(rel):
    """Whether `rel` is a path the client takes as relative: no empty, `.` or `..` component, no `\\` or NUL."""
    return (bool(rel) and not rel.startswith("/") and not any(c in rel for c in "\\\0")
            and all(part not in ("", ".", "..") for part in rel.split("/")))


def source_local_path(p, src):
    """The local path of the module source `src` from which the client finds the module's root (see the top)."""
    first = p["inputs"][0] if p["inputs"] else {}
    if first.get("rel") == src: return first.get("path")
    if not _inline_source_path: return None
    return next((f.get("path") for f in p.get("files", []) if f["rel"] == src), None)


def module_root(local, stem):
    """The root and the source directory (relative to the root, "" for the root itself) that the client finds from
    the source's local path `local`, or None."""
    if not local or not os.path.isabs(local) or local.endswith(("/", "/.")) or ".." in local.split("/"):
        return None
    local, suffix = os.path.normpath(local), f"/{stem}.lean"
    if not local.endswith(suffix): return None
    d = src_dir = local[:-len(suffix)] or "/"
    while True:
        if os.path.lexists(os.path.join(d, ".git")) or any(
                os.path.isfile(os.path.join(d, m)) for m in ("lakefile.lean", "lakefile.toml")):
            rel = os.path.relpath(src_dir, d)
            return d, "" if rel == "." else rel
        if d == "/": return None
        d = os.path.dirname(d)


def import_stem(rel):
    """The module path of a compiled import sent as `lib/<package>/<Module/Path>.<ext>`, or None."""
    artifact = rel[len("lib/"):] if rel.startswith("lib/") else ""
    if not module_relative(artifact) or "/" not in artifact: return None
    module = artifact.split("/", 1)[1]
    return next((module[:-len(e)] for e in IMPORT_EXTS if module.endswith(e) and module_relative(module[:-len(e)])),
                None)


def input_identity(i):
    """The digest and executable bit of an input, as the action key takes them."""
    return file_digest(i["path"]) if i.get("path") else i["digest"], executable(i)


def apply_declaration(p):
    """`p` with its module's `build-remote.json` declaration applied (see the top)."""
    target = p.get("target") or ""
    if p.get("mnemonic") != "LeanModule" or not target: return p
    stem = target.replace(".", "/")
    found = module_root(source_local_path(p, f"src/{stem}.lean"), stem)
    if found is None: return p
    root, src_dir = found
    decl_path = next((d for d in (os.path.join(root, n) for n in WORKSPACE_INPUTS) if os.path.lexists(d)), None)
    if decl_path is None: return p
    parts = target.split(".")
    try:
        with open(decl_path) as f: decls = json.load(f)["moduleInputs"]
        entries = [decls.get(".".join(parts[:n])) or {} for n in range(1, len(parts) + 1)]
        rels = [rel for e in entries for rel in e.get("files", [])]
        dirs = [d for e in entries for d in e.get("dirs", [])]
    except (OSError, ValueError, KeyError, TypeError, AttributeError) as e:
        raise Err("INVALID", f"{decl_path}: {e}")
    for rel in rels:
        local = os.path.join(root, rel) if module_relative(rel) else None
        if not local or os.path.islink(local) or not os.path.isfile(local):
            raise Err("INVALID", f'module "{target}": declared file "{rel}" is missing or not a regular file in {root}')
    for d in dirs:
        local = os.path.join(root, d) if module_relative(d) else None
        if not local or os.path.islink(local) or not os.path.isdir(local):
            raise Err("INVALID", f'module "{target}": declared directory "{d}" is missing or not a directory in {root}')
        for dirpath, dirnames, filenames in os.walk(local):
            dirnames.sort()
            for name in sorted(dirnames + filenames):
                if os.path.islink(os.path.join(dirpath, name)):
                    rel = os.path.relpath(os.path.join(dirpath, name), root)
                    raise Err("INVALID", f'module "{target}": declared directory "{d}" holds the symlink "{rel}"')
            rels += [os.path.relpath(os.path.join(dirpath, name), root) for name in sorted(filenames)
                     if os.path.isfile(os.path.join(dirpath, name))]
    if entries[-1].get("importSources") is True:
        prefix = src_dir + "/" if src_dir else ""
        for i in p["inputs"]:
            imp = import_stem(i["rel"])
            if imp is None: continue
            rel = f"{prefix}{imp}.lean"
            local = os.path.join(root, rel)
            if os.path.islink(local): raise Err("INVALID", f'module "{target}": import source "{rel}" is a symlink')
            if os.path.isfile(local): rels.append(rel)
    taken = {i["rel"]: i for i in p["inputs"]}
    inline = {rel: (bytes_digest(data), x) for rel, data, x in inline_files(p)}
    added = {}
    for rel in dict.fromkeys(rels):
        decl = {"rel": rel, "path": os.path.join(root, rel)}
        mine = input_identity(decl)
        for dest in (rel, "src/" + rel):
            if dest in taken: other = input_identity(taken[dest])
            elif dest in inline: other = inline[dest]
            else:
                added.setdefault(dest, dict(decl, rel=dest)); continue
            if other != mine:
                raise Err("INVALID", f'module "{target}": declared file "{rel}" conflicts with Lake input at "{dest}"')
    platform = p.get("platform")
    if entries[-1].get("memory"): platform = dict(platform or {}, memory=entries[-1]["memory"])
    return dict(p, inputs=p["inputs"] + list(added.values()), platform=platform)


def misreport_output_digests(res):
    # Change only the response; the action cache and CAS keep the original digests.
    for out in res["outputs"] or []:
        if out["rel"].endswith("." + WRONG_OUTPUT_KIND):
            digest = out["digest"]
            wrong = f"{int(digest[0], 16) ^ 1:x}" + digest[1:]
            with _lock:
                _wrong_output_digests[wrong] = digest
            out["digest"] = wrong


def run(p):
    global _inflight, _max_inflight
    check_gone()
    target = p.get("target")
    if DOWN_FILE and named("FAKE_DOWN_AT_TARGET", target):
        with _lock:
            if not os.path.exists(DOWN_FILE + ".tripped"):
                open(DOWN_FILE + ".tripped", "w").close(); open(DOWN_FILE, "w").close()
    check_down()
    check_image(p)
    check_module_inputs(p, target)
    p = apply_declaration(p)
    if named("FAKE_UNAVAILABLE_TARGET", target): raise Err("UNAVAILABLE", f"{target}: the service did not answer")
    times_target, sep, times = (os.environ.get("FAKE_UNAVAILABLE_TIMES") or "").rpartition(":")
    if sep and times_target == target:
        for i in range(int(times)):
            try:
                os.close(os.open(f"{os.path.normpath(CAS)}.unavailable-{target}-{i}",
                                 os.O_CREAT | os.O_EXCL | os.O_WRONLY))
                raise Err("UNAVAILABLE", f"{target}: the service did not answer")
            except FileExistsError:
                continue
    reply_target, sep, reply_s = (os.environ.get("FAKE_UPLOAD_TIMEOUT_REPLY_ONCE") or "").rpartition(":")
    if sep and reply_target == target and first_timeout_reply(target):
        if _gone.wait(float(reply_s)): check_gone()
        raise Err("UNAVAILABLE", "uploading the action's inputs: the wait's bound ran out: the service did not answer "
                  f"within {go_duration(int(reply_s))}: context deadline exceeded")
    error_target, sep, code = (os.environ.get("FAKE_ERROR_TARGET") or "").rpartition(":")
    if sep and error_target == target: raise Err(code, f"{target}: the service answered {code}")
    if named("FAKE_REPLAY_TARGET", target): return replayed()
    if named("FAKE_TIMEOUT_TARGET", target):
        raise timeout_error(p, action_digest(action_key(p)), *killed_streams(target))
    if named("FAKE_OOM_TARGET", target): return killed(target, action_digest(action_key(p)), disk=False)
    if named("FAKE_DISK_TARGET", target): return killed(target, action_digest(action_key(p)), disk=True)
    platform = p.get("platform") or {}
    refused, _, why = (os.environ.get("FAKE_NO_WORKERS") or "").partition(":")
    if refused and platform.get("memory") == refused:
        if why and why != "UNAVAILABLE": raise Err("INTERNAL", why)
        raise Err(why or "NO_WORKERS",
                  f'No workers exist for instance name prefix "lean" platform {json.dumps(platform)}')
    if res := memory_killed(p): return res
    with _lock:
        _inflight += 1
        if _inflight > _max_inflight:
            _max_inflight = _inflight
            if INFLIGHT_FILE:
                with open(INFLIGHT_FILE, "w") as f: f.write(str(_max_inflight))
    try:
        if SLEEP and _gone.wait(SLEEP): check_gone()
        wait_at_barrier("input", "ready", "go", target)
        res = run_action(p)
        if WRONG_OUTPUT_TARGET and target == WRONG_OUTPUT_TARGET and res["exitCode"] == 0:
            misreport_output_digests(res)
        if named("FAKE_EXTRA_OUTPUT_TARGET", target): res = dict(res, outputs=(res["outputs"] or []) + [undeclared()])
        if named("FAKE_MALFORMED_TARGET", target): res = dict(res, exitCode=str(res["exitCode"]))
        if named("FAKE_CACHED_TARGET", target): res = dict(res, cached=True)
        if target == "held-presence:hashes": res = wrong_hash(res)
        if p.get("mnemonic") == "LakeHash" and os.environ.get("FAKE_HASH_SHORT") == "1":
            out = "".join(res["stdout"].splitlines(keepends=True)[:-1]).encode()
            res = {**{k: v for k, v in res.items() if k != "stdoutDigest"}, "stdout": out.decode()}
            res.update(stream_digests(out, b""))
        res = lose_output_once(tamper_reads(res, target), target)
        wait_at_barrier("answer", "ran", "answer", target)
        return res
    finally:
        with _lock:
            _inflight -= 1


def executable(i):
    """An input's executable bit: by path its file's mode, as the bridge reads it; by digest the request's."""
    return os.stat(i["path"]).st_mode & 0o111 != 0 if i.get("path") else bool(i.get("executable"))


def inline_files(p):
    return [(f["rel"], f["contents"].encode("utf-8"), f.get("executable") is True) for f in p.get("files", [])]


def action_key(p, files=None):
    """The key of `p`'s action in the action cache: the SHA-256 of the line it logs to FAKE_LOG.actions."""
    act = {k: p.get(k) for k in ("argv", "env", "outputs", "platform", "workingDirectory")}
    act["timeoutSecs"] = p.get("timeoutSecs", DEFAULT_TIMEOUT_S)
    inputs = [[i["rel"], file_digest(i["path"]) if i.get("path") else i["digest"], executable(i)]
              for i in p["inputs"]]
    inputs.extend([rel, bytes_digest(data), x] for rel, data, x in (inline_files(p) if files is None else files))
    inputs.sort()
    act["inputs"] = inputs
    line = json.dumps(act, sort_keys=True)
    append_line(LOG and LOG + ".actions", line)
    return hashlib.sha256(line.encode()).hexdigest()


def action_digest(key):
    """The digest that names the action with `key` in an answer, as the bridge's."""
    return f"{key}/0"


def check_digest_inputs(p):
    """Every input given only by digest is in the CAS, or the answer is UNAVAILABLE naming those it lacks."""
    drops = set(os.environ.get("FAKE_DROP_ONCE", "").split())
    missing = []
    for i in p["inputs"]:
        if i.get("path") or not i.get("digest"): continue
        blob = blob_path(i["digest"])
        if not os.path.exists(blob) or (i["digest"] in drops and first_drop(blob)):
            missing.append(i["digest"])
    if missing:
        raise Err("UNAVAILABLE", f"the build service lacks {len(missing)} input blob(s) given only by digest", missing)


def first_timeout_reply(target):
    """Whether this is FAKE_UPLOAD_TIMEOUT_REPLY_ONCE's first simulated reply for this target and CAS."""
    try:
        os.close(os.open(f"{os.path.normpath(CAS)}.timeout-reply-{target}", os.O_CREAT | os.O_EXCL | os.O_WRONLY))
        return True
    except FileExistsError:
        return False


def go_duration(s):
    """`s` seconds as Go prints a duration under an hour (`2m0s`, `5s`), as the bridge's messages do."""
    return f"{s // 60}m{s % 60}s" if s >= 60 else f"{s}s"


def first_drop(blob):
    """Whether this is the first use of FAKE_DROP_ONCE's blob file `blob`, in any fake on this CAS."""
    try:
        os.close(os.open(f"{os.path.normpath(CAS)}.dropped-{os.path.basename(blob)}",
                         os.O_CREAT | os.O_EXCL | os.O_WRONLY))
        return True
    except FileExistsError:
        return False


def kill(proc):
    """Kills an action's process and every process it started (its session)."""
    try:
        os.killpg(proc.pid, signal.SIGKILL)
    except ProcessLookupError:
        pass


def tree_bytes(root):
    return sum(os.lstat(os.path.join(d, f)).st_size for d, _, fs in os.walk(root) for f in fs)


def pick_worker(p):
    """The worker of FAKE_WORKERS that runs `p` (name, sysroot), or None without a pool. Each subdirectory of
    FAKE_WORKERS is a worker whose `sysroot` stands for its host: the action runs with the session's sysroot in argv
    replaced by the worker's, so the host files its `lean` maps (a test puts a copy of libm in `sysroot/lib/lean`) are
    that worker's runtime, which no request names. FAKE_WORKER_SEQUENCE (`w1,w2,…`) gives the workers of the pool's
    actions in order, across fakes (`<FAKE_WORKERS>/.seq` counts), its last name repeating; without it the first
    worker runs everything."""
    pool = os.environ.get("FAKE_WORKERS")
    if not pool: return None
    names = sorted(n for n in os.listdir(pool) if os.path.isdir(os.path.join(pool, n)))
    # Only the Lean actions (compiles and runtime probes) take their turn; the githash probe and hash actions run on the
    # first worker
    lean = p.get("mnemonic") in ("LeanModule", "LeanRuntimeProbe")
    sequence = [n for n in (os.environ.get("FAKE_WORKER_SEQUENCE") or "").split(",") if n] if lean else []
    name = names[0]
    if sequence:
        with open(os.path.join(pool, ".seq.lock"), "a") as lock:
            fcntl.flock(lock, fcntl.LOCK_EX)
            path = os.path.join(pool, ".seq")
            n = int(open(path).read() or 0) if os.path.exists(path) else 0
            with open(path, "w") as f: f.write(str(n + 1))
        name = sequence[min(n, len(sequence) - 1)]
    return name, os.path.join(pool, name, "sysroot")


def worker_argv(p, worker):
    """`p`'s argv as the worker `worker` runs it: the session's sysroot replaced by the worker's, and, for the worker
    that FAKE_WORKER_DROP_REQUIRE names, without `--require-runtime` (a worker that skips the check)."""
    argv = p["argv"]
    if not worker: return argv
    name, sysroot = worker
    session = os.environ.get("LAKE_REMOTE_EXEC_SYSROOT") or ""
    if session: argv = [a.replace(session, sysroot) for a in argv]
    if named("FAKE_WORKER_DROP_REQUIRE", name):
        argv = [a for a in argv if not a.startswith("--require-runtime=")]
    return argv


def log_staged(p, root):
    """Logs the digest and executable bit of each file staged in the input root `root` (`{"answer": "staged"}`), as
    the action's input tree holds them, apart from its argv."""
    inputs = {}
    for d, _, fs in os.walk(root):
        for f in fs:
            path = os.path.join(d, f)
            inputs[os.path.relpath(path, root)] = [file_digest(path), os.stat(path).st_mode & 0o111 != 0]
    append(LOG, {"answer": "staged", "target": p.get("target"), "mnemonic": p.get("mnemonic"), "inputs": inputs,
                 "env": p.get("env") or {}, "t": time.time(), "pid": os.getpid()})


def declared(argv, skew):
    """`argv` with the values of `skew` for the variables that Lake's launcher is given (`FAKE_ACTION_ENV`)."""
    if argv[0].rsplit("/", 1)[-1] != "lake-launch" or "--" not in argv: return argv
    end = argv.index("--")
    return [f"{a.partition('=')[0]}={skew[a.partition('=')[0]]}" if i < end and a.partition("=")[0] in skew else a
            for i, a in enumerate(argv)]


def fault_hashes(p, root):
    """The fault `FAKE_OUTPUT_HASHES` (`<fault>[:<module>]`) in the launcher's file of Lake's hashes, before the service
    takes it: `lost` puts it in no result, `digest` names another digest beside each hash, `hash` another hash beside
    each digest, `torn` cuts its last line."""
    fault, _, module = os.environ.get("FAKE_OUTPUT_HASHES", "").partition(":")
    if not fault or (module and p.get("target") != module): return
    for path in Path(root).rglob("*.hashes"):
        head, *lines = path.read_text().splitlines()
        rows = [line.split("\t") for line in lines]
        if fault == "lost": path.unlink(); continue
        if fault == "digest": rows = [[n, f"{int(d[0], 16) ^ 1:x}" + d[1:], h] for n, d, h in rows]
        elif fault == "hash": rows = [[n, d, str(int(h) ^ 1)] for n, d, h in rows]
        elif fault != "torn": raise ValueError(f"FAKE_OUTPUT_HASHES={fault}")
        text = "\n".join([head, *map("\t".join, rows)]) + "\n"
        path.write_text(text[:-5] if fault == "torn" else text)


def run_action(p):
    files = inline_files(p)
    key = action_key(p, files)
    ac = os.path.join(CAS, "ac", key)
    if os.path.exists(ac) and not p.get("skipCacheLookup"):
        res = json.load(open(ac)); res["cached"] = True; return res
    if p.get("noExecute"): raise Err("NOT_FOUND", "no cached result")
    check_digest_inputs(p)
    queued = time.time()
    root = tempfile.mkdtemp(prefix="fake-root-")
    try:
        for i in p["inputs"]:
            dst = os.path.join(root, i["rel"]); os.makedirs(os.path.dirname(dst), exist_ok=True)
            shutil.copyfile(i.get("path") or blob_path(i["digest"]), dst)
            if executable(i): os.chmod(dst, 0o755)
        for rel, data, x in files:
            dst = os.path.join(root, rel); os.makedirs(os.path.dirname(dst), exist_ok=True)
            with open(dst, "wb") as h: h.write(data)
            if x: os.chmod(dst, 0o755)
        for o in p["outputs"]: os.makedirs(os.path.join(root, os.path.dirname(o)), exist_ok=True)
        enforce = enforced(p.get("target"))
        staged = tree_bytes(root) if enforce else 0
        check_gone()
        log_staged(p, root)
        worker = pick_worker(p)
        if worker:
            append(LOG, {"answer": "worker", "target": p.get("target"), "mnemonic": p.get("mnemonic"),
                         "worker": worker[0], "t": time.time(), "pid": os.getpid()})
        started = time.time()
        skew = dict(item.partition("=")[::2] for item in filter(None, (os.environ.get("FAKE_ACTION_ENV") or "").split(",")))
        env = {**(p.get("env") or {}), **skew}
        proc = subprocess.Popen(declared(worker_argv(p, worker), skew), cwd=root, env=env,
                                stdout=subprocess.PIPE, stderr=subprocess.PIPE, start_new_session=True)
        deadline = time.monotonic() + p.get("timeoutSecs", DEFAULT_TIMEOUT_S) if enforce else None
        while True:
            try:
                out, err = proc.communicate(timeout=0.05); break
            except subprocess.TimeoutExpired:
                if _gone.is_set():
                    kill(proc); proc.communicate(); check_gone()
                if deadline is not None and time.monotonic() >= deadline:
                    kill(proc); out, err = proc.communicate()
                    raise timeout_error(p, action_digest(key), out, err, max(0, tree_bytes(root) - staged))
        ended = time.time()
        fault_hashes(p, root)
        # FAKE_PROBE_MALFORMED=1: the runtime probe answers with no digest, as a service that answered wrongly
        if p.get("mnemonic") == "LeanRuntimeProbe" and os.environ.get("FAKE_PROBE_MALFORMED") == "1":
            out = b"not a runtime digest\n"
        outs = [{"rel": o, "digest": put(os.path.join(root, o)), "executable": False}
                for o in p["outputs"] if os.path.exists(os.path.join(root, o))]
        res = {"action": action_digest(key), "cached": False, "exitCode": proc.returncode,
               "stdout": out.decode(), "stderr": err.decode(), **stream_digests(out, err),
               "outputs": outs or None, "metadata": metadata(queued, started, ended, time.time())}
        # As the service: a failure is stored only when the action declares outputs, never a kill, and nothing when
        # the request asks for no store (`doNotCache`)
        if not p.get("doNotCache") and (proc.returncode == 0 or (proc.returncode > 0 and p["outputs"])):
            os.makedirs(os.path.dirname(ac), exist_ok=True)
            tmp = tmp_name(ac)
            with open(tmp, "w") as h: json.dump(res, h)
            os.replace(tmp, ac)
        return res
    finally:
        shutil.rmtree(root, ignore_errors=True)


def materialize(p):
    check_down()
    fail = os.environ.get("FAKE_MATERIALIZE_FAIL")
    if fail:
        code, suffix = fail.split(":", 1)
        if any(f["path"].endswith(suffix) for f in p["files"]):
            raise Err(code, f"fake: a materialize of *{suffix} answers {code}")
    if MATERIALIZE_SLEEP and _gone.wait(MATERIALIZE_SLEEP): check_gone()
    result = materialize_files(p)
    if os.environ.get("FAKE_LOSE_AFTER_WRITE"):
        raise Err("UNAVAILABLE", "fake: the connection ended after the files were written")
    return result


def materialize_files(p):
    written = present = nbytes = 0
    for f in p["files"]:
        check_gone()                    # no write into the workspace starts after end of input
        digest = f["digest"]
        if WRONG_OUTPUT_TARGET:
            with _lock:
                digest = _wrong_output_digests.get(digest, digest)
        src = blob_path(digest)
        if os.path.exists(f["path"]) and file_digest(f["path"]) == digest:
            present += 1; continue
        if not os.path.exists(src): raise Err("NOT_FOUND", "blob not in the CAS", [f["digest"]])
        os.makedirs(os.path.dirname(f["path"]), exist_ok=True)
        tmp = tmp_name(f["path"])
        if SLOW_WRITE and f["path"].endswith(SLOW_WRITE):
            open(tmp, "wb").close()     # the write has started, and it finishes
            deadline = time.monotonic() + 600
            while not (_gone.is_set() and os.path.exists(SLOW_WRITE_GO)) and time.monotonic() < deadline:
                time.sleep(0.01)
        if SHORT_WRITE and f["path"].endswith(SHORT_WRITE):
            size = int(digest.split("/")[1])
            with open(src, "rb") as h: data = h.read(min(23, max(size - 1, 0)))
            with open(tmp, "wb") as h: h.write(data)
            os.replace(tmp, f["path"])
            raise Err("INTERNAL", f"fake: short read: {len(data)} of {size} bytes of {f['path']}")
        shutil.copyfile(src, tmp)
        if file_digest(tmp) != digest: os.remove(tmp); raise Err("INTERNAL", "digest mismatch")
        os.chmod(tmp, 0o555 if f.get("executable") else 0o444); os.replace(tmp, f["path"])
        written += 1; nbytes += int(digest.split("/")[1])
    append(LOG, {"answer": "materialize", "written": written, "present": present,
                 "bytes": nbytes, "t": time.time(), "pid": os.getpid()})
    return {"written": written, "present": present, "bytes": nbytes}


def hello(p):
    global _inline_source_path
    time.sleep(float(os.environ.get("FAKE_HELLO_DELAY_S") or 0))
    res = hello_answer(p)
    _inline_source_path = res.get("inlineSourcePath") is True
    # The answer too, with its time, so a test can tell when the service answered again, and which
    # connection (fake process) answered
    append(LOG, {"answer": "hello", "reachable": res["reachable"], "t": time.time(), "pid": os.getpid(),
                 "toolchainVerified": res.get("toolchainVerified"), "toolchainGithash": res.get("toolchainGithash")})
    return res


def hello_answer(p):
    sequence = os.environ.get("FAKE_HELLO_SEQUENCE")
    later = (os.environ.get("FAKE_UNREACHABLE_LATER") or os.environ.get("FAKE_UNVERIFIED_LATER")
             or os.environ.get("FAKE_HELLO_STATE") or os.environ.get("FAKE_INLINE_SOURCE_PATH_LATER"))
    nth = 1
    if later:
        with _lock, open(later, "a+") as f:
            f.seek(0); nth = len(f.read().splitlines()) + 1; f.write("hello\n")
    up_after = os.environ.get("FAKE_UP_AFTER_HELLOS")
    if DOWN_FILE and up_after:
        with _lock, open(DOWN_FILE + ".hellos", "a+") as f:
            f.seek(0); n = len(f.read().splitlines()) + 1; f.write("hello\n")
        if n >= int(up_after) and os.path.exists(DOWN_FILE):
            os.remove(DOWN_FILE)
    if down():
        return {"daemonVersion": "fake", "daemonPid": os.getpid(), "reachable": False,
                "reason": "fake: the service is down", "toolchainVerified": False}
    if (os.environ.get("FAKE_UNREACHABLE") == "1" or (nth > 1 and os.environ.get("FAKE_UNREACHABLE_LATER"))
            or (sequence == "mismatch-after-outage" and nth == 1)):
        return {"daemonVersion": "fake", "daemonPid": os.getpid(), "reachable": False,
                "reason": "fake: unreachable", "toolchainVerified": False}
    client = p.get("leanGithash") or ""
    real_lean = os.environ.get("FAKE_VERIFY_COMPILER")
    actual = subprocess.check_output([real_lean, "--githash"], text=True).strip() if real_lean else client
    mismatch = nth > 1 and (os.environ.get("FAKE_UNVERIFIED_LATER") or sequence == "mismatch-after-outage")
    githash = "0" * 40 if mismatch else (os.environ.get("FAKE_GITHASH") or actual)
    res = {"daemonVersion": "fake", "daemonPid": os.getpid(), "reachable": True,
           "toolchainVerified": bool(githash) and githash == client}
    if githash:
        res["toolchainGithash"] = githash
    else:
        res["reason"] = "fake: no githash to verify the toolchain against"
    if os.environ.get("FAKE_OMIT_VERIFIED") == "1":
        res.pop("toolchainVerified", None); res.pop("toolchainGithash", None)
    if os.environ.get("FAKE_UNVERIFIED") == "1" or (sequence == "refused-later" and nth > 1):
        res["toolchainVerified"] = False
    if os.environ.get("FAKE_INLINE_SOURCE_PATH") != "0" and not (
            nth > 1 and os.environ.get("FAKE_INLINE_SOURCE_PATH_LATER")):
        res["inlineSourcePath"] = True
    return res


def answer(req, greeted):
    """The result of one request, or `Err`. `greeted`: a `hello` came before it (contract C5.1)."""
    m, p = req["method"], req.get("params", {})
    if m == "hello": return hello(p)
    if not greeted: raise Err("INVALID", f"the first request of a connection must be hello, got {m}")
    if m == "digest":
        for x in p["paths"]:
            if not os.path.exists(x): raise Err("INVALID", f"no such file: {x}")
        return {"digests": [file_digest(x) for x in p["paths"]]}
    if m == "run": return run(p)
    if m == "materialize": return materialize(p)
    raise Err("INVALID", f"unknown method {m}")


def respond(req, greeted):
    try:
        return {"id": req["id"], "result": answer(req, greeted)}
    except Err as e:
        return {"id": req["id"], "error": e.error}
    except Exception as e:                                  # never leave a client waiting
        return {"id": req["id"], "error": {"code": "INTERNAL", "message": f"{type(e).__name__}: {e}"}}


def write(resp):
    with _out:
        try:
            sys.stdout.write(json.dumps(resp) + "\n"); sys.stdout.flush()
        except OSError:                 # the client is gone; answers after that go nowhere
            os.dup2(os.open(os.devnull, os.O_WRONLY), sys.stdout.fileno())


def main():
    args = sys.argv[1:]
    if len(args) == 2 and args[0] == "image-digest":
        print(image_digest(args[1])); return 0
    if not args or args[0] != "bridge":
        sys.stderr.write(f"usage: {sys.argv[0]} bridge [--socket S] | image-digest DIR\n"); return 2
    if FIELDS not in ("today", "new"):
        sys.stderr.write(f"FAKE_FIELDS must be today or new, not {FIELDS}\n"); return 2
    for s in (signal.SIGINT, signal.SIGHUP, signal.SIGTERM, signal.SIGPIPE): signal.signal(s, signal.SIG_IGN)
    pidfile = os.environ.get("FAKE_PIDFILE")
    if pidfile:
        with open(pidfile, "w") as f: f.write(str(os.getpid()))
    if os.environ.get("FAKE_DAEMON_S"):
        daemon = subprocess.Popen(
            [sys.executable, "-c", "import sys, time; time.sleep(float(sys.argv[1]))", os.environ["FAKE_DAEMON_S"]],
            stdin=subprocess.DEVNULL, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL,
            close_fds=True, start_new_session=True)
        if pidfile:
            with open(pidfile + ".daemon", "w") as f: f.write(str(daemon.pid))
    os.makedirs(CAS, exist_ok=True)
    concurrent = os.environ.get("FAKE_CONCURRENT") == "1"
    work = queue.Queue()                # requests answered in order (not FAKE_CONCURRENT)
    threads = []

    def in_order():
        while (req := work.get()) is not None:
            write(respond(req, True))

    greeted, requests = False, 0
    for line in sys.stdin:
        if not line.strip(): continue
        req = json.loads(line); append(LOG, dict(req, t=time.time(), pid=os.getpid())); requests += 1
        if not greeted:
            write(respond(req, False))
            # C5.1: a connection whose first request is not `hello` gets INVALID and closes.
            if req["method"] != "hello": return 0
            greeted = True
            if not concurrent:
                threads.append(threading.Thread(target=in_order)); threads[-1].start()
        elif concurrent:
            threads.append(threading.Thread(target=lambda r=req: write(respond(r, True))))
            threads[-1].start()
        else:
            work.put(req)
    _gone.set()
    work.put(None)
    for t in threads: t.join()
    stay = os.environ.get("FAKE_IGNORE_EOF_S")
    if requests <= 1: stay = os.environ.get("FAKE_IGNORE_EOF_HELLO_ONLY_S") or stay
    time.sleep(float(stay or 0))
    append(os.environ.get("FAKE_EXIT_LOG"), f"end of input {os.getpid()}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
