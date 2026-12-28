module

public import AliasP.A

/-!
A quotation under `open Baz` preresolves `bar`. The alias `Baz.bar` names a protected declaration of
`AliasP.A`, which an atomic name skips (`getAliases`), so `bar` preresolves to this module's
definition only, and the quoted `#print` prints it. Without the protected tag of the private alias
target in `AliasP.A`'s public `.olean`, the hidden target is preresolved too and `#print` fails.
-/

def bar : Nat := 2

open Baz in
macro "showBar" : command => `(#print bar)

/--
info: private def bar : Nat :=
2
-/
#guard_msgs in
showBar
