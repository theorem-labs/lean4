module

public import Module.PrivateMatcher

/-!
A proof whose `match` has the shape of the imported `pmPick`'s makes a private matcher of this
module. Type class synthesis must unfold it to meet `pmPick.match_1`, so it must be
`[instance_reducible]`, as in a non-module file.
-/

public theorem pmTc (n : Nat) : True := by
  have : PMSame (pmPick n) (match n with | 0 => 10 | _ + 1 => 20) := by
    unfold pmPick
    exact inferInstance
  trivial

/-! The private matchers of `Module.PrivateMatcher`'s proofs stay private: an importer cannot name them. -/

/-- error: Unknown constant `pmProof.match_1_1` -/
#guard_msgs in
#check pmProof.match_1_1
