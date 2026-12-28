#!/usr/bin/env python3
"""The read records of test.sh's three compiles with the plugin (`base`, `lazy`, `changed`, in the directory given, each
with the round's suffix if one is given): each object the loader mapped after startup is a `dlopen` row with all its
bytes (`<count>:<FNV-1a 64>`), and one that matched no file a `mapping` row; with the sweep's verdict each compile
printed. Prints each check and exits 1 if one fails, or if a record holds no row at all. With `--same-as SUFFIX`, checks
instead that each record holds the rows of that round's (path, kind and bytes; the files' states differ by round)."""
import json, os, sys

work = sys.argv[1]
sfx = sys.argv[2] if len(sys.argv) > 2 else ""
other = sys.argv[4] if len(sys.argv) > 4 and sys.argv[3] == "--same-as" else None
lib = os.path.realpath(os.path.join(work, "lib"))


def fnv(path):
    h = 0xcbf29ce484222325
    data = open(path, "rb").read()
    for b in data:
        h = ((h ^ b) * 0x100000001b3) & 0xFFFFFFFFFFFFFFFF
    return f"{len(data)}:{h:016x}"


def rows(name, s=None):
    reads = json.load(open(os.path.join(work, f"{name}{sfx if s is None else s}.json")))["reads"]
    return [e for e in reads if (e[1] == "dlopen" and e[7] != "") or e[1] == "mapping"]


def value(name, key):
    """The word after `key` in what the compile `name` printed."""
    words = open(os.path.join(work, f"{name}{sfx}.out")).read().split()
    return words[words.index(key) + 1] if key in words else None


failed = []


def check(ok, what):
    print(f"{'ok' if ok else 'FAILED'}: {what}", flush=True)
    if not ok:
        failed.append(what)


def read_of(rs, path):
    return [e[7] for e in rs if e[1] == "dlopen" and e[0] == path]


plugin, dep, lazy, gone = (os.path.join(lib, n) for n in ("libplugin.so", "libdep.so", "liblazy.so", "libgone.so"))
if other is not None:
    key = lambda rs: sorted((e[0], e[1], e[7], e[3] if e[1] == "mapping" else "") for e in rs)
    for name in ("base", "lazy", "changed"):
        a, b = rows(name), rows(name, other)
        check(a != [] and key(a) == key(b), f"{name}{sfx}: the rows of {name}{other}")
    sys.exit(1 if failed else 0)
base, lz, changed = rows("base"), rows("lazy"), rows("changed")
for name, rs in (("base", base), ("lazy", lz), ("changed", changed)):
    print(f"{name}: {json.dumps(rs)}")
    check(rs != [], f"{name}: the record holds the loader's rows")
check(read_of(base, plugin) == [fnv(plugin)], "base: the plugin, with all its bytes")
check(read_of(base, dep) == [fnv(os.path.join(work, "dep1.so"))], "base: its dependency, with all its bytes")
check(read_of(base, lazy) == [] and not [e for e in base if e[1] == "mapping"],
      "base: no library the initializer loads, no unmatched mapping")
check(value("base", "SWEEP") == "true", "base: the sweep holds")
check(read_of(lz, lazy) == [fnv(lazy)], "lazy: the library loaded past any recorded load, found by the sweep")
check([e for e in lz if e[1] == "mapping" and e[0].startswith(gone) and e[3] == "unmatched"] != [],
      "lazy: the library whose file is gone, an unmatched mapping")
check(value("lazy", "SWEEP") == "false", "lazy: the sweep fails")
check(read_of(changed, plugin) == read_of(base, plugin), "changed: the plugin's row as before")
check(read_of(changed, dep) == [fnv(dep)] and read_of(changed, dep) != read_of(base, dep),
      "changed: the dependency's row has its new bytes")
nanos = [value(n, "NANOS") for n in ("base", "lazy", "changed")]
print(f"runtimeDigest startup measurement, ns: {', '.join(str(n) for n in nanos)}")
sys.exit(1 if failed else 0)
