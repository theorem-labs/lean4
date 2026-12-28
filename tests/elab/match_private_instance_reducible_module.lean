module

/-!
In a module, a `match` in a proof makes a private matcher: `mkAuxDeclName` names every auxiliary
declaration made outside an exported context private. That matcher must be `[instance_reducible]`,
as the same matcher of a non-module file is, so that type class synthesis and `rw` can unfold it to
meet a public matcher of the same shape from another module. The public matcher here is that of
`Nat.pred`, from `Init`: within one file, the matcher cache would reuse a public matcher of the same
shape instead of making a private one. `match_private_instance_reducible.lean` is this file as a
non-module file, the control; `tests/pkg/module` has the case of two modules of one package.
-/

public class Same (x y : Nat) : Prop where
  ok : x = y

public instance instSame (x : Nat) : Same x x := ⟨rfl⟩

/-- A minimal `IntoWand`-like class: the premise `P` is an input, so the instance's premise must
unify with it. -/
public class IntoW (R : Prop) (P : Prop) (Q : outParam Prop) : Prop where
  into_w : R → P → Q

public instance intoWImp (P Q : Prop) : IntoW (P → Q) P Q := ⟨id⟩

public theorem IntoW.apply {R P Q : Prop} [IntoW R P Q] (r : R) (p : P) : Q := IntoW.into_w r p

public def zero {n : Nat} (_ : Fin (n + 1)) : Nat := 0

theorem zero_eq {n : Nat} (x : Fin (n + 1)) : zero x = 0 := rfl

/-! Type class synthesis must unify the proof's matcher with `Nat.pred`'s at `.instances`. -/

public theorem tcSame (t : Nat) : True := by
  have : Same t.pred (match t with | 0 => 0 | .succ a => a) := by
    unfold Nat.pred
    exact inferInstance
  trivial

public theorem tcWand (t : Nat) (H : t.pred = 0 → False) (hp : t.pred = 0) : False := by
  unfold Nat.pred at H
  have p : (match t with | 0 => 0 | .succ a => a) = 0 := hp
  exact IntoW.apply H p

/-! `rw` must unify them in an implicit argument. -/

public theorem rwImplicit (t : Nat) : True := by
  have key : zero (n := match (generalizing := false) t with | 0 => 0 | .succ a => a) 0 = 0 := by
    have e : zero (n := t.pred) 0 = 0 := zero_eq _
    unfold Nat.pred at e
    rw [e]
  trivial
