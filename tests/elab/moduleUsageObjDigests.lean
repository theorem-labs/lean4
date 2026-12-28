import Lean
/-!
`ModuleUsage.objDigests` gives each element of its array what `ModuleUsage.objDigest` gives that element alone,
although one memo spans the whole array. An element that reaches an `IO.Ref` (digest `none`) stops after memoizing
objects that a later element shares; the later element still gets its own digest. A separately allocated copy of an
earlier element gets that element's digest.
-/

-- The private declaration `n` of module `m`: `objDigest` and `objDigests` are private to the usage writer.
open Lean Elab Term in
elab "private% " m:ident n:ident : term => return mkConst (mkPrivateNameCore m.getId n.getId)

/-- `ModuleUsage.objDigest`, which `Lean.Util.ModuleUsage.Basic` keeps private. -/
@[never_extract] def Lean.ModuleUsage.objDigest {α : Type} (value : α) : Option Lean.ModuleUsage.Digest :=
  (private% Lean.Util.ModuleUsage.Basic Lean.ModuleUsage.objDigest) value

/-- `ModuleUsage.objDigests`, which `Lean.Util.ModuleUsage.Basic` keeps private. -/
@[never_extract] def Lean.ModuleUsage.objDigests (values : Array NonScalar) : Array (Option Lean.ModuleUsage.Digest) :=
  (private% Lean.Util.ModuleUsage.Basic Lean.ModuleUsage.objDigests) values

open Lean ModuleUsage

namespace ModuleUsageObjDigests

def require (condition : Bool) (message : String) : IO Unit :=
  unless condition do throw <| IO.userError message

/-- Built from `k` alone, so that two calls with separately read arguments allocate two copies. -/
@[noinline] def mkA (k : Nat) : Expr × Name :=
  (mkApp2 (mkConst (Name.mkNum `f k) [levelOne]) (mkBVar k) (mkNatLit k), Name.mkNum `a k)

def hexOf (d : Option Digest) : String := toString (d.map (·.hex))

unsafe def check : IO Unit := do
  let seed ← IO.mkRef 7
  let a := mkA (← seed.get)
  let a' := mkA (← seed.get)
  require (ptrAddrUnsafe a != ptrAddrUnsafe a' && ptrAddrUnsafe a.1 != ptrAddrUnsafe a'.1)
    "`a'` is not a separately allocated copy of `a`"
  let inner := (a.1, Name.mkNum `inner (← seed.get))
  let ref ← IO.mkRef 0
  -- The digester takes a constructor's last field first: `r`'s run memoizes `inner`, then stops at `ref`.
  let r := (ref, inner)
  -- Shares `inner` with `r`, and `a.1` and `a.2` with `a`.
  let b := (inner, a.1, a.2)
  let expected := #[objDigest a, objDigest r, objDigest b, objDigest a']
  require (expected[1]! == none) "`r` does not reach a reference"
  require (expected[0]!.isSome && expected[2]!.isSome) "`a` or `b` reaches a reference"
  require (expected[3]! == expected[0]!) "a copy of `a` digests differently from `a`"
  let actual := objDigests #[unsafeCast a, unsafeCast r, unsafeCast b, unsafeCast a']
  require (actual.size == expected.size) s!"objDigests returned {actual.size} digests for {expected.size} values"
  for i in [0:expected.size] do
    require (actual[i]! == expected[i]!)
      s!"element {i}: objDigests gives {hexOf actual[i]!}, objDigest {hexOf expected[i]!}"

end ModuleUsageObjDigests

#eval ModuleUsageObjDigests.check
