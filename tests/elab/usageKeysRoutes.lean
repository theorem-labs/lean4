import Lean
/-!
The public routes to a keyed index's state (LINUX-4034, R2). A finer key reads the simp set, the simprocs and grind's
theorems by the queries a reader makes, only through readers that are not public (the simp and grind tactics' own
context), and the instance table through synthesis and `Meta.getGlobalInstancesByKey`, which hand back only what a
recorded query returns (kind `keyed`); every other public declaration that hands back such a state reads it whole,
which the usage data records. This
test lists every public declaration of the toolchain that returns a keyed state without taking one (its result type
names a keyed type and none of its arguments' types does), and compares the list with
`tests/lake/tests/usageKeys.routes`: a new public route that the list does not name fails here, and so does a listed
name that is no such declaration. The planted control: `plantedRoute` below is such a declaration, outside the list; the
check must report it, which shows that it sees this file's declarations.
-/
open Lean

/-- A public route that the list does not name (the planted control). -/
def plantedRoute : CoreM Meta.SimpTheorems := Meta.getSimpTheorems

/-- A route to grind's state that code in `SimpM` reaches, beside the list (the planted control of the census of
grind's and the instance table's routes below). -/
def plantedSimpGrindField : Meta.Simp.SimpM Meta.Grind.ExtensionStateArray := pure #[]

/-- The types whose values are grind's or the instance table's keyed state, which a library simproc does not make whole
(LINUX-4034's architect, R1). -/
def grindInstTypes : List Name := [
  ``Meta.Grind.ExtensionState, ``Meta.Grind.ExtensionStateArray, ``Meta.Grind.Params, ``Meta.Grind.Theorems,
  ``Meta.Instances, ``Meta.InstanceEntry]

/-- The holders of grind's running state: code reaches a value of one only where grind runs it (a grind callback,
whose library code the cause library-callback reads every key whole for). -/
def grindHolders : List Name := [
  ``Meta.Grind.GrindM, ``Meta.Grind.GoalM, ``Meta.Grind.Context, ``Elab.Tactic.Grind.GrindTacticM,
  ``Elab.Tactic.Grind.Context]

/-- The result type of `t`, under its binders. -/
def resultType (t : Expr) : Expr := Id.run do
  let mut t := t
  while true do
    match t with
    | .forallE _ _ b _ => t := b
    | _ => break
  return t

/-- The types whose values are a keyed index's state. -/
def keyedTypes : List Name := [
  ``Meta.SimpTheorems, ``Meta.SimpTheoremsArray, ``Meta.Simp.Simprocs, ``Meta.Simp.SimprocsArray, ``Meta.Simp.Context,
  ``Elab.Tactic.MkSimpContextResult, ``Meta.Grind.ExtensionState, ``Meta.Grind.ExtensionStateArray,
  ``Meta.Grind.Params, ``Meta.Grind.Theorems, ``Meta.Instances, ``Meta.InstanceEntry]

def mentionsKeyed (e : Expr) : Bool := e.getUsedConstants.any keyedTypes.contains

/-- Whether `ci` returns a keyed state without taking one: a definition or opaque with code whose result names a keyed
type and none of whose arguments does. -/
def returnsKeyed (ci : ConstantInfo) : Bool := Id.run do
  match ci with
  | .defnInfo _ | .opaqueInfo _ => pure ()
  | _ => return false
  let mut t := ci.type
  let mut args : Array Expr := #[]
  while true do
    match t with
    | .forallE _ d b _ => args := args.push d; t := b
    | _ => break
  return mentionsKeyed t && !args.any mentionsKeyed

/-- The listed routes, from the list's lines `NAME KIND [| CALL [| CHANGE]]` (comments and blank lines left out). -/
def listed : IO (Array (Name × String)) := do
  let lines ← IO.FS.lines "../lake/tests/usageKeys.routes"
  return lines.filterMap fun l =>
    let l := ((l.splitOn "#")[0]!.splitOn "|")[0]!.trimAscii.toString
    match (l.splitOn " ").filter (!·.isEmpty) with
    | n :: k :: _ => some (n.toName, k)
    | _ => none

#eval show CoreM Unit from do
  let env ← getEnv
  let found := env.constants.fold (init := #[]) fun acc n ci =>
    if isPrivateName n || n.isInternal || !returnsKeyed ci then acc else acc.push n
  let found := found.qsort Name.quickLt
  let routes ← listed
  let listedNames := routes.map (·.1)
  let unlisted := found.filter fun n => !listedNames.contains n && n != `plantedRoute && n != `plantedSimpGrindField
  -- a `named` route's result type names no keyed type (found by reading its code), so the census cannot find it; it must
  -- still be a declaration
  let missing := routes.filterMap fun (n, k) =>
    if (k == "named" && env.contains n) || found.contains n then none else some n
  let badKind := routes.filter fun (_, k) => !["whole", "named", "field", "none", "keyed"].contains k
  IO.println s!"planted plantedRoute reported: {found.contains `plantedRoute}"
  IO.println s!"unlisted routes: {unlisted.toList}"
  IO.println s!"listed names that are no route: {missing.toList}"
  IO.println s!"unknown kinds: {badKind.toList}"
  -- The census of grind's and the instance table's routes (LINUX-4034's architect, R1): a library simproc runs in
  -- `SimpM` and makes only the simp family whole, so code there must reach grind's and the instance table's state only
  -- through a route that records its read (`whole`, `named`, `keyed`) or reads no imported state (`none`). A `field`
  -- hands on a state its holder has: it must name a holder of grind's running state (`grindHolders`). The planted
  -- `plantedSimpGrindField`, a field in `SimpM`, must be reported.
  let rows := routes.push (`plantedSimpGrindField, "field")
  let mut census : Array String := #[]
  let mut outside : Array Name := #[]
  for (n, k) in rows do
    let some ci := env.find? n | continue
    unless (resultType ci.type).getUsedConstants.any grindInstTypes.contains do continue
    census := census.push s!"{n} {k}"
    if k == "field" && !ci.type.getUsedConstants.any grindHolders.contains then outside := outside.push n
  IO.println s!"grind and instance-table routes: {census.toList}"
  IO.println s!"grind and instance-table fields that code in SimpM reaches: {outside.toList}"
