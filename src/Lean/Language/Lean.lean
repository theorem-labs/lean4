/-
Copyright (c) 2023 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Implementation of the Lean language: parsing and processing of header and commands, incremental
recompilation

Authors: Sebastian Ullrich
-/

module

prelude
public import Lean.Language.Util
public import Lean.Language.Lean.Types
public import Lean.Language.Lean.PosShift
public import Lean.Language.Lean.Util
public import Lean.Elab.Import
import Lean.Util.UsedByChecks

public section

/-!
# Note [Incremental Parsing]

In the language server, we want to minimize the work we do after each edit by reusing previous state
where possible. This is true for both parsing, i.e. reusing syntax trees without running the parser,
and elaboration. For both, we currently assume that we have to reprocess at least everything from
the point of change downwards. This note is about how to find the correct starting point for
incremental parsing; for elaboration, we then start with the first changed syntax tree.

One initial thought about incremental parsing could be that it's not necessary as parsing is very
fast compared to elaboration; on mathlib we average 41ms parsing per 1000 LoC. But there are quite a
few files >= 1kloc (up to 4.5kloc) in there, so near the end of such files lag from always reparsing
from the beginning may very well be noticeable.

So if we do want incremental parsing, another thought might be that a user edit can only invalidate
commands at or after the location of the change. Unfortunately, that's not true; take the (partial)
input `def a := b private def c`. If we remove the space after `private`, the two commands
syntactically become one with an application of `privatedef` to `b` even though the edit was
strictly after the end of the first command.

So obviously we must include at least the extent of the token that made the parser stop parsing a
command as well such that invalidating the private token invalidates the preceding command.
Unfortunately this is not sufficient either, given the following input:
```
structure a where /-- b -/ @[c] private axiom d : Nat
```
This is a syntactically valid sequence of a field-less structure and a declaration. If we again
delete the space after private, it becomes a syntactically correct structure with a single field
privateaxiom! So clearly, because of uses of atomic in the grammar, an edit can affect a command
syntax tree even across multiple tokens.

What we did in Lean 3 was to always reparse the last command completely preceding the edit location.
If its syntax tree is unchanged, we preserve its data and reprocess all following commands only,
otherwise we reprocess it fully as well. This worked well but did seem a bit arbitrary given that
even if it works for a grammar at some point, it can certainly be extended in ways that break the
assumption.

With grammar changes in Lean 4, we found that the following example indeed breaks this assumption:
```
structure Signature where
  /-- a docstring -/
  Sort : Type
    --^ insert: "s"
```
As the keyword `Sort` is not a valid start of a structure field and the parser backtracks across the
docstring in that case, this is parsed as the complete command `structure Signature where` followed
by the partial command `/-- a docstring -/ <missing>`. If we insert an `s` after the `t`, the last
command completely preceding the edit location is the partial command containing the docstring. Thus
we need to go up two commands to ensure we reparse the `structure` command as well. This kind of
nested docstring is the only part of the grammar to our knowledge that requires going up at least
two commands; as we never backtrack across more than one docstring, going up two commands should
also be sufficient.

Finally, a more actually principled and generic solution would be to invalidate a syntax tree when
the parser has reached the edit location during parsing. If it did not, surely the edit cannot have
an effect on the syntax tree in question. Sadly such a "high-water mark" parser position does not
exist currently and likely it could at best be approximated by e.g. "furthest `tokenFn` parse". Thus
we remain at "go up two commands" at this point.
-/

/-!
# Note [Incremental Command Elaboration]

Because of Lean's use of persistent data structures, incremental reuse of fully elaborated commands
is easy because we can simply snapshot the entire state after each command and then restart
elaboration using the stored state at the next command above the point of change. However,
incrementality *within* elaboration of a single command such as between tactic steps is much harder
because the existing control flow does not allow us to simply return from those points to the
language processor in a way that we can later resume from there. Instead, we exchange the need for
continuations with some limited mutability: by allocating an `IO.Promise` "cell" in the language
processor, we can both pass it to the elaborator to eventually fill it using `Promise.resolve` as
well as convert it to a `Task` that will wait on that resolution using `Promise.result` and return
it as part of the command snapshot created by the language processor. The elaborator can then in
turn create new promises itself and store their `result` when resolving an outer promise to create
an arbitrary tree of promise-backed snapshot tasks. Thus, we can enable incremental reporting and
reuse inside the elaborator using the same snapshot tree data structures as outside without having
to change the elaborator's control flow.

While ideally we would decide what can be reused during command elaboration using strong hashes over
the full state and inputs, currently we rely on simpler syntactic checks: if all the syntax
inspected up to a certain point is unchanged, we can assume that the old state can be reused. The
central `SnapshotBundle` type passed inwards through the elaborator for this purpose combines the
following data:
* the `IO.Promise` to be resolved to an elaborator snapshot (whose type depends on the specific
  elaborator part we're in, e.g. `TacticParsedSnapshot`, `BodyProcessedSnapshot`)
* if there was a previous run:
  * a `SnapshotTask` holding the corresponding snapshot of the run
  * the relevant `Syntax` of the previous run to be compared before any reuse

Note that as we do not wait for the previous run to finish before starting to elaborate the next
one, the old `SnapshotTask` task may not be finished yet. Indeed, if we do find that we can reuse
the contained state because of a successful syntax comparison, we always want to explicitly wait for
the task instead of redoing the work. On the other hand, the `Syntax` is not surrounded by a task so
that we can immediately access it for comparisons, even if the snapshot task may, eventually, give
access to the same syntax tree.

For the most part, inside an elaborator participating in incrementality, we just have to ensure that
we stop forwarding the old run's data as soon as we notice a relevant difference between old and new
syntax tree. For example, allowing incrementality inside the cdot tactic combinator is as simple as
```
builtin_initialize registerBuiltinIncrementalTactic ``cdot
@[builtin_tactic cdot] def evalTacticCDot : Tactic := fun stx => do
  ...
  closeUsingOrAdmit do
    -- save state before/after entering focus on `·`
    ...
    Term.withNarrowedArgTacticReuse (argIdx := 1) evalTactic stx
```
The `Term.withNarrowedArgTacticReuse` combinator will focus on the given argument of `stx`, which in
this case is the nested tactic sequence, and run `evalTactic` on it. But crucially, it will first
compare all preceding arguments, in this case the cdot token itself, with the old syntax in the
current snapshot bundle, which in the case of tactics is stored in `Term.Context.tacSnap?`. Indeed
it is important here to check if the cdot token is identical because its position has been saved in
the info tree, so it would be bad if we later restored some old state that uses a different position
for it even if everything else is unchanged.  If there is any mismatch, the bundle's old value is
set to `none` in order to prevent reuse from this point on. Note that in any case we still want to
forward the "new" promise in order to provide incremental reporting as well as to construct a
snapshot tree for reuse in future document versions! Note also that we explicitly opted into
incrementality using `registerBuiltinIncrementalTactic` as any tactic combinator not written with
these concerns in mind would likely misbehave under incremental reuse.

While it is generally true that we can provide incremental reporting even without reuse, we
generally want to avoid that when it would be confusing/annoying, e.g. when a tactic block is run
multiple times because otherwise the progress bar would snap back and forth multiple times. For this
purpose, we can disable both incremental modes using `Term.withoutTacticIncrementality`, assuming we
opted into incrementality because of other parts of the combinator. `induction` is an example of
this because there are some induction alternatives that are run multiple times, so we disable all of
incrementality for them.

Using `induction` as a more complex example than `cdot` as it calls into `evalTactic` multiple
times, here is a summary of what it has to do to implement incrementality:
* `Narrow` down to the syntax of alternatives, disabling reuse if anything before them changed
* allocate one new promise for each given alternative, immediately resolve passed promise to a new
  snapshot tree node holding them so that the language server can wait on them
* when executing an alternative,
  * we put the corresponding promise into the context
  * we disable reuse if anything in front of the contained tactic block has changed, including
    previous alternatives
  * we disable reuse *and reporting* if the tactic block is run multiple times, e.g. in the case of
    a wildcard pattern
-/

/-
# Note [Incremental Macros]

If we have a macro, we can cheaply support incrementality: as a macro is a pure function, if all
outputs apart from the expanded syntax tree itself are identical in two document versions, we can
simply delegate reuse detection to the subsequently called elaborator. All we have to do is to
forward the old unfolding, if any, to it in the appropriate context field and store the new
unfolding for that purpose in a new snapshot node whose child will be filled by the called
elaborator. This is currently implemented for command and tactic macros.

Caveat 1: Traces are an additional output of macro expansion but because they are hard to compare
and should not be active in standard use cases, we disable incrementality if either version produced
traces.

Caveat 2: As the default `ref` of a macro spans its entire syntax tree and is applied to any token
created from a quotation, the ref usually has to be changed to a less variable source using
`withRef` to achieve effective incrementality. See `Elab.Command.expandNamespacedDeclaration` for a
simple example and the implementation of tactic `have` for a complex example.
-/

/-
# Note [Incremental Cancellation]

With incrementality, there is a tension between telling the elaboration of the previous document
version(s) to stop processing as soon as possible in order to free resources for use in the current
elaboration run and having the old version continue in case its results can be used as is so as not
to duplicate effort.

Before parallelism, we were able to use a single cancellation token for the entire elaboration of a
specific document version. We could trigger the cancellation token as soon as we started elaborating
a new version because the generated exceptions would prevent the elaborator from storing any
half-elaborated state in snapshots that might then be picked up for reuse. This was a simple and
sound solution, though it did mean we may have cancelled some work eagerly that could have been
reused.

This approach is no longer sound with parallelism: a tactic may have spawned async tasks (e.g.
kernel checking of a helper definition) and then completed, creating a snapshot that references the
result of the task e.g. via an asynchronous constant in the environment. If we then interrupted
elaboration of that document version throughout all its tasks, we might end up with a snapshot that
looks eligible for reuse but references data (eventually) resulting from cancellation. We could
(asynchronously) wait for it to complete and then check whether it completed because of cancellation
and redo its work in that case but that would be as wasteful as mentioned above and add new latency
on top.

Instead, we now make sure we cancel only the parts of elaboration we have ruled out for reuse, at
the earliest point where we can decide that. We do this by storing cancellation tokens in the
snapshot tree such that we can trigger all tokens of tasks belonging to a specific subtree
(`SnapshotTask.cancelRec`; async tasks belonging to the subtree are usually collected via
`Core.getAndEmptySnapshotTasks`). Thus when traversing the old snapshot tree, we need to be careful
about cancelling any children we decide not to descend into. This is automated in e.g.
`withNarrowedTacticReuse` but not in other places that do not lend themselves to abstraction into
combinators. Note that we can still cancel parsing and elaboration below the changed command eagerly
as we never consider them for reuse.

This approach is still not optimal in the sense that async tasks in later snapshots not part of the
current subtree are considered for cancellation only when elaboration reaches that point. Thus if
inside a single proof we have some significant work done synchronously by one tactic and then
significant work done asynchronously by a later tactic and neither tactic is eligible for reuse, the
second task will only be cancelled after redoing the synchronous work up to the point of the second
tactic. However, as tactics such as `bv_decide` that do significant kernel work do so synchronously
at the moment in order to post-process any failures and as the most significant async work, that of
checking/compiling/linting/... the top-level definition, is interrupted immediately when the mutual
def elaborator notices that the body syntax has changed, this should not be a significant issue in
practice. If we do want to optimize this, instead of cancelling subtrees of the snapshot tree, we
would likely have to store an asynchronously resolved list of cancellation tokens associated with
the tactic snapshot at hand *and all further snapshots* so that we can cancel them eagerly instead
of waiting for elaboration to visit those later snapshots.
-/

open Lean

set_option linter.missingDocs true

namespace Lean.Language.Lean
open Lean.Elab Command
open Lean.Parser

/-- What the usage writer (`Lean.Elab.runFrontend`) reads of one command of a compile: its index among the module's
commands, its syntax and position, and the command state it started from and ended with, without the logs of the
command (`process.doElab`). -/
structure UsageCommandRecord where
  /-- The command's position among the module's commands, from 0. -/
  idx : Nat
  /-- The command's syntax. -/
  stx : Syntax
  /-- Where the parser started the command. -/
  pos : String.Pos.Raw
  /-- The command state the command started from. -/
  startState : Command.State
  /-- The command state the command ended with. -/
  endState : Command.State

/-- The `UsageCommandRecord` of each command elaborated in this process while usage recording is on. -/
builtin_initialize usageCommandRecords : IO.Ref (Array UsageCommandRecord) ← IO.mkRef #[]

/-- `s` without what one command logs (`process.doElab` resets it per command). -/
private def stripLogs (s : Command.State) : Command.State :=
  { s with messages := .empty, traceState := {}, infoState := {}, snapshotTasks := #[], codeQualityEntryTasks := #[] }

/-- Lean-specific processing context. -/
structure LeanProcessingContext extends ProcessingContext where
  /-- Position of the first file difference if there was a previous invocation. -/
  firstDiffPos? : Option String.Pos.Raw
  /--
  The first file difference, if the change against the previous invocation keeps the byte length
  but moves text after it that keeps its bytes to another line or column (see
  `sameLengthLineShift?`).
  -/
  lineShiftPos? : Thunk (Option String.Pos.Raw) := .pure none
  /--
  The changed region against the input of the previous invocation, if any; computed only when
  `server.reuseMovedPositions` asks for it.
  -/
  shift? : Option (Thunk PosShift)

/-- Monad transformer holding all relevant data for Lean processing. -/
abbrev LeanProcessingT m := ReaderT LeanProcessingContext m
/-- Monad holding all relevant data for Lean processing. -/
abbrev LeanProcessingM := LeanProcessingT BaseIO

instance : MonadLift LeanProcessingM (LeanProcessingT IO) where
  monadLift := fun act ctx => act ctx

instance : MonadLift (ProcessingT m) (LeanProcessingT m) where
  monadLift := fun act ctx => act ctx.toProcessingContext

/--
Returns `start`, the first difference of the inputs `old` and `new`, if the change keeps the byte
length but moves text after `start` that has the same bytes at the same byte offset in both inputs
to another line or column, as when a comment `-- a\n-- b` becomes `-- a -- b`. Syntax comparisons
(`Syntax.eqWithInfo`) accept old elaboration results for such text, but the lines and columns of
their messages are those of the old input, and so are the editor ranges that the language server
keeps for their message logs.

The text from the end of the change on, and each byte inside the change that is equal in both
inputs and starts a character, is checked. Columns count code points (`Position`) and UTF-16 units
(editor positions).
-/
def sameLengthLineShift? (old new : String) (start : String.Pos.Raw) :
    Option String.Pos.Raw := Id.run do
  if old.utf8ByteSize != new.utf8ByteSize then
    return none
  let byte (s : String) (i : Nat) : UInt8 :=
    if h : (⟨i⟩ : String.Pos.Raw) < s.rawEndPos then s.getUTF8Byte ⟨i⟩ h else 0
  -- the end of the change, the same byte position in both inputs
  let mut stop := old.utf8ByteSize
  while stop > start.byteIdx && byte old (stop - 1) == byte new (stop - 1) do
    stop := stop - 1
  -- move to a character boundary inside the common suffix
  while stop < old.utf8ByteSize && byte old stop &&& 0xC0 == 0x80 do
    stop := stop + 1
  -- lines, code-point columns and UTF-16 columns since `start`, where both inputs agree
  let step (pos : Nat × Nat × Nat) (b : UInt8) : Nat × Nat × Nat :=
    let (line, col, col16) := pos
    if b == 10 then (line + 1, 0, 0)
    else if b &&& 0xC0 == 0x80 then pos
    else (line, col + 1, col16 + if b ≥ 0xF0 then 2 else 1)
  let mut posOld := (0, 0, 0)
  let mut posNew := (0, 0, 0)
  for i in [start.byteIdx:stop + 1] do
    let b := byte old i
    if (i == stop || (b == byte new i && b &&& 0xC0 != 0x80)) && posOld != posNew then
      return some start
    posOld := step posOld b
    posNew := step posNew (byte new i)
  return none

/--
Embeds a `LeanProcessingM` action into `ProcessingM`, optionally using the old input string to speed
up reuse analysis and supplying a cancellation token that should be triggered as soon as reuse is
ruled out.
-/
def LeanProcessingM.run (act : LeanProcessingM α) (oldInputCtx? : Option InputContext) :
    ProcessingM α := do
  -- compute position of syntactic change once
  let ctx ← read
  let firstDiffPos? := oldInputCtx?.map (·.inputString.firstDiffPos ctx.inputString)
  let lineShiftPos? := Thunk.mk fun _ => do
    sameLengthLineShift? (← oldInputCtx?).inputString ctx.inputString (← firstDiffPos?)
  let shift? := oldInputCtx?.map fun old => Thunk.mk fun _ => PosShift.compute old.fileMap ctx.fileMap
  ReaderT.adapt ({ · with firstDiffPos?, lineShiftPos?, shift? }) act

/--
Returns true if there was a previous run and the given position is before any textual change
compared to it.
-/
def isBeforeEditPos (pos : String.Pos.Raw) : LeanProcessingM Bool := do
  return (← read).firstDiffPos?.any (pos < ·)

/--
  Adds unexpected exceptions from header processing to the message log as a last resort; standard
  errors should already have been caught earlier. -/
private def withHeaderExceptions (ex : Snapshot → α) (act : LeanProcessingT IO α) :
    LeanProcessingM α := do
  match (← (act (← read)).toBaseIO) with
  | .error e => return ex { diagnostics := (← diagnosticsOfHeaderError e.toString) }
  | .ok a => return a

/--
Result of retrieving additional metadata about the current file after parsing imports. In the
language server, these are derived from the `lake setup-file` result. On the cmdline and for similar
simple uses, these can be computed eagerly without looking at the imports.
-/
structure SetupImportsResult where
  /-- Module name of the file being processed. -/
  mainModuleName : Name
  /-- Package name of the file being processed (if any). -/
  package? : Option PkgId := none
  /-- Whether the file is participating in the module system. -/
  isModule : Bool
  /-- Direct imports of the file being processed. -/
  imports : Array Import
  /-- Options provided outside of the file content, e.g. on the cmdline or in the lakefile. -/
  opts : Options
  /-- Kernel trust level. -/
  trustLevel : UInt32 := 0
  /-- Pre-resolved artifacts of transitively imported modules. -/
  importArts : NameMap ImportArtifacts := {}
  /-- Whether `importArts` names every module the import loads (`ModuleSetup.importArtsComplete`). -/
  importArtsComplete : Bool := false
  /-- With `importArtsComplete`, the `lib/lean` from which the loader takes, by name, each module that `importArts`
  does not name (`ModuleSetup.toolchainByName?`). -/
  toolchainLibDir? : Option System.FilePath := none
  /-- Lean plugins to load as part of the environment setup. -/
  plugins : Array Plugin := #[]

/--
Parses an option value from a string and inserts it into `opts`.
The type of the option is determined from `decl`.
-/
def setOption (opts : Options) (decl : OptionDecl) (name : Name) (val : String)  : IO Options := do
  match decl.defValue with
  | .ofBool _ =>
    match val with
    | "true"  => return opts.set name true
    | "false" => return opts.set name false
    | _ =>
      throw <| .userError s!"invalid -D parameter, invalid configuration option '{val}' value, \
        it must be true/false"
  | .ofNat _ =>
    let some val := val.toNat?
      | throw <| .userError s!"invalid -D parameter, invalid configuration option '{val}' value, \
          it must be a natural number"
    return opts.set name val
  | .ofString _ => return opts.set name val
  | _ => throw <| .userError s!"invalid -D parameter, configuration option '{name}' \
            cannot be set in the command line, use set_option command"

/--
Parses values of options registered during import and left by the C++ frontend as strings.
Removes `weak` prefixes from both parsed and unparsed options and fails if any option names remain
unknown.
-/
def reparseOptions (opts : Options) : IO Options := do
  let mut opts' := {}
  let decls ← getOptionDecls
  for (name, val) in opts do
    -- Options can be prefixed with `weak` in order to turn off the error when the option is not
    -- defined
    let weak := name.getRoot == `weak
    let name := name.replacePrefix `weak Name.anonymous
    let some decl := decls.find? name
      | unless weak do
          throw <| .userError s!"invalid -D parameter, unknown configuration option '{name}'

If the option is defined in a library, use '-D{`weak ++ name}' to set it conditionally"

    let .ofString val := val
      | opts' := opts'.set name val  -- Already parsed

    opts' ← setOption opts' decl name val

  return opts'

private def getNiceCommandStartPos? (stx : Syntax) : Option String.Pos.Raw := do
  let mut stx := stx
  if stx[0].isOfKind ``Command.declModifiers then
    -- modifiers are morally before the actual declaration
    stx := stx[1]
  stx.getPos?

/-- No-op, deprecated -/
register_builtin_option experimental.module : Bool := {
  defValue := false
  descr := "no-op, deprecated"
}

/--
Whether the whitespace of a header token holds a `deprecated_module` directive, which
`Elab.checkDeprecatedImports` reads.
-/
private partial def mentionsHeaderDirective : Syntax → Bool
  | .node _ _ args => args.any mentionsHeaderDirective
  | .atom (.original leading _ trailing _) _ | .ident (.original leading _ trailing _) .. =>
    leading.toString.contains "deprecated_module" || trailing.toString.contains "deprecated_module"
  | _ => false

/-- A command whose old elaboration is reused with moved positions. -/
structure MovedCmd where
  /-- The old command snapshot. -/
  old         : CommandParsedSnapshot
  /-- The new command syntax. -/
  stx         : Syntax
  /-- The parser state after the new command. -/
  parserState : Parser.ModuleParserState
  /-- The parse messages of the new command. -/
  msgLog      : MessageLog
  /-- The old elaboration snapshots with moved positions. -/
  elabSnap    : CommandElaboratingSnapshot
  /-- Whether the moved state holds positions that moving does not update (`holdsUnmovedPositions`). -/
  holdsUnmovedPositions : Bool

/--
Entry point of the Lean language processor.

The `setupImports` function is called after the header has been parsed and before the first command
is parsed in order to supply additional file metadata (or abort with a given terminal snapshot); see
`SetupImportsResult`.

`old?` is a previous resulting snapshot, if any, to be reused for incremental processing.
-/
/-
General notes:
* For each processing function we pass in the previous state, if any, in order to reuse still-valid
  state. As there is no cheap way to check whether the `Environment` is unchanged, i.e. *semantic*
  change detection is currently not possible, we must make sure to pass `none` as all follow-up
  "previous states" from the first *syntactic* change onwards.
* We must make sure to trigger `oldCancelTk?` as soon as discarding `old?`.
* Control flow up to finding the last still-valid snapshot (which should be quick) is synchronous so
  as not to report this "fast forwarding" to the user as well as to make sure the next run sees all
  fast-forwarded snapshots without having to wait on tasks. It also ensures this part cannot be
  delayed by threadpool starvation. We track whether we are still on the fast-forwarding path using
  the `sync` parameter on `parseCmd` and spawn an elaboration task when we leave it.
-/
partial def process
    (setupImports : HeaderSyntax → ProcessingT IO (Except HeaderProcessedSnapshot SetupImportsResult))
    (old? : Option InitialSnapshot) : ProcessingM InitialSnapshot := do
  parseHeader old? |>.run (old?.map (·.ictx))
where
  parseHeader (old? : Option HeaderParsedSnapshot) : LeanProcessingM HeaderParsedSnapshot := do
    let ctx ← read
    let ictx := ctx.toInputContext
    let unchanged old newStx newParserState :=
      -- when header syntax is unchanged, reuse import processing task as is and continue with
      -- parsing the first command, synchronously if possible
      -- NOTE: even if the syntax tree is functionally unchanged, its concrete structure and the new
      -- parser state may still have changed because of trailing whitespace and comments etc., so
      -- they are passed separately from `old`
      if let some oldSuccess := old.result? then
        -- make sure to update ranges of all reused tasks
        let progressRange? := .some ⟨newParserState.pos, ctx.endPos⟩
        return {
          ictx
          stx := newStx
          diagnostics := .empty
          -- the header's parse messages are in the old `metaSnap`, which is always finished
          metaSnap := .finished newStx old.metaSnap.get
          result? := some {
            parserState := newParserState
            processedSnap := (← oldSuccess.processedSnap.bindIO
                (cancelTk? := none) (reportingRange := progressRange?) (sync := true) fun oldProcessed => do
              if let some oldProcSuccess := oldProcessed.result? then
                -- also wait on old command parse snapshot as parsing is cheap and may allow for
                -- elaboration reuse
                oldProcSuccess.firstCmdSnap.bindIO (sync := true)
                    (cancelTk? := none) (reportingRange := progressRange?) fun oldCmd => do
                  let prom ← IO.Promise.new
                  let cancelTk ← IO.CancelToken.new
                  parseCmd oldCmd newParserState oldProcSuccess.cmdState prom (sync := true)
                    cancelTk [] ctx
                  return .finished none {
                    diagnostics := .empty
                    -- the import messages and the header info tree are in the old `metaSnap`
                    metaSnap := .finished newStx oldProcessed.metaSnap.get
                    result? := some {
                      cmdState := oldProcSuccess.cmdState
                      firstCmdSnap := { stx? := none, task := prom.result!, cancelTk? := cancelTk } } }
              else
                return .finished newStx oldProcessed) } }
      else return old

    -- fast path: if we have parsed the header successfully...
    if let some old := old? then
      if let some oldSuccess := old.result? then
        if let some (some processed) ← old.processedResult.get? then
          -- ...and the edit is after the second-next command (see note [Incremental Parsing])...
          if let some nextCom ← processed.firstCmdSnap.get? then
            if let some nextNextCom ← nextCom.nextCmdSnap?.bindM (·.get?) then
              if (← isBeforeEditPos nextNextCom.parserState.pos) then
                -- ...go immediately to next snapshot
                return (← unchanged old old.stx oldSuccess.parserState)

    withHeaderExceptions ({ · with ictx, stx := .missing, result? := none, metaSnap := default }) do
      -- parsing the header should be cheap enough to do synchronously
      let (stx, parserState, msgLog) ← Parser.parseHeader ictx
      if msgLog.hasErrors then
        return {
          ictx, stx
          diagnostics := .empty
          metaSnap := .finished stx {
            diagnostics := (← Snapshot.Diagnostics.ofMessageLog msgLog)
          }
          result? := none
        }

      let trimmedStx := stx.raw.unsetTrailing
      -- semi-fast path: go to next snapshot if syntax tree is unchanged
      -- NOTE: We compare modulo `unsetTrailing` in order to ensure that changes in trailing
      -- whitespace do not invalidate the header. This is safe because we only pass the trimmed
      -- syntax tree to `processHeader` below, so there cannot be any references to the trailing
      -- whitespace in its result. We still store the untrimmed syntax tree in the snapshot in order
      -- to uphold the invariant that concatenating all top-level snapshots' syntax trees results in
      -- the original file.
      if let some old := old? then
        if trimmedStx.eqWithInfo old.stx.unsetTrailing &&
            -- `Elab.checkDeprecatedImports` reads a directive in the comment after the last import
            stx.raw.getTrailing?.map (·.toString.contains "deprecated_module: ignore") ==
              old.stx.getTrailing?.map (·.toString.contains "deprecated_module: ignore") then
          -- Here we must make sure to pass the *new* syntax and parser state; see NOTE in
          -- `unchanged`
          return (← unchanged old stx parserState)
        -- After an edit of whitespace and comments above the imports, keep the imports if their
        -- processing has finished (see `unchangedMoved`).
        if let some shift := ctx.shift? then
          if let some oldSuccess := old.result? then
            if let some oldProcessed ← oldSuccess.processedSnap.get? then
              if let some oldProcSuccess := oldProcessed.result? then
                if server.reuseMovedPositions.get oldProcSuccess.cmdState.scopes.head!.opts &&
                    !mentionsHeaderDirective old.stx && !mentionsHeaderDirective stx.raw &&
                    shift.get.syntaxMoved old.stx stx.raw then
                  if let .ok metaSnap ← ((shift.get.mapSnapshot? (shift.get.moveScope old.stx)
                      oldProcessed.metaSnap.get.toSnapshot).run' {}).run then
                    return (← unchangedMoved oldProcSuccess metaSnap stx parserState msgLog)
        -- on first change, make sure to cancel old invocation
        old.result?.forM (·.processedSnap.cancelRec)
      return {
        ictx, stx
        diagnostics := .empty
        metaSnap := .finished stx {
          diagnostics := (← Snapshot.Diagnostics.ofMessageLog msgLog)
        }
        result? := some {
          parserState
          processedSnap := (← processHeader ⟨trimmedStx⟩ stx parserState)
        }
      }

  /-
  Reuses the finished old import processing when the header has the same tokens at moved positions,
  as after an edit of a comment above the imports, with `metaSnap` holding the header's moved
  messages and info tree. The commands then take the same path as after any other edit that moves
  their positions. The header state passed on holds no positions that a later command reads: each
  command starts with an empty message log and info tree.
  -/
  unchangedMoved (oldProcSuccess : HeaderProcessedState) (metaSnap : Snapshot) (stx : HeaderSyntax)
      (parserState : Parser.ModuleParserState) (msgLog : MessageLog) :
      LeanProcessingM HeaderParsedSnapshot := do
    let ctx ← read
    let progressRange? := .some ⟨parserState.pos, ctx.endPos⟩
    return {
      ictx := ctx.toInputContext
      stx
      diagnostics := .empty
      metaSnap := .finished stx { diagnostics := (← Snapshot.Diagnostics.ofMessageLog msgLog) }
      result? := some {
        parserState
        processedSnap := (← oldProcSuccess.firstCmdSnap.bindIO (sync := true) (cancelTk? := none)
            (reportingRange := progressRange?) fun oldCmd => do
          let prom ← IO.Promise.new
          let cancelTk ← IO.CancelToken.new
          parseCmd oldCmd parserState oldProcSuccess.cmdState prom (sync := true) cancelTk [] ctx
          return .finished none {
            diagnostics := .empty
            metaSnap := .finished stx { toSnapshot := metaSnap }
            result? := some {
              cmdState := oldProcSuccess.cmdState
              firstCmdSnap := { stx? := none, task := prom.result!, cancelTk? := cancelTk } } })
      }
    }

  processHeader (stx : HeaderSyntax) (origStx : HeaderSyntax) (parserState : Parser.ModuleParserState) :
      LeanProcessingM (SnapshotTask HeaderProcessedSnapshot) := do
    let ctx ← read
    SnapshotTask.ofIO none none (.some ⟨0, ctx.endPos⟩) <|
    ReaderT.run (r := ctx) <|  -- re-enter reader in new task
    withHeaderExceptions (α := HeaderProcessedSnapshot) ({ · with result? := none, metaSnap := default }) do
      let setup ← match (← setupImports stx) with
        | .ok setup => pure setup
        | .error snap => return snap

      let startTime := (← IO.monoNanosNowUnobserved).toFloat / 1000000000
      let mut opts := setup.opts
      -- allows `headerEnv` to be leaked, which would live until the end of the process anyway
      let (headerEnv, msgLog) ← withUsageCommand 1 <| Elab.processHeaderCore (leakEnv := true)
        stx.startPos setup.imports setup.isModule setup.opts .empty ctx.toInputContext
        setup.trustLevel setup.plugins setup.mainModuleName setup.package? setup.importArts
        (artsComplete := setup.importArtsComplete) (toolchainLibDir? := setup.toolchainLibDir?)
        (headerStx? := stx) (origHeaderStx? := origStx)
      let stopTime := (← IO.monoNanosNowUnobserved).toFloat / 1000000000
      let diagnostics := (← Snapshot.Diagnostics.ofMessageLog msgLog)
      if msgLog.hasErrors then
        return { diagnostics, result? := none, metaSnap := default }

      let mut traceState := default
      if trace.profiler.isExporting setup.opts then
        traceState := {
          traces := #[{
            ref := .missing,
            msg := .trace { cls := `Import, startTime, stopTime }
              (.ofFormat "importing") #[]
            : TraceElem
          }].toPArray'
        }
      -- now that imports have been loaded, check options again
      opts ← reparseOptions opts
      let cmdState := Elab.Command.mkState headerEnv msgLog opts
      let cmdState := { cmdState with
        infoState := {
          enabled := true
          trees := #[Elab.InfoTree.context (.commandCtx {
            env     := headerEnv
            fileMap := ctx.fileMap
            ngen    := { namePrefix := `_import }
          }) (Elab.InfoTree.node
              (Elab.Info.ofCommandInfo { elaborator := `header, stx })
              (stx.raw[2].getArgs.toList.map (fun importStx =>
                Elab.InfoTree.node (Elab.Info.ofCommandInfo {
                  elaborator := `import
                  stx := importStx
                }) #[].toPArray'
              )).toPArray'
          )].toPArray'
        }
        traceState
      }
      let prom ← IO.Promise.new
      let cancelTk ← IO.CancelToken.new
      parseCmd none parserState cmdState prom (sync := true) cancelTk [] ctx
      return {
        diagnostics := .empty
        metaSnap := .finished stx {
          diagnostics
          infoTree? := cmdState.infoState.trees[0]!
        }
        result? := some {
          cmdState
          firstCmdSnap := { stx? := none, task := prom.result!, cancelTk? := cancelTk }
        }
      }

  parseCmd (old? : Option CommandParsedSnapshot) (parserState : Parser.ModuleParserState)
      (cmdState : Command.State) (prom : IO.Promise CommandParsedSnapshot) (sync : Bool)
      (parseCancelTk : IO.CancelToken) (revCmds : List Syntax) : LeanProcessingM Unit := do
    let ctx ← read

    let unchanged old newParserState : BaseIO Unit :=
      -- when syntax is unchanged, reuse command processing task as is
      -- NOTE: even if the syntax tree is functionally unchanged, the new parser state may still
      -- have changed because of trailing whitespace and comments etc., so it is passed separately
      -- from `old`
      if let some oldNext := old.nextCmdSnap? then do
        let newProm ← IO.Promise.new
        let cancelTk ← IO.CancelToken.new
        -- can reuse range, syntax unchanged
        BaseIO.chainTask (sync := true) old.elabSnap.resultSnap.task fun oldResult =>
          -- also wait on old command parse snapshot as parsing is cheap and may allow for
          -- elaboration reuse
          BaseIO.chainTask (sync := true) oldNext.task fun oldNext => do
            parseCmd oldNext newParserState oldResult.cmdState newProm sync cancelTk
              (old.stx :: revCmds) ctx
        prom.resolve <| { old with nextCmdSnap? := some {
          stx? := none
          reportingRange := .some ⟨newParserState.pos, ctx.endPos⟩
          task := newProm.result!
          cancelTk? := cancelTk
        } }
      else prom.resolve old  -- terminal command, we're done!

    -- The state of a command reused with moved positions can hold positions of an earlier input that
    -- moving does not update (`holdsUnmovedPositions`). Such a command is reused again only together
    -- with all later commands, see `collectMoved`, so that no command is elaborated from such a state.
    let stateValid (old : CommandParsedSnapshot) : Bool :=
      elabSourceMatches old.elabSource? ctx.inputString old.parserState.pos

    -- fast path, do not even start new task for this snapshot (see [Incremental Parsing])
    if let some old := old? then
      if stateValid old then
        if let some nextCom ← old.nextCmdSnap?.bindM (·.get?) then
          if let some nextNextCom ← nextCom.nextCmdSnap?.bindM (·.get?) then
            if (← isBeforeEditPos nextNextCom.parserState.pos) then
              return (← unchanged old old.parserState)

    let beginPos := parserState.pos
    let scope := cmdState.scopes.head!
    let pmctx := {
      env := cmdState.env, options := scope.opts, currNamespace := scope.currNamespace
      openDecls := scope.openDecls
    }
    -- the parser's reads of the environment (its extensions' tables) are the command's it parses (`usageCommand`)
    let prevCmd ← usageCommand
    usageSetCommand (revCmds.length.toUInt64 + 2)
    let (stx, parserState, msgLog) :=
      profileit "parsing" scope.opts fun _ =>
        Parser.parseCommand ctx.toInputContext pmctx parserState .empty
    usageSetCommand prevCmd

    -- After a change that keeps the byte length but moves the text after it to another line or
    -- column, the old results of a command that ends after the first changed byte can have the
    -- same bytes and positions as the new ones and still hold the old lines and columns in their
    -- messages. (The fast path above reuses only commands that end before the change.)
    let resultsValid (old : CommandParsedSnapshot) : Bool :=
      ctx.lineShiftPos?.get.all (old.parserState.pos ≤ ·)

    -- semi-fast path
    if let some old := old? then
      -- NOTE: as `parserState.pos` includes trailing whitespace, this forces reprocessing even if
      -- only that whitespace changes, which is wasteful but still necessary because it may
      -- influence the range of error messages such as from a trailing `exact`
      if stx.eqWithInfo old.stx && stateValid old && resultsValid old then
        -- Here we must make sure to pass the *new* parser state; see NOTE in `unchanged`
        return (← unchanged old parserState)
      -- After an edit of whitespace and comments only, this and all later commands have the same
      -- tokens at moved positions, and their old elaboration can be reused.
      if let some shift := ctx.shift? then
        if server.reuseMovedPositions.get scope.opts && shift.get.syntaxMoved old.stx stx then
          match (← collectMoved shift.get cmdState cmdState old stx parserState msgLog {} #[]) with
          | .ok cmds =>
            resolveMoved shift.get cmds prom
            return
          | .error (reason, pos) =>
            if scope.opts.getBool `trace.Elab.reuse then
              let p := ctx.fileMap.toPosition pos
              let _ ← IO.eprintln s!"{ctx.fileName}:{p.line}:{p.column}: no reuse with moved \
                positions: {reason}" |>.toBaseIO
      -- On first change, immediately cancel old invocation for all subsequent commands. This
      -- includes setting the global parse cancellation token, which is stored in
      -- `next?` below. Thus we can be sure that no further commands will start to elaborate in the
      -- old invocation from this point on.
      old.nextCmdSnap?.forM (·.cancelRec)
      -- For the current command, we depend on the elaborator to either reuse parts of `old` or
      -- cancel them as soon as reuse can be ruled out, unless no part of it may be reused.
      unless resultsValid old do
        old.elabSnap.elabSnap.cancelRec

    -- check for cancellation, most likely during elaboration of previous command, before starting
    -- processing of next command
    if (← parseCancelTk.isSet) then
      if let some old := old? then
        -- all of `old` is discarded, so cancel all of it
        toSnapshotTree old |>.children.forM (·.cancelRec)

      -- this is a bit ugly as we don't want to adjust our API with `Option`s just for cancellation
      -- (as no-one should look at this result in that case) but anything containing `Environment`
      -- is not `Inhabited`
      prom.resolve <| {
        diagnostics := .empty, stx := .missing, parserState
        elabSnap := {
          diagnostics := .empty
          elabSnap := default
          resultSnap := .finished none { diagnostics := .empty, cmdState }
          infoTreeSnap := .finished none { diagnostics := .empty }
          reportSnap := default
        }
        nextCmdSnap? := none
      }
      return

    -- Start new task when leaving fast-forwarding path; see "General notes" above
    let _ ← (if sync then BaseIO.asTask else (.pure <$> ·)) do
      -- definitely resolved in `doElab` task
      let elabPromise ← IO.Promise.new
      let resultPromise ← IO.Promise.new
      let finishedPromise ← IO.Promise.new
      let reportPromise ← IO.Promise.new
      let minimalSnapshots := internal.cmdlineSnapshots.get cmdState.scopes.head!.opts
      let (stx', parserState') := if minimalSnapshots && !Parser.isTerminalCommand stx then
        (default, default)
      else
        (stx, parserState)
      -- report terminal tasks on first line of decl such as not to hide incremental tactics'
      -- progress
      let initRange? := .ofOptionInheriting <| getNiceCommandStartPos? stx |>.map fun pos => ⟨pos, pos⟩
      let next? ← if Parser.isTerminalCommand stx then pure none
        -- for now, wait on "command finished" snapshot before parsing next command
        else some <$> IO.Promise.new
      let nextCmdSnap? := next?.map ({
        stx? := none
        reportingRange := .some ⟨parserState.pos, ctx.endPos⟩
        cancelTk? := parseCancelTk
        task := ·.result!
      })
      let diagnostics ← Snapshot.Diagnostics.ofMessageLog msgLog

      -- use per-command cancellation token for elaboration so that cancellation of further commands
      -- does not affect current command
      let elabCmdCancelTk ← IO.CancelToken.new
      prom.resolve {
        diagnostics, nextCmdSnap?
        stx := stx', parserState := parserState'
        elabSnap := {
          diagnostics := .empty
          elabSnap := { stx? := stx', task := elabPromise.result!, cancelTk? := some elabCmdCancelTk }
          resultSnap := { stx? := stx', reportingRange := initRange?, task := resultPromise.result!, cancelTk? := none }
          infoTreeSnap := { stx? := stx', reportingRange := initRange?, task := finishedPromise.result!, cancelTk? := none }
          reportSnap := { stx? := none, reportingRange := initRange?, task := reportPromise.result!, cancelTk? := none }
        }
      }
      let cmdState ← doElab stx revCmds cmdState beginPos
        { old? := old?.filter resultsValid |>.map fun old => ⟨old.stx, old.elabSnap.elabSnap⟩
          new := elabPromise }
        elabCmdCancelTk ctx

      let mut reportedCmdState := cmdState
      let cmdline := internal.cmdlineSnapshots.get scope.opts && !Parser.isTerminalCommand stx
      if cmdline then
        -- discard all metadata apart from the environment; see `internal.cmdlineSnapshots`
        reportedCmdState := { env := reportedCmdState.env, maxRecDepth := 0 }
      resultPromise.resolve {
        diagnostics := (← Snapshot.Diagnostics.ofMessageLog cmdState.messages)
        traces := cmdState.traceState
        cmdState := reportedCmdState
        codeQualityEntryTasks := cmdState.codeQualityEntryTasks
      }

      -- report info tree when relevant tasks are finished
      BaseIO.chainTask (sync := true) (t := cmdState.infoState.substituteLazy) fun infoSt => do
        let infoTree := infoSt.trees[0]!
        let opts := cmdState.scopes.head!.opts
        let mut msgLog := MessageLog.empty
        if checkTraceOption (← inheritedTraceOptions.get) opts `Elab.info then
          if let .ok msg ← infoTree.format.toBaseIO then
            let data := .tagged `trace <| .trace { cls := `Elab.info } .nil #[msg]
            msgLog := msgLog.add {
              fileName := ctx.fileName
              severity := MessageSeverity.information
              pos      := ctx.fileMap.toPosition beginPos
              data     := data
            }
        finishedPromise.resolve {
          diagnostics := (← Snapshot.Diagnostics.ofMessageLog msgLog)
          infoTree? := infoTree
        }

      -- report traces when *all* tasks are finished
      let traceTask ←
        if checkTraceOption (← inheritedTraceOptions.get) cmdState.scopes.head!.opts `Elab.snapshotTree then
          -- We want to trace all of `CommandParsedSnapshot` but `traceTask` is part of it, so let's
          -- create a temporary snapshot tree containing all tasks but it
          let snaps := #[
            { stx? := stx', task := elabPromise.result!.map (sync := true) toSnapshotTree, cancelTk? := none },
            { stx? := stx', task := resultPromise.result!.map (sync := true) toSnapshotTree, cancelTk? := none },
            { stx? := stx', task := finishedPromise.result!.map (sync := true) toSnapshotTree, cancelTk? := none }] ++
            cmdState.snapshotTasks
          let tree := SnapshotTree.mk { diagnostics := .empty } snaps
          BaseIO.bindTask (← tree.waitAll) fun _ => do
            let .ok (_, s) ← EIO.toBaseIO <| tree.trace |>.run
              { ctx with options := cmdState.scopes.head!.opts } { env := cmdState.env }
              | pure <| .pure <| .mk { diagnostics := .empty } #[]
            let mut msgLog := MessageLog.empty
            for trace in s.traceState.traces do
              msgLog := msgLog.add {
                fileName := ctx.fileName
                severity := MessageSeverity.information
                pos      := ctx.fileMap.toPosition beginPos
                data     := trace.msg
              }
            return .pure <| .mk { diagnostics := (← Snapshot.Diagnostics.ofMessageLog msgLog) } #[]
        else
          pure <| .pure <| .mk { diagnostics := .empty } #[]
      reportPromise.resolve <|
        .mk { diagnostics := .empty } <|
          cmdState.snapshotTasks.push {
            stx? := none
            reportingRange := initRange?
            task := traceTask
            cancelTk? := none
          }
      if let some next := next? then
        -- We're definitely off the fast-forwarding path now
        parseCmd none parserState cmdState next (sync := false) elabCmdCancelTk (stx :: revCmds) ctx

  /-
  Collects the moved results of `old` and each later old command while the new input has the same
  tokens at moved positions, or names why a command cannot be reused and where it starts in the new
  input. `prevOld` and `prevNew` are the state after the previous command before and after its move,
  and `cache` holds the moves of the objects that the earlier commands' results hold.
  All or nothing: when one command cannot be reused, the caller takes the path of any other edit at
  the first changed command. This never waits: it fails if old elaboration has not finished, so that
  the caller cancels the old run at once as in a normal edit.
  -/
  collectMoved (shift : PosShift) (prevOld prevNew : Command.State) (old : CommandParsedSnapshot)
      (stx : Syntax) (parserState : Parser.ModuleParserState) (msgLog : MessageLog)
      (cache : PosShift.MoveCache) (acc : Array MovedCmd) :
      LeanProcessingM (Except (String × String.Pos.Raw) (Array MovedCmd)) := do
    let ctx ← read
    let scope := shift.moveScope old.stx
    let fail (reason : String) := Except.error (reason, stx.getPos?.getD 0)
    if !shift.syntaxMoved old.stx stx then
      return fail "tokens differ"
    if scope.moves && hasPositionSensitiveSyntax stx then
      return fail "position-sensitive command"
    if msgLog.hasErrors != old.diagnostics.msgLog.hasErrors then
      return fail "parse errors differ"
    let oldTree := toSnapshotTree old.elabSnap
    unless (← snapshotTreeFinished oldTree) do
      return fail "old elaboration has not finished"
    let res := old.elabSnap.resultSnap.get
    let opts := res.cmdState.scopes.head!.opts
    if scope.moves && (opts.getBool `pp.sorrySource || opts.getBool `doc.verso) then
      return fail "position-sensitive option"
    -- also when the command does not move: its trailing whitespace, which its scope syntax (a
    -- `variable` binder) holds, may contain the change
    let names := Thunk.mk fun _ => PosShift.declaredNames oldTree
    let cmdState := shift.mapCmdState names prevOld prevNew res.cmdState
    let lineShift := ctx.lineShiftPos?.get.isSome
    let (elabSnap, cache) ←
      match (← ((shift.mapElabSnap? scope lineShift stx cmdState old.elabSnap).run cache).run) with
      | .ok r => pure r
      | .error reason => return fail reason
    let unmoved := scope.moves &&
      holdsUnmovedPositions old.stx oldTree old.diagnostics.msgLog res.cmdState
    let acc := acc.push
      { old, stx, parserState, msgLog, elabSnap, holdsUnmovedPositions := unmoved }
    match old.nextCmdSnap?, Parser.isTerminalCommand stx with
    | none, true => return .ok acc
    | some oldNext, false =>
      let some oldNext ← oldNext.get? | return fail "old parse has not finished"
      let scope := cmdState.scopes.head!
      let pmctx := {
        env := cmdState.env, options := scope.opts, currNamespace := scope.currNamespace
        openDecls := scope.openDecls
      }
      let (stx, parserState', msgLog) :=
        profileit "parsing" scope.opts fun _ =>
          Parser.parseCommand ctx.toInputContext pmctx parserState .empty
      collectMoved shift res.cmdState cmdState oldNext stx parserState' msgLog cache acc
    | _, _ => return fail "end of input differs"

  /--
  Resolves `prom` to the chain of commands whose old elaboration is reused with moved positions. From
  the first command whose state holds unmoved positions on, each command records the input of those
  positions (`CommandParsedSnapshot.elabSource?`).
  -/
  resolveMoved (shift : PosShift) (cmds : Array MovedCmd) (prom : IO.Promise CommandParsedSnapshot) :
      LeanProcessingM Unit := do
    let ctx ← read
    let mut marked := false
    let mut sources := #[]
    for cmd in cmds do
      let mut src? := none
      if marked || cmd.holdsUnmovedPositions || cmd.old.elabSource?.isSome then
        let src := cmd.old.elabSource?.getD (shift.oldMap.source, cmd.old.parserState.pos)
        unless elabSourceMatches (some src) ctx.inputString cmd.parserState.pos do
          src? := some src
      marked := src?.isSome
      sources := sources.push src?
    let mut next? : Option CommandParsedSnapshot := none
    for cmd in cmds.reverse, elabSource? in sources.reverse do
      next? := some {
        diagnostics := (← Snapshot.Diagnostics.ofMessageLog cmd.msgLog)
        stx := cmd.stx
        parserState := cmd.parserState
        elabSnap := cmd.elabSnap
        nextCmdSnap? := next?.map (.finished none ·)
        elabSource?
      }
    if let some first := next? then
      prom.resolve first

  doElab (stx : Syntax) (revCmds : List Syntax) (cmdState : Command.State) (beginPos : String.Pos.Raw)
      (snap : SnapshotBundle DynamicSnapshot) (cancelTk : IO.CancelToken) :
      LeanProcessingM Command.State := do
    let ctx ← read
    let scope := cmdState.scopes.head!
    let startState := cmdState
    -- reset per-command state
    let cmdStateRef ← IO.mkRef { cmdState with
      messages := .empty, traceState := {}, snapshotTasks := #[], codeQualityEntryTasks := #[] }
    let cmdCtx : Elab.Command.Context := { ctx with
      cmdPos       := beginPos
      snap?        := if internal.cmdlineSnapshots.get scope.opts then none else snap
      cancelTk?    := some cancelTk
    }
    let act : Elab.Command.CommandElabM Unit := do
      let _ ← getResetInfoTrees
      Elab.Command.elabCommandTopLevel stx
      if Parser.isTerminalCommand stx then
        Elab.Command.runModuleLintersAsync revCmds.reverse.toArray
    -- the reads the command makes are the command's, at its index among the module's commands (`usageCommand`)
    let (output, _) ← withUsageCommand (revCmds.length.toUInt64 + 2) <|
      IO.FS.withIsolatedStreams (isolateStderr := Core.stderrAsMessages.get scope.opts) do
        EIO.toBaseIO do
          withLoggingExceptions act cmdCtx cmdStateRef
    let cmdState ← cmdStateRef.get
    let mut messages := cmdState.messages
    if !output.isEmpty then
      messages := messages.add {
        fileName := ctx.fileName
        severity := MessageSeverity.information
        pos      := ctx.fileMap.toPosition beginPos
        data     := output
      }
    let cmdState : Command.State := { cmdState with messages }
    -- definitely resolve eventually
    snap.new.resolve <| .ofTyped { diagnostics := .empty : SnapshotLeaf }
    if ← usageRecordingEnabled then
      -- in the recorder heap, so that the record moves none of the compile's own objects
      usageHeapEnter
      let record : UsageCommandRecord := {
        idx := revCmds.length, stx, pos := beginPos
        startState := stripLogs startState, endState := stripLogs cmdState }
      usageCommandRecords.modify (·.push record)
      usageHeapLeave

    -- The reported `cmdState` in the snapshot may be minimized as seen above, so we return the full
    -- state here for further processing on the same thread
    return cmdState

/--
Convenience function for tool uses of the language processor that skips header handling.
-/
def processCommands (inputCtx : Parser.InputContext) (parserState : Parser.ModuleParserState)
    (commandState : Command.State)
    (old? : Option (Parser.InputContext × CommandParsedSnapshot) := none) :
    BaseIO (Task CommandParsedSnapshot) := do
  let prom ← IO.Promise.new
  let cancelTk ← IO.CancelToken.new
  process.parseCmd (old?.map (·.2)) parserState commandState prom (sync := true) cancelTk []
    |>.run (old?.map (·.1))
    |>.run { inputCtx with }
  return prom.result!

/-- Waits for and returns final command state, if importing was successful. -/
partial def waitForFinalCmdState? (snap : InitialSnapshot) : Option Command.State := do
  let snap ← snap.result?
  let snap ← snap.processedSnap.get.result?
  goCmd snap.firstCmdSnap.get
where goCmd snap :=
  if let some next := snap.nextCmdSnap? then
    goCmd next.get
  else
    snap.elabSnap.resultSnap.get.cmdState

/--
Folds `f` over the command snapshots of `snap` in order, waiting for each command to be parsed.
Returns `none` if the header could not be processed.
-/
partial def foldCmdSnaps? (snap : InitialSnapshot) (init : α)
    (f : α → CommandParsedSnapshot → α) : Option α := do
  let snap ← snap.result?
  let snap ← snap.processedSnap.get.result?
  go snap.firstCmdSnap.get init
where
  go (snap : CommandParsedSnapshot) (acc : α) : α :=
    let acc := f acc snap
    if let some next := snap.nextCmdSnap? then go next.get acc else acc

/--
Returns `snap` with all elaborated command data discarded, retaining only the imported
environment from the header.
-/
def truncateToHeader (snap : InitialSnapshot) : InitialSnapshot := Id.run do
  let some parsed := snap.result? | return snap
  let processed := parsed.processedSnap.get
  let some hps := processed.result? | return snap
  -- Pre-force lazily merged import views: the compactor would force the thunks anyway, and doing
  -- it eagerly instead allows substituting plain merged nodes for the lazy wrappers, keeping
  -- thunks, their closures, and the captured candidate lists out of the compacted region.
  let env := hps.cmdState.env.forceLazyImportedViews
  -- The env is also captured by the header info tree's command context; substitute it there and
  -- in `metaSnap` below as well so the unforced env does not additionally end up in the region.
  let trees := hps.cmdState.infoState.trees.map fun
    | .context (.commandCtx ci) t => .context (.commandCtx { ci with env }) t
    | t                           => t
  let cmdState := { hps.cmdState with env, infoState.trees := trees }
  -- Construct a synthetic terminal CommandParsedSnapshot whose cmdState is the
  -- initial post-import state, effectively representing "no commands elaborated".
  let resultSnap : CommandResultSnapshot := {
    diagnostics := .empty
    cmdState
  }
  let elabSnap : CommandElaboratingSnapshot := {
    diagnostics := .empty
    elabSnap := default
    resultSnap := .finished none resultSnap
    infoTreeSnap := .finished none { diagnostics := .empty }
    reportSnap := default
  }
  let termCmd : CommandParsedSnapshot := {
    diagnostics := .empty
    stx := .missing
    parserState := default
    elabSnap
    nextCmdSnap? := none
  }
  let newProcessed : HeaderProcessedSnapshot := { processed with
    metaSnap := { processed.metaSnap with
      task := .pure { processed.metaSnap.get with infoTree? := trees[0]? } }
    result? := some { hps with
      cmdState
      firstCmdSnap := .finished none termCmd } }
  { snap with
    result? := some { parsed with
      processedSnap := .finished none newProcessed } }

end Lean
