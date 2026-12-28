#!/usr/bin/env python3
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

"""The fixtures of `test.sh`, made from a Lake workspace's local store (`usage/v1`) and a build's decision records.

    act.py manifest STORE DECISIONS COMMIT BUILDER OUT   the manifest (I4) of the build whose decisions DECISIONS holds:
                                                         a row for each module it kept, with its entry's digests
    act.py edit IN OUT CODE                              IN's JSON as the dict `m`, changed by the Python CODE, to OUT
    act.py evidence STORE DECISIONS RUN ATTEMPT COMMIT GENERATION TOOLCHAIN OUT
                                                         the merge-queue sample's evidence (v1) of each module the build
                                                         kept, both fresh compiles equal to the kept entry's parts
    act.py v1entry STORE NAME                            a copy of entry NAME at version 1 (as a Lake before entry
                                                         version 2 wrote it), put in STORE's cas/ and its index; prints
                                                         its name
    act.py v1manifest IN OUT                             IN with each kept row's entry at version 1, its digest redone
    act.py fifo FIFO CONTROL SRC                         waits (at most 120 s) until a reader opens FIFO, then raises the
                                                         generation of the `ctl/cutoff` CONTROL by one (its store kept),
                                                         then writes SRC's bytes into FIFO
    act.py field FILE KEY...                             a value of FILE's JSON (strings bare)

Every JSON written is canonical (keys sorted, no whitespace), as Lake writes its records.
"""

import hashlib
import json
import os
import sys
import time


def canonical(obj):
    return json.dumps(obj, sort_keys=True, separators=(",", ":"))


def blob(store, h):
    with open(os.path.join(store, "cas", h), "rb") as f:
        return f.read()


def digest(store, h):
    return None if h is None else f"{h}:{len(blob(store, h))}"


def keeps(decisions):
    with open(decisions, encoding="utf-8") as f:
        for line in f:
            if line.strip():
                r = json.loads(line)
                if r.get("record", "decision") == "decision" and r.get("verdict") == "keep":
                    yield r


def cmd_manifest(store, decisions, commit, builder, out):
    rows = {}
    for r in keeps(decisions):
        text = blob(store, r["entry"]).decode()
        e = json.loads(text)
        rows[r["module"]] = {
            "identity": r["identity"], "kept": True, "entry": digest(store, r["entry"]), "entryBytes": text,
            "trace": digest(store, e["trace"]), "contrib": digest(store, e["contrib"]),
            "times": digest(store, e["times"]), "reads": digest(store, e["reads"]),
            "readsBytes": blob(store, e["reads"]).decode() if e["reads"] else None,
            "parts": {p: digest(store, h) for p, h in e["outputs"].items()}}
    if not rows:
        sys.exit(f"UNKNOWN: {decisions} holds no keep")
    with open(out, "w", encoding="utf-8") as f:
        f.write(canonical({"v": 1, "commit": commit, "builder": builder, "modules": rows}))
    print(f"{len(rows)} kept modules: {' '.join(sorted(rows))}")


def cmd_edit(src, out, code):
    with open(src, encoding="utf-8") as f:
        m = json.load(f)
    exec(code, {"m": m})
    with open(out, "w", encoding="utf-8") as f:
        f.write(canonical(m))


def cmd_evidence(store, decisions, run, attempt, commit, generation, toolchain, out):
    modules = {}
    for r in keeps(decisions):
        e = json.loads(blob(store, r["entry"]).decode())
        parts = {p: h for p, h in e["outputs"].items()}
        modules[r["module"]] = {"identity": r["identity"], "entry": r["entry"], "fresh": [dict(parts), dict(parts)]}
    if not modules:
        sys.exit(f"UNKNOWN: {decisions} holds no keep")
    with open(out, "w", encoding="utf-8") as f:
        f.write(canonical({"v": 1, "run": run, "attempt": int(attempt), "commit": commit, "toolchain": toolchain,
                           "generation": int(generation), "modules": modules}))
    print(f"{len(modules)} sampled modules: {' '.join(sorted(modules))}")


def at_version_1(text):
    e = json.loads(text)
    e["v"] = 1
    return canonical(e)


def cmd_v1entry(store, name):
    text = at_version_1(blob(store, name).decode())
    h = hashlib.sha256(text.encode()).hexdigest()
    with open(os.path.join(store, "cas", h), "w", encoding="utf-8") as f:
        f.write(text)
    idx = os.path.join(store, "idx", json.loads(text)["identity"])
    with open(idx, encoding="utf-8") as f:
        names = json.load(f)
    with open(idx, "w", encoding="utf-8") as f:
        f.write(canonical(names + [h]))
    print(h)


def cmd_v1manifest(src, out):
    with open(src, encoding="utf-8") as f:
        m = json.load(f)
    for r in m["modules"].values():
        if r["kept"]:
            r["entryBytes"] = at_version_1(r["entryBytes"])
            r["entry"] = f"{hashlib.sha256(r['entryBytes'].encode()).hexdigest()}:{len(r['entryBytes'].encode())}"
    with open(out, "w", encoding="utf-8") as f:
        f.write(canonical(m))


def cmd_fifo(fifo, control, src):
    deadline = time.monotonic() + 120
    while True:
        try:
            fd = os.open(fifo, os.O_WRONLY | os.O_NONBLOCK)
            break
        except OSError:
            if time.monotonic() > deadline:
                sys.exit(f"UNKNOWN: no reader opened {fifo} in 120 s")
            time.sleep(0.05)
    os.set_blocking(fd, True)
    with open(control, encoding="utf-8") as f:
        c = json.load(f)
    c["generation"] += 1
    with open(control, "w", encoding="utf-8") as f:
        f.write(canonical(c))
    with open(src, "rb") as f:
        data = f.read()
    with os.fdopen(fd, "wb") as f:
        f.write(data)


def cmd_field(path, *keys):
    with open(path, encoding="utf-8") as f:
        v = json.load(f)
    for k in keys:
        v = v[int(k)] if isinstance(v, list) else v[k]
    print(v if isinstance(v, str) else json.dumps(v))


if __name__ == "__main__":
    cmds = {"manifest": (cmd_manifest, 5), "edit": (cmd_edit, 3), "evidence": (cmd_evidence, 8),
            "v1entry": (cmd_v1entry, 2), "v1manifest": (cmd_v1manifest, 2), "fifo": (cmd_fifo, 3)}
    if len(sys.argv) > 1 and sys.argv[1] == "field" and len(sys.argv) > 3:
        cmd_field(*sys.argv[2:])
    elif len(sys.argv) > 1 and sys.argv[1] in cmds and len(sys.argv) - 2 == cmds[sys.argv[1]][1]:
        cmds[sys.argv[1]][0](*sys.argv[2:])
    else:
        sys.exit(__doc__)
