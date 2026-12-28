/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Environment
public section

/-!
The indexed extensions (LINUX-2693 Key 2): each extension a reader can read by key (`Lean.noteTreeKeyed`) registers
here, so that the question trace's writer knows which extensions a read by key names and how it asks for them
(`ModuleUsage.treeKeyedQuestions`).
-/

namespace Lean.ModuleUsage

set_option genSizeOf false in
set_option genInjectivity false in
/-- An indexed extension: its registered name, and `classReads`: each reader by key also records the classes it looked
up (`Lean.noteUsageInstance`), so that those reads stand for its reads by key. -/
structure IndexedExtension where
  name : Name
  classReads : Bool := false

/-- The registered indexed extensions, in registration order. Private: code a module runs can only add to it. -/
private builtin_initialize indexedExtensionsRef : IO.Ref (Array IndexedExtension) ← IO.mkRef #[]

/-- Registers `e`; called where its extension is registered. Nothing in stage0, which records no usage: an
interpreted stage build never reads the reference. -/
def registerIndexedExtension (e : IndexedExtension) : IO Unit :=
  unless Internal.isStage0 () do indexedExtensionsRef.modify (·.push e)

/-- The registered indexed extensions by name. A name registered twice maps to `none`, so that no second registration
can describe an extension falsely: the trace writer then reads it whole. -/
def indexedExtensions : BaseIO (Std.HashMap Name (Option IndexedExtension)) := do
  if Internal.isStage0 () then return {}
  return (← indexedExtensionsRef.get).foldl (init := {}) fun m e =>
    m.insert e.name (if m.contains e.name then none else some e)
