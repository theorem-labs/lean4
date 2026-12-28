import Lean

/-!
Heartbeats count the current thread's allocations, and a heartbeat limit is deterministic only if a
computation's heartbeats depend on that computation alone. The imported-constant views of an import
set are shared by all threads of a process: their lookup caches are filled, and their lazily merged
nodes computed, by whichever thread looks a name up first. So looking names up, or walking all
imported constants, must cost the same heartbeats whether or not it was done before.

A lookup of the module that declares a name costs none at all: attribute lookups make one each, and a heartbeat limit set
under an older release must still suffice.
-/

open Lean

def heartbeatsOf (x : IO Unit) : IO Nat := do
  let start ← IO.getNumHeartbeats
  x
  return (← IO.getNumHeartbeats) - start

def check (what : String) (first second : Nat) : IO Unit :=
  unless first == second do
    throw <| IO.userError s!"{what} cost {first} heartbeats the first time and {second} the second"

/-- Some constant names of every imported module, read from the module data, not from the views. -/
def someNames (env : Environment) : Array Name :=
  env.header.moduleData.foldl (init := #[]) fun ns d => ns ++ d.constNames.extract 0 20

def lookUp (env : Environment) (names : Array Name) : IO Unit := do
  for n in names do
    unless (env.find? n).isSome && (env.getModuleHandleFor? n).isSome do
      throw <| IO.userError s!"lookup of `{n}` failed"

def walk (env : Environment) : IO Unit := do
  unless env.constants.map₁.foldl (fun k _ _ => k + 1) 0 > 0 do
    throw <| IO.userError "no imported constants"

#guard_msgs in
#eval show IO Unit from do
  -- the interpreter's first calls of these functions allocate too: make them before measuring
  unsafe withImportModules #[{ module := `Init }] {} fun env => do
    lookUp env (someNames env)
    walk env
  -- each check imports anew, so that the views are untouched the first time
  unsafe withImportModules #[{ module := `Init }] {} fun env => do
    let names := someNames env
    check s!"looking up {names.size} names" (← heartbeatsOf (lookUp env names))
      (← heartbeatsOf (lookUp env names))
  unsafe withImportModules #[{ module := `Init }] {} fun env => do
    check "walking the imported constants" (← heartbeatsOf (walk env)) (← heartbeatsOf (walk env))

/-- How many of `k` rounds over `names` satisfy `f`. The calls of `f` are all that differs between two such loops. -/
def rounds (f : Environment → Name → Bool) (env : Environment) (names : Array Name) (k : Nat) : Nat := Id.run do
  let mut found := 0
  for _ in [0:k] do
    for n in names do
      if f env n then found := found + 1
  return found

/-- The heartbeats of 10 more rounds of `f` over `names`, after a first one. -/
def tenRounds (f : Environment → Name → Bool) (env : Environment) (names : Array Name) : IO Nat := do
  let run (k : Nat) : IO Nat := heartbeatsOf do
    unless rounds f env names k == k * names.size do throw <| IO.userError "a lookup failed"
  discard <| run 1
  return (← run 11) - (← run 1)

/-! What a repeated lookup may cost beside its loop: a module lookup nothing, and what `whnfCore` asks of a definition at
a head no more than `find?`, which gives the constant in a new `some`. -/

#guard_msgs in
#eval show IO Unit from do
  unsafe withImportModules #[{ module := `Init }] {} fun env => do
    let names := (someNames env).extract 0 1000
    let loop ← tenRounds (fun _ n => !n.isAnonymous) env names
    let handles ← tenRounds (fun env n => (env.getModuleHandleFor? n).isSome) env names
    unless handles ≤ loop + 100 do
      throw <| IO.userError s!"10000 repeated module lookups cost {handles - loop} heartbeats"
    let defns := names.filter fun n => env.find? n matches some (.defnInfo _)
    unless defns.size > 100 do throw <| IO.userError "too few definitions"
    let finds ← tenRounds (fun env n => (env.find? n).isSome) env defns
    let heads ← tenRounds (fun env n => env.findConstHead n matches .defn) env defns
    unless heads ≤ finds + 100 do
      throw <| IO.userError s!"{10 * defns.size} head lookups cost {heads - finds} heartbeats more than `find?`"
