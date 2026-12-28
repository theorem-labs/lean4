/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Init
public import Std.Data.HashMap.Basic

public section

/-!
The identity of a built toolchain (`doc/dev/usage-trace.md`, C3), as the toolchain build writes it
(`script/usage/compiler-digest.py`), and the admission of the toolchain a build runs:

* `lib/lean/compiler-digest`: `compilerDigest`, one line of 64 lowercase hex digits. The first 40 are the stamp of every
  `.olean` header of the toolchain and of every binary built from it (`oleanStamp`).
* `lib/lean/compiler-digest.manifest`: every file of the toolchain (less itself and the `.verified` file), each with
  its SHA-256 after normalization if it is in the compiler's identity (else `null`) and its exact SHA-256.
* `lib/lean/compiler-digest.verified`: this machine's stamp (device, inode, size, modification and status-change
  times) of every listed file and of the manifest, written by `verify` once each file's bytes matched the manifest's
  exact SHA-256 and the files in the compiler's identity, normalized, gave the manifest's digest again (for a toolchain
  this user cannot write, in a directory of the caller's, `admitPinned`). `admit` compares the stamps: a write through
  the file system changes one, so a file edited since is found without reading any bytes. A stamp also changes where no
  byte does (a hard link, `chmod`, `touch`): then the files are hashed again (`sameFiles`). A directory
  or link re-aimed to other files and back, or a mount made and removed, leaves every stamp as it was; the toolchain's
  writers, which replace a file by a rename and never write one in place, are trusted not to make one.
-/

namespace Lean.Toolchain

open System

/-- The file that holds `compilerDigest`, under the toolchain's root. -/
def digestFile : FilePath := "lib/lean/compiler-digest"
/-- The toolchain's manifest, under its root. -/
def manifestFile : FilePath := "lib/lean/compiler-digest.manifest"
/-- This machine's stamps of the toolchain's files, under its root. -/
def verifiedFile : FilePath := "lib/lean/compiler-digest.verified"
/-- The first line of a manifest of format 1; a reader refuses any other. -/
def manifestHeader : String := "lean-compiler-digest-manifest 1"
/-- The first line of a `.verified` file of format 2, whose manifest line also holds the SHA-256 of the manifest's bytes
that verification read; `admit` refuses any other. -/
def verifiedHeader : String := "lean-compiler-digest-verified 2"

/-- The stamp this process writes into `.olean` headers and expects there: the first 40 hex digits of the toolchain's
`compilerDigest` once the toolchain build stamped the binary, else the build's githash. -/
@[extern "lean_toolchain_olean_stamp"]
opaque oleanStamp : IO String

/-- The SHA-256 of the file's bytes (32 bytes). Compile-time code that calls it observes the file (`digest` in the
read record), as with `IO.FS.readBinFile`. -/
@[extern "lean_toolchain_file_sha256"]
opaque fileSha256 (path : @& FilePath) : IO ByteArray

/-- The file's exact SHA-256 and the SHA-256 of its normalized bytes (32 bytes each), from one read observed as
`fileSha256`'s is. Normalization is `script/usage/compiler-digest.py`'s (`normalized_sha256`): zeros in place of an
`.olean` header's stamp field, and in a binary of each stamp after its marker, each GNU build-id or `LC_UUID`, and each
occurrence of `githash` (the build's 40 hex digits; empty for none). -/
@[extern "lean_toolchain_file_digests"]
opaque fileDigests (path : @& FilePath) (githash : @& String) : IO (ByteArray × ByteArray)

/-- The SHA-256 of `bytes` (32 bytes). -/
@[extern "lean_toolchain_bytes_sha256"]
opaque bytesSha256 (bytes : @& ByteArray) : ByteArray

/-- For each of `rels` (`/`-separated paths under the toolchain's root), the exact SHA-256 (64 hex digits) the manifest
file `manifest` lists for it, `none` where it lists none; `none` for all when the file cannot be read or is no manifest
`Manifest.parse` accepts. It reads the file once and builds no map of its lines: what a compile's read record asks
about its own loads costs a fraction of a full parse (`readManifest`). Compile-time code that calls it observes the file
(`open` in the read record), as with `IO.FS.readFile`. -/
@[extern "lean_toolchain_manifest_exact"]
opaque manifestExact? (manifest : @& FilePath) (rels : @& Array String) : IO (Option (Array (Option String)))

/-- `bytes` as lowercase hex digits. -/
def hex (bytes : ByteArray) : String :=
  bytes.foldl (init := "") fun s b =>
    let d (n : UInt8) := Nat.digitChar n.toNat
    (s.push (d (b / 16))).push (d (b % 16))

/-- Whether `s` is `n` lowercase hex digits. -/
def isHex (n : Nat) (s : String) : Bool :=
  s.length == n && s.toList.all fun c => c.isDigit || ('a' ≤ c && c ≤ 'f')

/-- The `.olean` stamp of a toolchain whose `compilerDigest` is `digest`: its first 40 hex digits. -/
def stampOfDigest (digest : String) : String :=
  String.ofList (digest.toList.take 40)

/-- A toolchain's manifest (`manifestFile`). -/
structure Manifest where
  /-- The githash the normalization zeroed in binaries; empty if the build had none. -/
  githash : String
  /-- `compilerDigest`, 64 hex digits. -/
  digest : String
  /-- Each listed file, `/`-separated under the root, in the manifest's order (by bytes). -/
  paths : Array String
  /-- Each listed file's SHA-256 after normalization (`none` outside the compiler's identity) and exact SHA-256. -/
  entries : Std.HashMap String (Option String × String)
  deriving Inhabited

/-- The exact SHA-256 (64 hex digits) the manifest lists for `rel`, a `/`-separated path under the root. -/
def Manifest.exact? (m : Manifest) (rel : String) : Option String :=
  (m.entries.get? rel).map (·.2)

/-- The normalized SHA-256 the manifest lists for `rel`; `none` if `rel` is not in the compiler's identity. -/
def Manifest.normalized? (m : Manifest) (rel : String) : Option String :=
  (m.entries.get? rel).bind (·.1)

/-- Parses a manifest of format 1. -/
def Manifest.parse (text : String) : Except String Manifest := do
  let lines := text.splitOn "\n"
  unless lines.head? == some manifestHeader do throw "not a manifest of format 1"
  unless lines.getLast? == some "" do throw "the manifest does not end in a newline"
  let mut githash? : Option String := none
  let mut digest? : Option String := none
  let mut paths := #[]
  let mut entries : Std.HashMap String (Option String × String) := {}
  for line in (lines.drop 1).dropLast do
    match line.splitOn "\t" with
    | ["githash", g] =>
      unless githash?.isNone && (g == "-" || isHex 40 g) do throw s!"malformed githash line {line}"
      githash? := some (if g == "-" then "" else g)
    | ["digest", d] =>
      unless digest?.isNone && isHex 64 d do throw s!"malformed digest line {line}"
      digest? := some d
    | [n, x, p] =>
      unless (n == "null" || isHex 64 n) && isHex 64 x && !p.isEmpty && !entries.contains p do
        throw s!"malformed line {line}"
      if let some last := paths.back? then
        unless compare last p == .lt do throw s!"line {line} is out of order"
      paths := paths.push p
      entries := entries.insert p (if n == "null" then none else some n, x)
    | _ => throw s!"malformed line {line}"
  let some githash := githash? | throw "no githash line"
  let some digest := digest? | throw "no digest line"
  return {githash, digest, paths, entries}

/-- The manifest of the toolchain at `root`. -/
def readManifest (root : FilePath) : IO (Except String Manifest) := do
  match ← (IO.FS.readFile (root / manifestFile)).toBaseIO with
  | .ok text => return (Manifest.parse text).mapError (s!"{root / manifestFile}: " ++ ·)
  | .error e => return .error s!"{root / manifestFile}: {e}"

/-- The `compilerDigest` of the toolchain at `root`: its `digestFile`, which must be exactly one line of 64 lowercase
hex digits. -/
def readCompilerDigest (root : FilePath) : IO (Except String String) := do
  match ← (IO.FS.readFile (root / digestFile)).toBaseIO with
  | .ok text =>
    match text.splitOn "\n" with
    | [d, ""] => if isHex 64 d then return .ok d else return .error s!"{root / digestFile}: not 64 hex digits"
    | _ => return .error s!"{root / digestFile} does not hold one line"
  | .error e => return .error s!"{root / digestFile}: {e}"

/-- A time as a stamp writes it: seconds, a dot and nine digits of nanoseconds. -/
private def stampTime (t : IO.FS.SystemTime) : String :=
  let ns := toString t.nsec
  s!"{t.sec}.{"".pushn '0' (9 - ns.length)}{ns}"

/-- The stamp of `file` now (`device`, `inode`, size, modification and status-change times, tab-separated), following
links; `none` if it has none. -/
def stampOf (file : FilePath) : BaseIO (Option String) := do
  match ← file.metadata.toBaseIO with
  | .ok m =>
    return some s!"{m.device}\t{m.inode}\t{m.byteSize}\t{stampTime m.modified}\t{stampTime m.statusChanged}"
  | .error _ => return none

/-- Whether `rel`, a `/`-separated path under the root, is an output of a core module that a compile loads: an
`.olean`, `.olean.server`, `.olean.private`, `.ir` or `.ir.sig` of `Init`, `Std` or `Lean` or a module under them
(`CORE_OUTPUT` of `script/usage/compiler-digest.py`), each in the compiler's identity. -/
def isCoreOutputPath (rel : String) : Bool :=
  [".olean", ".olean.server", ".olean.private", ".ir", ".ir.sig"].any fun ext =>
    ["Init", "Std", "Lean"].any fun r =>
      rel == s!"lib/lean/{r}{ext}" || (rel.startsWith s!"lib/lean/{r}/" && rel.endsWith ext)

/-- The first line of the text whose SHA-256 is `compilerDigest` (`digest_of` of `script/usage/compiler-digest.py`). -/
def digestHeader : String := "lean-compiler-digest 1"

/--
The lines of a `.verified` file of the toolchain at `root`: hashes every file its manifest lists and compares it with
the manifest's exact SHA-256; for each file in the compiler's identity also hashes its normalized bytes (`fileDigests`)
and compares them with the manifest's normalized SHA-256, a core output (`isCoreOutputPath`) being always in it; then
derives `compilerDigest` from those (`digest_of`) and requires it to be the manifest's digest, which `digestFile` must
hold. So the files are the toolchain the identity's `compilerDigest` names, whatever the manifest says. Gives the stamp
each file had while it was read, and the manifest's own stamp with the SHA-256 of the manifest's bytes it read (once,
its stamp unchanged across the read), which `admit` requires of the bytes it hands on. The first file that differs, is
missing or changed while it was read is the error. Only a full verification runs it; `admit` compares stamps alone.
`runLean` runs the toolchain's `lean --usage-slices`: the caller's own way to start a process (Lake starts every process
through `Lake.spawnProc`, which serializes its spawns and decides which of them inherit the workspace build lock).
-/
def verifiedLines (root : FilePath) (runLean : IO.Process.SpawnArgs → IO IO.Process.Output) :
    IO (Except (FilePath × String) (Array String)) := do
  let some manifestStamp ← stampOf (root / manifestFile) | return .error (root / manifestFile, "missing")
  let bytes ← match ← (IO.FS.readBinFile (root / manifestFile)).toBaseIO with
    | .ok b => pure b
    | .error e => return .error (root / manifestFile, toString e)
  unless (← stampOf (root / manifestFile)) == some manifestStamp do
    return .error (root / manifestFile, "it changed while it was read")
  let some text := String.fromUTF8? bytes | return .error (root / manifestFile, "it is not UTF-8")
  let m ← match Manifest.parse text with
    | .ok m => pure m
    | .error e => return .error (root / manifestFile, e)
  match ← readCompilerDigest root with
  | .ok d => unless d == m.digest do return .error (root / digestFile, "it does not hold the manifest's digest")
  | .error e => return .error (root / digestFile, e)
  let mut lines := #[verifiedHeader, s!"{manifestStamp}\t{manifestFile}\t{hex (bytesSha256 bytes)}"]
  let mut identity := digestHeader ++ "\n"
  for p in m.paths do
    let file := root / p
    let some before ← stampOf file | return .error (file, "missing")
    match m.normalized? p with
    | some n =>
      let (exact, norm) ← match ← (fileDigests file m.githash).toBaseIO with
        | .ok b => pure b
        | .error e => return .error (file, toString e)
      unless some (hex exact) == m.exact? p do return .error (file, "its bytes differ from the manifest's exact SHA-256")
      unless hex norm == n do
        return .error (file, "its normalized bytes differ from the manifest's normalized SHA-256")
      identity := identity ++ s!"{p}\t{n}\n"
    | none =>
      if isCoreOutputPath p then return .error (file, "the manifest leaves this core output out of compilerDigest")
      let sha ← match ← (fileSha256 file).toBaseIO with
        | .ok b => pure (hex b)
        | .error e => return .error (file, toString e)
      unless some sha == m.exact? p do return .error (file, "its bytes differ from the manifest's exact SHA-256")
    unless (← stampOf file) == some before do return .error (file, "it changed while it was read")
    lines := lines.push s!"{before}\t{p}"
  unless hex (bytesSha256 identity.toUTF8) == m.digest do
    return .error (root / manifestFile, "its digest is not the compilerDigest of the files' normalized bytes")
  -- C3's slice manifest: the file must be what the toolchain's own `lean` registers (`lean --usage-slices`), so that a
  -- copy whose file and manifest line were rewritten together cannot hide or add a slice
  let slicesFile := root / "lib" / "lean" / "usage-slices.json"
  let held ← match ← (IO.FS.readFile slicesFile).toBaseIO with
    | .ok s => pure s
    | .error e => return .error (slicesFile, s!"it cannot be read: {e}")
  let leanExe := root / "bin" / (if System.Platform.isWindows then "lean.exe" else "lean")
  match ← (runLean { cmd := leanExe.toString, args := #["--usage-slices"] }).toBaseIO with
  | .error e => return .error (leanExe, s!"`--usage-slices` did not run: {e}")
  | .ok o =>
    unless o.exitCode == 0 && o.stdout == held do
      return .error (slicesFile,
        s!"it holds {held.trimAscii.toString}, but bin/lean --usage-slices prints {o.stdout.trimAscii.toString}")
  return .ok lines

/-- Writes `lines` (`verifiedLines`) to `out` through a temporary file renamed over it; a failed rename removes it. -/
def writeVerified (lines : Array String) (out : FilePath) : IO Unit := do
  let tmp := out.addExtension s!"tmp.{← IO.Process.getPID}"
  IO.FS.writeFile tmp ("\n".intercalate lines.toList ++ "\n")
  try IO.FS.rename tmp out
  catch e =>
    discard <| (IO.FS.removeFile tmp).toBaseIO
    throw e

/-- Verifies the toolchain at `root` (`verifiedLines`, which runs `lean` with `runLean`) and writes the `.verified`
file `out`. -/
def verify (root : FilePath) (runLean : IO.Process.SpawnArgs → IO IO.Process.Output)
    (out : FilePath := root / verifiedFile) : IO (Except (FilePath × String) Unit) := do
  let lines ← match ← verifiedLines root runLean with
    | .ok lines => pure lines
    | .error e => return .error e
  match ← (writeVerified lines out).toBaseIO with
  | .ok _ => return .ok ()
  | .error e => return .error (out, s!"could not write it: {e}")

/--
Checks the toolchain at `root` against `text`, the contents of the `.verified` file `verified`, and gives the text of
the manifest it admitted: every file `text` names, the manifest included, still has the stamp it had when `verify` read
it; then the manifest's bytes are read once and must have the SHA-256 that `text` binds (the bytes verification read).
The text given is those bytes: a caller uses it and never reads the manifest again, so a replacement of the manifest
after the stamp comparison is refused here, not taken. The error names the first file that differs (or `verified`
itself when the text is malformed).
-/
def checkText (root verified : FilePath) (text : String) : IO (Except (FilePath × String) String) := do
  let lines := text.splitOn "\n"
  unless lines.head? == some verifiedHeader && lines.getLast? == some "" && lines.length > 2 do
    return .error (verified, "not a file of format 2")
  -- the manifest's line: its stamp, its path, and the SHA-256 of the bytes verification read
  let mline := lines[1]?.getD ""
  let mfields := mline.splitOn "\t"
  let manifestSha := mfields[6]?.getD ""
  unless mfields.length == 7 && mfields[5]? == some manifestFile.toString && isHex 64 manifestSha do
    return .error (verified, s!"malformed manifest line {mline}")
  unless (← stampOf (root / manifestFile)) == some ("\t".intercalate (mfields.take 5)) do
    return .error (root / manifestFile, "its stamp differs from the one verified")
  for line in (lines.drop 2).dropLast do
    let fields := line.splitOn "\t"
    unless fields.length == 6 do return .error (verified, s!"malformed line {line}")
    let file := root / fields.getLast!
    unless (← stampOf file) == some ("\t".intercalate (fields.take 5)) do
      return .error (file, "its stamp differs from the one verified")
  -- the manifest's bytes, read once: they must be the ones verification read, and are the manifest handed on
  let bytes ← match ← (IO.FS.readBinFile (root / manifestFile)).toBaseIO with
    | .ok b => pure b
    | .error e => return .error (root / manifestFile, toString e)
  unless hex (bytesSha256 bytes) == manifestSha do
    return .error (root / manifestFile, "its bytes are not the ones its verification read (another SHA-256)")
  let some text := String.fromUTF8? bytes | return .error (root / manifestFile, "it is not UTF-8")
  return .ok text

/-- `checkText`, and the manifest its text holds, parsed. -/
def admitText (root verified : FilePath) (text : String) : IO (Except (FilePath × String) Manifest) := do
  return (← checkText root verified text).bind fun text => (Manifest.parse text).mapError (root / manifestFile, ·)

/--
Admits the toolchain at `root` for reuse in this build, and gives the manifest it admitted (`admitText` on the `.verified`
file `verified`, read once). The error names the first file that differs (or `verified` itself when it is missing or
malformed).
-/
def admit (root : FilePath) (verified : FilePath := root / verifiedFile) :
    IO (Except (FilePath × String) Manifest) := do
  match ← (IO.FS.readFile verified).toBaseIO with
  | .ok text => admitText root verified text
  | .error e => return .error (verified, toString e)

/--
What a build admitted when it started (`admitPinned`, its only maker: the constructor is private): the toolchain's root,
the manifest's `compilerDigest`, the `.verified` file it compared the toolchain against with that file's text, and the
manifest it read once and checked against the SHA-256 that text binds. Every decision of the build takes its
toolchain's root and files from it, and every later check of the build compares with it (`admitAgainst`), never with a
`.verified` file written since, which could describe another installation. `rehashed?` is the first file whose stamp had
changed, when the files were hashed again for that and none of their bytes had.
-/
structure Pin where
  private mk ::
  root : FilePath
  digest : String
  verified : FilePath
  text : String
  manifest : Manifest
  rehashed? : Option FilePath := none

/-- Whether the `.verified` file `verified` describes these files: its manifest line names the device and inode the
toolchain's manifest has now. A copy of a toolchain (`cp -a`, an unpacked archive, a restored image) carries the
`.verified` file of the files it was copied from, whose inodes it does not have. -/
def verifiedOfThisCopy (root verified : FilePath) : IO Bool := do
  let .ok text ← (IO.FS.readFile verified).toBaseIO | return true
  let some line := (text.splitOn "\n")[1]? | return true
  let fields := line.splitOn "\t"
  let .ok m ← (root / manifestFile).metadata.toBaseIO | return true
  return fields.take 2 == [toString m.device, toString m.inode]

/-- The SHA-256 of the manifest's bytes that the lines of a `.verified` file bind; empty if they bind none. -/
private def manifestShaOf (lines : List String) : String :=
  ((lines[1]?.getD "").splitOn "\t")[6]?.getD ""

/--
Whether every file that `text`, the contents of a `.verified` file, names still has the first `fields` fields of the
stamp it had (2: the same file, by device and inode; 4: its size and modification time too), and the manifest still has
the bytes its verification read. Then a stamp that differs does not say that a byte did, and hashing the files again
(`verifiedLines`) tells.
-/
def sameFiles (root : FilePath) (text : String) (fields : Nat) : IO Bool := do
  let lines := text.splitOn "\n"
  for line in (lines.drop 1).dropLast do
    let held := line.splitOn "\t"
    let some (path : String) := held[5]? | return false
    let some now ← stampOf (root / path) | return false
    unless (now.splitOn "\t").take fields == held.take fields do return false
  let .ok bytes ← (IO.FS.readBinFile (root / manifestFile)).toBaseIO | return false
  return hex (bytesSha256 bytes) == manifestShaOf lines

/--
Admits the toolchain at `root` (`admit`) against its `.verified` file, after verifying it (`verify`) when it has none
of this format written since its manifest, as a new install has none, or only one that another copy of the toolchain
wrote (`verifiedOfThisCopy`): a copy is verified as an install is, every file hashed against the manifest. That file is
the toolchain's own (`verifiedFile`), else, for a toolchain whose own cannot be written (a read-only install), the one in
the directory `fallback` named by the hash of the toolchain's real path. Where a stamp of the file no longer holds but
every file is still the one verified (`sameFiles`), the toolchain is verified again too: a hard link, `chmod` or
`touch` changes a stamp and no byte. It is refused on the first file whose bytes changed. Where a file was replaced by
another and the manifest was not, it is refused until `lean --verify-toolchain` runs. Returns what it admitted
(`Pin`): the manifest's `compilerDigest`, the text of the `.verified` file it compared against, read before the
comparison, and the manifest `admitText` read once and checked. It is a build's one admission (PC14 r11): every
decision takes the manifest from it, and every later check compares with it (`admitAgainst`). A verification runs the
toolchain's `lean` with `runLean` (`verifiedLines`).
-/
def admitPinned (root fallback : FilePath) (runLean : IO.Process.SpawnArgs → IO IO.Process.Output) :
    IO (Except (FilePath × String) Pin) := do
  let own := root / verifiedFile
  let real := (← (IO.FS.realPath root).toBaseIO).toOption.getD root
  let alt := fallback / s!"{hash real.toString}.verified"
  let manifestTime? := (← (root / manifestFile).metadata.toBaseIO).toOption.map (·.modified)
  let pinned (file : FilePath) (rehashed? : Option FilePath := none) : IO (Except (FilePath × String) Pin) := do
    let text ← match ← (IO.FS.readFile file).toBaseIO with
      | .ok t => pure t
      | .error e => return .error (file, toString e)
    let manifest ← match ← admitText root file text with
      | .ok m => pure m
      | .error e => return .error e
    -- The digest is the checked manifest's, which verification required `digestFile` to hold
    return .ok (Pin.mk root manifest.digest file text manifest rehashed?)
  let mut changed? : Option FilePath := none
  for file in [own, alt] do
    let .ok m ← file.metadata.toBaseIO | continue
    unless m.type == .file do continue
    if let some t := manifestTime? then
      if compare m.modified t == .lt then continue
    -- a file of another format (one written before this one) is verified again, as a missing one is
    let .ok text ← (IO.FS.readFile file).toBaseIO | continue
    unless (text.splitOn "\n").head? == some verifiedHeader do continue
    unless (← verifiedOfThisCopy root file) do continue
    match ← pinned file with
    | .ok pin => return .ok pin
    | .error e =>
      unless ← sameFiles root text (fields := 2) do return .error e
      changed? := changed? <|> some e.1
  let lines ← match ← verifiedLines root runLean with
    | .ok lines => pure lines
    | .error e => return .error e
  let written ← match ← (writeVerified lines own).toBaseIO with
    | .ok _ => pure own
    | .error _ =>
      match ← (IO.FS.createDirAll fallback *> writeVerified lines alt).toBaseIO with
      | .ok _ => pure alt
      | .error e => return .error (alt, s!"could not write it: {e}")
  pinned written changed?

/--
Checks the toolchain at the pinned root against what the build admitted when it started (`pin`), and never against a
`.verified` file written since: the `compilerDigest` is the pinned one, every file the pinned text names still has its
pinned stamp, and the manifest's bytes are still the ones verified. A toolchain replaced or updated during the build
fails, even a consistent replacement of the manifest and its files that `verify` would admit. Where nothing but
status-change times moved (`sameFiles`), the files are hashed again (with `runLean`, as in `admitPinned`), and pass if
no byte differs. Gives the pin that the next check compares with. A change of which
file a path reaches (a directory or link re-aimed, a mount) that is undone before this check keeps every pinned stamp,
whatever its duration, and one of a file's bytes undone with its modification time passes the hashes: the toolchain's
writers are trusted not to make either (PC14 r10).
-/
def admitAgainst (pin : Pin) (runLean : IO.Process.SpawnArgs → IO IO.Process.Output) :
    IO (Except (FilePath × String) Pin) := do
  match ← readCompilerDigest pin.root with
  | .ok digest =>
    unless digest == pin.digest do
      return .error (pin.root / digestFile,
        s!"its compilerDigest is {digest}, not {pin.digest}, which the build admitted")
  | .error e => return .error (pin.root / digestFile, e)
  -- `checkText` compares the SHA-256 of the manifest's bytes: they are the ones the admission parsed
  match ← checkText pin.root pin.verified pin.text with
  | .ok _ => return .ok pin
  | .error e =>
    unless ← sameFiles pin.root pin.text (fields := 4) do return .error e
    match ← verifiedLines pin.root runLean with
    | .error e => return .error e
    | .ok lines =>
      unless manifestShaOf lines.toList == manifestShaOf (pin.text.splitOn "\n") do return .error e
      return .ok {pin with text := "\n".intercalate lines.toList ++ "\n", rehashed? := some e.1}

end Lean.Toolchain
