import Lean
open Lean

/-! `Environment.findConstSig?`, the public reader of a constant's statement, records a read of the statement alone
(C1 row 1 field `sig`), so its result must hold no value: a metaprogram that calls it cannot name one. Each use of a
value below fails to elaborate. -/

/--
error: Invalid field `value?`: The environment does not contain `Lean.ConstSig.value?`, so it is not possible to project the field `value?` from an expression
  x✝
of type `ConstSig`
-/
#guard_msgs in
example (env : Environment) : Option Expr := (env.findConstSig? ``Nat.add).bind (·.value?)

/--
error: Invalid field `toConstantInfo`: The environment does not contain `Lean.ConstSig.toConstantInfo`, so it is not possible to project the field `toConstantInfo` from an expression
  x✝
of type `ConstSig`
-/
#guard_msgs in
example (env : Environment) : Option ConstantInfo := (env.findConstSig? ``Nat.add).map (·.toConstantInfo)

/-- The statement it gives: the type, and a definition's hints. -/
def statementOf (env : Environment) (n : Name) : Option (Expr × Option ReducibilityHints) :=
  (env.findConstSig? n).map fun s => (s.toConstantVal.type, match env.findConstSigData n with
    | .defn hints _ _ => some hints
    | _ => none)

/-- info: true -/
#guard_msgs in
#eval show CoreM Bool from do return (statementOf (← getEnv) ``Nat.add).isSome

/-- `ConstSig.Data` as text, without its constant values. -/
def dataOf (env : Environment) (n : Name) (kind? : Option ConstantKind := none) : String :=
  match env.findConstSigData n kind? with
  | .missing => "missing"
  | .defn hints _ all => s!"defn {hints matches .regular _} {all}"
  | .thm all => s!"thm {all}"
  | .opaque u all => s!"opaque {u} {all}"
  | .axiom v => s!"axiom {v.name}"
  | .quot v => s!"quot {v.name}"
  | .induct v => s!"induct {v.name}"
  | .ctor v => s!"ctor {v.name}"
  | .recursor v => s!"recursor {v.name}"

theorem localThm : True := trivial
def localDef : Nat := 1
inductive LocalInd | a

/-! `findConstSigData` gives the data of an imported constant and of one of this module alike, and `missing` for
another kind than the one asked for, an unknown name too. -/

/--
info: [defn true [Function.comp], thm [Nat.add_comm], axiom propext, quot Quot.lift, induct Nat, ctor Nat.succ, recursor Nat.rec]
[thm [localThm], defn true [localDef], induct LocalInd, ctor LocalInd.a, recursor LocalInd.rec]
[defn true [Function.comp], missing, missing, defn true [localDef], missing, missing]
-/
#guard_msgs in
#eval show CoreM Unit from do
  let env ← getEnv
  IO.println ([``Function.comp, ``Nat.add_comm, ``propext, ``Quot.lift, ``Nat, ``Nat.succ, ``Nat.rec].map (dataOf env))
  IO.println ([``localThm, ``localDef, ``LocalInd, ``LocalInd.a, ``LocalInd.rec].map (dataOf env))
  IO.println ([``Function.comp, ``Nat, ``Nat.add_comm, ``localDef, ``LocalInd, `noSuchName].map (dataOf env · (some .defn)))

/-- `ConstHead` as text, without its constant values. -/
def headOf (env : Environment) (n : Name) : String :=
  match env.findConstHead n with
  | .missing => "missing"
  | .defn => "defn"
  | .axiom => "axiom"
  | .quot v => s!"quot {v.name}"
  | .recursor v => s!"recursor {v.name}"
  | .other => "other"

/-! `findConstHead` tells the heads that `whnfCore` reduces apart, imported or of this module. -/

/--
info: [defn, other, axiom, quot Quot.lift, other, other, recursor Nat.rec]
[other, defn, other, other, recursor LocalInd.rec, missing]
-/
#guard_msgs in
#eval show CoreM Unit from do
  let env ← getEnv
  IO.println ([``Function.comp, ``Nat.add_comm, ``propext, ``Quot.lift, ``Nat, ``Nat.succ, ``Nat.rec].map (headOf env))
  IO.println ([``localThm, ``localDef, ``LocalInd, ``LocalInd.a, ``LocalInd.rec, `noSuchName].map (headOf env))

/-- info: true -/
#guard_msgs in
#eval show CoreM Bool from do
  let env ← getEnv
  return [``Function.comp, ``Nat.add_comm, ``propext, ``Quot.lift, ``Nat, ``Nat.succ, ``Nat.rec, ``localThm, ``localDef,
    ``LocalInd, ``LocalInd.a, ``LocalInd.rec, `noSuchName].all fun n =>
      env.findConstKind? n == (env.find? n).map .ofConstantInfo

/-! The type that `findConstVal?` gives is that of the whole constant. -/

/-- info: true -/
#guard_msgs in
#eval show CoreM Bool from do
  let env ← getEnv
  return [``Nat.add, ``Nat.add_comm, ``Nat.rec, ``localThm, ``localDef, ``LocalInd, `noSuchName].all fun n =>
    (env.findConstVal? n).map (·.type) == (env.find? n).map (·.type)
