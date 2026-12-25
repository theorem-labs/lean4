"""
Lake must never save into its local cache, nor leave in the build tree, a build-service output whose bytes are not the
ones the service's answer gave (LINUX-2371).

A writer changes an output once: P.olean, or the C object that the service compiles from P.c. It puts the first 37
bytes there, or the same bytes with the last one flipped, either by a rename over the path (a new file) or by a write
into the file. A fresh tree then restores the output from the same local cache. Lake must end with the service's bytes
in its tree and in every cache entry and mapping, or fail with an integrity error (in a lazy fetch, with the fetch's
error), never with a cache-write warning; the restore must give the service's bytes or fail, never the writer's.

Each race's label names the moment the writer acts and, in parentheses, what in Lake it tests:
- `at hash` (rename pin): in an eager build, when Lake closes the output's `.hash` after writing it, when Lake has
  hashed the service's bytes and not yet saved them. Lake saves the outputs of the job's own service action with the
  rename pin: it renames the file to a private name, checks and saves that file, and links it back. A write into the
  file is caught by that check only if it lands before Lake reads the file; an attempt where it lands later does not
  count, because the cache entry is then the same file, which no pin protects.
- `at materialize` (digest check): when the service's bridge renames the output into place, before Lake hashes it.
  Lake's check of the service's digest, before any pin, must notice it.
- `at read, in a lazy fetch` (link pin): after `lake build P` in lazy mode leaves P.olean on the service, `lake build
  +P:olean` fetches it. Lake saves a fetched file with the link pin: it hard-links the file to a private name, checks
  and saves that file, and after the save checks the file that has the path then. When Lake closes the file that it
  read for its check, the writer replaces P.olean. A write into the file is not tested there, for the reason above.
  Promotions and replays, which also save with the link pin, have no race here.
In one race the writer also corrupts the service's blob of P.olean, so that Lake cannot fetch it again.

Lake waits for the writer at each race's step, so that the writer acts in time also on a loaded machine, where its
thread can wake after Lake has saved the output: a library preloaded into Lake (`hold.c`) holds the rename pin's rename
of the output (`at hash`) and the link pin's link of its private name into the cache (`at read`), and the bridge holds
its answer after it renames the output into place (`FAKE_MATERIALIZE_HOLD`, `at materialize`), each until the writer has
acted, at most 30 s, and each makes `<marker>.held` when it waits. A race passes only on an attempt where Lake waited
and there is evidence that the writer acted in time: before Lake's save, Lake's warning about the output, a cache
mapping that names another hash than the trace, or a trace whose hash is not that of the service's bytes; before Lake's
hash, the warning of its check of the service's digest, or such a trace; in the lazy fetch, Lake's error about the
fetched bytes, or a cache entry that holds the writer's bytes. It fails on any attempt that leaves other bytes than the
service's in the cache, waited or not, since that is the fault whatever the timing (a Lake without the pins never
waits). An attempt with neither is tried again in new directories, at most ATTEMPTS times; a race that is never decided
fails as inconclusive.

Beside the races: an intact run, a corrupt blob in the service's store that the bridge passes on unchecked (Lake's own
digest check must refuse it), a corrupt entry already in the cache (Lake repairs it), and a cache that cannot be written
(a warning; the build keeps its outputs).

Usage: save_integrity.py WORK FAKE_BRIDGE LAKE
"""
import ctypes, hashlib, json, os, re, select, shutil, struct, subprocess, sys, threading
from pathlib import Path

W, FAKE, LAKE = Path(sys.argv[1]), sys.argv[2], sys.argv[3]
SYSROOT = os.environ["LAKE_REMOTE_EXEC_SYSROOT"]
CC = shutil.which("cc")
CAS = W / "cas"
ATTEMPTS, HOLD_MS = 6, 30000
HOLD = W / "hold.so"
IN_CLOSE_WRITE, IN_CLOSE_NOWRITE, IN_MOVED_TO = 0x8, 0x10, 0x80
verdicts = []


class Output:
    """An output of P that the service makes: its file in the tree, its extension in the Lake cache, its trace, and
    the `lake build` arguments that make it."""

    def __init__(self, label, path, ext, trace, args):
        self.label, self.path, self.ext, self.trace, self.args = label, Path(path), ext, Path(trace), args
        self.name_re = re.compile(rf"\b([0-9a-f]{{16}})\.{re.escape(ext)}\b")


OLEAN = Output("P.olean", ".lake/build/lib/lean/P.olean", "olean", ".lake/build/lib/lean/P.trace", ["P"])
OBJECT = Output("P's C object", ".lake/build/ir/P.c.o.export", "o", ".lake/build/ir/P.c.o.export.trace",
                ["+P:o.export"])
good, good_name = {}, {}


def make_tree(case):
    tree = W / case / "tree"
    tree.mkdir(parents=True)
    (tree / "lakefile.toml").write_text('name = "cachewrite"\n[[lean_lib]]\nname = "P"\n')
    (tree / "P.lean").write_text("def p : Nat := 7\n")
    return tree


def lake_build(case, label, tree, cache, args, cas=CAS, **settings):
    """Runs `lake build ARGS` in `tree` in service mode, eager unless `settings` say otherwise; returns its exit code,
    output and line results."""
    log = W / case / f"{label}.jsonl"
    env = dict(os.environ, LAKE_CACHE_DIR=str(cache), LAKE_ARTIFACT_CACHE="true", LAKE_RESTORE_ARTIFACTS="true",
               LAKE_REMOTE_EXEC="grpc://fake:1", LAKE_REMOTE_EXEC_CLIENT=FAKE,
               LAKE_REMOTE_EXEC_TOOLCHAIN="sha256:" + "0" * 63 + "1", LAKE_REMOTE_EXEC_SYSROOT=SYSROOT,
               LAKE_REMOTE_EXEC_CC=CC, LAKE_REMOTE_EXEC_PATH="/usr/bin:/bin",
               LAKE_REMOTE_EXEC_LOG=str(log), LAKE_USAGE_CUTOFF="false", LAKE_REMOTE_EXEC_LAZY="0",
               FAKE_CAS=str(cas), FAKE_LOG=str(W / case / f"{label}.requests"))
    env.update(settings)
    proc = subprocess.Popen([LAKE, "build", *args], cwd=tree, env=env, stdout=subprocess.PIPE,
                            stderr=subprocess.STDOUT, text=True)
    out, _ = proc.communicate(timeout=600)
    p = subprocess.CompletedProcess(proc.args, proc.returncode, out, "")
    lines = log.read_text().splitlines() if log.exists() else []
    results = [r for r in (json.loads(l).get("result") for l in lines if l.strip()) if r]
    print(f"$ lake build {' '.join(args)} ({case}, {label}): exit {p.returncode}, results {results}")
    print((p.stdout + p.stderr).rstrip())
    return p.returncode, p.stdout + p.stderr, results


def read(path):
    try:
        return path.read_bytes()
    except FileNotFoundError:
        return None


def describe(out, data, bad=None):
    if data is None:
        return "nothing"
    if data == good[out]:
        return "the service's bytes"
    if data == bad:
        return f"the writer's {len(data)} bytes"
    return f"{len(data)} other bytes"


def named_hash(out, path, key):
    """The hash of `out` that the trace (key `outputs`) or a cache mapping (key `data`) at `path` names."""
    try:
        value = json.loads(path.read_text()).get(key)
    except (OSError, ValueError, AttributeError):
        return None
    m = out.name_re.search(json.dumps(value))
    return m and m.group(1)


def cache_files(cache, sub, pattern):
    return sorted((cache / sub).rglob(pattern)) if (cache / sub).is_dir() else []


def requests(case, label, method):
    path = W / case / f"{label}.requests"
    lines = path.read_text().splitlines() if path.exists() else []
    return sum(json.loads(l).get("method") == method for l in lines if l.strip())


def answers(case, label, method):
    path = W / case / f"{label}.requests"
    lines = path.read_text().splitlines() if path.exists() else []
    return [row for row in map(json.loads, filter(str.strip, lines)) if row.get("answer") == method]


def check_cache(out, cache, problems, bad=None):
    """Every cache entry and every mapping of `out`'s kind must hold the service's bytes."""
    entries = {p.name: p.read_bytes() for p in cache_files(cache, "artifacts", f"*.{out.ext}")}
    for name, data in entries.items():
        if data != good[out]:
            problems.append(f"the local cache's entry {name} holds {describe(out, data, bad)}")
    mappings = [(m, named_hash(out, m, "data")) for m in cache_files(cache, "outputs", "*.json")]
    for m, h in mappings:
        if h is not None and entries.get(f"{h}.{out.ext}") != good[out]:
            problems.append(f"the cache mapping {m.name} names {h}.{out.ext}, which holds "
                            f"{describe(out, entries.get(f'{h}.{out.ext}'), bad)}")
    return [h for _, h in mappings if h]


def consume(out, case, cache, problems, bad=None, expect_local=False):
    """A fresh tree with an empty build directory restores `out` with the same local cache."""
    tree = make_tree(f"{case}/consumer")
    rc, _, results = lake_build(case, "consumer", tree, cache, out.args)
    data = read(tree / out.path)
    if rc == 0 and data != good[out]:
        problems.append(f"the fresh tree's build succeeded with {describe(out, data, bad)} in {out.label}")
    elif rc != 0 and data is not None and data != good[out]:
        problems.append(f"the fresh tree's build failed and left {describe(out, data, bad)} in {out.label}")
    if expect_local and results != ["local-cache"]:
        problems.append(f"the fresh tree's build has the results {results}, not a restore from the local cache")


def verdict(row, problems, note=""):
    verdicts.append((row, problems))
    for p in problems:
        print(f"FAIL {row}: {p}")
    if not problems:
        print(f"PASS {row}{': ' + note if note else ''}")


class Writer:
    """Changes the file `target` once, when an event of `mask` names a file of its directory that matches `trigger`;
    then, if given, also writes `store_blob` (the service's blob of the file) with the same bytes. It then makes the
    file `marker`, for which Lake or the bridge waits at the race's step (`hold`), also when it could not act."""

    def __init__(self, target, trigger, mask, kind, how, bad, scratch, marker, store_blob=None):
        self.target, self.trigger, self.kind, self.how, self.bad = target, re.compile(trigger.encode()), kind, how, bad
        self.replacement, self.marker, self.store_blob = scratch, marker, store_blob
        if how == "replace":
            scratch.write_bytes(bad)
        libc = ctypes.CDLL(None, use_errno=True)
        self.fd = libc.inotify_init1(os.O_CLOEXEC)
        if self.fd < 0 or libc.inotify_add_watch(self.fd, os.fsencode(target.parent), mask) < 0:
            raise OSError(ctypes.get_errno(), f"inotify on {target.parent}")
        self.outcome = f"did not act: nothing matched {trigger}"
        self.stop = threading.Event()
        self.thread = threading.Thread(target=self.watch)
        self.thread.start()

    def watch(self):
        while not self.stop.is_set():
            if not select.select([self.fd], [], [], 0.1)[0]:
                continue
            buf = os.read(self.fd, 65536)
            while buf:
                _, _, _, size = struct.unpack_from("iIII", buf)
                name = buf[16:16 + size].split(b"\0")[0]
                buf = buf[16 + size:]
                if self.trigger.fullmatch(name):
                    self.change()
                    return

    def change(self):
        try:
            if self.how == "replace":
                os.replace(self.replacement, self.target)
            else:
                # The service's files are read-only; a writer that owns them can still write after a chmod.
                os.chmod(self.target, 0o644)
                fd = os.open(self.target, os.O_RDWR)
                try:
                    if self.kind == "truncate":
                        os.ftruncate(fd, len(self.bad))
                    else:
                        last = os.fstat(fd).st_size - 1
                        os.pwrite(fd, bytes([os.pread(fd, 1, last)[0] ^ 1]), last)
                finally:
                    os.close(fd)
            if self.store_blob:
                self.store_blob.unlink()
                self.store_blob.write_bytes(self.bad)
            self.outcome = "acted"
        except OSError as e:
            self.outcome = f"could not act: {e}"
        finally:
            self.marker.touch()

    def close(self):
        self.stop.set()
        self.thread.join()
        os.close(self.fd)
        return self.outcome


def hold(out, at, marker):
    """The settings with which Lake waits for the writer's `marker` at the race's step `at`: the rename pin's rename of
    `out` (`hash`), the link pin's link of its private name into the cache (`read`), or the bridge's answer after it
    renames `out` into place (`materialize`)."""
    if at == "materialize":
        return {"FAKE_MATERIALIZE_HOLD": f"{out.path}:{marker}"}
    return {"LD_PRELOAD": ":".join(filter(None, [str(HOLD), os.environ.get("LD_PRELOAD")])),
            "LAKE_TEST_HOLD_CALL": "rename" if at == "hash" else "link", "LAKE_TEST_HOLD_FROM": str(out.path),
            "LAKE_TEST_HOLD_MARKER": str(marker), "LAKE_TEST_HOLD_MS": str(HOLD_MS)}


def seed():
    """Runs P's actions once, so that the service's action cache answers every later build."""
    tree = make_tree("seed")
    rc, _, _ = lake_build("seed", "producer", tree, W / "seed" / "cache", OLEAN.args + OBJECT.args)
    if rc != 0:
        sys.exit("the seed build failed")
    for out in (OLEAN, OBJECT):
        data = read(tree / out.path)
        if data is None or read(CAS / hashlib.sha256(data).hexdigest()) != data:
            sys.exit(f"the seed build's {out.label} is not a blob of the service's store")
        good[out] = data
        good_name[out] = Path(f"{tree / out.path}.hash").read_text().strip()
        print(f"the service's {out.label}: {len(data)} bytes, Lake hash {good_name[out]}")


def intact():
    case = "unchanged"
    tree, cache = make_tree(case), W / case / "cache"
    rc, text, results = lake_build(case, "producer", tree, cache, OLEAN.args)
    problems = []
    if rc != 0 or read(tree / OLEAN.path) != good[OLEAN]:
        problems.append(f"the build exited {rc} with {describe(OLEAN, read(tree / OLEAN.path))} in P.olean")
    if results != ["cached"]:
        problems.append(f"the build has the results {results}, not one answer of the service's action cache")
    for text_ in ("does not match", "does not have the build service's bytes", "could not save", "integrity error"):
        if text_ in text:
            problems.append(f"the build printed '{text_}'")
    if not check_cache(OLEAN, cache, problems):
        problems.append("the local cache has no mapping of P's outputs")
    consume(OLEAN, case, cache, problems, expect_local=True)
    verdict(case, problems)


def broken_store():
    case = "broken-cas"
    cas = W / case / "cas"
    shutil.copytree(CAS, cas)
    blob = cas / hashlib.sha256(good[OLEAN]).hexdigest()
    blob.unlink()
    blob.write_bytes(good[OLEAN][:37])
    tree, cache = make_tree(case), W / case / "cache"
    # The bridge passes the store's bytes on unchecked, so only Lake's own digest check can refuse them.
    rc, text, _ = lake_build(case, "producer", tree, cache, OLEAN.args, cas=cas, LAKE_REMOTE_EXEC_FALLBACK="fail",
                             FAKE_MATERIALIZE_UNCHECKED="1")
    problems = []
    if rc == 0:
        problems.append("the build succeeded although the service's store holds 37 other bytes for P.olean")
    refused = ("P: integrity error: these build outputs do not have the build service's bytes, "
               "and they still differ after Lake fetched them again")
    if refused not in text:
        problems.append(f"the build did not fail with '{refused}'")
    fetches = answers(case, "producer", "materialize")
    if len(fetches) < 2 or any("error" in a or not a["result"]["written"] for a in fetches):
        problems.append(f"the service did not write its stored bytes in a fetch and a fetch again: {fetches}")
    data = read(tree / OLEAN.path)
    if data is not None and data != good[OLEAN]:
        problems.append(f"the failed build left {describe(OLEAN, data, good[OLEAN][:37])} in P.olean")
    check_cache(OLEAN, cache, problems, good[OLEAN][:37])
    verdict(case, problems, "Lake's integrity error, and nothing invalid in the cache")


def corrupt_entry():
    case = "corrupt-prior"
    tree, cache = make_tree(case), W / case / "cache"
    entry = cache / "artifacts" / f"{good_name[OLEAN]}.olean"
    entry.parent.mkdir(parents=True)
    entry.write_bytes(good[OLEAN][:37])
    rc, text, _ = lake_build(case, "producer", tree, cache, OLEAN.args)
    problems = []
    if rc != 0 or read(tree / OLEAN.path) != good[OLEAN]:
        problems.append(f"the build exited {rc} with {describe(OLEAN, read(tree / OLEAN.path))} in P.olean")
    if "does not match its content hash" not in text:
        problems.append("the build did not report the corrupt cache entry")
    if not check_cache(OLEAN, cache, problems, good[OLEAN][:37]):
        problems.append("the local cache has no mapping of P's outputs")
    consume(OLEAN, case, cache, problems, good[OLEAN][:37], expect_local=True)
    verdict(case, problems, "the corrupt entry was quarantined and replaced")


def unwritable_cache():
    case = "failed-publish"
    tree, cache = make_tree(case), W / case / "cache"
    cache.write_text("not a directory\n")
    rc, text, _ = lake_build(case, "producer", tree, cache, OLEAN.args)
    problems = []
    if rc != 0 or read(tree / OLEAN.path) != good[OLEAN]:
        problems.append(f"the build exited {rc} with {describe(OLEAN, read(tree / OLEAN.path))} in P.olean")
    if "could not save build-service outputs to the local cache" not in text:
        problems.append("the build did not warn that it could not save the outputs")
    if cache.read_text() != "not a directory\n":
        problems.append("the cache path changed")
    verdict(case, problems, "a warning, and the build kept its outputs")


def race(out, kind, how, at="hash", store_fault=False):
    """`at` is `hash` (the writer acts when Lake closes the output's `.hash`, before its save with the rename pin) or
    `materialize` (when the bridge renames the output into place, before Lake's digest check and hash). With
    `store_fault`, the writer also corrupts the service's blob of the output, so that Lake cannot fetch the service's
    bytes again."""
    tested = "digest check" if at == "materialize" else "rename pin"
    row = f"race {out.label}, {kind} by {how} at {at}{', then the store' if store_fault else ''} ({tested})"
    bad = good[out][:37] if kind == "truncate" else good[out][:-1] + bytes([good[out][-1] ^ 1])
    for attempt in range(1, ATTEMPTS + 1):
        case = f"race-{out.ext}-{kind}-{how}-{at}{'-store' if store_fault else ''}-{attempt}"
        tree, cache = make_tree(case), W / case / "cache"
        (tree / out.path).parent.mkdir(parents=True)
        cas = CAS
        if store_fault:
            cas = W / case / "cas"
            shutil.copytree(CAS, cas)
        store_blob = cas / hashlib.sha256(good[out]).hexdigest() if store_fault else None
        name = f"{out.path.name}.hash" if at == "hash" else out.path.name
        trigger, mask = re.escape(name), IN_CLOSE_WRITE if at == "hash" else IN_MOVED_TO
        writer = Writer(tree / out.path, trigger, mask, kind, how, bad, W / case / "replacement", W / case / "acted",
                        store_blob)
        try:
            rc, text, results = lake_build(case, "producer", tree, cache, out.args, cas=cas,
                                           **hold(out, at, W / case / "acted"))
        finally:
            acted = writer.close()
        # Before the hash, only the check of the service's digest can notice the writer, or else the trace's hash
        # is the writer's; before the save, the save's check can notice it too, or the mapping disagrees with the trace
        warned = ("expected digest",) if at == "materialize" else ("does not match its trace",
                                                                   "does not have the build service's bytes")
        evidence = [line.strip() for line in text.splitlines() if out.path.name in line
                    and any(w in line for w in warned)]
        traced = named_hash(out, tree / out.trace, "outputs")
        mapped = [h for h in (named_hash(out, m, "data") for m in cache_files(cache, "outputs", "*.json")) if h]
        if at == "hash" and traced and any(h != traced for h in mapped):
            evidence.append(f"the cache mapping names {', '.join(mapped)}.{out.ext}, the trace {traced}.{out.ext}")
        if traced and traced != good_name[out]:
            evidence.append(f"the trace names {traced}.{out.ext}, not the service's {good_name[out]}.{out.ext}")
        entries = [f"{p.name}: {describe(out, p.read_bytes(), bad)}"
                   for p in cache_files(cache, "artifacts", f"*.{out.ext}")]
        moment = "Lake hashed the output" if at == "materialize" else "Lake's save"
        waited = (W / case / "acted.held").exists()
        counted = acted == "acted" and waited and evidence
        saved = []
        check_cache(out, cache, saved, bad)
        if not counted and not saved:
            noticed = "Lake noticed it" if evidence else f"nothing shows that it acted before {moment}"
            print(f"{row}, attempt {attempt}: not counted: the writer {acted}, Lake "
                  f"{'waited' if waited else 'did not wait'} for it at its step, and {noticed} ({out.label} holds "
                  f"{describe(out, read(tree / out.path), bad)}; the cache's .{out.ext} entries: {entries or 'none'}); "
                  "trying again")
            continue
        problems = []
        if counted:
            print(f"{row}, attempt {attempt}: counted: the writer acted on {name} before {moment}: "
                  f"{' | '.join(evidence)}")
            quarantined = [describe(out, p.read_bytes(), bad) for p in cache_files(cache, "quarantine", "*")]
            print(f"{row}: quarantine holds {quarantined or 'nothing'}; the service got "
                  f"{requests(case, 'producer', 'materialize')} materialize requests")
            data = read(tree / out.path)
            if rc == 0 and data != good[out]:
                problems.append(f"the build succeeded with {describe(out, data, bad)} in {out.label}")
            elif rc != 0 and "integrity error" not in text:
                problems.append(f"the build failed (exit {rc}) without an integrity error")
            elif rc != 0 and "error" not in results:
                problems.append(f"the build failed, but its LAKE_REMOTE_EXEC_LOG lines have the results {results}")
            if "could not save build-service outputs" in text:
                problems.append("the build reported the changed output as a failed cache write")
        else:
            print(f"{row}, attempt {attempt}: the writer {acted}, Lake {'waited' if waited else 'did not wait'} for it "
                  "at its step, and the cache holds other bytes than the service's")
        problems += saved
        consume(out, case, cache, problems, bad)
        outcome = f"the service's bytes in the tree and the cache" if rc == 0 else "an integrity error"
        verdict(row, problems, f"{outcome}; the fresh tree got the service's bytes or failed")
        return
    verdict(row, [f"inconclusive: the writer did not act in time in {ATTEMPTS} attempts"])


def lazy_race():
    """After `lake build P` in lazy mode leaves P.olean on the service, `lake build +P:olean` fetches it and saves it
    with the link pin. When Lake closes the file that it read to check the fetched bytes (the private link, or P.olean
    itself on a Lake without the pin), the writer replaces P.olean with its first 37 bytes."""
    row = "race P.olean, truncate by replace at read, in a lazy fetch (link pin)"
    bad = good[OLEAN][:37]
    # The bridge's own temporary names have no process number right after `P.olean.`
    trigger = r"P\.olean(\.[0-9]+\.[0-9]+\.[0-9a-f]+\.tmp)?"
    lazy = {"LAKE_REMOTE_EXEC_LAZY": "1"}
    for attempt in range(1, ATTEMPTS + 1):
        case = f"race-olean-lazy-{attempt}"
        tree, cache = make_tree(case), W / case / "cache"
        rc, _, _ = lake_build(case, "holder", tree, cache, OLEAN.args, **lazy)
        held = read(tree / OLEAN.path)
        if rc != 0 or held is not None:
            verdict(row, [f"`lake build P` in lazy mode exited {rc} and left {describe(OLEAN, held)} in P.olean, so "
                          "no fetch saves it"])
            return
        writer = Writer(tree / OLEAN.path, trigger, IN_CLOSE_NOWRITE, "truncate", "replace", bad,
                        W / case / "replacement", W / case / "acted")
        try:
            rc, text, _ = lake_build(case, "producer", tree, cache, ["+P:olean"], **lazy,
                                     **hold(OLEAN, "read", W / case / "acted"))
        finally:
            acted = writer.close()
        evidence = [line.strip() for line in text.splitlines()
                    if "P.olean" in line and "do not match the digest or hash recorded" in line]
        evidence += [f"the cache's entry {p.name} holds the writer's bytes"
                     for p in cache_files(cache, "artifacts", "*.olean") if p.read_bytes() == bad]
        waited = (W / case / "acted.held").exists()
        counted = acted == "acted" and waited and evidence
        saved = []
        check_cache(OLEAN, cache, saved, bad)
        if not counted and not saved:
            noticed = ("Lake noticed it" if evidence
                       else "nothing shows that it acted before Lake's checks after its read")
            print(f"{row}, attempt {attempt}: not counted: the writer {acted}, Lake "
                  f"{'waited' if waited else 'did not wait'} for it at its step, and {noticed} (P.olean holds "
                  f"{describe(OLEAN, read(tree / OLEAN.path), bad)}); trying again")
            continue
        problems = []
        if counted:
            print(f"{row}, attempt {attempt}: counted: {' | '.join(evidence)}")
            data = read(tree / OLEAN.path)
            if rc == 0 and data != good[OLEAN]:
                problems.append(f"the build succeeded with {describe(OLEAN, data, bad)} in P.olean")
            elif rc != 0 and data is not None and data != good[OLEAN]:
                problems.append(f"the build failed and left {describe(OLEAN, data, bad)} in P.olean")
            if "could not save build-service outputs" in text:
                problems.append("the build reported the changed output as a failed cache write")
        else:
            print(f"{row}, attempt {attempt}: the writer {acted}, Lake {'waited' if waited else 'did not wait'} for it "
                  "at its step, and the cache holds other bytes than the service's")
        problems += saved
        consume(OLEAN, case, cache, problems, bad)
        outcome = "the service's bytes in the tree and the cache" if rc == 0 else "the fetch failed"
        verdict(row, problems, f"{outcome}; the fresh tree got the service's bytes or failed")
        return
    verdict(row, [f"inconclusive: the writer did not act in time in {ATTEMPTS} attempts"])


W.mkdir(parents=True)
subprocess.run([CC, "-shared", "-fPIC", "-o", str(HOLD), str(Path(__file__).with_name("hold.c")), "-ldl"], check=True)
seed()
intact()
broken_store()
corrupt_entry()
unwritable_cache()
for how in ("replace", "write"):
    for kind in ("truncate", "flip"):
        race(OLEAN, kind, how)
race(OLEAN, "truncate", "replace", store_fault=True)
race(OLEAN, "truncate", "replace", at="materialize")
race(OBJECT, "truncate", "replace")
race(OBJECT, "truncate", "replace", at="materialize")
lazy_race()
print("\nsummary:")
for row, problems in verdicts:
    print(f"  {'PASS' if not problems else 'FAIL'} {row}")
sys.exit(1 if any(problems for _, problems in verdicts) else 0)
