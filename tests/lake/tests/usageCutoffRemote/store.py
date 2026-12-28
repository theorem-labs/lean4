"""Reads the objects of one remote-cache scope of the mock store.

  store.py inputs ROOT MOD             the input hashes of MOD's `in/` mappings, one per line
  store.py archive ROOT MOD            every `in/` mapping of MOD names one `.ltar` (its data is the descriptor
                                       string) and has one SHA-256 entry, for it, whose artifact is in the store
  store.py art ROOT MOD INPUT          the store path of the archive that MOD's mapping for INPUT names
  store.py keep ROOT MOD INPUT         the control generation of the keep that MOD's mapping for INPUT carries
                                       (`usageKeep`, C4); fails if the mapping carries none (a compile's)

ROOT is the scope's directory, e.g. `<store>/a0/v2/<githash>/<platform>/test`.
"""

import json
import os
import sys


def fail(msg):
    print(f"FAILURE: {msg}")
    sys.exit(1)


def mappings(root, mod):
    d = os.path.join(root, "in")
    found = []
    if os.path.isdir(d):
        for name in sorted(os.listdir(d)):
            if name.endswith(".json"):
                with open(os.path.join(d, name)) as f:
                    m = json.load(f)
                if m.get("target") == mod:
                    found.append(m)
    return found


def mapping(root, mod, inp):
    for m in mappings(root, mod):
        if m.get("inputHash") == inp:
            return m
    fail(f"no in/ mapping of {mod} for input {inp} under {root}")


def archive(root, m):
    """The store path of the archive that mapping `m` names, checked to be its only artifact."""
    data = m.get("data")
    if not (isinstance(data, str) and data.endswith(".ltar")):
        fail(f"{m['target']}'s mapping {m['inputHash']} has data {data!r}, not an archive")
    sha = m.get("sha256", {})
    if list(sha) != [data]:
        fail(f"{m['target']}'s mapping {m['inputHash']} has SHA-256 entries {sorted(sha)}, not one for {data}")
    path = os.path.join(root, "a", f"{sha[data]}.art")
    if not os.path.isfile(path):
        fail(f"the store has no artifact a/{sha[data]}.art ({data} of {m['target']})")
    return path


def main():
    cmd, root, *args = sys.argv[1:]
    if cmd == "inputs":
        for m in mappings(root, args[0]):
            print(m["inputHash"])
    elif cmd == "archive":
        mod = args[0]
        ms = mappings(root, mod)
        if not ms:
            fail(f"no in/ mapping of {mod} under {root}")
        for m in ms:
            archive(root, m)
        print(f"{mod}: {len(ms)} mapping(s), each naming one archive")
    elif cmd == "art":
        mod, inp = args
        print(archive(root, mapping(root, mod, inp)))
    elif cmd == "keep":
        mod, inp = args
        m = mapping(root, mod, inp)
        g = (m.get("usageKeep") or {}).get("generation")
        if g is None:
            fail(f"{mod}'s mapping {inp} carries no keep generation (usageKeep): {m.get('usageKeep')!r}")
        print(g)
    else:
        fail(f"unknown command {cmd}")


main()
