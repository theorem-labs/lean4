"""
Lake must never save into its local cache, nor leave in the build tree, a build-service output whose bytes are not the
ones the service's answer gave (LINUX-2371).

A writer changes an output once: P.olean, or the C object that the service compiles from P.c. It truncates the
output to 37 bytes or flips its last byte, either by replacing the file or by writing in place.
A fresh tree then restores the output from the same local cache. Lake must end with the service's bytes
in its tree and in every cache entry and mapping, or fail with an integrity error (in a lazy fetch, with the fetch's
error), never with a cache-write warning; the restore must give the service's bytes or fail, never the writer's.

The writer acts on the private staged output at one of these points:
- `at hash`: Lake has validated the service's digest and is about to hard-link the output to its private pin.
- `at materialize`: the bridge has renamed the output into its staged path and has yet to answer Lake.
- `at cache link`: Lake is about to link the checked bytes into the cache. The writer replaces the original staged
  path. In the lazy fetch, `lake build P` first leaves P.olean on the service, and `lake build +P:olean` fetches it.
  The native case can also arm when Lake tries to cache the staged output directly.
- `at publish`: Lake is about to rename verified native output into its canonical path. The writer replaces the
  materialization path after the cache save finished, with or without an artifact cache.
In one race the writer also corrupts the service's blob of P.olean, so that Lake cannot fetch it again.

The bridge or preloaded library publishes the path it reached in `<marker>.held` and waits for the writer. The
writer verifies the staged path and the mutated bytes before releasing the hold. The hook renames `.held` to
`.released` when it sees the release, within 30 seconds. A missing release acknowledgment fails the control.

Beside the races: an intact run, a corrupt blob in the service's store that the bridge passes on unchecked (Lake's own
digest check must refuse it), a corrupt entry already in the cache (Lake repairs it), and a cache that cannot be written
(a warning; the build keeps its outputs).

Usage: save_integrity.py WORK FAKE_BRIDGE LAKE
"""
import hashlib, json, os, re, shutil, subprocess, sys, threading
from pathlib import Path

W, FAKE, LAKE = Path(sys.argv[1]).resolve(), sys.argv[2], sys.argv[3]
SYSROOT = os.environ["LAKE_REMOTE_EXEC_SYSROOT"]
CC = shutil.which("cc")
CAS = W / "cas"
HOLD = W / "hold.so"
TMP_SUFFIX = r"\.[0-9]+\.[0-9]+\.[0-9a-f]+\.tmp"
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


def consume(out, case, cache, problems, bad=None, expect_local=0):
    """A fresh tree with an empty build directory restores `out` with the same local cache."""
    tree = make_tree(f"{case}/consumer")
    rc, _, results = lake_build(case, "consumer", tree, cache, out.args)
    data = read(tree / out.path)
    if rc == 0 and data != good[out]:
        problems.append(f"the fresh tree's build succeeded with {describe(out, data, bad)} in {out.label}")
    elif rc != 0 and data is not None and data != good[out]:
        problems.append(f"the fresh tree's build failed and left {describe(out, data, bad)} in {out.label}")
    if expect_local and results != ["local-cache"] * expect_local:
        problems.append(f"the fresh tree's build has the results {results}, not a restore from the local cache")


def verdict(row, problems, note=""):
    verdicts.append((row, problems))
    for p in problems:
        print(f"FAIL {row}: {p}")
    if not problems:
        print(f"PASS {row}{': ' + note if note else ''}")


class Writer:
    """Mutates the staged output named by a hook and releases that hook."""

    def __init__(self, out, tree, cache, at, kind, how, bad, marker, store_blob=None):
        self.out, self.tree, self.cache, self.at = out, tree, cache, at
        self.kind, self.how, self.bad = kind, how, bad
        self.marker, self.store_blob = marker, store_blob
        self.replacement = marker.with_name("replacement")
        if how == "replace":
            self.replacement.write_bytes(bad)
        self.outcome = "the hook did not announce a staged path"
        self.target = None
        self.stop = threading.Event()
        self.thread = threading.Thread(target=self.watch)
        self.thread.start()

    def watch(self):
        held = self.marker.with_suffix(".held")
        while not self.stop.is_set():
            try:
                self.control = held.read_bytes()
            except FileNotFoundError:
                self.stop.wait(0.01)
            else:
                break
        else:
            return
        try:
            self.change()
            self.outcome = "acted"
        except (OSError, ValueError) as e:
            self.outcome = f"the writer could not act: {e}"
        finally:
            self.marker.touch()

    def change(self):
        raw_from, separator, raw_to = self.control.partition(b"\0")
        if not raw_from or not separator or b"\0" in raw_to:
            raise ValueError(f"invalid hold marker: {self.control!r}")
        self.source = Path(os.fsdecode(raw_from))
        self.destination = Path(os.fsdecode(raw_to)) if raw_to else None
        name = self.out.path.name
        pin = re.fullmatch(re.escape(name) + TMP_SUFFIX, self.source.name)
        if self.at == "cache-link":
            if not pin and not (self.out is OBJECT and self.source.name == name):
                raise ValueError(f"expected a checked pin, got {self.source}")
            if (self.destination is None or
                (self.tree / self.destination).resolve().parent != self.cache / "artifacts" or
                not self.out.name_re.fullmatch(self.destination.name)):
                raise ValueError(f"expected a link into the artifact cache, got {self.destination}")
        elif self.at == "publish":
            if (self.destination is None or (self.tree / self.destination).resolve() != self.tree / self.out.path
                    or not (pin or self.source.name == name)):
                raise ValueError(f"expected a rename to {self.out.path}, got {self.source} -> {self.destination}")
        elif self.source.name != name:
            raise ValueError(f"expected staged {name}, got {self.source}")
        elif self.at == "hash" and (self.destination is None or
                                    not re.fullmatch(re.escape(str(self.source)) + TMP_SUFFIX, str(self.destination))):
            raise ValueError(f"expected a link to a pin of {self.source}, got {self.destination}")
        elif self.at == "materialize" and self.destination is not None:
            raise ValueError(f"expected a materialize hold, got a link to {self.destination}")

        self.reported_target = self.source.with_name(name)
        target = (self.tree / self.reported_target).resolve(strict=True)
        relative = target.relative_to(self.tree / ".lake/build")
        if (target.name != name or
            not any(re.fullmatch(r"\.lake-output" + TMP_SUFFIX, part) for part in relative.parts[:-1])):
            raise ValueError(f"expected a private staged output, got {target}")
        source = (self.tree / self.source).resolve(strict=True)
        if not source.samefile(target) or read(target) != good[self.out]:
            raise ValueError(f"{source} and {target} do not name the same intact output")

        if self.how == "replace":
            os.replace(self.replacement, target)
        else:
            # The writer owns the output and can make it writable.
            os.chmod(target, 0o644)
            with target.open("r+b") as f:
                if self.kind == "truncate":
                    f.truncate(len(self.bad))
                else:
                    f.seek(-1, os.SEEK_END)
                    last = f.read(1)[0]
                    f.seek(-1, os.SEEK_END)
                    f.write(bytes([last ^ 1]))
        if read(target) != self.bad:
            raise ValueError(f"{target} does not hold the writer's bytes")
        if pin and (source.samefile(target) or read(source) != good[self.out]):
            raise ValueError(f"replacing {target} changed the checked pin {source}")
        if self.store_blob:
            self.store_blob.unlink()
            self.store_blob.write_bytes(self.bad)
        self.target = target

    def finish(self, row):
        self.stop.set()
        self.thread.join()
        if self.outcome != "acted":
            return f"unarmed control: {self.outcome}"
        if read(self.marker.with_suffix(".released")) != self.control:
            return f"unarmed control: the hold at {self.source} timed out or did not acknowledge the writer"
        print(f"{row}: armed: from={self.source} to={self.destination} target={self.target}")
        return None

    def warnings(self, text, *phrases):
        if self.target is None:
            return []
        paths = (str(self.reported_target), str(self.target))
        return [line.strip() for line in text.splitlines()
                if any(path in line for path in paths) and any(phrase in line for phrase in phrases)]


def hold(out, at, cache, marker):
    """Selects the hook that will report the staged path to the writer."""
    if at == "materialize":
        return {"FAKE_MATERIALIZE_HOLD": f"{out.path.name}:{marker}"}
    return {"LD_PRELOAD": ":".join(filter(None, [str(HOLD), os.environ.get("LD_PRELOAD")])),
            "LAKE_TEST_HOLD_POINT": "pin" if at == "hash" else at,
            "LAKE_TEST_HOLD_FILE": out.path.name, "LAKE_TEST_HOLD_CACHE": str(cache / "artifacts"),
            "LAKE_TEST_HOLD_DEST": str(out.path),
            "LAKE_TEST_HOLD_MARKER": str(marker)}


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
    consume(OLEAN, case, cache, problems, expect_local=1)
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
    consume(OLEAN, case, cache, problems, good[OLEAN][:37], expect_local=1)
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
    tested = "digest check" if at == "materialize" else "link pin"
    point = at.replace("-", " ")
    row = f"race {out.label}, {kind} by {how} at {point}{', then the store' if store_fault else ''} ({tested})"
    bad = good[out][:37] if kind == "truncate" else good[out][:-1] + bytes([good[out][-1] ^ 1])
    case = f"race-{out.ext}-{kind}-{how}-{at}{'-store' if store_fault else ''}"
    tree, cache = make_tree(case), W / case / "cache"
    cas, store_blob = CAS, None
    if store_fault:
        cas = W / case / "cas"
        shutil.copytree(CAS, cas)
        store_blob = cas / hashlib.sha256(good[out]).hexdigest()
    marker = W / case / "acted"
    writer = Writer(out, tree, cache, at, kind, how, bad, marker, store_blob)
    try:
        rc, text, results = lake_build(case, "producer", tree, cache, out.args, cas=cas,
                                       **hold(out, at, cache, marker))
    finally:
        unarmed = writer.finish(row)

    problems = [unarmed] if unarmed else []
    warned = ("expected digest",) if at == "materialize" else ("does not match its trace",
                                                               "does not have the build service's bytes")
    evidence = writer.warnings(text, *warned)
    traced = named_hash(out, tree / out.trace, "outputs")
    mapped = check_cache(out, cache, problems, bad)
    if at != "materialize" and traced and any(h != traced for h in mapped):
        evidence.append(f"the cache mapping names {', '.join(mapped)}.{out.ext}, the trace {traced}.{out.ext}")
    if traced and traced != good_name[out]:
        evidence.append(f"the trace names {traced}.{out.ext}, expected {good_name[out]}.{out.ext}")
    if evidence:
        print(f"{row}: {' | '.join(evidence)}")
    elif not unarmed:
        problems.append("Lake gave no evidence that it detected the changed staged output")
    quarantined = [describe(out, p.read_bytes(), bad) for p in cache_files(cache, "quarantine", "*")]
    print(f"{row}: quarantine holds {quarantined or 'nothing'}, "
          f"materialize requests: {requests(case, 'producer', 'materialize')}")

    data = read(tree / out.path)
    if rc == 0 and data != good[out]:
        problems.append(f"the build succeeded with {describe(out, data, bad)} in {out.label}")
    if rc != 0:
        if data is not None and data != good[out]:
            problems.append(f"the failed build left {describe(out, data, bad)} in {out.label}")
        if "integrity error" not in text:
            problems.append(f"the build failed (exit {rc}) without an integrity error")
        if "error" not in results:
            problems.append(f"the build failed, but its LAKE_REMOTE_EXEC_LOG lines have the results {results}")
    if "could not save build-service outputs" in text:
        problems.append("the build reported the changed output as a failed cache write")
    consume(out, case, cache, problems, bad)
    outcome = "kept the service's bytes" if rc == 0 else "failed with an integrity error"
    verdict(row, problems, f"{outcome}, and the fresh tree got the service's bytes or failed")


def native_publish(cache_enabled):
    """A published object uses the checked inode even if the materialization path is replaced after the save."""
    out = OBJECT
    case = "native-publish-cache" if cache_enabled else "native-publish-no-cache"
    tree, cache = make_tree(case), W / case / "cache"
    marker, bad = W / case / "acted", good[out][:37]
    writer = Writer(out, tree, cache, "publish", "truncate", "replace", bad, marker)
    try:
        rc, _, _ = lake_build(case, "producer", tree, cache, out.args,
                              LAKE_ARTIFACT_CACHE="true" if cache_enabled else "false",
                              **hold(out, "publish", cache, marker))
    finally:
        unarmed = writer.finish(case)

    problems = [unarmed] if unarmed else []
    data = read(tree / out.path)
    if rc != 0 or data != good[out]:
        problems.append(f"canonical publication exited {rc} with {describe(out, data, bad)}")
    mapped = check_cache(out, cache, problems, bad)
    if bool(mapped) != cache_enabled:
        problems.append(f"expected cache mapping={cache_enabled}, found {mapped}")
    if cache_enabled:
        consume(out, case, cache, problems, bad, expect_local=2)
    verdict(case, problems)


def lazy_race():
    """Replaces the staged P.olean while Lake is about to put its checked hard link into the cache."""
    row = "race P.olean, truncate by replace at read, in a lazy fetch (link pin)"
    case, bad = "race-olean-lazy", good[OLEAN][:37]
    lazy = {"LAKE_REMOTE_EXEC_LAZY": "1"}
    tree, cache = make_tree(case), W / case / "cache"
    rc, _, _ = lake_build(case, "holder", tree, cache, OLEAN.args, **lazy)
    held = read(tree / OLEAN.path)
    if rc != 0 or held is not None:
        verdict(row, [f"`lake build P` in lazy mode exited {rc} and left {describe(OLEAN, held)} in P.olean"])
        return
    if cache_files(cache, "artifacts", "*.olean"):
        verdict(row, ["`lake build P` populated the local .olean cache before the fetch"])
        return
    marker = W / case / "acted"
    writer = Writer(OLEAN, tree, cache, "cache-link", "truncate", "replace", bad, marker)
    try:
        rc, text, _ = lake_build(case, "producer", tree, cache, ["+P:olean"], **lazy,
                                 **hold(OLEAN, "cache-link", cache, marker))
    finally:
        unarmed = writer.finish(row)

    problems = [unarmed] if unarmed else []
    fetches = answers(case, "producer", "materialize")
    if not any(a.get("result", {}).get("written") for a in fetches):
        problems.append(f"the bridge did not write any file in the lazy fetch: {fetches}")
    expected = f"error: {tree / OLEAN.path}: the build service's bytes do not match the digest or hash recorded for P"
    evidence = [line for line in text.splitlines() if line == expected]
    if evidence:
        print(f"{row}: {' | '.join(evidence)}")
    elif not unarmed:
        problems.append("Lake did not report that the replaced staged output failed its post-pin check")
    data = read(tree / OLEAN.path)
    if rc == 0 and data != good[OLEAN]:
        problems.append(f"the build succeeded with {describe(OLEAN, data, bad)} in P.olean")
    elif rc != 0 and data is not None and data != good[OLEAN]:
        problems.append(f"the build failed and left {describe(OLEAN, data, bad)} in P.olean")
    if "could not save build-service outputs" in text:
        problems.append("the build reported the changed output as a failed cache write")
    check_cache(OLEAN, cache, problems, bad)
    consume(OLEAN, case, cache, problems, bad)
    outcome = "kept the service's bytes" if rc == 0 else "the fetch failed"
    verdict(row, problems, f"{outcome}, and the fresh tree got the service's bytes or failed")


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
race(OBJECT, "truncate", "replace", at="cache-link")
native_publish(cache_enabled=True)
native_publish(cache_enabled=False)
lazy_race()
print("\nsummary:")
for row, problems in verdicts:
    print(f"  {'PASS' if not problems else 'FAIL'} {row}")
sys.exit(1 if any(problems for _, problems in verdicts) else 0)
