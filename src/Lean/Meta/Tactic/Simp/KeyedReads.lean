/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Meta.Tactic.Simp.Attr
import Lean.Util.UsedByChecks
import all Lean.ScopedEnvExtension  -- for the raw state reader of the getters below, which read by key
public section

/-!
The simp set and the simprocs read by key (LINUX-2693 Key 2), for the simp tactics' own context only
(`Lean.Elab.Tactic.mkSimpContextByKey`). They sit in a module of their own: the raw state reader they need takes
`import all Lean.ScopedEnvExtension`, which in `SimpTheorems` or `Simproc` would change how the compiler sees the stock
getters there (`Simp.getSimprocs`), and so the heartbeats of code that names them.
-/

namespace Lean.Meta

/--
The theorems of `ext` in effect, read by key (`noteTreeKeyed`) rather than as a read of the whole state: the
discrimination-tree queries made of them (`DiscrTree.getMatch`, `getMatchWithExtra`, `getMatchLiberal`), the names they
are asked about (`isDeclToUnfold`, `isLemma`, `erase`, the erased set while rewriting) record what a compile saw of
them. For the simp tactic's own context only (`Lean.Elab.Tactic.mkSimpContextByKey`): any other look at the result's
fields (`lemmaNames`, `toUnfold`, `erased`, `pre`, `post`), or a listing of its trees, would go unrecorded, so other
readers use `getTheorems`.
-/
@[noinline] private def SimpExtension.getTheoremsByKey (ext : SimpExtension) : CoreM SimpTheorems :=
  -- usage selector: loaded; class: coarsePending(index, S5a)
  return noteTreeKeyed ext.ext.name (ext.getStateRaw (← getEnv))

/-- `getSimpTheorems`, read by key (`SimpExtension.getTheoremsByKey`): for the simp tactics' own context only
(`Lean.Elab.Tactic.mkSimpContextByKey`). A constant, like `getSimpTheorems`, so passing it allocates nothing. -/
private def getSimpTheoremsByKey : CoreM SimpTheorems :=
  simpExtension.getTheoremsByKey

namespace Simp

/-- The default simprocs, read by key (`noteTreeKeyed`), as `SimpExtension.getTheoremsByKey` reads simp theorems: for
the simp tactic's own context only. -/
@[noinline] private def getSimprocsByKey : CoreM Simprocs :=
  -- usage selector: loaded; class: coarsePending(index, S5a)
  return noteTreeKeyed simprocExtension.ext.name (simprocExtension.getStateRaw (← getEnv))

end Simp
end Lean.Meta
