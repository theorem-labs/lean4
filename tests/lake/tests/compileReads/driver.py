#!/usr/bin/env python3
"""A compile is keyed only when its key determines every observation it made (LINUX-2693, layer 1, class 4).

The module `T.N` prints a value it reads at compile time; state 0 gives `a`, state 1 `b`. An observation outside what
the key determines leaves the compile with no key, so the next build compiles `T.N` again; one the key determines
keeps it. Sub-cases, by how it reads:
  readfile   `IO.FS.readFile "data/sel.txt"`
  includestr `include_str "sel.txt"`, beside the source
  readdir    the number of entries of `data/` (state 1 adds one)
  pathexists `System.FilePath.pathExists "data/flag"` (state 1 creates it)
  spawn      runs the workspace program `./tool.sh` (state 1 changes the program)
  spawnpath  runs a program by name, found through the compile's `PATH` (state 1 changes it): in `/usr/local/bin`,
             which the compile's default `PATH` names, when that directory can be written; else in a directory outside
             the workspace that `PATH` names, declared in `LAKE_LEAN_ENV` (the row says which)
  declared   reads `data/sel.txt`, which the library declares through `needs` (an `input_file`, hashed as text, so
             the key holds its raw bytes too): keyed; after the state-1 build, one more build with nothing changed does
             not compile `T.N` again (else RECOMPILED)
  caption    reads `data/sel.txt`, and the library `needs` a custom target whose trace has the caption `data/sel.txt`
             and a hash that does not hold the file's content: a caption is not a typed path, so the read stays in the
             record (GAP when Lake takes the caption for a declared file and leaves the read out)
  changed    reads `data/sel.txt`, declared (`a`); then the runtime holds the compile (`LEAN_TEST_HOLD_AFTER`, at a
             keyed probe beside `lean`) while the test writes `b` into the file (same size): a compile whose keyed file
             changed while it ran gets no key, and the build names the file; the next build, with nothing else
             changed, must compile `T.N` again and print `b` (GAP if that build replays `a`). Trace way only.
  symlink    reads `link/sel.txt`, where `link` is a link in the workspace to a directory outside it (beside the
             tree, not under the toolchain or /tmp): an undeclared file, so the compile gets no key (state 1 changes
             the file outside). Trace way only.
  dotdot     reads `link/../T/N.lean`, where `link` is a link in the workspace to `subdir` of a directory outside it:
             the read reaches that directory's `T/N.lean`, not the module's source, whose name the path spells once
             `..` is cancelled without the filesystem (state 1 changes the outside file only)
  dotdotsetup reads `link/../.lake/build/ir/T/N.setup.json`, the same link: the read reaches the outside directory's
             file, not the setup file Lake writes for `T.N`'s compile (a handed input, left out of the record in both
             ways), whose name the path spells once `..` is cancelled without the filesystem (state 1 changes the
             outside file only). Unlike `dotdot`, its lexical name stays a handed input when the source does not
  relinkdotdot reads `link/../data.txt`, where `link` is a link in the workspace to `A/subdir` outside it, so the
             read reaches `A/data.txt`; state 1 points `link` at `B/subdir` instead, whose `B/data.txt` differs, and
             leaves `A/data.txt` as it was: the next compile would read `B/data.txt`
  relink     the same with `link/data.txt` and `link` pointing at `A`, then at `B` (no `..`)
  tmpdotdot  probes `/tmp/../<ext>/missing/flag`, a path outside `/tmp` whose directory `missing` does not exist in
             state 0; state 1 creates the file (its spelling starts with `/tmp/`; nothing under `/tmp` is left out)
  tmplinkdotdot probes `<gates>/link/../../../<ext>/missing/flag`, where `<gates>` is a directory under `/tmp` and
             `link` a link in it to `<gates>/sub`: the same outside path, by a spelling under `/tmp`
  tmpdel     reads `data/sel.txt`, declared, and writes and reads a file of `IO.FS.withTempFile`, which removes it
             (as bv_decide's solver files): scratch, so after the state-1 build one more build with nothing changed
             does not compile `T.N` again (else RECOMPILED; a precision control)
  aliashanded reads `alias.bin` as bytes, a link in the workspace to `T.M`'s `.olean`, a handed import artifact:
             state 1 points the link at a file outside with other bytes, and leaves the `.olean` as it was
  aliassetup the same with `alias.json`, a link to `.lake/build/ir/T/N.setup.json`, read as text. Lake now hands each
             compile a setup file of its own stage directory, whose name no link can know before, and keeps the setup
             under `ir` only after the compile; so in state 0 the link reaches no file (the value is `missing`), and no
             path of a fixed name is the handed setup. State 1 points the link outside: the read must still be seen
  tmpalias   at compile time, makes a link under `/tmp` to a file outside, reads the file through it, and removes the
             link; state 1 changes the outside file: the read went outside `/tmp` when it happened, though its name is
             under `/tmp` and missing at Lake's check
  tmpdirdel  reads `data/sel.txt`, declared, and in a directory of `IO.FS.withTempDir` makes a directory with a file,
             reads the file and lists the directory; `withTempDir` removes it all: scratch, so after the state-1 build
             one more build with nothing changed does not compile `T.N` again (else RECOMPILED; a precision control)
  readfilestamped, filedigest, filedigeststamped, filesha256stamped: read `data/sel.txt` through
             `Lean.ModuleUsage.readFileStamped`, `fileDigest`, `fileDigestStamped` and `fileSha256Stamped`, runtime
             primitives, which the record must hold
  filestamp  probes `data/flag` with `Lean.ModuleUsage.fileStamp` (state 1 creates it)
  filemode   prints whether `data/sel.txt` is executable, by `Lean.ModuleUsage.fileMode`; state 1 sets its execute bit
             and changes nothing else (`fileMode` is a `stamp`, which no key determines)
  stampsfine calls `Lean.ModuleUsage.stampsFine "data/sel.txt"`, whose answer depends on the file system only: no key
             determines it, so the record must name the file as the observation that left the compile with no key
             (NO GAP), else GAP
  loaddynlib loads `data/lib.so` with `Lean.loadDynlib` and prints whether it loaded; state 1 makes the file a
             non-library (SKIPPED when no C compiler builds the library)
  crlf       prints whether its own source, read as bytes (`IO.FS.readBinFile "T/N.lean"`), holds byte 13: state 0
             writes the source with CRLF line endings, state 1 with LF, so only its line endings change (Lake's source
             hash, which leaves line endings out on purpose, does not): the compile-time read of the source gives no
             key
  declkeep   (decide way only) `T.N` uses `T.a` of its import `T.M` and holds `include_str "../data/sel.txt"`, a file
             the library declares through `needs`; state 1 adds an unrelated declaration to `T.M` and changes nothing
             else, so the decision must keep `T.N`: NO GAP if the state-1 build kept it, RECOMPILED if it compiled it
             (a precision control: the declared file, in the read record and in `needs`, must not stop the keep)
Rule rows (`rule_case`, c-seal's layer-1 cases), each one tree built twice, in both ways, with only the path the row
observes changed between the builds (`rule_change`): a no-key row's second build must compile `T.N` again, warn that
the key does not determine the observation, naming the path, and print the value a fresh build prints, with no store
entry of `T.N` and nothing of its outputs in the row's own Lake cache (NO KEY; KEYED OR PUBLISHED if it wrote
either), else KEPT (stale); a keyed row's second build, after an edit that changes nothing it reads, must keep `T.N`
with no warning (KEPT), else NO KEY:
  nokey-read      reads `data/other.txt`, which nothing declares; it changes
  nokey-tmp       reads a file at a fixed name under /tmp, which the test makes before the compile; it changes
  nokey-metadata  the metadata (size) of `data/other.txt`; its size changes
  nokey-realpath  the real path of the link `data/link`; it is pointed at another file
  nokey-listing   lists `data/`; a file is added to it
  nokey-create    creates `data/made.txt` with `.writeNew` (a fixed name in a directory that existed before: its success
                  observed the name's absence) and removes it; the test makes the name before the second build
  nokey-rewind    reads one byte of `data/sel.txt`, declared, rewinds the handle (the only move a handle has besides
                  reading on) and reads it all: its reads handed back no prefix of one content, so no key; nothing changes
  nokey-remove    removes `data/flag` (`IO.FS.removeFile`), printing whether that succeeded; the test makes the file
                  before the second build (and again before the fresh tree, since the compile removes it)
  nokey-rename    the same with `IO.FS.rename` of `data/flag` to `data/flag.moved`
  nokey-link      the same with `IO.FS.hardLink` of `data/flag` to `data/flag.link`, which it then removes
  nokey-rmdir     the same with `IO.FS.removeDir` of `data/d`, an empty directory the test makes
  nokey-remove-reuse  nokey-remove, then 200 files written in a temporary directory: the removed file's inode may come
                  back as one of them, an object the compile allocated, which must not make the removal scratch (whether
                  it comes back is up to the file system; `reuse.lean` checks the rule on records that hold the reuse)
  keyed-control   reads `data/sel.txt`, declared, sequentially: KEPT (the control: the no-key rows lose their key for
                  the observation); `data/other.txt` changes
  scratch-keep    writes and reads a file of `IO.FS.withTempFile` (its own `mkstemp` file): KEPT; `data/other.txt`
                  changes
  scratchdir-keep makes a directory and a file in a directory of `IO.FS.withTempDir`, reads the file, lists both
                  directories: KEPT; `data/other.txt` changes
  tc-exists, tc-open, tc-mmap, tc-dlopen, tc-exec, tc-apppath   one observation of each operation by compile-time code,
                  of a path under the toolchain (`lean`'s own `lib/lean/Init.olean`, its `libLake_shared.so`, its
                  `bin/lean --version`, and `IO.appPath`, an `exists` of `bin/lean`), which Lake keys with a check of
                  what the compile saw of the file (`Lake.ReadCheck`): KEPT, and the record that `lean --reads` writes
                  keeps the observation (only the import loader's own loads of listed files are left out,
                  `Lean.ReadRecord.filterEntries`), else RECORD; `data/other.txt` changes
  tc-bvdecide     a theorem of `T.N` proved by `bv_decide`, which finds its solver, `cadical`, beside `IO.appPath` and
                  runs it: KEPT, and its `exists` of `bin/lean` is recorded and kept as `tc-apppath`'s is, else RECORD;
                  `data/other.txt` changes
  tc-readlean, tc-readlakever   `IO.FS.readBinFile` at compile time of `bin/lean` and of `lib/lean/Lake/Version.olean`,
                  toolchain files whose exact bytes no key holds (the compiler's identity hashes `bin/lean` normalized,
                  and nothing of Lake): keyed only by the check of the bytes read (KEPT), and the record keeps each
                  observation, else RECORD; `data/other.txt` changes
  tc-metadata, tc-realpath, tc-listing   a `metadata` of `lib/lean/Init.olean`, a real path and a listing of `lib/lean`
                  under the toolchain, which no key determines (a toolchain install's modification times, real paths
                  and listings differ between machines with the same toolchain): NO KEY, and the record keeps the
                  observation, else RECORD; nothing changes. With `LEAN_READ_RECORD_PLANT=toolchain` (a writer that
                  leaves out every observation under the toolchain), each must fail
  tc-dotdot       opens `<toolchain>/../../…/<tree>/data/other.txt`, a spelling that begins under the toolchain and leaves
                  it by `..`: an undeclared file, NO KEY, and the record keeps the observation, else RECORD;
                  `data/other.txt` changes
  tc-symlink      builds with a verified copy of the toolchain that holds a link `lib/lean/cachehit-ws-link.txt` to
                  the tree's `data/sel.txt`, and opens it: keyed under the toolchain's directory (KEPT), and the record
                  keeps the observation, whose real path is not the toolchain's, else RECORD; `data/other.txt` changes.
                  With `LEAN_READ_RECORD_PLANT=prefix` (a writer that tests a spelling's raw prefix only), both must fail
  save-existing   reads `Init/Prelude.olean` under the toolchain and saves its module data with `Lean.saveModuleData`
                  over `data/snap.olean`, which exists before the build: the save's success observes what is at the
                  name, as a write through `IO.FS` over an existing file does (NO KEY, naming `data/snap.olean`
                  (create)); nothing changes
  save-new        the same save at a name that does not exist before either build: the save records a create there,
                  which the key does not determine (NO KEY, naming `data/snap.olean` (create)); the change removes the
                  file again
  nokey-write-existing, nokey-append-existing   `IO.FS.writeFile`, and a `.append` handle, of `data/out.txt`, which
                  exists before each build, printing whether the write succeeded: its success observes what is at the
                  name; the change makes `data/out.txt` a directory
  nokey-chmod     `IO.setAccessRights` of `data/flag`, printing whether it succeeded; the change makes the file
  nokey-chdir, nokey-uvchdir   `IO.Process.setCurrentDir`, and `Std.Internal.UV.System.chdir`, into `data/d` and back,
                  printing whether it succeeded; the change makes the directory
  nokey-system    `Std.Internal.UV.System.constrainedMemory`, a query of the machine's state (libuv reads the
                  cgroup's limit from `/sys/fs/cgroup`); nothing changes
  nokey-tcp       binds a TCP socket (`Std.Internal.UV.TCP.Socket.bind`) to a port of the loopback address, printing
                  whether it succeeded: an operation on the network, which no key determines; nothing changes
  nokey-digeststamped, nokey-sha256stamped, nokey-readstamped   `Lean.ModuleUsage.fileDigestStamped`,
                  `fileSha256Stamped` and `readFileStamped` of
                  `data/sel.txt`, declared, which return its stamp (device, inode, size, times) with its bytes' digest
                  or its bytes; the change moves the file's modification time only
  nokey-regionmtime, nokey-regionrename, nokey-regionrefused   `Lean.ModuleUsage.readRegionChecked` of a declared
                  region with a stamp the source states as a literal, printing whether it accepted the file (no
                  `fileStamp` in the compile). The change moves the file's modification time only; renames a copy with
                  the same bytes and modification time over it; or, where the first build refused the file, puts in its
                  place, by renaming its directory, the file the stamp was taken of, with the same bytes. A build with
                  nothing changed in between must answer as the first did
  keyed-regionread   the ordinary `Lean.CompactedRegion.read` of the same region, whose key is its bytes: KEPT over the
                  same two changes, and its record holds no `stamp`
  existskind      the kind of `data/sel.txt`, declared, through `System.FilePath.existsKind` (an `exists`, which returns
                  only that): KEPT; the change moves the file's modification time, which no `exists` returns
  nokey-trylock   `IO.FS.Handle.tryLock` of a handle of `data/sel.txt`, declared, which tells whether another process
                  holds a lock on it; nothing changes
and three held rows, built twice with nothing changed: `renamed`, which lists a directory it made with
`IO.FS.createTempDir` after a writer outside the compile renamed an entry into it (the runtime holds the compile between
the two), must give no key (NO KEY), else KEPT; `restored`, which reads `data/sel.txt`, declared, while the test has
rewritten it (`b`) and puts it back (`a`) before the compile ends, must give no key, so the next build compiles `T.N`
again and prints `a` (NO GAP), else GAP (the read digest catches a rewrite the hash after the compile misses);
`listedtwice`, which lists `pairs`, a declared `input_dir`, twice, while the test adds a file between the listings and
removes it after the second: the next build must compile `T.N` again (NO GAP), else GAP (a record that keeps the first
listing only, which matches the key).
and `hadkey` (decide way): `T.N` reads `data/sel.txt`, declared, and is kept across an unused edit of `T.M`; then it
also reads `data/other.txt`, undeclared, and builds; after one more unused edit of `T.M` it must compile again
(NO GAP), not be kept by its earlier key (GAP).
and `once` (trace way): eight modules, of which none, one or all read one large toolchain file, which their records hold
as a check that every later build makes. A build with nothing changed reads that file once, whether one module's record
names it or eight do (ONCE), else READ PER MODULE. The kernel counts the bytes (`rchar`).

Each runs in the way `trace` (state 1 changes what the case observes, so Lake's trace of `T.N` decides) and the way
`decide` (state 1 also adds an unrelated declaration to `T.M`, which `T.N` imports, so that `T.N`'s trace is stale and
the decision from the store decides). Every build has a Lake cache of its own tree, which holds the store.

Each case builds state 0 and state 1 from scratch in trees of their own (the fresh values), then state 0 and state 1
one after the other in one tree. Its result is:
  GAP      the state-1 build in the shared tree exited 0, did not compile `T.N`, and printed another value than the
           fresh state-1 build: a kept or replayed compile whose key missed the read
  NO GAP   that build printed the fresh state-1 value (and, for `declared`, the build after it compiled nothing)
  RECOMPILED `declared`, `tmpdel`, `tmpdirdel`, `declkeep` only: a build with nothing changed, or across an unused edit,
           compiled `T.N` again
  INVALID  a build failed, or the fresh builds agree
The script exits 0 when every case is NO GAP.
"""
import json, os, re, shlex, shutil, subprocess, sys, tempfile, uuid
from pathlib import Path

ROOT = Path(tempfile.mkdtemp(prefix="work-", dir=Path.cwd()))
LAKE = shlex.split(os.environ.get("LAKE", "lake"))
ENV = os.environ.copy()
for k in ["LAKE_REMOTE_EXEC", "LAKE_REMOTE_CACHE", "LAKE_LEAN_ENV", "LAKE_USAGE_DECISIONS"]:
    ENV.pop(k, None)
ENV.update(LAKE_ARTIFACT_CACHE="false", LAKE_RESTORE_ARTIFACTS="false")
RESULTS = []
PATH_PROGRAM = f"layer1-reads-{uuid.uuid4().hex[:12]}"
# Where `spawnpath` puts its program, and the environment its builds add (`choose_path_dir`)
PATH_DIR = Path("/usr/local/bin")
PATH_ENV = {}
# The gate of the `changed` case's hold, and the `/tmp` spellings of the `tmp` cases
GATES = Path(tempfile.mkdtemp(prefix="lake-compileReads-", dir="/tmp"))

READ = {
    "readfile": 'IO.FS.readFile "data/sel.txt"',
    "declared": 'IO.FS.readFile "data/sel.txt"',
    "caption": 'IO.FS.readFile "data/sel.txt"',
    "readdir": 'pure (if (← System.FilePath.readDir "data").size > 1 then "b" else "a")',
    "pathexists": 'pure (if (← System.FilePath.pathExists "data/flag") then "b" else "a")',
    "spawn": 'IO.Process.run {cmd := "./tool.sh"}',
    "spawnpath": f'IO.Process.run {{cmd := "{PATH_PROGRAM}"}}',
    "changed": 'IO.FS.readFile "data/sel.txt"',
    "symlink": 'IO.FS.readFile "link/sel.txt"',
    "dotdot": 'IO.FS.readFile "link/../T/N.lean"',
    "dotdotsetup": 'IO.FS.readFile "link/../.lake/build/ir/T/N.setup.json"',
    "relinkdotdot": 'IO.FS.readFile "link/../data.txt"',
    "relink": 'IO.FS.readFile "link/data.txt"',
    "tmpdel": 'IO.FS.readFile "data/sel.txt"',
    "aliashanded": 'pure (toString (← IO.FS.readBinFile "alias.bin").size)',
    "aliassetup": 'pure (match ← (IO.FS.readFile "alias.json").toBaseIO with '
                  '| .ok s => toString s.length | .error _ => "missing")',
    "tmpdirdel": 'IO.FS.readFile "data/sel.txt"',
    "tmpalias": 'pure ""',
    "readfilestamped": 'pure (String.fromUTF8! (← Lean.ModuleUsage.readFileStamped "data/sel.txt").1)',
    "filedigest": ('do\n    let d ← Lean.ModuleUsage.fileDigest "data/sel.txt"\n'
                   '    let e := Lean.ModuleUsage.fileDigestOfBytes "a\\n".toUTF8\n'
                   '    pure (if d.hi == e.hi && d.lo == e.lo then "a" else "b")'),
    "filedigeststamped": ('do\n    let d := (← Lean.ModuleUsage.fileDigestStamped "data/sel.txt").1\n'
                          '    let e := Lean.ModuleUsage.fileDigestOfBytes "a\\n".toUTF8\n'
                          '    pure (if d.hi == e.hi && d.lo == e.lo then "a" else "b")'),
    "filesha256stamped": ('do\n    let d := (← Lean.ModuleUsage.fileSha256Stamped "data/sel.txt").1\n'
                          # the SHA-256 of `a\n`
                          '    pure (if d == "87428fc522803d31065e7bce3cf03fe475096631e5e07bbd7a0fde60c4cf25c7" then "a" '
                          'else "b")'),
    "filestamp": 'pure (if (← Lean.ModuleUsage.fileStamp "data/flag").isSome then "b" else "a")',
    "filemode": 'pure (if ((← Lean.ModuleUsage.fileMode "data/sel.txt").getD 0) &&& 0o100 != 0 then "b" else "a")',
    "stampsfine": 'do\n    discard <| Lean.ModuleUsage.stampsFine "data/sel.txt"\n    pure "a"',
    "loaddynlib": ('do\n    try\n      Lean.loadDynlib "data/lib.so"\n      pure "a"\n'
                   '    catch _ => pure "b"'),
    "crlf": 'pure (if (← IO.FS.readBinFile "T/N.lean").toList.contains 13 then "crlf" else "lf")',
}


def module(case, ext=None):
    if case == "tmpdotdot":
        return probe(f"/tmp/..{ext}/missing/flag")
    if case == "tmplinkdotdot":
        return probe(f"{GATES}/link/../../..{ext}/missing/flag")
    if case == "declkeep":
        return 'import T.M\ndef T.n : Nat := T.a\ndef T.s : String := include_str "../data/sel.txt"\n'
    if case == "includestr":
        body = '  let v := include_str "sel.txt"\n'
    else:
        body = f'  let v ← {READ[case]}\n'
    if case == "changed":
        # The runtime holds the compile here (`run_changing`), after the read: a probe beside `lean`, under the toolchain
        body += ('  discard <| System.FilePath.pathExists ((← IO.appPath).withFileName "lake-test-hold-changed")\n')
    if case == "tmpalias":
        # The link is made and removed by the compile itself, as `ln -sfn` and `IO.FS.removeFile` (of the link)
        a = f"{GATES}/alias-{ext.name}"
        body = (f'  discard <| IO.Process.run {{cmd := "ln", args := #["-sfn", "{ext}/data.txt", "{a}"]}}\n'
                f'  let v ← IO.FS.readFile "{a}"\n'
                f'  IO.FS.removeFile "{a}"\n')
    if case == "tmpdirdel":
        # A temporary directory, as `IO.FS.withTempDir` makes and removes it: scratch for the compile
        body += ('  IO.FS.withTempDir fun d => do\n    IO.FS.createDir (d / "sub")\n'
                 '    IO.FS.writeFile (d / "sub" / "f.txt") "x"\n    discard <| IO.FS.readFile (d / "sub" / "f.txt")\n'
                 '    discard <| (d / "sub").readDir\n')
    if case == "tmpdel":
        # A temporary file, as `IO.FS.withTempFile` makes and removes it (bv_decide's solver files): scratch
        body += ('  IO.FS.withTempFile fun h t => do\n    h.putStr "x"\n    h.flush\n'
                 '    discard <| IO.FS.readFile t\n')
    head = 'import T.M\n'
    if case in USAGE_CASES:
        head += 'import Lean.Util.ModuleUsage.Basic\n'
    if case == "loaddynlib":
        head += 'import Lean.LoadDynlib\n'
    return (head + '#eval show IO Unit from do\n' + body +
            '  IO.println s!"LAYER1-VALUE: {v.trimAscii.copy}"\n')


# The cases that call `Lean.ModuleUsage`'s file primitives
USAGE_CASES = ("readfilestamped", "filedigest", "filedigeststamped", "filesha256stamped", "filestamp", "filemode",
               "stampsfine")
# A C compiler for `loaddynlib`'s library, if there is one
CC = shutil.which("cc") or shutil.which("gcc") or shutil.which("clang")


def probe(path):
    """A module that prints `b` if `path` exists at compile time, else `a`."""
    return ('import T.M\n#eval show IO Unit from do\n'
            f'  let v := if ← System.FilePath.pathExists "{path}" then "b" else "a"\n'
            '  IO.println s!"LAYER1-VALUE: {v}"\n')


def put(p, text, mode=None):
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(text)
    if mode:
        p.chmod(mode)


def write_state(p, case, way, state):
    v = "b" if state else "a"
    libs = '[[lean_lib]]\nname = "T"\n'
    if case in ("declared", "declkeep", "tmpdel", "tmpdirdel", "changed"):
        libs = ('[[input_file]]\nname = "sel"\npath = "data/sel.txt"\ntext = true\n'
                '[[lean_lib]]\nname = "T"\nneeds = ["sel"]\n')
    if case == "caption":
        put(p / "lakefile.lean", 'import Lake\nopen Lake DSL\n\npackage layer1\n\n'
            '/-- A trace whose caption names `data/sel.txt` and whose hash does not hold the file\'s content. -/\n'
            'target capt : Unit := Job.async do\n  setTrace (.ofHash (Hash.ofString "capt") "data/sel.txt")\n\n'
            'lean_lib T where\n  needs := #[capt]\n')
    else:
        put(p / "lakefile.toml", 'name = "layer1"\n' + libs)
    put(p / "T/M.lean", 'def T.a : Nat := 1\n' + ('def T.unrelated : Nat := 2\n' if way == "decide" and state else ''))
    # The outside directory of `tmpdotdot` and `tmplinkdotdot`, one per case and way: its `missing/flag` appears in state 1
    ext = p.parent / f"{case}-{way}-ext"
    if case == "tmpalias":
        put(ext / "data.txt", v + "\n")
    if case in ("aliashanded", "aliassetup"):
        name, handed = (("alias.bin", ".lake/build/lib/lean/T/M.olean") if case == "aliashanded" else
                        ("alias.json", ".lake/build/ir/T/N.setup.json"))
        if (p / name).is_symlink():
            (p / name).unlink()
        outside = p.parent / f"{p.name}-outside"
        put(outside / "other.bin", "xyz")
        (p / name).symlink_to(outside / "other.bin" if state else p / handed)
    if case in ("tmpdotdot", "tmplinkdotdot"):
        ext.mkdir(parents=True, exist_ok=True)
        if state:
            put(ext / "missing/flag", "x\n")
        (GATES / "sub").mkdir(exist_ok=True)
        if not (GATES / "link").is_symlink():
            (GATES / "link").symlink_to(GATES / "sub", target_is_directory=True)
    if case == "crlf":
        (p / "T").mkdir(parents=True, exist_ok=True)
        text = module(case)
        (p / "T/N.lean").write_bytes((text.replace("\n", "\r\n") if state == 0 else text).encode())
    else:
        put(p / "T/N.lean", module(case, ext))
    shutil.rmtree(p / "data", ignore_errors=True)
    (p / "data").mkdir(parents=True)
    put(p / "data/sel.txt", ("a" if case in ("declkeep", "filemode", "stampsfine") else v) + "\n")
    if case == "filemode" and state:
        (p / "data/sel.txt").chmod(0o755)
    if case == "filestamp" and state:
        put(p / "data/flag", "x\n")
    if case == "loaddynlib":
        if state:
            put(p / "data/lib.so", "not a library\n")
        elif CC:
            put(p / "data/lib.c", "int layer1_lib(void) { return 1; }\n")
            subprocess.run([CC, "-shared", "-fPIC", "-o", str(p / "data/lib.so"), str(p / "data/lib.c")], check=True)
    put(p / "T/sel.txt", v + "\n")
    if case == "readdir" and state:
        put(p / "data/extra", "x\n")
    if case == "pathexists" and state:
        put(p / "data/flag", "x\n")
    put(p / "tool.sh", f"#!/bin/sh\necho {v}\n", 0o755)
    if case == "symlink":
        outside = p.parent / f"{p.name}-outside"
        put(outside / "sel.txt", v + "\n")
        if not (p / "link").is_symlink():
            (p / "link").symlink_to(outside, target_is_directory=True)
    if case in ("relinkdotdot", "relink"):
        # Two directories outside the tree; state 0 links to `A`, state 1 to `B`, and `A` stays as it was
        for side, val in (("A", "a"), ("B", "b")):
            d = p.parent / f"{p.name}-{side}"
            (d / "subdir").mkdir(parents=True, exist_ok=True)
            put(d / "data.txt", val + "\n")
        target = p.parent / f"{p.name}-{'B' if state else 'A'}"
        if case == "relinkdotdot":
            target = target / "subdir"
        if (p / "link").is_symlink():
            (p / "link").unlink()
        (p / "link").symlink_to(target, target_is_directory=True)
    if case in ("dotdot", "dotdotsetup"):
        outside = p.parent / f"{p.name}-outside"
        (outside / "subdir").mkdir(parents=True, exist_ok=True)
        put(outside / "T/N.lean", v + "\n")
        put(outside / ".lake/build/ir/T/N.setup.json", v + "\n")
        if not (p / "link").is_symlink():
            (p / "link").symlink_to(outside / "subdir", target_is_directory=True)


def set_path_program(state):
    put(PATH_DIR / PATH_PROGRAM, f"#!/bin/sh\necho {'b' if state else 'a'}\n", 0o755)


def choose_path_dir():
    """`/usr/local/bin` if it can be written; else a directory outside the trees, which `PATH` names and
    `LAKE_LEAN_ENV` declares (the compile's default `PATH` names no directory a test can write)."""
    global PATH_DIR, PATH_ENV
    try:
        set_path_program(0)
        return "/usr/local/bin, the compile's default PATH"
    except OSError:
        PATH_DIR = ROOT / "pathbin"
        PATH_ENV = {"LAKE_LEAN_ENV": "PATH", "PATH": f"{PATH_DIR}:{os.environ.get('PATH', '/usr/bin:/bin')}"}
        set_path_program(0)
        return f"{PATH_DIR}, declared in LAKE_LEAN_ENV=PATH (/usr/local/bin is not writable)"


def show(out):
    """Prints a build's lines that decide a row (its values, warnings, errors and which modules it built); the whole
    output is in the build's log, whose tail the driver prints for a row that fails (ctest keeps only so much)."""
    for line in out.splitlines():
        if re.search(r'LAYER1-VALUE|warning:|error:|Built T\.|Replayed T\.|Kept T\.|Compiling T\.|its key', line):
            print(line[:400], flush=True)


def build_env(p, extra=None):
    """The environment of a build of tree `p`: a Lake cache of the tree's own, which holds the store its decisions
    keep modules from (`usage/v1/`), unless `extra` names another. With a planted defect the store gets the file that
    lets Lake run with one (`Lake.Usage.plantMarker`)."""
    env = ENV | {"LAKE_CACHE_DIR": f"{p}.lakecache"} | (extra or {})
    if "LEAN_READ_RECORD_PLANT" in os.environ:
        store = Path(env["LAKE_CACHE_DIR"] or p / ".lake" / "cache") / "usage" / "v1"
        store.mkdir(parents=True, exist_ok=True)
        (store / "FOR-TESTS-ONLY.planted-faults-allowed").touch()
    return env


def compiled(out):
    """Whether a build's output says it compiled `T.N`: it built the module and the decision did not keep it."""
    return re.search(r'\bBuilt T\.N(?:\s|$)', out) is not None and re.search(r'\bKept T\.N\b', out) is None



def run(p, label, extra=None, lake=None):
    env = build_env(p, extra)
    # The record writer's planted defect (`LEAN_READ_RECORD_PLANT`), for the toolchain rows' control: a compile gets
    # it only through `LAKE_LEAN_ENV`
    plant = os.environ.get("LEAN_READ_RECORD_PLANT")
    if plant:
        names = [n for n in env.get("LAKE_LEAN_ENV", "").split(",") if n] + ["LEAN_READ_RECORD_PLANT"]
        env |= {"LEAN_READ_RECORD_PLANT": plant, "LAKE_LEAN_ENV": ",".join(names)}
    cmd = (lake or LAKE) + ["build", "-v", "T.N"]
    shown = {k: env[k] for k in ("LAKE_CACHE_DIR", "LAKE_LEAN_ENV", "PATH") if k in (extra or {})}
    print("COMMAND:", p, " ".join(cmd), json.dumps(shown), flush=True)
    r = subprocess.run(cmd, cwd=p, env=env, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    (ROOT / (label + ".log")).write_text(r.stdout)
    show(r.stdout)
    print("EXIT:", label, r.returncode, flush=True)
    vals = re.findall(r'LAYER1-VALUE: ([^\r\n]+)', r.stdout)
    built = compiled(r.stdout)
    return dict(exit=r.returncode, value=vals[-1] if vals else None, built=built)


def run_changing(p, label):
    """The state-0 build of the `changed` case: once `T.N`'s compile has read `data/sel.txt` (`a`) and the runtime
    holds it, writes `b` into the file, then lets the compile go on."""
    for f in ("go.waiting", "go"):
        (GATES / f).unlink(missing_ok=True)
    env = build_env(p, {"LAKE_TEST_HOLD_AFTER": f"lake-test-hold-changed={GATES}/go"})
    cmd = LAKE + ["build", "-v", "T.N"]
    print("COMMAND:", p, " ".join(cmd), "(changes data/sel.txt during the compile)", flush=True)
    proc = subprocess.Popen(cmd, cwd=p, env=env, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    import time
    deadline = time.monotonic() + 120
    while not (GATES / "go.waiting").exists() and proc.poll() is None and time.monotonic() < deadline:
        time.sleep(0.05)
    changed = (GATES / "go.waiting").exists()
    if changed:
        (p / "data/sel.txt").write_text("b\n")
        print("CHANGED: data/sel.txt to b during the compile", flush=True)
    (GATES / "go").touch()
    out, _ = proc.communicate(timeout=300)
    (ROOT / (label + ".log")).write_text(out)
    show(out)
    print("EXIT:", label, proc.returncode, flush=True)
    vals = re.findall(r'LAYER1-VALUE: ([^\r\n]+)', out)
    # The build says why the compile has no key: the file it read is not the one its key holds
    named = re.search(r"data/sel\.txt', which is not the file its key holds", out) is not None
    return dict(exit=proc.returncode if changed else 1, value=vals[-1] if vals else None,
                built=compiled(out), named=named)


def case(case, way):
    name = f"{case}-{way}"
    where = choose_path_dir() if case == "spawnpath" else None
    extra = PATH_ENV if case == "spawnpath" else None
    try:
        f0, f1, inc = [ROOT / f"{name}-{s}" for s in ("f0", "f1", "inc")]
        write_state(f0, case, way, 0)
        write_state(inc, case, way, 0)
        b0 = run(f0, name + "-f0", extra)
        if case == "changed":
            s0 = run_changing(inc, name + "-s0")
        else:
            s0 = run(inc, name + "-s0", extra)
        write_state(f1, case, way, 1)
        if case != "changed":
            write_state(inc, case, way, 1)
        if case == "spawnpath":
            set_path_program(1)
        b1 = run(f1, name + "-f1", extra)
        s1 = run(inc, name + "-s1", extra)
        again = run(inc, name + "-again") if case in ("declared", "tmpdel", "tmpdirdel") else None
    finally:
        if case == "spawnpath":
            (PATH_DIR / PATH_PROGRAM).unlink(missing_ok=True)
    row = dict(name=name, fresh0=b0["value"], fresh1=b1["value"], observed=s1["value"], built=s1["built"],
               exit_codes=[b0["exit"], b1["exit"], s0["exit"], s1["exit"]] + ([again["exit"]] if again else []))
    if where:
        row["program_dir"] = where
    if again:
        row["again_built"] = again["built"]
    # `declared`, `caption`: whether `T.N`'s read record names the file (it should: the record keeps every read)
    record = inc / ".lake/build/lib/lean/T/N.reads.json"
    if case in ("declared", "caption"):
        row["in_read_record"] = record.exists() and "data/sel.txt" in record.read_text()
    if case == "loaddynlib" and not CC:
        status = "SKIPPED"
    elif case == "stampsfine":
        # The answer depends on the file system only: the record must name the file
        status = "INVALID" if any(x["exit"] for x in [b0, b1, s0, s1]) else (
            "NO GAP" if record.exists() and "data/sel.txt" in record.read_text() else "GAP")
    elif case == "declkeep":
        # The fresh builds agree by design and print nothing: the state-1 build must keep `T.N`
        ok = not any(x["exit"] for x in [b0, b1, s0, s1])
        status = "INVALID" if not ok else ("RECOMPILED" if s1["built"] else "NO GAP")
        row["in_read_record"] = record.exists() and "data/sel.txt" in record.read_text()
    elif any(x["exit"] or x["value"] is None for x in [b0, b1, s0, s1] + ([again] if again else [])):
        status = "INVALID"
    elif b0["value"] == b1["value"]:
        status = "INVALID"
    elif not s1["built"] and s1["value"] != b1["value"]:
        status = "GAP"
    elif case == "changed" and not s0.get("named"):
        status = "INVALID"
        row["reason"] = "the build did not name data/sel.txt as the reason for no key"
    elif s1["value"] == b1["value"]:
        status = "RECOMPILED" if again and again["built"] else "NO GAP"
    else:
        status = "INVALID"
    row["status"] = status
    RESULTS.append(row)
    print(f"LAYER1-RESULT[{name}]: {status}: {json.dumps(row)}", flush=True)


RULE = {
    "nokey-read": ('IO.FS.readFile "data/other.txt"', False),
    "nokey-tmp": ('IO.FS.readFile "@TMPFILE@"', False),
    "nokey-metadata": ('pure (toString (← System.FilePath.metadata "data/other.txt").byteSize)', False),
    "nokey-realpath": ('pure (System.FilePath.fileName (← IO.FS.realPath "data/link") |>.getD "")', False),
    "nokey-listing": ('pure (toString (← System.FilePath.readDir "data").size)', False),
    "nokey-create": ('do\n    try\n      let h ← IO.FS.Handle.mk "data/made.txt" .writeNew\n      h.putStr "x"\n'
                     '      h.flush\n      IO.FS.removeFile "data/made.txt"\n      pure "made"\n'
                     '    catch _ => pure "exists"', False),
    "nokey-rewind": ('do\n    let h ← IO.FS.Handle.mk "data/sel.txt" .read\n    discard <| h.read 1\n    h.rewind\n'
                     '    pure (String.fromUTF8! (← h.read 64))', True),
    # Whether each succeeds tells whether a file the compile did not create exists
    "nokey-remove": ('do\n    try\n      IO.FS.removeFile "data/flag"\n      pure "had"\n'
                     '    catch _ => pure "none"', False),
    "nokey-rename": ('do\n    try\n      IO.FS.rename "data/flag" "data/flag.moved"\n      pure "had"\n'
                     '    catch _ => pure "none"', False),
    "nokey-link": ('do\n    try\n      IO.FS.hardLink "data/flag" "data/flag.link"\n'
                   '      IO.FS.removeFile "data/flag.link"\n      pure "had"\n    catch _ => pure "none"', False),
    "nokey-rmdir": ('do\n    try\n      IO.FS.removeDir "data/d"\n      pure "had"\n    catch _ => pure "none"', False),
    "nokey-remove-reuse": ('do\n    let r ← tryCatch (do IO.FS.removeFile "data/flag"; pure "had")\n'
                           '      fun _ => pure "none"\n'
                           '    IO.FS.withTempDir fun d => do\n'
                           '      for i in [0:200] do IO.FS.writeFile (d / s!"f{i}") "x"\n    pure r', False),
    "keyed-control": ('IO.FS.readFile "data/sel.txt"', True),
    "scratch-keep": ('IO.FS.withTempFile fun h t => do\n    h.putStr "a"\n    h.flush\n    IO.FS.readFile t', False),
    "scratchdir-keep": ('IO.FS.withTempDir fun d => do\n    IO.FS.createDir (d / "sub")\n'
                        '    IO.FS.writeFile (d / "sub" / "f.txt") "a"\n    discard <| d.readDir\n'
                        '    discard <| (d / "sub").readDir\n    IO.FS.readFile (d / "sub" / "f.txt")', False),
    # A write or an append over `data/out.txt`, which exists before each build: its success observes what is at the
    # name (a file this process can write); the change makes the name a directory
    "nokey-write-existing": ('do\n    try\n      IO.FS.writeFile "data/out.txt" "x"\n      pure "wrote"\n'
                             '    catch _ => pure "failed"', False),
    "nokey-append-existing": ('do\n    try\n      let h ← IO.FS.Handle.mk "data/out.txt" .append\n'
                              '      h.putStr "x"\n      h.flush\n      pure "wrote"\n    catch _ => pure "failed"',
                              False),
    # Whether each succeeds tells whether `data/flag` and `data/d` exist; the change makes them
    "nokey-chmod": ('do\n    try\n      IO.setAccessRights "data/flag" {user := {read := true, write := true}}\n'
                    '      pure "had"\n    catch _ => pure "none"', False),
    "nokey-chdir": ('do\n    try\n      IO.Process.setCurrentDir "data/d"\n      IO.Process.setCurrentDir "../.."\n'
                    '      pure "had"\n    catch _ => pure "none"', False),
    "nokey-uvchdir": ('do\n    try\n      Std.Internal.UV.System.chdir "data/d"\n'
                      '      Std.Internal.UV.System.chdir "../.."\n      pure "had"\n    catch _ => pure "none"', False),
    # A query of the machine's state (libuv reads the cgroup's limit from `/sys/fs/cgroup`); nothing changes
    "nokey-system": ('do\n    discard <| Std.Internal.UV.System.constrainedMemory\n    pure "asked"', False),
    # An operation on the network, which no key determines; nothing changes
    "nokey-tcp": ('do\n    let s ← Std.Internal.UV.TCP.Socket.new\n    try\n'
                  '      s.bind (.v4 {addr := Std.Net.IPv4Addr.ofParts 127 0 0 1, port := 0})\n      pure "bound"\n'
                  '    catch _ => pure "failed"', False),
    # `data/sel.txt`, declared, through the primitives that also return its stamp; the change moves its modification
    # time only
    "nokey-digeststamped": ('do\n    let d := (← Lean.ModuleUsage.fileDigestStamped "data/sel.txt").1\n'
                            '    pure (toString d.hi)', True),
    "nokey-sha256stamped": ('do\n    let d := (← Lean.ModuleUsage.fileSha256Stamped "data/sel.txt").1\n'
                            '    pure d', True),
    "nokey-readstamped": ('do\n    let b := (← Lean.ModuleUsage.readFileStamped "data/sel.txt").1\n'
                          '    pure (toString b.size)', True),
    # The kind of `data/sel.txt`, declared, through `existsKind`, which the record holds as an `exists`: the change
    # moves its modification time, which `existsKind` does not return
    "existskind": ('pure (toString ((← System.FilePath.existsKind "data/sel.txt") == .file))', True),
    # Whether another process holds a lock on `data/sel.txt`, declared (`tryLock`); nothing changes
    "nokey-trylock": ('do\n    let h ← IO.FS.Handle.mk "data/sel.txt" .read\n    let got ← h.tryLock\n'
                      '    discard <| h.readToEnd\n    pure (toString got)', True),
}
# The toolchain rows: the path under the toolchain each observes, and its operation in the record
TC = 'let tc := (← IO.appPath).parent.get!.parent.get!\n    '
RULE.update({
    "tc-exists": ('do\n    ' + TC + 'pure (toString (← (tc / "lib" / "lean" / "Init.olean").pathExists))', False),
    "tc-open": ('do\n    ' + TC + 'pure (toString (← IO.FS.readBinFile (tc / "lib" / "lean" / "Init.olean")).size)',
                False),
    "tc-readlean": ('do\n    ' + TC + 'pure (toString (← IO.FS.readBinFile (tc / "bin" / "lean")).size)', False),
    "tc-readlakever": ('do\n    ' + TC +
                       'pure (toString (← IO.FS.readBinFile (tc / "lib" / "lean" / "Lake" / "Version.olean")).size)',
                       False),
    "tc-mmap": ('do\n    ' + TC + 'discard <| Lean.readModuleData (tc / "lib" / "lean" / "Init" / "Prelude.olean")\n'
                '    pure "read"', False),
    "tc-dlopen": ('do\n    ' + TC + 'Lean.loadDynlib (tc / "lib" / "lean" / "libLake_shared.so")\n    pure "loaded"', False),
    "tc-exec": ('do\n    ' + TC + 'let o ← IO.Process.output {cmd := (tc / "bin" / "lean").toString, args := #["--version"]}\n'
                '    pure (o.stdout.splitOn " ").head!', False),
    "tc-metadata": ('do\n    ' + TC + 'pure (toString (← (tc / "lib" / "lean" / "Init.olean").metadata).byteSize)', False),
    "tc-realpath": ('do\n    ' + TC + 'pure (toString ((← IO.FS.realPath (tc / "lib" / "lean")).fileName))', False),
    "tc-listing": ('do\n    ' + TC + 'pure (toString (← (tc / "lib" / "lean").readDir).size)', False),
})
RULE.update({
    "tc-dotdot": ('do\n    ' + TC + 'let up := String.join (List.replicate (tc.components.filter (· != "")).length "../")\n'
                  '    IO.FS.readFile (tc.toString ++ "/" ++ up ++ "@TREE_REL@/data/other.txt")', False),
    "tc-symlink": ('do\n    ' + TC + 'IO.FS.readFile (tc / "lib" / "lean" / "cachehit-ws-link.txt")', False),
    # `IO.appPath` (bv_decide finds its solver beside it): an existence check of the program, `bin/lean`
    "tc-apppath": ('do\n    pure ((← IO.appPath).fileName.getD "")', False),
    # `bv_decide` proves a theorem of `T.N` (`TC_IMPORTS`): it finds its solver beside `IO.appPath` and runs it
    "tc-bvdecide": ('do\n    pure "proved"', False),
})
# The saves of module data through the runtime (`Lean.saveModuleData`) through a temporary file and a rename: over a
# file that exists, whose success observes what is at the name, as a write through `IO.FS` over an existing file does;
# and at a new name, a create; both in `data/`, which the compile did not make
SAVE = ('do\n    ' + TC + 'let (d, _) ← Lean.readModuleData (tc / "lib" / "lean" / "Init" / "Prelude.olean")\n'
        '    Lean.saveModuleData "data/snap.olean" `T.snap d\n    pure "saved"')
RULE.update({"save-existing": (SAVE, False), "save-new": (SAVE, False)})
# A toolchain row's import beyond `T.M`, and its observation: the path (under the toolchain, or `ws:` under the tree) and
# the operation
TC_IMPORTS = {"tc-mmap": "import Lean.Environment\n", "tc-dlopen": "import Lean.LoadDynlib\n",
              "save-existing": "import Lean.Environment\n", "save-new": "import Lean.Environment\n",
              "nokey-uvchdir": "import Std.Internal.UV.System\n", "nokey-system": "import Std.Internal.UV.System\n",
              "nokey-tcp": "import Std.Internal.UV.TCP\n",
              "nokey-digeststamped": "import Lean.Util.ModuleUsage.Basic\n",
              "nokey-sha256stamped": "import Lean.Util.ModuleUsage.Basic\n",
              "nokey-readstamped": "import Lean.Util.ModuleUsage.Basic\n",
              "tc-bvdecide": "import Std.Tactic.BVDecide\n"
                             "theorem T.bv (x y z : BitVec 4) : x * (y + z) = x * y + x * z := by bv_decide\n"}
TC_OBS = {"tc-exists": ("lib/lean/Init.olean", "exists"), "tc-open": ("lib/lean/Init.olean", "open"),
          "tc-mmap": ("lib/lean/Init/Prelude.olean", "mmap"), "tc-dlopen": ("lib/lean/libLake_shared.so", "dlopen"),
          "tc-exec": ("bin/lean", "exec"), "tc-metadata": ("lib/lean/Init.olean", "metadata"),
          "tc-realpath": ("lib/lean", "realpath"), "tc-listing": ("lib/lean", "readdir"),
          "tc-dotdot": ("ws:data/other.txt", "open"), "tc-symlink": ("lib/lean/cachehit-ws-link.txt", "open"),
          "tc-apppath": ("bin/lean", "exists"), "tc-bvdecide": ("bin/lean", "exists"),
          "tc-readlean": ("bin/lean", "open"), "tc-readlakever": ("lib/lean/Lake/Version.olean", "open")}
# The toolchain rows whose observation the record spells by the real path of its object (`/proc/self/exe`)
TC_REAL = ("tc-apppath", "tc-bvdecide")
# The toolchain rows whose observation the record keeps: all, as compile-time code makes each
TC_KEEP = tuple(TC_OBS)
KEYED_RULES = ("keyed-control", "scratch-keep", "scratchdir-keep", "tc-exists", "tc-open", "tc-mmap", "tc-dlopen",
               "tc-exec", "tc-symlink", "tc-apppath", "tc-bvdecide", "tc-readlean", "tc-readlakever", "existskind")
# The part of the observed path that a no-key row's warning must name
RULE_PATH = {"nokey-read": "data/other.txt", "nokey-tmp": "/tmp", "nokey-metadata": "data/other.txt",
             "nokey-realpath": "data/link", "nokey-listing": "/data'", "nokey-create": "data/made.txt",
             "nokey-rewind": "data/sel.txt", "tc-metadata": "lib/lean/Init.olean", "tc-realpath": "/lib/lean'",
             "tc-listing": "/lib/lean'", "tc-dotdot": "data/other.txt", "nokey-remove": "data/flag'",
             "nokey-rename": "data/flag'", "nokey-link": "data/flag'", "nokey-rmdir": "data/d'",
             "nokey-remove-reuse": "data/flag'", "save-new": "data/snap.olean' (create)",
             "save-existing": "data/snap.olean' (create)", "nokey-write-existing": "data/out.txt' (create)",
             "nokey-append-existing": "data/out.txt' (create)", "nokey-chmod": "data/flag' (chmod)",
             "nokey-chdir": "data/d' (chdir)", "nokey-uvchdir": "data/d' (chdir)",
             "nokey-system": "constrainedMemory' (system)", "nokey-tcp": "Socket.bind' (tcp)",
             "nokey-digeststamped": "data/sel.txt' (stamp)",
             "nokey-sha256stamped": "data/sel.txt' (stamp)",
             "nokey-readstamped": "data/sel.txt' (stamp)",
             "nokey-trylock": "data/sel.txt' (open)"}
# The rows whose compile removes or moves what the change made: the change is made again before the fresh tree is copied
DESTRUCTIVE_RULES = ("nokey-remove", "nokey-rename", "nokey-link", "nokey-rmdir", "nokey-remove-reuse")


def record_holds(t, rel, op, lake=None, full=False, real=False):
    """Whether the record that `lean --reads` writes for `T.N` in tree `t` (`lake env lean`, as Lake runs it) holds the
    observation `op` of `rel` under the toolchain `lean` runs from (`ws:rel`: under the tree), by its spelling with
    `..` and empty components cancelled (with `real`, by its real path); with `full`, the record of every observation
    (`LEAN_READ_RECORD_FULL=1`), before the writer leaves out what the toolchain's identity determines."""
    lake = lake or LAKE
    env = ENV | {k: v for k, v in os.environ.items() if k.startswith("LEAN_READ_RECORD_")}
    if full:
        env["LEAN_READ_RECORD_FULL"] = "1"
    prefix = subprocess.run(lake + ["env", "lean", "--print-prefix"], cwd=t, env=env, stdout=subprocess.PIPE,
                            text=True).stdout.strip()
    out = t / "reads-check.json"
    subprocess.run(lake + ["env", "lean", f"--reads={out}", "T/N.lean"], cwd=t, env=env, stdout=subprocess.DEVNULL,
                   stderr=subprocess.DEVNULL)
    base = str(t) if rel.startswith("ws:") else os.path.realpath(prefix)
    want = os.path.normpath(os.path.join(base, rel.removeprefix("ws:")))
    reads = json.loads(out.read_text())["reads"]
    if real:
        return any(e[1] == op and os.path.realpath(e[0]) == os.path.realpath(want) for e in reads)
    return any(e[1] == op and os.path.normpath(e[0]) == want for e in reads)


def tc_copy(t):
    """A copy of the toolchain `lean` runs from, beside tree `t`, with a link `lib/lean/cachehit-ws-link.txt` to `t`'s
    `data/sel.txt`, verified as an install is (`lean --verify-toolchain`): the `lake` command that runs it. Not by hard
    links: a link moves the status-change time of every file it links, which the admission of the toolchain the other
    tests run compares (`compiler-digest.verified`)."""
    prefix = subprocess.run(LAKE + ["env", "lean", "--print-prefix"], cwd=t, env=ENV, stdout=subprocess.PIPE,
                            text=True).stdout.strip()
    copy = t.parent / f"{t.name}-toolchain"
    subprocess.run(["cp", "-a", os.path.realpath(prefix), str(copy)], check=True)
    subprocess.run([str(copy / "bin/lean"), "--verify-toolchain"], check=True)
    (copy / "lib/lean/cachehit-ws-link.txt").symlink_to(t / "data/sel.txt")
    return [str(copy / "bin/lake")]


def no_entry(cache):
    """Whether the store in Lake's cache `cache` (`usage/v1/`) holds no entry of `T.N`: no entry an index (`idx/`) names
    whose `module` is `T.N`. An index or entry that cannot be read counts as one of `T.N`."""
    store = cache / "usage" / "v1"
    for idx in sorted((store / "idx").glob("*")) if (store / "idx").exists() else []:
        try:
            names = json.loads(idx.read_text())
            modules = [json.loads((store / "cas" / n).read_text()).get("module") for n in names]
        except (OSError, ValueError) as e:
            print(f"ENTRY: {idx} cannot be read: {e}", flush=True)
            return False
        if "T.N" in modules or ["T", "N"] in modules:
            print(f"ENTRY: {idx} names an entry of T.N", flush=True)
            return False
    return True


def published_nothing(t, cache):
    """Whether Lake's cache `cache` holds no file with the bytes of `T.N`'s `.olean` or `.ilean`."""
    lib = t / ".lake/build/lib/lean/T"
    outs = {f.read_bytes() for f in (lib / "N.olean", lib / "N.ilean") if f.exists()}
    hits = [f for f in cache.rglob("*") if f.is_file() and f.read_bytes() in outs] if cache.exists() else []
    for f in hits:
        print(f"PUBLISHED: {f.relative_to(cache)} has the bytes of an output of T.N", flush=True)
    if cache.exists():
        print(f"CACHE: {sorted(str(f.relative_to(cache)) for f in cache.rglob('*') if f.is_file())[:40]}", flush=True)
    return not hits


def names_path(label, part):
    """Whether the build's warning that the key does not determine an observation names `part` of its path."""
    return any(WARNING in l and part in l for l in (ROOT / (label + ".log")).read_text().splitlines())


def rule_change(name, t):
    """The change between a rule row's two builds: only the path the row observes (`RULE`), or, for a keyed row, a
    file it does not read (`existskind`: what an `exists` of the file it observes does not return)."""
    if name == "existskind":
        os.utime(t / "data/sel.txt", (1000000000, 1000000000))
    elif name in ("nokey-read", "nokey-metadata", "tc-dotdot") or name in KEYED_RULES:
        put(t / "data/other.txt", "bb\n")
    elif name == "nokey-tmp":
        (GATES / f"tmp-{t.name}.txt").write_text("b\n")
    elif name == "nokey-realpath":
        (t / "data/link").unlink()
        (t / "data/link").symlink_to("other.txt")
    elif name == "nokey-listing":
        put(t / "data/added.txt", "a\n")
    elif name == "nokey-create":
        put(t / "data/made.txt", "x")
    elif name in ("nokey-remove", "nokey-rename", "nokey-link", "nokey-remove-reuse"):
        put(t / "data/flag", "x")
    elif name == "nokey-rmdir":
        (t / "data/d").mkdir(exist_ok=True)
    elif name == "save-new":
        # each build saves at a name that does not exist
        (t / "data/snap.olean").unlink(missing_ok=True)
    elif name in ("nokey-write-existing", "nokey-append-existing"):
        (t / "data/out.txt").unlink()
        (t / "data/out.txt").mkdir()
    elif name == "nokey-chmod":
        put(t / "data/flag", "x")
    elif name in ("nokey-chdir", "nokey-uvchdir"):
        (t / "data/d").mkdir(exist_ok=True)
    elif name in ("nokey-digeststamped", "nokey-sha256stamped", "nokey-readstamped"):
        os.utime(t / "data/sel.txt", (1000000000, 1000000000))


WARNING = "which its key does not determine"


def rule_tree(p, body, declared, extra="", imports=""):
    libs = '[[lean_lib]]\nname = "T"\n'
    if declared:
        libs = ('[[input_file]]\nname = "sel"\npath = "data/sel.txt"\ntext = true\n'
                '[[lean_lib]]\nname = "T"\nneeds = ["sel"]\n')
    put(p / "lakefile.toml", 'name = "layer1"\n' + libs)
    put(p / "T/M.lean", 'def T.a : Nat := 1\n' + extra)
    put(p / "T/N.lean", 'import T.M\n' + imports + 'def T.n : Nat := T.a\n#eval show IO Unit from do\n'
        f'  let v ← {body}\n  IO.println s!"LAYER1-VALUE: {{v.trimAscii.copy}}"\n')
    put(p / "data/sel.txt", "a\n")
    put(p / "data/other.txt", "a\n")


def decide_edit(p, way):
    """In the `decide` way, adds to `T.M` a declaration `T.N` does not use, so that `T.N`'s trace is stale and the
    decision, not Lake's trace, decides whether its next build keeps it."""
    if way == "decide":
        put(p / "T/M.lean", 'def T.a : Nat := 1\ndef T.unrelated : Nat := 2\n')


def warned(label):
    return WARNING in (ROOT / (label + ".log")).read_text()


def rule_case(name, way):
    body, declared = RULE[name]
    t = ROOT / f"{name}-{way}"
    tmpfile = GATES / f"tmp-{t.name}.txt"
    tmpfile.write_text("a\n")
    body = body.replace("@TMPFILE@", str(tmpfile)).replace("@TREE_REL@", str(t).lstrip("/"))
    rule_tree(t, body, declared, imports=TC_IMPORTS.get(name, ""))
    if name == "save-existing":
        put(t / "data/snap.olean", "a file the save replaces\n")
    if name in ("nokey-write-existing", "nokey-append-existing"):
        put(t / "data/out.txt", "old\n")
    (t / "data/link").symlink_to("sel.txt")
    # A no-key row's builds use a Lake cache of their own, which must stay without the module's outputs and entries
    cache = ROOT / f"{name}-{way}-cache"
    cached = {} if name in KEYED_RULES else {"LAKE_CACHE_DIR": str(cache), "LAKE_ARTIFACT_CACHE": "true"}
    lake = tc_copy(t) if name == "tc-symlink" else None
    r0 = run(t, f"{name}-{way}-0", cached, lake=lake)
    # A toolchain row's observation, in the record the writer writes and in the record of every observation
    real = name in TC_REAL
    in_record = record_holds(t, *TC_OBS[name], lake=lake, real=real) if name in TC_OBS else None
    in_full = record_holds(t, *TC_OBS[name], lake=lake, full=True, real=real) if name in TC_OBS else None
    rule_change(name, t)
    decide_edit(t, way)
    r1 = run(t, f"{name}-{way}-1", cached, lake=lake)
    if name in DESTRUCTIVE_RULES:
        rule_change(name, t)
    # The fresh value after the change: a tree of the second state built from scratch
    fresh_t = ROOT / f"{name}-{way}-fresh"
    shutil.copytree(t, fresh_t, symlinks=True, ignore=shutil.ignore_patterns(".lake"))
    fresh = run(fresh_t, f"{name}-{way}-fresh", lake=lake)
    keyed = name in KEYED_RULES
    label = f"{name}-{way}-1"
    if r0["exit"] or r1["exit"] or fresh["exit"] or r0["value"] is None:
        status = "INVALID"
    elif in_full is False:
        # A toolchain row whose observation the runtime does not record at all
        status = "RECORD"
    elif in_record is not None and in_record != (name in TC_KEEP):
        # A toolchain row whose record keeps an observation it must leave out, or leaves out one it must keep
        status = "RECORD"
    elif keyed:
        status = "KEPT" if not r1["built"] and not warned(label) else "NO KEY"
    elif r1["built"] and warned(label) and r1["value"] == fresh["value"] and names_path(label, RULE_PATH[name]):
        status = "NO KEY" if no_entry(cache) and published_nothing(t, cache) else "KEYED OR PUBLISHED"
    elif not r1["built"]:
        status = "KEPT"
    else:
        status = "INVALID"
    row = dict(name=f"{name}-{way}", second_built=r1["built"], warned=warned(label), values=[r0["value"], r1["value"]],
               fresh=fresh["value"], in_record=in_record, in_full=in_full, status=status,
               expect="KEPT" if keyed else "NO KEY")
    row["ok"] = status == row["expect"]
    RESULTS.append(row)
    print(f"LAYER1-RESULT[{name}-{way}]: {status}: {json.dumps(row)}", flush=True)


REGION = ("nokey-regionmtime", "nokey-regionrename", "nokey-regionrefused", "keyed-regionread")
REGION_LEAN = """import Lean.CompactedRegion
/-! `region.lean PATH`: a compacted region that holds one string. -/
unsafe def main (args : List String) : IO UInt32 := do
  discard <| Lean.CompactedRegion.save args.head! `readRecordRegion "a region" #[] none
  return 0
"""


def file_stamp(f):
    """The fields of `Lean.ModuleUsage.FileStamp` of `f`, as Lean source."""
    st = f.stat()
    s = lambda ns: divmod(ns, 10**9)
    (ms, mn), (cs, cn) = s(st.st_mtime_ns), s(st.st_ctime_ns)
    return (f"{{dev := {st.st_dev}, ino := {st.st_ino}, size := {st.st_size}, mtimeSec := {ms}, mtimeNsec := {mn}, "
            f"ctimeSec := {cs}, ctimeNsec := {cn}, kind := {st.st_mode & 0o170000}}}")


def region_case(name, way):
    t = ROOT / f"{name}-{way}"
    keyed = name == "keyed-regionread"
    region = t / "data/cur/in.region"
    put(t / "lakefile.toml", 'name = "layer1"\n[[input_file]]\nname = "sel"\npath = "data/cur/in.region"\n'
        'text = false\n[[lean_lib]]\nname = "T"\nneeds = ["sel"]\n')
    put(t / "T/M.lean", 'def T.a : Nat := 1\n')
    put(t / "region.lean", REGION_LEAN)
    put(t / "data/other/keep", "")
    put(t / "data/cur/keep", "")
    subprocess.run(LAKE + ["env", "lean", "--run", "region.lean", str(region)], cwd=t, env=ENV, check=True)
    other = t / "data/other/in.region"
    shutil.copy2(region, other)
    stamped = other if name == "nokey-regionrefused" else region
    read = ('Lean.CompactedRegion.read (α := String) "data/cur/in.region" #[]' if keyed else
            'Lean.ModuleUsage.readRegionChecked (α := String) "data/cur/in.region" #[] ' + file_stamp(stamped))
    put(t / "T/N.lean", 'import T.M\nimport Lean.Util.ModuleUsage.Basic\ndef T.n : Nat := T.a\n'
        '#eval show IO Unit from do\n'
        f'  let v ← try\n      let (s, _) ← unsafe ({read} : IO (String × Lean.CompactedRegion))\n'
        '      pure s!"accepted {s}"\n    catch _ => pure "refused"\n  IO.println s!"LAYER1-VALUE: {v}"\n')
    cache = ROOT / f"{name}-{way}-cache"
    cached = {} if keyed else {"LAKE_CACHE_DIR": str(cache), "LAKE_ARTIFACT_CACHE": "true"}
    label = f"{name}-{way}"
    r0 = run(t, f"{label}-0", cached)
    obs = ("ws:data/cur/in.region", "stamp")
    held = {"stamp": record_holds(t, *obs), "stamp_full": record_holds(t, *obs, full=True),
            "mmap": record_holds(t, "ws:data/cur/in.region", "mmap")}
    twin = run(t, f"{label}-twin", cached)

    def replace():
        new = region.with_name("new.region")
        shutil.copy2(region, new)
        assert new.stat().st_ino != region.stat().st_ino and new.stat().st_mtime_ns == region.stat().st_mtime_ns
        new.rename(region)
    changes = []
    if name in ("nokey-regionmtime", "keyed-regionread"):
        changes.append(("mtime", lambda: os.utime(region, (1000000000, 1000000000))))
    if name in ("nokey-regionrename", "keyed-regionread"):
        changes.append(("rename", replace))
    if name == "nokey-regionrefused":
        def swap():
            (t / "data/cur").rename(t / "data/first")
            (t / "data/other").rename(t / "data/cur")
        changes.append(("swap", swap))
    first, last = (("refused", "accepted a region") if name == "nokey-regionrefused" else
                   ("accepted a region", "accepted a region" if keyed else "refused"))
    rows = []
    for i, (what, change) in enumerate(changes):
        bytes0 = region.read_bytes()
        change()
        same = region.read_bytes() == bytes0
        if way == "decide":
            put(t / "T/M.lean", 'def T.a : Nat := 1\n' +
                "".join(f"def T.unrelated{k} : Nat := {k}\n" for k in range(i + 1)))
        r1 = run(t, f"{label}-{what}", cached)
        # What a compile of the changed tree prints, whatever Lake keeps
        out = subprocess.run(LAKE + ["env", "lean", "T/N.lean"], cwd=t, env=build_env(t, cached),
                             stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True).stdout
        fresh = (re.findall(r'LAYER1-VALUE: ([^\r\n]+)', out) or [None])[-1]
        rows.append(dict(change=what, same_bytes=same, built=r1["built"], exit=r1["exit"], value=r1["value"],
                         fresh=fresh, named=names_path(f"{label}-{what}", "data/cur/in.region' (stamp)")))
    named = [names_path(f"{label}-0", "data/cur/in.region' (stamp)")] + [r["named"] for r in rows]
    # An unchanged file answers as it did. A build that keeps `T.N` prints the value of the compile it kept, if any
    twin_same = twin["value"] == first if twin["built"] else twin["value"] in (None, first)
    valid = (not any(x["exit"] for x in [r0, twin] + rows) and r0["value"] == first and twin_same and held["mmap"] and
             all(r["same_bytes"] and r["fresh"] == last for r in rows))
    if not valid:
        status = "INVALID"
    elif not all(r["built"] for r in rows):
        # The wrong keep of a checked read, whose fresh compile answers otherwise; what an ordinary read must get
        status = "KEPT" if not any(r["built"] for r in rows) else "INVALID"
    elif keyed:
        status = "RECOMPILED"
    elif not all(named) or any(r["value"] != last for r in rows):
        status = "INVALID"
    else:
        status = "NO KEY" if no_entry(cache) and published_nothing(t, cache) else "KEYED OR PUBLISHED"
    # The record holds the checked read's `stamp`, filtered or whole, and none of an ordinary read
    if status == ("KEPT" if keyed else "NO KEY") and (held["stamp"], held["stamp_full"]) != (not keyed, not keyed):
        status = "RECORD"
    row = dict(name=label, first=r0["value"], twin=twin["value"], twin_built=twin["built"], rows=rows, held=held,
               status=status, expect="KEPT" if keyed else "NO KEY")
    row["ok"] = status == row["expect"]
    RESULTS.append(row)
    print(f"LAYER1-RESULT[{label}]: {status}: {json.dumps(row)}", flush=True)


def run_held(p, label, holds, extra=None):
    """A build of `T.N` whose compile the runtime holds at each of `holds` in turn (`(name, action)`: at the probe
    `lake-test-hold-<name>`), running `action` while it is held."""
    import time
    gates = {name: GATES / f"{label}-{name}" for name, _ in holds}
    for g in gates.values():
        for f in (g, g.with_name(g.name + ".waiting")):
            f.unlink(missing_ok=True)
    hold = ";".join(f"lake-test-hold-{name}={g}" for name, g in gates.items())
    env = build_env(p, {"LAKE_TEST_HOLD_AFTER": hold} | (extra or {}))
    cmd = LAKE + ["build", "-v", "T.N"]
    print("COMMAND:", p, " ".join(cmd), "(held at", ", ".join(gates), ")", flush=True)
    proc = subprocess.Popen(cmd, cwd=p, env=env, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    held_all = True
    for name, action in holds:
        g = gates[name]
        deadline = time.monotonic() + 120
        while not g.with_name(g.name + ".waiting").exists() and proc.poll() is None and time.monotonic() < deadline:
            time.sleep(0.05)
        if g.with_name(g.name + ".waiting").exists():
            action()
        else:
            held_all = False
        g.touch()
    out, _ = proc.communicate(timeout=300)
    (ROOT / (label + ".log")).write_text(out)
    show(out)
    print("EXIT:", label, proc.returncode, "held at every probe:", held_all, flush=True)
    vals = re.findall(r'LAYER1-VALUE: ([^\r\n]+)', out)
    return dict(exit=proc.returncode if held_all else 1, value=vals[-1] if vals else None,
                built=compiled(out))


def hold_probe(name):
    return f'discard <| System.FilePath.pathExists ((← IO.appPath).withFileName "lake-test-hold-{name}")'


def renamed_case(way):
    t = ROOT / f"renamed-{way}"
    tmpdir = GATES / f"tmpdir-{way}"
    tmpdir.mkdir()
    rule_tree(t, '"unused"', False)
    put(t / "T/N.lean", 'import T.M\ndef T.n : Nat := T.a\n#eval show IO Unit from do\n'
        '  let d ← IO.FS.createTempDir\n  IO.FS.writeFile (d / "mine.txt") "m"\n'
        f'  {hold_probe("renamed")}\n'
        '  let names := ((← d.readDir).map (·.fileName)).qsort (· < ·)\n'
        '  IO.println s!"LAYER1-VALUE: {names.toList}"\n')
    entry = GATES / f"entry-{way}.txt"
    entry.write_text("e")
    def rename_in():
        made = [d for d in tmpdir.iterdir() if d.is_dir()]
        if len(made) == 1:
            entry.rename(made[0] / "entry.txt")
            print("RENAMED: an entry into", made[0], flush=True)
    # The compile's temporary directory is under `TMPDIR`, which the compile gets as a declared variable
    cache = ROOT / f"renamed-{way}-cache"
    extra = {"LAKE_LEAN_ENV": "TMPDIR", "TMPDIR": str(tmpdir), "LAKE_CACHE_DIR": str(cache),
             "LAKE_ARTIFACT_CACHE": "true"}
    r0 = run_held(t, f"renamed-{way}-0", [("renamed", rename_in)], extra)
    # The first build's compile listed the renamed entry, so it has no key: no store entry, nothing in the cache
    clean0 = no_entry(cache) and published_nothing(t, cache)
    decide_edit(t, way)
    r1 = run(t, f"renamed-{way}-1", extra)
    # The first build's compile listed the renamed entry: no key, which it names; the second build compiles again
    label = f"renamed-{way}-0"
    if r0["exit"] or r1["exit"] or "entry.txt" not in (r0["value"] or ""):
        status = "INVALID"
    elif r1["built"] and names_path(label, str(tmpdir)):
        status = "NO KEY" if clean0 else "KEYED OR PUBLISHED"
    elif not r1["built"]:
        status = "KEPT"
    else:
        status = "INVALID"
    row = dict(name=f"renamed-{way}", values=[r0["value"], r1["value"]], status=status, expect="NO KEY")
    row["ok"] = status == "NO KEY"
    RESULTS.append(row)
    print(f"LAYER1-RESULT[renamed-{way}]: {status}: {json.dumps(row)}", flush=True)


def restored_case(way):
    t = ROOT / f"restored-{way}"
    rule_tree(t, '"unused"', True)
    put(t / "T/N.lean", 'import T.M\ndef T.n : Nat := T.a\n#eval show IO Unit from do\n'
        f'  {hold_probe("before")}\n  let v ← IO.FS.readFile "data/sel.txt"\n  {hold_probe("after")}\n'
        '  IO.println s!"LAYER1-VALUE: {v.trimAscii.copy}"\n')
    sel = t / "data/sel.txt"
    r0 = run_held(t, f"restored-{way}-0",
                  [("before", lambda: sel.write_text("b\n")), ("after", lambda: sel.write_text("a\n"))])
    decide_edit(t, way)
    r1 = run(t, f"restored-{way}-1")
    if r0["exit"] or r1["exit"] or r0["value"] != "b":
        status = "INVALID"
    elif r1["built"] and r1["value"] == "a":
        status = "NO GAP"
    elif not r1["built"] and r1["value"] == "b":
        status = "GAP"
    else:
        status = "INVALID"
    row = dict(name=f"restored-{way}", values=[r0["value"], r1["value"]], second_built=r1["built"], status=status,
               expect="NO GAP")
    row["ok"] = status == "NO GAP"
    RESULTS.append(row)
    print(f"LAYER1-RESULT[restored-{way}]: {status}: {json.dumps(row)}", flush=True)


def listed_twice_case(way):
    """`T.N` lists `pairs`, an `input_dir` the library needs, whose names the key holds; a writer outside the compile
    adds `pairs/b.txt` (the runtime holds the compile), the compile lists `pairs` again and prints how many entries it
    found, and the writer removes the file before the compile ends. Its record must not keep only the first listing,
    which matches the key: the next build, with nothing changed, must compile `T.N` again and print 1 (NO GAP), not
    keep it (GAP)."""
    t = ROOT / f"listedtwice-{way}"
    rule_tree(t, '"unused"', False)
    put(t / "lakefile.toml", 'name = "layer1"\n[[input_dir]]\nname = "pairs"\npath = "pairs"\n'
        '[[lean_lib]]\nname = "T"\nneeds = ["pairs"]\n')
    put(t / "pairs/a.txt", "a\n")
    put(t / "T/N.lean", 'import T.M\ndef T.n : Nat := T.a\n#eval show IO Unit from do\n'
        '  discard <| System.FilePath.readDir "pairs"\n'
        f'  {hold_probe("listed")}\n'
        '  let n := (← System.FilePath.readDir "pairs").size\n'
        f'  {hold_probe("relisted")}\n'
        '  IO.println s!"LAYER1-VALUE: {n}"\n')
    added = t / "pairs/b.txt"
    r0 = run_held(t, f"listedtwice-{way}-0",
                  [("listed", lambda: put(added, "b\n")), ("relisted", lambda: added.unlink())])
    decide_edit(t, way)
    r1 = run(t, f"listedtwice-{way}-1")
    if r0["exit"] or r1["exit"] or r0["value"] != "2":
        status = "INVALID"
    elif r1["built"] and r1["value"] == "1":
        status = "NO GAP"
    elif not r1["built"] and r1["value"] == "2":
        status = "GAP"
    else:
        status = "INVALID"
    row = dict(name=f"listedtwice-{way}", values=[r0["value"], r1["value"]], second_built=r1["built"],
               status=status, expect="NO GAP")
    row["ok"] = status == "NO GAP"
    RESULTS.append(row)
    print(f"LAYER1-RESULT[listedtwice-{way}]: {status}: {json.dumps(row)}", flush=True)


def hadkey_case():
    # `include_str`, not `#eval`, which asks about the whole imported environment, so that the decision can keep `T.N`
    def tree(other, unused):
        rule_tree(t, '"a"', True, extra="".join(f"def T.u{i} : Nat := {i}\n" for i in range(unused)))
        put(t / "T/N.lean", 'import T.M\ndef T.n : Nat := T.a\ndef T.s : String := include_str "../data/sel.txt"\n' +
            ('def T.o : String := include_str "../data/other.txt"\n' if other else ''))
    t = ROOT / "hadkey-decide"
    tree(False, 0)
    a = run(t, "hadkey-0")
    tree(False, 1)
    kept = run(t, "hadkey-1")
    tree(True, 1)
    nokey = run(t, "hadkey-2")
    tree(True, 2)
    last = run(t, "hadkey-3")
    if any(x["exit"] for x in (a, kept, nokey, last)) or kept["built"] or not nokey["built"]:
        status = "INVALID"
    else:
        status = "NO GAP" if last["built"] else "GAP"
    row = dict(name="hadkey-decide", control_kept=not kept["built"], gained_built=nokey["built"],
               last_built=last["built"], status=status, expect="NO GAP")
    row["ok"] = status == "NO GAP"
    RESULTS.append(row)
    print(f"LAYER1-RESULT[hadkey-decide]: {status}: {json.dumps(row)}", flush=True)


def once_case():
    """See `once` above. The three trees hold the same modules but for how many of them read the file, so the bytes that
    their builds with nothing changed read differ by the reads of it."""
    count = ('"$@"; rc=$?; while read -r k v; do if [ "$k" = rchar: ]; then echo "RCHAR: $v"; fi; done < /proc/$$/io; '
             'exit $rc')
    big, read, problems = None, {}, []
    for n in (0, 1, 8):
        t = ROOT / f"once-{n}"
        put(t / "lakefile.toml", 'name = "layer1"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\n'
            'globs = ["T.+"]\n')
        if big is None:
            prefix = subprocess.run(LAKE + ["env", "lean", "--print-prefix"], cwd=t, env=ENV, stdout=subprocess.PIPE,
                                    text=True, check=True).stdout.strip()
            big = max(Path(prefix, "lib/lean").rglob("*.olean"), key=lambda f: f.stat().st_size)
            kind = subprocess.run(["stat", "-f", "-c", "%T", str(big)], stdout=subprocess.PIPE, text=True).stdout.strip()
            if kind not in ("ext2/ext3", "xfs", "btrfs", "tmpfs"):
                status = "SKIPPED"
                print(f"LAYER1-RESULT[once-trace]: {status}: the toolchain is on {kind}, where each check reads its file")
                RESULTS.append(dict(name="once-trace", status=status))
                return
        for i in range(8):
            put(t / f"T/N{i}.lean", f'#eval show IO Unit from do\n  IO.println (← IO.FS.readBinFile "{big}").size\n'
                if i < n else f"def T.n{i} : Nat := {i}\n")
        # The first build after the compiles can do work that later ones do not: the last of three counts
        for k in range(4):
            r = subprocess.run(["bash", "-c", count, "bash"] + LAKE + ["build", "-v"], cwd=t, env=build_env(t),
                               stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
            (ROOT / f"once-trace-{n}-{k}.log").write_text(r.stdout)
            if r.returncode:
                problems.append(f"build {k} with {n} readers failed")
        records = [json.loads(f.read_text()) for f in sorted(t.glob(".lake/build/lib/lean/T/*.reads.json"))]
        holding = sum(any(big.name in str(c) for c in rec["checks"]) for rec in records)
        if len(records) != 8 or holding != n:
            problems.append(f"{holding} of {len(records)} records hold a check of the file, not {n} of 8")
        if re.search(r"\bBuilt T\.", r.stdout):
            problems.append(f"the last build with {n} readers compiled a module")
        read[n] = int(re.search(r"RCHAR: (\d+)", r.stdout).group(1))
    size = big.stat().st_size
    one, eight = read[1] - read[0], read[8] - read[0]
    # What else two builds read differs by some hundred bytes, so `one` can be a little less than the file
    if one < size // 2:
        problems.append("the count does not see the read of the file")
    status = "INVALID" if problems else "ONCE" if eight < 2 * size else "READ PER MODULE"
    row = dict(name="once-trace", file=big.name, size=size, bytes_for_one=one, bytes_for_eight=eight, problems=problems,
               status=status, expect="ONCE")
    row["ok"] = status == "ONCE"
    RESULTS.append(row)
    print(f"LAYER1-RESULT[once-trace]: {status}: {json.dumps(row)}", flush=True)


read_names = [f"{c}-{w}" for c in
              ("readfile", "includestr", "readdir", "pathexists", "spawn", "spawnpath", "declared",
               "caption", "dotdot", "dotdotsetup", "relinkdotdot", "relink", "tmpdotdot",
               "tmplinkdotdot", "tmpdel", "tmpdirdel", "aliashanded", "aliassetup", "tmpalias",
               "readfilestamped", "filedigest", "filedigeststamped", "filesha256stamped", "filestamp", "filemode",
               "stampsfine", "loaddynlib", "crlf")
              for w in ("trace", "decide")] + ["changed-trace", "symlink-trace", "declkeep-decide"]
# The rows of a run without arguments
default_names = ([f"{r}-{w}" for r in list(RULE) + list(REGION) + ["renamed", "restored", "listedtwice"]
                  for w in ("trace", "decide")] + ["hadkey-decide", "once-trace"] + read_names)
# `--list` prints them, one to a line, and does nothing else: the parts of the suite (`../cases.sh`) name the rows
# they run, and the check that every part makes compares their union with this list, so that a row this script gains
# and no part names, or one that no part or two parts run, fails every part
if sys.argv[1:] == ["--list"]:
    shutil.rmtree(ROOT, ignore_errors=True)
    shutil.rmtree(GATES, ignore_errors=True)
    print("\n".join(default_names), flush=True)
    raise SystemExit(0)
names = sys.argv[1:] or default_names
for n in names:
    c, w = n.rsplit("-", 1)
    if c in RULE:
        rule_case(c, w)
    elif c in REGION:
        region_case(c, w)
    elif c == "renamed":
        renamed_case(w)
    elif c == "restored":
        restored_case(w)
    elif c == "listedtwice":
        listed_twice_case(w)
    elif c == "hadkey":
        hadkey_case()
    elif c == "once":
        once_case()
    else:
        case(c, w)
shutil.rmtree(GATES, ignore_errors=True)
(ROOT / "results.json").write_text(json.dumps(RESULTS, indent=2))
ok = lambda r: r.get("ok", r["status"] in ("NO GAP", "SKIPPED"))
# The logs of each failing row's builds, last lines first-built first
for r in RESULTS:
    if not ok(r):
        for log in sorted(ROOT.glob(f"{r['name']}*.log")):
            print(f"=== {log.name} (last 60 lines)", flush=True)
            print("\n".join(log.read_text().splitlines()[-60:]), flush=True)
print("LAYER1-SUMMARY:", json.dumps([(r["name"], r["status"]) for r in RESULTS]), flush=True)
for r in RESULTS:
    if r["status"] == "SKIPPED":
        print(f"SKIPPED: row {r['name']}", flush=True)
raise SystemExit(0 if RESULTS and all(ok(r) for r in RESULTS) else 1)
