import Lean
open Lean

/-!
Code outside the modules that `SealedData.get` names (LINUX-2693) can build a `ModuleData` and seal its entries, but
cannot read a sealed value back: a `SealedData` is an opaque type, so there is no constructor to match, no field to
project and no `casesOn`, and `SealedData.get` is private. Every read of the imported module data it seals goes through
a recording reader, such as `ModuleData.entries`. (`unsafeCast` aside, which the usage cutoff does not defend against.)
-/

def sealed : SealedData Nat := .mk 3

/--
error: Invalid `⟨...⟩` notation: The expected type `(Lean.SealedDataImpl✝ Nat).1` is not an inductive type

Note: This notation can only be used when the expected type is an inductive type with a single constructor
-/
#guard_msgs in
example : Nat := match sealed with
  | ⟨x⟩ => x

/--
error: Invalid projection: Projection operates on types of the form `C ...` where C is a constant. The expression
  sealed
has type `(Lean.SealedDataImpl✝ Nat).1` which does not have the necessary form.
-/
#guard_msgs in
example : Nat := sealed.1

/-- error: Unknown constant `sealed.get` -/
#guard_msgs in
example : Nat := sealed.get

/-- error: Unknown constant `Lean.SealedData.get` -/
#guard_msgs in
example : Nat := SealedData.get sealed

/-- error: Unknown constant `Lean.SealedData.casesOn` -/
#guard_msgs in
example : Nat := SealedData.casesOn sealed id

-- Building and updating a `ModuleData`, its sealed entries included, works outside the environment.
#guard_msgs in
example (d : ModuleData) : ModuleData := { d with isModule := false, entriesSealed := .mk #[] }
