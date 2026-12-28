module
public import Lean
public meta import Lean.Language.Lean.PosShift
public meta import Lean.Elab.Tactic.Try

/-!
Error hints made with `MessageData.deferredHint` keep their text and structured suggestions whether
usage recording is on or off. In both modes the producer runs only when the hint's text or
suggestions are read, and again on each read, so that recording does not change what elaboration
allocates. This run has recording off; `deferredHints.lean.init.sh` also compiles this file with
`-o`, `--qtrace` and `--qcontrib`, which switch recording on. In both modes, moving positions (`PosShift`) moves
the editor ranges of the hint's suggestions without running its producer, and keeps the content of
an ordinary lazy message as it is.
-/

open Lean Elab Term Meta Hint Meta.Tactic.TryThis

private partial def widgetProps : MessageData → IO (Array Json)
  | .ofWidget wi alt => return #[(wi.props.run' {}).run] ++ (← widgetProps alt)
  | .ofLazy f _ => do
    let some msg := (← f none).get? MessageData
      | throw <| IO.userError "malformed lazy message"
    widgetProps msg
  | .withContext _ msg | .withNamingContext _ msg | .nest _ msg | .group msg
  | .tagged _ msg | .ofOriginatingSyntax _ msg => widgetProps msg
  | .compose a b => return (← widgetProps a) ++ (← widgetProps b)
  | .trace _ msg children => do
    children.foldlM (init := ← widgetProps msg) fun props child =>
      return props ++ (← widgetProps child)
  | _ => return #[]

private partial def customValues : InfoTree → Array Dynamic → Array Dynamic
  | .context _ tree, values => customValues tree values
  | .node info children, values =>
    let values := match info with
      | .ofCustomInfo { value, .. } => values.push value
      | _ => values
    children.foldl (fun values tree => customValues tree values) values
  | .hole _, values => values

private def getInfos (values : Array Dynamic) : BaseIO (Array TryThisInfo) :=
  values.flatMapM tryThisInfos

private def treeValues (trees : Array InfoTree) : Array Dynamic :=
  trees.foldl (fun values tree => customValues tree values) #[]

/-- Fails unless the hint producer has run `n` times so far. -/
private def expectRuns (runs : IO.Ref Nat) (n : Nat) (after : String) : CoreM Unit := do
  let r ← runs.get
  unless r == n do
    throwError "after {after}, the hint producer ran {r} times instead of {n}"

run_elab do
  let recording ← usageRecordingEnabled
  unless recording == ((← IO.getEnv "DEFERRED_HINTS_RECORDING") == some "1") do
    throwError "usage recording is {recording}, unlike the mode that the test sets"
  let runs ← IO.mkRef 0
  let mkHint : CoreM MessageData := do
    runs.modify (· + 1)
    m!"Use a fully qualified name:".hint #[{
      suggestion := "HintData.first"
      toCodeActionTitle? := some (s!"Change to {·}")
    }, {
      suggestion := "HintData.second"
      toCodeActionTitle? := some (s!"Change to {·}")
    }]
  -- The hint made directly, at the current reference and at a reference without a source range.
  let ctx ← readThe Core.Context
  let (eager, eagerState) ← mkHint.run ctx { env := ← getEnv }
  let eagerInfos ← getInfos (treeValues eagerState.infoState.trees.toArray)
  let (eagerNoRange, eagerNoRangeState) ← mkHint.run { ctx with ref := .missing } { env := ← getEnv }
  unless eagerInfos.size == 2 && eagerNoRangeState.infoState.trees.size == 0 &&
      (← eagerNoRange.toString) != (← eager.toString) do
    throwError "unexpected suggestions of the hint made directly"
  runs.set 0

  let initialSize := (← getInfoState).trees.size
  let hint ← MessageData.deferredHint mkHint
  expectRuns runs 0 "making the hint"
  let trees := (← getInfoState).trees.toArray
  let values := treeValues (trees.extract initialSize trees.size)
  -- The suggestions are deferred: consumers read them with `tryThisInfos`.
  unless (values.filterMap (·.get? TryThisInfo)).isEmpty do
    throwError "the suggestions of the hint were made at once"
  let infos ← getInfos values
  expectRuns runs 1 "reading the suggestions"
  unless infos.map (·.codeActionTitle) == #["Change to HintData.first", "Change to HintData.second"] do
    throwError "suggestion titles or order changed"
  unless infos.map (·.edit.newText) == #["HintData.first", "HintData.second"] do
    throwError "suggestion text changed"
  unless toJson (infos.map (·.edit)) == toJson (eagerInfos.map (·.edit)) do
    throwError "suggestion edits changed"
  unless (← hint.toString) == (← eager.toString) do
    throwError "hint text changed"
  expectRuns runs 2 "rendering the hint"
  discard <| getInfos values
  expectRuns runs 3 "reading the suggestions again"
  -- Logging an error with the hint, as `throwError` callers do, does not read the hint.
  let messages := (← getThe Core.State).messages
  logError (m!"Unknown constant" ++ hint)
  modifyThe Core.State ({ · with messages := messages })
  expectRuns runs 3 "logging the hint"

  let initialSize := (← getInfoState).trees.size
  let runsBefore ← runs.get
  let noRange ← MessageData.deferredHint mkHint (ref? := some .missing)
  unless (← getInfoState).trees.size == initialSize do
    throwError "a hint without a source range added a suggestion leaf"
  expectRuns runs runsBefore "making a hint without a source range"
  unless (← noRange.toString) == (← eagerNoRange.toString) do
    throwError "the text of a hint without a source range changed"
  expectRuns runs (runsBefore + 1) "rendering a hint without a source range"

  -- Moving positions moves the hint's suggestion ranges, but not the widget ranges in the content of
  -- an ordinary lazy message (here, the widgets of the hint made directly).
  let oldMap ← getFileMap
  let shift := Lean.Language.Lean.PosShift.compute oldMap <|
    FileMap.ofString ("\n" ++ oldMap.source)
  let some pos := (← getRef).getPos? | throwError "missing test source position"
  let ordinaryRuns ← IO.mkRef 0
  let ordinary : MessageData := .ofLazy (hasSyntheticSorry := fun _ => true) fun _ => do
    ordinaryRuns.modify (· + 1)
    return Dynamic.mk eager
  let message : Message := {
    fileName := "<test>"
    pos := oldMap.toPosition pos
    data := ordinary ++ hint
  }
  let runsBefore ← runs.get
  let .ok shifted := shift.mapMessage? {
      moves := true, inside := false, touches := false, firstStays := false
    } message | throwError "message could not be shifted"
  expectRuns runs runsBefore "moving the hint"
  unless (← ordinaryRuns.get) == 0 do
    throwError "moving forced an ordinary lazy message"
  unless shifted.data.hasSyntheticSorry do
    throwError "moving lost the synthetic sorry of an ordinary lazy message"
  let originalProps ← widgetProps eager
  let movedProps ← widgetProps (shift.mapMessageData eager)
  unless originalProps.size == 2 && movedProps.size == 2 && movedProps != originalProps do
    throwError "the widget ranges of the hint made directly did not move"
  let shiftedProps ← widgetProps shifted.data
  unless shiftedProps.extract 0 2 == originalProps do
    throwError "moving changed the widget ranges of an ordinary lazy message"
  unless shiftedProps.extract 2 shiftedProps.size == movedProps do
    throwError "the hint's widget ranges did not move like those of the hint made directly"
  expectRuns runs (runsBefore + 1) "reading the moved hint"

public def DeferredHintsData.deferredHintsField (n : Nat) : Nat := n

-- The plain field-notation hint has the same text in both modes.
/--
error: Invalid field notation: Type of
  x
is not known; cannot resolve field `deferredHintsField`

Hint: Consider replacing the field projection `.deferredHintsField` with a call to the function `DeferredHintsData.deferredHintsField`.
-/
#guard_msgs in
example := fun x => x.deferredHintsField

open Lean.Elab.Tactic in
elab "deferredSuggestion" : tactic => do
  discard <| MessageData.deferredHint do
    m!"Close this goal:".hint #[{ suggestion := (← `(tactic| exact True.intro)) }]

@[local try_suggestion]
meta def deferredSolver (_goal : MVarId) (_info : Lean.Meta.Try.Info) :
    MetaM (Array (TSyntax `tactic)) := do
  return #[← `(tactic| deferredSuggestion)]

-- `deferredSuggestion` leaves the goal open, so `try?` can only succeed through its suggestion,
-- which the hint makes when `try?` reads it.
#guard_msgs (drop info) in
set_option debug.tactic.try.onlyUserSuggestions true in
example : True := by try?
