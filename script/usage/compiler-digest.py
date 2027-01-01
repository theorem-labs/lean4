#!/usr/bin/env python3
"""The compiler identity of a built Lean toolchain (`compilerDigest`) and the toolchain build's order of steps.

`compilerDigest` is the SHA-256 of a canonical list of (path, SHA-256 of normalized bytes) over the toolchain's
compiler: `bin/lean`; every shared library `bin/lean` loads from inside the toolchain directory, as the dynamic loader
resolves them from the `DT_NEEDED`, `DT_RUNPATH` and `DT_RPATH` entries of `bin/lean` and of each library it loads;
and the outputs a compile loads of the core modules `Init`, `Std` and `Lean` (`.olean`, `.olean.server`,
`.olean.private`, `.ir`, `.ir.sig`). Normalization zeroes, in every file that starts with the `.olean` header, the
header's 40-byte stamp field (bytes 40 to 80), and in every binary (ELF, `ar` archive, Mach-O or PE), each occurrence
of the build's 40-hex githash and the 40 bytes after each occurrence of `STAMP_MARKER` (the stamp a binary carries for
the `.olean` header check, `lean_olean_stamp_record` in `src/library/toolchain_digest.cpp`), and the identifier the
linker derives from the bytes it wrote, githash included (an ELF file's GNU build-id note, a Mach-O file's
`LC_UUID`). So stamping the digest into the toolchain does not feed back into it, and a commit that changes no
compiler byte (a change to Lake only) keeps it.

`lib/lean/compiler-digest.manifest` lists every file of the toolchain (`bin/`, `lib/`, `include/` and `share/` as
`make install` copies them, less this manifest and the machine's own `lib/lean/compiler-digest.verified`), each with
its normalized SHA-256 if it is in the identity above, else `null`, and its exact SHA-256 as installed. A checker
recomputes the digest from the toolchain alone (`check`).

Usage:
  compiler-digest.py digest ROOT [--githash HEX]   print the digest computed from the files
  compiler-digest.py build ROOT --githash HEX [--run-lean] [--sources DIR ...] [--readback-lean PATH]
                                                   steps 2 to 5 of the toolchain build (below)
  compiler-digest.py check ROOT [--githash HEX]    recompute the digest and every exact SHA-256; exit 1 on a difference

The toolchain build's order, which has no cycle: (1) build the toolchain; (2) compute the digest over the normalized
bytes and write `lib/lean/compiler-digest`; (3) stamp its first 40 hex digits into every `.olean` header and every
binary's stamp, each file written anew and renamed over its name (`write_atomic`); (4) with `--sources`, write each
toolchain module's `reconstructed` `.qcontrib` (each `lib/lean/**.olean`, its source the first `DIR/<module path>.lean`
among the `--sources` directories): `lean --qcontrib-readback` reads the module's stamped parts and its source header
back into the record, whose output binding is the SHA-256 of each stamped part (the core libraries are compiled by the
previous stage's `lean`, which writes no record); a module with no source fails the build; (5) write the manifest over
the final tree, then check that the digest recomputed from the stamped tree is unchanged, that every stamp is the
digest's, that every `.qcontrib` holds the SHA-256 of each of its module's parts, and, with `--run-lean`, that
`lean --compiler-digest` prints the digest and `lean --verify-toolchain` passes.

`build` writes `compiler-digest.state` beside the tree (outside `bin/`, `lib/`, `include/` and `share/`, so in no
install): its inputs (`build_inputs`) once steps 2 to 5 passed. A `build` whose inputs are those skips the steps, so a
rebuild that changed nothing costs no recomputation. Only `build` reads the state: `check`, `lean --verify-toolchain` and
a build's admission of its toolchain recompute from the files.
"""

import argparse
import concurrent.futures
import functools
import hashlib
import mmap
import os
import platform
import re
import shutil
import struct
import subprocess
import sys
import sysconfig
import tempfile
import time

MANIFEST_HEADER = "lean-compiler-digest-manifest 1"
DIGEST_HEADER = "lean-compiler-digest 1"
DIGEST_FILE = "lib/lean/compiler-digest"
MANIFEST_FILE = "lib/lean/compiler-digest.manifest"
VERIFIED_FILE = "lib/lean/compiler-digest.verified"
# C3's slice manifest: the slices of the usage plan compiled into `bin/lean` (`lean --usage-slices`), in the manifest
SLICES_FILE = "lib/lean/usage-slices.json"
STAMP_MARKER = b"LEAN_OLEAN_STAMP_V1:"
STAMP_LEN = 40
OLEAN_MAGIC = b"olean"
OLEAN_STAMP_OFFSET = 40
OLEAN_HEADER_SIZE = 88
# `libexec`: the programs a bundled C compiler runs in turn (a `gcc`'s `cc1`, `collect2`, `lto1`), which Lake's native
# traces bind by these lines (`Lake.nativeCompileFile`)
TOP_DIRS = ("bin", "lib", "libexec", "include", "share")
# `install(DIRECTORY lib/ ... PATTERN ... EXCLUDE)` in src/CMakeLists.txt, which match a file's or directory's name: the
# records of the toolchain's own build, which the stamp (step 3) makes describe other bytes (Lake's `buildOnlyName` too)
LIB_EXCLUDED = re.compile(r"^(temp|.*\.(export|hash|trace|rsp|filelist|usage|reads\.json))$")
CORE_OUTPUT = re.compile(r"^lib/lean/(Init|Std|Lean)(/[^/]+)*\.(olean|olean\.server|olean\.private|ir|ir\.sig)$")
HEX40 = re.compile(r"^[0-9a-f]{40}$")
HEX64 = re.compile(r"^[0-9a-f]{64}$")
NOT_MANIFESTED = {MANIFEST_FILE, VERIFIED_FILE}
STATE_FILE = "compiler-digest.state"
STATE_HEADER = "lean-compiler-digest-state 1"
# `write_atomic`'s temporary files: `.NAME.XXXXXXXX.stamp-tmp` beside NAME (`mkstemp`'s random part)
TEMP_NAME = re.compile(r"^\..+\.[a-z0-9_]{8}\.stamp-tmp$")
# The mode a new file gets from `open` (the process's umask applied to 0o666), read once while one thread runs
UMASK = os.umask(0)
os.umask(UMASK)


class DigestError(Exception):
    pass


def lean_exe(root):
    for name in ("bin/lean", "bin/lean.exe"):
        if os.path.isfile(os.path.join(root, name)):
            return name
    raise DigestError(f"UNKNOWN: no bin/lean under {root}")


def lean_usage_slices(root):
    """What the toolchain's `bin/lean --usage-slices` prints: its slice registry (`Lean.ModuleUsage.usageSlicesJson`)."""
    lean = os.path.join(root, lean_exe(root))
    return subprocess.run([lean, "--usage-slices"], capture_output=True, text=True, check=True).stdout


def toolchain_files(root):
    """Every file of the toolchain as `make install` copies it, as sorted relative paths."""
    out = []
    seen_dirs = set()
    for top in TOP_DIRS:
        base = os.path.join(root, top)
        if not os.path.isdir(base):
            continue
        for d, dirs, files in os.walk(base, followlinks=True):
            real = os.path.realpath(d)
            if real in seen_dirs:
                dirs[:] = []
                continue
            seen_dirs.add(real)
            rel_dir = os.path.relpath(d, root).replace(os.sep, "/")
            if top == "lib":
                dirs[:] = [x for x in dirs if not LIB_EXCLUDED.match(x)]
            for f in files:
                if top == "lib" and LIB_EXCLUDED.match(f):
                    continue
                rel = f"{rel_dir}/{f}"
                if rel in NOT_MANIFESTED:
                    continue
                if any(c in rel for c in "\t\n\r\\"):
                    raise DigestError(f"a toolchain path holds a tab, newline or backslash: {rel!r}")
                if not os.path.isfile(os.path.join(root, rel)):
                    raise DigestError(f"not a regular file (a dangling link?): {rel}")
                out.append(rel)
    if not out:
        raise DigestError(f"UNKNOWN: no file under {', '.join(TOP_DIRS)} of {root}")
    return sorted(out, key=lambda p: p.encode())


def read_map(path):
    """The file's bytes, mapped (an empty file gives `b""`)."""
    with open(path, "rb") as f:
        if os.fstat(f.fileno()).st_size == 0:
            return b""
        return mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ)


def is_binary(data):
    head = bytes(data[:8])
    return (head[:4] == b"\x7fELF" or head == b"!<arch>\n" or head[:2] == b"MZ" or
            head[:4] in (b"\xfe\xed\xfa\xce", b"\xce\xfa\xed\xfe", b"\xfe\xed\xfa\xcf", b"\xcf\xfa\xed\xfe",
                         b"\xca\xfe\xba\xbe"))


def is_olean(data):
    return len(data) >= OLEAN_HEADER_SIZE and bytes(data[:5]) == OLEAN_MAGIC


def find_all(data, needle):
    out, i = [], data.find(needle)
    while i != -1:
        out.append(i)
        i = data.find(needle, i + 1)
    return out


def stamp_ranges(data):
    """The byte ranges that carry a stamp: an `.olean` header's field, and the 40 bytes after each marker of a binary."""
    if is_olean(data):
        return [(OLEAN_STAMP_OFFSET, OLEAN_STAMP_OFFSET + STAMP_LEN)]
    if is_binary(data):
        return [(i + len(STAMP_MARKER), i + len(STAMP_MARKER) + STAMP_LEN) for i in find_all(data, STAMP_MARKER)
                if i + len(STAMP_MARKER) + STAMP_LEN <= len(data)]
    return []


def build_id_ranges(data):
    """The byte ranges of the identifier a linker derives from the bytes it wrote: the descriptor of each GNU build-id
    note (`NT_GNU_BUILD_ID`) in an ELF file's `PT_NOTE` segments, and a thin Mach-O file's `LC_UUID`. On macOS also a thin
    Mach-O file's code signature (`LC_CODE_SIGNATURE`'s data): it covers the stamp, so it changes with it, and `sign_macho`
    makes its size and place the same before and after the stamp. The C++ copy (`toolchain_digest.cpp`) does the same."""
    head = bytes(data[:4])
    out = []
    try:
        if head == b"\x7fELF":
            wide, little = data[4] == 2, data[5] == 1
            e = "<" if little else ">"
            if wide:
                phoff, = struct.unpack_from(e + "Q", data, 0x20)
                phentsize, phnum = struct.unpack_from(e + "HH", data, 0x36)
            else:
                phoff, = struct.unpack_from(e + "I", data, 0x1C)
                phentsize, phnum = struct.unpack_from(e + "HH", data, 0x2A)
            for k in range(phnum):
                ph = phoff + k * phentsize
                ptype, = struct.unpack_from(e + "I", data, ph)
                if ptype != 4:  # PT_NOTE
                    continue
                if wide:
                    off, = struct.unpack_from(e + "Q", data, ph + 8)
                    size, = struct.unpack_from(e + "Q", data, ph + 32)
                else:
                    off, = struct.unpack_from(e + "I", data, ph + 4)
                    size, = struct.unpack_from(e + "I", data, ph + 16)
                pos, end = off, off + size
                while pos + 12 <= end:
                    namesz, descsz, ntype = struct.unpack_from(e + "III", data, pos)
                    name_at = pos + 12
                    desc_at = name_at + (namesz + 3) // 4 * 4
                    if ntype == 3 and bytes(data[name_at:name_at + namesz]) == b"GNU\0":
                        out.append((desc_at, desc_at + descsz))
                    pos = desc_at + (descsz + 3) // 4 * 4
        elif head in (b"\xcf\xfa\xed\xfe", b"\xce\xfa\xed\xfe"):
            ncmds, = struct.unpack_from("<I", data, 16)
            pos = 32 if head == b"\xcf\xfa\xed\xfe" else 28
            for _ in range(ncmds):
                cmd, cmdsize = struct.unpack_from("<II", data, pos)
                if cmd == 0x1B:  # LC_UUID
                    out.append((pos + 8, pos + 24))
                elif cmd == 0x1D and sys.platform == "darwin":  # LC_CODE_SIGNATURE
                    dataoff, datasize = struct.unpack_from("<II", data, pos + 8)
                    out.append((dataoff, dataoff + datasize))
                pos += cmdsize
    except (struct.error, IndexError):
        return []
    return out


def normalized_sha256(path, githash):
    data = read_map(path)
    zero = list(stamp_ranges(data)) + build_id_ranges(data)
    if githash and is_binary(data):
        zero += [(i, i + len(githash)) for i in find_all(data, githash.encode())]
    zero.sort()
    h = hashlib.sha256()
    pos = 0
    view = memoryview(data) if data else memoryview(b"")
    for start, end in zero:
        start = max(start, pos)
        if end <= start:
            continue
        h.update(view[pos:start])
        h.update(b"\0" * (end - start))
        pos = end
    h.update(view[pos:])
    view.release()
    if data:
        data.close()
    return h.hexdigest()


def exact_sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        while chunk := f.read(1 << 22):
            h.update(chunk)
    return h.hexdigest()


ELF_DT = {"NULL": 0, "NEEDED": 1, "STRTAB": 5, "RPATH": 15, "RUNPATH": 29}


def elf_dynamic(path):
    """The `DT_NEEDED` names, the `DT_RPATH` and `DT_RUNPATH` lists and the interpreter (`PT_INTERP`, or `None`) of an ELF
    object; `None` if it is no ELF."""
    data = read_map(path)
    try:
        if len(data) < 64 or bytes(data[:4]) != b"\x7fELF":
            return None
        cls, enc = data[4], data[5]
        if cls not in (1, 2) or enc not in (1, 2):
            raise DigestError(f"{path}: unknown ELF class or byte order")
        e = "<" if enc == 1 else ">"
        if cls == 2:
            phoff, = struct.unpack_from(e + "Q", data, 32)
            phentsize, phnum = struct.unpack_from(e + "HH", data, 54)
        else:
            phoff, = struct.unpack_from(e + "I", data, 28)
            phentsize, phnum = struct.unpack_from(e + "HH", data, 42)
        loads, dynamic, interp = [], None, None
        for i in range(phnum):
            o = phoff + i * phentsize
            if cls == 2:
                p_type, _, p_offset, p_vaddr, _, p_filesz = struct.unpack_from(e + "IIQQQQ", data, o)
            else:
                p_type, p_offset, p_vaddr, _, p_filesz = struct.unpack_from(e + "IIIII", data, o)
            if p_type == 1:
                loads.append((p_vaddr, p_offset, p_filesz))
            elif p_type == 2:
                dynamic = (p_offset, p_filesz)
            elif p_type == 3:
                interp = bytes(data[p_offset:p_offset + p_filesz]).split(b"\0")[0].decode()
        if dynamic is None:
            return [], [], [], interp
        entry = struct.Struct(e + ("qQ" if cls == 2 else "iI"))
        tags = []
        off, end = dynamic[0], dynamic[0] + dynamic[1]
        while off + entry.size <= end:
            tag, val = entry.unpack_from(data, off)
            if tag == ELF_DT["NULL"]:
                break
            tags.append((tag, val))
            off += entry.size
        strtab = next((v for t, v in tags if t == ELF_DT["STRTAB"]), None)
        if strtab is None:
            return [], [], [], interp
        base = next((o + (strtab - va) for va, o, sz in loads if va <= strtab < va + sz), None)
        if base is None:
            raise DigestError(f"{path}: DT_STRTAB outside every PT_LOAD segment")

        def string(at):
            s = base + at
            z = data.find(b"\0", s)
            return bytes(data[s:z]).decode()

        needed = [string(v) for t, v in tags if t == ELF_DT["NEEDED"]]
        rpath = [d for t, v in tags if t == ELF_DT["RPATH"] for d in string(v).split(":") if d]
        runpath = [d for t, v in tags if t == ELF_DT["RUNPATH"] for d in string(v).split(":") if d]
        return needed, rpath, runpath, interp
    finally:
        if data:
            data.close()


def within(root, path):
    r = os.path.realpath(root)
    return os.path.realpath(path).startswith(r + os.sep)


# The loader's default directories, where it looks after its cache, as glibc builds them on Linux, with the multiarch
# ones of Debian and Ubuntu (this Python's, and the usual name for this machine, which a Python of Nix may not know)
DEFAULT_LIB_DIRS = ["/lib", "/usr/lib", "/lib64", "/usr/lib64"] + [
    f"{p}/{m}" for m in dict.fromkeys([sysconfig.get_config_var("MULTIARCH"), f"{platform.machine()}-linux-gnu"]) if m
    for p in ("/lib", "/usr/lib")]


@functools.lru_cache(maxsize=None)
def ldconfig_names():
    """The library names in the loader's cache, as each `ldconfig -p` found lists them (the one on `PATH`, which may be
    another C library's, and the system's); none where no `ldconfig` runs."""
    names = set()
    for tool in dict.fromkeys(t for t in (shutil.which("ldconfig"), "/sbin/ldconfig", "/usr/sbin/ldconfig") if t):
        try:
            out = subprocess.run([tool, "-p"], capture_output=True, text=True, check=True).stdout
        except (OSError, subprocess.CalledProcessError):
            continue
        names |= {line.split()[0] for line in out.splitlines()[1:] if "=>" in line}
    return frozenset(names)


def found_by_system(name, interp):
    """Whether the loader finds the library `name` outside the `DT_RPATH` and `DT_RUNPATH` directories: in
    `LD_LIBRARY_PATH`, in its cache, in its default directories, or beside the program's interpreter `interp`, whose own
    default directory holds its C library (a loader outside `/lib`, as Nix installs one)."""
    dirs = [d for d in os.environ.get("LD_LIBRARY_PATH", "").split(":") if d] + DEFAULT_LIB_DIRS
    if interp:
        dirs.append(os.path.dirname(os.path.realpath(interp)))
    return any(os.path.isfile(os.path.join(d, name)) for d in dirs) or name in ldconfig_names()


def loaded_libraries(root, exe):
    """The shared libraries inside `root` that the loader resolves for `exe` (relative paths), in no order. A needed library
    named by a path, or found in none of its object's search directories and not by the system's loader, is an error:
    the digest cannot tell whether the loader would take a file of the toolchain."""
    found = set()
    queue = [(exe, [])]
    exe_interp = None
    while queue:
        rel, inherited_rpath = queue.pop()
        path = os.path.join(root, rel)
        dyn = elf_dynamic(path)
        if dyn is None:
            if rel == exe:
                return None
            raise DigestError(f"{rel}: bin/lean loads it, and it is no ELF object")
        needed, rpath, runpath, interp = dyn
        if rel == exe:
            exe_interp = interp
        origin = os.path.dirname(os.path.abspath(path))

        def expand(d):
            d = d.replace("${ORIGIN}", origin).replace("$ORIGIN", origin)
            return None if "$" in d else d

        if runpath:
            dirs, chain = runpath, []
        else:
            dirs, chain = rpath + inherited_rpath, rpath + inherited_rpath
        dirs = [x for x in map(expand, dirs) if x]
        for name in needed:
            if "/" in name:
                raise DigestError(f"{rel}: it needs the library {name!r}, a path, which the loader opens as it is; the "
                                  "digest resolves library names alone")
            member = False
            for d in dirs:
                cand = os.path.join(d, name)
                if os.path.isfile(cand) and within(root, cand):
                    lib = os.path.relpath(os.path.realpath(cand), os.path.realpath(root)).replace(os.sep, "/")
                    if lib not in found:
                        found.add(lib)
                        queue.append((lib, [x for x in map(expand, chain) if x]))
                    member = True
                    break
            if not member and not any(os.path.isfile(os.path.join(d, name)) for d in dirs) and \
                    not found_by_system(name, exe_interp):
                raise DigestError(f"{rel}: it needs the library {name}, which is in none of its search directories "
                                  f"({', '.join(dirs) or 'none'}) and which the system's loader does not find either")
    return found


def identity_members(root, files):
    exe = lean_exe(root)
    libs = loaded_libraries(root, exe)
    if libs is None:
        # A `bin/lean` that is no ELF object (macOS, Windows): every shared library of the toolchain but Lake's
        libs = {f for f in files if re.search(r"\.(so(\.[0-9.]+)?|dylib|dll)$", f) and "Lake" not in f.split("/")[-1]}
    missing = sorted(libs - set(files), key=str.encode)
    if missing:
        raise DigestError(f"bin/lean loads files that `make install` would not copy: {', '.join(missing)}")
    return {exe} | libs | {f for f in files if CORE_OUTPUT.match(f)}


def pool_map(fn, items):
    with concurrent.futures.ThreadPoolExecutor(max_workers=min(32, (os.cpu_count() or 4))) as ex:
        return list(ex.map(fn, items))


def compute_identity(root, files, githash):
    members = sorted(identity_members(root, files), key=str.encode)
    hashes = pool_map(lambda p: normalized_sha256(os.path.join(root, p), githash), members)
    return dict(zip(members, hashes))


def digest_of(identity):
    text = DIGEST_HEADER + "\n" + "".join(f"{p}\t{identity[p]}\n" for p in sorted(identity, key=str.encode))
    return hashlib.sha256(text.encode()).hexdigest()


def check_githash(githash):
    if githash and not HEX40.match(githash):
        raise DigestError(f"not a 40-hex githash: {githash!r}")


def write_atomic(path, data, like=None, finish=None):
    """Writes `data` to `path` as a new file, never in place: into a temporary file that `mkstemp` creates exclusively
    beside the name (`O_CREAT|O_EXCL`, a random name), which `finish` may change, then renames it over the name. So an
    inode that held the old bytes (a hard link that a cache or a running compile holds) keeps them, and a reader of the
    name sees the old file or the new one, never a partial write. The new file gets the mode and times of `like` if
    given, else the mode `open` gives a new file. A failed write removes the temporary; one that a killed run left is
    removed by the next `build` (`remove_temporaries`)."""
    d, name = os.path.split(path)
    fd, tmp = tempfile.mkstemp(dir=d or ".", prefix=f".{name}.", suffix=".stamp-tmp")
    try:
        with os.fdopen(fd, "wb") as f:
            f.write(data)
        if finish is not None:
            finish(tmp)
        if like is not None:
            os.chmod(tmp, like.st_mode & 0o7777)
            os.utime(tmp, ns=(like.st_atime_ns, like.st_mtime_ns))
        else:
            os.chmod(tmp, 0o666 & ~UMASK)
        os.replace(tmp, path)
    except BaseException:
        try:
            os.unlink(tmp)
        except OSError:
            pass
        raise


def remove_temporaries(root):
    """Removes the temporary files (`TEMP_NAME`) that a killed `build` left beside the toolchain's files (the directories
    `toolchain_files` walks) and beside its state file; the number removed."""
    found = [os.path.join(root, f) for f in os.listdir(root) if TEMP_NAME.match(f)]
    seen_dirs = set()
    for top in TOP_DIRS:
        for d, dirs, files in os.walk(os.path.join(root, top), followlinks=True):
            real = os.path.realpath(d)
            if real in seen_dirs:
                dirs[:] = []
                continue
            seen_dirs.add(real)
            if top == "lib":
                dirs[:] = [x for x in dirs if not LIB_EXCLUDED.match(x)]
            found += [os.path.join(d, f) for f in files if TEMP_NAME.match(f)]
    for p in found:
        os.unlink(p)
    return len(found)


MACHO_MAGICS = (b"\xcf\xfa\xed\xfe", b"\xce\xfa\xed\xfe", b"\xca\xfe\xba\xbe")


def codesign(name):
    """A `finish` for `write_atomic`: an ad-hoc signature with the identifier `name`, the file's final name. Without
    `--identifier`, codesign takes the temporary file's random name, so each build would sign differently."""
    return lambda tmp: subprocess.run(["codesign", "--force", "--sign", "-", "--identifier", name, tmp], check=True)


def sign_macho(path):
    """On macOS, signs a Mach-O file with `codesign` (`write_atomic`), so that its signature has the size and place that
    the signature after the stamp has: the linker's own signature can differ in both. Whether it is a Mach-O file."""
    data = read_map(path)
    try:
        if bytes(data[:4]) not in MACHO_MAGICS:
            return False
        new = bytes(data)
    finally:
        if data:
            data.close()
    write_atomic(path, new, like=os.stat(path), finish=codesign(os.path.basename(path)))
    return True


def stamp_file(path, stamp):
    """Writes `stamp` into every stamp range of the file, as a new file (`write_atomic`); whether it changed the file."""
    data = read_map(path)
    try:
        ranges = stamp_ranges(data)
        if not ranges or all(bytes(data[a:b]) == stamp for a, b in ranges):
            return False
        new = bytearray(data)
    finally:
        if data:
            data.close()
    for a, b in ranges:
        new[a:b] = stamp
    finish = None
    if sys.platform == "darwin" and bytes(new[:4]) in MACHO_MAGICS:
        # A Mach-O binary's signature covers its bytes; arm64 macOS refuses to run one whose signature no longer holds
        finish = codesign(os.path.basename(path))
    write_atomic(path, bytes(new), like=os.stat(path), finish=finish)
    return True


def wrong_stamps(root, files, stamp):
    def wrong(p):
        data = read_map(os.path.join(root, p))
        try:
            return p if any(bytes(data[a:b]) != stamp for a, b in stamp_ranges(data)) else None
        finally:
            if data:
                data.close()
    return [p for p in pool_map(wrong, files) if p]


def read_manifest(root):
    path = os.path.join(root, MANIFEST_FILE)
    with open(path, encoding="utf-8") as f:
        lines = f.read().split("\n")
    if not lines or lines[0] != MANIFEST_HEADER:
        raise DigestError(f"{MANIFEST_FILE}: not a manifest of format 1 (first line {lines[0]!r})")
    if lines[-1] != "":
        raise DigestError(f"{MANIFEST_FILE}: does not end in a newline")
    meta, entries = {}, {}
    for line in lines[1:-1]:
        parts = line.split("\t")
        if len(parts) == 2 and parts[0] in ("githash", "digest"):
            meta[parts[0]] = parts[1]
        elif len(parts) == 3 and parts[2] not in entries and HEX64.match(parts[1]) and (
                parts[0] == "null" or HEX64.match(parts[0])):
            entries[parts[2]] = (None if parts[0] == "null" else parts[0], parts[1])
        else:
            raise DigestError(f"{MANIFEST_FILE}: malformed line {line!r}")
    if "githash" not in meta or "digest" not in meta or not HEX64.match(meta["digest"]):
        raise DigestError(f"{MANIFEST_FILE}: no githash or digest line")
    return meta, entries


def write_manifest(root, files, identity, githash, digest):
    exact = pool_map(lambda p: exact_sha256(os.path.join(root, p)), files)
    lines = [MANIFEST_HEADER, f"githash\t{githash or '-'}", f"digest\t{digest}"]
    lines += [f"{identity.get(p, 'null')}\t{h}\t{p}" for p, h in zip(files, exact)]
    write_atomic(os.path.join(root, MANIFEST_FILE), ("\n".join(lines) + "\n").encode())


PART_EXTS = (".olean", ".olean.server", ".olean.private", ".ir.sig", ".ir")


def contrib_parts(files):
    """Each `.qcontrib` of the toolchain with the parts of its module that the toolchain holds."""
    have = set(files)
    out = {}
    for c in files:
        if c.endswith(".qcontrib"):
            base = c[:-len(".qcontrib")]
            out[c] = [base + e for e in PART_EXTS if base + e in have]
    return out


def part_hashes(root, contribs):
    parts = sorted({p for ps in contribs.values() for p in ps}, key=str.encode)
    return dict(zip(parts, pool_map(lambda p: bytes.fromhex(exact_sha256(os.path.join(root, p))), parts)))


def readback(root, sources, lean):
    """Step 4: `lean --qcontrib-readback` over every toolchain module (`lib/lean/**.olean`) with its source; the number of
    modules read back."""
    lines, missing = [], []
    for f in toolchain_files(root):
        if not (f.startswith("lib/lean/") and f.endswith(".olean")):
            continue
        rel = f[len("lib/lean/"):-len(".olean")]
        src = next((s for s in (os.path.join(d, rel + ".lean") for d in sources) if os.path.isfile(s)), None)
        if src is None:
            missing.append(f)
        else:
            lines.append(f"{rel.replace('/', '.')}\t{os.path.abspath(src)}\t{os.path.join(os.path.abspath(root), f[:-len('.olean')])}\n")
    if missing:
        raise DigestError(f"{len(missing)} toolchain modules have no source under {sources}, first {missing[0]}")
    if not lines:
        raise DigestError(f"UNKNOWN: no toolchain module (lib/lean/**.olean) under {root} to read back")
    with tempfile.NamedTemporaryFile("w", suffix=".readback", delete=False) as f:
        f.writelines(lines)
        listing = f.name
    try:
        subprocess.run([lean, f"--qcontrib-readback={listing}"], check=True)
    finally:
        os.unlink(listing)
    return len(lines)


def unbound(root, contribs):
    """The (`.qcontrib`, part) pairs whose record does not hold the part's SHA-256."""
    hashes = part_hashes(root, contribs)
    out = []
    for c, parts in contribs.items():
        with open(os.path.join(root, c), "rb") as f:
            data = f.read()
        out += [(c, p) for p in parts if hashes[p] not in data]
    return out


def cmd_digest(args):
    githash = args.githash
    if githash is None:
        githash, _ = manifest_githash(args.root)
    check_githash(githash)
    files = toolchain_files(args.root)
    print(digest_of(compute_identity(args.root, files, githash)))
    return 0


def manifest_githash(root):
    meta, entries = read_manifest(root)
    g = meta["githash"]
    return ("" if g == "-" else g), (meta, entries)


def build_inputs(root, args):
    """What steps 2 to 5 read, as text compared whole with the last passing build's: this script's bytes, the arguments,
    and the stamp (device, inode, size, modification and status-change times in nanoseconds) of every toolchain file but
    the `.verified` file, which admission writes, of the `--readback-lean` program, and of the source the readback takes
    for each toolchain module with every place it looks before it (`readback`)."""
    # No isRacy guard. Each write of this build comes before the stamps that end it (each a new inode, `write_atomic`), so
    # for those writes the stamps hold the bytes that step 5 read. A write by another process does not: one after step
    # 5's rehash and before those stamps, or one in place in the same timestamp tick as those stamps that keeps the size,
    # leaves stamps that match bytes that no step read, and the next build skips steps 2 to 5. No other process may write
    # the toolchain while a build runs.
    def stamp(path):
        try:
            st = os.stat(path)
        except OSError:
            return "absent"
        return f"{st.st_dev}\t{st.st_ino}\t{st.st_size}\t{st.st_mtime_ns}\t{st.st_ctime_ns}"
    lines = [STATE_HEADER, f"script\t{exact_sha256(os.path.abspath(__file__))}",
             "args\t" + "\t".join(str(a) for a in [args.githash, args.run_lean, args.readback_lean, *args.sources])]
    if args.readback_lean:
        lines.append(f"readback-lean\t{stamp(args.readback_lean)}")
    files = toolchain_files(root)
    lines += [f"file\t{f}\t{stamp(os.path.join(root, f))}" for f in files if f != VERIFIED_FILE]
    for f in files:
        if f.startswith("lib/lean/") and f.endswith(".olean"):
            rel = f[len("lib/lean/"):-len(".olean")]
            for d in args.sources:
                s = os.path.join(d, rel + ".lean")
                if os.path.isfile(s):
                    lines.append(f"source\t{s}\t{stamp(s)}")
                    break
                lines.append(f"source\t{s}\tabsent")
    return "\n".join(lines) + "\n"


def cmd_build(args):
    root, githash = args.root, args.githash
    check_githash(githash)
    start = time.monotonic()
    state = os.path.join(root, STATE_FILE)
    removed = remove_temporaries(root)
    if removed:
        print(f"removed {removed} temporary files that an interrupted build left")
    inputs = build_inputs(root, args)
    try:
        with open(state, encoding="utf-8") as f:
            unchanged = f.read() == inputs
    except OSError:
        unchanged = False
    if unchanged:
        print(f"compilerDigest: no input changed since the last build ({inputs.count(chr(10)) - 1} stamps): steps 2 to 5 "
              f"skipped in {time.monotonic() - start:.2f} s")
        return 0
    if os.path.exists(state):
        os.remove(state)
    # (2) on macOS, every Mach-O file signed first with the identifier that the stamp's signature uses (`sign_macho`)
    if sys.platform == "darwin":
        signed = sum(pool_map(lambda p: sign_macho(os.path.join(root, p)), toolchain_files(root)))
        print(f"signed {signed} Mach-O files")
    files = [f for f in toolchain_files(root) if f != DIGEST_FILE]
    identity = compute_identity(root, files, githash)
    digest = digest_of(identity)
    write_atomic(os.path.join(root, DIGEST_FILE), (digest + "\n").encode())
    print(f"compilerDigest {digest} over {len(identity)} files")
    # (3)
    stamp = digest[:STAMP_LEN].encode()
    files = toolchain_files(root)
    changed = sum(pool_map(lambda p: stamp_file(os.path.join(root, p), stamp), files))
    print(f"stamped {changed} files")
    # (4)
    if args.sources:
        lean = args.readback_lean or os.path.join(root, lean_exe(root))
        print(f"read back {readback(root, args.sources, lean)} toolchain modules' .qcontrib records")
    else:
        print("no --sources: no toolchain module's .qcontrib is written, so nothing that imports one can be kept")
    # (4b) the slice registry (C3's slice manifest): what `bin/lean --usage-slices` prints, listed by the manifest
    if args.run_lean:
        slices = lean_usage_slices(root)
        write_atomic(os.path.join(root, SLICES_FILE), slices.encode())
        print(f"usage slices {slices.strip()} written to {SLICES_FILE}")
    else:
        print(f"no --run-lean: {SLICES_FILE} is not written, so `check` refuses to publish this toolchain")
    contribs = contrib_parts(toolchain_files(root))
    # (5)
    files = toolchain_files(root)
    after = compute_identity(root, files, githash)
    if after != identity:
        diff = sorted(set(after.items()) ^ set(identity.items()), key=lambda x: x[0].encode())
        raise DigestError(f"the digest moved when the tree was stamped; first difference: {diff[0][0]}")
    write_manifest(root, files, identity, githash, digest)
    wrong = wrong_stamps(root, files, stamp)
    if wrong:
        raise DigestError(f"{len(wrong)} files carry another stamp, first {wrong[0]}")
    missing = unbound(root, contribs)
    if missing:
        raise DigestError(f"{len(missing)} parts' SHA-256 missing from their .qcontrib, first {missing[0]}")
    if args.run_lean:
        lean = os.path.join(root, lean_exe(root))
        printed = subprocess.run([lean, "--compiler-digest"], capture_output=True, text=True, check=True).stdout
        if printed != digest + "\n":
            raise DigestError(f"lean --compiler-digest printed {printed!r}, not {digest}")
        subprocess.run([lean, "--verify-toolchain"], check=True)
    print(f"manifest of {len(files) + 1} files written; checks passed")
    write_atomic(state, build_inputs(root, args).encode())
    print(f"steps 2 to 5 in {time.monotonic() - start:.2f} s")
    return 0


def cmd_check(args):
    root = args.root
    githash, (meta, entries) = manifest_githash(root)
    if args.githash is not None:
        githash = args.githash
    check_githash(githash)
    problems = []
    with open(os.path.join(root, DIGEST_FILE), encoding="utf-8") as f:
        published = f.read()
    if not HEX64.match(published.rstrip("\n")) or not published.endswith("\n") or published.count("\n") != 1:
        problems.append(f"{DIGEST_FILE} does not hold one 64-hex line")
    published = published.strip()
    files = toolchain_files(root)
    identity = compute_identity(root, files, githash)
    digest = digest_of(identity)
    if digest != published:
        problems.append(f"recomputed digest {digest} differs from {DIGEST_FILE} {published}")
    if meta["digest"] != published:
        problems.append(f"manifest digest {meta['digest']} differs from {DIGEST_FILE} {published}")
    listed_identity = {p: n for p, (n, _) in entries.items() if n is not None}
    if listed_identity != identity:
        problems.append("the manifest's identity projection differs from the one recomputed from the files")
    if digest_of(listed_identity) != meta["digest"]:
        problems.append("the manifest's identity projection does not give its digest")
    if set(entries) != set(files):
        extra = sorted(set(files) - set(entries), key=str.encode)
        gone = sorted(set(entries) - set(files), key=str.encode)
        problems.append(f"files not in the manifest: {extra[:5]}; listed and missing: {gone[:5]}")
    common = [p for p in files if p in entries]
    exact = pool_map(lambda p: exact_sha256(os.path.join(root, p)), common)
    differ = [p for p, h in zip(common, exact) if entries[p][1] != h]
    if differ:
        problems.append(f"{len(differ)} files differ from the manifest's exact SHA-256, first {differ[0]}")
    wrong = wrong_stamps(root, files, published[:STAMP_LEN].encode())
    if wrong:
        problems.append(f"{len(wrong)} files carry another stamp, first {wrong[0]}")
    missing = unbound(root, contrib_parts(files))
    if missing:
        problems.append(f"{len(missing)} parts' SHA-256 missing from their .qcontrib, first {missing[0]}")
    # publishing (`check --run-lean`): the slice file must be what the binary registers; without `--run-lean` (a
    # toolchain whose `bin/lean` cannot run here) the file must still exist, its bytes checked against the manifest above
    slices_path = os.path.join(root, SLICES_FILE)
    if not os.path.isfile(slices_path):
        problems.append(f"{SLICES_FILE} is missing")
    elif args.run_lean:
        try:
            printed = lean_usage_slices(root)
        except (OSError, subprocess.CalledProcessError, DigestError) as e:
            problems.append(f"UNKNOWN: bin/lean --usage-slices did not run: {e}")
        else:
            with open(slices_path, encoding="utf-8") as f:
                held = f.read()
            if held != printed:
                problems.append(f"{SLICES_FILE} holds {held.strip()}, but bin/lean --usage-slices prints {printed.strip()}")
    else:
        print(f"no --run-lean: {SLICES_FILE} is not compared with bin/lean --usage-slices")
    for p in problems:
        print(f"check failed: {p}")
    print(f"checked {len(files)} files, {len(identity)} in the identity: digest {digest}")
    return 1 if problems else 0


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("digest")
    p.add_argument("root")
    p.add_argument("--githash")
    p = sub.add_parser("build")
    p.add_argument("root")
    p.add_argument("--githash", required=True)
    p.add_argument("--run-lean", action="store_true")
    p.add_argument("--sources", action="append", default=[], metavar="DIR",
                   help="a directory of toolchain module sources (repeat in search order); enables step 4")
    p.add_argument("--readback-lean", metavar="PATH", help="the `lean` that reads records back (default ROOT/bin/lean)")
    p = sub.add_parser("check")
    p.add_argument("root")
    p.add_argument("--githash")
    p.add_argument("--run-lean", action="store_true",
                   help="also run ROOT/bin/lean: its --usage-slices must equal lib/lean/usage-slices.json (publishing)")
    args = ap.parse_args()
    try:
        return {"digest": cmd_digest, "build": cmd_build, "check": cmd_check}[args.cmd](args)
    except (DigestError, OSError, subprocess.CalledProcessError) as e:
        print(f"compiler-digest: {e}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
