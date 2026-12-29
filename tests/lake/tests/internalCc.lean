import Lean.Compiler.FFI

/-!
`lean --run internalCc.lean ROOT`: the flags that Lake gives the toolchain's own C compiler when it chooses that
compiler itself (`withInternalCc` in `Lake.Config.InstallPath`), for `common.sh`'s `toolchain_cc`. One line `c FLAG` for
each compile flag (`Lean.Compiler.FFI.getInternalCFlags`), then one line `l FLAG` for each link flag
(`getInternalLinkerFlags`), with ROOT as the toolchain's root.
-/

def main (args : List String) : IO UInt32 := do
  let [root] := args | IO.eprintln "usage: lean --run internalCc.lean ROOT"; return 2
  for f in Lean.Compiler.FFI.getInternalCFlags ⟨root⟩ do IO.println s!"c {f}"
  for f in Lean.Compiler.FFI.getInternalLinkerFlags ⟨root⟩ do IO.println s!"l {f}"
  return 0
