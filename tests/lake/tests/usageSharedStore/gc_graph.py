"""Store graphs for `gc_rows.sh`, written below ROOT (a store's `usage/v1`, local or the fake bucket's) as a writer
leaves them: each entry is canonical JSON under its own SHA-256, in the index of its own identity.

  gc_graph.py evict ROOT IDENTITY       fills the index of IDENTITY with 16 newer entries of that identity
  gc_graph.py old ROOT ENTRY            a version-1 entry in an index of its own, from the entry ENTRY of this Lake
  gc_graph.py inline ROOT ENTRY         a version-1 entry that only a manifest written now holds, inline
  gc_graph.py loose ROOT                every blob that nothing references, by this file's own reading of the store
  gc_graph.py listed ROOT ENTRY         every blob that the closure's list of ENTRY names
  gc_graph.py state ROOT                every file that a collection may change, one line each
  gc_graph.py break ROOT ENTRY FAULT    one fault beside ENTRY's index; `mend ROOT ENTRY` takes each fault back
  gc_graph.py reach ROOT ENTRY TAG OUT  a blob that only a closure's list names, the list, and the manifest file OUT of
                                        commit `reach` whose one row holds inline a copy of ENTRY with that list; prints
                                        `blob` and `list`

`old` and `inline` print `entry`, `identity`, `index`, and one `own` line for each blob that nothing else names. A
version-1 entry has the fields of `Lake.Usage.Entry` but `keys` and `closure`; its identity hashes `formats.entry = 1`, so
no build of this Lake looks for it: here it is a digest that no compile gives. ENTRY's other blobs are shared with the old
entry.
"""
import hashlib
import json
import os
import sys


def text(value):
    return json.dumps(value, sort_keys=True, separators=(",", ":"), ensure_ascii=False)


def sha(data):
    return hashlib.sha256(data.encode() if isinstance(data, str) else data).hexdigest()


def write(root, path, data):
    """A new file under its name, as Lake writes one: never in place."""
    path = os.path.join(root, path)
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path + ".new", "wb") as f:
        f.write(data.encode() if isinstance(data, str) else data)
    os.replace(path + ".new", path)


def put(root, data):
    write(root, "cas/" + sha(data), data)
    return sha(data)


def entry_of(root, name):
    with open(os.path.join(root, "cas", name), encoding="utf-8") as f:
        return json.load(f)


def index(root, identity, names):
    write(root, "idx/" + identity, text(names))


def listed(root, entry):
    """The blobs that the closure's list of `entry` names (`Lake.Usage.listBlobs?`): each run of toolchain modules, and the
    record of each other module. A list is `QLST`, a version byte, 32 bytes of shape, then items: the byte 0, two bytes of
    flags (64: a toolchain module) and a record's 32 bytes, or the byte 1 and a run's 32 bytes."""
    if not entry.get("closure"):
        return []
    with open(os.path.join(root, "cas", entry["closure"]), "rb") as f:
        b = f.read()
    if b[:5] != b"QLST\x01":
        sys.exit("UNKNOWN: the blob %s is no closure's list" % entry["closure"])
    named, i = [], 37
    while i < len(b):
        end = i + (35 if b[i] == 0 else 33)
        if b[i] > 1 or end > len(b):
            sys.exit("UNKNOWN: the list %s has an item this file does not know" % entry["closure"])
        if b[i] == 1 or not b[i + 2] & 64:
            named.append(b[end - 32:end].hex())
        i = end
    return named


def old_entry(root, name, tag):
    """A version-1 entry with a blob of its own in each kind of field, and the `commands` that `name` leaves null."""
    entry = entry_of(root, name)
    del entry["keys"], entry["closure"], entry["build"]
    own = {k: put(root, "%s: %s" % (tag, k)) for k in ("trace", "commands", "olean", "log")}
    entry.update(v=1, identity=sha("identity of " + tag), trace=own["trace"], commands=own["commands"])
    entry["outputs"].update(olean=own["olean"], log=own["log"])
    return entry, own


def told(entry, own):
    name = sha(text(entry))
    print("entry %s\nidentity %s\nindex idx/%s" % (name, entry["identity"], entry["identity"]))
    print("\n".join("own " + h for h in sorted(own.values())))


def manifest(root, commit, entry, inline, out=None):
    """A manifest of one module, whose row binds `entry` and carries the bytes `inline`; in the store, or in the file
    `out`."""
    def digest(h):
        return h and "%s:%d" % (h, os.path.getsize(os.path.join(root, "cas", h)))
    reads = entry["reads"] and open(os.path.join(root, "cas", entry["reads"]), encoding="utf-8").read()
    row = {"identity": entry["identity"], "kept": False, "entry": "%s:%d" % (sha(inline), len(inline.encode())),
           "entryBytes": inline, "readsBytes": reads, "parts": {p: digest(h) for p, h in entry["outputs"].items()},
           **{k: digest(entry[k]) for k in ("trace", "contrib", "times", "reads")}}
    doc = text({"v": 1, "commit": commit, "builder": "lake", "modules": {entry["module"]: row}})
    if out:
        with open(out, "w", encoding="utf-8") as f:
            f.write(doc)
    else:
        write(root, "manifests/%s/lake.json" % commit, doc)


def reach(root, name, tag, out):
    """A blob that only the list `l` names (`QLST`, version 1, a shape, one module item of flags 0), `l`, and the
    manifest file `out` of commit `reach`, whose row holds inline the entry `name` with `l` as its closure's list. No index
    names that entry, so nothing in the store names the blob or the list."""
    x = put(root, "%s: a blob that only a closure's list names" % tag)
    lst = put(root, b"QLST\x01" + bytes.fromhex(sha("%s: a shape" % tag)) + b"\x00\x00\x00" + bytes.fromhex(x))
    entry = entry_of(root, name)
    if not entry.get("closure"):
        sys.exit("UNKNOWN: the entry %s has no closure's list" % name)
    entry["closure"] = lst
    manifest(root, "reach", entry, text(entry), out)
    print("blob %s\nlist %s" % (x, lst))


def names(root, entry):
    """What `entry` keeps: the blobs of its fields, and those that its closure's list names in turn."""
    named = [entry.get(k) for k in ("keys", "trace", "contrib", "reads", "times", "commands", "closure")]
    return [h for h in named + list(entry["outputs"].values()) if h] + listed(root, entry)


def loose(root):
    """R5's rule, for a store whose manifests are all young and whose files are all whole."""
    held = set()
    for f in os.listdir(os.path.join(root, "idx")):
        with open(os.path.join(root, "idx", f)) as h:
            for name in json.load(h):
                held |= {name, *names(root, entry_of(root, name))}
    for base, _, files in os.walk(os.path.join(root, "manifests")):
        for f in files:
            with open(os.path.join(base, f), encoding="utf-8") as h:
                for row in json.load(h)["modules"].values():
                    held |= {row["entry"].split(":")[0], *names(root, json.loads(row["entryBytes"]))}
    there = set(os.listdir(os.path.join(root, "cas")))
    if not held or held - there:
        sys.exit("UNKNOWN: %d referenced, %d of them not there" % (len(held), len(held - there)))
    print("\n".join(sorted(there - held)))


def state(root):
    for top in ("cas", "idx", "manifests", "gc/unreferenced"):
        for base, dirs, files in os.walk(os.path.join(root, top)):
            dirs.sort()
            for f in sorted(files):
                path = os.path.join(base, f)
                with open(path, "rb") as h:
                    print(os.path.relpath(path, root), sha(h.read()), os.stat(path).st_ino)


def evict(root, identity):
    """16 newer entries push every name out of the index, as writers do (`addToIndex`). They keep the closure's list, which
    does not name the module's own records."""
    with open(os.path.join(root, "idx", identity)) as f:
        entry = entry_of(root, json.load(f)[0])
    filler = put(root, "a newer compile of " + identity)
    entry.update(keys=filler, trace=filler, contrib=filler, reads=None, times=None, commands=None,
                 outputs=dict.fromkeys(entry["outputs"]))
    index(root, identity, [put(root, text({**entry, "createdAt": "newer %d" % i})) for i in range(16)])


def damage(root, name, fault):
    """Each fault is one that a collection cannot see past. Its file or index has a name that `mend` knows."""
    entry = entry_of(root, name)
    other = sha("the index of a fault")
    if fault == "index":
        write(root, "idx/" + other, "not an index")
    elif fault == "version":
        index(root, sha("identity of a later version"),
              [put(root, text({**entry, "v": 99, "identity": sha("identity of a later version")}))])
    elif fault == "missing":
        index(root, other, [sha("an entry that is not there")])
    elif fault == "bytes":
        # parseable, of the right version, at the right name, and with another trace than the one it was written with
        os.replace(os.path.join(root, "cas", name), os.path.join(root, "kept"))
        write(root, "cas/" + name, text({**entry, "trace": sha("another trace")}))
    elif fault == "truncated":
        outputs = {p: h for p, h in entry["outputs"].items() if p != "log"}
        index(root, other, [put(root, text({**entry, "identity": other, "outputs": outputs}))])
    elif fault == "identity":
        index(root, other, [name])
    elif fault == "inline":
        manifest(root, "fault", entry, text({**entry, "v": 99}))
    else:
        sys.exit("no fault " + fault)


def mend(root, name):
    for path in ("idx/" + sha("the index of a fault"), "idx/" + sha("identity of a later version"), "manifests/fault/lake.json"):
        if os.path.exists(os.path.join(root, path)):
            os.remove(os.path.join(root, path))
    if os.path.exists(os.path.join(root, "kept")):
        os.replace(os.path.join(root, "kept"), os.path.join(root, "cas", name))
        index(root, entry_of(root, name)["identity"], [name])


def main():
    command, root, *args = sys.argv[1:]
    if command == "old":
        entry, own = old_entry(root, args[0], "an old indexed entry")
        index(root, entry["identity"], [put(root, text(entry))])
        told(entry, own)
    elif command == "inline":
        entry, own = old_entry(root, args[0], "an old evicted entry")
        put(root, text(entry))
        manifest(root, "old", entry, text(entry))
        told(entry, own)
    elif command == "listed":
        found = listed(root, entry_of(root, args[0]))
        if not found:
            sys.exit("UNKNOWN: the entry %s lists no blob" % args[0])
        print("\n".join(sorted(set(found))))
    else:
        {"evict": evict, "loose": loose, "state": state, "break": damage, "mend": mend, "reach": reach}[command](
            root, *args)


if __name__ == "__main__":
    main()
