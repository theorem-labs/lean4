module
import Lean
import all Lean.ConstTrie
open Lean

/-!
`ImportedConsts.containsResolvedImpl`, the Lean form of `containsResolved` that runs where the compiler has no native
code for `lean_imported_consts_contains` (stage0 building stage1), records each name it is asked about as resolved
(`noteResolved`), as the native path does (`src/library/const_cache.cpp`, `lean_usage_note_resolved`). With recording
on, a name resolved through it is among `resolvedNames`, and the answer is the native path's.
-/

#eval show CoreM Unit from do
  enableUsageRecording
  let consts := (← getEnv).constants.map₁
  let n := `Nat.lt_irrefl
  let absent := `Lean.containsResolvedImplTestNoSuchName
  let before := (← resolvedNames).contains n
  let impl := consts.containsResolvedImpl n
  let recorded := (← resolvedNames).contains n
  let absentImpl := consts.containsResolvedImpl absent
  IO.println s!"before: {before}, impl: {impl}, native: {consts.containsResolvedNative n}, recorded: {recorded}"
  IO.println s!"absent: impl {absentImpl}, native {consts.containsResolvedNative absent}, \
    recorded {(← resolvedNames).contains absent}"
