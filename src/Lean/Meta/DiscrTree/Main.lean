/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura, Jannis Limperg, Kim Morrison
-/
module
prelude
public import Lean.Meta.Basic
public import Lean.Meta.DiscrTree.Util
import Lean.Meta.WHNF
import Lean.Util.UsedByChecks
public section
namespace Lean.Meta.DiscrTree
/-!
  (Imperfect) discrimination trees.
  We use a hybrid representation.
  - A `PersistentHashMap` for the root node which usually contains many children.
  - A sorted array of key/node pairs for inner nodes.

  The edges are labeled by keys:
  - Constant names (and arity). Universe levels are ignored.
  - Free variables (and arity). Thus, an entry in the discrimination tree
    may reference hypotheses from the local context.
  - Literals
  - Star/Wildcard. We use them to represent metavariables and terms
    we want to ignore. We ignore implicit arguments and proofs.
  - Other. We use to represent other kinds of terms (e.g., nested lambda, forall, sort, etc).

  We reduce terms using `TransparencyMode.reducible`. Thus, all reducible
  definitions in an expression `e` are unfolded before we insert it into the
  discrimination tree.

  Recall that projections from classes are **NOT** reducible.
  For example, the expressions `Add.add α (ringAdd ?α ?s) ?x ?x`
  and `Add.add Nat Nat.hasAdd a b` generates paths with the following keys
  respectively
  ```
  ⟨Add.add, 4⟩, α, *, *, *
  ⟨Add.add, 4⟩, Nat, *, ⟨a,0⟩, ⟨b,0⟩
  ```

  That is, we don't reduce `Add.add Nat inst a b` into `Nat.add a b`.
  We say the `Add.add` applications are the de-facto canonical forms in
  the metaprogramming framework.
  Moreover, it is the metaprogrammer's responsibility to re-pack applications such as
  `Nat.add a b` into `Add.add Nat inst a b`.

  Remark: we store the arity in the keys
  1- To be able to implement the "skip" operation when retrieving "candidate"
     unifiers.
  2- Distinguish partial applications `f a`, `f a b`, and `f a b c`.
-/

def Key.arity : Key → Nat
  | .const _ a  => a
  | .fvar _ a   => a
  /-
  Remark: `.arrow` used to have arity 2, and was used to encode only **non**-dependent
  arrows. However, this feature was a recurrent source of bugs. For example, a
  theorem about a dependent arrow can be applied to a non-dependent one. The
  reverse direction may also happen. See issue #2835. Therefore, `.arrow` was made
  to have arity 0. But this throws away easy to use information, and makes it so
  that ∀ and ∃ behave quite differently. So now `.arrow` at least indexes the
  domain of the forall (whether dependent or non-dependent).
  -/
  | .arrow      => 1
  | .proj _ _ a => 1 + a
  | _           => 0

/--
The code of `k` in the queries the tree recorder records (`Lean.usageTreeQueries`): `*`
is `0`, `.other` is `0x100` and `.arrow` `0x201`; any other key is its hash with its
arity in the low byte (`0xff` for 255 or more), moved off those three values and off the markers from
`0xfffffffffffffc00` up. Equal keys have equal codes; unequal keys with equal codes only make the usage data select more
entries. It allocates nothing, so a retrieval that records its keys counts the heartbeats it counted before.
-/
def Key.usageCode (k : Key) : UInt64 :=
  match k with
  | .star => 0
  | .other => 0x100
  | .arrow => 0x201
  | _ =>
    let a := k.arity
    let c := (k.hash &&& 0xffffffffffffff00) ||| (if a < 0xff then a.toUInt64 else 0xff)
    if c ≤ 0x2ff || c ≥ 0xfffffffffffffc00 then c ^^^ 0x8000000000000000 else c

/-- The discrimination tree ignores implicit arguments and proofs.
   We use the following auxiliary id as a "mark". -/
private def tmpMVarId : MVarId := { name := `_discr_tree_tmp }
private def tmpStar := mkMVar tmpMVarId

/--
  Return true iff the argument should be treated as a "wildcard" by the discrimination tree.

  - We ignore proofs because of proof irrelevance. It doesn't make sense to try to
    index their structure.

  - We ignore instance implicit arguments (e.g., `[Add α]`) because they are "morally" canonical.
    Moreover, we may have many definitionally equal terms floating around.
    Example: `Ring.hasAdd Int Int.isRing` and `Int.hasAdd`.

  - We considered ignoring implicit arguments (e.g., `{α : Type}`) since users don't "see" them,
    and may not even understand why some simplification rule is not firing.
    However, in type class resolution, we have instance such as `Decidable (@Eq Nat x y)`,
    where `Nat` is an implicit argument. Thus, we would add the path
    ```
    Decidable -> Eq -> * -> * -> * -> [Nat.decEq]
    ```
    to the discrimination tree IF we ignored the implicit `Nat` argument.
    This would be BAD since **ALL** decidable equality instances would be in the same path.
    So, we index implicit arguments if they are types.
    This setting seems sensible for simplification theorems such as:
    ```
    forall (x y : Unit), (@Eq Unit x y) = true
    ```
    If we ignore the implicit argument `Unit`, the `DiscrTree` will say it is a candidate
    simplification theorem for any equality in our goal.

  Remark: if users have problems with the solution above, we may provide a `noIndexing` annotation,
  and `ignoreArg` would return true for any term of the form `noIndexing t`.
-/
private def ignoreArg (a : Expr) (i : Nat) (infos : Array ParamInfo) : MetaM Bool := do
  if h : i < infos.size then
    let info := infos[i]
    if info.isInstance then
      return true
    else if info.isImplicit || info.isStrictImplicit then
      return !(← isType a)
    else
      isProof a
  else
    isProof a

private partial def pushArgsAux (infos : Array ParamInfo) : Nat → Expr → Array Expr → MetaM (Array Expr)
  | i, .app f a, todo => do
    if (← ignoreArg a i infos) then
      pushArgsAux infos (i-1) f (todo.push tmpStar)
    else
      pushArgsAux infos (i-1) f (todo.push a)
  | _, _, todo => return todo

/--
  Return true if `e` is one of the following
  - A nat literal (numeral)
  - `Nat.zero`
  - `Nat.succ x` where `isNumeral x`
  - `OfNat.ofNat _ x _` where `isNumeral x` -/
private partial def isNumeral (e : Expr) : Bool :=
  if e.isRawNatLit then true
  else
    let f := e.getAppFn
    if !f.isConst then false
    else
      let fName := f.constName!
      if fName == ``Nat.succ && e.getAppNumArgs == 1 then isNumeral e.appArg!
      else if fName == ``OfNat.ofNat && e.getAppNumArgs == 3 then isNumeral (e.getArg! 1)
      else if fName == ``Nat.zero && e.getAppNumArgs == 0 then true
      else false

private partial def toNatLit? (e : Expr) : Option Literal :=
  if isNumeral e then
    if let some n := loop e then
      some (.natVal n)
    else
      none
  else
    none
where
  loop (e : Expr) : OptionT Id Nat := do
    let f := e.getAppFn
    match f with
    | .lit (.natVal n) => return n
    | .const fName .. =>
      if fName == ``Nat.succ && e.getAppNumArgs == 1 then
        let r ← loop e.appArg!
        return r+1
      else if fName == ``OfNat.ofNat && e.getAppNumArgs == 3 then
        loop (e.getArg! 1)
      else if fName == ``Nat.zero && e.getAppNumArgs == 0 then
        return 0
      else
        failure
    | _ => failure

private def isNatType (e : Expr) : MetaM Bool :=
  return (← whnf e).isConstOf ``Nat

/--
  Return true if `e` is one of the following
  - `Nat.add _ k` where `isNumeral k`
  - `Add.add Nat _ _ k` where `isNumeral k`
  - `HAdd.hAdd _ Nat _ _ k` where `isNumeral k`
  - `Nat.succ _`
  This function assumes `e.isAppOf fName`
-/
private def isOffset (fName : Name) (e : Expr) : MetaM Bool := do
  if fName == ``Nat.add && e.getAppNumArgs == 2 then
    return isNumeral e.appArg!
  else if fName == ``Add.add && e.getAppNumArgs == 4 then
    if (← isNatType (e.getArg! 0)) then return isNumeral e.appArg! else return false
  else if fName == ``HAdd.hAdd && e.getAppNumArgs == 6 then
    if (← isNatType (e.getArg! 1)) then return isNumeral e.appArg! else return false
  else
    return fName == ``Nat.succ && e.getAppNumArgs == 1

/--
  TODO: add hook for users adding their own functions for controlling `shouldAddAsStar`
  Different `DiscrTree` users may populate this set using, for example, attributes.

  Remark: we currently tag "offset" terms as star to avoid having to add special
  support for offset terms.
  Example, suppose the discrimination tree contains the entry
  `Nat.succ ?m |-> v`, and we are trying to retrieve the matches for `Expr.lit (Literal.natVal 1) _`.
  In this scenario, we want to retrieve `Nat.succ ?m |-> v`
-/
private def shouldAddAsStar (fName : Name) (e : Expr) : MetaM Bool := do
  isOffset fName e

/--
Reduction procedure for the discrimination tree indexing.
-/
partial def reduce (e : Expr) : MetaM Expr := do
  let e ← whnfCore e
  match (← unfoldDefinition? e) with
  | some e => reduce e
  | none => match e.etaExpandedStrict? with
    | some e => reduce e
    | none   => return e

/--
  Return `true` if `fn` is a "bad" key. That is, `pushArgs` would add `Key.other` or `Key.star`.
  We use this function when processing "root terms, and will avoid unfolding terms.
  Note that without this trick the pattern `List.map f ∘ List.map g` would be mapped into the key `Key.other`
  since the function composition `∘` would be unfolded and we would get `fun x => List.map g (List.map f x)`
-/
private def isBadKey (fn : Expr) : Bool :=
  match fn with
  | .lit ..     => false
  | .const ..   => false
  | .fvar ..    => false
  | .proj ..    => false
  | .forallE .. => false
  | _           => true

/--
Reduce `e` until we get an irreducible term (modulo current reducibility setting) or the resulting term
is a bad key (see comment at `isBadKey`).
We use this method instead of `reduce` for root terms at `pushArgs`. -/
private partial def reduceUntilBadKey (e : Expr) : MetaM Expr := do
  let e ← step e
  match e.etaExpandedStrict? with
  | some e => reduceUntilBadKey e
  | none   => return e
where
  step (e : Expr) := do
    let e ← whnfCore e
    match (← unfoldDefinition? e) with
    | some e' => if isBadKey e'.getAppFn then return e else step e'
    | none    => return e

/-- whnf for the discrimination tree module -/
def reduceDT (e : Expr) (root : Bool) : MetaM Expr :=
  if root then reduceUntilBadKey e else reduce e

/- Remark: we use `shouldAddAsStar` only for nested terms, and `root == false` for nested terms -/

/--
Append `n` wildcards to `todo`
-/
private def pushWildcards (n : Nat) (todo : Array Expr) : Array Expr :=
  match n with
  | 0   => todo
  | n+1 => pushWildcards n (todo.push tmpStar)

/--
When `noIndexAtArgs := true`, `pushArgs` assumes function application arguments have a `no_index` annotation.
That is, `f a b` is indexed as it was `f (no_index a) (no_index b)`.
This feature is used when indexing local proofs in the simplifier. This is useful in examples like the one described on issue #2670.
In this issue, we have a local hypotheses `(h : ∀ p : α × β, f p p.2 = p.2)`, and users expect it to be applicable to
`f (a, b) b = b`. This worked in Lean 3 since no indexing was used. We can retrieve Lean 3 behavior by writing
`(h : ∀ p : α × β, f p (no_index p.2) = p.2)`, but this is very inconvenient when the hypotheses was not written by the user in first place.
For example, it was introduced by another tactic. Thus, when populating the discrimination tree explicit arguments provided to `simp` (e.g., `simp [h]`),
we use `noIndexAtArgs := true`. See comment: https://github.com/leanprover/lean4/issues/2670#issuecomment-1758889365
-/
private def pushArgs (root : Bool) (todo : Array Expr) (e : Expr) (noIndexAtArgs : Bool) : MetaM (Key × Array Expr) := do
  if hasNoindexAnnotation e then
    return (.star, todo)
  else
    let e ← reduceDT e root
    let fn := e.getAppFn
    let push (k : Key) (nargs : Nat) (todo : Array Expr): MetaM (Key × Array Expr) := do
      let info ← getFunInfoNArgs fn nargs
      let todo ← if noIndexAtArgs then
        pure <| pushWildcards nargs todo
      else
        pushArgsAux info.paramInfo (nargs-1) e todo
      return (k, todo)
    match fn with
    | .lit v     =>
      return (.lit v, todo)
    | .const c _ =>
      unless root do
        if let some v := toNatLit? e then
          return (.lit v, todo)
        if (← shouldAddAsStar c e) then
          return (.star, todo)
      let nargs := e.getAppNumArgs
      push (.const c nargs) nargs todo
    | .proj s i a =>
      /-
      If `s` is a class, then `a` is an instance. Thus, we annotate `a` with `no_index` since we do not
      index instances. This should only happen if users mark a class projection function as `[reducible]`.

      TODO: add better support for projections that are functions
      -/
      let a := if isClass (← getEnv) s then mkNoindexAnnotation a else a
      let nargs := e.getAppNumArgs
      push (.proj s i nargs) nargs (todo.push a)
    | .fvar fvarId   =>
      let nargs := e.getAppNumArgs
      push (.fvar fvarId nargs) nargs todo
    | .mvar mvarId   =>
      if mvarId == tmpMVarId then
        -- We use `tmp to mark implicit arguments and proofs
        return (.star, todo)
      else if (← mvarId.isReadOnlyOrSyntheticOpaque) then
        return (.other, todo)
      else
        return (.star, todo)
    | .forallE _n d _ _ =>
      return (.arrow, todo.push d)
    | _ => return (.other, todo)

@[inherit_doc pushArgs]
partial def mkPathAux (root : Bool) (todo : Array Expr) (keys : Array Key) (noIndexAtArgs : Bool) : MetaM (Array Key) := do
  if todo.isEmpty then
    return keys
  else
    let e    := todo.back!
    let todo := todo.pop
    let (k, todo) ← pushArgs root todo e noIndexAtArgs
    mkPathAux false todo (keys.push k) noIndexAtArgs

private def initCapacity := 8

@[inherit_doc pushArgs]
def mkPath (e : Expr) (noIndexAtArgs := false) : MetaM (Array Key) := do
  withReducible do
    let todo : Array Expr := .mkEmpty initCapacity
    let keys : Array Key := .mkEmpty initCapacity
    mkPathAux (root := true) (todo.push e) keys noIndexAtArgs

def insert [BEq α] (d : DiscrTree α) (e : Expr) (v : α) (noIndexAtArgs := false) : MetaM (DiscrTree α) := do
  let keys ← mkPath e noIndexAtArgs
  return d.insertKeyValue keys v

/--
Inserts a value into a discrimination tree,
but only if its key is not of the form `#[*]` or `#[=, *, *, *]`.
-/
def insertIfSpecific [BEq α] (d : DiscrTree α) (e : Expr) (v : α) (noIndexAtArgs := false) : MetaM (DiscrTree α) := do
  let keys ← mkPath e noIndexAtArgs
  if keys == #[Key.star] || keys == #[Key.const `Eq 3, Key.star, Key.star, Key.star] then
    return d
  else
    return d.insertKeyValue keys v

private def getKeyArgs (e : Expr) (isMatch root : Bool) : MetaM (Key × Array Expr) := do
  let e ← reduceDT e root
  unless root do
    -- See pushArgs
    if let some v := toNatLit? e then
      return (.lit v, #[])
  match e.getAppFn with
  | .lit v         => return (.lit v, #[])
  | .const c _     =>
    if (← getConfig).isDefEqStuckEx && e.hasExprMVar then
      if (← isReducible c) then
        /- `e` is a term `c ...` s.t. `c` is reducible and `e` has metavariables, but it was not unfolded.
           This can happen if the metavariables in `e` are "blocking" smart unfolding.
           If `isDefEqStuckEx` is enabled, then we must throw the `isDefEqStuck` exception to postpone TC resolution.
           Here is an example. Suppose we have
           ```
            inductive Ty where
              | bool | fn (a ty : Ty)


            @[reducible] def Ty.interp : Ty → Type
              | bool   => Bool
              | fn a b => a.interp → b.interp
           ```
           and we are trying to synthesize `BEq (Ty.interp ?m)`
        -/
        Meta.throwIsDefEqStuck
      else if let some matcherInfo := isMatcherAppCore? (← getEnv) e then
        -- A matcher application is stuck is one of the discriminants has a metavariable
        let args := e.getAppArgs
        for arg in args[matcherInfo.getFirstDiscrPos...(matcherInfo.getFirstDiscrPos + matcherInfo.numDiscrs)] do
          if arg.hasExprMVar then
            Meta.throwIsDefEqStuck
      else if (← isRec c) then
        /- Similar to the previous case, but for `match` and recursor applications. It may be stuck (i.e., did not reduce)
           because of metavariables. -/
        Meta.throwIsDefEqStuck
    let nargs := e.getAppNumArgs
    return (.const c nargs, e.getAppRevArgs)
  | .fvar fvarId   =>
    let nargs := e.getAppNumArgs
    return (.fvar fvarId nargs, e.getAppRevArgs)
  | .mvar mvarId   =>
    if isMatch then
      return (.other, #[])
    else do
      let cfg ← getConfig
      if cfg.isDefEqStuckEx then
        /-
          When the configuration flag `isDefEqStuckEx` is set to true,
          we want `isDefEq` to throw an exception whenever it tries to assign
          a read-only metavariable.
          This feature is useful for type class resolution where
          we may want to notify the caller that the TC problem may be solvable
          later after it assigns `?m`.
          The method `DiscrTree.getUnify e` returns candidates `c` that may "unify" with `e`.
          That is, `isDefEq c e` may return true. Now, consider `DiscrTree.getUnify d (Add ?m)`
          where `?m` is a read-only metavariable, and the discrimination tree contains the keys
          `HadAdd Nat` and `Add Int`. If `isDefEqStuckEx` is set to true, we must treat `?m` as
          a regular metavariable here, otherwise we return the empty set of candidates.
          This is incorrect because it is equivalent to saying that there is no solution even if
          the caller assigns `?m` and try again. -/
        return (.star, #[])
      else if (← mvarId.isReadOnlyOrSyntheticOpaque) then
        return (.other, #[])
      else
        return (.star, #[])
  | .proj s i a .. =>
    let nargs := e.getAppNumArgs
    return (.proj s i nargs, #[a] ++ e.getAppRevArgs)
  | .forallE _ d _ _ => return (.arrow, #[d])
  | _ => return (.other, #[])

private abbrev getMatchKeyArgs (e : Expr) (root : Bool) : MetaM (Key × Array Expr) :=
  getKeyArgs e (isMatch := true) (root := root)

/-- `getMatchKeyArgs` at a node below a query's root, reporting the key it computes and the children it returns to the
usage recorder (`noteTreeKey`). Called, not inlined, and it returns the pair `getKeyArgs` returned: a retrieval that
calls it in place of `getMatchKeyArgs` compiles to the stock code with another callee, so it reuses the cells the stock
code reuses, and allocates and counts the heartbeats the stock code does. -/
@[noinline] private def getMatchKeyArgsNoted (e : Expr) : MetaM (Key × Array Expr) := do
  let r ← getKeyArgs e (isMatch := true) (root := false)
  return noteTreeKey e r.1.usageCode r.2 0 r

/-- `getMatchKeyArgs` at a query's root, which starts the usage recorder's query on the tree `tree`
(`Lean.usageTreeId`; `0` for a tree of no indexed extension) with the key and children it reports (`noteTreeRoot`).
Called, not inlined, as `getMatchKeyArgsNoted`. -/
@[noinline] private def getMatchRootKeyArgsNoted (e : Expr) (tree : UInt64) : MetaM (Key × Array Expr) := do
  let r ← getKeyArgs e (isMatch := true) (root := true)
  return noteTreeRoot e r.1.usageCode r.2 tree 0 r

private abbrev getUnifyKeyArgs (e : Expr) (root : Bool) : MetaM (Key × Array Expr) :=
  getKeyArgs e (isMatch := false) (root := root)

/-- `getUnifyKeyArgs` below a query's root, reporting to the usage recorder as `getMatchKeyArgsNoted` does. -/
@[noinline] private def getUnifyKeyArgsNoted (e : Expr) : MetaM (Key × Array Expr) := do
  let r ← getKeyArgs e (isMatch := false) (root := false)
  return noteTreeKey e r.1.usageCode r.2 2 r

/-- `getUnifyKeyArgs` at a query's root, starting a unification query on the tree `tree` as
`getMatchRootKeyArgsNoted` does. -/
@[noinline] private def getUnifyRootKeyArgsNoted (e : Expr) (tree : UInt64) : MetaM (Key × Array Expr) := do
  let r ← getKeyArgs e (isMatch := false) (root := true)
  return noteTreeRoot e r.1.usageCode r.2 tree 2 r

private def getStarResult (d : DiscrTree α) : Array α :=
  let result : Array α := .mkEmpty initCapacity
  match d.root.find? .star with
  | none => result
  | some c => result ++ c.nodeValues

/-- `Trie.matchesSuffix` for a strict query, with the reports to the usage recorder that the walk makes on the same path as
`.chain` nodes: the key of each node it reaches, that at a `Key.star` edge included, which `Trie.matchesSuffix` does not
compute, and each child it drops unkeyed (`noteTreeSkip`). A record so does not depend on the form of the tree. -/
private partial def matchesSuffixNoted (todo : Array Expr) (ks : Array Key) (i : Nat) : MetaM Bool := do
  if h : i < ks.size then
    if todo.isEmpty then
      return false
    let e    := todo.back!
    let todo := todo.pop
    let (k, args) ← getMatchKeyArgsNoted e
    if ks[i] == .star then
      matchesSuffixNoted (noteTreeSkip args 0 todo) ks (i + 1)
    else if ks[i] == k then
      matchesSuffixNoted (todo ++ args) ks (i + 1)
    else
      return noteTreeSkip todo 0 (noteTreeSkip args 0 false)
  else if todo.isEmpty then
    return true
  else
    return noteTreeSkip todo 0 false

private partial def getMatchLoop (todo : Array Expr) (c : Trie α) (result : Array α) : MetaM (Array α) := do
  if let .suffix ks i v := c then
    return if (← matchesSuffixNoted todo ks i) then result.push v else result
  if todo.isEmpty then
    return result ++ c.nodeValues
  else if !c.hasChildren then
    return noteTreeSkip todo 0 result
  else
    let e     := todo.back!
    let todo  := todo.pop
    let (k, args) ← getMatchKeyArgsNoted e
    /- We must always visit `Key.star` edges since they are wildcards.
       Thus, `todo` is not used linearly when there is `Key.star` edge
       and there is an edge for `k` and `k != Key.star`. -/
    let star? := c.starChild?
    -- A child the walk drops unkeyed is reported (`noteTreeSkip`) at its last use, so that no array lives longer than
    -- it would without the report: `args` where no edge has `k`, before the star branch (which never sees them), and
    -- `todo` where no branch takes it.
    match k with
    | .star =>
      match star? with
      | some s => getMatchLoop todo s result
      | none   => return noteTreeSkip todo 0 result
    | _     =>
      match c.findChild? k with
      | some c =>
        let result ← match star? with
          | some s => getMatchLoop todo s result
          | none   => pure result
        getMatchLoop (todo ++ args) c result
      | none   =>
        let result := noteTreeSkip args 0 result
        match star? with
        | some s => getMatchLoop todo s result
        | none   => return noteTreeSkip todo 0 result

private def getMatchRoot (d : DiscrTree α) (k : Key) (args : Array Expr) (result : Array α) : MetaM (Array α) :=
  match d.root.find? k with
  | none   => return noteTreeSkip args 0 result
  | some c => getMatchLoop args c result

/-- The retrieval of `getMatch`, which the usage recorder sees as one strict query rooted at `e` on the tree `tree`
(`Lean.usageTreeId`; `0` for a tree of no indexed extension, which records nothing): each key it computes until the
query ends (`noteTreeEnd`). The usage data tests a recorded query against its tree's entries alone; a query that stops
at a node, the root included, selects every entry of that tree below the node. -/
private def getMatchCore (d : DiscrTree α) (e : Expr) (tree : UInt64) : MetaM (Key × Array α) :=
  withReducible do
    let result := getStarResult d
    let (k, args) ← getMatchRootKeyArgsNoted e tree
    match k with
    | .star  => return (k, noteTreeEnd e result)
    | _      => return (k, noteTreeEnd e (← getMatchRoot d k args result))

/--
  Find values that match `e` in `d`.
-/
def getMatch (d : DiscrTree α) (e : Expr) : MetaM (Array α) :=
  return (← getMatchCore d e 0).2

/-- `getMatch` on the tree `tree` (`Lean.usageTreeId`) of an indexed extension: the usage data records the query with
that tree. -/
def getMatchIn (d : DiscrTree α) (e : Expr) (tree : UInt64) : MetaM (Array α) :=
  return (← getMatchCore d e tree).2

/-- `getMatchWithExtra`, with the queries recorded on the tree `tree` (`getMatchCore`). -/
private partial def getMatchWithExtraCore (d : DiscrTree α) (e : Expr) (tree : UInt64) : MetaM (Array (α × Nat)) := do
  let (k, result) ← getMatchCore d e tree
  let result := result.map (·, 0)
  if !e.isApp then
    return result
  else if !(← mayMatchPrefix k) then
    return result
  else
    go e.appFn! 1 result
where
  mayMatchPrefix (k : Key) : MetaM Bool :=
    -- Each look-up reads that root's bucket of `tree`, present or not (`noteTreeBucket`). The recorder passes `k` on,
    -- so `find?`'s `some` cell stays the one the stock code reuses for its result.
    let cont (k : Key) : MetaM Bool :=
      let k := noteTreeBucket tree k.usageCode k
      if d.root.find? k |>.isSome then
        return true
      else
        mayMatchPrefix k
    match k with
    | .const f (n+1)  => cont (.const f n)
    | .fvar f (n+1)   => cont (.fvar f n)
    | .proj s i (n+1) => cont (.proj s i n)
    | _               => return false

  go (e : Expr) (numExtra : Nat) (result : Array (α × Nat)) : MetaM (Array (α × Nat)) := do
    let result := result ++ (← getMatchCore d e tree).2.map (., numExtra)
    if e.isApp then
      go e.appFn! (numExtra + 1) result
    else
      return result

/--
  Similar to `getMatch`, but returns solutions that are prefixes of `e`.
  We store the number of ignored arguments in the result.-/
partial def getMatchWithExtra (d : DiscrTree α) (e : Expr) : MetaM (Array (α × Nat)) :=
  getMatchWithExtraCore d e 0

/-- `getMatchWithExtra` on the tree `tree` (`Lean.usageTreeId`) of an indexed extension, such as a simp set's `pre` or
`post` trie: the usage data records each query with that tree, and tests it against that tree's entries alone. -/
def getMatchWithExtraIn (d : DiscrTree α) (e : Expr) (tree : UInt64) : MetaM (Array (α × Nat)) :=
  getMatchWithExtraCore d e tree

/--
Return the root symbol for `e`, and the number of arguments after `reduceDT`.
-/
def getMatchKeyRootFor (e : Expr) : MetaM (Key × Nat) := do
  let e ← reduceDT e (root := true)
  let numArgs := e.getAppNumArgs
  let key := match e.getAppFn with
    | .lit v         => .lit v
    | .fvar fvarId   => .fvar fvarId numArgs
    | .mvar _        => .other
    | .proj s i _ .. => .proj s i numArgs
    | .forallE ..    => .arrow
    | .const c _     =>
      -- This method is used by the simplifier only, we do **not** support
      -- (← getConfig).isDefEqStuckEx
      .const c numArgs
    | _ => .other
  return (key, numArgs)

/--
Get all results under key `k`.
-/
private partial def getAllValuesForKey (d : DiscrTree α) (k : Key) (result : Array α) : Array α :=
  match d.root.find? k with
  | none      => result
  | some trie => go trie result
where
  go (trie : Trie α) (result : Array α) : Array α :=
    if let .suffix _ _ v := trie then
      result.push v
    else
      Id.run <| trie.foldChildrenM (init := result ++ trie.nodeValues) fun result _ c => go c result

/-- `getMatchLiberal`, recording the read of the root's bucket of the tree `tree` (`Lean.usageTreeId`; nothing for
`0`): every entry of that bucket may be returned. -/
private def getMatchLiberalCore (d : DiscrTree α) (e : Expr) (tree : UInt64) : MetaM (Array α × Nat) := do
  withReducible do
    let result := getStarResult d
    let (k, numArgs) ← getMatchKeyRootFor e
    let numArgs := noteTreeBucket tree k.usageCode numArgs
    match k with
    | .star  => return (result, numArgs)
    | _      => return (getAllValuesForKey d k result, numArgs)

/--
A liberal version of `getMatch` which only takes the root symbol of `e` into account.
We use this method to simulate Lean 3's indexing.

The natural number in the result is the number of arguments in `e` after `reduceDT`.
-/
def getMatchLiberal (d : DiscrTree α) (e : Expr) : MetaM (Array α × Nat) :=
  getMatchLiberalCore d e 0

/-- `getMatchLiberal` on the tree `tree` (`Lean.usageTreeId`) of an indexed extension: the usage data records the read
of the root's bucket of that tree. -/
def getMatchLiberalIn (d : DiscrTree α) (e : Expr) (tree : UInt64) : MetaM (Array α × Nat) :=
  getMatchLiberalCore d e tree

/-- `getUnify`, which the usage recorder sees as one unification query rooted at `e` on the tree `tree`
(`Lean.usageTreeId`; `0` records nothing): each key the retrieval computes until it ends (`noteTreeEnd`). A query `*`
(a metavariable) matches any entry subtree, an entry `*` any query subtree. -/
private partial def getUnifyCore (d : DiscrTree α) (e : Expr) (tree : UInt64) : MetaM (Array α) :=
  withReducible do
    let (k, args) ← getUnifyRootKeyArgsNoted e tree
    match k with
    | .star => return noteTreeEnd e (← d.root.foldlM (init := #[]) fun result k c => process k.arity #[] c result)
    | _ =>
      let result := getStarResult d
      match d.root.find? k with
      | none   => return noteTreeEnd e (noteTreeSkip args 2 result)
      | some c => return noteTreeEnd e (← process 0 args c result)
where
  process (skip : Nat) (todo : Array Expr) (c : Trie α) (result : Array α) : MetaM (Array α) := do
    if let .suffix ks i v := c then
      return (← processSuffix skip todo ks i v result)
    match skip with
    | skip+1 =>
      if !c.hasChildren then
        return noteTreeSkip todo 2 result
      c.foldChildrenM (init := result) fun result k c => process (skip + k.arity) todo c result
    | 0 =>
      if todo.isEmpty then
        return result ++ c.nodeValues
      if !c.hasChildren then
        return noteTreeSkip todo 2 result
      let e     := todo.back!
      let todo  := todo.pop
      let (k, args) ← getUnifyKeyArgsNoted e
      -- reports as in `getMatchLoop`: `args` where no edge has `k`, before the star branch, and `todo` where no branch
      -- takes it, each at its last use
      match k with
      | .star  => c.foldChildrenM (init := result) fun result k c => process k.arity todo c result
      | _      =>
        let star? := c.starChild?
        match c.findChild? k with
        | some c =>
          let result ← match star? with
            | some s => process 0 todo s result
            | none   => pure result
          process 0 (todo ++ args) c result
        | none   =>
          let result := noteTreeSkip args 2 result
          match star? with
          | some s => process 0 todo s result
          | none   => return noteTreeSkip todo 2 result
  /-- `process` on `.suffix ks i v`, without allocating its unfolding, with the reports of its unfolding. -/
  processSuffix (skip : Nat) (todo : Array Expr) (ks : Array Key) (i : Nat) (v : α)
      (result : Array α) : MetaM (Array α) := do
    if h : i < ks.size then
      let key := ks[i]
      match skip with
      | skip+1 => processSuffix (skip + key.arity) todo ks (i + 1) v result
      | 0 =>
        if todo.isEmpty then
          return result
        let e     := todo.back!
        let todo  := todo.pop
        let (k, args) ← getUnifyKeyArgsNoted e
        match k with
        | .star  => processSuffix key.arity todo ks (i + 1) v result
        | _      =>
          if key == k then
            processSuffix 0 (todo ++ args) ks (i + 1) v result
          else
            let result := noteTreeSkip args 2 result
            if key == .star then processSuffix 0 todo ks (i + 1) v result else return noteTreeSkip todo 2 result
    else if skip == 0 && todo.isEmpty then
      return result.push v
    else
      return noteTreeSkip todo 2 result

partial def getUnify (d : DiscrTree α) (e : Expr) : MetaM (Array α) :=
  getUnifyCore d e 0

/-- `getUnify` on the tree `tree` (`Lean.usageTreeId`) of an indexed extension, such as the instance table: the usage
data records the query with that tree, its metavariables as wildcards. -/
def getUnifyIn (d : DiscrTree α) (e : Expr) (tree : UInt64) : MetaM (Array α) :=
  getUnifyCore d e tree

end Lean.Meta.DiscrTree
