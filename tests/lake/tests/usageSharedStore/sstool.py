#!/usr/bin/env python3
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

"""Helpers of `test.sh` that read the usage store's files.

  entries STORE                 every entry name the local store STORE (`usage/v1`) indexes, one per line
  manifest COMMIT BUILDER ROWS  the manifest of the rows `lake cache usage-record --json` printed (file ROWS)
  row ROWS MODULE FIELD [PART]  FIELD (`entry`, `identity`, or `part` with PART) of MODULE's row in ROWS, as a SHA-256
  gate FILE MANIFEST            checks each `usage-gate-entries/1` line of FILE against the manifest file MANIFEST and
                                prints the modules it lists, one per line
  index FILE                    checks that the index FILE is a JSON array of at most 16 SHA-256 names; prints them
  edit-entry MANIFEST MODULE    changes one byte of MODULE's inline entry in MANIFEST, in place
  buck-entry SHARED ENTRY LOG   the entry ENTRY of the shared store's directory SHARED as Buck's writer makes it
                                (`writer: buck`, its log the file LOG), put into SHARED's `cas/` and first in its index;
                                prints its name
Each prints `UNKNOWN: ...` and exits 1 when it read nothing it was asked about.
"""

import hashlib
import json
import os
import re
import sys

HEX64 = re.compile(r"^[0-9a-f]{64}$")


def die(msg):
    print("UNKNOWN: " + msg)
    sys.exit(1)


def rows_of(path):
    rows = {}
    with open(path) as f:
        for line in f:
            if line.strip():
                r = json.loads(line)
                rows[r["module"]] = r
    if not rows:
        die("no row in " + path)
    return rows


def digest(text):
    b = text.encode()
    return "%s:%d" % (hashlib.sha256(b).hexdigest(), len(b))


def main():
    cmd, args = sys.argv[1], sys.argv[2:]
    if cmd == "entries":
        idx = os.path.join(args[0], "idx")
        names = set()
        for f in os.listdir(idx) if os.path.isdir(idx) else []:
            with open(os.path.join(idx, f)) as h:
                names.update(json.load(h))
        if not names:
            die("no entry in " + idx)
        print("\n".join(sorted(names)))
    elif cmd == "manifest":
        commit, builder, rows = args[0], args[1], rows_of(args[2])
        doc = {"v": 1, "commit": commit, "builder": builder, "modules": {m: r["row"] for m, r in rows.items()}}
        print(json.dumps(doc, sort_keys=True, separators=(",", ":")))
    elif cmd == "row":
        rows = rows_of(args[0])
        r = rows.get(args[1]) or die("no row of " + args[1])
        if args[2] == "part":
            d = r["row"]["parts"].get(args[3]) or die("no part %s of %s" % (args[3], args[1]))
            print(d.split(":")[0])
        elif args[2] == "entry":
            print(r["entry"])
        else:
            print(r["row"][args[2]])
    elif cmd == "gate":
        with open(args[1]) as f:
            manifest = json.load(f)
        mods = []
        with open(args[0]) as f:
            lines = [l for l in f.read().splitlines() if l]
        if not lines:
            die("no line in " + args[0])
        for line in lines:
            g = json.loads(line)
            assert line == json.dumps(g, sort_keys=True, separators=(",", ":"), ensure_ascii=False), "not canonical"
            assert g["schema"] == "usage-gate-entries/1" and g["commit"] == manifest["commit"], line[:200]
            row = manifest["modules"][g["module"]]
            assert digest(g["entry"]) == g["entryDigest"] == row["entry"], g["module"] + ": entry digest"
            entry = json.loads(g["entry"])
            assert entry["module"] == g["module"] and entry["identity"] == g["identity"] == row["identity"]
            for k in ("trace", "contrib", "times"):
                assert g[k] == row[k] and (g[k] or ":").split(":")[0] == (entry[k] or ""), g["module"] + ": " + k
            assert (g["reads"] is None) == (g["readsDigest"] is None) == (entry["reads"] is None)
            if g["reads"] is not None:
                assert digest(g["reads"]) == g["readsDigest"] and g["readsDigest"].startswith(entry["reads"])
            for p, d in g["outputs"].items():
                assert d == row["parts"][p] and (d or ":").split(":")[0] == (entry["outputs"][p] or ""), p
            mods.append(g["module"])
        assert mods == sorted(mods), "lines not sorted by module"
        print("\n".join(mods))
    elif cmd == "index":
        try:
            with open(args[0]) as f:
                names = json.load(f)
        except FileNotFoundError:
            die("no index " + args[0])
        assert isinstance(names, list) and 0 < len(names) <= 16, names
        assert all(isinstance(n, str) and HEX64.match(n) for n in names), names
        assert len(set(names)) == len(names), names
        print("\n".join(names))
    elif cmd == "edit-entry":
        with open(args[0]) as f:
            manifest = json.load(f)
        row = manifest["modules"].get(args[1]) or die("no module " + args[1])
        # one more byte, whatever the entry's version: the bytes still parse but are not the row's digest's
        edited = row["entryBytes"].replace('"v":', '"v": ', 1)
        if edited == row["entryBytes"]:
            die("no version key in the entry of " + args[1])
        row["entryBytes"] = edited
        with open(args[0], "w") as f:
            json.dump(manifest, f, sort_keys=True, separators=(",", ":"))
    elif cmd == "buck-entry":
        shared, name, log = args[:3]
        with open(os.path.join(shared, "cas", name)) as f:
            entry = json.load(f)
        with open(log, "rb") as f:
            log_bytes = f.read()
        if not log_bytes:
            die("the log " + log + " is empty")
        log_name = hashlib.sha256(log_bytes).hexdigest()
        with open(os.path.join(shared, "cas", log_name), "wb") as f:
            f.write(log_bytes)
        entry["writer"] = "buck"
        entry["outputs"]["log"] = log_name
        entry["createdAt"] = "2026-12-24T00:00:00Z"
        for part in args[3:]:
            entry["outputs"][part] = None
        data = json.dumps(entry, sort_keys=True, separators=(",", ":")).encode()
        buck_name = hashlib.sha256(data).hexdigest()
        with open(os.path.join(shared, "cas", buck_name), "wb") as f:
            f.write(data)
        idx = os.path.join(shared, "idx", entry["identity"])
        with open(idx) as f:
            names = json.load(f)
        with open(idx, "w") as f:
            json.dump(([buck_name] + names)[:16], f, separators=(",", ":"))
        print(buck_name)
    else:
        die("unknown command " + cmd)


if __name__ == "__main__":
    main()
