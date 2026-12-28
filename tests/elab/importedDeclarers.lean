import Lean

/-!
`Environment.getKernelDeclarersIfOther?` names every module that declares an imported kernel constant, in import order,
when several do. The import keeps no table of those constants: the first lookup of such a name notes its declarers. So
this asks an environment in which nothing was looked up, for every name that the modules' own lists hold twice, and
compares with those lists; then the same for names that one module declares, which must answer `none`.
-/

open Lean Meta Elab Term

/-- The private declaration `n` of the module `m`. -/
elab "private% " m:ident n:ident : term => return mkConst (mkPrivateNameCore m.getId n.getId)

unsafe def compareDeclarers : IO String := do
  let env ← importModules #[{ module := `Lean }] {}
  let mut declarers : Std.HashMap Name (Array Name) := {}
  for m in env.header.moduleNames, d in env.header.moduleData do
    for n in d.constNames do
      declarers := declarers.alter n fun ms? => some ((ms?.getD #[]).push m)
  let ask (n : Name) : Option (Array Name) :=
    ((private% Lean.Environment Lean.Environment.getKernelDeclarersIfOther?) env n (env.getModuleHandleFor? n)).map
      (·.map (·.module))
  let mut doubled := 0
  let mut single := 0
  for (n, ms) in declarers do
    if ms.size > 1 then
      doubled := doubled + 1
      unless ask n == some ms do throw <| .userError s!"{n}: {ask n}, declared by {ms}"
    else if n.hash % 64 == 0 then
      single := single + 1
      -- the module an earlier one's compiled declaration names is another one: then the one declarer is listed
      let named := (env.getModuleHandleFor? n).map (·.module)
      unless ask n == (if named == some ms[0]! then none else some ms) do
        throw <| .userError s!"{n}: {ask n}, declared by {ms} alone"
  if doubled == 0 || single == 0 then throw <| .userError s!"nothing compared: {doubled} doubled, {single} single"
  return "every declarer named"

/-- info: "every declarer named" -/
#guard_msgs in
#eval compareDeclarers
