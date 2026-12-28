/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Util.ModuleUsage.Question
public import Lean.ExtraModUses
public section

/-!
The `extra` questions of a compile (C1 row 17): which modules the compile used beyond the constants its terms mention,
and what of each it asks. Every extra use keeps its cause and its declaration until here (`extraModUseCauses`); a module
whose every use is a `declaration` use asks field `decl` of each of its declarations, any other module its whole
`moduleDigest`.
-/

namespace Lean.ModuleUsage

/-- The selector every `extra` question is asked through: a module's loaded view, which the extra use's data came
from (R6). `tests/elab/usageAccessorCensus.lean` checks the cause recorder's annotations against it. -/
def extraSelector : Selector := .loaded

/-- The `extra` questions of a compile, each through `extraSelector`: of every module of `closure` when the compile ran
code no used name covers or matched an imported unification hint (`compileWide`); otherwise of each module of `mods`
(the extra module uses, by name): field `decl` of each declaration of its `declaration` uses (`causes`) when it has no
use of another cause, else the default field, also for a module with no recorded cause. -/
def extraQuestions (mods : Array Name) (causes : Array (Name × ExtraUseCause × Name)) (compileWide : Bool)
    (closure : Array Name) : Array Question := Id.run do
  let default (m : Name) : Question := { kind := .extra, names := #[m], selector := extraSelector }
  if compileWide then return closure.map default
  let mut decls : Std.HashMap Name (Array Name) := {}
  let mut coarse : NameSet := {}
  for (m, c, d) in causes do
    if c == .declaration && !d.isAnonymous then decls := decls.alter m fun ds? => some ((ds?.getD #[]).push d)
    else coarse := coarse.insert m
  let mut out := #[]
  for m in (mods.qsort Name.quickLt).eraseReps do
    match decls[m]? with
    | some ds =>
      if coarse.contains m then out := out.push (default m)
      else
        for d in (ds.qsort Name.quickLt).eraseReps do
          out := out.push { kind := .extra, names := #[m, d], selector := extraSelector, field := .decl }
    | none => out := out.push (default m)
  return out

end Lean.ModuleUsage
