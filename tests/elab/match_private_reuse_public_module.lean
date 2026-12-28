module

/-!
In a module, a rewrite with a restated `match` must work as it does in a non-module file, which has
one matcher for each `match`: a proof that restates a `match` in a `have` and rewrites with it (a
keyed `rw`) must find it. A module can make two equal matchers for one `match`, a private one in a
private context, such as a proof or an unexposed body, and a public one where a public declaration
needs it. When a rewrite finds no occurrence of its pattern, `rewrite` tries again and matches either
of two such matchers of the module (`kabstractEqualMatchers`); a rewrite that finds an
occurrence is unchanged. `match_private_reuse_public.lean` is this file as a non-module file, the
control, without `extraOccurrence`: with one matcher, its rewrite rewrites both occurrences.
-/

public inductive T where
  | a | b | c

/-! An unexposed definition with a `match` comes first: its matcher is private. -/

public def k (t : T) : Nat :=
  match t with
  | .a => 1
  | .b => 2
  | .c => 3

public theorem fullMatch (t : T) (g : Nat → Nat) :
    g (match t with | .a => 1 | .b => 2 | .c => 3) = g (k t) := by
  have tailReplay : (match t with | .a => 1 | .b => 2 | .c => 3) = k t := by cases t <;> rfl
  rw [tailReplay]

/-! A wildcard `match` is compiled with a sparse `casesOn`. -/

public def k2 (t : T) : Nat :=
  match t with
  | .a => 1
  | .b => 2
  | .c => 2

public theorem wildcardMatch (t : T) (g : Nat → Nat) :
    g (match t with | .a => 1 | _ => 2) = g (k2 t) := by
  have tailReplay : (match t with | .a => 1 | _ => 2) = k2 t := by cases t <;> rfl
  rw [tailReplay]

/-! An unexposed definition with the same wildcard `match` comes first. -/

public def k3 (t : T) : Nat :=
  match t with
  | .b => 5
  | _ => 6

public theorem wildcardMatchAfterDef (t : T) (g : Nat → Nat) :
    g (match t with | .b => 5 | _ => 6) = g (k3 t) := by
  have tailReplay : (match t with | .b => 5 | _ => 6) = k3 t := by cases t <;> rfl
  rw [tailReplay]

/-!
A rewrite against an unexposed definition's unfolded body meets the definition's private matcher;
the proof's `match` gets the same one. Both are matched directly, whether the matcher heads the
rewritten term or sits inside it.
-/

public theorem rewriteUnfolded (t : T) (g : Nat → Nat) (r : Nat)
    (hr : g (k t) = r) : g (k t) = r := by
  have tailReplay : (match (generalizing := false) t with | .a => 1 | .b => 2 | .c => 3) = k t := by
    cases t <;> rfl
  unfold k
  rw [tailReplay]
  exact hr

public theorem rewriteUnfoldedNested (l : List T) (g : Nat → Nat) (r : Nat)
    (hr : g (l.foldr (fun x acc => acc + k x) 0) = r) :
    g (l.foldr (fun x acc => acc + k x) 0) = r := by
  have tailReplay :
      l.foldr (fun x acc => acc + match x with | .a => 1 | .b => 2 | .c => 3) 0 =
        l.foldr (fun x acc => acc + k x) 0 := rfl
  unfold k
  rw [tailReplay]
  exact hr

/-! A theorem's `where finally` tactics rewrite as its body does. -/

public theorem fullMatchFinally (t : T) (g : Nat → Nat) :
    g (match t with | .a => 1 | .b => 2 | .c => 3) = g (k t) := ?_
where finally
  have tailReplay : (match t with | .a => 1 | .b => 2 | .c => 3) = k t := by
    cases t <;> rfl
  rw [tailReplay]

/-!
A `let rec` helper that defines data becomes a compiled definition, even in a theorem; its `match`
gets its own matcher, as in a definition's body, also when `where finally` fills it.
-/

public theorem proofWithLocalData (t : T) : True := by
  let rec helper (x : T) : Nat :=
    match x with | .a => 1 | _ => 2
  have : helper t = helper t := rfl
  trivial

/--
info: private def _private.elab.match_private_reuse_public_module.0.proofWithLocalData.helper : T → Nat :=
fun x => _private.elab.match_private_reuse_public_module.0.proofWithLocalData.helper.match_1 (fun x => Nat) x
  (fun _ => 1) fun x => 2
-/
#guard_msgs (whitespace := lax) in
set_option pp.match false in
set_option pp.privateNames true in
#print proofWithLocalData.helper

/-!
A rewrite that finds an occurrence is unchanged: here it rewrites only the private matcher's
occurrence, as in the toolchain before, and the goal is left for the next tactic.
-/

public theorem extraOccurrence (t : T) (n : Nat) (hk : k t = n) :
    ((match (generalizing := false) t with
      | .a => 1 | .b => 2 | .c => 3), k t) = (n, n) := by
  have h : (match (generalizing := false) t with
      | .a => 1 | .b => 2 | .c => 3) = n := by
    cases t <;> simpa only [k] using hk
  unfold k
  rw [h]
  exact congrArg (fun x : Nat => (x, n)) (by
    cases t <;> simpa only [k] using hk)

/-!
A matcher of another module is not matched against an equal matcher of this module: `try rw [h]`
fails and leaves the goal as it was.
-/

public theorem tryRwNoSplit (t : Nat) (hp : t.pred = 0) :
    (match t with | 0 => 0 | .succ a => a) = 0 := by
  have h : t.pred = 0 := hp
  unfold Nat.pred at h
  try rw [h]
  exact hp

public theorem delayedLocalData (t : T) : True :=
  let rec helper (x : T) : Nat := ?body
  have : helper t = helper t := rfl
  True.intro
where finally
  case body =>
    exact match x with | .a => 1 | _ => 2

/--
info: private def _private.elab.match_private_reuse_public_module.0.delayedLocalData.helper : T → Nat :=
fun x => _private.elab.match_private_reuse_public_module.0.delayedLocalData.match_1_1 (fun x => Nat) x
  (fun _ => 1) fun x => 2
-/
#guard_msgs (whitespace := lax) in
set_option pp.match false in
set_option pp.privateNames true in
#print delayedLocalData.helper
