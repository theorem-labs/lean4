import Lean.Util.ToolchainDigest

/-!
`lean --run fixture.lean ROOT`: writes at `ROOT` a toolchain that the one admission (`Lean.Toolchain.admitPinned`,
`Lake.Usage.Admission.ofStart`) admits: a manifest that lists no file, and its `.verified` file (format 2) holding the
manifest's stamp and the SHA-256 of its bytes, written after it, so that `admitPinned` takes it as it is.
-/

open System

def main (args : List String) : IO UInt32 := do
  let some root := args.head? | IO.eprintln "usage: lean --run fixture.lean ROOT"; return 2
  let root : FilePath := root
  IO.FS.createDirAll (root / "lib" / "lean")
  let manifest := s!"{Lean.Toolchain.manifestHeader}\ngithash\t-\ndigest\t{"".pushn '0' 64}\n"
  IO.FS.writeFile (root / Lean.Toolchain.manifestFile) manifest
  let some stamp ← Lean.Toolchain.stampOf (root / Lean.Toolchain.manifestFile)
    | IO.eprintln "the fixture's manifest has no stamp"; return 1
  let sha := Lean.Toolchain.hex (Lean.Toolchain.bytesSha256 manifest.toUTF8)
  IO.FS.writeFile (root / Lean.Toolchain.verifiedFile)
    s!"{Lean.Toolchain.verifiedHeader}\n{stamp}\t{Lean.Toolchain.manifestFile}\t{sha}\n"
  return 0
