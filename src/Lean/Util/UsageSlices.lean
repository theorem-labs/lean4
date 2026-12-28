/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Init

public section

/-!
The slice registry (`doc/dev/usage-trace.md`, C3's slice manifest): the slices of the question-traces plan whose code
is in this binary. Each slice that changes `lean` registers itself with one line in the module that defines its
recorders, `builtin_initialize registerUsageSlice `<slice>``, so the registry holds a slice exactly when its code is
compiled in. `lean --usage-slices` prints it (`usageSlicesJson`), the toolchain build writes that output to
`lib/lean/usage-slices.json`, which the manifest lists with its SHA-256 (so admission covers it), and publishing fails
unless the two are equal (`script/usage/compiler-digest.py check`). Readers (the accessor census, the move's activation
and precision checks) read the registry or that file, never a hand list.
-/

namespace Lean.ModuleUsage

private builtin_initialize usageSlicesRef : IO.Ref (Array Name) ← IO.mkRef #[]

/-- Registers `slice` as compiled into this binary; called from `builtin_initialize` by each slice's recorder module. -/
def registerUsageSlice (slice : Name) : IO Unit :=
  usageSlicesRef.modify (·.push slice)

/-- The registered slices, sorted by name, each once. -/
def usageSlices : IO (Array Name) := do
  return ((← usageSlicesRef.get).qsort (·.toString < ·.toString)).eraseReps

/-- The registry as `lean --usage-slices` prints it and `lib/lean/usage-slices.json` holds it: a JSON array of the
slice names as strings, sorted, on one line. -/
def usageSlicesJson : IO String := do
  return "[" ++ ",".intercalate ((← usageSlices).toList.map (·.toString.quote)) ++ "]"

end Lean.ModuleUsage
