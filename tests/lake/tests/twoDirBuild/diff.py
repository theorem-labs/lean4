#!/usr/bin/env python3
"""twoDirBuild's diagnostic: the identity files of two toolchains (manifests' normalized column) that differ, each with
the regions of normalized bytes that differ, their ELF sections and their printable context, and every string in
either file that names a build path (`/scratch/`), so that a failure names what leaked. Exits 0; the caller compares
the digests."""
import importlib.util, os, re, struct, sys

sys.dont_write_bytecode = True  # the script is the source tree's own: a cache beside it is a changed path to git
spec = importlib.util.spec_from_file_location("cd", sys.argv[1])
cd = importlib.util.module_from_spec(spec)
spec.loader.exec_module(cd)
a_root, b_root = sys.argv[2], sys.argv[3]


def identity(root):
    meta, entries = cd.read_manifest(root)
    return meta, {path: norm for path, (norm, _exact) in entries.items() if norm}


ma, ia = identity(a_root)
mb, ib = identity(b_root)
print(f"identity files: {len(ia)} and {len(ib)}")
if not ia or not ib:
    print("UNKNOWN: a manifest listed no identity file")
for p in sorted(set(ia) ^ set(ib)):
    print(f"ONLY IN ONE: {p}")
differ = [p for p in sorted(set(ia) & set(ib)) if ia[p] != ib[p]]
print(f"identity files whose normalized bytes differ: {len(differ)}")


def normalized(path, githash):
    data = bytearray(cd.read_map(path))
    for s, e in list(cd.stamp_ranges(data)) + cd.build_id_ranges(data):
        data[s:e] = bytes(e - s)
    if githash and cd.is_binary(data):
        g = githash.encode()
        for i in cd.find_all(bytes(data), g):
            data[i:i + len(g)] = bytes(len(g))
    return bytes(data)


def sections(data):
    if data[:4] != b"\x7fELF" or data[4] != 2:
        return []
    shoff, = struct.unpack_from("<Q", data, 0x28)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", data, 0x3A)
    out = []
    for i in range(shnum):
        off = shoff + i * shentsize
        name, _t, _f, _a, offs, size = struct.unpack_from("<IIQQQQ", data, off)
        out.append([name, offs, size])
    if shstrndx < len(out):
        stro = out[shstrndx][1]
        for s in out:
            end = data.index(b"\0", stro + s[0])
            s[0] = data[stro + s[0]:end].decode(errors="replace")
    return out


def section_of(secs, off):
    for name, o, size in secs:
        if o <= off < o + size:
            return name
    return "?"


def printable(b):
    return "".join(chr(c) if 32 <= c < 127 else "." for c in b)


for p in differ:
    da = normalized(os.path.join(a_root, p), ma.get("githash", "").strip("-"))
    db = normalized(os.path.join(b_root, p), mb.get("githash", "").strip("-"))
    print(f"== {p}: sizes {len(da)} and {len(db)}")
    secs = sections(da)
    n = min(len(da), len(db))
    regions, i = [], 0
    while i < n and len(regions) < 20:
        if da[i] != db[i]:
            j = i
            while j < n and (da[j] != db[j] or (j + 64 < n and da[j:j + 64] != db[j:j + 64])):
                j += 1
            regions.append((i, j))
            i = j
        else:
            i += 1
    for s, e in regions:
        print(f"  differs at {s:#x}..{e:#x} ({section_of(secs, s)})")
        print(f"    A: {printable(da[max(0, s - 40):min(len(da), e + 40)])[:240]}")
        print(f"    B: {printable(db[max(0, s - 40):min(len(db), e + 40)])[:240]}")
    for name, d in (("A", da), ("B", db)):
        found = sorted({m.group().decode(errors="replace") for m in re.finditer(rb"[\x20-\x7e]*/scratch/[\x20-\x7e]*", d)})
        print(f"  {name}: {len(found)} strings naming /scratch/")
        for f in found[:40]:
            print(f"    {name} {f[:200]}")
