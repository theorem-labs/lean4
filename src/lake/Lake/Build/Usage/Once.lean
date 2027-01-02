/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Init.System.IO
public import Init.System.Promise
public import Lean.Data.PersistentHashMap

/-!
# Values that one build computes once

The decisions of one build ask many of the same questions of the same records: each importer of a module that changed
walks the same closure modules and compares the same pairs of records. A `OnceTable` holds what such a question gave,
so that the build computes it once and every later decision reads it.

- **Key.** A key holds all that the value depends on: the SHA-256 of each record or file that the computation reads
  (both SHA-256 of a pair), and any view or selector that it takes. Never a module's name alone: two modules of one name
  with other bytes, or a module that the build compiles again, have other keys. A table cannot see what its computation
  reads, so each table's key is its author's argument; each table has a test with a second module of the same name and
  other bytes, and one with a module that is compiled again in the middle of the build.
- **Lifetime.** A table belongs to one build's `Lake.Usage.Memo` (`Memo.new`), so it lives exactly as long as that
  build. Nothing of it is written to disk.
- **Who fills it.** The first job that asks for a key computes its value, in that job; a table has no worker of its own.
- **Two jobs at once.** The first job puts a promise under the key in one step (`IO.Ref.modifyGet`), so only one job
  computes. A job that asks meanwhile waits for that promise. If the computation fails, its key is removed, each job that
  waited computes the value itself, and the next job that asks computes it again: a failure, such as a file that changed
  while it was read, is never kept.
- **Check.** With `check` (`LAKE_USAGE_ONCE_CHECK=1`, `Memo.onceCheck`), a job that finds a value computes it again,
  gives the value that it computed, and reports each difference through `fault`, which fails the build at its end.
-/

open Lean

namespace Lake.Usage

/-- One build's values by key, each computed once (see the module documentation). -/
public structure OnceTable (κ : Type) (α : Type) [BEq κ] [Hashable κ] where
  cells : IO.Ref (PersistentHashMap κ (Task (Except String α)))

/-- What a table did in one build: keys computed, keys found, computations that failed. -/
public structure OnceCounts where
  computed : Nat := 0
  found : Nat := 0
  failed : Nat := 0
  deriving Inhabited, Repr

public def OnceTable.new [BEq κ] [Hashable κ] : BaseIO (OnceTable κ α) :=
  return {cells := ← IO.mkRef {}}

/--
The value of `key`: the one that the build computed, or `compute`'s, which the table then keeps. `what` names the value
in a fault. See the module documentation for the rules.
-/
public def OnceTable.get [BEq κ] [Hashable κ] [BEq α] (t : OnceTable κ α) (key : κ) (compute : IO α)
    (check := false) (fault : String → BaseIO Unit := fun _ => pure ()) (what : String := "a value")
    (counts? : Option (IO.Ref OnceCounts) := none) : IO α := do
  let note (f : OnceCounts → OnceCounts) : BaseIO Unit := do
    if let some c := counts? then c.modify f
  let found (task : Task (Except String α)) : IO α := do
    match ← IO.wait task with
    | .ok a =>
      note fun c => {c with found := c.found + 1}
      unless check do return a
      let b ← compute
      unless a == b do
        fault ("usage: " ++ what ++ " that the build computed once differs from the one computed again")
      return b
    | .error _ => compute
  if let some task := (← t.cells.get).find? key then
    return ← found task
  let promise ← IO.Promise.new
  let mine := promise.resultD (.error "the value was not computed")
  let other? ← t.cells.modifyGet fun m =>
    match m.find? key with
    | some task => (some task, m)
    | none => (none, m.insert key mine)
  if let some task := other? then
    return ← found task
  match ← compute.toBaseIO with
  | .ok a =>
    note fun c => {c with computed := c.computed + 1}
    promise.resolve (.ok a)
    return a
  | .error e =>
    note fun c => {c with failed := c.failed + 1}
    t.cells.modify (·.erase key)
    promise.resolve (.error (toString e))
    throw e

end Lake.Usage
