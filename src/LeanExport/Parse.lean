/-
Copyright (c) 2025 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Henrik Böving
-/
module

prelude
public import Std.Data.HashMap
public import Lean.Declaration
import Init.Data.Array.GetLit
import Init.Data.String.Legacy
import Init.Data.String.Search
import Init.Data.String.TakeDrop
import Init.System.IO
import Init.While
import Std.Internal.Parsec.String
import Lean.Data.Json.Parser

/-!
# Reader for the Lean 4 NDJSON export format

Reconstructs a constant map from an export produced by `LeanExport.Basic`. The result is a plain
`Std.HashMap`, not an `Environment`: nothing here is trusted, and nothing is added to the
environment of the process doing the reading.
-/

namespace LeanExport

public structure ExportedEnv where
  constMap : Std.HashMap Lean.Name Lean.ConstantInfo
  constOrder : Array Lean.Name
  /-- Each inductive type, constructor and recursor maps to the first type in its export record. -/
  inductiveBlocks : Std.HashMap Lean.Name Lean.Name := {}
  installationBlocks : List (Array Lean.Name) := []
  installationOrder : Array Lean.Name := #[]
  dependencies : Std.HashMap Lean.Name (Std.HashSet Lean.Name) := {}
  deriving Inhabited

namespace Parse


open Std.Internal.Parsec Std.Internal.Parsec.String Lean

structure State where
  stream : IO.FS.Stream
  nameMap : Std.HashMap Nat Lean.Name := { (0, .anonymous) }
  levelMap : Std.HashMap Nat Lean.Level := { (0, .zero) }
  exprMap : Std.HashMap Nat Lean.Expr := {}
  recursorRuleMap : Std.HashMap Nat Lean.RecursorRule := {}
  constMap : Std.HashMap Lean.Name Lean.ConstantInfo := {}
  constOrder : Array Lean.Name := #[]
  trackInductiveBlocks : Bool := false
  requireMetadata : Bool := false
  inductiveBlocks : Std.HashMap Lean.Name Lean.Name := {}
  dependencies : Std.HashMap Name (Std.HashSet Name) := {}

abbrev M := StateT State <| IO

@[inline]
def fail (msg : String) : M α :=
  throw (.userError msg)

@[inline]
def getName (nidx : Nat) : M Lean.Name := do
  let some n := (← get).nameMap[nidx]? | fail s!"Name not found {nidx}"
  return n

@[inline]
def addName (nidx : Nat) (n : Lean.Name) : M Unit := do
  let state ← get
  if state.nameMap.contains nidx then
    fail s!"Name index {nidx} bound twice"
  if state.requireMetadata && nidx != state.nameMap.size then
    fail s!"Invalid name index {nidx}"
  modify fun s => { s with nameMap := s.nameMap.insert nidx n }

@[inline]
def getLevel (uidx : Nat) : M Lean.Level := do
  let some l := (← get).levelMap[uidx]? | fail s!"Level not found {uidx}"
  return l

@[inline]
def addLevel (uidx : Nat) (l : Lean.Level) : M Unit := do
  let state ← get
  if state.levelMap.contains uidx then
    fail s!"Level index {uidx} bound twice"
  if state.requireMetadata && uidx != state.levelMap.size then
    fail s!"Invalid level index {uidx}"
  modify fun s => { s with levelMap := s.levelMap.insert uidx l }

@[inline]
def getExpr (eidx : Nat) : M Lean.Expr := do
  let some e := (← get).exprMap[eidx]? | fail s!"Expr not found {eidx}"
  return e

@[inline]
def addExpr (eidx : Nat) (e : Lean.Expr) : M Unit := do
  let state ← get
  if state.exprMap.contains eidx then
    fail s!"Expr index {eidx} bound twice"
  if state.requireMetadata && eidx != state.exprMap.size then
    fail s!"Invalid expression index {eidx}"
  modify fun s => { s with exprMap := s.exprMap.insert eidx e }

@[inline]
def getRecursorRule (ridx : Nat) : M Lean.RecursorRule := do
  let some r := (← get).recursorRuleMap[ridx]? | fail s!"RecursorRule not found {ridx}"
  return r

@[inline]
def addRecursorRule (ridx : Nat) (r : Lean.RecursorRule) : M Unit := do
  if (← get).recursorRuleMap.contains ridx then
    fail s!"RecursorRule index {ridx} bound twice"
  modify fun s => { s with recursorRuleMap := s.recursorRuleMap.insert ridx r }

def pushExprChildren (e : Expr) (pending : List Expr) : List Expr :=
  match e with
  | .forallE _ domain body _ | .lam _ domain body _ => domain :: body :: pending
  | .letE _ type value body _ => type :: value :: body :: pending
  | .app fn arg => fn :: arg :: pending
  | .mdata _ body | .proj _ _ body => body :: pending
  | _ => pending

inductive KernelRequirement where
  | constant (name : Name)
  | constructors (name : Name)

structure KernelPrerequisites where
  quot : Std.HashMap Name (List KernelRequirement) := {}
  reducers : Std.HashMap Name (List KernelRequirement) := {}
  nat : List KernelRequirement := []
  string : List KernelRequirement := []
  projection : Bool := false
  deriving Inhabited

def kernelPrerequisiteRows : String :=
r#"quot Quot Eq @ctors:Eq
quot Quot.mk Quot
quot Quot.lift Quot.mk
quot Quot.ind Quot.lift
literal nat Nat Nat.zero Nat.succ
literal string String String.ofList Char Char.ofNat List List.nil List.cons Nat Nat.zero Nat.succ
projection structure @structure @ctors:structure
reducer Nat.beq Bool Bool.true Bool.false
reducer Nat.ble Bool Bool.true Bool.false
"#

def prerequisiteName (text : String) : Name :=
  (text.splitOn ".").foldl Name.str .anonymous

def kernelPrerequisites : KernelPrerequisites := Id.run do
  let mut table : KernelPrerequisites := {}
  for line in kernelPrerequisiteRows.splitOn "\n" do
    if line.isEmpty then continue
    let category :: trigger :: entries := line.splitOn " " | panic! "Invalid kernel prerequisite row"
    let requirements : List KernelRequirement := entries.map fun entry =>
      if entry.startsWith "@ctors:" then .constructors (prerequisiteName (entry.drop 7).copy)
      else .constant (prerequisiteName entry)
    match category, trigger with
    | "quot", name => table := { table with quot := table.quot.insert (prerequisiteName name) requirements }
    | "reducer", name => table := { table with reducers := table.reducers.insert (prerequisiteName name) requirements }
    | "literal", "nat" => table := { table with nat := requirements }
    | "literal", "string" => table := { table with string := requirements }
    | "projection", "structure" =>
      if entries != ["@structure", "@ctors:structure"] then panic! "Invalid projection prerequisite row"
      table := { table with projection := true }
    | _, _ => panic! "Unknown kernel prerequisite row"
  return table

def addPrerequisites (declaration : Name) (unavailable : Std.HashSet Name)
    (requirements : List KernelRequirement) (deps : Std.HashSet Name) : M (Std.HashSet Name) := do
  if requirements.isEmpty then return deps
  let constants := (← get).constMap
  let check (name : Name) := do
    if unavailable.contains name || !constants.contains name then
      fail s!"Invalid export dependency: '{declaration}' requires earlier kernel prerequisite '{name}'"
  let mut deps := deps
  for requirement in requirements do
    let name := match requirement with
      | .constant name | .constructors name => name
    check name
    deps := deps.insert name
    if let .constructors _ := requirement then
      if let some (.inductInfo info) := constants[name]? then
        for ctor in info.ctors do
          check ctor
          deps := deps.insert ctor
  return deps

partial def expressionDependencies (declaration : Name) (unavailable : Std.HashSet Name)
    (pending : List Expr) (visited : Std.HashSet Expr) (deps : Std.HashSet Name) :
    M (Std.HashSet Name) := do
  let e :: rest := pending | return deps
  if visited.contains e then
    return ← expressionDependencies declaration unavailable rest visited deps
  let mut deps := deps
  let dependency := match e with
    | .const name _ | .proj name _ _ => some name
    | _ => none
  if let some name := dependency then
    if unavailable.contains name || !(← get).constMap.contains name then
      fail s!"Invalid export dependency: '{declaration}' references '{name}' before it is declared"
    deps := deps.insert name
  let requirements := match e with
    | .const name _ => kernelPrerequisites.reducers[name]?.getD []
    | .lit (.natVal _) => kernelPrerequisites.nat
    | .lit (.strVal _) => kernelPrerequisites.string
    | .proj name _ _ =>
      if kernelPrerequisites.projection then [.constructors name] else []
    | _ => []
  deps ← addPrerequisites declaration unavailable requirements deps
  expressionDependencies declaration unavailable (pushExprChildren e rest) (visited.insert e) deps

def recordDependencies (d : ConstantInfo) (unavailable : Std.HashSet Name) : M Unit := do
  let roots := match d with
    | .defnInfo info => [info.type, info.value]
    | .thmInfo info => [info.type, info.value]
    | .opaqueInfo info => [info.type, info.value]
    | _ => [d.type]
  let refs ← expressionDependencies d.name unavailable roots {} {}
  let deps ← match d with
    | .quotInfo _ =>
      -- The kernel installs the quotient primitives from its fixed prerequisites.
      addPrerequisites d.name unavailable (kernelPrerequisites.quot[d.name]?.getD []) {}
    | .recInfo info => do
      -- Rule targets already passed owner validation. The exported rules and
      -- recursor types are compared with the kernel's output after installation.
      let _ ← expressionDependencies d.name {} (info.rules.map (·.rhs)) {} {}
      pure {}
    | _ => pure refs
  modify fun s => { s with dependencies := s.dependencies.insert d.name deps }

@[inline]
def addConst (name : Lean.Name) (d : Lean.ConstantInfo) : M Unit := do
  if (← get).constMap.contains name then
    fail s!"Duplicate declaration: {name}"
  if (← get).requireMetadata then
    match d with
    | .inductInfo _ | .ctorInfo _ | .recInfo _ => pure ()
    | _ => recordDependencies d {}
  modify fun s => {
    s with
      constMap := s.constMap.insert name d
      constOrder := s.constOrder.push name
    }

@[inline]
def parseJsonObj (line : String) : M (Std.TreeMap.Raw String Json) := do
  match Json.parse line with
  | .ok (.obj obj) => return obj
  | .ok _ => fail "Expected JSON object"
  | .error e => fail s!"Invalid JSON: {e}"

def parseNameStr (json : Json) : M Name := do
  let .obj data := json | fail s!"Name.str invalid"
  let some (.num (preIdx : Nat)) := data["pre"]? | fail s!"Name.str invalid"
  let some (.str str) := data["str"]? | fail s!"Name.str invalid"
  return .str (← getName preIdx) str

def parseNameNum (json : Json) : M Name := do
  let .obj data := json | fail s!"Name.num invalid"
  let some (.num (preIdx : Nat)) := data["pre"]? | fail s!"Name.str invalid"
  let some (.num (i : Nat)) := data["i"]? | fail s!"Name.num invalid"
  return .num (← getName preIdx) i

def parseLevelSucc (json : Json) : M Level := do
  let .num (lIdx : Nat) := json | fail s!"Level.succ invalid"
  return .succ (← getLevel lIdx)

def parseLevelMax (json : Json) : M Level := do
  let .arr #[.num (lhsIdx : Nat), .num (rhsIdx : Nat)] := json
    | fail s!"Level.max invalid"
  return .max (← getLevel lhsIdx) (← getLevel rhsIdx)

def parseLevelImax (json : Json) : M Level := do
  let .arr #[.num (lhsIdx : Nat), .num (rhsIdx : Nat)] := json
    | fail s!"Level.imax invalid"
  return .imax (← getLevel lhsIdx) (← getLevel rhsIdx)

def parseLevelParam (json : Json) : M Level := do
  let .num (nIdx : Nat) := json | fail s!"Level.param invalid"
  return .param (← getName nIdx)

def parseExprBVar (json : Json) : M Expr := do
  let .num (deBruijnIndex : Nat) := json | fail s!"Expr.bvar invalid"
  return .bvar deBruijnIndex

def parseExprSort (json : Json) : M Expr := do
  let .num (uIdx : Nat) := json | fail s!"Expr.sort invalid"
  return .sort (← getLevel uIdx)

def parseExprConst (json : Json) : M Expr := do
  let .obj data := json | fail s!"Expr.const invalid"
  let some (.num (declNameIdx : Nat)) := data["name"]? | fail s!"Expr.const invalid"
  let some (.arr usIdxs) := data["us"]? | fail s!"Expr.const invalid"

  let declName ← getName declNameIdx
  let us ← usIdxs.mapM fun uIdx => do
    let (.num (uIdx : Nat)) := uIdx | fail s!"Expr.const invalid"
    getLevel uIdx

  return .const declName us.toList

def parseExprApp (json : Json) : M Expr := do
  let .obj data := json | fail s!"Expr.app invalid"
  let some (.num (fnIdx : Nat)) := data["fn"]? | fail s!"Expr.app invalid"
  let some (.num (argIdx : Nat)) := data["arg"]? | fail s!"Expr.app invalid"
  let fn ← getExpr fnIdx
  let arg ← getExpr argIdx

  return .app fn arg

def parseBinderInfo (info : String) : M BinderInfo :=
  match info with
  | "default" => return .default
  | "implicit" => return .implicit
  | "strictImplicit" => return .strictImplicit
  | "instImplicit" => return .instImplicit
  | _ => fail s!"Invalid binder info: {info}"

def parseExprLam (json : Json) : M Expr := do
  let .obj data := json | fail s!"Expr.lam invalid"
  let some (.num (binderNameIdx : Nat)) := data["name"]? | fail s!"Expr.lam invalid"
  let some (.num (binderTypeIdx : Nat)) := data["type"]? | fail s!"Expr.lam invalid"
  let some (.num (bodyIdx : Nat)) := data["body"]? | fail s!"Expr.lam invalid"
  let some (.str binderInfoStr) := data["binderInfo"]? | fail s!"Expr.lam invalid"

  let binderName ← getName binderNameIdx
  let binderType ← getExpr binderTypeIdx
  let body ← getExpr bodyIdx
  let binderInfo ← parseBinderInfo binderInfoStr

  return .lam binderName binderType body binderInfo

def parseExprForallE (json : Json) : M Expr := do
  let .obj data := json | fail s!"Expr.forallE invalid"
  let some (.num (binderNameIdx : Nat)) := data["name"]? | fail s!"Expr.forallE invalid"
  let some (.num (binderTypeIdx : Nat)) := data["type"]? | fail s!"Expr.forallE invalid"
  let some (.num (bodyIdx : Nat)) := data["body"]? | fail s!"Expr.forallE invalid"
  let some (.str binderInfoStr) := data["binderInfo"]? | fail s!"Expr.forallE invalid"

  let binderName ← getName binderNameIdx
  let binderType ← getExpr binderTypeIdx
  let body ← getExpr bodyIdx
  let binderInfo ← parseBinderInfo binderInfoStr

  return .forallE binderName binderType body binderInfo

def parseExprLetE (json : Json) : M Expr := do
  let .obj data := json | fail s!"Expr.letE invalid"
  let some (.num (binderNameIdx : Nat)) := data["name"]? | fail s!"Expr.letE invalid"
  let some (.num (binderTypeIdx : Nat)) := data["type"]? | fail s!"Expr.letE invalid"
  let some (.num (valueIdx : Nat)) := data["value"]? | fail s!"Expr.letE invalid"
  let some (.num (bodyIdx : Nat)) := data["body"]? | fail s!"Expr.letE invalid"
  let some (.bool nondep) := data["nondep"]? | fail s!"Expr.letE invalid"

  let binderName ← getName binderNameIdx
  let binderType ← getExpr binderTypeIdx
  let value ← getExpr valueIdx
  let body ← getExpr bodyIdx

  return .letE binderName binderType value body nondep

def parseExprProj (json : Json) : M Expr := do
  let .obj data := json | fail s!"Expr.proj invalid"
  let some (.num (typeNameIdx : Nat)) := data["typeName"]? | fail s!"Expr.proj invalid"
  let some (.num (projIdx : Nat)) := data["idx"]? | fail s!"Expr.proj invalid"
  let some (.num (structIdx : Nat)) := data["struct"]? | fail s!"Expr.proj invalid"

  let typeName ← getName typeNameIdx
  let struct ← getExpr structIdx

  return .proj typeName projIdx struct

def parseExprNatLit (json : Json) : M Expr := do
  let .str natValStr := json | fail s!"Expr.lit natVal invalid"
  let some natVal := String.toNat? natValStr | fail s!"Expr.lit natVal invalid"

  return .lit (.natVal natVal)

def parseExprStrLit (json : Json) : M Expr := do
  let .str strVal := json | fail s!"Expr.lit strVal invalid"
  return .lit (.strVal strVal)

def parseExprMdata (json : Json) : M Expr := do
  let .obj data := json | fail s!"Expr.mdata invalid"
  let some (.num (exprIdx : Nat)) := data["expr"]? | fail s!"Expr.mdata invalid"
  let some (.obj _dataObj) := data["data"]? | fail s!"Expr.mdata invalid"
  let expr ← getExpr exprIdx

  -- TODO: Unclear how to perfectly recover with the current output format
  return .mdata {} expr

def getNameList (idxs : Array Json) : M (List Name) := do
  idxs.toList.mapM fun idx => do
    let (.num (idx : Nat)) := idx | fail s!"failed to convert to name idx"
    getName idx

def parseAxiomInfo (data : Std.TreeMap.Raw String Json) : M Unit := do
  let some (.num (nameIdx : Nat)) := data["name"]? | fail s!"axiomInfo invalid"
  let some (.arr levelParamsIdxs) := data["levelParams"]? | fail s!"axiomInfo invalid"
  let some (.num (typeIdx : Nat)) := data["type"]? | fail s!"axiomInfo invalid"
  let some (.bool isUnsafe) := data["isUnsafe"]? | fail s!"axiomInfo invalid"

  let name ← getName nameIdx
  let levelParams ← getNameList levelParamsIdxs
  let type ← getExpr typeIdx

  addConst name <| .axiomInfo { name, levelParams, type, isUnsafe }

def parseDefnInfo (data : Std.TreeMap.Raw String Json) : M Unit := do
  let some (.num (nameIdx : Nat)) := data["name"]? | fail s!"defnInfo invalid"
  let some (.arr levelParamsIdxs) := data["levelParams"]? | fail s!"defnInfo invalid"
  let some (.num (typeIdx : Nat)) := data["type"]? | fail s!"defnInfo invalid"
  let some (.num (valueIdx : Nat)) := data["value"]? | fail s!"defnInfo invalid"
  let some hints := data["hints"]? | fail s!"defnInfo invalid"
  let some (.str safetyStr) := data["safety"]? | fail s!"defnInfo invalid"
  let some (.arr allIdxs) := data["all"]? | fail s!"defnInfo invalid"

  let name ← getName nameIdx
  let levelParams ← getNameList levelParamsIdxs
  let type ← getExpr typeIdx
  let value ← getExpr valueIdx
  let hints ←
    match hints with
    | .str "opaque" => pure .opaque
    | .str "abbrev" => pure .abbrev
    | .obj obj =>
      let some (.num (level : Nat)) := obj["regular"]? | fail s!"defnInfo invalid"
      pure <| .regular level.toUInt32
    | _ => fail s!"defnInfo invalid"
  let safety ←
    match safetyStr with
    | "unsafe" => pure .unsafe
    | "safe" => pure .safe
    | "partial" => pure .partial
    | _ => fail s!"Unknown safety parameter: {safetyStr}"
  let all ← getNameList allIdxs

  addConst name <| .defnInfo { name, levelParams, type, value, hints, safety, all }

def parseThmInfo (data : Std.TreeMap.Raw String Json) : M Unit := do
  let some (.num (nameIdx : Nat)) := data["name"]? | fail s!"thmInfo invalid"
  let some (.arr levelParamsIdxs) := data["levelParams"]? | fail s!"thmInfo invalid"
  let some (.num (typeIdx : Nat)) := data["type"]? | fail s!"thmInfo invalid"
  let some (.num (valueIdx : Nat)) := data["value"]? | fail s!"thmInfo invalid"
  let some (.arr allIdxs) := data["all"]? | fail s!"thmInfo invalid"

  let name ← getName nameIdx
  let levelParams ← getNameList levelParamsIdxs
  let type ← getExpr typeIdx
  let value ← getExpr valueIdx
  let all ← getNameList allIdxs

  addConst name <| .thmInfo { name, levelParams, type, value, all }

def parseOpaqueInfo (data : Std.TreeMap.Raw String Json) : M Unit := do
  let some (.num (nameIdx : Nat)) := data["name"]? | fail s!"opaqueInfo invalid"
  let some (.arr levelParamsIdxs) := data["levelParams"]? | fail s!"opaqueInfo invalid"
  let some (.num (typeIdx : Nat)) := data["type"]? | fail s!"opaqueInfo invalid"
  let some (.num (valueIdx : Nat)) := data["value"]? | fail s!"opaqueInfo invalid"
  -- Work around until the exporter always includes isUnsafe
  let (.bool isUnsafe) := data["isUnsafe"]?.getD (.bool false) | fail s!"axiomInfo invalid"
  let some (.arr allIdxs) := data["all"]? | fail s!"opaqueInfo invalid"

  let name ← getName nameIdx
  let levelParams ← getNameList levelParamsIdxs
  let type ← getExpr typeIdx
  let value ← getExpr valueIdx
  let all ← getNameList allIdxs

  addConst name <| .opaqueInfo { name, levelParams, type, value, all, isUnsafe }

def parseQuotInfo (data : Std.TreeMap.Raw String Json) : M Unit := do
  let some (.num (nameIdx : Nat)) := data["name"]? | fail s!"quotInfo invalid"
  let some (.arr levelParamsIdxs) := data["levelParams"]? | fail s!"quotInfo invalid"
  let some (.num (typeIdx : Nat)) := data["type"]? | fail s!"quotInfo invalid"
  let some (.str kindStr) := data["kind"]? | fail s!"quotInfo invalid"

  let name ← getName nameIdx
  let levelParams ← getNameList levelParamsIdxs
  let type ← getExpr typeIdx
  let kind ←
    match kindStr with
    | "type" => pure .type
    | "ctor" => pure .ctor
    | "lift" => pure .lift
    | "ind" => pure .ind
    | _ => fail s!"unknown quot kind: {kindStr}"

  addConst name <| .quotInfo { name, levelParams, type, kind }

def parseInductInfo (json : Json) : M Unit := do
  let .obj data := json | fail "inductInfo invalid: Expected JSON object"
  let some (.num (nameIdx : Nat)) := data["name"]? | fail s!"inductInfo invalid"
  let some (.arr levelParamsIdxs) := data["levelParams"]? | fail s!"inductInfo invalid"
  let some (.num (typeIdx : Nat)) := data["type"]? | fail s!"inductInfo invalid"
  let some (.num (numParams : Nat)) := data["numParams"]? | fail s!"inductInfo invalid"
  let some (.num (numIndices : Nat)) := data["numIndices"]? | fail s!"inductInfo invalid"
  let some (.arr allIdxs) := data["all"]? | fail s!"inductInfo invalid"
  let some (.arr ctorsIdxs) := data["ctors"]? | fail s!"inductInfo invalid"
  let some (.num (numNested : Nat)) := data["numNested"]? | fail s!"inductInfo invalid"
  let some (.bool isRec) := data["isRec"]? | fail s!"inductInfo invalid"
  let some (.bool isUnsafe) := data["isUnsafe"]? | fail s!"inductInfo invalid"
  let some (.bool isReflexive) := data["isReflexive"]? | fail s!"inductInfo invalid"

  let name ← getName nameIdx
  let levelParams ← getNameList levelParamsIdxs
  let type ← getExpr typeIdx
  let all ← getNameList allIdxs
  let ctors ← getNameList ctorsIdxs

  addConst name <| .inductInfo {
    name,
    levelParams,
    type,
    numParams,
    numIndices,
    all,
    ctors,
    numNested,
    isRec,
    isUnsafe,
    isReflexive,
  }

def parseCtorInfo (json : Json) : M Unit := do
  let .obj data := json | fail s!"ctorInfo invalid"
  let some (.num (nameIdx : Nat)) := data["name"]? | fail s!"ctorInfo invalid"
  let some (.arr levelParamsIdxs) := data["levelParams"]? | fail s!"ctorInfo invalid"
  let some (.num (typeIdx : Nat)) := data["type"]? | fail s!"ctorInfo invalid"
  let some (.num (inductIdx : Nat)) := data["induct"]? | fail s!"ctorInfo invalid"
  let some (.num (cidx : Nat)) := data["cidx"]? | fail s!"ctorInfo invalid"
  let some (.num (numParams : Nat)) := data["numParams"]? | fail s!"ctorInfo invalid"
  let some (.num (numFields : Nat)) := data["numFields"]? | fail s!"ctorInfo invalid"
  let some (.bool isUnsafe) := data["isUnsafe"]? | fail s!"ctorInfo invalid"

  let name ← getName nameIdx
  let levelParams ← getNameList levelParamsIdxs
  let type ← getExpr typeIdx
  let induct ← getName inductIdx

  addConst name <| .ctorInfo {
    name,
    levelParams,
    type,
    induct,
    cidx,
    numParams,
    numFields,
    isUnsafe,
  }

def parseRecInfo (json : Json) : M Unit := do
  let .obj data := json | fail s!"recInfo invalid"
  let some (.num (nameIdx : Nat)) := data["name"]? | fail s!"recInfo invalid"
  let some (.arr levelParamsIdxs) := data["levelParams"]? | fail s!"recInfo invalid"
  let some (.num (typeIdx : Nat)) := data["type"]? | fail s!"recInfo invalid"
  let some (.arr allIdxs) := data["all"]? | fail s!"recInfo invalid"
  let some (.num (numParams : Nat)) := data["numParams"]? | fail s!"recInfo invalid"
  let some (.num (numIndices : Nat)) := data["numIndices"]? | fail s!"recInfo invalid"
  let some (.num (numMotives : Nat)) := data["numMotives"]? | fail s!"recInfo invalid"
  let some (.num (numMinors : Nat)) := data["numMinors"]? | fail s!"recInfo invalid"
  let some (.bool k) := data["k"]? | fail s!"recInfo invalid"
  let some (.arr rules) := data["rules"]? | fail s!"recInfo invalid"
  let some (.bool isUnsafe) := data["isUnsafe"]? | fail s!"recInfo invalid"

  let name ← getName nameIdx
  let levelParams ← getNameList levelParamsIdxs
  let type ← getExpr typeIdx
  let all ← getNameList allIdxs
  let rules ← rules.toList.mapM fun rule => do
    let .obj rule := rule | fail s!"recInfo invalid"
    let some (.num (ctorIdx : Nat)) := rule["ctor"]? | fail s!"recInfo invalid"
    let some (.num (nfields : Nat)) := rule["nfields"]? | fail s!"recInfo invalid"
    let some (.num (rhsIdx : Nat)) := rule["rhs"]? | fail s!"recInfo invalid"

    let ctor ← getName ctorIdx
    let rhs ← getExpr rhsIdx
    return { ctor, nfields, rhs }

  addConst name <| .recInfo {
    name,
    levelParams,
    type,
    all,
    numParams,
    numIndices,
    numMotives,
    numMinors,
    rules,
    k,
    isUnsafe,
  }

def recursorMajorType? (rec : RecursorVal) : Option Name :=
  go rec.getMajorIdx rec.type
where
  go : Nat → Expr → Option Name
    | 0, .forallE _ domain _ _ =>
      match domain.getAppFn with
      | .const name _ => some name
      | _ => none
    | n + 1, .forallE _ _ body _ => go n body
    | _, _ => none

def pushConstructorFields (numParams : Nat) (type : Expr) (fields : List Expr) : List Expr :=
  match type with
  | .forallE _ domain body _ =>
    if numParams == 0 then pushConstructorFields 0 body (domain :: fields)
    else pushConstructorFields (numParams - 1) body fields
  | .mdata _ body => pushConstructorFields numParams body fields
  | _ => fields

def checkAuxiliaryOwners (types ctors : Array Name) (numParams : Nat)
    (needed : Std.HashSet Name) : M Unit := do
  if needed.isEmpty then return
  let constants := (← get).constMap
  let mut pending := []
  for name in ctors do
    let some (.ctorInfo ctor) := constants[name]? | fail "Invalid constructor"
    pending := pushConstructorFields numParams ctor.type pending
  let mut needed := needed
  let mut checked : Std.HashSet Expr := {}
  let mut reached := Std.HashSet.ofArray types
  while let e :: rest := pending do
    pending := rest
    if checked.contains e then continue
    checked := checked.insert e
    if let .const name _ := e then
      if !reached.contains name then
        if let some (.inductInfo ind) := constants[name]? then
          for name in ind.all do
            if reached.contains name then continue
            reached := reached.insert name
            needed := needed.erase name
            if needed.isEmpty then return
            let some (.inductInfo member) := constants[name]?
              | fail s!"Missing mutual member '{name}' of an earlier container"
            -- Substitution can only introduce names already present in the
            -- parameter terms. Visit the earlier fields to find any new names.
            for ctorName in member.ctors do
              let some (.ctorInfo ctor) := constants[ctorName]?
                | fail s!"Missing constructor '{ctorName}' of an earlier container"
              pending := pushConstructorFields member.numParams ctor.type pending
    pending := pushExprChildren e pending
  if let some owner := needed.toArray[0]? then
    fail s!"Auxiliary recursor owner '{owner}' does not occur in the constructor field closure"

def validateInductiveBlock (types ctors recs : Array Name) : M Unit := do
  let some root := types[0]? | fail "Empty inductive block"
  let members := types.toList
  let constants := (← get).constMap
  let some (ConstantInfo.inductInfo rootInfo) := constants[root]? | fail "Invalid inductive block root"
  unless recs.size == types.size + rootInfo.numNested do
    fail "Inductive block is missing or has extra recursors"
  let baseOwners := types.foldl (fun (out : Std.HashMap Name Name) n =>
    out.insert (.str n "rec") n) {}
  let mut expectedRecursors := Std.HashSet.ofArray (types.map (fun n => Name.str n "rec"))
  -- The kernel names nested auxiliary recursors after the first mutual member.
  for i in [0:rootInfo.numNested] do
    expectedRecursors := expectedRecursors.insert (.str root s!"rec_{i + 1}")
  let mut owners : Std.HashMap Name Name := {}
  for name in types do
    let some (.inductInfo info) := constants[name]? | fail "Invalid inductive member"
    unless info.all == members do
      fail s!"Invalid mutual membership for '{name}'"
    for ctor in info.ctors do
      if owners.contains ctor then fail s!"Repeated constructor '{ctor}' in inductive block"
      owners := owners.insert ctor name
  unless owners.size == ctors.size do fail "Inductive block is missing or has extra constructors"
  for name in ctors do
    let some (.ctorInfo info) := constants[name]? | fail "Invalid constructor"
    unless owners[name]? == some info.induct do fail s!"Invalid constructor owner for '{name}'"
  let mut auxiliaryOwners : Std.HashSet Name := {}
  for name in recs do
    let some (.recInfo info) := constants[name]? | fail "Invalid recursor"
    unless info.all == members && expectedRecursors.contains name do
      fail s!"Invalid recursor membership for '{name}'"
    let some owner := recursorMajorType? info | fail s!"Invalid major premise for '{name}'"
    match baseOwners[name]? with
    | some expected =>
      unless owner == expected do fail s!"Invalid base recursor owner '{owner}' for '{name}'"
    | none =>
      if types.contains owner then fail s!"Expected an earlier container for '{name}'"
      auxiliaryOwners := auxiliaryOwners.insert owner
    let some (.inductInfo ownerInfo) := constants[owner]?
      | fail s!"Missing recursor owner '{owner}' for '{name}'"
    let expected := Std.HashSet.ofArray ownerInfo.ctors.toArray
    let mut seen : Std.HashSet Name := {}
    for rule in info.rules do
      let some (.ctorInfo ctor) := constants[rule.ctor]?
        | fail s!"Missing constructor '{rule.ctor}' for '{name}'"
      unless ctor.induct == owner && expected.contains rule.ctor && !seen.contains rule.ctor do
        fail s!"Invalid constructor '{rule.ctor}' for '{name}'"
      seen := seen.insert rule.ctor
    unless seen.size == expected.size do fail s!"Missing recursor rules for '{name}'"
  checkAuxiliaryOwners types ctors rootInfo.numParams auxiliaryOwners
  let mut unavailable := Std.HashSet.ofArray (types ++ ctors ++ recs)
  for name in types do
    let some info := constants[name]? | fail "Invalid inductive member"
    recordDependencies info unavailable
  for name in types do
    unavailable := unavailable.erase name
  for name in ctors do
    let some info := constants[name]? | fail "Invalid constructor"
    recordDependencies info unavailable
  for name in ctors do
    unavailable := unavailable.erase name
  for name in recs do
    let some info := constants[name]? | fail "Invalid recursor"
    recordDependencies info unavailable

def parseInductive (data : Std.TreeMap.Raw String Json) : M Unit := do
  let some (.arr types) := data["types"]? | fail s!"Inductive invalid, no `types`"
  let some (.arr ctors) := data["ctors"]? | fail s!"Inductive invalid, no `ctors`"
  let some (.arr recs) := data["recs"]? | fail s!"Inductive invalid, no `recs`"
  let start := (← get).constOrder.size
  types.forM parseInductInfo
  ctors.forM parseCtorInfo
  recs.forM parseRecInfo
  if (← get).requireMetadata then
    let order := (← get).constOrder
    let ctorStart := start + types.size
    let recStart := ctorStart + ctors.size
    validateInductiveBlock (order.extract start ctorStart) (order.extract ctorStart recStart)
      (order.extract recStart order.size)
  if (← get).trackInductiveBlocks then
    let order := (← get).constOrder
    let some root := order[start]? | fail "Empty inductive block"
    for i in [start:order.size] do
      modify fun s => {s with inductiveBlocks := s.inductiveBlocks.insert order[i]! root}

def parseItem (line : String) : M Unit := do
  let obj ← parseJsonObj line
  let kv := obj.toList
  -- Normalize key order...
  let kv := match kv with
    | [x, y@("in", _)] => [y,x]
    | [x, y@("ie", _)] => [y,x]
    | [x, y@("il", _)] => [y,x]
    | _ =>kv
  -- so that we can match on it easily
  match kv with
  | [("in", .num (idx : Nat)),("str", data)] =>   addName idx <| ← parseNameStr data
  | [("in", .num (idx : Nat)),("num", data)] =>   addName idx <| ← parseNameNum data
  | [("il", .num (idx : Nat)),("succ", data)] =>  addLevel idx <| ← parseLevelSucc data
  | [("il", .num (idx : Nat)),("max", data)] =>   addLevel idx <| ← parseLevelMax data
  | [("il", .num (idx : Nat)),("imax", data)] =>  addLevel idx <| ← parseLevelImax data
  | [("il", .num (idx : Nat)),("param", data)] => addLevel idx <| ← parseLevelParam data
  | [("ie", .num (idx : Nat)),("bvar", data)] =>  addExpr idx <| ← parseExprBVar data
  | [("ie", .num (idx : Nat)),("sort", data)] =>  addExpr idx <| ← parseExprSort data
  | [("ie", .num (idx : Nat)),("const", data)] => addExpr idx <| ← parseExprConst data
  | [("ie", .num (idx : Nat)),("app", data)] =>   addExpr idx <| ← parseExprApp data
  | [("ie", .num (idx : Nat)),("lam", data)] =>   addExpr idx <| ← parseExprLam data
  | [("ie", .num (idx : Nat)),("forallE", data)] =>addExpr idx <| ← parseExprForallE data
  | [("ie", .num (idx : Nat)),("letE", data)] =>   addExpr idx <| ← parseExprLetE data
  | [("ie", .num (idx : Nat)),("proj", data)] =>   addExpr idx <| ← parseExprProj data
  | [("ie", .num (idx : Nat)),("natVal", data)] => addExpr idx <| ← parseExprNatLit data
  | [("ie", .num (idx : Nat)),("strVal", data)] => addExpr idx <| ← parseExprStrLit data
  | [("ie", .num (idx : Nat)),("mdata", data)] => addExpr idx <| ← parseExprMdata data
  | [("axiom", .obj data)] => parseAxiomInfo data
  | [("def", .obj data)] => parseDefnInfo data
  | [("thm", .obj data)] => parseThmInfo data
  | [("opaque", .obj data)] => parseOpaqueInfo data
  | [("quot", .obj data)] => parseQuotInfo data
  | [("inductive", .obj data)] => parseInductive data
  | _ => fail s!"Unknown export object with keys {obj.keys}"

partial def parseItems : M Unit :=
  go
where
  go : M Unit := do
    let line ← (← get).stream.getLine
    unless line.isEmpty do
      parseItem line
      go

def parseFile (requireMetadata : Bool) : M Unit := do
  let line ← (← get).stream.getLine
  if requireMetadata then
    IO.ofExcept do
      let .obj fields ← Json.parse line | throw "Expected an export metadata record"
      let [("meta", header)] := fields.toList | throw "Expected one export metadata record"
      let getString (obj : Json) (key : String) := obj.getObjVal? key >>= Json.getStr?
      let version ← getString (← header.getObjVal? "format") "version"
      let lean ← header.getObjVal? "lean"
      let _ ← getString lean "githash"
      let _ ← getString lean "version"
      let exporter ← header.getObjVal? "exporter"
      let _ ← getString exporter "name"
      let _ ← getString exporter "version"
      let patch := (version.drop 4).copy
      unless patch.toNat?.any (fun n => s!"3.1.{n}" == version) do
        throw s!"Unsupported export format: {version}"
  parseItems
  if requireMetadata && (← get).constOrder.isEmpty then
    fail "Export contains no declarations"

def installationPlan (state : State) :
    IO (List (Array Name) × Array Name × Std.HashMap Name (Std.HashSet Name)) := do
  let mut members : Array (Array Name) := #[]
  let mut roots : Std.HashMap Name Nat := {}
  let mut owners : Std.HashMap Name Nat := {}
  let mut quotient : Std.HashSet Name := {}
  for name in state.constOrder do
    let root := match state.constMap[name]? with
      | some (.quotInfo _) => `Quot
      | _ => state.inductiveBlocks[name]?.getD name
    if let some (.quotInfo _) := state.constMap[name]? then
      quotient := quotient.insert name
    let index := roots[root]?.getD members.size
    if index == members.size then
      roots := roots.insert root index
      members := members.push #[]
    members := members.modify index (·.push name)
    owners := owners.insert name index
  unless quotient.isEmpty || quotient.size == 4 &&
    ([`Quot, `Quot.mk, `Quot.lift, `Quot.ind].all quotient.contains) do
    throw <| .userError "Incomplete or invalid quotient installation unit"

  let mut blocks := []
  let mut dependencies : Std.HashMap Name (Std.HashSet Name) := {}
  let mut dependents : Array (Array Nat) := Array.replicate members.size #[]
  let mut remaining := Array.replicate members.size 0
  let mut ready : Array Nat := #[]
  for index in [:members.size] do
    let names := members[index]!
    let root := names[0]!
    if names.size > 1 then blocks := names :: blocks
    let mut unitDeps : Std.HashSet Nat := {}
    for name in names do
      let some refs := state.dependencies[name]? |
        throw <| .userError s!"Missing validated dependencies for '{name}'"
      for reference in refs do
        let some dependency := owners[reference]? |
          throw <| .userError s!"Missing installation unit for '{reference}'"
        unless dependency == index do unitDeps := unitDeps.insert dependency
    let mut dependencyNames : Std.HashSet Name := {}
    for dependency in unitDeps do
      dependents := dependents.modify dependency (·.push index)
      dependencyNames := dependencyNames.insert members[dependency]![0]!
    remaining := remaining.set! index unitDeps.size
    dependencies := dependencies.insert root dependencyNames
    if unitDeps.isEmpty then ready := ready.push index
  let mut order := #[]
  while order.size < ready.size do
    let index := ready[order.size]!
    order := order.push members[index]![0]!
    for dependent in dependents[index]! do
      let count := remaining[dependent]! - 1
      remaining := remaining.set! dependent count
      if count == 0 then ready := ready.push dependent
  unless order.size == members.size do
    throw <| .userError "Invalid export dependency: cycle between installation units"
  return (blocks, order, dependencies)

end Parse

public def parseStream (stream : IO.FS.Stream) (trackInductiveBlocks := false)
    (requireMetadata := false) : IO ExportedEnv := do
  let (_, state) ← StateT.run (Parse.parseFile requireMetadata)
    { stream, trackInductiveBlocks := trackInductiveBlocks || requireMetadata, requireMetadata }
  let { constMap, constOrder, inductiveBlocks, .. } := state
  let (installationBlocks, installationOrder, dependencies) ←
    if requireMetadata then Parse.installationPlan state else pure ([], #[], {})
  return {
    constMap,
    constOrder,
    inductiveBlocks,
    installationBlocks,
    installationOrder,
    dependencies
  }

-- We cannot turn pure Strings into Streams?
-- def parse (input : String) : Except String ExportedEnv := do
--   parseStream (IO.FS.Stream.ofString input)


end LeanExport
