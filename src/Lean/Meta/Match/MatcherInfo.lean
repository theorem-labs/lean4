/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.Meta.Basic
import Lean.AuxRecursor
import all Lean.Environment  -- for the raw state reader of `getMatcherInfo?`

public section

namespace Lean.Meta
namespace Match

structure DiscrInfo where
  /-- `some h` if the discriminant is annotated with `h:` -/
  hName? : Option Name := none
deriving Inhabited, Repr


structure Overlaps where
  map : Std.HashMap Nat (Std.TreeSet Nat) := {}
deriving Inhabited, Repr

def Overlaps.isEmpty (o : Overlaps) : Bool :=
  o.map.isEmpty

def Overlaps.insert (o : Overlaps) (overlapping overlapped : Nat) : Overlaps where
  map := o.map.alter overlapped fun s? => some ((s?.getD {}).insert overlapping)

def Overlaps.overlapping (o : Overlaps) (overlapped : Nat) : Array Nat :=
  match o.map[overlapped]? with
  | some s => s.toArray
  | none   => #[]

/--
Information about the parameter structure for the alternative of a matcher or splitter.
-/
structure AltParamInfo where
  /-- Actual fields (not including discr eqns) -/
  numFields : Nat
  /-- Overlap assumption (for splitters only) -/
  numOverlaps : Nat
  /-- Whether this alternative has an artificial `Unit` parameter -/
  hasUnitThunk : Bool
deriving Inhabited, Repr, BEq

/--
Information about the structure of a matcher declaration
-/
structure MatcherInfo where
  /-- Number of parameters -/
  numParams    : Nat
  /-- Number of discriminants -/
  numDiscrs    : Nat
  /-- Parameter structure information for each alternative -/
  altInfos     : Array AltParamInfo
  /--
  `uElimPos?` is `some pos` when the matcher can eliminate in different universe levels, and
  `pos` is the position of the universe level parameter that specifies the elimination universe.
  It is `none` if the matcher only eliminates into `Prop`.
  -/
  uElimPos?    : Option Nat
  /--
  `discrInfos[i] = { hName? := some h }` if the i-th discriminant was annotated with `h :`.
  -/
  discrInfos   : Array DiscrInfo
  /--
  (Conservative approximation of) which alternatives may overlap another.
  -/
  overlaps     : Overlaps
deriving Inhabited, Repr

@[expose] def MatcherInfo.numAlts (info : MatcherInfo) : Nat :=
  info.altInfos.size

def MatcherInfo.arity (info : MatcherInfo) : Nat :=
  info.numParams + 1 + info.numDiscrs + info.numAlts

def MatcherInfo.getFirstDiscrPos (info : MatcherInfo) : Nat :=
  info.numParams + 1

def MatcherInfo.getDiscrRange (info : MatcherInfo) : Std.Rco Nat :=
  info.getFirstDiscrPos...(info.getFirstDiscrPos + info.numDiscrs)

def MatcherInfo.getFirstAltPos (info : MatcherInfo) : Nat :=
  info.numParams + 1 + info.numDiscrs

def MatcherInfo.getAltRange (info : MatcherInfo) : Std.Rco Nat :=
  info.getFirstAltPos...(info.getFirstAltPos + info.numAlts)

def MatcherInfo.getMotivePos (info : MatcherInfo) : Nat :=
  info.numParams

def getNumEqsFromDiscrInfos (infos : Array DiscrInfo) : Nat := Id.run do
  let mut r := 0
  for info in infos do
    if info.hName?.isSome then
      r := r + 1
  return r

def MatcherInfo.getNumDiscrEqs (info : MatcherInfo) : Nat :=
  getNumEqsFromDiscrInfos info.discrInfos

def MatcherInfo.altNumParams (info : MatcherInfo) : Array Nat :=
  info.altInfos.map fun {numFields, numOverlaps, hasUnitThunk} =>
    numFields + numOverlaps + (if hasUnitThunk then 1 else 0) + info.getNumDiscrEqs


namespace Extension

structure Entry where
  name : Name
  info : MatcherInfo

structure State where
  map : SMap Name MatcherInfo := {}

instance : Inhabited State := ⟨{}⟩

def State.addEntry (s : State) (e : Entry) : State := { s with map  := s.map.insert e.name e.info }
def State.switch (s : State) : State :=  { s with map := s.map.switch }

builtin_initialize extension : SimplePersistentEnvExtension Entry State ←
  -- The exporter below reads only its separate local-entry list.
  registerSimplePersistentEnvExtensionWithPolicy (exportStateImports := false) {
    addEntryFn    := State.addEntry
    addImportedFn := fun es => (mkStateFromImportedEntries State.addEntry {} es).switch
    asyncMode     := .async .mainEnv
    logWrites     := true
    exportEntriesFnEx? := some fun env _ entries =>
      let all := entries.toArray
      -- Do not export info for private defs at exported/server levels
      let exported := all.filter ((env.setExporting true).contains (skipRealize := false) ·.name)
      { exported, server := exported, «private» := all }
  }

def addMatcherInfo (env : Environment) (matcherName : Name) (info : MatcherInfo) : Environment :=
  let _ : Inhabited Environment := ⟨env⟩
  extension.addEntry (asyncDecl := matcherName) (log := .decl matcherName) env { name := matcherName, info := info }

@[noinline]
def getMatcherInfo? (env : Environment) (declName : Name) : Option MatcherInfo := do
  -- avoid blocking on async decls whose names look nothing like matchers
  let .str _ s := declName.eraseMacroScopes | none
  guard <| s.startsWith "match_"
  -- usage selector: privateConst; class: exact
  noteSigPrivate declName <|
    (PersistentEnvExtension.getStateRaw (asyncDecl := declName) extension env).2.get.map.find? declName

end Extension

def addMatcherInfo [Monad m] [MonadEnv m] (matcherName : Name) (info : MatcherInfo) : m Unit :=
  modifyEnv fun env => Extension.addMatcherInfo env matcherName info

end Match

export Match (MatcherInfo)

def getMatcherInfoCore? (env : Environment) (declName : Name) : Option MatcherInfo :=
  Match.Extension.getMatcherInfo? env declName

def getMatcherInfo? [Monad m] [MonadEnv m] (declName : Name) : m (Option MatcherInfo) :=
  return getMatcherInfoCore? (← getEnv) declName

def isMatcherCore (env : Environment) (declName : Name) : Bool :=
  getMatcherInfoCore? env declName |>.isSome

def isMatcher [Monad m] [MonadEnv m] (declName : Name) : m Bool :=
  return isMatcherCore (← getEnv) declName

def isMatcherAppCore? (env : Environment) (e : Expr) : Option MatcherInfo :=
  let fn := e.getAppFn
  if fn.isConst then
    if let some matcherInfo := getMatcherInfoCore? env fn.constName! then
      if e.getAppNumArgs ≥ matcherInfo.arity then some matcherInfo else none
    else
      none
  else
    none

def isMatcherAppCore (env : Environment) (e : Expr) : Bool :=
  isMatcherAppCore? env e |>.isSome

def isMatcherApp [Monad m] [MonadEnv m] (e : Expr) : m Bool :=
  return isMatcherAppCore (← getEnv) e

/--
Whether the distinct constants `c₁` and `c₂` are equal auxiliary definitions of one kind, both
matchers or both sparse `casesOn`: their values are equal up to the names of their universe
parameters and up to such equal auxiliary definitions. A module can hold two matchers for one
`match`. A private context, such as a proof or an unexposed body, makes a private matcher, and a
public declaration that needs the same `match` makes a public one, since it cannot refer to the
private matcher. A non-module file has one matcher cache and makes one. When a rewrite finds no
occurrence of its pattern, `rewrite` tries again with `kabstractEqualMatchers`, which matches
either of two such matchers of the module.
-/
partial def isEqualAuxMatcherConst (env : Environment) (c₁ c₂ : Name) : Bool :=
  kindOf c₁ != 0 && kindOf c₁ == kindOf c₂ &&
    match env.find? c₁, env.find? c₂ with
    | some (.defnInfo d₁), some (.defnInfo d₂) =>
      d₁.levelParams.length == d₂.levelParams.length &&
        eqv d₁.value (d₂.value.instantiateLevelParams d₂.levelParams (d₁.levelParams.map mkLevelParam))
    | _, _ => false
where
  kindOf (c : Name) : Nat :=
    if isMatcherCore env c then 1 else if isSparseCasesOn env c then 2 else 0
  eqv (a b : Expr) : Bool :=
    a == b ||
      match a, b with
      | .const n₁ us₁, .const n₂ us₂ => us₁ == us₂ && isEqualAuxMatcherConst env n₁ n₂
      | .app f₁ a₁, .app f₂ a₂ => eqv f₁ f₂ && eqv a₁ a₂
      | .lam _ d₁ b₁ i₁, .lam _ d₂ b₂ i₂ => i₁ == i₂ && eqv d₁ d₂ && eqv b₁ b₂
      | .forallE _ d₁ b₁ i₁, .forallE _ d₂ b₂ i₂ => i₁ == i₂ && eqv d₁ d₂ && eqv b₁ b₂
      | .letE _ t₁ v₁ b₁ n₁, .letE _ t₂ v₂ b₂ n₂ => n₁ == n₂ && eqv t₁ t₂ && eqv v₁ v₂ && eqv b₁ b₂
      | .proj s₁ i₁ e₁, .proj s₂ i₂ e₂ => s₁ == s₂ && i₁ == i₂ && eqv e₁ e₂
      | .mdata _ a, b => eqv a b
      | a, .mdata _ b => eqv a b
      | _, _ => false

/--
Tag extension for declarations that should be inlined like matchers during LCNF conversion,
but are not matchers themselves (e.g. the `.het` auxiliaries from `mkCasesOnSameCtor`).
-/
builtin_initialize matcherLikeExt : TagDeclarationExtension ←
  mkTagDeclarationExtension (asyncMode := .sync)

def markMatcherLike (env : Environment) (declName : Name) : Environment :=
  matcherLikeExt.tag env declName

def isMatcherLikeCore (env : Environment) (declName : Name) : Bool :=
  matcherLikeExt.isTagged env declName

def isMatcherLike [Monad m] [MonadEnv m] (declName : Name) : m Bool :=
  return isMatcherLikeCore (← getEnv) declName

end Lean.Meta
