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

Like the client, it applies the module's `lean-remote.json` declaration to a `LeanModule` run. It
finds the module's root from the source's local path: the first input `src/<Target/Path>.lean` with a
`path`, or else, only if this connection's `hello` answered `inlineSourcePath: true`, the `path` of the
inline file with that rel. Without one, as for an older client's inline source, it applies none. The
source directory is that path without `/<Target/Path>.lean`; the root is the nearest directory at or
above it with `.git`, `lakefile.lean` or `lakefile.toml`. From `<root>/lean-remote.json`
(`{"moduleInputs": {MODULE: {...}}}`) it takes `files` (relative to the root) of the module and of each
ancestor module, and for the exact module `importSources` and `memory`. `importSources: true` adds the
source `<source dir>/<Module/Path>.lean`, relative to the root, of each compiled import that the request
sends as `lib/<package>/<Module/Path>.<ext>` (`olean`, `olean.server`, `olean.private`, `ir.sig`, `ir`),
if it exists. Each file is an input at its rel and at `src/<rel>`, with its digest and executable bit,
in the action's input root and its key; `memory` replaces the platform's. A declared file that is
missing, a symlink or not a regular file answers INVALID.

Knobs, all through the environment:
  FAKE_CAS            directory of the content store and the action cache; persists across Lake runs
  FAKE_LOG            file taking one JSON line per request, with the time it came as `t` (seconds
                      since the epoch) and the id of the fake process that got it as `pid`. `hello`,
                      `materialize` and `LakeHash` answers have their own lines, with `answer` instead of
                      `method`, and also with `pid`. `<FAKE_LOG>.actions` takes the action of each `run`
                      that gets one: the fields of its key, each input as `[rel, digest, executable]`. It
                      names no path of this machine, so a test can check that the action a client sends
                      is the same on every machine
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
  FAKE_BOUND_SOURCE_PATH `0`: omit `boundSourcePath` and use the old path-only resolution
  FAKE_BOUND_SOURCE_PATH_LATER file counting connections: advertise `boundSourcePath` on the first only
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
  FAKE_DISK_TARGET    the same, as an action that filled its disk (`new`: `limits` with
                      `diskLimitExceeded` true)
  FAKE_ENFORCE_TIMEOUT targets, comma-separated, or `*` for every target: their action is killed at
                      its `timeoutSecs` and answers TIMEOUT as above (`new`: with the digests of the
                      streams it wrote); any other action runs to its end
  FAKE_UNAVAILABLE_TARGET a target name: its `run` answers UNAVAILABLE, as a service that did not answer
  FAKE_UPLOAD_TIMEOUT_REPLY_ONCE `TARGET:SECONDS`: the first `run` of TARGET (once in any fake on this CAS:
                      `<FAKE_CAS>.timeout-reply-<TARGET>`) sleeps SECONDS, then returns a simulated UNAVAILABLE
                      upload-timeout reply using the live bridge's message. This tests Lake's reaction at the
                      bridge boundary: no upload occurs and no upload deadline expires. Later runs answer as usual.
  FAKE_ERROR_TARGET   `TARGET:CODE`: TARGET's `run` answers an error with code CODE, any text without `:`
  FAKE_REPLAY_TARGET  a target name: its `run` answers what FAKE_REPLAY_FILE holds, as it is: a
  FAKE_REPLAY_FILE    recorded response line (`recorded/*.json`), or the `result` or `error` of one
  FAKE_REPLAY_METHOD  `materialize` to replay a recorded materialize response (no target needed)
  FAKE_EXTRA_OUTPUT_TARGET a target name: its result also names an output that the request did not
                      declare, whose blob is in the CAS
  FAKE_MALFORMED_TARGET a target name: its result's `exitCode` is a string, not a number
  FAKE_DROP_ONCE      a digest: the first `run` that gives it as an input by digest answers as if the
                      CAS lacked it, once (the marker `<FAKE_CAS>.dropped-<hash>` records it), as a
                      service that lost a blob
  FAKE_DOWN_FILE      a path: while it exists, the service is down: `hello` answers `reachable: false`
                      and every `run` and `materialize` answers UNAVAILABLE; a test removes it to
                      bring the service back
  FAKE_DOWN_AT_TARGET a target name: its first `run` creates FAKE_DOWN_FILE (once: the marker
                      `<FAKE_DOWN_FILE>.tripped` records it), as a service that stops answering mid-build
  FAKE_DOWN_AT_MATERIALIZE a path suffix: the first `materialize` that names a path ending with it creates
                      FAKE_DOWN_FILE (once, as FAKE_DOWN_AT_TARGET), as a service that stops answering when
                      a client fetches that file
  FAKE_MATERIALIZE_FAIL `CODE:SUFFIX`: a `materialize` that names a path ending with SUFFIX answers
                      CODE (UNAVAILABLE with `missing`, NOT_FOUND, INTERNAL) and writes none of its files
  FAKE_MATERIALIZE_FAIL_ONCE `1`: fail only the first match, across connections to this CAS
                      (the marker `<FAKE_CAS>.mfailed-<suffix>` records it, with `/` escaped as `%2F`)
  FAKE_MATERIALIZE_DELAY_MS `SUFFIX:MS`: a `materialize` that names a path ending with SUFFIX waits MS
                      milliseconds before it writes any file, as a slow download of that file
  FAKE_MATERIALIZE_HOLD `NAME:MARKER`: after first installing NAME, write its staged destination followed by NUL to
                      MARKER.held. Wait for MARKER for up to 30 s and rename .held to .released on receipt.
  FAKE_MATERIALIZE_UNCHECKED `1`: a `materialize` writes the store's blob as it is, without checking it
                      against the digest it was asked for, as a bridge whose store returns corrupt bytes
  FAKE_HASH_SHORT     `1`: drop the last stdout line from `LakeHash` answers, without changing the cache
  FAKE_WRONG_OUTPUT_DIGEST `TARGET:KIND`: report a wrong digest for that target's successful output
                      with extension `KIND`, but materialize its original bytes on this connection
  FAKE_SLEEP_MS       sleep this long in every `run`, standing in for the service's latency
  FAKE_MATERIALIZE_SLEEP_MS  sleep this long in every `materialize`, before its first write
  FAKE_INPUT_BARRIER  file prefix: mark <prefix>.ready before reading inputs, wait for <prefix>.go
  FAKE_INPUT_BARRIER_TARGET  if set, restrict the input barrier to this target (`*` as for the answer barrier)
  FAKE_INPUT_BARRIER_AFTER_BLOBS  `1`: wait at the input barrier after the check that every input given by
                      digest is in the CAS instead of before it, so that a request answered that a blob is lost
                      passes and the request sent again holds there
  FAKE_ANSWER_BARRIER file prefix: mark <prefix>.ran after the action ran or its cached result was
                      found, then wait for <prefix>.answer before answering
                      A source rejected before the action instead marks <prefix>.rejected.
  FAKE_ANSWER_BARRIER_TARGET  if set, restrict the answer barrier to this target; `*`: every target,
                      each with its own files <prefix>.<target>.ran and <prefix>.<target>.answer
  FAKE_MODULE_INPUTS  comma-separated targets whose first input must be the path input
                      `src/<Target/Path>.lean`; answer INVALID otherwise, as the bridge does for a
                      declaration in its `config.json`
  FAKE_CONCURRENT     `1`: answer each request after `hello` on a thread of its own, as the daemon
                      does, so requests overlap (default: one at a time, in order)
  FAKE_INFLIGHT       file taking the most `run` requests that were in progress at once
  FAKE_INFLIGHT_MATERIALIZE  file taking the most `materialize` requests that were in progress at once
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
"""
import contextlib, datetime, hashlib, json, os, queue, shutil, signal, stat, subprocess, sys, tempfile, threading, time

CAS = os.environ["FAKE_CAS"]
LOG = os.environ.get("FAKE_LOG")
SLEEP = float(os.environ.get("FAKE_SLEEP_MS") or 0) / 1000.0
MATERIALIZE_SLEEP = float(os.environ.get("FAKE_MATERIALIZE_SLEEP_MS") or 0) / 1000.0
# The file of each method whose requests in progress are counted (FAKE_INFLIGHT, FAKE_INFLIGHT_MATERIALIZE)
INFLIGHT_FILES = {"run": os.environ.get("FAKE_INFLIGHT"), "materialize": os.environ.get("FAKE_INFLIGHT_MATERIALIZE")}
SLOW_WRITE = os.environ.get("FAKE_SLOW_WRITE")
SLOW_WRITE_GO = os.environ.get("FAKE_SLOW_WRITE_GO")
CANCELLED = "cancelled, because the client closed its connection"
DOWN_FILE = os.environ.get("FAKE_DOWN_FILE")
FIELDS = os.environ.get("FAKE_FIELDS") or "today"
MODULE_INPUTS = set(filter(None, os.environ.get("FAKE_MODULE_INPUTS", "").split(",")))
WRONG_OUTPUT_TARGET, _, WRONG_OUTPUT_KIND = os.environ.get("FAKE_WRONG_OUTPUT_DIGEST", "").rpartition(":")
# The `timeoutSecs` of a request that gives none
DEFAULT_TIMEOUT_S = 3600
# FAKE_DISK_TARGET's `writtenBytes`: the 101 GiB that the recorded disk-limit action (`fill --gib 101`) writes
DISK_FILL_BYTES = 101 << 30
WORKSPACE_INPUTS = "lean-remote.json"
IMPORT_EXTS = (".olean", ".olean.server", ".olean.private", ".ir.sig", ".ir")

_lock = threading.Lock()   # the in-flight counters, the log files and the CAS
_out = threading.Lock()    # whole response lines on stdout
_inflight = dict.fromkeys(INFLIGHT_FILES, 0)      # each method's requests in progress
_max_inflight = dict.fromkeys(INFLIGHT_FILES, 0)  # and the most at once
_gone = threading.Event()  # end of input: the client is gone
_wrong_output_digests = {}  # reported digest -> original digest, only for the opt-in fixture
_inline_source_path = False  # this connection's `hello` answered `inlineSourcePath: true`
_bound_source_path = False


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


def trip_down():
    """Creates FAKE_DOWN_FILE, once across connections (the marker `<FAKE_DOWN_FILE>.tripped` records it)."""
    with _lock:
        if not os.path.exists(DOWN_FILE + ".tripped"):
            open(DOWN_FILE + ".tripped", "w").close(); open(DOWN_FILE, "w").close()


def check_down():
    if down(): raise Err("UNAVAILABLE", "fake: the service is down")


def named(var, target):
    """Whether the knob `var` names `target`."""
    v = os.environ.get(var)
    return bool(v) and v == target


def enforced(target):
    """Whether FAKE_ENFORCE_TIMEOUT names `target`."""
    v = os.environ.get("FAKE_ENFORCE_TIMEOUT")
    return bool(v) and (v == "*" or target in v.split(","))


def stream_digests(out, err):
    """The digests of an action's streams, as the bridge gives them: none for an empty stream."""
    return {k: bytes_digest(b) for k, b in (("stdoutDigest", out), ("stderrDigest", err)) if b}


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


def wait_at_barrier(kind, mark, release, target):
    var = f"FAKE_{kind.upper()}_BARRIER"
    prefix, only = os.environ.get(var), os.environ.get(var + "_TARGET")
    if not prefix or (only and only != "*" and target != only): return
    if only == "*": prefix += "." + target
    open(prefix + "." + mark, "w").close()
    release_path = prefix + "." + release
    deadline = time.monotonic() + 30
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
    """`p` with its module's `lean-remote.json` declaration applied (see the top)."""
    target = p.get("target") or ""
    if p.get("mnemonic") != "LeanModule" or not target: return p
    stem = target.replace(".", "/")
    found = module_root(source_local_path(p, f"src/{stem}.lean"), stem)
    if found is None: return p
    root, src_dir = found
    decl_path = os.path.join(root, WORKSPACE_INPUTS)
    if not os.path.lexists(decl_path): return p
    parts = target.split(".")
    try:
        with open(decl_path) as f: decls = json.load(f)["moduleInputs"]
        entries = [decls.get(".".join(parts[:n])) or {} for n in range(1, len(parts) + 1)]
        rels = [rel for e in entries for rel in e.get("files", [])]
    except (OSError, ValueError, KeyError, TypeError, AttributeError) as e:
        raise Err("INVALID", f"{decl_path}: {e}")
    for rel in rels:
        local = os.path.join(root, rel) if module_relative(rel) else None
        if not local or os.path.islink(local) or not os.path.isfile(local):
            raise Err("INVALID", f'module "{target}": declared file "{rel}" is missing or not a regular file in {root}')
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


@contextlib.contextmanager
def in_flight(method):
    """Counts a request of `method` as in progress while the block runs, and writes each new most at once to the
    method's file in INFLIGHT_FILES."""
    with _lock:
        _inflight[method] += 1
        if _inflight[method] > _max_inflight[method]:
            _max_inflight[method] = _inflight[method]
            if INFLIGHT_FILES[method]:
                with open(INFLIGHT_FILES[method], "w") as f: f.write(str(_max_inflight[method]))
    try:
        yield
    finally:
        with _lock:
            _inflight[method] -= 1


def run(p, skip_cache):
    check_gone()
    target = p.get("target")
    if DOWN_FILE and named("FAKE_DOWN_AT_TARGET", target): trip_down()
    check_down()
    check_module_inputs(p, target)
    p = apply_declaration(p)
    if named("FAKE_UNAVAILABLE_TARGET", target): raise Err("UNAVAILABLE", f"{target}: the service did not answer")
    reply_target, sep, reply_s = (os.environ.get("FAKE_UPLOAD_TIMEOUT_REPLY_ONCE") or "").rpartition(":")
    if sep and reply_target == target and first_timeout_reply(target):
        if _gone.wait(float(reply_s)): check_gone()
        raise Err("UNAVAILABLE", "uploading the action's inputs: the wait's bound ran out: the service did not answer "
                  f"within {go_duration(int(reply_s))}: context deadline exceeded")
    error_target, sep, code = (os.environ.get("FAKE_ERROR_TARGET") or "").rpartition(":")
    if sep and error_target == target: raise Err(code, f"{target}: the service answered {code}")
    if named("FAKE_REPLAY_TARGET", target): return replayed()
    if named("FAKE_TIMEOUT_TARGET", target):
        raise timeout_error(p, action_digest(action_key(*prepare_action_inputs(p))), *killed_streams(target))
    if named("FAKE_OOM_TARGET", target): return killed(target, action_digest(action_key(*prepare_action_inputs(p))), disk=False)
    if named("FAKE_DISK_TARGET", target): return killed(target, action_digest(action_key(*prepare_action_inputs(p))), disk=True)
    with in_flight("run"):
        if SLEEP and _gone.wait(SLEEP): check_gone()
        if os.environ.get("FAKE_INPUT_BARRIER_AFTER_BLOBS") != "1": wait_at_barrier("input", "ready", "go", target)
        try:
            res = run_action(p, skip_cache)
        except Err as e:
            if e.error["code"] == "SOURCE_CHANGED":
                wait_at_barrier("answer", "rejected", "answer", target)
            raise
        if WRONG_OUTPUT_TARGET and target == WRONG_OUTPUT_TARGET and res["exitCode"] == 0:
            misreport_output_digests(res)
        if named("FAKE_EXTRA_OUTPUT_TARGET", target): res = dict(res, outputs=(res["outputs"] or []) + [undeclared()])
        if named("FAKE_MALFORMED_TARGET", target): res = dict(res, exitCode=str(res["exitCode"]))
        if p.get("mnemonic") == "LakeHash" and os.environ.get("FAKE_HASH_SHORT") == "1":
            out = "".join(res["stdout"].splitlines(keepends=True)[:-1]).encode()
            res = dict(res, stdout=out.decode())
            res.pop("stdoutDigest", None)
            res.update(stream_digests(out, b""))
        wait_at_barrier("answer", "ran", "answer", target)
        return res


def executable(i):
    """An input's executable bit: by path its file's mode, as the bridge reads it; by digest the request's."""
    return os.stat(i["path"]).st_mode & 0o111 != 0 if i.get("path") else bool(i.get("executable"))


def inline_files(p):
    return [(f["rel"], f["contents"].encode("utf-8"), f.get("executable") is True) for f in p.get("files", [])]


def prepare_action_inputs(p):
    files = inline_files(p)
    first = p["inputs"][0] if p["inputs"] else {}
    if not (_bound_source_path and p.get("mnemonic") == "LeanModule"
            and first.get("path") and first.get("digest")):
        return p, files
    local = first["path"]
    try:
        fd = os.open(local, os.O_RDONLY | os.O_NONBLOCK | os.O_NOFOLLOW)
        with os.fdopen(fd, "rb") as source:
            mode = os.fstat(source.fileno()).st_mode
            if not stat.S_ISREG(mode): raise Err("INVALID", f"{local}: not a regular file")
            data = source.read()
    except OSError as e:
        raise Err("INVALID", f"{local}: {e}") from e
    x = bool(mode & 0o111)
    if bytes_digest(data) != first["digest"] or x != bool(first.get("executable")):
        raise Err("SOURCE_CHANGED", f'{first["rel"].removeprefix("src/")}: source file was modified during the build')
    # Declaration discovery already used the canonical path. Key and stage these same bytes.
    files.append((first["rel"], data, x))
    return dict(p, inputs=p["inputs"][1:]), files


def action_key(p, files):
    """The key of `p`'s action in the action cache: the SHA-256 of the line it logs to FAKE_LOG.actions."""
    act = {k: p.get(k) for k in ("argv", "env", "outputs", "platform", "workingDirectory")}
    act["timeoutSecs"] = p.get("timeoutSecs", DEFAULT_TIMEOUT_S)
    inputs = [[i["rel"], file_digest(i["path"]) if i.get("path") else i["digest"], executable(i)]
              for i in p["inputs"]]
    inputs.extend([rel, bytes_digest(data), x] for rel, data, x in files)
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
    drop = os.environ.get("FAKE_DROP_ONCE")
    missing = []
    for i in p["inputs"]:
        if i.get("path") or not i.get("digest"): continue
        blob = blob_path(i["digest"])
        if not os.path.exists(blob) or (i["digest"] == drop and once("dropped", os.path.basename(blob))):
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


def once(kind, key):
    """Claim a fault once across all fake processes using this CAS."""
    try:
        os.close(os.open(f"{os.path.normpath(CAS)}.{kind}-{key}",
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


def run_action(p, skip_cache):
    p, files = prepare_action_inputs(p)
    key = action_key(p, files)
    ac = os.path.join(CAS, "ac", key)
    if os.path.exists(ac) and not (skip_cache or p.get("skipCacheLookup")):
        res = json.load(open(ac)); res["cached"] = True; return res
    if p.get("noExecute"): raise Err("NOT_FOUND", "no cached result")
    check_digest_inputs(p)
    if os.environ.get("FAKE_INPUT_BARRIER_AFTER_BLOBS") == "1": wait_at_barrier("input", "ready", "go", p.get("target"))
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
        started = time.time()
        proc = subprocess.Popen(p["argv"], cwd=root, env=dict(p.get("env") or {}),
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
        outs = [{"rel": o, "digest": put(os.path.join(root, o)), "executable": False}
                for o in p["outputs"] if os.path.exists(os.path.join(root, o))]
        res = {"action": action_digest(key), "cached": False, "exitCode": proc.returncode,
               "stdout": out.decode(), "stderr": err.decode(), **stream_digests(out, err),
               "outputs": outs or None, "metadata": metadata(queued, started, ended, time.time())}
        # As the service: a failure is stored only when the action declares outputs, never a kill.
        if proc.returncode == 0 or (proc.returncode > 0 and p["outputs"]):
            os.makedirs(os.path.dirname(ac), exist_ok=True)
            tmp = tmp_name(ac)
            with open(tmp, "w") as h: json.dump(res, h)
            os.replace(tmp, ac)
        return res
    finally:
        shutil.rmtree(root, ignore_errors=True)


def materialize(p):
    trip_at = os.environ.get("FAKE_DOWN_AT_MATERIALIZE")
    if DOWN_FILE and trip_at and any(f["path"].endswith(trip_at) for f in p["files"]): trip_down()
    check_down()
    fail = os.environ.get("FAKE_MATERIALIZE_FAIL")
    if fail:
        code, suffix = fail.split(":", 1)
        matching = [f for f in p["files"] if f["path"].endswith(suffix)]
        if matching and (os.environ.get("FAKE_MATERIALIZE_FAIL_ONCE") != "1"
                         or once("mfailed", suffix.replace("%", "%25").replace("/", "%2F"))):
            if code == "UNAVAILABLE":
                f = matching[0]
                raise Err(code, f"materializing {f['path']}: the build service no longer holds {f['digest']}",
                          [f["digest"]])
            raise Err(code, f"fake: a materialize of *{suffix} answers {code}")
    with in_flight("materialize"):
        if MATERIALIZE_SLEEP and _gone.wait(MATERIALIZE_SLEEP): check_gone()
        delay = os.environ.get("FAKE_MATERIALIZE_DELAY_MS")
        if delay:
            suffix, ms = delay.rsplit(":", 1)
            if any(f["path"].endswith(suffix) for f in p["files"]):
                time.sleep(int(ms) / 1000)
        return write_files(p["files"])


def write_files(files):
    """Writes each file of a `materialize` from its blob in the CAS, unless it is there already: the answer."""
    written = present = nbytes = 0
    for f in files:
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
        shutil.copyfile(src, tmp)
        if os.environ.get("FAKE_MATERIALIZE_UNCHECKED") != "1" and file_digest(tmp) != digest:
            os.remove(tmp); raise Err("INTERNAL", "digest mismatch")
        os.chmod(tmp, 0o555 if f.get("executable") else 0o444); os.replace(tmp, f["path"])
        written += 1; nbytes += int(digest.split("/")[1])
        name, _, marker = os.environ.get("FAKE_MATERIALIZE_HOLD", "").partition(":")
        if marker and os.path.basename(f["path"]) == name:
            held, released = marker + ".held", marker + ".released"
            with _lock:
                if os.path.exists(held) or os.path.exists(released): continue
                pending = marker + ".pending"
                with open(pending, "wb") as h: h.write(os.fsencode(f["path"]) + b"\0")
                os.replace(pending, held)
            deadline = time.monotonic() + 30
            while time.monotonic() < deadline:
                if os.path.exists(marker):
                    os.replace(held, released)
                    break
                time.sleep(0.001)
    return {"written": written, "present": present, "bytes": nbytes}


def hello(p):
    global _inline_source_path, _bound_source_path
    time.sleep(float(os.environ.get("FAKE_HELLO_DELAY_S") or 0))
    res = hello_answer(p)
    _inline_source_path = res.get("inlineSourcePath") is True
    _bound_source_path = res.get("boundSourcePath") is True
    # The answer too, with its time, so a test can tell when the service answered again, which connection (fake
    # process) answered, and the toolchain that it answered and whether it verified it, so a test can tell which
    # toolchain fault the client met
    append(LOG, {"answer": "hello", "reachable": res["reachable"], "t": time.time(), "pid": os.getpid(),
                 "toolchainVerified": res.get("toolchainVerified"), "toolchainGithash": res.get("toolchainGithash")})
    return res


def hello_answer(p):
    sequence = os.environ.get("FAKE_HELLO_SEQUENCE")
    later = (os.environ.get("FAKE_UNREACHABLE_LATER") or os.environ.get("FAKE_UNVERIFIED_LATER")
             or os.environ.get("FAKE_HELLO_STATE") or os.environ.get("FAKE_INLINE_SOURCE_PATH_LATER")
             or os.environ.get("FAKE_BOUND_SOURCE_PATH_LATER"))
    nth = 1
    if later:
        with _lock, open(later, "a+") as f:
            f.seek(0); nth = len(f.read().splitlines()) + 1; f.write("hello\n")
    if down():
        return {"daemonVersion": "fake", "daemonPid": os.getpid(), "reachable": False,
                "reason": "fake: the service is down", "toolchainVerified": False}
    if (os.environ.get("FAKE_UNREACHABLE") == "1" or (nth > 1 and os.environ.get("FAKE_UNREACHABLE_LATER"))
            or (sequence == "mismatch-after-outage" and nth == 1)):
        return {"daemonVersion": "fake", "daemonPid": os.getpid(), "reachable": False,
                "reason": "fake: unreachable", "toolchainVerified": False}
    client = p.get("leanGithash") or ""
    mismatch = nth > 1 and (os.environ.get("FAKE_UNVERIFIED_LATER") or sequence == "mismatch-after-outage")
    githash = "0" * 40 if mismatch else (os.environ.get("FAKE_GITHASH") or client)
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
    if os.environ.get("FAKE_BOUND_SOURCE_PATH") != "0" and not (
            nth > 1 and os.environ.get("FAKE_BOUND_SOURCE_PATH_LATER")):
        res["boundSourcePath"] = True
    return res


def answer(req, greeted, skip_cache):
    """The result of one request, or `Err`. `greeted`: a `hello` came before it (contract C5.1)."""
    m, p = req["method"], req.get("params", {})
    if m == "hello": return hello(p)
    if not greeted: raise Err("INVALID", f"the first request of a connection must be hello, got {m}")
    if m == "digest":
        for x in p["paths"]:
            if not os.path.exists(x): raise Err("INVALID", f"no such file: {x}")
        return {"digests": [file_digest(x) for x in p["paths"]]}
    if m == "run": return run(p, skip_cache)
    if m == "materialize":
        return replayed() if os.environ.get("FAKE_REPLAY_METHOD") == m else materialize(p)
    raise Err("INVALID", f"unknown method {m}")


def respond(req, greeted, skip_cache=False):
    try:
        body = {"result": answer(req, greeted, skip_cache)}
    except Err as e:
        body = {"error": e.error}
    except Exception as e:                                  # never leave a client waiting
        body = {"error": {"code": "INTERNAL", "message": f"{type(e).__name__}: {e}"}}
    m, p = req["method"], req.get("params", {})
    if m == "materialize":
        append(LOG, {"answer": m, "id": req["id"], "t": time.time(), "pid": os.getpid(), **body})
    elif m == "run" and p.get("mnemonic") == "LakeHash":
        append(LOG, {"answer": m, "target": p["target"], "t": time.time(), "pid": os.getpid(), **body})
    return {"id": req["id"], **body}

def write(resp):
    with _out:
        try:
            sys.stdout.write(json.dumps(resp) + "\n"); sys.stdout.flush()
        except OSError:                 # the client is gone; answers after that go nowhere
            os.dup2(os.open(os.devnull, os.O_WRONLY), sys.stdout.fileno())


def main():
    args = sys.argv[1:]
    if not args or args[0] != "bridge":
        sys.stderr.write(f"usage: {sys.argv[0]} bridge [--socket S]\n"); return 2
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
            write(respond(req, True, skip_cache))

    greeted, requests, skip_cache = False, 0, False
    for line in sys.stdin:
        if not line.strip(): continue
        req = json.loads(line); append(LOG, dict(req, t=time.time(), pid=os.getpid())); requests += 1
        if not greeted:
            write(respond(req, False))
            # C5.1: a connection whose first request is not `hello` gets INVALID and closes.
            if req["method"] != "hello": return 0
            greeted = True
            skip_cache = req.get("params", {}).get("skipCache", False)
            if not concurrent:
                threads.append(threading.Thread(target=in_order)); threads[-1].start()
        elif concurrent:
            threads.append(threading.Thread(target=lambda r=req: write(respond(r, True, skip_cache))))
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
