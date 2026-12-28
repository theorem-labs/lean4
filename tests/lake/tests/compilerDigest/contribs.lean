import Lean.Util.ModuleUsage.Contrib
import Std.Data.HashSet

open Lean ModuleUsage

/-- `lean --run contribs.lean ROOT`: decodes each `.qcontrib` that the manifest of the toolchain at `ROOT` lists with
`Contrib.decode?`, which Lake's decisions read records with: nothing that imports a module whose record it refuses can be
kept. Prints how many are on disk, how many it decoded (and how many of them are core modules', `Init`, `Std` and `Lean`),
and one line for each record that does not decode, whose provenance is not `reconstructed`, or that only the manifest or
only the disk has; exits 1 on any such record, when the number it decoded is not the number on disk, or when the manifest
lists no `.qcontrib`. -/
def main (args : List String) : IO UInt32 := do
  let [root] := args | throw <| IO.userError "usage: contribs.lean ROOT"
  let root : System.FilePath := root
  let lib := root / "lib" / "lean"
  let lines ← IO.FS.lines (lib / "compiler-digest.manifest")
  let paths := lines.filterMap fun l =>
    match l.splitOn "\t" with
    | [_, _, p] => if p.endsWith ".qcontrib" then some p else none
    | _ => none
  if paths.isEmpty then
    IO.println s!"UNKNOWN: the manifest of {root} lists no .qcontrib"
    return 1
  let file (f : System.FilePath) : String := f.normalize.toString
  let onDisk := ((← lib.walkDir).filter (·.extension == some "qcontrib")).map file
  let listed : Std.HashSet String := paths.foldl (init := {}) fun s (p : String) => s.insert (file (root / p))
  let present : Std.HashSet String := onDisk.foldl (init := {}) fun s f => s.insert f
  let mut decoded := 0
  let mut bad := 0
  let mut core := 0
  for f in onDisk do
    unless listed.contains f do
      IO.println s!"{f}: on disk, and not in the manifest"
      bad := bad + 1
  for p in paths do
    unless present.contains (file (root / p)) do
      IO.println s!"{p}: in the manifest, and not on disk"
      bad := bad + 1
      continue
    match Contrib.decode? (← IO.FS.readBinFile (root / p)) with
    | .error e =>
      IO.println s!"{p}: does not decode: {e}"
      bad := bad + 1
    | .ok c =>
      if c.provenance != .reconstructed then
        IO.println s!"{p}: provenance compiled, not reconstructed"
        bad := bad + 1
      else
        decoded := decoded + 1
        if [`Init, `Std, `Lean].contains c.module.getRoot then
          core := core + 1
  IO.println s!".qcontrib records on disk: {onDisk.size}; in the manifest: {paths.size}; decoded as reconstructed: \
    {decoded} ({core} of core modules); refused: {bad}"
  return if bad == 0 && decoded == onDisk.size then 0 else 1
