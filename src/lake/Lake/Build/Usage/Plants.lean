/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Init.System.IO
public import Lean.Util.ReadRecord

/-!
# Planted faults, and the switches of the comparison

A test's control shows that the test can fail: a variable of the environment plants a fault in Lake or in the compiler,
and the test must then fail. In any other build such a fault keeps outputs that are not the build's, or leaves reads
out of a record, and later builds trust what it stored. So `readPlants` alone reads these variables for Lake, before a
build takes its lock or writes anything, and it refuses each of them unless the usage store the build uses has a file
that only tests make (`plantMarker`).

Other test variables are no plants, since none makes an output or a record say less than it should: `LAKE_TEST_HOLD_*`
and `LEAN_TEST_HOLD_AFTER` only make a build wait; `LEAN_USAGE_HEAP_*_TEST` leaves nothing out of a record
(`usageTestEnv`); `LEAN_TEST_FAIL_WRITE` fails a write, as a full disk does; `LEAN_TEST_TEMP_SUFFIX` fixes the first
name that a temporary file tries; and `LEAN_READ_RECORD_FULL` puts more into a read record.
-/

open System

namespace Lake.Usage

/-- A defect planted in the comparison of a decision (`Lake.Usage.DeltaOpts`): `missedDeletion` drops the keys only the
old record holds, `droppedAbsent` the keys only the new one holds, which a reader recorded as absent, `blindConflicts`
takes every `importConflicts` answer as unchanged, `blindInits` every `inits` answer, `blindMoves` a module that moved
as one that stays, `blindRoots` a module with an instance at the root `*` that moved, joined, left or changed as one
that did not (`DeltaPlan.rootMoved`), `missingHolds` an old record that cannot be read as today's, and `blind` every
answer.

The `untold` ones are for the comparison of the self-check (`SelfCheck.compareForms`): a toolchain module that the check
leaves out gets a header, in memory, that has to be told (`ClosureModule.tells`): another module's name, an incomplete
recording, a read past the seal, a view that no digest vouches for, or an extension that the compile searched and the
record does not answer. The `clean` ones take a record of a loaded library for clean (`Memo.cleanNatives`) whose header,
in memory, says an incomplete recording, a read past the seal, or an `import all` of a module with sealed internals. -/
public inductive DeltaPlant where
  | none | missedDeletion | droppedAbsent | blindConflicts | blindInits | blindMoves | blindRoots | missingHolds | blind
  | untoldName | untoldIncomplete | untoldSealed | untoldUnvouched | untoldUnsearched
  | cleanIncomplete | cleanSealed | cleanOpens
  deriving BEq, Repr

def DeltaPlant.ofName? : String → Option DeltaPlant
  | "none" => some .none
  | "missedDeletion" => some .missedDeletion
  | "droppedAbsent" => some .droppedAbsent
  | "blindConflicts" => some .blindConflicts
  | "blindInits" => some .blindInits
  | "blindMoves" => some .blindMoves
  | "blindRoots" => some .blindRoots
  | "missingHolds" => some .missingHolds
  | "blind" => some .blind
  | "untoldName" => some .untoldName
  | "untoldIncomplete" => some .untoldIncomplete
  | "untoldSealed" => some .untoldSealed
  | "untoldUnvouched" => some .untoldUnvouched
  | "untoldUnsearched" => some .untoldUnsearched
  | "cleanIncomplete" => some .cleanIncomplete
  | "cleanSealed" => some .cleanSealed
  | "cleanOpens" => some .cleanOpens
  | _ => Option.none

/-- What the environment asks of a build that only a test may ask (`readPlants`): the faults it plants, and how its
decisions compare and what they write of it (`Lake.Usage.DeltaOpts`). -/
public structure Plants where
  delta : DeltaPlant := .none
  /-- `LAKE_USAGE_DELTA=0`. -/
  deltaOff : Bool := false
  /-- `LAKE_USAGE_DELTA_CHECK=1`. A build makes its table of toolchain modules for its 13th closure (`Memo.ownWalks`):
  one with fewer has no closure from the table to compare. -/
  deltaCheck : Bool := false
  /-- The file `LAKE_USAGE_DELTA_COUNTS`. -/
  deltaCounts? : Option FilePath := Option.none
  /-- The defect of the read record's filter, for Lake's own check of it (`Lake.checkRecordFilter`). A compile reads the
  variable itself. -/
  readRecord : Lean.ReadRecord.Plant := .none

/-- Every variable that only a test may set: the plants, which are faults in the comparison, in the compiler's read
record, in the readers that it seals and in the heartbeats of its recorded reads; and the switches of the comparison. -/
public def plantVars : Array String :=
  #["LAKE_USAGE_DELTA_PLANT", "LEAN_READ_RECORD_PLANT", "LEAN_USAGE_SEALED_DROP_TEST", "LEAN_USAGE_HB_PLANT",
    "LAKE_USAGE_DELTA", "LAKE_USAGE_DELTA_CHECK", "LAKE_USAGE_DELTA_COUNTS"]

/-- The file that makes the usage store at `store` a test's own, where a fault may be planted. Only tests make it
(`allow_plants` in `tests/lake/tests/common.sh`). -/
public def plantMarker (store : FilePath) : FilePath := store / "FOR-TESTS-ONLY.planted-faults-allowed"

/-- The faults that the variables `plantVars`, which `get` reads, plant in a build that uses the usage store at `store`.
It throws if one of them is set, whatever its value, and the store has no `plantMarker`, and if a value names no
fault. -/
public def readPlants (store : FilePath) (get : String → BaseIO (Option String) := (IO.getEnv ·)) : IO Plants := do
  let set ← plantVars.filterMapM fun name => return (← get name).map (name, ·)
  let some (first, _) := set[0]? | return {}
  unless ← (plantMarker store).pathExists do
    throw <| IO.userError s!"{first} is set. It is for the control of a test, and the usage store {store} is not a \
      test's. Unset it."
  let mut plants : Plants := {}
  for (name, value) in set do
    let unknown : IO Plants := throw <| IO.userError s!"{name}={value} names nothing that a test can ask"
    match name with
    | "LAKE_USAGE_DELTA_PLANT" =>
      plants ← match DeltaPlant.ofName? value with
        | some delta => pure {plants with delta}
        | none => unknown
    | "LEAN_READ_RECORD_PLANT" =>
      let readRecord := Lean.ReadRecord.Plant.ofEnv (some value)
      plants ← if readRecord == .none && value != "none" then unknown else pure {plants with readRecord}
    | "LAKE_USAGE_DELTA" =>
      plants ← match value with
        | "0" => pure {plants with deltaOff := true}
        | "1" => pure plants
        | _ => unknown
    | "LAKE_USAGE_DELTA_CHECK" =>
      plants ← match value with
        | "1" => pure {plants with deltaCheck := true}
        | "0" => pure plants
        | _ => unknown
    | "LAKE_USAGE_DELTA_COUNTS" =>
      plants ← if value.isEmpty then unknown else pure {plants with deltaCounts? := some value}
    -- the compiler reads these itself
    | _ => pure ()
  return plants

end Lake.Usage
