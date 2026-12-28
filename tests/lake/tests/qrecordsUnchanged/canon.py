#!/usr/bin/env python3
"""Each module's `.qtrace` and `.qcontrib`, read by the independent reader (`tests/elab/usageTraceCodec.qrecords.py`,
which refuses any byte its layout does not allow), as SHA-256s of what it read, part by part, the fields that name the
toolchain that wrote them left out: the trace's githash and runtime digest, the answer of its `tables` question, which
folds the cross-module compiler tables of every closure module, the toolchain's own included (a toolchain whose own
modules gained or lost a `match` gives another), and the contribution's output binding (the SHA-256s of the module's
parts, whose header holds the githash). A trace's parts: its header, its questions (keys and precision classes), their
answers, its command table and its unattributed questions. Also each trace's question and command counts and the
contribution's row count, so that a record that holds nothing is seen. `DUMP=M1,M2` also prints each question of those
modules' traces with its answer, one per line."""
import hashlib
import importlib.util
import os
import sys

here = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location(
    "qrecords", os.path.join(here, "..", "..", "..", "elab", "usageTraceCodec.qrecords.py"))
q = importlib.util.module_from_spec(spec)
spec.loader.exec_module(q)


def sha(v):
    return hashlib.sha256(repr(v).encode()).hexdigest()[:16]


dump = set(filter(None, os.environ.get("DUMP", "").split(",")))
for m in sys.argv[1:]:
    t = q.read_trace(open(f"{m}.qtrace", "rb").read())
    t["githash"] = None
    t["runtime"] = None
    qs = t.pop("questions")
    commands = t.pop("commands")
    unattributed = t.pop("unattributed")
    parts = {"header": t, "questions": [(k, key, w, s, f, cls) for (k, key, w, s, f, _, cls) in qs],
             "answers": [None if k == "tables" else a for (k, *_, a, _) in qs], "commands": commands,
             "unattributed": unattributed}
    print(f"{m}.qtrace " + " ".join(f"{p}={sha(v)}" for p, v in parts.items()) +
          f" {len(qs)} questions, {len(commands)} commands")
    c = q.read_contrib(open(f"{m}.qcontrib", "rb").read())
    c["outputs"] = None
    rows = sum(len(v) for v in c["rows"].values())
    print(f"{m}.qcontrib {sha(c)} {rows} rows")
    if m in dump:
        for i, (k, key, w, s, f, a, cls) in enumerate(qs):
            print(f"DUMP {m} {i} {k} {[q.show(n) for n in key]} {list(w)} {s} {f} {a.hex()} {cls}")
        for cmd in commands:
            print(f"DUMP {m} command {cmd['idx']} {cmd['start'].hex()} {cmd['end'].hex()} {len(cmd['questions'])} "
                  f"{sha(cmd['questions'])} {[(i, d.hex()) for i, d in cmd['locals']]}")
