#!/usr/bin/env python3
"""`script/usage/compiler-digest.py` on synthetic toolchain trees (C3 of doc/dev/usage-trace.md).

Each tree is a toolchain in miniature: a `bin/lean` that is an ELF executable whose `DT_NEEDED` names
`libleanshared.so` and `libInit_shared.so` and whose `DT_RUNPATH` is `$ORIGIN/../lib/lean`, those libraries, Lake's
(`bin/lake`, `libLake_shared.so`, `lib/lean/Lake/**`), core module outputs that carry the `.olean` header, a core
`.qcontrib`, and files `make install` leaves out. Each case compares the digests of two trees that differ in one way,
and each case whose trees must give one digest has a control: a twin difference that must change it, so that the
comparison can fail.
"""

import hashlib
import os
import resource
import shutil
import signal
import struct
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
SCRIPT = os.path.normpath(os.path.join(HERE, "..", "..", "..", "..", "script", "usage", "compiler-digest.py"))
WORK = os.path.join(HERE, "work")
G1 = hashlib.sha1(b"first build").hexdigest()
G2 = hashlib.sha1(b"second build").hexdigest()
MARKER = b"LEAN_OLEAN_STAMP_V1:"


def mkelf(needed=(), runpath=None, payload=b"", build_id=None, note_name=b"GNU\0"):
    """A minimal 64-bit little-endian ELF object: one `PT_LOAD` over the whole file at address 0, a `PT_DYNAMIC`, and,
    with `build_id`, a `PT_NOTE` holding a build-id note (`NT_GNU_BUILD_ID`) whose name is `note_name`."""
    nph = 2 if build_id is None else 3
    strtab_off = 64 + nph * 56
    strtab = b"\0"
    offsets = []
    for n in list(needed) + ([runpath] if runpath else []):
        offsets.append(len(strtab))
        strtab += n.encode() + b"\0"
    dyn_off = strtab_off + len(strtab)
    dyn_off += (-dyn_off) % 8
    entries = [(1, o) for o in offsets[:len(needed)]]
    if runpath:
        entries.append((29, offsets[-1]))
    entries += [(5, strtab_off), (0, 0)]
    dyn = b"".join(struct.pack("<qQ", t, v) for t, v in entries)
    note = b""
    if build_id is not None:
        note = struct.pack("<III", len(note_name), len(build_id), 3) + note_name + b"\0" * ((-len(note_name)) % 4)
        note += build_id + b"\0" * ((-len(build_id)) % 4)
    note_off = dyn_off + len(dyn) + len(payload)
    note_off += (-note_off) % 4
    end = note_off + len(note)
    ehdr = b"\x7fELF" + bytes([2, 1, 1, 0]) + b"\0" * 8 + struct.pack("<HHIQQQIHHHHHH", 3, 62, 1, 0, 64, 0, 0, 64, 56,
                                                                      nph, 64, 0, 0)
    phdrs = struct.pack("<IIQQQQQQ", 1, 5, 0, 0, 0, end, end, 0x1000)
    phdrs += struct.pack("<IIQQQQQQ", 2, 6, dyn_off, dyn_off, dyn_off, len(dyn), len(dyn), 8)
    if build_id is not None:
        phdrs += struct.pack("<IIQQQQQQ", 4, 4, note_off, note_off, note_off, len(note), len(note), 4)
    body = ehdr + phdrs + strtab
    body += b"\0" * (dyn_off - len(body))
    body += dyn + payload
    body += b"\0" * (note_off - len(body))
    return body + note


def olean(stamp, body, version_byte=3):
    lean_version = b"4.36.0-pre+consttrie".ljust(33, b"\0")
    return b"olean" + bytes([version_byte, 1]) + lean_version + stamp.encode().ljust(40, b"\0") + b"\0" * 8 + body


SPEC = {
    "githash": G1,
    "stamp": G1,
    "desc": b"Lean (version 4.36.0-pre)",
    "leanshared": b"leanshared code v1",
    "init_shared": b"init shared v1",
    "prelude": b"Init.Prelude body v1",
    "elab": b"Lean.Elab body v1",
    "lake_olean": b"Lake.Foo v1",
    "lake_bin": b"lake v1",
    "lake_shared": b"Lake shared v1",
    "qcontrib": b"QCTB contribution v1",
    "header_byte": b"\0",
    # the identifier the linker derives from the bytes it wrote, githash included
    "build_id": hashlib.sha1(b"build id of the first build").digest(),
    "note_name": b"GNU\0",
    # what `bin/lean` needs, and where it looks first: `libc.so.6` is in none of these, and the system's loader finds it
    "lean_needed": ["libInit_shared.so", "libleanshared.so", "libc.so.6"],
    "lean_runpath": "$ORIGIN/../lib/lean",
}


def write(root, rel, data):
    path = os.path.join(root, rel)
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, "wb") as f:
        f.write(data)


# A stand-in `bin/lean` that runs, for the admission rows: full verification runs the toolchain's own
# `bin/lean --usage-slices` and compares its output with `lib/lean/usage-slices.json`, and the crafted ELF of the other
# trees cannot run
RUNNABLE_LEAN = b"#!/bin/sh\n[ \"$1\" = --usage-slices ] && { echo '[]'; exit 0; }\nexit 2\n"


def tree(name, runnable=False, **over):
    s = dict(SPEC, **over)
    root = os.path.join(WORK, name)
    shutil.rmtree(root, ignore_errors=True)
    shutil.rmtree(root + "-src", ignore_errors=True)
    g = s["githash"].encode()
    stamp = MARKER + s["stamp"].encode()
    if runnable:
        write(root, "bin/lean", RUNNABLE_LEAN)
        os.chmod(os.path.join(root, "bin/lean"), 0o755)
    else:
        write(root, "bin/lean", mkelf(s["lean_needed"], s["lean_runpath"],
                                      s["desc"] + b"\0" + g + b"\0", s["build_id"], s["note_name"]))
    write(root, "lib/lean/libleanshared.so", mkelf(["libInit_shared.so"], "$ORIGIN", s["leanshared"] + g + stamp,
                                                   s["build_id"], s["note_name"]))
    write(root, "lib/lean/libInit_shared.so", mkelf([], None, s["init_shared"]))
    write(root, "lib/lean/libleancpp.a", b"!<arch>\n" + stamp + b"rest of the archive")
    write(root, "lib/lean/libLake_shared.so", mkelf(["libleanshared.so"], "$ORIGIN", s["lake_shared"] + g))
    write(root, "bin/lake", mkelf(["libLake_shared.so"], "$ORIGIN/../lib/lean", s["lake_bin"] + g))
    parts = {}
    for mod, body in (("Init/Prelude", s["prelude"]), ("Lean/Elab", s["elab"]), ("Lake/Foo", s["lake_olean"])):
        o = olean(s["stamp"], body)
        parts[mod] = [o[:39] + s["header_byte"] + o[40:], olean(s["stamp"], body + b" ir")]
        write(root, f"lib/lean/{mod}.olean", parts[mod][0])
        write(root, f"lib/lean/{mod}.ir", parts[mod][1])
        write(root, f"lib/lean/{mod}.ilean", b"{}")
        # the module's source, outside the toolchain, in one of the build's `--sources` directories
        write(root + "-src" + ("/lake" if mod.startswith("Lake/") else ""), f"{mod}.lean", b"module\n")
    # A record the module's compile wrote before stamping (its parts' SHA-256, 32 bytes each, among its other bytes),
    # which step 4's read-back replaces
    binding = b"".join(hashlib.sha256(p).digest() for p in parts["Init/Prelude"])
    write(root, "lib/lean/Init/Prelude.qcontrib", b"QCTB" + binding + s["qcontrib"])
    write(root, "lib/lean/Init/Prelude.olean.hash", b"left out")
    write(root, "lib/temp/Init/Prelude.c", b"left out")
    write(root, "include/lean/lean.h", b"/* header */")
    write(root, "share/lean/lean.mk", b"# make")
    # the slice manifest a real build writes from `bin/lean --usage-slices` (a synthetic `lean` cannot run)
    write(root, "lib/lean/usage-slices.json", b"[]\n")
    return root


def run(*args):
    return subprocess.run([sys.executable, SCRIPT, *args], capture_output=True, text=True)


# A stand-in for `lean --qcontrib-readback=LIST` (a synthetic tree has no `lean` to run): for each line
# MODULE<TAB>SOURCE<TAB>BASE it writes BASE.qcontrib holding the SHA-256 of each part that exists, as the real record's
# output binding does, after checking that the source exists
FAKE_LEAN = os.path.join(WORK, "readback-lean")
FAKE_LEAN_TEXT = f"""#!{sys.executable}
import hashlib, os, sys
(arg,) = sys.argv[1:]
assert arg.startswith("--qcontrib-readback="), arg
for line in open(arg.split("=", 1)[1]).read().splitlines():
    mod, src, base = line.split("\\t")
    assert os.path.isfile(src), src
    parts = [base + e for e in (".olean", ".olean.server", ".olean.private", ".ir.sig", ".ir") if os.path.exists(base + e)]
    assert parts, base
    binding = b"".join(hashlib.sha256(open(p, "rb").read()).digest() for p in parts)
    open(base + ".qcontrib", "wb").write(b"QCTB" + binding + b"reconstructed " + mod.encode())
"""


def build(root, *extra):
    src = root + "-src"
    return run("build", root, "--githash", G1, "--sources", src, "--sources", src + "/lake",
               "--readback-lean", FAKE_LEAN, *extra)


def digest(root, githash):
    r = run("digest", root, "--githash", githash)
    if r.returncode != 0:
        raise SystemExit(f"digest of {root} failed: {r.stderr}")
    return r.stdout.strip()


failures = 0


def case(name, ok, detail=""):
    global failures
    print(f"CASE {name}: {'ok' if ok else 'FAILED'} {detail}".rstrip())
    if not ok:
        failures += 1


def pair(name, same, a, b):
    """Two trees `a` and `b` (each `(root, githash)`), which must give one digest if `same`, else two."""
    da, db = digest(*a), digest(*b)
    case(name, (da == db) == same, f"{da[:12]} {'==' if da == db else '!='} {db[:12]}")


def snapshot(root):
    """Every file under `root` with its bytes."""
    out = {}
    for d, _, files in os.walk(root):
        for f in files:
            with open(os.path.join(d, f), "rb") as h:
                out[os.path.relpath(os.path.join(d, f), root)] = h.read()
    return out


def stamped(data, stamp):
    """`data` with `stamp` in each place `compiler-digest.py` stamps: an `.olean` header's field, and the 40 bytes after
    each marker of a binary."""
    if data[:5] == b"olean" and len(data) >= 88:
        return data[:40] + stamp + data[80:]
    out, i = bytearray(data), data.find(MARKER)
    while i != -1:
        out[i + len(MARKER):i + len(MARKER) + 40] = stamp
        i = data.find(MARKER, i + 1)
    return bytes(out)


def temporaries(root):
    """The stamp step's temporary files under `root`, this writer's names and the pid-named ones of the writer before."""
    return sorted(os.path.join(d, f) for d, _, files in os.walk(root) for f in files if ".stamp-tmp" in f)


# `build` run so that the kernel kills it at its first write past LIMIT bytes of one file (SIGXFSZ, which Python ignores
# unless told otherwise): only the large module's new file reaches it
LIMIT = 4 << 20
KILLED_AT_LIMIT = ("import runpy, signal, sys; signal.signal(signal.SIGXFSZ, signal.SIG_DFL); sys.argv = sys.argv[1:]; "
                   "runpy.run_path(sys.argv[0], run_name='__main__')")


def build_killed_at_limit(root):
    src = root + "-src"
    return subprocess.run(
        [sys.executable, "-c", KILLED_AT_LIMIT, SCRIPT, "build", root, "--githash", G1, "--sources", src,
         "--sources", src + "/lake", "--readback-lean", FAKE_LEAN],
        capture_output=True, text=True, preexec_fn=lambda: resource.setrlimit(resource.RLIMIT_FSIZE, (LIMIT, LIMIT)))


def main():
    os.makedirs(WORK, exist_ok=True)
    with open(FAKE_LEAN, "w") as f:
        f.write(FAKE_LEAN_TEXT)
    os.chmod(FAKE_LEAN, 0o755)
    base = (tree("base"), G1)
    pair("stamp-and-githash-only", True, base, (tree("stamped", stamp=G2, githash=G2), G2))
    pair("control: a header byte outside the stamp", False, base, (tree("hdrbyte", header_byte=b"x"), G1))
    pair("control: the githash not given for normalization", False, base, (tree("unnormalized", githash=G2), G1))
    # Each commit's githash moves the build-id the linker derives from the bytes it wrote
    other_id = hashlib.sha1(b"build id of the second build").digest()
    pair("githash-and-build-id-only", True, base, (tree("buildid", githash=G2, build_id=other_id), G2))
    pair("control: a note other than the GNU build-id", False, (tree("othernote", note_name=b"GNX\0"), G1),
         (tree("othernote2", note_name=b"GNX\0", build_id=other_id), G1))
    pair("lake-only", True, base, (tree("lake", lake_olean=b"Lake.Foo v2", lake_bin=b"lake v2",
                                        lake_shared=b"Lake shared v2"), G1))
    pair("control: lake and a core module", False, base,
         (tree("lakecore", lake_olean=b"Lake.Foo v2", prelude=b"Init.Prelude body v2"), G1))
    pair("core-olean-body", False, base, (tree("core", prelude=b"Init.Prelude body v2"), G1))
    pair("core-olean-body-elab", False, base, (tree("coreelab", elab=b"Lean.Elab body v2"), G1))
    pair("toolchain-library-payload", False, base, (tree("payload", init_shared=b"init shared v2"), G1))
    pair("version-description", False, base, (tree("desc", desc=b"Lean (version 4.36.0-nightly-x)"), G1))
    pair("core-qcontrib", True, base, (tree("qcontrib", qcontrib=b"QCTB contribution v2"), G1))
    pair("control: a core qcontrib and its olean", False, base,
         (tree("qcontribolean", qcontrib=b"QCTB contribution v2", prelude=b"Init.Prelude body v2"), G1))

    # The five-step order on a synthetic tree (a stand-in `lean` reads the records back): steps 2 to 5 and step 5's checks
    root = tree("built")
    before = digest(root, G1)
    r = build(root)
    case("build", r.returncode == 0 and "read back 3 toolchain modules" in r.stdout,
         (r.stdout + r.stderr).strip().replace("\n", "; "))
    with open(os.path.join(root, "lib/lean/compiler-digest"), "rb") as f:
        published = f.read()
    case("digest-file", published == (before + "\n").encode(), repr(published[:20]))
    with open(os.path.join(root, "lib/lean/compiler-digest.manifest"), encoding="utf-8") as f:
        manifest = f.read()
    case("manifest-version-line", manifest.split("\n")[0] == "lean-compiler-digest-manifest 1")
    listed = [l.split("\t")[2] for l in manifest.split("\n")[3:] if l]
    case("manifest-lists-install-set", "lib/lean/Init/Prelude.olean.hash" not in listed and
         "lib/temp/Init/Prelude.c" not in listed and "lib/lean/Init/Prelude.qcontrib" in listed and
         "lib/lean/compiler-digest" in listed and "lib/lean/compiler-digest.manifest" not in listed, f"{len(listed)}")
    stamp = before[:40].encode()
    with open(os.path.join(root, "lib/lean/Lake/Foo.olean"), "rb") as f:
        case("olean-stamped", f.read()[40:80] == stamp)
    for lib in ("lib/lean/libleanshared.so", "lib/lean/libleancpp.a"):
        with open(os.path.join(root, lib), "rb") as f:
            data = f.read()
        i = data.find(MARKER)
        case(f"binary-stamped {lib}", i >= 0 and data[i + len(MARKER):i + len(MARKER) + 40] == stamp)
    for mod in ("Init/Prelude", "Lean/Elab", "Lake/Foo"):
        with open(os.path.join(root, f"lib/lean/{mod}.qcontrib"), "rb") as f:
            contrib = f.read()
        bound = []
        for part in (f"lib/lean/{mod}.olean", f"lib/lean/{mod}.ir"):
            with open(os.path.join(root, part), "rb") as f:
                bound.append(hashlib.sha256(f.read()).digest() in contrib)
        case(f"contrib-read-back-from-stamped-parts {mod}",
             bound == [True, True] and contrib.endswith(b"reconstructed " + mod.replace("/", ".").encode()), str(bound))
    case("digest-unchanged-by-stamping", digest(root, G1) == before)
    r = run("check", root)
    case("check", r.returncode == 0, r.stdout.strip().replace("\n", "; "))
    case("check-recomputes", f"digest {before}" in r.stdout)
    # A rebuild with no input changed skips steps 2 to 5 (`compiler-digest.state` beside the tree); without the state
    # the steps run again on the unchanged tree and stamp nothing
    r = build(root)
    case("build-again-skips", r.returncode == 0 and "no input changed since the last build" in r.stdout and
         "stamped" not in r.stdout, r.stdout.strip().replace("\n", "; "))
    if os.path.exists(os.path.join(root, "compiler-digest.state")):
        os.remove(os.path.join(root, "compiler-digest.state"))
    r = build(root)
    case("build-again", r.returncode == 0 and "stamped 0 files" in r.stdout, r.stdout.strip().replace("\n", "; "))
    # Each kind of input runs the steps again: a toolchain file's stamp, a source the readback takes, the arguments;
    # then the next rebuild skips
    for how, change, extra in (
            ("a toolchain file touched", lambda: os.utime(os.path.join(root, "lib/lean/Lake/Foo.olean")), ()),
            ("a readback source touched", lambda: os.utime(os.path.join(root + "-src", "Init/Prelude.lean")), ()),
            ("a toolchain file added", lambda: open(os.path.join(root, "lib/lean/extra.txt"), "w").close(), ()),
            # A pruned output (the fast loop's prune_stale): the manifest must stop listing it
            ("a toolchain file deleted", lambda: os.remove(os.path.join(root, "lib/lean/extra.txt")), ()),
            ("another argument", lambda: None, ("--sources", root + "-src"))):
        change()
        r = build(root, *extra)
        case(f"rebuild after {how} runs the steps", r.returncode == 0 and "stamped 0 files" in r.stdout,
             r.stdout.strip().replace("\n", "; "))
        r = build(root, *extra)
        case(f"then skips", r.returncode == 0 and "no input changed since the last build" in r.stdout,
             r.stdout.strip().replace("\n", "; "))
    # The skip trusts stamps on the build's path only: an output changed in place with its size and modification time
    # kept is found by `check`, which recomputes from the bytes as `lean --verify-toolchain` and admission do; the
    # next build runs the steps (its status-change time moved)
    p = os.path.join(root, "lib/lean/Lean/Elab.olean")
    st = os.stat(p)
    with open(p, "r+b") as f:
        f.seek(-1, os.SEEK_END)
        last = f.read(1)[0]
        f.seek(-1, os.SEEK_END)
        f.write(bytes([last ^ 1]))
    os.utime(p, ns=(st.st_atime_ns, st.st_mtime_ns))
    same = os.stat(p).st_size == st.st_size and os.stat(p).st_mtime_ns == st.st_mtime_ns
    r = run("check", root)
    case("check finds an output changed with its size and modification time kept",
         same and r.returncode != 0 and "lib/lean/Lean/Elab.olean" in r.stdout + r.stderr,
         (r.stdout + r.stderr).strip().split("\n")[0])
    r = build(root)
    case("rebuild after it runs the steps", r.returncode == 0 and "stamped" in r.stdout,
         r.stdout.strip().replace("\n", "; "))

    # The write discipline (C2): each stamped file is a new file, created exclusively beside its name and renamed over
    # it, never written in place, so an inode that held the old bytes (a hard link a cache or a running compile holds)
    # keeps them
    root = tree("discipline")
    prelude = os.path.join(root, "lib/lean/Init/Prelude.olean")
    held = os.path.join(WORK, "discipline-held.olean")
    if os.path.exists(held):
        os.remove(held)
    os.link(prelude, held)
    with open(held, "rb") as f:
        old = f.read()
    r = build(root)
    with open(os.path.join(root, "lib/lean/compiler-digest"), "rb") as f:
        stamp = f.read()[:40]
    with open(held, "rb") as f:
        kept = f.read()
    with open(prelude, "rb") as f:
        new = f.read()
    case("stamp writes a new file: a held link to the old one keeps its bytes",
         r.returncode == 0 and kept == old and new == stamped(old, stamp) and new != old,
         f"held {'kept' if kept == old else 'changed'}, name {'stamped' if new == stamped(old, stamp) else 'not stamped'}")

    # An interrupted stamp: the build is killed while it writes the stamped copy of a module larger than LIMIT. Each file
    # is then its old bytes or its stamped bytes, never a partial write (the large one keeps its old bytes), and the next
    # build removes the temporary the killed one left and completes
    root = tree("interrupted")
    write(root, "lib/lean/Init/Big.olean", olean(G1, b"Init.Big body " * (LIMIT // 7)))
    write(root + "-src", "Init/Big.lean", b"module\n")
    before = snapshot(root)
    r = build_killed_at_limit(root)
    left = temporaries(root)
    case("control: the killed build died writing the large module's new file",
         r.returncode == -signal.SIGXFSZ and any("Big.olean" in os.path.basename(t) for t in left),
         f"exit {r.returncode}; temporaries {[os.path.basename(t) for t in left]}")
    with open(os.path.join(root, "lib/lean/compiler-digest"), "rb") as f:
        stamp = f.read()[:40]
    now = snapshot(root)
    torn = [p for p, b in before.items() if now.get(p) not in (b, stamped(b, stamp))]
    case("interrupted stamp: each file is its old bytes or its stamped bytes", not torn and
         now["lib/lean/Init/Big.olean"] == before["lib/lean/Init/Big.olean"], f"neither: {torn[:3]}")
    r = build(root)
    after = snapshot(root)
    case("interrupted stamp: the next build completes, stamps every file and leaves no temporary",
         r.returncode == 0 and not temporaries(root) and
         all(after[p] == stamped(b, stamp) for p, b in before.items() if b[:5] == b"olean"),
         (r.stdout + r.stderr).strip().replace("\n", "; "))
    r = run("check", root)
    case("interrupted stamp: check passes after the next build", r.returncode == 0, r.stdout.strip().split("\n")[-1])
    # A temporary that a killed build left is a file `make install` copies: `check` lists it, so it fails until the next
    # build removes it
    stray = "lib/lean/Init/.Prelude.olean.a1b2c3d4.stamp-tmp"
    write(root, stray, b"olean, part of a write")
    r = run("check", root)
    case("control: check fails on a temporary a killed build left", r.returncode != 0 and stray in r.stdout,
         r.stdout.strip().split("\n")[0])
    os.remove(os.path.join(root, stray))

    # The tree of test.sh's admission rows: the same, with a `bin/lean` that runs (`RUNNABLE_LEAN`)
    r = build(tree("admit", runnable=True))
    case("build of the admission tree", r.returncode == 0, (r.stdout + r.stderr).strip().replace("\n", "; "))

    # Control of step 4: a toolchain module with no source fails the build, naming it
    root = tree("nosource")
    os.remove(os.path.join(root + "-src", "lake", "Lake", "Foo.lean"))
    r = build(root)
    case("control: a toolchain module without a source fails the build",
         r.returncode != 0 and "have no source" in r.stderr and "lib/lean/Lake/Foo.olean" in r.stderr, r.stderr.strip())
    # Without --sources no record is written, and the compile-written record left from before stamping no longer binds
    # its parts, so step 5 refuses it
    root = tree("nosources")
    r = run("build", root, "--githash", G1)
    case("control: a record left unread-back fails step 5",
         r.returncode != 0 and "missing from their .qcontrib" in r.stderr, r.stderr.strip())

    # Controls of `check`: one byte of a core `.qcontrib`, of a core `.olean` body, and the manifest's digest line
    for rel, how in (("lib/lean/Init/Prelude.qcontrib", "qcontrib"), ("lib/lean/Init/Prelude.olean", "olean"),
                     ("lib/lean/compiler-digest.manifest", "manifest")):
        root = tree(f"tamper-{how}")
        build(root)
        path = os.path.join(root, rel)
        with open(path, "rb") as f:
            data = bytearray(f.read())
        if how == "manifest":
            i = data.find(b"digest\t") + len(b"digest\t")
            data[i:i + 1] = b"0" if data[i:i + 1] != b"0" else b"1"
        else:
            data[-1] ^= 1
        with open(path, "wb") as f:
            f.write(data)
        r = run("check", root)
        case(f"control: check fails on a changed {how}", r.returncode != 0, r.stdout.strip().split("\n")[0])

    # An empty directory is no toolchain: UNKNOWN, not a digest
    empty = os.path.join(WORK, "empty")
    os.makedirs(empty, exist_ok=True)
    r = run("digest", empty, "--githash", G1)
    case("empty-tree-unknown", r.returncode != 0 and "UNKNOWN" in r.stderr, r.stderr.strip())

    # A library that `bin/lean` needs and that the loader would find nowhere, or that it names by a path, fails the
    # digest: the digest cannot tell whether the loader would take a file of the toolchain. Controls: `libc.so.6`, which
    # the system's loader finds (every tree above needs it), and a library in a search directory outside the toolchain
    outside = os.path.join(WORK, "outside-lib")
    write(outside, "libout.so", mkelf([], None, b"outside"))
    for name, needed, says in (("needs-nowhere", "libnowhere-digest-test.so.7", "the system's loader does not find either"),
                               ("needs-path", "/opt/lean-digest-test/libpath.so", "a path")):
        r = run("digest", tree(name, lean_needed=SPEC["lean_needed"] + [needed]), "--githash", G1)
        case(f"a needed library {needed} fails the digest", r.returncode != 0 and says in r.stderr, r.stderr.strip())
    r = run("digest", tree("needs-outside", lean_needed=SPEC["lean_needed"] + ["libout.so"],
                           lean_runpath=f"$ORIGIN/../lib/lean:{outside}"), "--githash", G1)
    case("control: a needed library in a search directory outside the toolchain", r.returncode == 0, r.stderr.strip())

    print(f"{failures} of the cases failed")
    return 1 if failures else 0


if __name__ == "__main__":
    sys.exit(main())
