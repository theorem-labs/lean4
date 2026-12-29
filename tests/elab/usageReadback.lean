import Lake
/-! The toolchain build's readback of a toolchain module (C3 step 4): `lean --qcontrib-readback` reads a module's
written parts and its source header back into its `reconstructed` contribution record, whose items an importer's trace
writer computes with the same functions over the data it loaded (C1 R2), so that Lake's self-check (D8) holds over a
toolchain module's record.

- Each record decodes with `provenance` `reconstructed`, no seal names, `complete`, its output binding the SHA-256 of
  each part it read, and `sealedInternals` exactly for a module of `Lean.sealedDataModules` (`Lean.Environment`).
- `prelude` comes from the source header, not from the written imports: a fixture that says `prelude` and imports both
  `Init` variants explicitly writes the same imports as one that says nothing, and only the first reads back `prelude`.
- The self-check of a compile whose closure is `Init.Prelude` alone (the toolchain's own), over `Init.Prelude`'s record
  (Lake's answerer, `Lake.Usage.SelfCheck.compare`), finds no miss; each planted wrong part (the exported part where the
  private part belongs, another module's private part, a stale IR part) is caught: the reader refuses it with a message
  and exit code 1, the record it gives makes the self-check miss, or its output binding is not the toolchain's parts'
  (C5 step 3, `binding`). A reader that dies of a signal has another exit code, which its line shows. -/
open Lean ModuleUsage System

def require (ok : Bool) (msg : String) : IO Unit := unless ok do throw (IO.userError msg)

def lean (dir : FilePath) (args : Array String) : IO Unit := do
  let inherited := (← IO.getEnv "LEAN_PATH").getD ""
  let path := SearchPath.toString ([dir] ++ SearchPath.parse inherited)
  let out ← IO.Process.output { cmd := "lean", cwd := dir, env := #[("LEAN_PATH", some path)], args }
  require (out.exitCode == 0) s!"lean {args} failed ({out.exitCode}):\n{out.stdout}\n{out.stderr}"

/-- Copies the parts of toolchain module `m` that the toolchain holds from `lib` to `dir`, at the same relative path;
`privateOf`/`privateFrom` plant another part as the private one, and `irOf` plants another module's IR parts. -/
def copyParts (lib dir : FilePath) (m : Name) (privateOf : Name := m) (privateFrom : String := "olean.private")
    (irOf : Name := m) : IO FilePath := do
  let olean := modToFilePath dir m "olean"
  if let some p := olean.parent then IO.FS.createDirAll p
  for ext in toolchainPartExts do
    let src := if ext == "olean.private" then modToFilePath lib privateOf privateFrom
      else modToFilePath lib (if ext == "ir" || ext == "ir.sig" then irOf else m) ext
    if (← src.pathExists) then IO.FS.writeBinFile (modToFilePath dir m ext) (← IO.FS.readBinFile src)
  return olean.withExtension ""

def readBack (dir : FilePath) (rows : Array (Name × FilePath × FilePath)) : IO Unit := do
  IO.FS.writeFile (dir / "readback.list") <| String.join <| rows.toList.map fun (m, src, base) =>
    s!"{m}\t{src}\t{base}\n"
  lean dir #[s!"--qcontrib-readback={dir / "readback.list"}"]

def record (base : FilePath) : IO Contrib := do
  IO.ofExcept <| Contrib.decode? (← IO.FS.readBinFile ⟨base.toString ++ ".qcontrib"⟩)

/-- The self-check of the trace `t` of a compile with header imports `imports` (not a `module` file), whose closure's
records are read from `dir`; the setup names each import as a toolchain module (`importArtsComplete`: every closure
module has an entry with its origin), with all five parts relative to the toolchain's `lib/lean`. -/
def selfCheck (dir : FilePath) (t : Trace) (imports : Array Import) : IO Lake.Usage.SelfCheck := do
  let contrib : Lake.Usage.ContribSource := fun m => do
    let path := modToFilePath dir m "qcontrib"
    let bytes ← IO.FS.readBinFile path
    return { head := ← IO.ofExcept (Contrib.decodeHead? bytes), sha256 := Lake.sha256Bytes bytes, path }
  let importArts : NameMap ImportArtifacts := imports.foldl (init := {}) fun arts i =>
    let f (ext : String) := modToFilePath "." i.module ext
    arts.insert i.module { toArrays := #[#[f "olean", f "olean.server", f "olean.private"], #[f "ir.sig", f "ir"]]
                           origin? := some .toolchain }
  let closure ← Lake.Usage.Closure.ofSetup { name := t.module, importArts, importArtsComplete := true } contrib
    imports false
  let memo ← Lake.Usage.Memo.new
  let .ok records ← (memo.wholeClosure closure).run | throw <| IO.userError "a record of the closure is unreadable"
  let answerer ← Lake.Usage.Answerer.ofClosure closure records Lean.githash memo fun _ => none
  Lake.Usage.SelfCheck.compare t answerer

def mainSrc : String := "prelude
import Init.Prelude
def b : Nat := Nat.succ Nat.zero
def c (n : Nat) : Nat := Nat.add n b
theorem t (a d : Nat) (h : Eq a d) : Eq (Nat.succ a) (Nat.succ d) := congrArg Nat.succ h
"

#eval show IO Unit from IO.FS.withTempDir fun dir => do
  let lib ← getLibDir (← getBuildDir)
  let src : FilePath := (← IO.currentDir) / ".." / ".." / "src"
  unless (← (src / "Init" / "Prelude.lean").pathExists) do
    IO.println s!"UNKNOWN: no {src / "Init" / "Prelude.lean"}"
    return
  -- toolchain modules, and two fixtures that differ only in `prelude`
  IO.FS.writeFile (dir / "F1.lean") "module\nprelude\npublic import Init\npublic meta import Init\npublic def f1 : Nat := 1\n"
  IO.FS.writeFile (dir / "F2.lean") "module\npublic def f2 : Nat := 2\n"
  lean dir #["-o", "F1.olean", "F1.lean"]
  lean dir #["-o", "F2.olean", "F2.lean"]
  let mut rows := #[]
  for (m, file) in #[(`Init.Prelude, src / "Init" / "Prelude.lean"), (`Init.Core, src / "Init" / "Core.lean"),
      (`Lean.Environment, src / "Lean" / "Environment.lean"), (`LakeMain, src / "lake" / "LakeMain.lean")] do
    rows := rows.push (m, file, ← copyParts lib dir m)
  rows := rows ++ #[(`F1, dir / "F1.lean", dir / "F1"), (`F2, dir / "F2.lean", dir / "F2")]
  readBack dir rows
  for (m, _, base) in rows do
    let c ← record base
    let mut bound := true
    for (part, h) in c.outputs do
      bound := bound && h == sha256 (← IO.FS.readBinFile ⟨base.toString ++ "." ++ part⟩)
    IO.println s!"{m}: {if c.provenance == .reconstructed then "reconstructed" else "compiled"}, module {c.isModule}, \
      prelude {c.isPrelude}, sealedInternals {c.sealedInternals}, seal names {c.sealedReaders.size}, \
      complete {c.complete}, views {c.moduleDigest.map (·.1.label)}, parts {c.outputs.map (·.1)}, bound {bound}, \
      constants {decide (c.consts.size > 0)}, no byCommand {c.byCommand.isEmpty}"
  let f1 ← record (dir / "F1")
  let f2 ← record (dir / "F2")
  IO.println s!"F1 and F2 import alike: {f1.imports == f2.imports}"
  -- the self-check over Init.Prelude's record, for a compile that loads the toolchain's own Init.Prelude (its own
  -- directory, so that the copies above are not on its search path)
  let bdir := dir / "b"
  IO.FS.createDirAll bdir
  IO.FS.writeFile (bdir / "B.lean") mainSrc
  lean bdir #["-o", "B.olean", s!"--qtrace=B.qtrace", s!"--qtrace-identity={String.mk (List.replicate 64 '0')}",
    "B.lean"]
  let t ← IO.ofExcept <| Trace.decode? (← IO.FS.readBinFile (bdir / "B.qtrace"))
  IO.println s!"B's trace flags: {t.flags.map fun (f, d) => s!"{f.label} {d}"}"
  let imports := #[{ module := `Init.Prelude : Import }]
  let ok ← selfCheck dir t imports
  IO.println s!"self-check over the record: compared {decide (ok.checked > 0)}, misses {ok.misses.size}"
  for (q, recorded, now) in ok.misses[:5] do IO.println s!"  {q}: recorded {recorded.text}, computed {now.text}"
  -- planted wrong parts: each is caught when the reader refuses it, when the record it gives makes the self-check
  -- miss, or when the record's output binding is not the toolchain's parts' SHA-256, which the manifest's exact
  -- projection lists and `decide` compares with before any keep (C5 step 3: `binding`); each line says which
  let planted (label : String) (d : FilePath) (privateOf : Name := `Init.Prelude)
      (privateFrom := "olean.private") (irOf : Name := `Init.Prelude) : IO Unit := do
    let base ← copyParts lib d `Init.Prelude (privateOf := privateOf) (privateFrom := privateFrom) (irOf := irOf)
    IO.FS.writeFile (d / "readback.list") s!"Init.Prelude\t{src / "Init" / "Prelude.lean"}\t{base}\n"
    let out ← IO.Process.output { cmd := "lean", cwd := d, args := #[s!"--qcontrib-readback={d / "readback.list"}"] }
    let why := (out.stderr.replace (d.toString ++ "/") "").replace "\n" ""
    let how ← if out.exitCode != 0 then pure s!"refused by the reader (exit code {out.exitCode}): {why}" else do
      let p ← selfCheck d t imports
      if p.misses.size > 0 then pure "a self-check miss" else do
        let c ← record base
        let mut unbound := false
        for (part, h) in c.outputs do
          unbound := unbound || h != sha256 (← IO.FS.readBinFile (modToFilePath lib `Init.Prelude part))
        pure (if unbound then "the output binding (binding)" else "NOT caught")
    IO.println s!"planted {label}: {how}"
  planted "exported part where the private part belongs" (dir / "swapped") (privateFrom := "olean")
  planted "another module's private part" (dir / "otherpriv") (privateOf := `Init.Core)
  planted "a stale IR part (Init.Core's)" (dir / "staleir") (irOf := `Init.Core)
