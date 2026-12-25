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

structure State where
  env : Kernel.Environment
  remaining : NameSet := {}
  pending : NameSet := {}
  postponedConstructors : NameSet := {}
  postponedRecursors : NameSet := {}
  rejected : NameSet := {}
  blocked : NameSet := {}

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

def reject (names : List Name) (message : IO.Error) : M Unit := do
  if (← read).collectRejections then
    modify fun s => { s with rejected := names.foldl (fun acc n => acc.insert n) s.rejected }
  else
    throw message

def isDeclarationRejection : Kernel.Exception → Bool
  | .deterministicTimeout | .excessiveMemory | .deepRecursion | .interrupted | .resourceLimit _ => false
  | _ => true

/-- Add a declaration, possibly throwing a `Kernel.Exception`. -/
def addDecl (d : Declaration) : M Unit := do
  match (← get).env.addDeclCore 0 0 d (cancelTk? := none) with
  | .ok env => modify fun s => { s with env := env }
  | .error ex =>
    if !(← read).collectRejections then
      throwKernelException ex
    else if let .unknownConstant _ n := ex then
      -- The declaration did not get checked when a prerequisite failed. Its users still
      -- reach that prerequisite in the export, so do not report it as a new rejection.
      if (← get).rejected.contains n || (← get).blocked.contains n then
        modify fun s => { s with blocked := d.getNames.foldl (fun acc n => acc.insert n) s.blocked }
      else
        throwKernelException ex
    else if isDeclarationRejection ex then
      modify fun s => { s with rejected := d.getNames.foldl (fun acc n => acc.insert n) s.rejected }
    else
      throwKernelException ex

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
    let some ci := (← read).newConstants[name]? | unreachable!
    replayConstants ci.getUsedConstantsAsSet
    -- Check that this name is still pending: a mutual block may have taken care of it.
    if (← get).pending.contains name then
      try
        match ci with
        | .defnInfo   info =>
          addDecl (Declaration.defnDecl   info)
        | .thmInfo    info =>
          -- Ignore duplicate theorems. This code is identical to that in `finalizeImport` before it
          -- added extended duplicates support for the module system, which is not relevant for us
          -- here as we always load all .olean information. We need this case *because* of the module
          -- system -- as we have more data loaded than it, we might encounter duplicate private
          -- theorems where elaboration under the module system would have only one of them in scope.
          if let some (.thmInfo info') := (← get).env.find? ci.name then
            if info.name == info'.name &&
              info.type == info'.type &&
              info.levelParams == info'.levelParams &&
              info.all == info'.all
            then
              return
          addDecl (Declaration.thmDecl    info)
        | .axiomInfo  info =>
          addDecl (Declaration.axiomDecl  info)
        | .opaqueInfo info =>
          addDecl (Declaration.opaqueDecl info)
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
          for (_, ctors) in members do
            for ctor in ctors do
              replayConstants (ConstantInfo.ctorInfo ctor).getUsedConstantsAsSet
          let types : List InductiveType := members.map fun ⟨member, ctors⟩ =>
            { name := member.name
              type := member.type
              ctors := ctors.map fun ctor => { name := ctor.name, type := ctor.type } }
          addDecl (Declaration.inductDecl lparams nparams types false)
        -- We postpone checking constructors,
        -- and at the end make sure they are identical
        -- to the constructors generated when we replay the inductives.
        | .ctorInfo info =>
          modify fun s => { s with postponedConstructors := s.postponedConstructors.insert info.name }
        -- Similarly we postpone checking recursors.
        | .recInfo info =>
          modify fun s => { s with postponedRecursors := s.postponedRecursors.insert info.name }
        | .quotInfo _ =>
          -- `Quot.lift` and `Quot.ind` have types that reference `Eq`,
          -- so we need to ensure `Eq` is replayed before adding the quotient declaration.
          replayConstant `Eq
          addDecl (Declaration.quotDecl)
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
      if info != info' then reject [ctor] <| .userError s!"Invalid constructor {ctor}"
    | _, _ => reject [ctor] <| .userError s!"No such constructor {ctor}"

/--
Check that all postponed recursors are identical to those generated
when we replayed the inductives.
-/
def checkPostponedRecursors : M Unit := do
  for ctor in (← get).postponedRecursors do
    match (← get).env.find? ctor, (← read).newConstants[ctor]? with
    | some (.recInfo info), some (.recInfo info') =>
      if info != info' then reject [ctor] <| .userError s!"Invalid recursor {ctor}"
    | _, _ => reject [ctor] <| .userError s!"No such recursor {ctor}"

end Replay

open Replay

def replayCore (newConstants : Std.HashMap Name ConstantInfo) (env : Kernel.Environment)
    (collectRejections : Bool) : IO (Kernel.Environment × NameSet) := do
  let mut remaining : NameSet := ∅
  for (n, ci) in newConstants.toList do
    -- We skip unsafe constants, and also partial constants.
    -- Later we may want to handle partial constants.
    if !ci.isUnsafe && !ci.isPartial then
      remaining := remaining.insert n
  let (_, s) ← StateRefT'.run (s := { env, remaining }) do
    ReaderT.run (r := { newConstants, collectRejections }) do
      for n in remaining do
        replayConstant n
      checkPostponedConstructors
      checkPostponedRecursors
  return (s.env, s.rejected)

/--
"Replay" some constants into a `Kernel.Environment`, sending them to the kernel for checking.

Throws a `IO.userError` if the kernel rejects a constant,
or if there are malformed recursors or constructors for inductive types.
-/
public def replay (newConstants : Std.HashMap Name ConstantInfo) (env : Kernel.Environment) :
    IO Kernel.Environment :=
  Prod.fst <$> replayCore newConstants env false

/-- Like `replay`, but accumulates rejected declarations without adding them to the environment.
    Errors that prevent replay from completing still throw. -/
public def replayWithRejections (newConstants : Std.HashMap Name ConstantInfo)
    (env : Kernel.Environment) : IO (Kernel.Environment × NameSet) :=
  replayCore newConstants env true

end Kernel.Environment

@[deprecated Kernel.Environment.replay +typeChanged (since := "2026-07-14")]
public def Environment.replay (newConstants : Std.HashMap Name ConstantInfo) (env : Environment) :
    IO Environment := do
  return .ofKernelEnv (← env.toKernelEnv.replay newConstants)
