/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Elab.Tactic.Simp
import all Lean.Elab.Tactic.Simp  -- for `mkDischargeWrapper`
import all Lean.Meta.Tactic.Simp.KeyedReads  -- for the by-key readers of `mkSimpContextByKey`

public section

/-!
The `simp`, `simp_all` and `dsimp` tactics, which read the default simp set and simprocs by key
(`mkSimpContextByKey`, LINUX-4034). They sit in a module of their own, which `Lean.sealedDataModules` lists, so that
`Lean.Elab.Tactic.Simp`, which pinned dependencies `import all` (Batteries' `Lean/Meta/Simp`, for
`mkDischargeWrapper`), holds no sealed reader and is not listed.
-/

namespace Lean.Elab.Tactic
open Meta
open TSyntax.Compat

/--
`mkSimpContext` with the default simp set and simprocs read by key (`SimpExtension.getTheoremsByKey`,
`Simp.getSimprocsByKey`): for a simp tactic that runs the context itself and hands it to no other code; the simprocs it
runs reach the running simp set only through its recorded readers (the sealed `Simp.Context`, LINUX-4034's seal). Its
body is `mkSimpContext`'s with the two getters replaced, so it compiles to the same code, which allocates and counts the
heartbeats `mkSimpContext` does; keep the two bodies equal.
-/
private def mkSimpContextByKey (stx : Syntax) (eraseLocal : Bool) (kind := SimpKind.simp) (ignoreStarArg : Bool := false)
    (simpTheorems : CoreM SimpTheorems := getSimpTheoremsByKey) : TacticM MkSimpContextResult := do
  if !stx[2].isNone then
    if kind == SimpKind.simpAll then
      throwError "Tactic `simp_all` does not support the `discharger` option"
    if kind == SimpKind.dsimp then
      throwError "Tactic `dsimp` does not support the `discharger` option"
  let dischargeWrapper ← mkDischargeWrapper stx[2]
  let simpOnly := !stx[simpOnlyPos].isNone
  let mut simpTheorems ← if simpOnly then
    simpOnlyBuiltins.foldlM (·.addConst ·) ({} : SimpTheorems)
  else
    simpTheorems
  let simprocs ← if simpOnly then pure {} else Simp.getSimprocsByKey
  let congrTheorems ← getSimpCongrTheorems
  let { config, userConfig } ← elabSimpConfig stx[1] (kind := kind)
  -- Add local definitions if +locals is enabled
  if config.locals then
    simpTheorems ← elabSimpLocals simpTheorems kind
  let ctx ← Simp.mkContext
     (config := config)
     (userConfig := userConfig)
     (simpTheorems := #[simpTheorems])
     congrTheorems
  let r ← elabSimpArgs stx[4] (eraseLocal := eraseLocal) (kind := kind) (simprocs := #[simprocs]) (ignoreStarArg := ignoreStarArg) ctx
  return { r with dischargeWrapper }

/-
  "simp" optConfig (discharger)? (" only")? (" [" ((simpStar <|> simpErase <|> simpLemma),*,?) "]")?
  (location)?
-/
@[builtin_tactic Lean.Parser.Tactic.simp, noinline] def evalSimp : Tactic := fun stx => withMainContext do withSimpDiagnostics do
  let r@{ ctx, simprocs, dischargeWrapper, simpArgs } ← mkSimpContextByKey stx (eraseLocal := false)
  if ctx.config.suggestions then
    throwError "+suggestions requires using simp? instead of simp"
  let stats ← dischargeWrapper.with fun discharge? =>
    withLoopChecking r do
      simpLocation ctx simprocs discharge? (expandOptLocation stx[5])
  if tactic.simp.trace.get (← getOptions) then
    traceSimpCall stx stats.usedTheorems
  else if Linter.getLinterValue linter.unusedSimpArgs (← Linter.getLinterOptions) then
    withRef stx do
      warnUnusedSimpArgs simpArgs stats.usedTheorems
  return stats.diag

@[builtin_tactic Lean.Parser.Tactic.simpAll, noinline] def evalSimpAll : Tactic := fun stx => withMainContext do withSimpDiagnostics do
  withInstancesTypeCheckNote (← getMainTarget) do
  let r@{ ctx, simprocs, dischargeWrapper := _, simpArgs } ←
    mkSimpContextByKey stx (eraseLocal := true) (kind := .simpAll) (ignoreStarArg := true)
  if ctx.config.suggestions then
    throwError "+suggestions requires using simp_all? instead of simp_all"
  let (result?, stats) ←
    withLoopChecking r do
      simpAll (← getMainGoal) ctx (simprocs := simprocs)
  match result? with
  | none => replaceMainGoal []
  | some mvarId => replaceMainGoal [mvarId]
  if tactic.simp.trace.get (← getOptions) then
    traceSimpCall stx stats.usedTheorems
  else if Linter.getLinterValue linter.unusedSimpArgs (← Linter.getLinterOptions) then
    withRef stx do
      warnUnusedSimpArgs simpArgs stats.usedTheorems
  return stats.diag

@[builtin_tactic Lean.Parser.Tactic.dsimp, noinline] def evalDSimp : Tactic := fun stx => do
  let { ctx, simprocs, .. } ← withMainContext <| mkSimpContextByKey stx (eraseLocal := false) (kind := .dsimp)
  dsimpLocation ctx simprocs (expandOptLocation stx[5])

end Lean.Elab.Tactic
