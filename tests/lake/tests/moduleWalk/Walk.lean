import Lake.Build.Library

open Lake

/-!
The walk of a library's modules (`Lake.localModules`) against the walk it replaced (`awaitEach`, a copy of it), which
awaited each module's imports before it started the reads of their imports, on random import graphs with cycles,
modules outside the library, modules whose imports cannot be read, imports of missing modules and repeated roots. For
each graph: the same modules in the same order, the same flag for unreadable imports, the imports of the same modules
read, each once, and the walk waits once for each level of the graph (a run of starts, then a run of awaits), not once
for each module. Also two packages with a module of the same name (`Item`): the same modules, each with its package,
in the same order. Prints `ok N` after N graphs, or the first difference and exits with 1.
-/

/-- The walk that `localModules` replaced, as it was. -/
partial def awaitEach [Monad m] [BEq α] [Hashable α] (roots : Array α) (imports : α → m (Option (Array α)))
    (prefetch : α → m Unit) (inLib : α → Bool) : m (Array α × Bool) := do
  let mut st : Std.HashSet α × Array α × Bool := ({}, #[], false)
  for root in roots do
    st ← go root st false
  return (st.2.1, st.2.2)
where
  go (root : α) (st : Std.HashSet α × Array α × Bool) (viaImport : Bool) : m (Std.HashSet α × Array α × Bool) := do
    let (set, mods, hasErrors) := st
    if set.contains root then
      return st
    let set := set.insert root
    let some imps ← imports root
      | return (set, if viaImport then mods else mods.push root, true)
    for mod in imps do
      if inLib mod && !set.contains mod then
        prefetch mod
    let mut st := (set, mods, hasErrors)
    for mod in imps do
      if inLib mod then
        st ← go mod st true
    return (st.1, st.2.1.push root, st.2.2)

/-- A module's imports, or `none` if they cannot be read. An import may name a module that is not in the graph. -/
structure Graph where
  size : Nat
  inLib : Array Bool
  imports : Array (Option (Array Nat))
  roots : Array Nat

def Graph.importsOf (g : Graph) (i : Nat) : Option (Array Nat) :=
  g.imports[i]?.getD (some #[])

/-- Whether module `i` is in the library; a missing module is not. -/
def Graph.isInLib (g : Graph) (i : Nat) : Bool :=
  g.inLib[i]?.getD false

/-- The number of levels of the walk from the roots: each the modules of the library that the last one imports. -/
def Graph.levels (g : Graph) : Nat := Id.run do
  let mut seen : Std.HashSet Nat := {}
  let mut level : Array Nat := #[]
  for r in g.roots do
    unless seen.contains r do
      seen := seen.insert r
      level := level.push r
  let mut n := 0
  while !level.isEmpty do
    n := n + 1
    let mut next : Array Nat := #[]
    for i in level do
      for j in (g.importsOf i).getD #[] do
        if g.isInLib j && !seen.contains j then
          seen := seen.insert j
          next := next.push j
    level := next
  return n

structure Rng where
  s : UInt64

def Rng.next (r : Rng) (bound : Nat) : Rng × Nat :=
  let s := r.s * 6364136223846793005 + 1442695040888963407
  (⟨s⟩, (s >>> 33).toNat % max bound 1)

/-- A random graph of up to 40 modules: one in eight is outside the library, one in ten cannot be read, and about one
import in twelve names a missing module. -/
def randomGraph (r0 : Rng) : Rng × Graph := Id.run do
  let mut r := r0
  let (r1, size0) := r.next 40
  r := r1
  let size := size0 + 1
  let (r2, density) := r.next 5
  r := r2
  let mut inLib : Array Bool := #[]
  let mut imports : Array (Option (Array Nat)) := #[]
  for _ in [0:size] do
    let (r3, l) := r.next 8
    r := r3
    inLib := inLib.push (l != 0)
    let (r4, bad) := r.next 10
    r := r4
    if bad == 0 then
      imports := imports.push none
    else
      let (r5, k) := r.next (density + 2)
      r := r5
      let mut imps : Array Nat := #[]
      for _ in [0:k] do
        let (r6, j) := r.next (size + size / 12 + 1)
        r := r6
        imps := imps.push j
      imports := imports.push (some imps)
  let (r7, nroots) := r.next 6
  r := r7
  let mut roots : Array Nat := #[]
  for _ in [0:nroots + 1] do
    let (r8, j) := r.next size
    r := r8
    roots := roots.push j
  return (r, {size := size, inLib := inLib, imports := imports, roots := roots})

/-- A call of a walk: the start (or prefetch) of the read of a module's imports, or the await of it. -/
inductive Call where
  | start (i : Nat)
  | await (i : Nat)
  deriving BEq, Repr

abbrev LogM := StateM (Array Call)

def oldWalk (g : Graph) : (Array Nat × Bool) × Array Call :=
  Id.run <| (awaitEach (m := LogM) g.roots (fun i => do modify (·.push (.await i)); return g.importsOf i)
    (fun i => modify (·.push (.start i))) g.isInLib).run #[]

def newWalk (g : Graph) : (Array Nat × Bool) × Array Call :=
  Id.run <| (localModules (m := LogM) g.roots id (fun i => do modify (·.push (.start i)); return i)
    (fun i => do modify (·.push (.await i)); return g.importsOf i) g.isInLib).run #[]

/-- A module of a package: its `BEq` and `Hashable` take its name alone, as those of `Lake.Module` do, and its key takes
its package too (`Lake.Module.key`). -/
structure Item where
  pkg : Nat
  name : Nat

instance : BEq Item where beq a b := a.name == b.name
instance : Hashable Item where hash a := hash a.name

def Item.key (i : Item) : Nat × Nat := (i.pkg, i.name)

/-- Packages 0 and 1 each have a module 1. The roots are modules 0 and 1 of package 0. Module 0 imports module 1 of
package 1 (an import of a name gives the first package that has it), and the two modules 1 import different modules. -/
def twoPackageRoots : Array Item := #[⟨0, 0⟩, ⟨0, 1⟩]

def twoPackageImports (i : Item) : Option (Array Item) :=
  match i.pkg, i.name with
  | 0, 0 => some #[⟨1, 1⟩]
  | 0, 1 => some #[⟨0, 2⟩]
  | 1, 1 => some #[⟨1, 3⟩]
  | _, _ => some #[]

/-- The modules (by package and name) and the flag of the walk that awaited each module, on the two packages. -/
def twoPackagesOld : Array (Nat × Nat) × Bool :=
  let (mods, err) := Id.run <| awaitEach (m := Id) twoPackageRoots (fun i => pure (twoPackageImports i))
    (fun _ => pure ()) (fun _ => true)
  (mods.map Item.key, err)

/-- The modules (by package and name) and the flag of the walk, its imports keyed by `key`, on the two packages. -/
def twoPackagesWalk [BEq κ] [Hashable κ] (key : Item → κ) : Array (Nat × Nat) × Bool :=
  let (mods, err) := Id.run <| localModules (m := Id) twoPackageRoots key (fun i => pure i)
    (fun i => pure (twoPackageImports i)) (fun _ => true)
  (mods.map Item.key, err)

def awaited (calls : Array Call) : Array Nat :=
  calls.filterMap fun | .await i => some i | _ => none

def distinct (xs : Array Nat) : Bool :=
  (xs.foldl (init := ({} : Std.HashSet Nat)) fun s x => s.insert x).size == xs.size

/-- The number of runs of awaits in a walk's calls, each after a run of starts: how often the walk waits. -/
def awaitRuns (calls : Array Call) : Nat := Id.run do
  let mut n := 0
  let mut inAwaits := false
  for c in calls do
    match c with
    | .await _ =>
      unless inAwaits do
        n := n + 1
        inAwaits := true
    | .start _ => inAwaits := false
  return n

def check (g : Graph) : Except String Unit := do
  let (old, oldCalls) := oldWalk g
  let (new, newCalls) := newWalk g
  unless old.1 == new.1 do
    throw s!"modules: awaiting each gives {old.1}, the walk gives {new.1}"
  unless old.2 == new.2 do
    throw s!"unreadable imports: awaiting each gives {old.2}, the walk gives {new.2}"
  let oldRead := awaited oldCalls
  let newRead := awaited newCalls
  unless distinct newRead do
    throw s!"the walk read some module's imports twice: {newRead}"
  unless distinct oldRead do
    throw s!"awaiting each read some module's imports twice: {oldRead}"
  unless oldRead.qsort (· < ·) == newRead.qsort (· < ·) do
    throw s!"imports read: awaiting each reads those of {oldRead.qsort (· < ·)}, the walk those of \
      {newRead.qsort (· < ·)}"
  unless awaitRuns newCalls == g.levels do
    throw s!"the walk waits {awaitRuns newCalls} times for {g.levels} levels: {repr newCalls}"

/-- A root that imports 10 modules, each of which imports 3 modules of its own: 3 levels. -/
def tree : Graph :=
  let imports := #[some ((Array.range 10).map (· + 1))] ++
    (Array.range 10).map (fun c => some #[11 + 3 * c, 12 + 3 * c, 13 + 3 * c]) ++ Array.replicate 30 (some #[])
  {size := 41, inLib := Array.replicate 41 true, imports := imports, roots := #[0]}

/-- Fixed graphs: the tree, a chain of 30 (30 levels), a cycle of 3 with each module a root, a root whose imports cannot
be read, imported by another root, and a module outside the library between two of the library. -/
def fixed : Array Graph := #[
  tree,
  {size := 30, inLib := Array.replicate 30 true,
   imports := (Array.range 30).map fun i => some (if i + 1 < 30 then #[i + 1] else #[]), roots := #[0]},
  {size := 3, inLib := #[true, true, true], imports := #[some #[1], some #[2], some #[0]], roots := #[2, 0, 1]},
  {size := 2, inLib := #[true, true], imports := #[none, some #[0]], roots := #[0, 1, 0]},
  {size := 3, inLib := #[true, false, true], imports := #[some #[1, 2], some #[2], some #[]], roots := #[0]}
]

def main : IO UInt32 := do
  -- the control: on the tree, the walk that awaited each module waits 12 times, the walk once for each of 3 levels
  let oldRuns := awaitRuns (oldWalk tree).2
  let newRuns := awaitRuns (newWalk tree).2
  unless oldRuns == 12 && newRuns == 3 do
    IO.println s!"the tree: awaiting each waits {oldRuns} times, the walk {newRuns} times (want 12 and 3)"
    return 1
  -- two packages with a module of the same name: the walk, its imports keyed by package and name, gives the modules of
  -- the walk that awaited each module; the control, keyed by the name alone, follows the imports of the other
  -- package's module
  let want : Array (Nat × Nat) × Bool := (#[(1, 3), (1, 1), (0, 0)], false)
  unless twoPackagesOld == want do
    IO.println s!"two packages: awaiting each gives {twoPackagesOld}, want {want}"
    return 1
  unless twoPackagesWalk Item.key == want do
    IO.println s!"two packages: the walk gives {twoPackagesWalk Item.key}, awaiting each gives {want}"
    return 1
  let byName : Array (Nat × Nat) × Bool := (#[(0, 2), (1, 1), (0, 0)], false)
  unless twoPackagesWalk (fun i => i.name) == byName do
    IO.println s!"two packages, the control: the walk keyed by the name gives {twoPackagesWalk (fun i => i.name)}, \
      want {byName}"
    return 1
  let mut r : Rng := {s := 20270102}
  let mut graphs := fixed
  for _ in [0:3000] do
    let (r', g) := randomGraph r
    r := r'
    graphs := graphs.push g
  let mut i := 0
  for g in graphs do
    if let .error e := check g then
      IO.println s!"graph {i} (inLib {g.inLib}, imports {g.imports}, roots {g.roots}): {e}"
      return 1
    i := i + 1
  IO.println s!"ok {graphs.size}"
  return 0
