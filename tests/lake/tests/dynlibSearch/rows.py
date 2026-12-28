#!/usr/bin/env python3
"""The `dlsearch` rows of test.sh's compile that loads `libsearch.so` (`probe.json`, in the directory given): the
search for `libdep.so` from `libsearch.so`'s `RUNPATH` d1:d2:d3 found nothing in d1 (its candidate and its
`glibc-hwcaps`), took d2's file with all its bytes, and never reached d3; no search is unbound, and the C library, which
was loaded before, is not searched for. Prints each check and exits 1 if one fails, or if the record holds no
`dlsearch` row at all."""
import json, os, sys

work = sys.argv[1]
reads = json.load(open(os.path.join(work, "probe.json")))["reads"]
rows = [e for e in reads if e[1] == "dlsearch"]
print(f"dlsearch rows: {len(rows)}")
for e in rows:
    print(f"  {json.dumps(e)}")
failed = []


def check(ok, what):
    print(f"{'ok' if ok else 'FAILED'}: {what}", flush=True)
    if not ok:
        failed.append(what)


def fnv(path):
    h = 0xcbf29ce484222325
    data = open(path, "rb").read()
    for b in data:
        h = ((h ^ b) * 0x100000001b3) & 0xFFFFFFFFFFFFFFFF
    return f"{len(data)}:{h:016x}"


def at(path):
    return [e for e in rows if e[0] == path]


d1, d2, d3 = (os.path.join(work, d) for d in ("d1", "d2", "d3"))
check(rows != [], "the record holds the loader's search")
check(at(f"{d1}/libdep.so") == [[f"{d1}/libdep.so", "dlsearch", "c", "absent", "", "", "0", ""]],
      "d1's candidate: absent")
check(at(f"{d1}/glibc-hwcaps") == [[f"{d1}/glibc-hwcaps", "dlsearch", "c", "absent", "", "", "0", ""]],
      "d1's glibc-hwcaps: absent")
found = at(f"{d2}/libdep.so")
check(len(found) == 1 and found[0][3].startswith("file:") and found[0][7] == fnv(f"{d2}/libdep.so"),
      "d2's file, which the loader took: with all its bytes")
check(not [e for e in rows if e[0].startswith(d3 + "/")], "d3, past the file the loader took: no row")
check(not [e for e in rows if e[3] == "unbound"], "no unbound search")
check(not [e for e in rows if os.path.basename(e[0]).startswith("libc.so")], "the C library, loaded before: no search")
opened = at(f"{work}/libsearch.so")
check(len(opened) == 1 and opened[0][7] == fnv(f"{work}/libsearch.so"),
      "the loaded library at the path the load gave: with all its bytes")
sys.exit(1 if failed else 0)
