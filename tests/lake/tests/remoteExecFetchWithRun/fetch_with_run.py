#!/usr/bin/env python3
"""The fixtures and counts of remoteExecFetchWithRun.

    make-tree DIR chain N      a package whose modules T.M1 .. T.MN each import the one before
    make-tree DIR fan N        a package with T.F0, N leaves T.L0 .. that import it, and T.Top that imports them all
    edit DIR MODULE            one definition more in that module's source, so that its compile is no longer cached
    counts REQUESTS LOG        one line for each module of the build: TARGET RUNS REMOTETOOL BLOBS
    actions LOG                one line for each module: TARGET ACTION
    digest LOG TARGET EXT      the digest of that output in the build's log
    bytes-of FILE              the SHA-256 of a file, for a comparison between two checkouts
    watch DIR FILE             until SIGTERM: the peak bytes and files of DIR/lake-re-run-files.* to FILE
    dirs DIR                   how many lake-re-run-files.* directories and .lock files DIR holds
    parked DIR                 the bytes and the number of the files that wait in those directories now
    shared DIR                 the SHA-256 of each copy of an input that the session's calls share, by its bytes, sorted
    split REQUESTS LOG LOGDIR  each module's line in the parts service, parts and tail (`split`)
    spawn REQUESTS             the gaps between `rewrapper` starts, and how many were out at once (`spawn`)

`counts` reads the fake's log of the client's processes (FAKE_LOG): a `run` row is one `rewrapper` process, and a
`materialize` row one `remotetool` process, each of which runs the credentials helper of its own. It names a download
by its blob's digest, since the path it writes is a scratch name; a module's blobs are those its result names in
LAKE_REMOTE_EXEC_LOG. BLOBS counts the blobs of that module that a `remotetool` process fetched.
"""
import json
import os
import signal
import sys
import time
from pathlib import Path

PROBES = ("lean-runtime-probe", "verify Lean toolchain")


def rows(path):
    with open(path, encoding="utf-8") as log:
        return [json.loads(line) for line in log if line.strip()]


def results(log):
    """The module results of the build's log, by target: the latest row of each module."""
    out = {}
    for row in rows(log):
        if row.get("kind") == "lean" and row.get("target") not in PROBES:
            out[row["target"]] = row
    return out


def make_tree(directory, shape, count):
    root = Path(directory)
    (root / "T").mkdir(parents=True, exist_ok=True)
    (root / "lakefile.toml").write_text('name = "fetchwithrun"\n[[lean_lib]]\nname = "T"\n', encoding="utf-8")
    if shape == "chain":
        for i in range(1, count + 1):
            head = "" if i == 1 else f"import T.M{i - 1}\n"
            prev = "0" if i == 1 else f"v{i - 1}"
            (root / "T" / f"M{i}.lean").write_text(
                f"{head}/-! Link {i} of the chain. -/\ndef v{i} : Nat := {prev} + {i}\n", encoding="utf-8")
    elif shape == "fan":
        (root / "T" / "F0.lean").write_text("/-! The base that every leaf imports. -/\ndef base : Nat := 1\n",
                                            encoding="utf-8")
        for i in range(count):
            (root / "T" / f"L{i}.lean").write_text(
                f"import T.F0\n/-! Leaf {i}. -/\ndef leaf{i} : Nat := base + {i}\n", encoding="utf-8")
        imports = "".join(f"import T.L{i}\n" for i in range(count))
        body = " + ".join(f"leaf{i}" for i in range(count))
        (root / "T" / "Top.lean").write_text(f"{imports}/-! The top of the fan. -/\ndef top : Nat := {body}\n",
                                             encoding="utf-8")
    else:
        raise SystemExit(f"unknown shape {shape}")


def edit(directory, module):
    path = Path(directory) / (module.replace(".", "/") + ".lean")
    with open(path, "a", encoding="utf-8") as source:
        source.write("\n/-! An edit, so that this module compiles again. -/\ndef edited : Nat := 7\n")


def counts(requests, log):
    runs, fetched = {}, {}
    for row in rows(requests):
        if row.get("method") == "run":
            target = row["params"].get("target")
            if target not in PROBES:
                runs[target] = runs.get(target, 0) + 1
        elif row.get("method") == "materialize":
            for f in row["params"]["files"]:
                fetched.setdefault(f["digest"], 0)
                fetched[f["digest"]] += 1
    lines = []
    for target, row in sorted(results(log).items()):
        blobs = set((row.get("outputs") or {}).values())
        processes = sum(fetched.get(d, 0) for d in blobs)
        lines.append(f"{target} {runs.get(target, 0)} {processes} {sum(d in fetched for d in blobs)}")
    for target in sorted(set(runs) - set(results(log))):
        lines.append(f"{target} {runs[target]} 0 0")
    return "\n".join(lines)


def when(requests):
    """The times of the fake's rows for each module: the start of the `rewrapper` process (`clientT0`), the call out,
    the run's answer, the files that came with it, and each `remotetool` download, by the blob's digest."""
    spawned, sent, answered, with_run, fetches = {}, {}, {}, {}, {}
    for row in rows(requests):
        t = row.get("t")
        if t is None:
            continue
        if row.get("method") == "run":
            target = row["params"].get("target")
            sent[target] = min(sent.get(target, t), t)
            t0 = row.get("clientT0")
            if t0 is not None:
                spawned[target] = min(spawned.get(target, t0), t0)
        elif row.get("answer") == "run":
            answered[row.get("target")] = max(answered.get(row.get("target"), t), t)
        elif row.get("answer") == "with-run":
            with_run[row.get("target")] = max(with_run.get(row.get("target"), t), t)
        elif row.get("method") == "materialize":
            for f in row["params"]["files"]:
                fetches[f["digest"]] = max(fetches.get(f["digest"], t), t)
    return sent, answered, with_run, fetches, spawned


def placements(logdir):
    """When Lake put each file of a module in place, by module: the times of the files `fetch-N.log` that
    `Reclient.place` writes in LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR, one for each file, at its rename."""
    out = {}
    for f in Path(logdir).rglob("fetch-*.log"):
        text = f.read_text(encoding="utf-8", errors="replace")
        for head in ("lake: took from its run ", "lake: fetched "):
            if text.startswith(head):
                path = text[len(head):].split(" (", 1)[0]
                break
        else:
            continue
        for root in ("/lib/lean/", "/ir/"):
            if root in path:
                rel = path.split(root, 1)[1]
                stem = rel.rsplit("/", 1)
                name = stem[-1].split(".", 1)[0]
                module = ".".join((stem[0].split("/") if len(stem) == 2 else []) + [name])
                out.setdefault(module, []).append(f.stat().st_mtime)
                break
    return out


def split(requests, log, logdir):
    """Each module's line in the build's log, in the parts service, parts and tail, in milliseconds:

        TARGET line lake client service parts tail files

    `line` is the module's `wallMs`, from the start of its job (`ModuleLine`); `lake` from that start to the start of
    the fake `rewrapper` process as it notes it (`clientT0`): Lake's own time before the call (the imports' wait, the
    request's inputs, the process start under the session's lock) and Python's start-up; `client` from there to the
    call reaching the fake service (the fake client's own work, which the real client does in Go); `service` from the
    call to the run's answer, as the fake logs both (the proxy's own part, which holds the planted round trip); `parts`
    from that answer to the module's last file in place (`placements`): the serial chain of fetches that this repair
    removes, with the end of the `rewrapper` process; `tail` the rest of the line (the check of the outputs, the trace,
    the cache entry). The last line gives the median of each column."""
    sent, answered, _, _, spawned = when(requests)
    placed = placements(logdir)
    out, cols = [], [[], [], [], [], [], []]
    for target, row in sorted(results(log).items()):
        if row.get("startMs") is None or target not in sent or target not in placed:
            continue
        start, end = row["startMs"], row["startMs"] + row.get("wallMs", 0)
        call = sent[target] * 1000
        t0 = spawned.get(target, sent[target]) * 1000
        answer = answered.get(target, sent[target]) * 1000
        last = max(placed[target]) * 1000
        values = (end - start, t0 - start, call - t0, answer - call, last - answer, end - last)
        for col, value in zip(cols, values):
            col.append(value)
        out.append("{} {:.0f} {:.0f} {:.0f} {:.0f} {:.0f} {:.0f} {}".format(target, *values, len(placed[target])))

    def median(xs):
        xs = sorted(xs)
        return 0 if not xs else (xs[len(xs) // 2] if len(xs) % 2 else (xs[len(xs) // 2 - 1] + xs[len(xs) // 2]) / 2)

    out.append(("# SPLIT-MEDIAN line {:.0f} lake {:.0f} client {:.0f} service {:.0f} parts {:.0f} tail {:.0f} ms "
                "over {} modules").format(*(median(c) for c in cols), len(cols[0])))
    return "\n".join(out)


def spawn(requests):
    """How the session's one lock around a process start (`Reclient.runChild`) shows in the calls: the gaps between
    the starts of the `rewrapper` calls, and how many were out at once."""
    starts, events = [], []
    for row in rows(requests):
        t = row.get("t")
        if t is None:
            continue
        if row.get("method") == "run" and row["params"].get("target") not in PROBES:
            starts.append(t)
            events.append((t, 1))
        elif row.get("answer") == "run":
            events.append((t, -1))
    starts.sort()
    gaps = sorted((b - a) * 1000 for a, b in zip(starts, starts[1:]))
    now = peak = 0
    for _, d in sorted(events):
        now += d
        peak = max(peak, now)
    mid = gaps[len(gaps) // 2] if gaps else 0
    return (f"{len(starts)} calls, gap median {mid:.1f} ms, max {max(gaps, default=0):.1f} ms, "
            f"at most {peak} out at once")


def waiting(directory):
    """The bytes and the number of the files that wait in the session directories under `directory`: those right in
    each, one for each file that came with a run. Not counted are the calls in flight, which stage in directories of
    their own there (`call*`), and the copies of inputs that the calls share (`shared-*`, `Reclient.linkShared`)."""
    total = count = 0
    for entry in Path(directory).glob("lake-re-run-files.*"):
        try:
            files = list(entry.iterdir()) if entry.is_dir() else []
        except OSError:
            continue
        for f in files:
            try:
                if f.is_file() and not f.name.startswith("shared-"):
                    total += f.stat().st_size
                    count += 1
            except OSError:
                pass
    return total, count


def watch(directory, out):
    """Samples the session directories of the files that come with a run, every 5 ms, to its peak."""
    peak_bytes = peak_files = 0
    stop = []
    signal.signal(signal.SIGTERM, lambda *_: stop.append(True))
    while not stop:
        total, count = waiting(directory)
        peak_bytes, peak_files = max(peak_bytes, total), max(peak_files, count)
        time.sleep(0.005)
    Path(out).write_text(f"{peak_bytes} {peak_files}\n", encoding="utf-8")


def main():
    what, args = sys.argv[1], sys.argv[2:]
    if what == "make-tree":
        make_tree(args[0], args[1], int(args[2]))
    elif what == "edit":
        edit(args[0], args[1])
    elif what == "counts":
        print(counts(args[0], args[1]))
    elif what == "split":
        print(split(args[0], args[1], args[2]))
    elif what == "spawn":
        print(spawn(args[0]))
    elif what == "actions":
        for target, row in sorted(results(args[0]).items()):
            print(target, row.get("action"))
    elif what == "digest":
        print((results(args[0])[args[1]].get("outputs") or {})[args[2]])
    elif what == "bytes-of":
        import hashlib
        print(hashlib.sha256(Path(args[0]).read_bytes()).hexdigest())
    elif what == "watch":
        watch(args[0], args[1])
    elif what == "dirs":
        entries = list(Path(args[0]).glob("lake-re-run-files.*"))
        print(sum(e.is_dir() for e in entries), sum(e.name.endswith(".lock") for e in entries))
    elif what == "parked":
        print(*waiting(args[0]))
    elif what == "shared":
        import hashlib
        copies = Path(args[0]).glob("lake-re-run-files.*.tmp/shared-*")
        print(*sorted(hashlib.sha256(f.read_bytes()).hexdigest() for f in copies))
    else:
        raise SystemExit(f"unknown command {what}")
    return 0


if __name__ == "__main__":
    os.environ.setdefault("PYTHONDONTWRITEBYTECODE", "1")
    sys.exit(main())
