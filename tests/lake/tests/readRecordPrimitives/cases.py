#!/usr/bin/env python3
"""Each runtime primitive that observes the file system or the machine's state records its observation in the read
record (`lean --reads=file`, `Lean.ReadRecord`) under an operation Lake classes (LINUX-2693, blocking findings 8 and 9,
the architect's item 2, and the smaller findings on `dlopen` and on listings).

Each case compiles a file `P.lean` whose `#eval` calls one primitive, in a directory of its own, with every observation
written (`LEAN_READ_RECORD_FULL=1`), and checks the record for the entry the primitive must make (`want`). Its control
compiles the same file with the call left out, in a directory set up the same way, and checks that the same test finds
no such entry there: the test sees the primitive's entry, not one the compile makes anyway. A case is
  OK        the entry is in the record, and not in the control's
  MISSING   the record lacks the entry (the primitive records nothing, or something weaker)
  CONTROL   the control's record holds such an entry too, so the test shows nothing
  INVALID   a compile failed or wrote no record
The cases:
  write-existing     `IO.FS.writeFile` over a file that exists: a `create` that allocated nothing, of that file
  append-existing    `IO.FS.Handle.mk .append` of a file that exists: the same
  write-existing-dir `IO.FS.writeFile` at a name a directory holds: the failed `create` records the directory
  chmod              `IO.setAccessRights` of a file: a `chmod` of it
  chmod-missing      the same of a name that does not exist: a `chmod` that found nothing
  chdir              `IO.Process.setCurrentDir` into a directory and back: a `chdir` of it
  uv-chdir           the same with `Std.Internal.UV.System.chdir`
  save-existing      `Lean.saveModuleData` over a file that exists: a `create` of it that allocated nothing, and no
                     entry of its temporary file, whose name holds the process's id
  save-new           `Lean.saveModuleData` at a new name: a `create` of it that allocated the file, and no entry of
                     its temporary file
  system-<query>     each of libuv's queries of the machine's state (`Std.Internal.UV.System`, `Std.Net`, DNS): a
                     `system` entry that names the query
  tcp-<op>, udp-<op> each operation on a TCP or UDP socket (`Std.Internal.UV.TCP.Socket`, `UDP.Socket`): a `tcp` or
                     `udp` entry that names the function, whether or not the operation succeeds
  apppath, exepath   `IO.appPath` and `Std.Internal.UV.System.exePath`: an `exists` of the program, `bin/lean`
  digest-stamped     `Lean.ModuleUsage.fileDigestStamped`, which returns the file's stamp: a `stamp` of the file
  sha256-stamped     `Lean.ModuleUsage.fileSha256Stamped`: the same
  read-stamped       `Lean.ModuleUsage.readFileStamped`: the same
  region-accepted, region-refused   `Lean.ModuleUsage.readRegionChecked`, which tells whether the file it opened has the
                     stamp it was given (here from `stamp.txt`, written before the compile): a `stamp` and an `mmap` of
                     the file, whichever it answers
  region-read        `Lean.CompactedRegion.read`, which gives no stamp and takes none: an `mmap` and no `stamp`
  region-missing     `readRegionChecked` of a name that does not exist: an `mmap` that found nothing, and no `stamp`
  try-lock           `IO.FS.Handle.tryLock` on a handle read from: its `open` holds no digest of one content (`varied`)
  dlopen-bare        `Lean.loadDynlib` of a bare name, which the loader looks up on its own search path, not in the
                     working directory, where a file of that name lies: a `dlopen` of the name as given, with no
                     object, and none of the working directory's file
  listed-twice       two listings of one directory, with a file made in it between them: the `readdir` entry's state
                     is `varied`, not the first listing
"""
import json, os, shutil, subprocess, sys, tempfile
from pathlib import Path

ROOT = Path(tempfile.mkdtemp(prefix="work-", dir=Path.cwd()))
ENV = os.environ.copy() | {"LEAN_READ_RECORD_FULL": "1"}
for k in ("LEAN_READ_RECORD_PLANT", "LEAN_TEST_HOLD_AFTER"):
    ENV.pop(k, None)
PREFIX = os.path.realpath(subprocess.run(["lean", "--print-prefix"], stdout=subprocess.PIPE, text=True,
                                         check=True).stdout.strip())
# The program's own file, as `/proc/self/exe` names it
LEAN = os.path.realpath(os.path.join(PREFIX, "bin", "lean"))


def entries(rec, op, spelling=None, **conds):
    """The entries of operation `op` (whose spelling is `spelling`, if given) that meet `conds`: `created`, `dev`
    (whether it has one), `state` (a prefix of it), `read`."""
    out = []
    for e in rec:
        if e[1] != op or (spelling is not None and e[0] != spelling):
            continue
        if "created" in conds and e[6] != conds["created"]:
            continue
        if "dev" in conds and (e[4] != "") != conds["dev"]:
            continue
        if "state" in conds and not e[3].startswith(conds["state"]):
            continue
        if "read" in conds and e[7] != conds["read"]:
            continue
        out.append(e)
    return out


def at(d, name):
    return os.path.join(os.path.realpath(d), name)


def file(name, text="x\n"):
    return lambda d: (d / name).write_text(text)


def folder(*names):
    def setup(d):
        for n in names:
            (d / n).mkdir(parents=True, exist_ok=True)
    return setup


def region(moved=False):
    """Writes the region `r.region` and its stamp in `stamp.txt`, one field a line; `moved` then moves its modification
    time, so that it no longer has that stamp."""
    def setup(d):
        (d / "region.lean").write_text(REGION)
        subprocess.run(["lean", "--run", "region.lean", "r.region"], cwd=d, check=True)
        st = os.stat(d / "r.region")
        fields = [st.st_dev, st.st_ino, st.st_size, *divmod(st.st_mtime_ns, 10**9), *divmod(st.st_ctime_ns, 10**9),
                  st.st_mode & 0o170000]
        (d / "stamp.txt").write_text("".join(f"{f}\n" for f in fields))
        if moved:
            os.utime(d / "r.region", (1000000000, 1000000000))
    return setup


REGION = '''import Lean.CompactedRegion
/-! `region.lean PATH`: a compacted region that holds one string. -/
unsafe def main (args : List String) : IO UInt32 := do
  discard <| Lean.CompactedRegion.save args.head! `readRecordRegion "a region" #[] none
  return 0
'''
CHECKED = ('let f := ((← IO.FS.lines "stamp.txt").map (·.toNat!.toUInt64))\n'
           '  let v ← try\n'
           '      let (s, _) ← unsafe (Lean.ModuleUsage.readRegionChecked (α := String) "{name}" #[]\n'
           '        {{dev := f[0]!, ino := f[1]!, size := f[2]!, mtimeSec := f[3]!, mtimeNsec := f[4]!, ctimeSec := f[5]!,\n'
           '          ctimeNsec := f[6]!, kind := f[7]!}} : IO (String × Lean.CompactedRegion))\n'
           '      pure s!"accepted {{s}}"\n'
           '    catch _ => pure "refused"\n'
           '  unless v == "{want}" do throw <| IO.userError s!"the reader {{v}} the file"')
TC = 'let tc := (← IO.appPath).parent.get!.parent.get!\n  '
SAVE = (TC + 'let (m, _) ← Lean.readModuleData (tc / "lib" / "lean" / "Init" / "Prelude.olean")\n'
        '  Lean.saveModuleData "s.olean" `T.snap m')

# (name, imports, the call, setup, want: (record, directory) → bool)
CASES = [
    ("write-existing", "", 'IO.FS.writeFile "w.txt" "new"', file("w.txt", "old\n"),
     lambda r, d: entries(r, "create", at(d, "w.txt"), created="0", dev=True, state="file:")),
    ("append-existing", "", 'let h ← IO.FS.Handle.mk "w.txt" .append\n  h.putStr "more"\n  h.flush',
     file("w.txt", "old\n"),
     lambda r, d: entries(r, "create", at(d, "w.txt"), created="0", dev=True, state="file:")),
    ("write-existing-dir", "", 'try IO.FS.writeFile "wd" "x" catch _ => pure ()', folder("wd"),
     lambda r, d: entries(r, "create", at(d, "wd"), created="0", dev=True, state="dir:")),
    ("chmod", "", 'IO.setAccessRights "c.txt" {user := {read := true, write := true}}', file("c.txt"),
     lambda r, d: entries(r, "chmod", at(d, "c.txt"), dev=True, state="file:")),
    ("chmod-missing", "", 'try IO.setAccessRights "none.txt" {user := {read := true}} catch _ => pure ()', None,
     lambda r, d: entries(r, "chmod", at(d, "none.txt"), dev=False, state="absent")),
    ("chdir", "", 'IO.Process.setCurrentDir "dd"\n  IO.Process.setCurrentDir ".."', folder("dd"),
     lambda r, d: entries(r, "chdir", at(d, "dd"), dev=True, state="dir:")),
    ("uv-chdir", "import Std.Internal.UV.System",
     'Std.Internal.UV.System.chdir "dd"\n  Std.Internal.UV.System.chdir ".."', folder("dd"),
     lambda r, d: entries(r, "chdir", at(d, "dd"), dev=True, state="dir:")),
    ("save-existing", "import Lean.Environment", SAVE, file("s.olean", "old\n"),
     lambda r, d: entries(r, "create", at(d, "s.olean"), created="0", dev=True) and
     not [e for e in r if e[0].startswith(at(d, "s.olean.tmp."))]),
    ("save-new", "import Lean.Environment", SAVE, None,
     lambda r, d: entries(r, "create", at(d, "s.olean"), created="1", dev=True) and
     not [e for e in r if e[0].startswith(at(d, "s.olean.tmp."))]),
    ("apppath", "", 'discard <| IO.appPath', None,
     lambda r, d: entries(r, "exists", LEAN, dev=True, state="file:")),
    ("exepath", "import Std.Internal.UV.System", 'discard <| Std.Internal.UV.System.exePath', None,
     lambda r, d: entries(r, "exists", LEAN, dev=True, state="file:")),
    ("digest-stamped", "import Lean.Util.ModuleUsage.Basic",
     'discard <| Lean.ModuleUsage.fileDigestStamped "f.txt"', file("f.txt"),
     lambda r, d: entries(r, "stamp", at(d, "f.txt"), dev=True, state="file:")),
    ("sha256-stamped", "import Lean.Util.ModuleUsage.Basic",
     'discard <| Lean.ModuleUsage.fileSha256Stamped "f.txt"', file("f.txt"),
     lambda r, d: entries(r, "stamp", at(d, "f.txt"), dev=True, state="file:")),
    ("read-stamped", "import Lean.Util.ModuleUsage.Basic",
     'discard <| Lean.ModuleUsage.readFileStamped "f.txt"', file("f.txt"),
     lambda r, d: entries(r, "stamp", at(d, "f.txt"), dev=True, state="file:")),
    ("region-accepted", "import Lean.Util.ModuleUsage.Basic", CHECKED.format(name="r.region", want="accepted a region"),
     region(),
     lambda r, d: entries(r, "stamp", at(d, "r.region"), dev=True, state="file:") and
     entries(r, "mmap", at(d, "r.region"), dev=True, state="file:")),
    ("region-refused", "import Lean.Util.ModuleUsage.Basic", CHECKED.format(name="r.region", want="refused"),
     region(moved=True),
     lambda r, d: entries(r, "stamp", at(d, "r.region"), dev=True, state="file:") and
     entries(r, "mmap", at(d, "r.region"), dev=True, state="file:")),
    ("region-read", "import Lean.CompactedRegion",
     'discard <| unsafe (Lean.CompactedRegion.read (α := String) "r.region" #[] : IO (String × Lean.CompactedRegion))',
     region(),
     lambda r, d: entries(r, "mmap", at(d, "r.region"), dev=True, state="file:") and
     not entries(r, "stamp", at(d, "r.region"))),
    ("region-missing", "import Lean.Util.ModuleUsage.Basic", CHECKED.format(name="none.region", want="refused"),
     region(),
     lambda r, d: entries(r, "mmap", at(d, "none.region"), dev=False, state="absent") and
     not entries(r, "stamp", at(d, "none.region"))),
    ("try-lock", "", 'let h ← IO.FS.Handle.mk "f.txt" .read\n  discard <| h.tryLock\n  discard <| h.readToEnd',
     file("f.txt"),
     lambda r, d: entries(r, "open", at(d, "f.txt"), dev=True, read="varied")),
    ("dlopen-bare", "import Lean.LoadDynlib", 'try Lean.loadDynlib "libbare.so" catch _ => pure ()',
     file("libbare.so", "not a library\n"),
     lambda r, d: entries(r, "dlopen", "libbare.so", dev=False) and not entries(r, "dlopen", at(d, "libbare.so"))),
    ("listed-twice", "",
     'discard <| System.FilePath.readDir "ld"\n  IO.FS.writeFile "ld/b" "x"\n  discard <| System.FilePath.readDir "ld"',
     lambda d: (folder("ld")(d), (d / "ld/a").write_text("a")),
     lambda r, d: entries(r, "readdir", at(d, "ld"), dev=True, state="varied")),
]
# libuv's queries of the machine's state, each a `system` entry named by the query
SYSTEM = [
    ("Std.Internal.UV.System.cpuInfo", "import Std.Internal.UV.System", "Std.Internal.UV.System.cpuInfo"),
    ("Std.Internal.UV.System.uptime", "import Std.Internal.UV.System", "Std.Internal.UV.System.uptime"),
    ("Std.Internal.UV.System.freeMemory", "import Std.Internal.UV.System", "Std.Internal.UV.System.freeMemory"),
    ("Std.Internal.UV.System.totalMemory", "import Std.Internal.UV.System", "Std.Internal.UV.System.totalMemory"),
    ("Std.Internal.UV.System.constrainedMemory", "import Std.Internal.UV.System",
     "Std.Internal.UV.System.constrainedMemory"),
    ("Std.Internal.UV.System.availableMemory", "import Std.Internal.UV.System",
     "Std.Internal.UV.System.availableMemory"),
    ("Std.Internal.UV.System.osHomedir", "import Std.Internal.UV.System", "Std.Internal.UV.System.osHomedir"),
    ("Std.Internal.UV.System.osGetPasswd", "import Std.Internal.UV.System", "Std.Internal.UV.System.osGetPasswd"),
    ("Std.Internal.UV.System.osGetGroup", "import Std.Internal.UV.System", "Std.Internal.UV.System.osGetGroup 0"),
    ("Std.Internal.UV.System.osGetHostname", "import Std.Internal.UV.System",
     "Std.Internal.UV.System.osGetHostname"),
    ("Std.Internal.UV.System.osUname", "import Std.Internal.UV.System", "Std.Internal.UV.System.osUname"),
    ("Std.Internal.UV.System.osGetPriority", "import Std.Internal.UV.System",
     "Std.Internal.UV.System.osGetPriority 0"),
    # Sets the process's priority to the one it has, so that the compile runs on as it was
    ("Std.Internal.UV.System.osSetPriority", "import Std.Internal.UV.System",
     "Std.Internal.UV.System.osSetPriority 0 (← Std.Internal.UV.System.osGetPriority 0)"),
    ("Std.Net.interfaceAddresses", "import Std.Net.Addr", "Std.Net.interfaceAddresses"),
    ("Std.Internal.UV.DNS.getAddrInfo", "import Std.Internal.UV.DNS",
     'Std.Internal.UV.DNS.getAddrInfo "localhost" "" 0'),
    ("Std.Internal.UV.DNS.getNameInfo", "import Std.Internal.UV.DNS",
     "Std.Internal.UV.DNS.getNameInfo (.v4 {addr := Std.Net.IPv4Addr.ofParts 127 0 0 1, port := 0})"),
]
for query, imp, call in SYSTEM:
    CASES.append((f"system-{query.rsplit('.', 1)[1]}", imp, f'try discard <| {call} catch _ => pure ()', None,
                  (lambda q: lambda r, d: entries(r, "system", q, dev=False))(query)))
# Operations on sockets, each a `tcp` or `udp` entry named by the function; a fresh socket each, so that most fail
ADDR = "(.v4 {addr := Std.Net.IPv4Addr.ofParts 127 0 0 1, port := 0})"
TCP, UDP = "(← Std.Internal.UV.TCP.Socket.new)", "(← Std.Internal.UV.UDP.Socket.new)"
NET = [
    ("tcp", "connect", f"{TCP}.connect {ADDR}"),
    ("tcp", "send", f"{TCP}.send #[ByteArray.empty]"),
    ("tcp", "recv?", f"{TCP}.recv? 1"),
    ("tcp", "waitReadable", f"{TCP}.waitReadable"),
    ("tcp", "bind", f"{TCP}.bind {ADDR}"),
    ("tcp", "listen", f"{TCP}.listen 1"),
    ("tcp", "accept", f"{TCP}.accept"),
    ("tcp", "tryAccept", f"{TCP}.tryAccept"),
    ("tcp", "waitAcceptable", f"{TCP}.waitAcceptable"),
    ("udp", "bind", f"{UDP}.bind {ADDR}"),
    ("udp", "connect", f"{UDP}.connect {ADDR}"),
    ("udp", "send", f"{UDP}.send #[ByteArray.empty] (some {ADDR})"),
    ("udp", "recv", f"{UDP}.recv 1"),
    ("udp", "waitReadable", f"{UDP}.waitReadable"),
]
for op, fn, call in NET:
    CASES.append((f"{op}-{fn.rstrip('?')}", f"import Std.Internal.UV.{op.upper()}",
                  f'try discard <| {call} catch _ => pure ()', None,
                  (lambda o, q: lambda r, d: entries(r, o, q, dev=False, state="call"))(
                      op, f"Std.Internal.UV.{op.upper()}.Socket.{fn}")))


def record(d, imports, call):
    """The entries of the record of `P.lean` in `d` (which calls `call`, or nothing), or `None`."""
    body = f"  {call}\n" if call else "  pure ()\n"
    (d / "P.lean").write_text(f"{imports}\n#eval show IO Unit from do\n{body}")
    out = d / "reads.json"
    out.unlink(missing_ok=True)
    r = subprocess.run(["lean", f"--reads={out}", "P.lean"], cwd=d, env=ENV, stdout=subprocess.PIPE,
                       stderr=subprocess.STDOUT, text=True)
    if r.returncode != 0 or not out.exists():
        print(f"COMPILE: {d.name} failed ({r.returncode}):\n{r.stdout}", flush=True)
        return None
    j = json.loads(out.read_text())
    if j.get("version") is None:
        return None
    return j["reads"]


results = []
names = sys.argv[1:]
for name, imports, call, setup, want in CASES:
    if names and name not in names:
        continue
    d, c = ROOT / name, ROOT / f"{name}-control"
    for x in (d, c):
        x.mkdir()
        if setup:
            setup(x)
    rec = record(d, imports, call)
    ctl = record(c, imports, None)
    if rec is None or ctl is None:
        status = "INVALID"
    elif not want(rec, d):
        status = "MISSING"
    elif want(ctl, c):
        status = "CONTROL"
    else:
        status = "OK"
    row = dict(name=name, status=status)
    if status != "OK" and rec is not None:
        row["entries"] = [e for e in rec if not e[0].startswith(PREFIX)][:40]
    results.append(row)
    print(f"PRIMITIVE-RESULT[{name}]: {status}: {json.dumps(row)}", flush=True)
shutil.rmtree(ROOT, ignore_errors=True)
print("PRIMITIVE-SUMMARY:", json.dumps([(r["name"], r["status"]) for r in results]), flush=True)
raise SystemExit(0 if results and all(r["status"] == "OK" for r in results) else 1)
