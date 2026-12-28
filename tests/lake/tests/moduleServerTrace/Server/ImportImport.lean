module

import Test.Import

/-!
A plain import at the `.server` level (`Elab.inServer`) of a module that imports `Test.A` privately: it loads
`Test.A`'s IR alone (`.ir.sig` and `.ir`).
-/
