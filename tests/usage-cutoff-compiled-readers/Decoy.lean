import Lean
open Lean

/-!
The decoy of `script/usage-cutoff-compiled-readers.py`'s control: declarations and calls that share a compiler
getter's short name (`getDecls`) but are not the compiler's, as in Batteries' `TagAttribute.getDecls`. The script must
not report them.
-/

namespace Decoy

def getDecls (attr : TagAttribute) (env : Environment) : Array Name :=
  attr.ext.getState env |>.toArray

def count (attr : TagAttribute) (env : Environment) : Nat :=
  (Decoy.getDecls attr env).size

end Decoy
