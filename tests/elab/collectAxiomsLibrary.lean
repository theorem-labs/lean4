module

/-!
`#print axioms` in a `module` file, where an imported theorem's proof is not visible: the axioms of a library theorem,
and of a new theorem that uses one, come from the entries that the library's `.olean` files store.
-/

/-- info: 'Classical.em' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms Classical.em

public theorem usesLibrary : True ∨ ¬ True := Classical.em True

/-- info: 'usesLibrary' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms usesLibrary

private theorem hidden (a : Prop) : a ∨ ¬ a := Classical.em a

public theorem usesHidden : True ∨ ¬ True := hidden True

/-- info: 'usesHidden' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms usesHidden

/-- info: 'Nat.add_comm' does not depend on any axioms -/
#guard_msgs in
#print axioms Nat.add_comm
