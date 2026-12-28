module

/-! Setup for `Module.PrivateMatcherImported`, `Module.PrivateMatcherImportedAll` and the private matcher checks
of `Module`. -/

public class PMSame (x y : Nat) : Prop where
  ok : x = y

public instance instPMSame (x : Nat) : PMSame x x := ⟨rfl⟩

@[expose] public def pmPick (n : Nat) : Nat :=
  match n with
  | 0 => 10
  | _ + 1 => 20

/-- The proof's `match` has a shape that no public matcher has, so the proof makes the private
matcher `pmProof.match_1_1`. -/
public theorem pmProof (n : Nat) : True := by
  have : (match n with | 0 => 30 | 1 => 31 | _ + 2 => 32 : Nat) =
      (match n with | 0 => 30 | 1 => 31 | _ + 2 => 32) := rfl
  trivial
