/-
Copyright (c) 2023 Kim Morrison. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Kim Morrison
-/
module

prelude
import Lean.CoreM
public import Lean.AddDecl
import Lean.Util.FoldConsts

/-!
# `Lean.Kernel.Environment.replay`

`replay env constantMap` will "replay" all the constants in `constantMap : HashMap Name ConstantInfo` into `env`,
sending each declaration to the kernel for checking.

`replay` does not send constructors or recursors in `constantMap` to the kernel,
but rather checks that they are identical to constructors or recursors generated in the environment
after replaying any inductive definitions occurring in `constantMap`.

`replay` can be used either as:
* a verifier for a `Kernel.Environment`, by sending everything to the kernel, or
* a mechanism to safely transfer constants from one `Kernel.Environment` to another.

-/

namespace Lean.Kernel.Environment

namespace Replay

structure Context where
  newConstants : Std.HashMap Name ConstantInfo
  collectRejections : Bool := false
  failFast : Bool := false
  derivedBlocks : Std.HashMap Name (Array Name) := {}
  dependencies : Std.HashMap Name (Std.HashSet Name) := {}

structure State where
  env : Kernel.Environment
  remaining : NameSet := {}
  pending : NameSet := {}
  postponedConstructors : NameSet := {}
  postponedRecursors : NameSet := {}
  rejected : Std.HashMap Name String := {}
  blocked : Std.HashMap Name Name := {}

abbrev M := ReaderT Context <| StateRefT State IO

/-- Check if a `Name` still needs processing. If so, move it from `remaining` to `pending`. -/
def isTodo (name : Name) : M Bool := do
  let r := (← get).remaining
  if r.contains name then
    modify fun s => { s with remaining := s.remaining.erase name, pending := s.pending.insert name }
    return true
  else
    return false

/-- Use the current `Environment` to throw a `Kernel.Exception`. -/
def throwKernelException (ex : Kernel.Exception) : M Unit := do
  throw <| .userError <| (← ex.toMessageData {} |>.toString)

def rejectionRoot (s : State) (name : Name) : Option Name :=
  if s.rejected.contains name then some name else s.blocked[name]?

def block (names : Array Name) (root : Name) : M Unit :=
  modify fun s => { s with blocked := names.foldl (fun blocked name => blocked.insert name root) s.blocked }

/-- Verify a kernel insertion against the records for its complete derived block.
The persistent-map delta visits only newly inserted constants in ordinary replay. -/
def checkDerivedBlock (before after : Kernel.Environment) (expected : Array Name) : M Unit := do
  let old := before.constants
  let new := after.constants
  let mut added := new.map₂.foldlNewEntries (fun acc n _ => acc.push n) old.map₂ #[]
  if new.map₁.size != old.map₁.size then
    for (n, _) in new.map₁ do
      if !(old.contains n) then added := added.push n
  let names := Std.HashSet.ofArray expected
  unless added.size == names.size && added.all names.contains do
    let missing := expected.filter fun n => (after.find? n).isNone
    let extra := added.filter fun n => !names.contains n
    throw <| .userError s!"Invalid derived block: missing exported records {extra}, extra exported records {missing}"
  let constants := (← read).newConstants
  for n in added do
    unless after.find? n == constants[n]? do
      throw <| .userError s!"Invalid derived declaration '{n}': exported record differs from kernel result"

def isDeclarationRejection : Kernel.Exception → Bool
  | .deterministicTimeout | .excessiveMemory | .deepRecursion | .interrupted | .resourceLimit _ => false
  | _ => true

/-- Add a declaration, possibly throwing a `Kernel.Exception`. -/
def addDecl (d : Declaration) (deps : NameSet := {}) (derivedRoot : Option Name := none) : M Unit := do
  let ctx ← read
  let expected := derivedRoot.bind fun root => ctx.derivedBlocks[root]?
  let affected := expected.getD d.getNames.toArray
  if ctx.collectRejections then
    let s ← get
    for dependency in deps do
      if let some root := rejectionRoot s dependency then
        return ← block affected root
  let before := (← get).env
  match before.addDeclCore 0 0 d (cancelTk? := none) with
  | .ok env =>
    if let some expected := expected then checkDerivedBlock before env expected
    modify fun s => { s with env := env }
  | .error ex =>
    if !ctx.collectRejections || ctx.failFast then
      throwKernelException ex
    else if let .unknownConstant _ n := ex then
      if let some root := rejectionRoot (← get) n then
        block affected root
      else
        throwKernelException ex
    else if expected.isSome then
      -- A derived block that cannot be reconstructed cannot validate its records.
      throwKernelException ex
    else if isDeclarationRejection ex then
      let diagnostic ← (ex.toMessageData {}).toString
      modify fun s =>
        let rejected := d.getNames.foldl (fun rejected name => rejected.insert name diagnostic) s.rejected
        { s with rejected }
    else
      throwKernelException ex

def declarationDependencies (ci : ConstantInfo) : M NameSet := do
  let ctx ← read
  if !ctx.collectRejections then
    return ci.getUsedConstantsAsSet
  let some deps := ctx.dependencies[ci.name]? |
    throw <| .userError s!"Missing validated installation dependencies for '{ci.name}'"
  let mut result : NameSet := {}
  for dependency in deps do result := result.insert dependency
  return result

mutual
/--
Check if a `Name` still needs to be processed (i.e. is in `remaining`).

If so, recursively replay any constants it refers to,
to ensure we add declarations in the right order.

The construct the `Declaration` from its stored `ConstantInfo`,
and add it to the environment.
-/
partial def replayConstant (name : Name) : M Unit := do
  if ← isTodo name then
    let ctx ← read
    let some ci := ctx.newConstants[name]? | unreachable!
    let deps ← declarationDependencies ci
    unless ctx.collectRejections do replayConstants deps
    -- Check that this name is still pending: a mutual block may have taken care of it.
    if (← get).pending.contains name then
      try
        match ci with
        | .defnInfo   info =>
          addDecl (Declaration.defnDecl info) deps
        | .thmInfo    info =>
          -- Ignore duplicate theorems. This code is identical to that in `finalizeImport` before it
          -- added extended duplicates support for the module system, which is not relevant for us
          -- here as we always load all .olean information. We need this case *because* of the module
          -- system -- as we have more data loaded than it, we might encounter duplicate private
          -- theorems where elaboration under the module system would have only one of them in scope.
          unless ctx.collectRejections do
            if let some (.thmInfo info') := (← get).env.find? ci.name then
              if info.name == info'.name &&
                info.type == info'.type &&
                info.levelParams == info'.levelParams &&
                info.all == info'.all
              then
                return
          addDecl (Declaration.thmDecl info) deps
        | .axiomInfo info =>
          addDecl (Declaration.axiomDecl info) deps
        | .opaqueInfo info =>
          addDecl (Declaration.opaqueDecl info) deps
        | .inductInfo info =>
          let lparams := info.levelParams
          let nparams := info.numParams
          unless info.all.contains name do
            throw <| .userError s!"Inductive '{name}' is absent from its own mutual block"
          let members ← info.all.mapM fun n => do
            let some (ConstantInfo.inductInfo member) := (← read).newConstants[n]? |
              throw <| .userError s!"Inductive block member '{n}' is missing or is not an inductive type"
            let ctors ← member.ctors.mapM fun ctor => do
              let some (ConstantInfo.ctorInfo val) := (← read).newConstants[ctor]? |
                throw <| .userError s!"Constructor '{ctor}' is missing or is not a constructor"
              unless val.induct == n do
                throw <| .userError s!"Constructor '{ctor}' belongs to '{val.induct}', not '{n}'"
              pure val
            pure (member, ctors)
          for (member, _) in members do
            modify fun s =>
              { s with remaining := s.remaining.erase member.name, pending := s.pending.erase member.name }
          -- Make sure we are really finished with the constructors.
          let mut blockDeps := deps
          if !ctx.collectRejections then
            for (member, _) in members do
              let refs := member.type.getUsedConstantsAsSet
              replayConstants refs
              blockDeps := blockDeps ++ refs
            for (_, ctors) in members do
              for ctor in ctors do
                let refs := ctor.type.getUsedConstantsAsSet
                replayConstants refs
                blockDeps := blockDeps ++ refs
          let types : List InductiveType := members.map fun ⟨member, ctors⟩ =>
            { name := member.name
              type := member.type
              ctors := ctors.map fun ctor => { name := ctor.name, type := ctor.type } }
          addDecl (Declaration.inductDecl lparams nparams types false) blockDeps (some name)
        -- We postpone checking constructors,
        -- and at the end make sure they are identical
        -- to the constructors generated when we replay the inductives.
        | .ctorInfo info =>
          modify fun s => { s with postponedConstructors := s.postponedConstructors.insert info.name }
        -- Similarly we postpone checking recursors.
        | .recInfo info =>
          modify fun s => { s with postponedRecursors := s.postponedRecursors.insert info.name }
        | .quotInfo _ =>
          if ctx.collectRejections then
            addDecl Declaration.quotDecl deps (some name)
          else
            replayConstant `Eq
            addDecl Declaration.quotDecl (deps.insert `Eq) (some name)
        modify fun s => { s with pending := s.pending.erase name }
      catch ex =>
        throw <| .userError s!"while replaying declaration '{name}':\n{ex}"

/-- Replay a set of constants one at a time. -/
partial def replayConstants (names : NameSet) : M Unit := do
  for n in names do replayConstant n

end

/--
Check that all postponed constructors are identical to those generated
when we replayed the inductives.
-/
def checkPostponedConstructors : M Unit := do
  for ctor in (← get).postponedConstructors do
    match (← get).env.find? ctor, (← read).newConstants[ctor]? with
    | some (.ctorInfo info), some (.ctorInfo info') =>
      if info != info' then throw <| .userError s!"Invalid constructor {ctor}"
    | _, _ => throw <| .userError s!"No such constructor {ctor}"

/--
Check that all postponed recursors are identical to those generated
when we replayed the inductives.
-/
def checkPostponedRecursors : M Unit := do
  for ctor in (← get).postponedRecursors do
    match (← get).env.find? ctor, (← read).newConstants[ctor]? with
    | some (.recInfo info), some (.recInfo info') =>
      if info != info' then throw <| .userError s!"Invalid recursor {ctor}"
    | _, _ => throw <| .userError s!"No such recursor {ctor}"

end Replay

open Replay

def replayCore (newConstants : Std.HashMap Name ConstantInfo) (env : Kernel.Environment)
    (collectRejections : Bool) (blocks : List (Array Name) := []) (order : Array Name := #[])
    (dependencies : Std.HashMap Name (Std.HashSet Name) := {}) (failFast := false) : IO State := do
  let mut derivedBlocks : Std.HashMap Name (Array Name) := {}
  for names in blocks do
    let some root := names[0]? | throw <| .userError "Empty derived block"
    derivedBlocks := derivedBlocks.insert root names
  let mut remaining : NameSet := ∅
  for (n, ci) in newConstants.toList do
    -- We skip unsafe constants, and also partial constants.
    -- Later we may want to handle partial constants.
    if derivedBlocks.contains n || (!ci.isUnsafe && !ci.isPartial) then
      remaining := remaining.insert n
  let (_, s) ← StateRefT'.run (s := { env, remaining }) do
    ReaderT.run (r := { newConstants, collectRejections, failFast, derivedBlocks, dependencies }) do
      if collectRejections then
        for n in order do replayConstant n
      else
        for n in remaining do replayConstant n
      checkPostponedConstructors
      checkPostponedRecursors
  return s

/--
"Replay" some constants into a `Kernel.Environment`, sending them to the kernel for checking.

Throws a `IO.userError` if the kernel rejects a constant,
or if there are malformed recursors or constructors for inductive types.
-/
public def replay (newConstants : Std.HashMap Name ConstantInfo) (env : Kernel.Environment) :
    IO Kernel.Environment :=
  (·.env) <$> replayCore newConstants env false

/-- Kernel replay results for the requested export. Blocked declarations name an independently
rejected prerequisite, even when the immediate prerequisite was itself blocked. -/
public structure ReplayReport where
  env : Kernel.Environment
  rejected : Std.HashMap Name String
  blocked : Std.HashMap Name Name

/-- Replay with validated installation units and record the kernel's decisions. In fail-fast
mode the first rejection throws. Errors that prevent replay from completing always throw. -/
public def replayWithRejections (newConstants : Std.HashMap Name ConstantInfo)
    (env : Kernel.Environment) (blocks : List (Array Name)) (order : Array Name)
    (dependencies : Std.HashMap Name (Std.HashSet Name)) (failFast := false) : IO ReplayReport := do
  let s ← replayCore newConstants env true blocks order dependencies failFast
  return ⟨s.env, s.rejected, s.blocked⟩

end Kernel.Environment

@[deprecated Kernel.Environment.replay +typeChanged (since := "2026-07-14")]
public def Environment.replay (newConstants : Std.HashMap Name ConstantInfo) (env : Environment) :
    IO Environment := do
  return .ofKernelEnv (← env.toKernelEnv.replay newConstants)
