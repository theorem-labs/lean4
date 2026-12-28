import Lean

/-!
`collectAxioms` fails for an imported declaration that has no stored axioms and whose proof is not visible, which is
what an importer gets from `.olean` files that another version of Lean wrote. It must not report the declaration as an
axiom: that would hide the axioms its proof uses, here `lcProof`.
-/

open Lean Elab Term

-- The private declaration `n` of module `m`
elab "private% " m:ident n:ident : term => return mkConst (mkPrivateNameCore m.getId n.getId)

/-- What `collectAxioms` gives for `n` in `env`. -/
def axiomsIn (env : Environment) (n : Name) : CoreM String := do
  try
    return toString (← withEnv env (collectAxioms n))
  catch e =>
    return s!"error: {← e.toMessageData.toString}"

unsafe def check : CoreM Unit := do
  enableInitializersExecution
  -- as a `module` file imports it: `Array.foldrMUnsafe` is a constant without its body
  let env ← importModules #[{ module := `Init }] {} (loadExts := true) (level := .exported)
  IO.println s!"stored: {← axiomsIn env ``Array.foldrMUnsafe}"
  let cleared := (private% Lean.Util.CollectAxioms Lean.exportedAxiomsExt).setState env default
  IO.println s!"missing: {← axiomsIn cleared ``Array.foldrMUnsafe}"
  -- an axiom stays an axiom without an entry
  IO.println s!"axiom: {← axiomsIn cleared ``Classical.choice}"
  IO.println s!"unknown: {← axiomsIn env `noSuchDeclaration}"

/--
info: stored: #[lcProof]
missing: error: failed to collect the axioms of 'Array.foldrMUnsafe': 'Array.foldrMUnsafe' from module 'Init.Data.Array.Basic' has no stored axioms, and its proof is not visible. That module, or a module it imports, was compiled by another version of Lean.
axiom: #[Classical.choice]
unknown: error: failed to collect the axioms of 'noSuchDeclaration': there is no declaration 'noSuchDeclaration'
-/
#guard_msgs in
#eval check
