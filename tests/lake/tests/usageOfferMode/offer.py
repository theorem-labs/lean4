#!/usr/bin/env python3
"""The checks of `test.sh` (LINUX-2693, the offer level: `lean -o --qcontrib` without `--qtrace`). Each subcommand prints
what it read and exits 0 when the check holds, 1 when it does not, and 2 when it could not read what it checks (a missing
or undecodable record, or no file to compare): the caller prints UNKNOWN for 2, never a pass.

  offer.py files DIR_A DIR_B MOD...       every output part of each module (`.olean`, `.olean.server`, `.olean.private`,
                                          `.ir`, `.ir.sig`, `.ilean`, `.qcontrib`, `.c`) equal byte for byte, and the
                                          compile's messages equal; prints the count of files compared
  offer.py seal DIR MOD TEXT...           the module's `.qcontrib` says `sealedRead`, and for each TEXT a sealed reader
                                          whose name contains it
  offer.py noseal DIR MOD                 the module's `.qcontrib` says no `sealedRead` and names no reader
  offer.py complete DIR MOD               the module's `.qcontrib` says `complete`
  offer.py incomplete DIR MOD             the module's `.qcontrib` says not `complete`
  offer.py value DIR_A DIR_B MOD          the lines with `value:` that the module's compile printed are equal, and there is
                                          at least one
  offer.py olean DIR_A DIR_B MOD...       every part an importer loads (`.olean`, `.olean.server`, `.olean.private`, `.ir`,
                                          `.ir.sig`) equal byte for byte; each module has at least its `.olean` in both
  offer.py hb PLAIN.tsv OFFER.tsv         the heartbeats of every command (`hb.lean`) equal, the second run with the
                                          offer level on and the first without; at least one command

The records are read by the independent reader (`tests/elab/usageTraceCodec.qrecords.py`), which refuses any byte its
layout does not allow.
"""
import hashlib
import importlib.util
import os
import sys

here = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location(
    "qrecords", os.path.join(here, "..", "..", "..", "elab", "usageTraceCodec.qrecords.py"))
q = importlib.util.module_from_spec(spec)
spec.loader.exec_module(q)

PARTS = (".olean", ".olean.server", ".olean.private", ".ir", ".ir.sig", ".ilean", ".qcontrib", ".c")
SEALED_READ, COMPLETE = 4, 16


def path(d, mod, ext):
    return os.path.join(d, *mod.split(".")) + ext


def unknown(msg):
    print(f"UNKNOWN: {msg}")
    sys.exit(2)


def contrib(d, mod):
    p = path(d, mod, ".qcontrib")
    try:
        b = open(p, "rb").read()
    except OSError as e:
        unknown(f"{p}: {e}")
    try:
        return q.read_contrib(b)
    except Exception as e:  # the reader raises its own `Disagree`, and `IndexError` on a short read
        unknown(f"{p}: the reader refuses it: {e}")


def sha(p):
    return hashlib.sha256(open(p, "rb").read()).hexdigest()


def files(a, b, mods):
    compared, differ = 0, []
    for m in mods:
        for ext in PARTS + (".log",):
            pa, pb = path(a, m, ext), path(b, m, ext)
            ea, eb = os.path.exists(pa), os.path.exists(pb)
            if not ea and not eb:
                continue
            if ea != eb:
                differ.append(f"{m}{ext}: only in {a if ea else b}")
                continue
            compared += 1
            if sha(pa) != sha(pb):
                differ.append(f"{m}{ext}")
    print(f"compared {compared} files of {len(mods)} modules, {len(differ)} differ")
    for d in differ:
        print(f"  differs: {d}")
    if compared == 0:
        unknown("no file compared")
    # every module wrote at least its `.olean` and its `.qcontrib` in both directories
    for m in mods:
        for ext in (".olean", ".qcontrib"):
            if not os.path.exists(path(a, m, ext)):
                unknown(f"{path(a, m, ext)} is missing")
    sys.exit(1 if differ else 0)


IMPORTED = (".olean", ".olean.server", ".olean.private", ".ir", ".ir.sig")


def olean(a, b, mods):
    compared, differ = 0, []
    for m in mods:
        if not os.path.exists(path(a, m, ".olean")) or not os.path.exists(path(b, m, ".olean")):
            unknown(f"{m}.olean is missing in {a} or {b}")
        for ext in IMPORTED:
            pa, pb = path(a, m, ext), path(b, m, ext)
            ea, eb = os.path.exists(pa), os.path.exists(pb)
            if ea != eb:
                differ.append(f"{m}{ext}: only in {a if ea else b}")
            elif ea:
                compared += 1
                if sha(pa) != sha(pb):
                    differ.append(f"{m}{ext}: {sha(pa)[:16]} / {sha(pb)[:16]}")
    print(f"compared {compared} imported parts of {len(mods)} modules, {len(differ)} differ")
    for x in differ:
        print(f"  differs: {x}")
    if compared == 0:
        unknown("no part compared")
    sys.exit(1 if differ else 0)


def readers(c):
    return [q.show(n) for n in c["sealedReaders"]]


def seal(d, mod, texts):
    c = contrib(d, mod)
    rs = readers(c)
    print(f"{mod}: sealedRead {bool(c['flags'] & SEALED_READ)}, complete {bool(c['flags'] & COMPLETE)}, readers {rs}")
    ok = bool(c["flags"] & SEALED_READ) and all(any(t in r for r in rs) for t in texts)
    sys.exit(0 if ok else 1)


def noseal(d, mod):
    c = contrib(d, mod)
    rs = readers(c)
    print(f"{mod}: sealedRead {bool(c['flags'] & SEALED_READ)}, readers {rs}")
    sys.exit(0 if not (c["flags"] & SEALED_READ) and not rs else 1)


def complete(d, mod, want):
    c = contrib(d, mod)
    got = bool(c["flags"] & COMPLETE)
    print(f"{mod}: complete {got}")
    sys.exit(0 if got == want else 1)


def values(d, mod):
    p = path(d, mod, ".log")
    try:
        text = open(p, encoding="utf-8", errors="replace").read()
    except OSError as e:
        unknown(f"{p}: {e}")
    return [line[line.index("value:"):] for line in text.splitlines() if "value:" in line]


def value(a, b, mod):
    va, vb = values(a, mod), values(b, mod)
    print(f"{mod}: {va} / {vb}")
    if not va or not vb:
        unknown(f"{mod} printed no value line in {a if not va else b}")
    sys.exit(0 if va == vb else 1)


def hb_rows(p, offer):
    try:
        lines = open(p).read().splitlines()
    except OSError as e:
        unknown(f"{p}: {e}")
    want = f"offer\t{'true' if offer else 'false'}\t{'true' if offer else 'false'}"
    if not lines or lines[0] != want:
        unknown(f"{p}: the first line is {lines[:1]}, not {want!r}: the run did not have the level it is compared as")
    rows = [line.split("\t") for line in lines[1:]]
    if not rows or any(len(r) != 3 for r in rows):
        unknown(f"{p}: no command, or a row that is not line, parse, elaboration")
    return rows


def hb(plain, offer):
    a, b = hb_rows(plain, False), hb_rows(offer, True)
    print(f"{len(a)} commands / {len(b)} commands")
    if [r[0] for r in a] != [r[0] for r in b]:
        print("  the commands differ")
        sys.exit(1)
    differ = [(x, y) for x, y in zip(a, b) if x != y]
    for x, y in differ[:5]:
        print(f"  line {x[0]}: parse {x[1]} / {y[1]}, elaboration {x[2]} / {y[2]}")
    sys.exit(1 if differ else 0)


def main(argv):
    if len(argv) < 2:
        unknown("no subcommand")
    cmd, args = argv[1], argv[2:]
    if cmd == "files" and len(args) >= 3:
        files(args[0], args[1], args[2:])
    elif cmd == "seal" and len(args) >= 3:
        seal(args[0], args[1], args[2:])
    elif cmd == "noseal" and len(args) == 2:
        noseal(args[0], args[1])
    elif cmd == "complete" and len(args) == 2:
        complete(args[0], args[1], True)
    elif cmd == "incomplete" and len(args) == 2:
        complete(args[0], args[1], False)
    elif cmd == "value" and len(args) == 3:
        value(args[0], args[1], args[2])
    elif cmd == "olean" and len(args) >= 3:
        olean(args[0], args[1], args[2:])
    elif cmd == "hb" and len(args) == 2:
        hb(args[0], args[1])
    else:
        unknown(f"bad arguments: {argv[1:]}")


main(sys.argv)
