import Lean

/-!
A thread keeps the module handles of the last import set it asked for. After that set's compacted regions are freed, the
thread must not walk the kept names when another set replaces them, nor when it ends. The two sets differ: the same set
again would be mapped at the same addresses, which hides a read of the freed memory.
-/

open Lean

unsafe def handles (m : Name) : IO Nat :=
  withImportModules #[{ module := m }] {} fun env => return env.header.moduleIdxs.size

/-- info: true -/
#guard_msgs in
#eval show IO Bool from do
  let a ← unsafe handles `Lean.Meta.Basic
  let b ← unsafe handles `Init.Core
  let c ← IO.ofExcept (← IO.wait (← IO.asTask (prio := .dedicated) (unsafe handles `Lean.Meta.Basic)))
  return a > b && a == c
