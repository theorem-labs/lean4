import Lean

/-!
An import leaves much of its state to be built at the first read: the state of a simple extension, the merged nodes of a
discrimination tree, an imported parser. That work grows with everything imported, and the value is shared by all threads of
the process, so the read that happens to come first must not pay for it: heartbeats count from the end of the import, and a
command's count may depend neither on modules it does not use nor on what other threads read before. So each read here must
cost the same heartbeats the first and the second time.
-/

open Lean Meta Elab Term

def heartbeatsOf (x : Unit → IO Unit) : IO Nat := do
  let start ← IO.getNumHeartbeats
  x ()
  return (← IO.getNumHeartbeats) - start

def runMeta (env : Environment) (x : MetaM Unit) : IO Unit :=
  discard <| x.run'.toIO { fileName := "<test>", fileMap := default, maxHeartbeats := 0 } { env }

/-- The private declaration `n` of module `m` -/
elab "private% " m:ident n:ident : term => return mkConst (mkPrivateNameCore m.getId n.getId)

/-- The specialization of a function that some imported module made, as the replay of a realized constant looks it up.
(`findSpecCache?`, the compiler's own look-up, takes back what building the map costs; the replay does not.) -/
def findImportedSpec (env : Environment) : Option Name := do
  let (key, _) ← env.header.moduleNames.findSome? fun m => do
    ((private% Lean.Compiler.LCNF.Specialize Lean.Compiler.LCNF.Specialize.specCacheEntries) env (some (← env.getModuleHandle? m)))[0]?
  (private% Lean.Compiler.LCNF.Specialize Lean.Compiler.LCNF.Specialize.Cache.find?)
    ((private% Lean.Compiler.LCNF.Specialize Lean.Compiler.LCNF.Specialize.specCacheExt).getState env) key

/-- Reads of imported state that an import does not build; each fails if it finds nothing. A read is a function, as a pure
one would otherwise run when this array is built, before the measurement. -/
def reads (env : Environment) : Array (String × (Unit → IO Unit)) := #[
  ("a class", fun _ => do
    unless isClass env ``Inhabited do throw <| IO.userError "`Inhabited` is no class"),
  ("the aliases of a name", fun _ => do
    unless (getAliases env `default false).contains ``Inhabited.default do throw <| IO.userError "no alias `default`"),
  ("the custom eliminators", fun _ => do
    unless (customEliminatorExt.getState env).map.contains (true, #[``Nat]) do
      throw <| IO.userError "no eliminator for `Nat`"),
  ("the simp lemmas for a term", fun _ => runMeta env do
    let thms ← getSimpTheorems
    if (← thms.post.getMatch (mkNatAdd (mkNatLit 0) (mkNatLit 1))).isEmpty then throwError "no simp lemma"),
  ("the instances of a class", fun _ => runMeta env do
    let insts ← getGlobalInstancesIndex
    if (← insts.getUnify (mkApp (mkConst ``Inhabited [levelOne]) (mkConst ``Nat))).isEmpty then
      throwError "no instance"),
  ("whether a name is an instance, for one that is none", fun _ => do
    if isInstanceCore env ``Nat.add then throw <| IO.userError "`Nat.add` is an instance"),
  ("a specialization that an imported module made", fun _ => do
    if (findImportedSpec env).isNone then throw <| IO.userError "no specialization"),
  ("a parsed term", fun _ => do
    if let .error e := Parser.runParserCategory env `term "fun x => (x + 1, [x])" then throw <| IO.userError e)]

/-- An environment whose imported state nothing has read yet. -/
unsafe def importAll : IO Environment := do
  enableInitializersExecution
  importModules #[{ module := `Lean }] {} (loadExts := true)

#guard_msgs in
#eval show IO Unit from do
  -- the interpreter's first calls of these functions allocate too: make them before measuring
  for (_, read) in reads (← unsafe importAll) do
    discard <| heartbeatsOf read
  let mut bad := #[]
  for (what, read) in reads (← unsafe importAll) do
    let first ← heartbeatsOf read
    let second ← heartbeatsOf read
    unless first == second do
      bad := bad.push s!"{what}: {first} heartbeats the first time, {second} the second"
  unless bad.isEmpty do
    throw <| IO.userError ("\n".intercalate bad.toList)
