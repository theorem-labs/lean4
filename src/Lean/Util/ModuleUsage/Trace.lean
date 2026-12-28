/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Util.ModuleUsage.Question
public section

/-!
A compile's question trace, the `.qtrace` record (`lean --qtrace`; C2): every question the compile asked of its
imports with the answer it saw, and which command asked it.

Version 4, in `Enc`'s encoding (`Enc.uvar` for counts, ids and positions): the magic `QTRC`; the version; the
question count; the SHA-256 of the question table's bytes (32 bytes, no length); the module's name (`Enc.name`); the
compile identity (`Enc.bytes`, 32 bytes); the toolchain githash (`Enc.str`); the runtime digest measured at the
compile's start (`Enc.opt` of `Enc.bytes`, 32 bytes); `searchFree` (`Enc.bool`) and the search loads (`Enc.name` each,
in `Name.quickLt` order, each once, none when `searchFree`); the flags, each its tag and detail (`Enc.str`), in that
order and each once; the sealed readers the compile named (`Enc.name` each, in `Name.quickLt` order, each once); the
name table (`Enc.nameTable`); the question table, each question its kind tag, its key and field (`Enc.questionKey`),
its answer (`Enc.digest`) and the precision classes of the sites that asked it (`Enc.varray` of `Enc.precisionClass`,
in `PrecisionClass.cmp` order, each once, never none), in `Question.cmp` order and each once; the command table, each
command its index, the digests of its syntax and of its starting and ending states, its byte range, its flag bits (1
`positionRead`, 2 `nonPersistentWrite`), the ids of the questions it asked, and its local answers (id, `Enc.digest`),
in index order; and the ids of the questions no command asked. Ids are positions in the question table, each list in
increasing order. Nothing in it varies between two compiles of the same inputs. The header, up to the search loads,
reads alone (`Trace.decodeHead?`).
-/

namespace Lean.ModuleUsage

/-- What makes a trace's entry uncacheable (C1, "Trace flags"); each is named in the decision's reason. -/
inductive TraceFlag where
  /-- A command ran out of heartbeats (`Core.heartbeatExhausted`). -/
  | heartbeats
  /-- The recorder's heap could not be reserved, so the compile recorded nothing. -/
  | recorderHeap
  /-- An import was loaded incrementally. -/
  | incrLoaded
  /-- The imports were loaded at the server level. -/
  | serverImports
  /-- A read past the seal, or a refused descriptor (`noteUsageRefused`). -/
  | sealed
  /-- The index recorder dropped a query (S5a). -/
  | treeIncomplete
  /-- A read no question records, such as running compiler code no name records. -/
  | io
  /-- A mapping of the compile's process could not be matched to its file (`runtimeDigest?` gave `none`). -/
  | runtime
  deriving BEq, Hashable, Inhabited, Repr

def TraceFlag.tag : TraceFlag → UInt8
  | .heartbeats => 1 | .recorderHeap => 2 | .incrLoaded => 3 | .serverImports => 4 | .sealed => 5
  | .treeIncomplete => 6 | .io => 7 | .runtime => 8

def TraceFlag.ofTag? : UInt8 → Option TraceFlag
  | 1 => some .heartbeats | 2 => some .recorderHeap | 3 => some .incrLoaded | 4 => some .serverImports
  | 5 => some .sealed | 6 => some .treeIncomplete | 7 => some .io | 8 => some .runtime | _ => none

def TraceFlag.label : TraceFlag → String
  | .heartbeats => "heartbeats" | .recorderHeap => "recorderHeap" | .incrLoaded => "incrLoaded"
  | .serverImports => "serverImports" | .sealed => "sealed" | .treeIncomplete => "treeIncomplete" | .io => "io"
  | .runtime => "runtime"

/-- One command of the compile, as the trace's command table holds it (C2). -/
structure CommandInfo where
  /-- The command's position among the module's commands, from 0. -/
  idx : Nat
  /-- The digest of the command's syntax, positions left out. -/
  syntaxDigest : Digest
  /-- The digest of the command state the command started from (every field a command replays). -/
  startState : Digest
  /-- The digest of the command state the command ended with. -/
  endState : Digest
  /-- The command's byte range in the source. -/
  startPos : Nat
  stopPos : Nat
  /-- Whether the command read positions outside the paths that a shift of the source rebases. -/
  positionRead : Bool := false
  /-- Whether the command changed the state of an extension that is not persistent. -/
  nonPersistentWrite : Bool := false
  /-- The ids of the questions the command asked, in increasing order. -/
  questions : Array Nat := #[]
  /-- The local part of the answer (C1 R4) of each question the command asked whose local part is not absent, by id,
  in increasing order of id. -/
  localAnswers : Array (Nat × Digest) := #[]
  deriving BEq, Inhabited, Repr

/-- A compile's question trace (C2). -/
structure Trace where
  module : Name
  /-- The compile identity (C3), 32 bytes. -/
  identity : ByteArray
  /-- The githash of the toolchain that ran the compile. -/
  githash : String
  /-- The digest of the process's mappings outside the toolchain at the compile's start (C3), 32 bytes; `none` when a
  mapping could not be matched, which sets the `runtime` flag. -/
  runtimeDigest : Option ByteArray
  /-- Whether the compile loaded every module of its closure from its setup's `importArts`, none through the search
  path: the compiler sets it only when it ran with `importArtsComplete` and `searchLoads` stayed empty. Every reuse
  route requires it of the stored trace, so that no result a search path could have changed is ever reused. -/
  searchFree : Bool := false
  /-- Each module whose files the compile's header phase found through the search path (`findOLean`) because its setup's
  `importArts` named none, in `Name.quickLt` order, each once; empty when `searchFree`. -/
  searchLoads : Array Name := #[]
  /-- Each flag with a detail for people, in order of tag, then detail, each pair once. -/
  flags : Array (TraceFlag × String) := #[]
  /-- The readers past the seal that the compile named (`sealedReadsOf`, with `refusedDescriptor.<ext>` for each
  refused descriptor), in `Name.quickLt` order, each once; the `sealed` flag is set exactly when there is one. -/
  sealedReaders : Array Name := #[]
  /-- Every question asked with the imported part of the answer the compile saw, in `Question.cmp` order, each once. -/
  questions : Array (Question × Digest)
  /-- Per question id, the precision classes (C1) of the recorder sites that asked it, in `PrecisionClass.cmp` order,
  each once, never none. The answerer and the self-check never read them. -/
  classes : Array (Array PrecisionClass) := #[]
  commands : Array CommandInfo := #[]
  /-- The ids of the questions asked while no command ran on the asking thread, in increasing order. -/
  unattributed : Array Nat := #[]
  deriving BEq, Inhabited

/-- Whether every question asked during a command was attributed to it; command reuse (S5j) needs it, module reuse
does not. -/
def Trace.attributionComplete (t : Trace) : Bool := t.unattributed.isEmpty

/-- Version 4 asks a search of a sorted map as `entry` with field `mapFind` or `mapContains`: an older trace asked for the
key's whole group, which does not say what the search returned. It also gives `importConflicts` tag 33, which was 25. -/
def Trace.version : Nat := 4

def Trace.magic : ByteArray := "QTRC".toUTF8

/-- The bytes of `t`. Each table is written as given: a trace whose tables are not sorted and unique, as `Trace`'s
fields say, or whose question lacks its class list, encodes to bytes `decode?` refuses. -/
def Trace.encode (t : Trace) : ByteArray :=
  let names := nameTableOf (t.questions.foldl (fun acc (q, _) => acc ++ q.names) #[])
  let ids := nameIds names
  let table := (t.questions.zipIdx.foldl (init := ({} : Enc)) fun e ((q, a), i) =>
    (e.u8 q.kind.tag |>.questionKey ids q |>.digest a).varray (t.classes[i]?.getD #[]) Enc.precisionClass).buf
  let e : Enc := ⟨(((⟨Trace.magic⟩ : Enc).uvar Trace.version).uvar t.questions.size).buf ++ sha256 table⟩
  let e := e.name t.module |>.bytes t.identity |>.str t.githash |>.opt t.runtimeDigest Enc.bytes
    |>.bool t.searchFree |>.varray t.searchLoads Enc.name
    |>.varray t.flags (fun e (f, s) => e.u8 f.tag |>.str s) |>.varray t.sealedReaders Enc.name |>.nameTable names
  let e : Enc := ⟨e.buf ++ table⟩
  let e := e.varray t.commands fun e c =>
    e.uvar c.idx |>.digest c.syntaxDigest |>.digest c.startState |>.digest c.endState |>.uvar c.startPos
      |>.uvar c.stopPos |>.u8 ((if c.positionRead then 1 else 0) ||| (if c.nonPersistentWrite then 2 else 0))
      |>.varray c.questions Enc.uvar |>.varray c.localAnswers fun e (i, d) => e.uvar i |>.digest d
  (e.varray t.unattributed Enc.uvar).buf

/-- The question order of `Question.cmp`, on questions whose names are ids into a name table in `Name.quickLt`
order. -/
def cmpQuestionIds (a b : QKind × Array Nat × Array UInt64 × Selector × Field) : Ordering :=
  (compare a.1.tag b.1.tag).then <| (cmpArrays compare a.2.1 b.2.1).then <|
    (cmpArrays compare a.2.2.1 b.2.2.1).then <| (compare a.2.2.2.1.tag b.2.2.2.1.tag).then
      (compare a.2.2.2.2.tag b.2.2.2.2.tag)

/-- The version of the record `bytes`, read without decoding the rest; `none` when it does not start with `magic` or
its version cannot be read. -/
def recordVersion? (magic bytes : ByteArray) : Option Nat :=
  (Dec.run (do
    let i ← Dec.need magic.size
    unless bytes.extract i (i + magic.size) == magic do throw ""
    Dec.uvar) bytes).toOption

/-- The version of a `.qtrace` record (`recordVersion?`). -/
def Trace.version? (bytes : ByteArray) : Option Nat := recordVersion? Trace.magic bytes

/-- Reads the magic `magic` of a record of kind `what` and its version, which must be `version`, refusing a record
larger than `maxRecordSize`. -/
def Dec.recordStart (magic : ByteArray) (what : String) (version : Nat) : Dec Unit := do
  let bytes ← read
  if bytes.size > maxRecordSize then throw s!"the record has {bytes.size} bytes, more than 256 MiB"
  let i ← Dec.need magic.size
  unless bytes.extract i (i + magic.size) == magic do throw s!"not a {what} record: wrong magic"
  let v ← Dec.uvar
  unless v == version do throw s!"{what} version {v}, not {version}"

/-- `Enc.varray` of ids below `count`, refusing ids out of increasing order; `what` names the list. -/
def Dec.increasingIds (count : Nat) (what : String) : Dec (Array Nat) := do
  let n ← Dec.uvar
  let mut ids := #[]
  for _ in [0:n] do
    let i ← Dec.uvar
    unless i < count do throw s!"{what} holds id {i}, but there are {count} questions"
    if let some p := ids.back? then unless p < i do throw s!"{what} is not in increasing order"
    ids := ids.push i
  return ids

/-- A trace's header (`Trace.decodeHead?`): what a reuse route reads of a stored trace without its tables. -/
structure TraceHead where
  module : Name
  identity : ByteArray
  githash : String
  runtimeDigest : Option ByteArray
  searchFree : Bool
  searchLoads : Array Name

/-- Reads a trace's header, up to its search loads, with its question count and the SHA-256 of its question table. -/
private def Trace.decodeHeadM : Dec (Nat × ByteArray × TraceHead) := do
  Dec.recordStart Trace.magic ".qtrace" Trace.version
  let count ← Dec.uvar
  let digestAt ← Dec.need 32
  let tableDigest := (← read).extract digestAt (digestAt + 32)
  let module ← Dec.name
  let identity ← Dec.bytesOf 32 "the compile identity"
  let githash ← Dec.str
  let runtimeDigest ← do
    match ← Dec.u8 with
    | 0 => pure none
    | 1 => some <$> Dec.bytesOf 32 "the runtime digest"
    | t => throw s!"unknown option tag {t}"
  let searchFree ← match ← Dec.u8 with
    | 0 => pure false
    | 1 => pure true
    | b => throw s!"searchFree is the byte {b}, not a Boolean"
  let mut searchLoads : Array Name := #[]
  for _ in [0:(← Dec.uvar)] do
    let n ← Dec.name
    if let some p := searchLoads.back? then
      unless Name.quickLt p n do throw "the search loads are not in Name.quickLt order, or one is twice"
    searchLoads := searchLoads.push n
  if searchFree && !searchLoads.isEmpty then throw "searchFree is set beside search loads"
  return (count, tableDigest, { module, identity, githash, runtimeDigest, searchFree, searchLoads })

/-- Reads the header of the trace whose first bytes are `bytes` (`TraceHead`), refusing what `decode?` refuses there;
the bytes after the search loads are not read, so a prefix of the record that holds its header is enough. -/
def Trace.decodeHead? (bytes : ByteArray) : Except String TraceHead :=
  Dec.run (return (← Trace.decodeHeadM).2.2) bytes

private def Trace.decodeM : Dec Trace := do
  let (count, tableDigest, head) ← Trace.decodeHeadM
  let ⟨module, identity, githash, runtimeDigest, searchFree, searchLoads⟩ := head
  let mut flags : Array (TraceFlag × String) := #[]
  for _ in [0:(← Dec.uvar)] do
    let t ← Dec.u8
    let some f := TraceFlag.ofTag? t | throw s!"unknown trace flag {t}"
    let s ← Dec.str
    if let some (pf, ps) := flags.back? then
      unless pf.tag < f.tag || (pf.tag == f.tag && ps < s) do throw "the flags are not in order, or one is twice"
    flags := flags.push (f, s)
  let mut sealedReaders : Array Name := #[]
  for _ in [0:(← Dec.uvar)] do
    let n ← Dec.name
    if let some p := sealedReaders.back? then
      unless Name.quickLt p n do throw "the sealed readers are not in Name.quickLt order, or one is twice"
    sealedReaders := sealedReaders.push n
  let names ← Dec.nameTable
  let tableStart ← get
  let mut prev? : Option (QKind × Array Nat × Array UInt64 × Selector × Field) := none
  let mut questions : Array (Question × Digest) := #[]
  let mut classes : Array (Array PrecisionClass) := #[]
  for i in [0:count] do
    let q ← tryCatch (Dec.questionIds names.size) fun e => throw s!"question {i} of {count}: {e}"
    let a ← Dec.digest
    let cs ← tryCatch Dec.precisionClasses fun e => throw s!"question {i}: {e}"
    if let some p := prev? then
      match cmpQuestionIds p q with
      | .lt => pure ()
      | .eq => throw s!"question {i} is question {i - 1} again"
      | .gt => throw s!"the question table is not in canonical order at question {i}"
    prev? := some q
    let (kind, ns, words, selector, field) := q
    let question : Question := { kind, names := ns.map (names[·]!), words, selector, field }
    if let some why := question.malformed? then throw s!"question {i}: {why}"
    questions := questions.push (question, a)
    classes := classes.push cs
  unless sha256 ((← read).extract tableStart (← get)) == tableDigest do
    throw s!"the question table does not match its digest or its count ({count})"
  let mut commands : Array CommandInfo := #[]
  for _ in [0:(← Dec.uvar)] do
    let idx ← Dec.uvar
    if let some p := commands.back? then unless p.idx < idx do throw "the command table is not in index order"
    let syntaxDigest ← Dec.digest
    let startState ← Dec.digest
    let endState ← Dec.digest
    let startPos ← Dec.uvar
    let stopPos ← Dec.uvar
    unless startPos ≤ stopPos do throw s!"command {idx} ends before it starts"
    let bits ← Dec.u8
    unless bits &&& ~~~3 == 0 do throw s!"command {idx} has unknown flag bits {bits}"
    let qs ← Dec.increasingIds count s!"command {idx}'s questions"
    let mut localAnswers : Array (Nat × Digest) := #[]
    for _ in [0:(← Dec.uvar)] do
      let i ← Dec.uvar
      let d ← Dec.digest
      unless qs.binSearchContains i (· < ·) do throw s!"command {idx} has a local answer to question {i}, which it did not ask"
      if let some (p, _) := localAnswers.back? then
        unless p < i do throw s!"command {idx}'s local answers are not in increasing order"
      if d == Digest.absent then throw s!"command {idx}'s local answer to question {i} is absent"
      localAnswers := localAnswers.push (i, d)
    commands := commands.push {
      idx := idx, syntaxDigest := syntaxDigest, startState := startState, endState := endState,
      startPos := startPos, stopPos := stopPos, positionRead := bits &&& 1 != 0,
      nonPersistentWrite := bits &&& 2 != 0, questions := qs, localAnswers := localAnswers }
  let unattributed ← Dec.increasingIds count "the unattributed questions"
  Dec.done
  checkNamesUsed names (questions.foldl (fun acc (q, _) => acc ++ q.names) #[])
  return { module, identity, githash, runtimeDigest, searchFree, searchLoads, flags, sealedReaders, questions,
           classes, commands, unattributed }

/-- Reads the bytes `Trace.encode` writes, refusing any others: another magic or version, a record over 256 MiB, a
question table that does not match its count and digest, tables out of order or with a repeated row, sealed readers
or search loads out of order or twice, search loads beside `searchFree`, a question C1 does not allow, a question
whose class list is empty, out of order or holds a class twice, and trailing bytes. -/
def Trace.decode? (bytes : ByteArray) : Except String Trace :=
  Dec.run Trace.decodeM bytes

/-- `b` as lowercase hex digits. -/
def bytesHex (b : ByteArray) : String :=
  let d (v : UInt8) : Char := if v < 10 then Char.ofNat (48 + v.toNat) else Char.ofNat (87 + v.toNat)
  b.foldl (init := "") fun s x => (s.push (d (x >>> 4))).push (d (x &&& 15))

/-- `t` for people (`lake usage dump`): a line per header field, search load, flag, sealed reader, question (its id,
the question with its selector, the answer, the precision classes of the sites that asked it) and command (its fields,
then its question ids and local answers), and the unattributed question ids. -/
def Trace.dumpLines (t : Trace) : Array String := Id.run do
  let mut out := #[s!"qtrace version {Trace.version}", s!"module {t.module}", s!"identity {bytesHex t.identity}",
    s!"githash {t.githash}", s!"runtimeDigest {t.runtimeDigest.elim "none" bytesHex}", s!"searchFree {t.searchFree}"]
  for n in t.searchLoads do out := out.push s!"search load {n}"
  for (f, d) in t.flags do out := out.push s!"flag {f.label}{if d.isEmpty then "" else s!": {d}"}"
  for n in t.sealedReaders do out := out.push s!"sealed reader {n}"
  for ((q, a), i) in t.questions.zipIdx do
    let cs := ", ".intercalate ((t.classes[i]?.getD #[]).toList.map (·.render))
    out := out.push s!"question {i}: {q} [{q.selector.label}] = {(q.answerLabel? a).getD a.hex} classes [{cs}]"
  for c in t.commands do
    out := out.push s!"command {c.idx}: bytes {c.startPos}-{c.stopPos}, syntax {c.syntaxDigest.hex}, start {c.startState.hex}, end {c.endState.hex}, positionRead {c.positionRead}, nonPersistentWrite {c.nonPersistentWrite}"
    out := out.push s!"  questions {c.questions}"
    for (i, d) in c.localAnswers do out := out.push s!"  local answer of {i}: {d.hex}"
  out := out.push s!"unattributed {t.unattributed}"
  return out

end Lean.ModuleUsage
