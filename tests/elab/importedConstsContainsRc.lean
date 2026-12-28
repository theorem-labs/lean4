import Lean

/-!
`ImportedConsts.containsResolvedNative` is implemented natively by `lean_imported_consts_contains`, which borrows both
its arguments.
Its Lean declaration must borrow them too (`@&`): an owned argument is one the callee must release, so the caller
passes a reference that the C function never drops, and every call leaks one reference to the view and one to the
name (LINUX-2693).
-/

open Lean IR

#eval show CoreM Unit from do
  let some d := findEnvDecl (← getEnv) ``ImportedConsts.containsResolvedNative | throwError "no IR declaration"
  IO.println s!"extern: {d matches .extern ..}; params: {d.params.toList.map fun p => (p.ty, p.borrow)}"
