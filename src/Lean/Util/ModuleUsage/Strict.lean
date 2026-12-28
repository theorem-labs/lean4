/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Util.ModuleUsage.StrictBase
public import Lean.Language.Lean
import Lean.Util.UsedByChecks
import Init.Data.String.Search
import Init.Data.String.Legacy
import Init.Data.String.TakeDrop

public section

/-!
Strict mode's check (`usage.strict`): after a strict compile's commands have finished, async tasks included, and before
it writes any output, each read a command made of a kind strict mode forbids is an error at that command, one per kind,
unless the command's `usage.strictAllow` names the kind. The reads are the recorded questions attributed to the command
(`Lean.attributedReads`: every imported constant, the module list, the whole state of an extension that a strict module
registers) and the reads the runtime reported for it (`startObserving`: an environment variable, a clock, the heartbeat
counter, randomness, a file, a program; `include_str` outside the package; an `initialize` holding a mutable cell or a
non-persistent extension). The verdict depends only on what a keep binds: the recorded questions, the compile's options
(in its identity), the module's own source, and the runtime's reports, which a compile that made none repeats as long
as every recorded question still gets its answer.
-/

namespace Lean.ModuleUsage.Strict

@[extern "lean_usage_strict_start"]
private opaque startObservingNative : BaseIO Unit

/-- Installs strict mode's observer of the runtime's reads (`src/library/usage_strict.cpp`), which keeps, per command
and kind, the least detail reported. -/
def startObserving : BaseIO Unit :=
  unless Internal.isStage0 () do startObservingNative

@[extern "lean_usage_strict_observations"]
private opaque observationsNative : BaseIO (Array (UInt64 × String × String))

/-- Each `(command, kind, detail)` the observer kept, the command as `Lean.usageCommand` numbers it. -/
private def observations : BaseIO (Array (UInt64 × String × String)) :=
  if Internal.isStage0 () then pure #[] else observationsNative

/-- Whether a compile whose options are `opts` is strict. Before the header's reparse
(`Language.Lean.reparseOptions`) the compile's options can name the option `weak.usage.strict`, and the command line
leaves the value of an option it does not know as a string. -/
def enabled (opts : Options) : Bool :=
  #[usage.strict.name, `weak ++ usage.strict.name].any fun n =>
    match opts.find? n with
    | some (.ofBool b) => b
    | some (.ofString s) => s == "true"
    | _ => false

/-- `opts` with the strict-mode options that the `set_option … in` chain wrapping command `stx` sets. A `set_option`
node holds its keyword, the option's identifier, the identifier's optional trailing part and the value. -/
private partial def withInChain (opts : Options) (stx : Syntax) : Options :=
  if !stx.isOfKind ``Lean.Parser.Command.«in» then opts else
  let cmd := stx[0]
  let value := cmd[3]
  let opts :=
    if !cmd.isOfKind ``Lean.Parser.Command.set_option then opts
    else if cmd[1].getId == usage.strict.name then usage.strict.set opts (value.getAtomVal == "true")
    else if cmd[1].getId == usage.strictAllow.name then
      match value.isStrLit? with
      | some s => usage.strictAllow.set opts s
      | none => opts
    else opts
  withInChain opts stx[2]

/-- The options command `r` ran under: those of its scope at its start, then the `set_option … in` chain wrapping it,
which its start state does not hold. -/
def commandOptions (r : Language.Lean.UsageCommandRecord) : Options :=
  withInChain (r.startState.scopes.headD default).opts r.stx

/-- The kinds `usage.strictAllow` names in `opts`. -/
private def allowed (opts : Options) : Array String :=
  ((usage.strictAllow.get opts).splitOn ",").toArray.map (·.trimAscii.copy) |>.filter (!·.isEmpty)

/-- What a command read of kind `kind`, with the detail its report gave. -/
private def describe (kind detail : String) : String :=
  match kind with
  | "getenv" =>
    if detail == "(environment)" then "reads the whole process environment"
    else s!"reads the environment variable {detail}"
  | "clock" => s!"reads a clock through {detail}"
  | "heartbeats" => s!"reads the heartbeat counter through {detail}"
  | "random" => s!"reads randomness through {detail}"
  | "file" => s!"accesses the file {detail}"
  | "process" => s!"runs the program {detail}"
  | "includeStr" => s!"includes the file {detail}, which is outside the package"
  | "ioRef" => s!"declares {detail}, an initialize whose value holds a mutable cell or whose action makes one"
  | "envExtension" => s!"declares {detail}, an initialize that registers a non-persistent environment extension"
  | "unsafe" => s!"declares {detail}, which a strict module may not use"
  | "allConsts" => "reads every imported constant"
  | "modules" => "reads the list of every imported module"
  | "whole" => s!"reads the whole state of the extension {detail}, which a strict module registers"
  | _ => s!"makes a read of kind {kind} ({detail})"

/-- What `check` judges. -/
structure Input where
  /-- The compile's options: its command line's, with Lake's setup options over them. -/
  opts : Options
  /-- The options of the module's outermost scope after its last command. -/
  finalOpts : Options
  /-- The source's name, as messages give it. -/
  fileName : String
  /-- The source's positions. -/
  fileMap : FileMap
  /-- The module's commands, ordered by index (`Language.Lean.usageCommandRecords`). -/
  records : Array Language.Lean.UsageCommandRecord
  /-- Why the compile recorded no reads, if it did not. -/
  unrecorded? : Option String := none
  /-- The compile's final environment. -/
  env : Environment

private def Input.error (inp : Input) (pos : String.Pos.Raw) (text : String) : Message :=
  { fileName := inp.fileName, pos := inp.fileMap.toPosition pos, data := s!"usage.strict: {text}" }

private def posOf (r : Language.Lean.UsageCommandRecord) : String.Pos.Raw :=
  r.stx.getPos?.getD r.pos

/-- `found` with `detail` for `(cmd, kind)`, kept if it is the least detail seen for them. -/
private def keepLeast (found : Std.HashMap (UInt64 × String) String) (cmd : UInt64) (kind detail : String) :
    Std.HashMap (UInt64 × String) String :=
  found.alter (cmd, kind) fun d? => some (match d? with | some d => if detail < d then detail else d | none => detail)

/--
The strict-mode errors of a compile, each at the command that made the read (see the module doc). A source whose
`usage.strict` differs from the compile's gets one error, at the first command that runs with the other value, or at
the module's start. A forbidden read no command is charged with (`usageCommand` 0: a thread that took on no command)
is an error at the module's first command, never skipped; the compile's own work outside its commands (1: its header,
its outputs) is not judged. Run it under the compile's own attribution (`usageCommand` 1): its reads of the strict
markers of extensions' registrars (`strictModulesExt`) are then questions of the compile's trace.
-/
def check (inp : Input) : IO MessageLog := do
  let strict := enabled inp.opts
  let mismatch := "this module sets usage.strict in its source; strict mode takes it only from the compile's options \
    (-Dusage.strict=true, or Lake's leanOptions)"
  if let some r := inp.records.find? fun r => enabled (commandOptions r) != strict then
    return MessageLog.empty.add (inp.error (posOf r) mismatch)
  if enabled inp.finalOpts != strict then
    return MessageLog.empty.add (inp.error 0 mismatch)
  unless strict do return {}
  if let some why := inp.unrecorded? then
    return MessageLog.empty.add (inp.error 0 s!"this compile records no reads ({why}), so strict mode cannot judge it")
  -- an unattributed read is charged to the first command (fail closed); with no command, to the module's start
  let first? : Option UInt64 := inp.records[0]?.map fun r => r.idx.toUInt64 + 2
  let charge (cmd : UInt64) : Option UInt64 :=
    if cmd == 0 then some (first?.getD 0) else if cmd == 1 then none else some cmd
  let mut found : Std.HashMap (UInt64 × String) String := {}
  for r in ← attributedReads do
    let some cmd := charge r.cmd | continue
    let judged? : Option (String × String) ← match r.kind with
      | 10 => pure (some ("allConsts", ""))
      | 13 => pure (some ("modules", ""))
      -- keyed on the extension's registrar, not its name (S3Accept's WrapWhole): the toolchain's is allowed, a strict
      -- module's forbidden, and one no registration recorded forbidden too (fail closed)
      | 6 => do
        match ← extensionRegistrar? r.a with
        | some .anonymous => pure none
        | some m => pure (if isStrictModule inp.env m then some ("whole", r.a.toString) else none)
        | none => pure (some ("whole", s!"{r.a}, whose registrar is unknown"))
      | _ => pure none
    if let some (kind, detail) := judged? then found := keepLeast found cmd kind detail
  for (cmd, kind, detail) in ← observations do
    if let some cmd := charge cmd then found := keepLeast found cmd kind detail
  -- every finding is reported, in command order and then in `kinds` order (a kind `kinds` does not list, last): a
  -- kind or a command key with no row of its own must not drop a read
  let rank (k : String) : Nat := (kinds.findIdx? (· == k)).getD kinds.size
  let byCmd : Std.HashMap UInt64 Language.Lean.UsageCommandRecord :=
    inp.records.foldl (init := {}) fun m r => m.insert (r.idx.toUInt64 + 2) r
  let rows := found.toArray.qsort fun ((c₁, k₁), _) ((c₂, k₂), _) =>
    c₁ < c₂ || (c₁ == c₂ && (rank k₁ < rank k₂ || (rank k₁ == rank k₂ && k₁ < k₂)))
  let mut log : MessageLog := {}
  for ((cmd, kind), detail) in rows do
    match byCmd[cmd]? with
    | some r => unless (allowed (commandOptions r)).contains kind do
        log := log.add (inp.error (posOf r) s!"this command {describe kind detail} ({kind})")
    | none => log := log.add (inp.error 0 s!"this module {describe kind detail} outside its commands ({kind})")
  return log

end Lean.ModuleUsage.Strict
