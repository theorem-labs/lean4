import Lean

/-!
The imported-constants views store, for each name, the index of the first module declaring it in
opaque storage. Code outside the environment learns the module of an imported name only through
`getModuleHandleFor?`, so that whatever that function records or checks about such reads sees all of
them. The views still answer value lookups, folds and module-index-free constructions.
These regression tests for LINUX-2693 assert rejection of unsupported reads, not diagnostic wording.
-/

open Lean

def nameOf (idx? : Option ModuleHandle) : Option Name :=
  idx?.map (·.module)

/-! The supported read and the value-only API. -/

/-- info: (some `Init.Prelude, some `Init.Prelude) -/
#guard_msgs in
#eval show CoreM _ from do
  let env ← getEnv
  return (nameOf (env.getModuleHandleFor? ``Nat.add),
    nameOf (env.toKernelEnv.getModuleHandleFor? ``Nat.add))

/-- info: (true, true, true, true) -/
#guard_msgs in
#eval show CoreM _ from do
  let map := (← getEnv).constants.map₁
  return ((map.findConstCached? ``Nat.add).isSome, (map.find? ``Nat.add).isSome,
    map.contains ``Nat.add, map.foldl (fun k _ _ => k + 1) 0 != 0)

/-- info: (true, false) -/
#guard_msgs in
#eval
  let view := ImportedConsts.mergeModuleTreesLazy #[(3, ConstTrie.ofNames #[`a]),
    (5, ConstTrie.ofNames #[`b])]
  (view.contains `b, view.forceExpanded.contains `c)

/-! The views' module indices cannot be read. -/

#guard_msgs (drop info) in
#check_failure show CoreM _ from do
  let map := (← getEnv).constants.map₁
  return map.findConstEntryCached? ``Nat.add |>.map (·.2)

#guard_msgs (drop info) in
#check_failure show CoreM _ from do
  let kenv := (← getEnv).toKernelEnv
  return kenv.allImportedConsts.findModIdxCached? kenv.importedExtraConsts ``Nat.add

#guard_msgs (drop info) in
#check_failure show CoreM _ from do
  let map := (← getEnv).constants.map₁
  return map.findEntry? ``Nat.add |>.map (·.2)

#guard_msgs (drop info) in
#check_failure show CoreM _ from do
  let map := (← getEnv).constants.map₁
  return map.findModIdx? ``Nat.add

#guard_msgs (drop info) in
#check_failure show CoreM _ from do
  let map := (← getEnv).constants.map₁
  return map.foldlEntriesM (m := Id) (init := none) fun idx? n (_, i) =>
    if n == ``Nat.add then some i else idx?

#guard_msgs (drop info) in
#check_failure (ImportedConsts.collectDuplicates #[(3, ConstTrie.ofNames #[`a]),
  (5, ConstTrie.ofNames #[`a])]).map (·.entries.map (·.2))

#guard_msgs (drop info) in
#check_failure match ImportedConsts.mergeModuleTreesLazy #[(7, ConstTrie.ofNames #[`a])] with
  | .mod i _ => some i
  | _ => none

#guard_msgs (drop info) in
#check_failure @ImportedConsts.casesOn Unit (fun _ => Option Nat)
  (ImportedConsts.mergeModuleTreesLazy #[(7, ConstTrie.ofNames #[`a])])
  (fun (i : Nat) (_ : ConstTrie Unit) => some i) (fun _ _ _ _ => none) (fun _ _ _ => none)
  (fun _ _ => none)

/-! Neither can the private lookups that replaced them, nor the nodes inside a view. -/

#guard_msgs (drop info) in
#check_failure show CoreM _ from do
  let map := (← getEnv).constants.map₁
  return map.findEntryCached? ``Nat.add |>.map (·.2)

#guard_msgs (drop info) in
#check_failure show CoreM _ from do
  let kenv := (← getEnv).toKernelEnv
  return kenv.allImportedConsts.modIdxCached? kenv.importedExtraConsts ``Nat.add

#guard_msgs (drop info) in
#check_failure @ImportedConsts.casesOn Unit (fun _ => Option Nat)
  (ImportedConsts.mergeModuleTreesLazy #[(7, ConstTrie.ofNames #[`a])]) fun root =>
    match root with
    | .mod i _ => some i
    | _ => none

#guard_msgs (drop info) in
#check_failure @ImportedConsts.casesOn Unit (fun _ => Nat)
  (ImportedConsts.mergeModuleTreesLazy #[(7, ConstTrie.ofNames #[`a])]) fun root =>
    root.casesOn (motive := fun _ => Nat) (fun i _ => i) (fun _ _ _ _ => 0) (fun _ _ _ => 0)
      (fun _ _ => 0)

#guard_msgs (drop info) in
#check_failure (ImportedConsts.mergeModuleTreesLazy #[(7, ConstTrie.ofNames #[`a])]).1

/-! Eliminating a view is allowed, but its opaque storage cannot be eliminated to read an index. -/

example : ImportedConsts Unit → Nat := fun t => by
  cases t
  rename_i root
  exact 0

#guard_msgs (drop info) in
#check_failure (show ImportedConsts Unit → Nat from fun t => by
  cases t
  rename_i root
  cases root <;> first | assumption | exact 0)
