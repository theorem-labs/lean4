#!/usr/bin/env python3
"""repack.py ARCHIVE INPUT_HASH OUT: an archive of the same files as ARCHIVE (a module's `.ltar`, which Lake packs with
`-s`) whose trace has one more log message, so that its bytes differ: ARCHIVE is unpacked under INPUT_HASH into a
temporary directory, the trace's log gets the message, and the files are packed again with `-s`, the trace first and
each file with its directory's index, as `Lake.ltarPackArgs` packs them."""
import json
import os
import subprocess
import sys
import tempfile

archive, input_hash, out = sys.argv[1:4]
prefix = subprocess.check_output(["lean", "--print-prefix"], text=True).strip()
leantar = os.path.join(prefix, "bin", "leantar")
with tempfile.TemporaryDirectory() as d:
    lib, ir = os.path.join(d, "lib"), os.path.join(d, "ir")
    os.makedirs(lib)
    os.makedirs(ir)
    spec = json.dumps([{"file": os.path.abspath(archive), "hash": input_hash}])
    subprocess.run([leantar, "-C", lib, "-C", ir, "-x", "-j", "-"], input=spec, text=True, check=True)
    traces = [os.path.relpath(os.path.join(r, f), lib) for r, _, fs in os.walk(lib) for f in fs if f.endswith(".trace")]
    if len(traces) != 1:
        sys.exit(f"UNKNOWN: the archive {archive} holds {len(traces)} traces, not one")
    trace = os.path.join(lib, traces[0])
    with open(trace) as f:
        data = json.load(f)
    data.setdefault("log", []).append({"message": "another log", "level": "info"})
    with open(trace, "w") as f:
        json.dump(data, f)
    args = [leantar, "-s", "-C", lib, "-C", ir, os.path.abspath(out), traces[0]]
    for base, index in ((lib, "0"), (ir, "1")):
        for r, _, fs in os.walk(base):
            for f in sorted(fs):
                rel = os.path.relpath(os.path.join(r, f), base)
                if base == lib and rel == traces[0]:
                    continue
                args += ["-i", index, rel]
    if os.path.exists(out):
        os.remove(out)
    subprocess.run(args, check=True)
