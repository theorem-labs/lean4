/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura, Sebastian Ullrich
-/
module

prelude
import Init.System.Platform
public import Lean.Language.Lean
public import Lean.Server.References
public import Lean.Util.Profiler
import Lean.Compiler.Options
import Lean.Compiler.LCNF.PhaseExt  -- for `sealedFieldReads`
import all Lean.Compiler.InitAttr  -- for `getRegularInitAttrModIdxsRaw` on snapshot save
import all Lean.Environment  -- for the header's sealed `regions` on snapshot save, and `displayStats`
import Lean.Linter.PersistentLintLog
import Lean.Util.ProfilerServer
import Lean.Util.CollectAxioms
import all Lean.Util.ModuleUsage  -- for the usage writer's private steps (`ownNodes`, `localDigestsOf`, `sig` tables)
import all Lean.Util.ModuleUsage.Writer  -- for `commandInfosOf`, private: it is the command table's only builder
import Lean.Util.ModuleUsage.KeysWriter
import all Lean.Util.ModuleUsage.ContribWriter  -- for `Contrib.ofEnvironment`, private: it reads the module's raw state
import Lean.Util.UsedByChecks
import Lean.Util.RuntimeDigest
import Lean.Util.ReadRecord
import Lean.Util.ModuleUsage.Strict

public section

namespace Lean.Elab.Frontend

structure State where
  commandState : Command.State
  parserState  : Parser.ModuleParserState
  cmdPos       : String.Pos.Raw
  commands     : Array Syntax := #[]
deriving Nonempty

structure Context where
  inputCtx : Parser.InputContext

abbrev FrontendM := ReaderT Context $ StateRefT State IO

def setCommandState (commandState : Command.State) : FrontendM Unit :=
  modify fun s => { s with commandState := commandState }

@[inline] def runCommandElabM (x : Command.CommandElabM α) : FrontendM α := do
  let ctx ← read
  let s ← get
  let cmdCtx : Command.Context := {
    cmdPos       := s.cmdPos
    fileName     := ctx.inputCtx.fileName
    fileMap      := ctx.inputCtx.fileMap
    snap?        := none
    cancelTk?    := none
  }
  match (← liftM <| EIO.toIO' <| (x cmdCtx).run s.commandState) with
  | Except.error e      => throw <| IO.Error.userError s!"unexpected internal error: {← e.toMessageData.toString}"
  | Except.ok (a, sNew) => setCommandState sNew; return a

def elabCommandAtFrontend (stx : Syntax) : FrontendM Unit := do
  runCommandElabM do
    Command.elabCommandTopLevel stx

def updateCmdPos : FrontendM Unit := do
  modify fun s => { s with cmdPos := s.parserState.pos }

def getParserState : FrontendM Parser.ModuleParserState := do pure (← get).parserState
def getCommandState : FrontendM Command.State := do pure (← get).commandState
def setParserState (ps : Parser.ModuleParserState) : FrontendM Unit := modify fun s => { s with parserState := ps }
def setMessages (msgs : MessageLog) : FrontendM Unit := modify fun s => { s with commandState := { s.commandState with messages := msgs } }
def getInputContext : FrontendM Parser.InputContext := do pure (← read).inputCtx

def processCommand : FrontendM Bool := do
  updateCmdPos
  let cmdState ← getCommandState
  let ictx ← getInputContext
  let pstate ← getParserState
  let scope := cmdState.scopes.head!
  let pmctx := { env := cmdState.env, options := scope.opts, currNamespace := scope.currNamespace, openDecls := scope.openDecls }
  match profileit "parsing" scope.opts fun _ => Parser.parseCommand ictx pmctx pstate cmdState.messages with
  | (cmd, ps, messages) =>
    modify fun s => { s with commands := s.commands.push cmd }
    setParserState ps
    setMessages messages
    elabCommandAtFrontend cmd
    pure (Parser.isTerminalCommand cmd)

partial def processCommands : FrontendM Unit := do
  let done ← processCommand
  unless done do
    processCommands

end Frontend

open Lean Frontend

structure IncrementalState extends State where
  inputCtx    : Parser.InputContext
  initialSnap : Language.Lean.CommandParsedSnapshot
deriving Nonempty

open Language in
/--
Variant of `IO.processCommands` that allows for potential incremental reuse. Pass in the result of a
previous invocation done with the same state (but usually different input context) to allow for
reuse.
-/
partial def IO.processCommandsIncrementally (inputCtx : Parser.InputContext)
    (parserState : Parser.ModuleParserState) (commandState : Command.State)
    (old? : Option IncrementalState) :
    BaseIO IncrementalState := do
  let task ← Language.Lean.processCommands inputCtx parserState commandState
    (old?.map fun old => (old.inputCtx, old.initialSnap))
  go task.get task #[]
where
  go initialSnap t commands :=
    let snap := t.get
    let commands := commands.push snap
    if let some next := snap.nextCmdSnap? then
      go initialSnap next.task commands
    else
      -- Opting into reuse also enables incremental reporting, so make sure to collect messages from
      -- all snapshots
      let messages := toSnapshotTree initialSnap
        |>.getAll.map (·.diagnostics.msgLog)
        |>.foldl (· ++ ·) {}
      -- In contrast to messages, we should collect info trees only from the top-level command
      -- snapshots as they subsume any info trees reported incrementally by their children.
      let trees := commands.map (·.elabSnap.infoTreeSnap.get.infoTree?) |>.filterMap id |>.toPArray'
      return {
        commandState := { snap.elabSnap.resultSnap.get.cmdState with messages, infoState.trees := trees }
        parserState := snap.parserState
        cmdPos := snap.parserState.pos
        commands := commands.map (·.stx)
        inputCtx, initialSnap
      }

def IO.processCommands (inputCtx : Parser.InputContext) (parserState : Parser.ModuleParserState)
    (commandState : Command.State) : IO State := do
  let st ← IO.processCommandsIncrementally inputCtx parserState commandState none
  return st.toState

def process (input : String) (env : Environment) (opts : Options) (fileName : Option String := none) : IO (Environment × MessageLog) := do
  let fileName   := fileName.getD "<input>"
  let inputCtx   := Parser.mkInputContext input fileName
  let s ← IO.processCommands inputCtx { : Parser.ModuleParserState } (Command.mkState env {} opts)
  pure (s.commandState.env, s.commandState.messages)

/--
Walks the snapshot tree, pairing each node's diagnostics with the syntax of the command that
produced them.
-/
private partial def collectCommandLints (t : Language.SnapshotTree) (cmdStx? : Option Syntax)
    (acc : Array (Option Syntax × MessageLog)) : Array (Option Syntax × MessageLog) :=
  let acc := acc.push (cmdStx?, t.element.diagnostics.msgLog)
  t.children.foldl (init := acc) fun acc child =>
    collectCommandLints child.get (child.stx? <|> cmdStx?) acc

/--
On-disk wrapper for `--incr-(header-)save`: bundles the snapshot with the indices
`runInitAttrsForModules` walks on load so we skip page-faulting dep-region `Name`s for modules
without `[init]` work.
-/
private structure IncrSnapshot where
  snap        : Language.Lean.InitialSnapshot
  initModIdxs : Array Nat

/--
Assembles `ModuleArtifacts`, the `--incr-save` helper file's format, from flat regions so that
loading can be optimized. This is a subset of `.setup.json` but we don't want to demand `--setup`
being used with save, so we reconstruct the needed information here.
-/
private def regionsToModuleArtifacts (regions : Array CompactedRegion) : Array ModuleArtifacts :=
  Id.run do
    -- base `.olean` path (as string) → its `ModuleArtifacts`, plus first-seen order for stability
    let mut order : Array String := #[]
    let mut byBase : Std.HashMap String ModuleArtifacts := {}
    for region in regions do
      let p := region.filePath
      let (base, upd) : String × (ModuleArtifacts → ModuleArtifacts) :=
        match p.extension with
        | some "server"  => (p.withExtension "" |>.toString, fun a => { a with oleanServer? := p })
        | some "private" => (p.withExtension "" |>.toString, fun a => { a with oleanPrivate? := p })
        | some "ir"      => (p.withExtension "olean" |>.toString, fun a => { a with ir? := p })
        | some "sig"     => (p.withExtension "" |>.withExtension "olean" |>.toString, fun a => { a with irSig? := p })
        | _              => (p.toString, fun a => { a with olean? := p })
      unless byBase.contains base do
        order := order.push base
      byBase := byBase.insert base (upd (byBase.getD base {}))
    return order.map (byBase[·]!)

private unsafe def readModuleArtifactRegions (arts : ModuleArtifacts) :
    IO (Array CompactedRegion) := do
  let mut oleanRegions : Array CompactedRegion := #[]
  for partPath in arts.oleanParts do
    let (_, region) ← CompactedRegion.read (α := ModuleData) partPath oleanRegions
    oleanRegions := oleanRegions.push region
  let mut irRegions : Array CompactedRegion := #[]
  for partPath in arts.irParts do
    let (_, region) ← CompactedRegion.read (α := ModuleData) partPath irRegions
    -- accumulate so `.ir` is read with `.ir.sig` as a dep (its cross-part pointers); cf. olean chain
    irRegions := irRegions.push region
  return oleanRegions ++ irRegions

/-- Loads a snapshot saved by `--incr-(header-)save`. -/
private unsafe def loadIncrSnapshot (fname : System.FilePath) :
    IO IncrSnapshot := do
  let depsFile := fname.addExtension "deps"
  let moduleArts : Array ModuleArtifacts ←
    match Json.parse (← IO.FS.readFile depsFile) >>= fromJson? with
    | .ok arts => pure arts
    | .error e => throw <| IO.userError s!"failed to parse snapshot deps file {depsFile}: {e}"
  -- Modules are mutually independent (cross-module references go through the constant map, not
  -- region pointers), so read them in parallel. Spawn exactly `numWorkers` striped tasks.
  -- Parallelism overlaps each region's cold root-page fault I/O: for an `import Mathlib` snapshot,
  -- sequential cold load is ~16 s, dropping to ~6 s at 4 workers. More workers help cold further
  -- (~3 s at 32) but begin shifting the warm-cache case into a slower mode (`mmap` address-space
  -- lock contention), so the default caps low to keep warm load time unchanged. Raise
  -- `LEAN_IMPORT_WORKERS` to trade warm parity for faster cold loads.
  let defaultNumWorkers := min (System.Platform.Internal.getHardwareConcurrency ()).toNat 4
  let numWorkers := max 1 <|
    ((← IO.getEnv "LEAN_IMPORT_WORKERS").bind (·.toNat?)).getD defaultNumWorkers
  let mut chunkTasks := Array.emptyWithCapacity numWorkers
  for w in 0...numWorkers do
    -- worker `w` handles modules w, w+numWorkers, w+2·numWorkers, … (stripe for load balance)
    chunkTasks := chunkTasks.push (← IO.asTask (do
      let mut regions : Array CompactedRegion := #[]
      let mut i := w
      while i < moduleArts.size do
        regions := regions ++ (← readModuleArtifactRegions moduleArts[i]!)
        i := i + numWorkers
      return regions))
  let mut depRegions : Array CompactedRegion := Array.emptyWithCapacity (moduleArts.size * 4)
  for t in chunkTasks do
    depRegions := depRegions ++ (← IO.ofExcept t.get)
  -- The snapshot region itself references every loaded dep region.
  let (data, _region) ← CompactedRegion.read (α := IncrSnapshot) fname depRegions
  return data

/--
Resolves every `SnapshotTask.cancelTk?` reachable from the given snapshot tree so that the
unresolved `CancelToken.promise` tasks they would otherwise leave behind don't block the
compactor's traversal during the subsequent save.
-/
private partial def resolveCancelTokensForSave (s : Language.SnapshotTree) : BaseIO Unit := do
  for child in s.children do
    if let some tk := child.cancelTk? then
      tk.set
    resolveCancelTokensForSave child.get

/--
Updates the post-import `cmdState`'s `Environment.mainModule` so that subsequent commands
elaborated on top of `snap` produce names under the correct module. Needed when the loader's
main module name differs from the one baked into the saved snapshot (e.g. the snapshot was
saved from `--stdin` but is loaded for a real file). For non-truncated snapshots whose
`mainModule` already matches, this is effectively a no-op.
-/
private def setMainModule (snap : Language.Lean.InitialSnapshot) (m : Name) :
    Language.Lean.InitialSnapshot := Id.run do
  let some parsed := snap.result? | return snap
  let processed := parsed.processedSnap.get
  let some hps := processed.result? | return snap
  if hps.cmdState.env.header.mainModule == m then
    return snap
  let newEnv := hps.cmdState.env.setMainModule m
  -- `Command.mkState` derives `auxDeclNGen.namePrefix` from `mkPrivateName env .anonymous`, which
  -- bakes in `env.mainModule`. Re-derive so aux decls land in the new module's private namespace
  -- (otherwise `delabConst` flags them as inaccessible and pretty-prints them with `✝`).
  let newCmdState := { hps.cmdState with
    env := newEnv
    auxDeclNGen := { hps.cmdState.auxDeclNGen with namePrefix := mkPrivateName newEnv .anonymous } }
  let newProcessed : Language.Lean.HeaderProcessedSnapshot := { processed with
    result? := some { hps with cmdState := newCmdState } }
  { snap with
    result? := some { parsed with
      processedSnap := .finished none newProcessed } }

/-- The syntax of the command an info tree records, when its root is a command's. -/
private partial def commandStx? : InfoTree → Option Syntax
  | .context _ t => commandStx? t
  | .node (.ofCommandInfo ci) _ => some ci.stx
  | _ => none

/-- A command's name in the heartbeat report: the name of its `declId`, else its syntax kind. -/
private def heartbeatCommandName (stx : Syntax) : String :=
  match stx.find? (·.isOfKind ``Lean.Parser.Command.declId) with
  | some d => d[0].getId.toString
  | none => stx.getKind.toString

/-- A field of the heartbeat report: `s` with `\`, newline and tab written `\\`, `\n` and `\t`, so that every row is one
line of tab-separated fields (a `«»`-quoted name can hold newlines and tabs). -/
private def heartbeatReportField (s : String) : String :=
  s.foldl (init := "") fun out c =>
    match c with
    | '\\' => out ++ "\\\\"
    | '\n' => out ++ "\\n"
    | '\t' => out ++ "\\t"
    | c => out.push c

/-- With `LEAN_HEARTBEAT_REPORT=1` (`Core.heartbeatReportOn`), the heartbeat report written next to the `.olean` (with
the extension `hbreport`). It decides nothing. Line 1 is `# heartbeat-report v1 module=M thrown=N kernel_thrown=K`, the
heartbeat exceptions of the elaborator and of the kernel, caught or not. Then one tab-separated row per command, by
position: `line:column`, the command's name (`heartbeatCommandName`), the heartbeats used and the budget at its
tightest check (the largest used/budget among the command's checks of `maxHeartbeats` and any other scope but instance
synthesis's, on any thread; `0 0` when it made none), and the exceptions of those scopes thrown in it. A command that
made a check of instance synthesis's own budget (`synthInstance.maxHeartbeats`) or threw its exception has a second
row at its position, named `synthInstance <name>`, with the same fields for those checks alone: the two budgets differ
(20000 and 200000 thousand heartbeats by default), and a command whose checks of each nearly tie in used/budget would
otherwise report one budget or the other as the counts' noise falls. The end of input is a command too
(`Lean.Parser.Command.eoi`). Checks at a position outside every command go to a row whose position is `-` and name
`<outside>` (`synthInstance <outside>` for instance synthesis's). Kernel exceptions have no position. The module and
command names are written with `\`, newline and tab escaped (`heartbeatReportField`), so every row is one line. -/
private def writeHeartbeatReport (path : System.FilePath) (module : Name) (fileMap : FileMap)
    (trees : Array InfoTree) : IO Unit := do
  let flat ← Core.heartbeatReportRows
  let cmds := trees.filterMap fun t => do
    let stx ← commandStx? t
    return ((← stx.getPos?).byteIdx, (← stx.getTailPos?).byteIdx, heartbeatCommandName stx)
  let cmds := (cmds.qsort (·.1 < ·.1)).foldl (init := #[]) fun acc c =>
    if acc.back?.any (·.1 == c.1) then acc else acc.push c
  -- per kind (`Core.heartbeatReportRows`), per command and a last entry for positions outside every command: used,
  -- budget, thrown
  let n := cmds.size + 1
  let mut rows := Array.replicate (2 * n) ((0 : Nat), (0 : Nat), (0 : Nat))
  for i in [0:(flat.size - 2) / 5] do
    let (pos, kind, used, max, thrown) :=
      (flat[5 * i]!, flat[5 * i + 1]!, flat[5 * i + 2]!, flat[5 * i + 3]!, flat[5 * i + 4]!)
    -- the last command that starts at or before `pos`, if `pos` is within it
    let mut lo := 0
    let mut hi := cmds.size
    while lo < hi do
      let mid := (lo + hi) / 2
      if cmds[mid]!.1 ≤ pos then lo := mid + 1 else hi := mid
    let j := (if kind == 0 then 0 else n) + if lo > 0 && pos ≤ cmds[lo - 1]!.2.1 then lo - 1 else cmds.size
    let (u, m, t) := rows[j]!
    let (u, m) := if max > 0 && (m == 0 || used * m > u * max) then (used, max) else (u, m)
    rows := rows.set! j (u, m, t + thrown)
  let mut out := s!"# heartbeat-report v1 module={heartbeatReportField module.toString} thrown={flat[flat.size - 2]!} \
    kernel_thrown={flat[flat.size - 1]!}\n"
  for j in [0:cmds.size] do
    let (start, _, name) := cmds[j]!
    let p := fileMap.toPosition ⟨start⟩
    let (u, m, t) := rows[j]!
    out := out ++ s!"{p.line}:{p.column}\t{heartbeatReportField name}\t{u}\t{m}\t{t}\n"
    let (u, m, t) := rows[n + j]!
    if m > 0 || t > 0 then
      out := out ++ s!"{p.line}:{p.column}\tsynthInstance {heartbeatReportField name}\t{u}\t{m}\t{t}\n"
  let (u, m, t) := rows[cmds.size]!
  if m > 0 || t > 0 then out := out ++ s!"-\t<outside>\t{u}\t{m}\t{t}\n"
  let (u, m, t) := rows[n + cmds.size]!
  if m > 0 || t > 0 then out := out ++ s!"-\tsynthInstance <outside>\t{u}\t{m}\t{t}\n"
  IO.FS.writeFile path out

/-- The SHA-256 of each part of the module's outputs that an importer loads (`ImportArtifacts`), by part name, as the
compile wrote them before its contribution record: the `.olean` parts, and a `module` file's IR parts. -/
private def outputBinding (isModule : Bool) (olean : System.FilePath) (writeIR : Bool) :
    IO (Array (String × ByteArray)) := do
  let mut parts := #[("olean", olean)]
  if isModule then
    parts := parts ++ #[("olean.server", OLeanLevel.server.adjustFileName olean),
      ("olean.private", OLeanLevel.private.adjustFileName olean)]
    if writeIR then
      parts := parts ++ #[("ir.sig", olean.withExtension "ir.sig"), ("ir", olean.withExtension "ir")]
  parts.mapM fun (p, f) => return (p, ModuleUsage.sha256 (← IO.FS.readBinFile f))

/-- Whether the toolchain provides module `m` to a compile with setup `s` (`toolchainModulesOf`). -/
private def fromToolchain (s : ModuleSetup) (m : Name) : Bool :=
  match s.importArts.find? m with
  | some arts => arts.origin? == some .toolchain
  | none => true

/-- The closure modules of `env` that the toolchain provides, whose usage items are their own data (`OwnData`): those
the setup's `importArts` gives with origin `toolchain` or gives no artifacts of (a setup without `importArtsComplete`
leaves the toolchain's modules out); without a setup, those whose `.olean` the search path finds in the toolchain's
`lib/lean`. -/
private def toolchainModulesOf (env : Environment) (setup? : Option ModuleSetup) : IO NameSet := do
  let mods := env.header.moduleNames
  match setup? with
  | some s => return mods.foldl (init := {}) fun acc m => if fromToolchain s m then acc.insert m else acc
  | none =>
    let libDir := (← getLibDir (← getBuildDir)).toString
    mods.foldlM (init := {}) fun acc m => do
      let olean := (← findOLean m).toString
      return if olean.startsWith (libDir ++ System.FilePath.pathSeparator.toString) then acc.insert m else acc

/-- Runs `write`, which writes the compile's usage records `files` after its outputs. A record that cannot be written
makes the importers compile again; it never fails this compile. So an error of `write` removes every one of `files`, as a
record of an earlier compile must not pass for this one's, and says why on standard error. Only a record file that cannot
be removed is an error. -/
private def recordsOrNone (files : Array System.FilePath) (write : IO Unit) : IO Unit := do
  try write catch e =>
    for f in files do
      if let .error e' ← (IO.FS.removeFile f).toBaseIO then
        if (← f.pathExists) && !(← f.isDir) then throw e'
    IO.eprintln s!"lean: no usage record of this compile is written: {e}"

/-- Writes the `.qtimes` record (C2) to `path`: per command, as JSON lines, the thread CPU nanoseconds and heartbeats
its threads spent while it was theirs (`usageCommandTimes`), and the same for the compile's work outside its commands. -/
private def writeCommandTimes (path : System.FilePath) : IO Unit := do
  let lines := (← usageCommandTimes).filterMap fun (cmd, cpu, hb) =>
    if cmd ≥ 2 then some s!"\{\"command\":{cmd - 2},\"cpuNs\":{cpu},\"heartbeats\":{hb}}"
    else if cmd == 1 then some s!"\{\"phase\":\"compile\",\"cpuNs\":{cpu},\"heartbeats\":{hb}}"
    else none
  IO.FS.writeFile path (String.join (lines.toList.map (· ++ "\n")))

@[noinline]
def runFrontend
    (input : String)
    (opts : Options)
    (fileName : String)
    (mainModuleName : Name)
    (trustLevel : UInt32 := 0)
    (oleanFileName? : Option System.FilePath := none)
    (ileanFileName? : Option System.FilePath := none)
    (jsonOutput : Bool := false)
    (errorOnKinds : Array Name := #[])
    (plugins : Array Plugin := #[])
    (printStats : Bool := false)
    (setup? : Option ModuleSetup := none)
    (incrSaveFileName? : Option System.FilePath := none)
    (incrLoadFileName? : Option System.FilePath := none)
    (incrHeaderSaveFileName? : Option System.FilePath := none)
    (qtraceFileName? : Option System.FilePath := none)
    (qcontribFileName? : Option System.FilePath := none)
    (qkeysFileName? : Option System.FilePath := none)
    (qtimesFileName? : Option System.FilePath := none)
    (qtraceIdentity? : Option ByteArray := none)
    (codegen : Environment → IO Unit := fun _ => pure ())
    -- The `lib/lean` of this `lean` (`getLibDir`), from which a setup with `toolchainByName?` loads the toolchain's
    -- modules; the caller takes it before the read record starts, so that the lookup is not among its observations
    (toolchainLibDir? : Option System.FilePath := none)
    : IO (Option Environment) := do
  let startTime := (← IO.monoNanosNowUnobserved).toFloat / 1000000000
  -- Without a recorder heap (`usageHeapUsable`), no recorder runs inside any command: its allocations would move the
  -- compile's own objects and change its heartbeats. The usage record then says why it is incomplete.
  let records := oleanFileName?.isSome &&
    (qtraceFileName?.isSome || qkeysFileName?.isSome || qcontribFileName?.isSome)
  -- Strict mode (`usage.strict`) is the compile's option, from its command line or Lake's setup; it judges the reads
  -- recorded for each command, so it turns recording on
  let strictOpts := setup?.elim opts fun s => opts.mergeBy (fun _ _ hOpt => hOpt) s.options.toOptions
  let strict := ModuleUsage.Strict.enabled strictOpts
  let recording := records || strict
  -- The offer level (LINUX-2693): a contribution record without a question trace (`--qcontrib` without `--qtrace`, and
  -- not strict) records the seal inputs and guards the readers as a full recording does (`enableSealInputs`), so that
  -- the record and the `.olean` are a full recording's, and runs no read collector.
  let full := strict || (oleanFileName?.isSome && qtraceFileName?.isSome)
  -- queried with recording on or off alike, so that both compiles do the same work before their commands
  let heapFailure ← usageHeapFailure
  let heapUsable ← usageHeapUsable
  if recording && heapFailure != 0 then
    IO.eprintln s!"lean: {if heapUsable then "usage recording in the compile's arenas (test fallback)" else "usage recording off for this compile"}: recorder heap not reserved: {heapFailure}"
  if recording && heapUsable then
    -- Usage recording is process-wide and never switched off (the read sets, the seal inputs, and the interpreter's
    -- native-symbol cache, which records each declaration once per process): a second recorded compile in this process,
    -- at either level, would miss the reads and seal inputs the first one already recorded, so it is refused.
    if ← sealInputsEnabled then
      throw <| IO.userError s!"lean: {mainModuleName}: a second recorded compile in one process: usage recording \
        records one compile per process"
    if full then
      enableUsageRecording
      ModuleUsage.prepareReadRecording
    else
      ModuleUsage.enableOfferInputs (← ModuleUsage.sealedDropTest)
      ModuleUsage.registerSealCandidates
    -- The keys level (`--qkeys`) adds to either: each recorder also keeps, or only keeps, the key of what it records
    if records && qkeysFileName?.isSome then
      requestUsageKeys
      ModuleUsage.prepareReadRecording
  if strict then ModuleUsage.Strict.startObserving
  let inputCtx := Parser.mkInputContext input fileName
  -- default `cmdlineSnapshots` to true (not done as default value for API back-compat reasons)
  -- except when full-snapshotting so that enough information for resumption is available
  let opts := Lean.internal.cmdlineSnapshots.setIfNotSet opts incrSaveFileName?.isNone
  -- default to async elaboration; see also `Elab.async` docs
  let opts := Elab.async.setIfNotSet opts true
  let ctx := { inputCtx with }
  let setup stx := do
    if let some setup := setup? then
      liftM <| setup.dynlibs.forM Lean.loadDynlib
      return .ok {
        trustLevel
        package? := setup.package?
        mainModuleName := setup.name
        isModule := strictOr setup.isModule stx.isModule
        imports := setup.imports?.getD stx.imports
        plugins := plugins ++ setup.plugins
        importArts := setup.importArts
        importArtsComplete := setup.importArtsComplete
        toolchainLibDir? := if setup.toolchainByName then toolchainLibDir? else none
        -- override cmdline options with setup options
        opts := opts.mergeBy (fun _ _ hOpt => hOpt) setup.options.toOptions
      }
    else
      return .ok {
        imports := stx.imports
        isModule := stx.isModule
        mainModuleName, opts, trustLevel, plugins
      }
  let old? ← incrLoadFileName?.mapM fun incrFile => do
    let incr ← unsafe loadIncrSnapshot incrFile
    -- A loaded snapshot may have been saved from a different file (e.g. via `--incr-header-save`
    -- on stdin) and so bake in a different `mainModule`. Patch it to match this invocation
    -- so generated names like `_private.<mainModule>.<hash>...` stay consistent.
    let snap := setMainModule incr.snap mainModuleName
    if let some res := snap.processedResult.get then
      withImporting do
        -- The central incr HACK:
        -- Initializers roughly perform one of two functions: initializing their own variable, or
        -- contributing to some IO.Ref whose value will likely end up in the environment. Any
        -- environment changes should already be available in the loaded env, but we still need to
        -- initialize global vars used even after the environment is assembled, so we run all
        -- initializers. This works in practice but at least in theory, it could lead to some
        -- divergence in behavior when strange initializers are involved.
        unsafe Lean.runInitAttrsForModules res.cmdState.env incr.initModIdxs opts
      -- `withImporting` resets the initializer-execution flag in `finally`, but the slow path in
      -- `Language.Lean.process` (taken when the loaded header doesn't match the new file's
      -- imports) calls `importModules`, which in turn requires the flag to be set. Restore it.
      unsafe enableInitializersExecution
      -- As after an import (`Elab.processHeaderCore`), this thread's heartbeats count from here (LINUX-2693).
      IO.setNumHeartbeats 0
    return snap
  let processor := Language.Lean.process
  let snap ← processor setup old? ctx
  let snaps := Language.toSnapshotTree snap
  let severityOverrides := errorOnKinds.foldl (·.insert · .error) {}

  -- reporting should be done before any early exit from the function
  let hasErrors ← snaps.runAndReport opts jsonOutput severityOverrides

  let some cmdState := Language.Lean.waitForFinalCmdState? snap
    | return none

  let mut env := cmdState.env
  let finalOpts := cmdState.scopes[0]!.opts

  -- the fold cannot fail as `waitForFinalCmdState?` succeeded, so the header was processed
  let codeQualityEntryTasks := Language.Lean.foldCmdSnaps? snap #[]
    (· ++ ·.elabSnap.resultSnap.get.codeQualityEntryTasks) |>.getD #[]
  for task in codeQualityEntryTasks do
    env := Lean.Linter.codeQualityLogExt.modifyState env fun entries => entries ++ task.get

  -- Saves `snapToSave` wrapped with the init-mod indices used by `runInitAttrsForModules` on load.
  -- Writes a `<incrFile>.deps` JSON helper alongside: the dep regions grouped per module (see
  -- `regionsToModuleArtifacts`), needed to map the snapshot back in before we can access `env`.
  let saveSnap (incrFile : System.FilePath) (snapToSave : Language.Lean.InitialSnapshot) :
      IO Unit := do
    let toSave : IncrSnapshot :=
      { snap := snapToSave, initModIdxs := getRegularInitAttrModIdxsRaw env }
    -- lookup caches cannot be compacted; all environments in the snapshot share `env`'s views
    env.dropImportedLookupCaches
    -- bound by `←`, so that the `unsafe` block's auxiliary definition takes the regions as an argument and names no
    -- sealed field of its own (`Lean.sealedDataReaders` lists S by name)
    let regions ← pure env.header.regions
    let compactor ← (unsafe CompactedRegion.save incrFile `_snap toSave regions none (allowClosures := true))
    let moduleArts := regionsToModuleArtifacts regions
    IO.FS.writeFile (incrFile.addExtension "deps") (toJson moduleArts).compress
    Runtime.forget compactor
    -- The run ends after persisting, so cached lookups will not be useful anymore.
    ImportedConsts.resetCache

  -- save full incremental snapshot for next invocation
  if let some incrFile := incrSaveFileName? then
    -- Per-command `CancelToken`s are left unresolved on success; their internal `Promise`
    -- tasks would block the compactor's `lean_task_get`. Fire them all before save.
    -- `truncateToHeader` discards everything below the header so this isn't needed for the
    -- header-only save below.
    resolveCancelTokensForSave (Language.toSnapshotTree snap)
    saveSnap incrFile snap

  -- save header-only snapshot (skips elaborated command bodies)
  if let some incrFile := incrHeaderSaveFileName? then
    saveSnap incrFile (Language.Lean.truncateToHeader snap)

  -- stats should be displayed even if there are (non-import) errors
  if printStats then
    env.displayStats

  if hasErrors then
    return none

  -- the compile's work after its commands is attributed to the compile, not to a command (`usageCommand`)
  usageSetCommand 1
  let trees := snaps.getAll.flatMap (match ·.infoTree? with | some t => #[t] | _ => #[])
  let writeIR := !Compiler.compiler.postponeCompile.get finalOpts
  let cmdRecords := (← Language.Lean.usageCommandRecords.get).qsort (·.idx < ·.idx)
  -- Strict mode's verdict, before any output is written: `runAndReport` waited on the whole snapshot tree, so every
  -- task a command spawned has ended and every read it made is recorded
  let strictErrors ← ModuleUsage.Strict.check {
    opts := strictOpts, finalOpts, fileName, fileMap := inputCtx.fileMap, records := cmdRecords, env
    unrecorded? := if heapUsable then none else some s!"recorder heap not reserved: {heapFailure}" }
  if strictErrors.hasErrors then
    let snap : Language.Snapshot := { diagnostics := ← Language.Snapshot.Diagnostics.ofMessageLog strictErrors }
    discard <| (Language.SnapshotTree.mk snap #[]).runAndReport opts jsonOutput severityOverrides
    return none
  let (written, usage?, contrib?) ← match oleanFileName? with
    | none => pure (env, none, none)
    | some oleanFileName => do
      let digests := records
      -- the digests cover the exported axioms, so both take the stored ones
      let stored := if digests then storeExportedAxioms env else env
      let usage? ← if digests then do
          let sigRows := ModuleUsage.sigTableRows (← ModuleUsage.collectSigTables stored) .private
          let nodes := ModuleUsage.ownNodes stored sigRows (ModuleUsage.ownConsts stored)
          let ds := ModuleUsage.localDigestsOf stored nodes
          let provides := ModuleUsage.ownProvides stored
          let indirect := ModuleUsage.ownIndirect stored
          pure (some (nodes, ds, provides, indirect))
        else pure none
      let (written, contrib?) ← profileitIO ".olean serialization" finalOpts do
        let commandLints := collectCommandLints snaps none #[]
        let linted ← Linter.recordLints inputCtx.fileMap stored commandLints
        -- one run of the exporters gives the arrays that the digests and the record describe and the `.olean` holds
        let exports ← if usage?.isSome then ModuleUsage.collectExports linted else pure #[]
        let written ← match usage? with
          | some (_, ds, provides, indirect) =>
            ModuleUsage.setLocalDigests linted exports ds provides indirect
          | none => pure linted
        -- the contribution record's rows, whose `moduleDigest` the `.olean` carries. Complete only if the seal inputs
        -- were recorded from before the imports loaded, and this process ran every command: the commands an
        -- `--incr-load` snapshot gives ran their interpreter, their `addDecl` calls and their refused reads in the
        -- process that saved it, so the seal inputs miss them (LINUX-2693)
        let sealInputs := (← sealInputsEnabled) && (← usageGuardsRequested)
        let index ← if records then ModuleUsage.indexRowsAt exports else pure fun _ => #[]
        let contrib? := if records then
            some <| ModuleUsage.Contrib.ofEnvironment written {
              isPrelude := !snap.stx[1].isNone, writeIR
              recorded := heapUsable && heapFailure == 0 && sealInputs && incrLoadFileName?.isNone
              searches := ModuleUsage.mapSearchesAt exports, index }
          else none
        let written := contrib?.elim written (ModuleUsage.setModuleDigests written ·)
        -- An extension whose state is another object by now is exported again, and the record, which describes the first
        -- arrays, says that it is not complete. Only the usage writer's own states change here, and none is in `exports`.
        let unchanged := exports.filter fun x =>
          ModuleUsage.sameState (ModuleUsage.exportedState x.ext linted) (ModuleUsage.exportedState x.ext written)
        writeModuleWith written oleanFileName writeIR (unchanged.map fun x => (x.ext, x.entries))
        let contrib? := if unchanged.size == exports.size then contrib? else contrib?.map ({ · with complete := false })
        return (written, contrib?)
      pure (written, usage?, contrib?)
  env := written

  if let some ileanFileName := ileanFileName? then
    let references := Lean.Server.findModuleRefs inputCtx.fileMap trees (localVars := false)
    let (moduleRefs, decls) ← references.toLspModuleRefs
    let ilean := {
      module        := mainModuleName
      directImports := Server.collectImports ⟨snap.stx⟩
      references    := moduleRefs
      decls
      : Lean.Server.Ilean
    }
    -- A new file renamed over the name, as for every output an importer or Lake reads: no write changes a file in place
    ModuleUsage.writeFileReplacing ileanFileName (Json.compress (toJson ilean)).toUTF8

  codegen env

  if let some out := trace.profiler.output.get? opts then
    let traceStates := snaps.getAll.map (·.traces)
    let profile ← Firefox.Profile.export mainModuleName.toString startTime traceStates opts
    IO.FS.writeFile ⟨out⟩ <| Json.compress <| toJson profile
  else if trace.profiler.serve.get finalOpts then
    let traceStates := snaps.getAll.map (·.traces)
    let profile ← Firefox.Profile.export mainModuleName.toString startTime traceStates opts
    Firefox.Profile.serve <| Json.compress <| toJson profile

  if Core.heartbeatReportOn then
    if let some oleanFileName := oleanFileName? then
      writeHeartbeatReport (oleanFileName.withExtension "hbreport") mainModuleName inputCtx.fileMap trees

  -- the options the header imported with (`Elab.processHeaderCore`): a top-level `set_option` of the file changes
  -- `finalOpts`, not how its imports loaded
  let headerOpts := snap.processedResult.get |>.elim finalOpts (·.cmdState.scopes[0]!.opts)
  -- The compile's read record (`lean --reads`) ends with the outputs: the records' writers read files of their own
  ReadRecord.mark
  -- Last of the outputs: the records hold every name resolved in writing the others.
  if let (true, some oleanFileName, some (nodes, _, _, _)) := (records, oleanFileName?, usage?) then
    recordsOrNone (#[qkeysFileName?, qtraceFileName?, qcontribFileName?, qtimesFileName?].filterMap id) do
    -- before any bookkeeping: none of the writers' own reads may reach the records
    let readsGithash ← usageGithashRead
    let snapshot ← ModuleUsage.ReadSnapshot.take
    ModuleUsage.stopKeys
    -- the offer level's addDecl test (`recordDeclConsts`); empty in a full recording, whose `declConsts` has them all
    let sealConsts ← sealConstNames
    profileitIO "question records" finalOpts do
      let cmdTrees := (Language.Lean.foldCmdSnaps? snap #[] fun acc s =>
        acc.push s.elabSnap.infoTreeSnap.get.infoTree?).getD #[]
      let cmdUsed ← cmdTrees.mapM fun t? => match t? with
        | some t => ModuleUsage.usedFromInfoTrees #[t] {}
        | none => pure {}
      let recordNames := ((ModuleUsage.tableExt.getStateRaw env).map (·.1.digests.map (·.1))).getD #[]
      let outputNames := nodes.foldl (fun acc n => acc ++ n.codeRefs) recordNames
      let outputTermNames := nodes.foldl (fun acc n => acc ++ n.termRefs) #[]
      let usedAll := cmdUsed.foldl (fun acc u => u.foldl (·.insert ·) acc) snapshot.interpreted
      let usedAll := snapshot.declConsts.foldl (·.insert ·) usedAll
      let usedAll := sealConsts.foldl (·.insert ·) usedAll
      let usedAll := recordNames.foldl (·.insert ·) usedAll
      let sealedReaders := (ModuleUsage.sealedReadsOf env nodes usedAll (drop := ← ModuleUsage.sealedDropTest)
          (fieldReads := ← Compiler.LCNF.sealedFieldReads) ++
        (← usageRefusedNames).map (`refusedDescriptor ++ ·)).qsort Name.quickLt |>.eraseReps
      -- loaded with `importArtsComplete`, by this process's own header phase, and nothing through the search path; in
      -- both records
      let headerLoads? ← headerSearchLoads?
      let searchLoads := (headerLoads?.getD #[]).qsort Name.quickLt |>.eraseReps
      let searchFree := setup?.any (·.importArtsComplete) && incrLoadFileName?.isNone &&
        headerLoads?.any (·.isEmpty)
      if let some identity := qtraceIdentity? then
        -- the sweep binds what mapped since the last load, so it runs after every other output; the key record leaves
        -- that to the read record where the compile writes one
        let runtimeSweepOk ← if qtraceFileName?.isSome then ModuleUsage.runtimeSweepOk
          else ModuleUsage.runtimeSweepOkBesideReads
        let inputs : ModuleUsage.TraceInputs := {
          identity, githash := Lean.githash, runtimeDigest? := ← ModuleUsage.runtimeDigest?, runtimeSweepOk
          incrLoaded := incrLoadFileName?.isSome
          serverImports := Elab.inServer.get headerOpts, recorderHeapFailure := heapFailure, sealedReaders
          cmdUsed, outputNames, outputTermNames, searchFree, searchLoads }
        if let some path := qkeysFileName? then
          let isToolchain ← match setup? with
            | some s => pure (fromToolchain s)
            | none => pure (← toolchainModulesOf env none).contains
          ModuleUsage.writeKeys env snapshot inputs isToolchain path
        if let some path := qtraceFileName? then
          ModuleUsage.writeTrace env snapshot (ModuleUsage.commandInfosOf cmdRecords) { inputs with
            cmdEnvs := cmdRecords.map (·.startState.env), toolchainModules := ← toolchainModulesOf env setup?
            toolchainLibDir? := some (← getLibDir (← getBuildDir)) } path
      if let (some path, some c) := (qcontribFileName?, contrib?) then
        let outputs ← outputBinding env.header.isModule oleanFileName writeIR
        ModuleUsage.writeFileReplacing path
          { c.rebind outputs with
            sealedRead := !sealedReaders.isEmpty, sealedReaders, searchFree, searchLoads, readsGithash }.encode
      if let some path := qtimesFileName? then
        writeCommandTimes path

  -- no point in freeing the snapshot graph and all referenced data this close to process exit
  Runtime.forget snaps
  return some env

end Lean.Elab
