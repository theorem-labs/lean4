import Lean

open Lean

open Lean.Elab.Term in
/-- The private constant `n` of module `m` (as `tests/elab/sealedDataCensus.lean` names one). -/
elab "priv% " m:ident n:ident : term =>
  elabTerm (mkIdent (mkPrivateNameCore m.getId.eraseMacroScopes n.getId.eraseMacroScopes)) none

/-- `EnvironmentHeader.moduleIdxsOf`, private to `Lean.Environment`. -/
def moduleIdxsOf (names : Array Name) : Array ModuleHandle :=
  (priv% Lean.Environment Lean.EnvironmentHeader.moduleIdxsOf) names

unsafe def addrImpl (a : @& Array Name) : USize := ptrAddrUnsafe a

/-- The address of `a`'s object. -/
@[implemented_by addrImpl] def addr (_ : @& Array Name) : USize := 0

/-- The names of closure `k`: `m` names, none of which another closure has. -/
def namesOf (k m : Nat) : Array Name :=
  Array.ofFn (n := m) fun i => Name.mkSimple s!"c{k}_{i.val}"

/-- `lean --run reuse.lean ROUNDS`: ROUNDS closures, each a new names array of the same size that becomes garbage after
its read, so a freed array's address can be given to the next one. Each read's handles must be the handles of its own
names (`EnvironmentHeader.moduleIdxsOf`, memoized per thread by the address of the names array): a memo that kept an
address without a reference to the array there would hand out the previous closure's handles when the next array takes
that address. Prints how often an array took an address another one had (any earlier one, or the one just read), and
fails on a read whose handles are not its names. An array at the address of the one just read means the memo held no
reference to it; no address taken twice at all means the run could not show what it checks (UNKNOWN). -/
def main (args : List String) : IO UInt32 := do
  let rounds := (args.headD "20000").toNat!
  let m := 64
  let mut seen : Std.HashSet USize := {}
  let mut prev : USize := 0
  let mut reuseAny := 0
  let mut reusePrev := 0
  let mut bad := 0
  for k in [0:rounds] do
    let names := namesOf k m
    let a := addr names
    if seen.contains a then reuseAny := reuseAny + 1
    if a == prev then reusePrev := reusePrev + 1
    seen := seen.insert a
    prev := a
    let idxs := moduleIdxsOf names
    unless idxs.size == names.size && (idxs.zip names).all (fun (h, n) => h.module == n) do
      if bad < 3 then
        IO.println s!"round {k}: the handles name {idxs[0]?.map (·.module)}, the names start with {names[0]?}"
      bad := bad + 1
  IO.println s!"{rounds} closures: {seen.size} addresses; an address taken again {reuseAny} times, the address of the \
    array just read {reusePrev} times; reads whose handles are not their names: {bad}"
  if bad > 0 then return 1
  if reusePrev > 0 then
    IO.println "FAILURE: an array took the address of the array just read while the memo held it"
    return 1
  if reuseAny == 0 then
    IO.println "UNKNOWN: no address was taken twice, so this run could not show a stale read"
    return 1
  return 0
