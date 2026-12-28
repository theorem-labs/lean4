module

import all Module.PrivateMatcher

/-! The private matcher of `Module.PrivateMatcher`'s proof is `[instance_reducible]`, and private. -/

/--
info: @[instance_reducible] private def pmProof.match_1_1.{u_1} : (motive : Nat → Sort u_1) →
  (n : Nat) → (Unit → motive 0) → (Unit → motive 1) → ((n : Nat) → motive n.succ.succ) → motive n
-/
#guard_msgs in
#print sig pmProof.match_1_1
