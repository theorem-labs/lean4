/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Author: Leonardo de Moura
-/
module

prelude
public import Lean.HeadIndex
public import Lean.Meta.Basic
import Lean.Meta.Match.MatcherInfo

public section

namespace Lean.Meta

/--
Abstract occurrences of `p` in `e`. We detect subterms equivalent to `p` using key-matching.
That is, only perform `isDefEq` tests when the head symbol of subterm is equivalent to head symbol of `p`.

By default, all occurrences are abstracted,
but this behavior can be controlled using the `occs` parameter.

All matches of `p` in `e` are considered for occurrences,
but for each match that is included by the `occs` parameter,
metavariables appearing in `p` (or `e`) may become instantiated,
affecting the possibility of subsequent matches.
For matches that are not included in the `occs` parameter, the metavariable context is rolled back
to prevent blocking subsequent matches which require different instantiations.
-/
def kabstract (e : Expr) (p : Expr) (occs : Occurrences := .all) : MetaM Expr := do
  let e ← instantiateMVars e
  if p.isFVar && occs == Occurrences.all then
    return e.abstract #[p] -- Easy case
  else
    let pHeadIdx := p.toHeadIndex
    let pNumArgs := p.headNumArgs
    let rec visit (e : Expr) (offset : Nat) : StateRefT Nat MetaM Expr := do
      let visitChildren : Unit → StateRefT Nat MetaM Expr := fun _ => do
        match e with
        | .app f a         => return e.updateApp! (← visit f offset) (← visit a offset)
        | .mdata _ b       => return e.updateMData! (← visit b offset)
        | .proj _ _ b      => return e.updateProj! (← visit b offset)
        | .letE _ t v b _  => return e.updateLetE! (← visit t offset) (← visit v offset) (← visit b (offset+1))
        | .lam _ d b _     => return e.updateLambdaE! (← visit d offset) (← visit b (offset+1))
        | .forallE _ d b _ => return e.updateForallE! (← visit d offset) (← visit b (offset+1))
        | e                => return e
      if e.hasLooseBVars then
        visitChildren ()
      else if e.toHeadIndex != pHeadIdx || e.headNumArgs != pNumArgs then
        visitChildren ()
      else
        -- We save the metavariable context here,
        -- so that it can be rolled back unless `occs.contains i`.
        let mctx ← getMCtx
        if (← isDefEq e p) then
          let i ← get
          set (i+1)
          if occs.contains i then
            return mkBVar offset
          else
            -- Revert the metavariable context,
            -- so that other matches are still possible.
            setMCtx mctx
            visitChildren ()
        else
          visitChildren ()
    visit e 0 |>.run' 1

/--
Like `kabstract`, but a subterm also matches when it differs from `p` only in using the other of
two equal matchers of the current module, one of them private (see `isEqualAuxMatcherConst`). In a
module, one `match` can have a private matcher, made in a private context such as a proof or an
unexposed body, and an equal public one, made where a public declaration needs it; a non-module
file has one. A candidate subterm is compared with `p` after each such matcher in it is replaced
with the equal one in `p`; the abstracted subterm itself is unchanged. `rewrite` calls this only
when `kabstract` finds no occurrence. It is separate from `kabstract` so that `kabstract` and its
callers stay as they are.
-/
def kabstractEqualMatchers (e : Expr) (p : Expr) (occs : Occurrences := .all) : MetaM Expr := do
  let e ← instantiateMVars e
  let env ← getEnv
  let isLocalMatcher (c : Name) : Bool := (env.getModuleHandleFor? c).isNone && isMatcherCore env c
  let pMatchers : Array Name :=
    if env.header.isModule then
      p.foldConsts #[] fun c cs => if isLocalMatcher c && !cs.contains c then cs.push c else cs
    else #[]
  if pMatchers.isEmpty then
    return e
  let equalInP? (c : Name) : Option Name :=
    if pMatchers.contains c || !isLocalMatcher c then none
    else pMatchers.find? fun c' => (isPrivateName c || isPrivateName c') && isEqualAuxMatcherConst env c c'
  let pHeadIdx := p.toHeadIndex
  let pNumArgs := p.headNumArgs
  let headIdx (e : Expr) : HeadIndex :=
    match e.toHeadIndex with
    | .const c => match equalInP? c with
      | some c' => .const c'
      | none => .const c
    | i => i
  let toP (e : Expr) : Expr :=
    e.replace fun
      | .const c us => (equalInP? c).map (mkConst · us)
      | _ => none
  let rec visit (e : Expr) (offset : Nat) : StateRefT Nat MetaM Expr := do
    let visitChildren : Unit → StateRefT Nat MetaM Expr := fun _ => do
      match e with
      | .app f a         => return e.updateApp! (← visit f offset) (← visit a offset)
      | .mdata _ b       => return e.updateMData! (← visit b offset)
      | .proj _ _ b      => return e.updateProj! (← visit b offset)
      | .letE _ t v b _  => return e.updateLetE! (← visit t offset) (← visit v offset) (← visit b (offset+1))
      | .lam _ d b _     => return e.updateLambdaE! (← visit d offset) (← visit b (offset+1))
      | .forallE _ d b _ => return e.updateForallE! (← visit d offset) (← visit b (offset+1))
      | e                => return e
    if e.hasLooseBVars then
      visitChildren ()
    else if headIdx e != pHeadIdx || e.headNumArgs != pNumArgs then
      visitChildren ()
    else
      -- As in `kabstract`: roll the metavariable context back unless `occs.contains i`.
      let mctx ← getMCtx
      if (← isDefEq (toP e) p) then
        let i ← get
        set (i+1)
        if occs.contains i then
          return mkBVar offset
        else
          setMCtx mctx
          visitChildren ()
      else
        visitChildren ()
  visit e 0 |>.run' 1

end Lean.Meta
