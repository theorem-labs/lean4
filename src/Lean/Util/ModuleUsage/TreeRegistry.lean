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

/-- The first word of an `index` path that names the tree an entry is in, when its extension has several: no key's
code (`DiscrTree.Key.usageCode`) is `0xfffffffffffffc00` or above. -/
def indexWordPre : UInt64 := 0xfffffffffffffc00
def indexWordPost : UInt64 := 0xfffffffffffffc01
/-- The first word of an `index` path that holds a declaration's hash: the entries of one declaration, where adding one
can change another (a simp set's theorem in both directions). -/
def indexWordDecl : UInt64 := 0xfffffffffffffc02
/-- The first word of an `index` path that holds the hash of a declaration to unfold. -/
def indexWordUnfold : UInt64 := 0xfffffffffffffc03

set_option genSizeOf false in
set_option genInjectivity false in
/-- An indexed extension: its registered name; `classReads`: each reader by key also records the classes it looked
up (`Lean.noteUsageInstance`), so that those reads stand for its reads by key; and `entryPaths?`: the paths of each
entry its `.olean` exports, which the contribution writer's `index` rows give (`Contrib.index`). An entry's paths are
its key codes in the tree it is inserted into (`DiscrTree.Key.usageCode`), after a word that names the tree when the
extension has several, and a path for each other key its addition reads or replaces (`indexWordDecl`). Two entries
whose order can change what a reader of the state gets share a path. -/
structure IndexedExtension where
  name : Name
  classReads : Bool := false
  entryPaths? : Option (EnvExtensionEntry → Array (Array UInt64)) := none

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

/-- The entry paths of each indexed extension registered once with paths (`IndexedExtension.entryPaths?`). -/
def indexedEntryPaths : BaseIO (Std.HashMap Name (EnvExtensionEntry → Array (Array UInt64))) := do
  return (← indexedExtensions).fold (init := {}) fun m n e? =>
    match e? with
    | some { entryPaths? := some paths, .. } => m.insert n paths
    | _ => m
