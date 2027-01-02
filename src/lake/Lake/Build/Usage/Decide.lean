/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Util.ModuleUsage.Trace
public import Lake.Build.Usage.Answer
public import Lake.Build.ModuleReads
import Lean.Util.ToolchainDigest
public import Lake.Build.Usage.Delta
import Lean.ConstTrie
public import Lake.Build.Usage.ByName
import Lake.Util.BuildSlots

/-!
# The decision (C5)

One function decides whether a module keeps an earlier compile's outputs: `decide`, which `lake build`, `lake explain`,
`lake decide`, `lake usage replay` and `lake usage audit` call. It keeps an entry only when nothing that the entry's
compile asked of its inputs changed since: it compares the closure's records with those the compile was built against,
and asks the compile's key record for each difference (`planDelta`, `DeltaPlan.moves`). Every rule that cannot vouch for
a keep compiles, with its reason.

`decidePure` is its last step on answers already computed. `DecideFiles` says where the decision reads the files it
checks beside the records: `lake build` reads them on disk; the replay reads a captured corpus, which holds no import
parts and no workspace. The replay also passes `plant`, which `lake build` never does (D16).
-/

open Lean Lean.ModuleUsage System

namespace Lake.Usage

/-- What a decision gives: keep the named entry, or compile for a reason. -/
public inductive Verdict where
  | keep (entry : EntryName)
  | compile (reason : Reason)
  deriving Inhabited

/-- What re-observing an entry's file checks found. -/
public inductive IoResult where
  | holds
  | changed (path : String) (what : String)
  deriving Inhabited

/-- The file checks' result for each candidate entry. -/
public abbrev IoCheck := EntryName → IoResult

/--
What the decision knows of a part of a workspace import that the compile is handed by service digest (C5 step 3): the
digest with which the import's current producer action output that part, or why there is no such evidence.
-/
public inductive HeldPart where
  /-- The producer action's own output for this module and part: its SHA-256 and size. -/
  | service (sha256 : Sha256) (size : Nat)
  /-- A part known to be held whose evidence cannot be had now: `held-records`. -/
  | unavailable (why : String)
  /-- Evidence that contradicts itself: `binding`. -/
  | conflict (why : String)
  deriving BEq

/--
Where a decision reads the files it checks beside the records: the SHA-256 of each part `importArts` names (C5 step 3),
the path of each toolchain part with every symbolic link resolved, whether a path's last component is itself a symbolic
link (an `lstat`, for `checkClosure`'s resolution of a file through its resolved directory), and each file check of a
candidate entry, observed again (step 6): `none` if it holds, else what differs. A workspace import's part or record that
the compile is handed by service digest is answered by `held` and `heldContrib`, by module and part, never by a file at
its path. `partSha256` takes the start of the decision (a `monoNow` reading, or 0 for none): a `stat` of the file that
began after it may answer (`FileMemo.find?`).
-/
public structure DecideFiles where
  partSha256 : Memo → FilePath → UInt64 → IO Sha256
  realPath : FilePath → IO FilePath
  check : Memo → ReadRoots → ReadCheck → IO (Option String)
  isLink : FilePath → IO Bool := fun p => return (← p.symlinkMetadata).type == .symlink
  held : Name → String → Option HeldPart := fun _ _ => none
  heldContrib : Name → Option HeldPart := fun _ => none

/-- The files on disk, each part and each checked file read once per build (`Memo.files`). -/
public def DecideFiles.disk : DecideFiles where
  partSha256 m path since := m.files.sha256File path since
  realPath path := IO.FS.realPath path
  check m roots c := c.check m.files roots

/-- The toolchain-only primitives a record can name (`toolchainOnly.<name>` in its sealed readers) that read what their
ordinary twins read: `IO.monoNanosNow` and `IO.getNumHeartbeats` are these same reads with a boundary report that only
strict mode observes (`src/runtime/io.cpp`, `lean_io_observe_boundary`). Outside strict mode neither twin records
anything, so a module that names one of these reads nothing that a module naming the ordinary twin, which is kept, does
not (effects that depend on the clock, as `withTraceNode`'s timing threshold, are inside that same model). The other
toolchain-only primitives hide or move reads, and always refuse. -/
def clockReaders : Array Name :=
  #[`toolchainOnly ++ `IO.monoNanosNowUnobserved, `toolchainOnly ++ `IO.getNumHeartbeatsUnobserved]

/-- Whether a read past the seal is excused for the consuming compile: it is not strict (`consumerStrict` false, of the
compile being decided, never of the module that read: a strict importer that runs a non-strict module's code gets no
boundary report from it) and the readers are a non-empty list of `clockReaders` alone. An empty list never is. One
predicate for the closure's records (`checkClosure`), a candidate's `sealed` flag (`candidateFailure`) and whether its
file checks are observed (`decide`). -/
public def clockOnly (consumerStrict : Bool) (readers : Array Name) : Bool :=
  !consumerStrict && !readers.isEmpty && readers.all clockReaders.contains

/-- The flags `flags` of a compile's record, without `sealed` when `clockOnly` excuses its sealed readers. -/
def refusingFlags (consumerStrict : Bool) (flags : Array (ModuleUsage.TraceFlag × String)) (sealedReaders : Array Name) :
    Array (ModuleUsage.TraceFlag × String) :=
  if clockOnly consumerStrict sealedReaders then flags.filter (·.1 != .sealed) else flags

/-- Whether the compile `spec` describes may be strict (`usage.strict`), closed: its flags name the option, its setup's
options set it to anything but `false`, or its source's text names it (a `set_option usage.strict … in` that only a
parse would see), cannot be read or is not the text of the identity. -/
public def mayBeStrict (spec : CompileSpec) : IO Bool := do
  let names (s : String) := (s.splitOn "usage.strict").length > 1
  if spec.leanFlags.any names then return true
  for n in [`usage.strict, `weak.usage.strict] do
    match spec.setup.options.values.find? n with
    | none | some (.ofBool false) => pure ()
    | some _ => return true
  match ← (IO.FS.readFile spec.sourcePath).toBaseIO with
  | .ok src => return names src || (sha256Bytes src.toUTF8).hex != spec.source.sha256.hex
  | .error _ => return true

/-- The reason that the first refusing flag of a compile's record gives (`refusingFlags`). -/
def flagFailure? (flags : Array (ModuleUsage.TraceFlag × String)) (sealedReaders : Array Name) (consumerStrict : Bool) :
    Option Reason :=
  (refusingFlags consumerStrict flags sealedReaders)[0]?.map fun (flag, detail) => {rule := .uncacheable flag, detail}

/-- The first reason a candidate's trace and answers give against it, before its files are read: a trace flag
(`flagFailure?`), then a question whose name's declarers are ambiguous (`ambiguous-declarer`, whatever the digests
say), then a changed answer. -/
def answersFailure? (t : Trace) (answer : Question → Answer) (consumerStrict : Bool) : Option Reason :=
  if let some r := flagFailure? t.flags t.sealedReaders consumerStrict then some r
  else if let some (q, why) := firstAmbiguous t answer then
    some {rule := .ambiguousDeclarer, question? := some q, detail := why}
  else if let some (q, old, new) := firstChanged t answer then
    some {rule := .question, question? := some q, old? := some old, new? := some new, provider? := new.provider?}
  else none

/-- `answersFailure?` of a trace `t` that no flag refuses, answering its questions in the table's order and no more of
them than the reason needs. After a changed answer only an ambiguous declarer can still be the reason, so the rest are
asked that alone. Where no one reads the reason (`reported` false), the first failure ends it. -/
def Answerer.failure? (a : Answerer) (t : Trace) (reported : Bool) : BaseIO (Option Reason) := do
  let mut changed? : Option Reason := none
  for (q, d) in t.questions do
    if changed?.isSome then
      if let some why ← a.ambiguous? q then
        return some {rule := .ambiguousDeclarer, question? := some q, detail := why}
      continue
    let now ← a.answer q
    if let some why := now.ambiguous? then
      return some {rule := .ambiguousDeclarer, question? := some q, detail := why}
    unless now.holds d do
      changed? := some {
        rule := .question, question? := some q, old? := some (Answer.ofRecorded q d), new? := some now
        provider? := now.provider? }
      unless reported do break
  return changed?

/-- The reason a file check gives, `none` where all hold. -/
def IoResult.failure? : IoResult → Option Reason
  | .holds => none
  | .changed path what => some {rule := .io, path? := some path, detail := what}

/-- The first reason a candidate cannot be kept: what its trace and answers give (`answersFailure?`), then a changed
file. -/
def candidateFailure (t : Trace) (answer : Question → Answer) (io : IoResult) (consumerStrict : Bool) :
    Option Reason :=
  answersFailure? t answer consumerStrict <|> io.failure?

/-- The verdict with everything a full evaluation must agree on: the entry kept, or the reason with its question, its
old and new answers and the provider. -/
def Verdict.describe : Verdict → String
  | .keep name => s!"keep {name}"
  | .compile r => s!"compile {r.render} from {(r.provider?.map toString).getD "none"}"

/-- C5 step 6: the newest candidate (first in `cands`) with no refusing flag and no ambiguous declarer whose questions
all hold and whose file checks hold gives `keep`; else the newest candidate's first failure, or `no-entry`. -/
public def decidePure (cands : Array (EntryName × Entry × Trace)) (answer : Question → Answer) (io : IoCheck)
    (consumerStrict : Bool := true) : Verdict := Id.run do
  let mut first? : Option Reason := none
  for (name, _, t) in cands do
    match candidateFailure t answer (io name) consumerStrict with
    | none => return .keep name
    | some r => if first?.isNone then first? := some r
  return .compile (first?.getD {rule := .noEntry, detail := "no entry has this identity"})

/-- `bytes` as lowercase hex. -/
public def hexOfBytes (bytes : ByteArray) : String := Id.run do
  let mut s := ""
  for b in bytes do
    let d (n : UInt8) := Char.ofUInt8 (if n < 10 then '0'.toUInt8 + n else 'a'.toUInt8 - 10 + n)
    s := s.push (d (b >>> 4)) |>.push (d (b &&& 0xf))
  return s

/-- The parts of a module an importer loads, as `importArts` names them and a record's output binding lists them. -/
public def importParts (arts : ImportArtifacts) : Array (String × FilePath) :=
  #[("olean", arts.olean?), ("olean.server", arts.oleanServer?), ("olean.private", arts.oleanPrivate?),
    ("ir.sig", arts.irSig?), ("ir", arts.ir?)].filterMap fun (p, f?) => f?.map (p, ·)

/-- The SHA-256 a record's output binding holds for `part`, as hex. -/
public def boundOutput? (c : ContribHead) (part : String) : Option String :=
  c.outputs.findSome? fun (p, d) => if p == part then some (hexOfBytes d) else none

/-- Whether `hexOfBytes bytes == hex`, without making that text. -/
public def hexIs (bytes : ByteArray) (hex : String) : Bool := Id.run do
  let h := hex.toUTF8
  unless h.size == 2 * bytes.size do return false
  let d (n : UInt8) : UInt8 := if n < 10 then '0'.toUInt8 + n else 'a'.toUInt8 - 10 + n
  for i in [0:bytes.size] do
    let b := bytes[i]!
    unless h[2 * i]! == d (b >>> 4) && h[2 * i + 1]! == d (b &&& 0xf) do return false
  return true

/-- A toolchain file's path under the toolchain root, `/`-separated, as the manifest names it. -/
public def toolchainRel (m : Name) (ext : String) : String :=
  "/".intercalate ("lib" :: "lean" :: m.components.map (·.toString (escape := false))) ++ "." ++ ext

/-- The toolchain manifest's exact projection, read once per build. -/
public def Memo.toolchainExact (m : Memo) (root : FilePath) : IO (Except String (String → Option String)) := do
  if let some (r, exact?) := (← m.toolchain.get) then
    if r == root.toString then return .ok exact?
  match ← Toolchain.readManifest root with
  | .ok man =>
    m.toolchain.set (some (root.toString, man.exact?))
    return .ok man.exact?
  | .error e => return .error e

/-- Whether `rel`, a `/`-separated path under the toolchain root, is a core module's contribution record: the `.qcontrib`
of `Init`, `Std` or `Lean` or of a module under them, the modules whose outputs `compilerDigest` holds. -/
public def isCoreContribPath (rel : String) : Bool :=
  rel.endsWith ".qcontrib" && ["Init", "Std", "Lean"].any fun r =>
    rel == s!"lib/lean/{r}.qcontrib" || rel.startsWith s!"lib/lean/{r}/"

/-- The core contribution digest of a compile identity (C3): the SHA-256 of the lines `<path>\t<exact SHA-256>\n` of
every core module's `.qcontrib` (`isCoreContribPath`) the toolchain's manifest lists (`paths`, in the manifest's order,
by bytes; `exact?` its exact SHA-256 of a path). The records are written after `compilerDigest` is computed, so it does
not hold them; an admitted toolchain's files have the manifest's bytes, so an edited core record, its manifest line
edited with it, gives another identity. -/
public def coreContribDigest (paths : Array String) (exact? : String → Option String) : Sha256 :=
  let lines := paths.filter isCoreContribPath |>.toList.map fun p => s!"{p}\t{(exact? p).getD "-"}\n"
  sha256Bytes (String.join lines).toUTF8

/-- A failure of the decision before its last step, with the reason it compiles for. -/
public abbrev DecideM := ExceptT Reason IO

def refuse (r : Reason) : DecideM α := throw r

/-- The header of the record whose bytes are `bytes`, read from `path`. -/
def headOf (path : FilePath) (bytes : ByteArray) : Except Reason ContribHead := do
  match Contrib.version? bytes with
  | some v => unless v == Contrib.version do throw {rule := .version, detail := s!"{path}: version {v}"}
  | none => throw {rule := .binding, detail := s!"{path} is not a contribution record"}
  (Contrib.decodeHead? bytes).mapError fun e => {rule := .binding, detail := s!"{path}: {e}"}

/--
Reads a workspace module's record (a `.qcontrib`) once per build and gives its header: a record whose stamp
(`fileStamp`: device, inode, size, modification and status-change times) is the one it was read under is the record
read then, so it is neither read nor hashed again, and the header of each content is decoded once. Every write,
truncation or replacement of the file sets its status-change time, which a writer cannot set back short of changing the
system clock, so a changed record is read again. Only a stamp that stood for the bytes read is kept (`readFileStamped`: the same before and after the read, its status-change
time settled before the read began): a file changed again within one tick of the file system's clock could keep its
stamp.
-/
def Memo.loadContribOnce (m : Memo) (path : FilePath) (since : UInt64 := 0) : DecideM LoadedContrib := do
  if let some d ← m.files.find? path since then
    if let some head := (← m.heads.get).find? d.sha256.hex then
      return {head, sha256 := d.sha256, path}
  let (bytes, settled?) ← match ← (readFileStamped path).toBaseIO with
    | .ok r => pure r
    | .error e => refuse {rule := .binding, detail := s!"{path}: {e}"}
  let sha256 := sha256Bytes bytes
  let remember : IO Unit := do
    if let some stamp := settled? then
      m.files.remember path {stamp, sha256}
  let head ← match (← m.heads.get).find? sha256.hex with
    | some head => pure head
    | none =>
      let head ← ExceptT.mk (pure (headOf path bytes))
      m.heads.modify (·.insert sha256.hex head)
      pure head
  remember
  return {head, sha256, path}

/-- `Memo.loadContribOnce`, single-flight: a record the memo holds under its current stamp is returned without the
lock; else the load runs under `Memo.contribLock`, so that a record one job is reading is read once, and the jobs
waiting for it then find it under its stamp (the load's own first check). `since` is the start of the question
(`FileMemo.find?`). -/
public def Memo.loadContrib (m : Memo) (path : FilePath) (since : UInt64 := 0) : DecideM LoadedContrib := do
  if let some d ← m.files.find? path since then
    if let some head := (← m.heads.get).find? d.sha256.hex then
      return {head, sha256 := d.sha256, path}
  m.contribLock.atomically (m := DecideM) (m.loadContribOnce path since)

/-- The header of a toolchain module's record at `path`, which the admitted manifest lists with SHA-256 `sha256`; read
once per build (`Memo.heads`), most often by the setup that named the module (`Memo.toolchainModule?`). Only the
header's bytes are read, and they are not hashed: the admission compared the file's stamp with the one its bytes were
verified under, as it did for the module's parts (`checkClosure`). Who reads the rest of the record hashes it
(`Memo.whole`). -/
def Memo.loadToolchain (m : Memo) (path : FilePath) (sha256 : Sha256) : DecideM LoadedContrib := do
  if let some head := (← m.heads.get).find? path.toString then return {head, sha256, path}
  match ← (decodeFileHead path fun bytes => (headOf path bytes).mapError (·.detail)).toBaseIO with
  | .ok (.ok head) =>
    m.heads.modify (·.insert path.toString head)
    return {head, sha256, path}
  | .ok (.error e) => refuse {rule := .binding, detail := e}
  | .error e => refuse {rule := .binding, detail := s!"{path}: {e}"}

/-- The file of a toolchain entry's path `p` under `spec`'s toolchain, whose `lib/lean` it is relative to; `none` for
an absolute path, which names no file of the toolchain. -/
def toolchainFile? (spec : CompileSpec) (p : FilePath) : Option FilePath :=
  if p.isAbsolute then none else some (spec.toolchainRoot / "lib" / "lean" / p)

/-- Whether `import all` of module `m` reaches what the seal keeps from a reader: by its record's bit where the closure
`c` holds it, else by the admitted compiler's own list. The one rule of `checkClosure` and `checkNatives`. -/
def internalsSealed (c : Closure) (m : Name) : Bool :=
  match c.find? m with
  | some target => target.loaded.head.sealedInternals
  | none => Lean.sealedDataModules.contains m

/-- How many helpers of `startPartHelpers` run now, in this process: at most `buildSlotCount` for the whole build. A
plain `initialize`, as `closureChecks` is: code that `lean --run` interprets, as the tests of decisions do, loads no
native Lake, and there a `builtin_initialize` ref has no value. -/
initialize partHelpers : IO.Ref Nat ← IO.mkRef 0

/-- How many closure checks that read files (`checkClosure` with `bindFiles`) run now, in this process: the decisions in
progress, each on a thread of its own, that `startPartHelpers` weighs against the build's threads. -/
initialize closureChecks : IO.Ref Nat ← IO.mkRef 0

/--
Starts helpers that compute, into the build's memo (`Memo.sha256File`), the SHA-256 of each file that `checkClosure`
reads for a workspace module's parts (each part that the compile is not handed by service digest), from the last file
back, while the decision's own loop reads them from the first on, as before: where the loop comes to a file that a helper
has read, the memo answers; to one that a helper reads now, it waits on the file's lock in the memo
(`FileMemo.reading`), a lock and not a task, so no worker is lent to the thread pool for it, and to one that no helper
has taken, it reads it itself. Nothing waits for the helpers: a helper that starts once the loop has passed its files
finds each in the memo, at the cost of a `stat`, and ends. They are tasks of the thread pool at the highest priority, so
they start before the queued module jobs and hold no worker for long, and at most `buildSlotCount` of them run in the
build at once (`partHelpers`), however many decisions start them. They start only while processors are free: while
the other closure checks in progress (`closureChecks`) are fewer than half of the build's threads, and a helper stops
at its next file once they are not. With more, each processor has a decision to run, and a helper's lookups, `stat`s and
locks for files that the loops read anyway take their time from those decisions. A file that the memo already holds
gets no helper. Each streams a file in 256 KiB blocks (`Lean.ModuleUsage.fileSha256Stamped`), so a helper holds at most
one block of file bytes. A file whose read fails is not held, and the loop reads it again and refuses with the error
that it gives.
-/
def startPartHelpers (files : DecideFiles) (memo : Memo) (among : Array ClosureModule) : BaseIO Unit := do
  let slots ← Lake.buildSlotCount
  -- `closureChecks` counts this decision's check too
  let free : BaseIO Bool := do return (← closureChecks.get) ≤ slots / 2
  unless ← free do return
  -- A file the memo holds already is left out (a map lookup, no `stat`): the loop's own lookup checks its stamp
  let held ← memo.files.digests.get
  let mut paths : Array FilePath := #[]
  for cm in among do
    if cm.origin == .workspace then
      for (part, path) in importParts cm.arts do
        if (files.held cm.name part).isNone && !held.contains path.toString then
          paths := paths.push path
  if paths.size ≤ 1 then return
  let want := min (paths.size - 1) slots
  let helpers ← partHelpers.modifyGet fun live =>
    let k := min want (slots - min slots live)
    (k, live + k)
  if helpers == 0 then return
  let next ← IO.mkRef 0
  let helper : BaseIO Unit := do
    repeat
      unless ← free do break
      let i ← next.modifyGet fun i => (i, i + 1)
      if i ≥ paths.size then break
      let some path := paths[paths.size - 1 - i]? | break
      discard <| (files.partSha256 memo path 0).toBaseIO
    partHelpers.modify (· - 1)
  for _ in [0:helpers] do
    discard <| BaseIO.asTask helper (prio := .max)

/--
C5 steps 3 and 4 over a closure: each module's record binds the parts the compile loads and is the record its
producer wrote, and no module read past the seal or recorded incompletely. An `import all` of a module with sealed
internals refuses by itself (`seal-breach`), whatever the importer's record names and whether or not this compile loads
the module it opens. A module that opens none is judged by what its own record names. Every
unrecorded raw read is a member of the sealed set, and `sealedReadsOf` names each one the importer's nodes refer to, each
one its compile used or ran, each raw-state projection and each `@[extern]` that names a sealed symbol. Any other private
name is code whose reads are recorded as public code's are. A read that the compiler inlined from another module's
definition is a bare load of a sealed field, which `sealedReadsOf` finds in the importer's own code: the module that
holds the definition names it too, but a `module` file's closure may lack that module, behind a private import
(`Closure.ofSetup`). So a closure with none of these names reads nothing past the seal. A plugin's modules are in no closure, so nothing here covers them: `checkNatives` does.
Each record is checked against its digest in COMPILE.json's `contrib_digests` (`CompileSpec.contribDigests`): a
workspace module's as its producer recorded it, a toolchain module's as the toolchain's manifest lists it. Its parts
are checked as its `importArts` entry's origin says (`ClosureModule.origin`), never by whether it has an entry: a
`workspace` module's against its record, by their SHA-256; a `toolchain` module's by where they are. Its entry must
name each part and its record at that module's own path in the toolchain (`libRelPath`), each resolving, with its
symbolic links, inside the admitted root; the admitted manifest (`adm`, the one the build's one admission read,
`Lean.Toolchain.admitPinned`, so admission and decision bind one manifest) must list the record with its SHA-256 and
each part, and the record's output binding must equal the manifest's lines. The first decision of the build that checks
a toolchain module this way remembers it (`Memo.bound`), and a later one takes it from there when its entry names the
same files; for a module of the build's table, which has one entry, its place says so (`Memo.toolchainChecked`).
A toolchain file replaced or relinked during the build changes no remembered check: the build's next
checkpoint (`Lake.commitCheckpoint`) finds it if it is still there, and commits nothing. No part is hashed here: the
bytes at those paths are the manifest's by that admission, which compared every manifest-listed file's stamp with
`compiler-digest.verified` before the decision (every caller of `decide` holds an `Admission`), and by C2's write
discipline, which covers the toolchain installation and its files' resolved targets; PC14 r9's build-start snapshot and
durable commit record are the defense in depth against a swap that is still there at a checkpoint
(doc/dev/usage-trace.md, "The build's commit"). A record linked to another module's record is refused, since it names
that module. A part linked to another file is refused by the admission at the build's start, and during the build only by
the next checkpoint, while the link is still there. A copy of the toolchain at another path, whose paths are relative to
its root, is not refused.

A file's resolved path is its directory's resolved path, resolved once per call for all the files in it, joined with
its name, when an `lstat` shows that the name is not itself a symbolic link: `realpath` gives that same path, but walks
every component of every file's path again. A name that is a link, or whose `lstat` fails, is resolved whole.

Without `bindFiles` no file beside the records' headers is looked at, as a compile's entry is written
(`Lake.Module.recordEntry`): each record is its module's and the one its producer wrote, each part that the compile loads
of a workspace module is one that its record names, and step 4 holds. A part that the compile is handed by service digest
is held to that digest there too: it takes no file. Then the check goes over the modules `among?` alone, if the caller
names them (`Closure.telling?`): what it would ask of another module of the closure is answered, and that module is the
toolchain's.
-/
def checkClosureCore (spec : CompileSpec) (store : Store) (adm : Admission) (c : Closure)
    (files : DecideFiles := .disk) (consumerStrict : Bool := true) (bindFiles := true)
    (among? : Option (Array ClosureModule) := none) (since : UInt64 := 0) : DecideM Unit := do
  let among := if bindFiles then c.modules else among?.getD c.modules
  -- the admitted root and each directory, with their symbolic links resolved, for this call only: a call resolves
  -- them for the toolchain modules that no decision of the build has checked yet
  let rootRef ← (IO.mkRef none : BaseIO (IO.Ref (Option FilePath)))
  let resolvedRoot : DecideM FilePath := do
    if let some r ← (rootRef.get : BaseIO _) then return r
    match ← (files.realPath adm.root).toBaseIO with
    | .ok r =>
      (rootRef.set (some r) : BaseIO _)
      return r
    | .error e => refuse {rule := .binding, detail := s!"{adm.root}: {e}"}
  let dirs ← IO.mkRef ({} : Std.HashMap FilePath FilePath)
  let resolve (path : FilePath) : IO FilePath := do
    let (some dir, some name) := (path.parent, path.fileName) | files.realPath path
    if name == "." || name == ".." || dir.toString.isEmpty then return ← files.realPath path
    match ← (files.isLink path).toBaseIO with
    | .ok false =>
      if let some real := (← dirs.get)[dir]? then return real / name
      let real ← files.realPath dir
      dirs.modify (·.insert dir real)
      return real / name
    | _ => files.realPath path
  let checked ← (store.memo.toolchainChecked.get : BaseIO _)
  if bindFiles then (startPartHelpers files store.memo among : BaseIO Unit)
  let mut places := #[]
  for cm in among do
    if let some p := cm.place? then
      if checked[p]?.getD false then continue
      places := places.push p
    let contrib := cm.loaded.head
    let fail (detail : String) : DecideM Unit := refuse {rule := .binding, provider? := cm.name, detail}
    unless contrib.module == cm.name do
      fail s!"{cm.loaded.path} is the record of {contrib.module}, not of {cm.name}"
    -- the table took a module's digest from the admitted manifest, which is its producer's word (`Memo.tableWith`)
    let recorded? := if cm.place?.isSome then some cm.loaded.sha256 else spec.contribDigests.find? cm.name
    let some recorded := recorded?
      | fail s!"no producer recorded {cm.name}'s record"
    unless recorded == cm.loaded.sha256 do
      fail s!"{cm.loaded.path} is not what its producer wrote"
    match cm.origin with
    | .workspace =>
      for (part, path) in importParts cm.arts do
        -- the binding's digest for `part` (`boundOutput?`), compared below without making its hex
        let bound? := contrib.outputs.find? (·.1 == part)
        let held? := files.held cm.name part
        if held?.isNone && bound?.isSome && !bindFiles then continue
        -- A part the compile is handed by service digest is bound by its producer action's own output for this module
        -- and part, never by a file at its path; any other part by its bytes on disk
        let sha256 ← match held? with
          | some (.service sha256 _) => pure sha256
          | some (.unavailable why) => refuse {rule := .heldRecords, provider? := cm.name, detail := why}
          | some (.conflict why) => refuse {rule := .binding, provider? := cm.name, detail := why}
          | none => do
            match ← (files.partSha256 store.memo path since).toBaseIO with
            | .ok sha256 => pure sha256
            | .error e => refuse {rule := .binding, provider? := cm.name, detail := s!"{path}: {e}"}
        unless bound?.any (hexIs ·.2 sha256.hex) do
          fail s!"{path} is not the {part} its record binds"
    | .toolchain =>
      unless bindFiles do continue
      let binding : BoundRecord := {
        module := cm.name, root := adm.root, record := cm.loaded.path, contrib? := cm.arts.contrib?
        parts := importParts cm.arts }
      if (← (store.memo.bound.get : BaseIO _)).find? cm.loaded.sha256.hex == some binding then continue
      let root ← resolvedRoot
      let exact? := adm.exact?
      let inside (what : String) (path : FilePath) : DecideM Unit := do
        match ← (resolve path).toBaseIO with
        | .ok real =>
          unless real.toString.startsWith (root.toString ++ System.FilePath.pathSeparator.toString) do
            fail s!"{cm.name}'s {what} {path} is {real}, outside the admitted toolchain {root}"
        | .error e => fail s!"{cm.name}'s {what} {path}: {e}"
      let own (what : String) (p : FilePath) (ext : String) : DecideM Unit := do
        unless p == libRelPath cm.name ext do
          fail s!"{cm.name}'s {what} {p} is not its own file in the toolchain, {libRelPath cm.name ext}"
      if let some p := cm.arts.contrib? then own "record" p "qcontrib"
      inside "record" cm.loaded.path
      unless exact? (toolchainRel cm.name "qcontrib") == some cm.loaded.sha256.hex do
        fail s!"{cm.loaded.path} is not the admitted manifest's record of {cm.name}"
      -- the manifest binds the record's bytes, not which compiler computed them, and a record whose seal bit was
      -- computed another way has the same format: the bit must be what this toolchain's own list says
      unless contrib.sealedInternals == Lean.sealedDataModules.contains cm.name do
        fail s!"{cm.loaded.path} says {cm.name}'s internals are \
          {if contrib.sealedInternals then "" else "not "}sealed, which `Lean.sealedDataModules` denies"
      for (part, d) in contrib.outputs do
        unless exact? (toolchainRel cm.name part) == some (hexOfBytes d) do
          fail s!"{cm.name}'s {part} is not the manifest's"
      for (part, p) in importParts cm.arts do
        own part p part
        let some path := toolchainFile? spec p
          | fail s!"{cm.name}'s {part} {p} is not relative to the toolchain's lib/lean"
        inside part path
        unless (exact? (toolchainRel cm.name part)).isSome do
          fail s!"the toolchain's manifest lists no {part} of {cm.name}"
      (store.memo.bound.modify (·.insert cm.loaded.sha256.hex binding) : BaseIO _)
  -- no module before this refused, and each of these was held to the admitted manifest and its files looked at
  if bindFiles && !places.isEmpty then
    let size := places.foldl (fun n p => max n (p + 1)) 0
    (store.memo.toolchainChecked.modify fun a =>
      places.foldl (init := a ++ Array.replicate (size - a.size) false) (·.set! · true) : BaseIO _)
  for cm in among do
    let head := cm.loaded.head
    if head.sealedRead && !clockOnly consumerStrict head.sealedReaders then
      let names := ", ".intercalate (head.sealedReaders.map toString).toList
      refuse {rule := .sealedClosure, provider? := cm.name,
              detail := s!"{cm.name}'s compile read past the seal: {if names.isEmpty then "(no name recorded)" else names}"}
    unless head.complete do
      refuse {rule := .incompleteClosure, provider? := cm.name, detail := s!"{cm.name}'s record is incomplete"}
  -- R4: `import all` of a module with sealed internals reaches what the seal keeps from a reader, and no record of
  -- the target names what the importer then saw, so no answer can vouch for the keep. The importers are the compile
  -- itself and every workspace module of the closure, which is how an `import all` two steps away still refuses;
  -- a toolchain module's own imports are bound by the admitted manifest. An `import all` of a module without sealed
  -- internals refuses nothing (`9145de6e`), and this is no judgement of what the importer read: the target's seal
  -- alone decides. The edge is the bound record's (or the compile's own header), so it refuses whether or not this
  -- compile loads the target: a `module` file that imports the opener publicly loads neither its private `import all`
  -- nor the target. A target the closure holds answers with its record's bit, which the binding check above holds to
  -- the list for a toolchain module; one it does not hold, with the admitted compiler's own list.
  let importers := #[(spec.module, spec.imports)] ++
    (among.filter (·.origin == .workspace)).map fun cm => (cm.name, cm.loaded.head.imports)
  for (importer, imports) in importers do
    for i in imports do
      if i.importAll then
        if internalsSealed c i.module then
          refuse {rule := .sealBreach, provider? := importer,
                  detail := s!"{importer} opens {i.module} with `import all`, and {i.module}'s internals are sealed"}

/-- `checkClosureCore`, counted in `closureChecks` while it runs where it reads files (`bindFiles`), so that
`startPartHelpers` knows how many decisions are in progress. `since` is the start of the decision (`FileMemo.find?`). -/
public def checkClosure (spec : CompileSpec) (store : Store) (adm : Admission) (c : Closure)
    (files : DecideFiles := .disk) (consumerStrict : Bool := true) (bindFiles := true)
    (among? : Option (Array ClosureModule) := none) (since : UInt64 := 0) : DecideM Unit := do
  unless bindFiles do return ← checkClosureCore spec store adm c files consumerStrict bindFiles among? since
  (closureChecks.modify (· + 1) : BaseIO Unit)
  try checkClosureCore spec store adm c files consumerStrict bindFiles among? since
  finally (closureChecks.modify (· - 1) : BaseIO Unit)

/--
Step 4 over the workspace modules below `imports`, whether or not the compile loads them: none has read past the seal,
has an incomplete record, which can lack that mark, or opens a module with sealed internals. The compile of a `module`
file does not load what its imports import privately, so `checkClosure` does not see such a module. But the compiler can
have put that module's code into what an import exports, where a read past the seal need not show: a structure with one
field is that field in the compiler's second phase.
`record?` gives the path of a workspace module's record, and `digests` what its producer recorded of it. Of a name with
neither that path nor a record in the admitted manifest nobody can say what its module read, so nothing is kept over it.
-/
public def checkBelow (store : Store) (adm : Admission) (digests : NameMap Sha256)
    (record? : Name → Option FilePath) (imports : Array Name) : DecideM Unit := do
  let mut todo := imports
  let mut seen : NameSet := {}
  repeat
    let some m := todo.back? | break
    todo := todo.pop
    if seen.contains m then continue
    seen := seen.insert m
    let some path := record? m
      | if (adm.exact? (toolchainRel m "qcontrib")).isSome then continue
        refuse {rule := .binding, provider? := m, detail := s!"no record of {m}, below an import, is known"}
    let {head, sha256, ..} ← store.memo.loadContrib path
    unless digests.find? m == some sha256 do
      refuse {rule := .binding, provider? := m, detail := s!"{path} is not what its producer wrote"}
    if head.sealedRead && !clockOnly false head.sealedReaders then
      refuse {rule := .sealedClosure, provider? := m, detail := s!"{m}, below an import, read past the seal"}
    unless head.complete do
      refuse {rule := .incompleteClosure, provider? := m, detail := s!"{m}, below an import, has an incomplete record"}
    if let some i := head.imports.find? fun i => i.importAll && Lean.sealedDataModules.contains i.module then
      refuse {rule := .sealBreach, provider? := m,
              detail := s!"{m}, below an import, opens {i.module} with `import all`, whose internals are sealed"}
    todo := todo ++ head.imports.map (·.module)

/--
Step 4 over the modules whose code the compile's libraries hold (`CompileSpec.natives`), by the tests a closure module
gets. Such a module answers no question. A library whose modules are not all known refuses, and so does a COMPILE.json
that has not one fact for each library the compile loads, in order.

With `once`, as a compile's entry is written (`SelfCheck.run`), a record that the build found clean is not looked at
again (`Memo.cleanNatives`): one that is its module's, complete, without a read past the seal and without an `import all`,
so that no compile is refused for it. That follows from the bytes with that SHA-256, which the compile's own fact names.
A record that is replaced later in the build then refuses no entry. None is wrong for it: the compile's identity has the
library's bytes, an entry names no record of a library's module, and each decision looks at the records that its own
build's facts name.
-/
public def checkNatives (spec : CompileSpec) (store : Store) (c : Closure) (consumerStrict : Bool) (once := false) :
    DecideM Unit := do
  unless spec.natives.map (·.path) == spec.dynlibs.map (·.path) ++ spec.plugins.map (·.path) do
    refuse {rule := .binding, detail := "COMPILE.json's `natives` are not of the libraries that the compile loads"}
  let clean ← (if once then store.memo.cleanNatives.get else pure {} : BaseIO (PersistentHashMap String Name))
  for f in spec.natives do
    let path? := some f.name
    if f.changed then refuse {rule := .binding, path?, detail := s!"{f.path} does not hold the bytes its job left"}
    if let some why := f.problem? then refuse {rule := .incompleteClosure, path?, detail := s!"{f.path}: {why}"}
    for (m, record, sha256) in f.modules do
      if once && clean.find? sha256.hex == some m then continue
      let {head := l, sha256 := now, ..} ← store.memo.loadContrib record
      let refuse (rule : Rule) (why : String) : DecideM Unit :=
        refuse {rule, provider? := m, detail := s!"{m}, whose code the compile loads from {f.path}, {why}"}
      unless l.module == m && now == sha256 do refuse .binding "has another record than the build's"
      if l.sealedRead && !clockOnly consumerStrict l.sealedReaders then
        refuse .sealedClosure s!"read past the seal: {", ".intercalate (l.sealedReaders.map toString).toList}"
      unless l.complete do refuse .incompleteClosure "has an incomplete record"
      for i in l.imports do
        if i.importAll && internalsSealed c i.module then
          refuse .sealBreach s!"opens {i.module} with `import all`, whose internals are sealed"
      if once && !l.sealedRead && !l.imports.any (·.importAll) then
        (store.memo.cleanNatives.modify (·.insert sha256.hex m) : BaseIO _)

/-- Where `decide` reads each closure module's record: the `.qcontrib` its `importArts` entry names (`contrib?`), a
`toolchain` entry's under the toolchain's `lib/lean`, with the SHA-256 that COMPILE.json gives for it. A module with no
entry, or a workspace module whose entry names no record, has none to bind (`binding`). A toolchain module whose entry names none (a toolchain built without records)
gives `incomplete-closure` (C1 R2): no question about it can be answered, so none holds and nothing is kept over it,
where taking it as contributing nothing would let a question it answers hold. A workspace record that the compile is
handed by service digest (`DecideFiles.heldContrib`) must be the one its producer action output: one whose evidence is
unavailable gives `held-records` naming its module, and one that is not here, or not those bytes, cannot stand for it.
`since` is the start of the decision, for the record's `stat` (`Memo.loadContrib`). -/
public def contribSource (spec : CompileSpec) (store : Store) (failure : IO.Ref (Option Reason))
    (files : DecideFiles := .disk) (since : UInt64 := 0) : ContribSource :=
  fun m => do
    let refuseWith {α : Type} (r : Reason) : IO α := do
      failure.set (some r)
      throw <| IO.userError r.render
    let want? : Option Sha256 ← match files.heldContrib m with
      | some (.unavailable why) => refuseWith {rule := .heldRecords, provider? := m, detail := why}
      | some (.conflict why) => refuseWith {rule := .binding, provider? := m, detail := why}
      | some (.service sha256 _) => pure (some sha256)
      | none => pure none
    let some arts := spec.setup.importArts.find? m
      | refuseWith {rule := .binding, provider? := m, detail := s!"importArts names no record of {m}"}
    let path? := arts.contrib?.bind fun c => if arts.origin? == some .toolchain then toolchainFile? spec c else some c
    let some path := path? | refuseWith <| if arts.origin? == some .toolchain && arts.contrib?.isNone then
        {rule := .incompleteClosure, provider? := m,
         detail := s!"the toolchain has no contribution record of {m}, so no question about it can hold"}
      else {rule := .binding, provider? := m, detail := s!"importArts names no record of {m}"}
    let load : DecideM LoadedContrib := if arts.origin? != some .toolchain then store.memo.loadContrib path since else
      match spec.contribDigests.find? m with
      | some sha256 => store.memo.loadToolchain path sha256
      | none => refuse {rule := .binding, provider? := m, detail := s!"no producer recorded {m}'s record"}
    match ← load.run with
    | .ok loaded =>
      if let some sha256 := want? then
        if loaded.sha256 != sha256 then
          let detail := s!"{path} is not the record {sha256.hex} that the producer action of {m} output"
          refuseWith {rule := .binding, provider? := m, detail}
      return loaded
    | .error r =>
      if let some sha256 := want? then
        unless ← path.pathExists do
          let detail := s!"the record {sha256.hex} of {m}, which its producer action output on the build service, is not at {path}"
          refuseWith {rule := .heldRecords, provider? := m, detail}
      refuseWith {r with provider? := r.provider?.getD m}

/-- `contribSource` for a self-check that binds no files (`SelfCheck.run` without `bindFiles`), which a store entry runs
for each module of its compile's closure: a workspace module's record is the one its producer recorded
(`CompileSpec.contribDigests`), with the header that the build decoded from those bytes (`Memo.heads`), so the entry
makes no `stat` of it. The closure check requires that record (`checkClosure`), and without `bindFiles` it takes the
parts on the same ground, that no build takes a module's outputs, or restores any, with other bytes than its trace's.
A toolchain module, a module whose record the build holds no header of, and one whose record the compile is handed by
service digest that is not that one, are loaded as `contribSource` loads them. -/
public def producedContribSource (spec : CompileSpec) (store : Store) (failure : IO.Ref (Option Reason))
    (files : DecideFiles := .disk) : ContribSource :=
  let disk := contribSource spec store failure files
  fun m => do
    let some arts := spec.setup.importArts.find? m | disk m
    if arts.origin? == some .toolchain then return ← disk m
    let (some path, some sha256) := (arts.contrib?, spec.contribDigests.find? m) | disk m
    match files.heldContrib m with
    | none => pure ()
    | some (.service held _) => unless held == sha256 do return ← disk m
    | some _ => return ← disk m
    let some head := (← store.memo.heads.get).find? sha256.hex | disk m
    return {head, sha256, path}

/-- The roots of the file checks of `spec`'s entries in `store` (`ReadCheck.rooted` when an entry is written,
`ReadCheck.check` when one is decided): the store's workspace, and the toolchain a compile would run on. -/
public def Store.readRoots (store : Store) (spec : CompileSpec) : ReadRoots :=
  { workspace := store.workspace, toolchain := spec.toolchainRoot, toolchainReal? := store.toolchainReal?
    image? := store.image? }

/--
Why the compile whose file checks are `checks` (`what`) is no evidence for a keep of `spec`: it loaded, searched for, or
failed to load a library that `spec`'s setup does not name.
-/
public def loadsRefusal? (what : String) (spec : CompileSpec) (roots : ReadRoots) (checks : Array ReadCheck) :
    Option Reason :=
  let handed := spec.natives.map fun f => (ReadCheck.rooted roots {path := f.name, op := "", expect := ""}).path
  let (others, failed?) := otherLoads handed (checks.map (·.rooted roots))
  (failed? <|> others[0]?).map fun p => {
    rule := .incompleteClosure, path? := some p
    detail := s!"{what} loaded, searched for or failed to load {p}, which the setup does not name" }

/--
Why outputs cannot be reused whose compile's record (`what`) has `searchFree` and `searchLoads`: their compile did not
write `searchFree` (`Lean.ModuleUsage.ContribHeader.searchFree`), so it ran without `importArtsComplete` or loaded an
import through the search path, which a library directory of a build can shadow. Every reuse route asks it of the
contribution record of the outputs it would reuse, or a decision of the entry's key record, never of the current setup
or COMPILE.json, which say how a compile would load now, not how that one did.
-/
public def searchFreeRefusal? (what : String) (searchFree : Bool) (searchLoads : Array Name) : Option Reason :=
  if searchFree then none else
    let how := match searchLoads[0]? with
      | some m => s!"loaded {searchLoads.size} modules through the search path, first {m}"
      | none => "ran without importArtsComplete"
    some {rule := .binding, detail := s!"{what} has no searchFree: its compile {how}"}

/-- One stored candidate, read and bound to this compile (C5 step 5), with its file checks. -/
structure Candidate where
  name : EntryName
  entry : Entry
  asked : Asked
  /-- The readers past the seal that the compile named (its contribution record's), where its flags say `sealed`. -/
  sealedReaders : Array Name
  /-- The entry's question trace, for a decision that answers questions (`readTrace`). -/
  trace? : Option Trace := none
  checks : Array ReadCheck
  /-- Whether the question table this decision judges is not the one the entry's trace holds, compared table against
  table after the trace was read: then the entry's list says nothing about these questions, and the decision answers
  every one of them. -/
  rewritten : Bool := false

/-- The question trace of entry `entry`, named `name`, of a compile of `spec` with identity `identity`. Only the tests'
switches and the replay's plants ask for it, and an entry of a build that did not record it (`UsageContext.fullTrace`)
has none: such a decision is refused, never made without it. -/
def readTrace (spec : CompileSpec) (store : Store) (identity : Sha256) (name : EntryName) (entry : Entry) :
    DecideM Trace := do
  let fail {α : Type} (why : String) : DecideM α := refuse {rule := .storeUnreadable, detail := s!"entry {name}: {why}"}
  let some h := entry.trace | fail "it has no question trace, which this decision answers"
  let trace ← match (← store.readBlob h) >>= Trace.decode? with
    | .ok t => pure t
    | .error e => fail s!"its question trace: {e}"
  unless hexOfBytes trace.identity == identity.hex && trace.module == spec.module do
    refuse {rule := .binding, detail := s!"the trace of entry {name} names another compile"}
  return trace

/-- Reads and binds candidate `name` (C5 step 5), with its question trace if `full`. An older entry that is the
identity's `newest` notes the module for the build's notice (`noteOlderEntry`). -/
def readCandidate (spec : CompileSpec) (store : Store) (identity : Sha256) (name : EntryName) (full : Bool)
    (newest := false) : DecideM Candidate := do
  let entry ← match ← store.readEntry name with
    | .ok e => pure e
    | .error (.version v) =>
      if newest && v < entryVersion then noteOlderEntry spec.module.toString
      refuse {rule := .version, detail := s!"entry {name}: version {v}"}
    | .error (.unreadable e) => refuse {rule := .storeUnreadable, detail := e}
  unless entry.identity == identity && entry.module == spec.module do
    refuse {rule := .binding, detail := s!"entry {name} is not of this compile's identity"}
  let what := s!"the key record of entry {name}"
  let bytes ← match ← store.readBlob entry.keys with
    | .ok b => pure b
    | .error e => refuse {rule := .storeUnreadable, detail := s!"{what}: {e}"}
  match recordVersion? Keys.magic bytes with
  | some v => unless v == Keys.version do refuse {rule := .version, detail := s!"{what}: version {v}"}
  | none => refuse {rule := .storeUnreadable, detail := s!"{what} is not a key record"}
  let keys ← match Keys.decode? bytes with
    | .ok k => pure k
    | .error e => refuse {rule := .storeUnreadable, detail := s!"{what}: {e}"}
  unless hexOfBytes keys.identity == identity.hex && keys.module == spec.module do
    refuse {rule := .binding, detail := s!"{what} names another compile"}
  unless (keys.runtimeDigest.map hexOfBytes) == (spec.runtimeDigest.map (·.hex)) do
    refuse {rule := .binding, detail := s!"{what} ran under another runtime"}
  if let some r := searchFreeRefusal? what keys.searchFree #[] then refuse r
  let sealedReaders ← if !keys.flags.any (·.1 == .sealed) then pure #[] else
    match (← store.readBlob entry.contrib) >>= Contrib.decodeHead? with
    | .ok head => pure head.sealedReaders
    | .error e => refuse {rule := .storeUnreadable, detail := s!"the contribution record of entry {name}: {e}"}
  let trace? ← if full then some <$> readTrace spec store identity name entry else pure none
  let checks ← match entry.reads with
    | none => pure #[]
    | some h =>
      let text ← match ← store.readBlob h with
        | .ok b => pure (String.fromUTF8? b)
        | .error e => refuse {rule := .storeUnreadable, detail := s!"file checks of entry {name}: {e}"}
      match (text.elim (.error "not UTF-8") Json.parse) >>= ReadCheck.fromJsonSet? with
      | .ok cs => pure cs
      | .error e => refuse {rule := .storeUnreadable, detail := s!"file checks of entry {name}: {e}"}
  if let some r := loadsRefusal? s!"the compile of entry {name}" spec (store.readRoots spec) checks then refuse r
  return {name, entry, asked := Asked.of keys, sealedReaders, trace?, checks}

/-- Observes a candidate's file checks again (`files`): the first that does not hold, with what differs. -/
def observe (files : DecideFiles) (memo : Memo) (roots : ReadRoots) (c : Candidate) : IO IoResult := do
  for chk in c.checks do
    match ← (files.check memo roots chk).toBaseIO with
    | .ok none => pure ()
    | .ok (some what) => return .changed chk.path what
    | .error e => return .changed chk.path s!"cannot be checked: {e}"
  return .holds

/-- C5's first check, which every decision and self-check of a compile makes: the compile's toolchain, at `root`, is
admitted, and is the one that `admission` admitted; else `toolchain-unverified`, naming the first file that differs
(`Admission.ofStart`), or the compile's toolchain. -/
public def Admission.check (admission : Except (FilePath × String) Admission) (root : FilePath) :
    Except Reason Admission := do
  match admission with
  | .error (file, why) =>
    throw {rule := .toolchainUnverified, path? := some file.toString, detail := s!"{file}: {why}"}
  | .ok adm =>
    unless adm.root == root do
      throw {rule := .toolchainUnverified, path? := some root.toString,
             detail := s!"the compile's toolchain {root} is not the admitted toolchain {adm.root}"}
    return adm

/-- The record of a decision about `module`: DECISION.json's producer for every verdict. A keep's names the compile
binding it decided on, `compile?` (`compileBinding`), which `lake usage audit sample` recompiles from, and where the
kept entry was and which build wrote it, `held?`. -/
public def recordOf (module : Name) (identity? : Option Sha256) (v : Verdict) (candidates questions answerNs
    generation : Nat) (compile? : Option Sha256 := none) (held? : Option (EntryStore × EntryWriter) := none) :
    DecisionRecord :=
  let base : DecisionRecord := {
    module, identity := identity?, verdict := some "keep", candidates, questions, answerNs, generation }
  match v with
  | .keep name => {base with
      entry := some name, store := held?.map (·.1), writer := held?.map (·.2), compile := compile?}
  | .compile r => {base with
      verdict := some "compile", rule := some r.rule
      question := (r.question?.map (·.render)) <|> (r.path?.map (s!"io {·}"))
      old := r.old?.map (·.text), new := r.new?.map (·.text), provider := r.provider?}

/-- The record of a keep that does not stand after all, for `r`: a compile, which names no entry. -/
public def DecisionRecord.refused (d : DecisionRecord) (r : Reason) : DecisionRecord :=
  {d with
    verdict := some "compile", rule := some r.rule, provider := r.provider?, entry := none, store := none
    writer := none, compile := none}

/-- The decision `reason` for a compile of `module` that has no identity, because its toolchain is not admitted, so that
nothing vouches for the compiler its identity would name, or because the build can describe no compile: the record has
no identity, and the generation of the control that the decision read. -/
public def refuseUnidentified (module : Name) (store : Store) (reason : Reason) : IO (Verdict × DecisionRecord) := do
  let generation := match ← store.control with | .ok c => c.generation | .error _ => 0
  return (.compile reason, recordOf module none (.compile reason) 0 0 0 generation)

/--
The decision for one candidate compile (C5), in this order, each failure a `compile` with its rule:
0. the compile's toolchain is admitted (`admission`, which only `Admission.ofStart` makes from the one admission of the
   build or of `lake decide`, `Lean.Toolchain.admitPinned`): else `toolchain-unverified`, naming the first file that
   differs, or the compile's toolchain when it is not the admitted root.
1. `ctl/cutoff` disabled: `cutoff-disabled`; one that names no store identity (C4: a keep is stamped with it):
   `store-unreadable`.
2. `precompile`: `ineligible`.
   Then step 5's lookup of the identity's entries, before the closure is read: with none, `compile` with
   `uncacheable:runtime` when no mapping of the runtime was matched, else `no-entry`. Nothing could be kept, so no
   closure check runs; the self-check after the compile runs steps 3 and 4 over the closure the compile was handed
   (`SelfCheck.run`), and a fault there is a `selfCheck` record with its closure rule. With entries:
3. every closure module's record binds the parts the compile loads, and is the one its producer recorded, against the
   admission's manifest (`checkClosure`): `binding`.
4. no closure module read past the seal or recorded incompletely (`sealed-closure`, `incomplete-closure`), and neither
   the compile's own header nor a workspace closure module's bound header opens a sealed module with `import all`,
   whether or not the compile loads that module (`seal-breach`, `checkClosure`); and the same of every module whose code
   the compile's plugins and shared libraries hold, each of which the build must know (`checkNatives`).
5. the identity's entries (`entries?`, else the store's index), newest first, each through step 6 before the next is
   read, up to the first that holds: each must read, its key record decode, name this identity, carry this runtime and
   have `searchFree` (`searchFreeRefusal?`), and its file checks read and name no load that the setup does not
   (`loadsRefusal?`): else `binding`, `incomplete-closure`, `store-unreadable` or `version`.
6. the newest that holds is kept: no flag of its key record refuses it, the closure its compile was built against
   compares with today's (`planDelta`), nothing its compile asked reads what changed (`DeltaPlan.moves`), and its file
   checks, observed again under `Store.readRoots`, hold. With none, the newest entry's first failure is the reason: step
   5's, `uncacheable`, what kept the comparison from being made (`store-unreadable`, `binding`, `large-import-change`),
   `question` or `io`. An entry older than a kept one is not read, so nothing is said of it. No question is answered from
   the records, but with `DeltaOpts.off`, which decides as `decidePure` says, and with `DeltaOpts.check`, which compares.

`files` gives the parts' digests and the file checks' observations (`DecideFiles.disk` for a build). `delta?` says how
the decision uses the delta: a build gives what its environment sets (`UsageContext.delta`). `plant` rewrites each
candidate's question trace after step 5 bound it: an offline fault of `lake usage replay --plant`, never passed by
`lake build`. Both need entries with question traces (`readTrace`). With `bindCompile` false a keep's record names no
compile binding (`DecisionRecord.compile`, a walk of the whole closure): a build passes that when it writes no decision
line, since only the line holds it (`Lake.Module.decideModule`); the verdict is the same.
-/
public def decide (admission : Except (FilePath × String) Admission) (spec : CompileSpec) (store : Store)
    (entries? : Option (Array EntryName) := none) (files : DecideFiles := .disk)
    (plant : Option (Trace → Trace) := none) (delta? : Option DeltaOpts := none)
    (out? : Option (IO.Ref DeltaOut) := none) (bindCompile := true) : IO (Verdict × DecisionRecord) := do
  -- the start of the decision: a `stat` of a record or part that began after it answers for this decision too
  -- (`FileMemo.find?`), and one that began before it does not
  let since ← monoNow
  let adm ← match Admission.check admission spec.toolchainRoot with
    | .ok adm => pure adm
    | .error reason => return ← refuseUnidentified spec.module store reason
  let identity := compileIdentity spec
  let control ← store.control
  let generation := match control with | .ok c => c.generation | .error _ => 0
  -- a decision that stops before its candidates considered none and answered nothing
  let finish (v : Verdict) : IO (Verdict × DecisionRecord) :=
    return (v, recordOf spec.module (some identity) v 0 0 0 generation)
  match control with
    | .error e => return ← finish (.compile {rule := .storeUnreadable, detail := e})
    | .ok c =>
      unless c.enabled do
        return ← finish (.compile {rule := .cutoffDisabled, detail := c.reason.getD "the cutoff is off"})
      if c.store.isNone then
        return ← finish (.compile {rule := .storeUnreadable, detail := "ctl/cutoff names no store identity"})
  if spec.precompile then
    return ← finish (.compile {rule := .ineligible, detail := "the module is precompiled"})
  let names ← match entries? with
    | some names => pure names
    | none =>
      match ← store.lookup identity with
      | .ok names => pure names
      | .error e => return ← finish (.compile {rule := .storeUnreadable, detail := e})
  if names.isEmpty then
    if spec.runtimeDigest.isNone then
      return ← finish (.compile {rule := .uncacheable .runtime, detail := "a mapping of the runtime was not matched"})
    return ← finish (.compile {rule := .noEntry, detail := "no entry has this identity"})
  let failure ← IO.mkRef none
  -- A keep binds the COMPILE.json that the caller handed (`compileBinding`), which the audit computes again: the entries
  -- that the next step may add are the toolchain's, which the identity binds through the compiler's and the core's
  -- digests
  let handed := spec
  let seen ← IO.mkRef ({} : Std.HashMap Name LoadedContrib)
  let contrib (spec : CompileSpec) : ContribSource :=
    ContribSource.once (contribSource spec store failure files since) seen
  let (spec, closure) ← match ← (spec.closure store.memo adm.root adm.exact? contrib).toBaseIO with
    | .ok r => pure r
    | .error e =>
      return ← finish (.compile ((← failure.get).getD {rule := .binding, detail := toString e}))
  let opts := delta?.getD {}
  let tabled := if opts.check || opts.counts?.isSome then (closure.modules.filter (·.place?.isSome)).size else 0
  if opts.check && tabled != 0 then
    let fault? := match ← (handed.filledClosure store.memo adm.root adm.exact? contrib).toBaseIO with
      | .ok (_, own) => closure.differs? own
      | .error e => some s!"its own walk fails: {e}"
    if let some fault := fault? then
      throw <| IO.userError s!"LAKE_USAGE_DELTA_CHECK: {spec.module}: the closure from the build's table of toolchain \
        modules is not the one that its own walk gives: {fault}"
  -- whether this compile may be strict, which decides whether a read of the two clock primitives is excused
  let consumerStrict ← mayBeStrict spec
  if let .error r ← (checkClosure spec store adm closure files consumerStrict (since := since)).run then
    return ← finish (.compile r)
  if let .error r ← (checkNatives spec store closure consumerStrict).run then
    return ← finish (.compile r)
  if spec.runtimeDigest.isNone then
    return ← finish (.compile {rule := .uncacheable .runtime, detail := "a mapping of the runtime was not matched"})
  -- today's closure, which each candidate's list is compared with; the outside projection is the admission's manifest's
  let t0 ← IO.monoNanosNow
  let outside? := closure.outside? adm.exact?
  let list := closure.list outside?
  -- what answers every question from the whole records, which only the tests' switches and a rewritten trace ask for
  let answererRef ← IO.mkRef (none : Option Answerer)
  let answererOf : DecideM Answerer := do
    if let some a ← (answererRef.get : BaseIO _) then return a
    let records ← store.memo.wholeClosure closure
    let a ← Answerer.ofClosure closure records spec.toolchainGithash store.memo adm.exact?
    (answererRef.set (some a) : BaseIO _)
    return a
  -- a check that stops before its end is a failure of its own
  let orStop {α : Type} (x : DecideM α) : IO α := do
    match ← x.run with
    | .ok a => return a
    | .error r => throw <| IO.userError s!"LAKE_USAGE_DELTA_CHECK: {spec.module}: {r.render}"
  let mut answerNs := (← IO.monoNanosNow) - t0
  let roots := store.readRoots spec
  let read (name : EntryName) : IO (Except Reason Candidate) :=
    return (← (readCandidate spec store identity name (opts.off || opts.check || plant.isSome)
      (newest := names[0]? == some name)).run).map fun cand =>
      match plant, cand.trace? with
      | some plant, some trace =>
        let judged := plant trace
        {cand with trace? := some judged, rewritten := judged.questions != trace.questions}
      | _, _ => cand
  let mut out : DeltaOut := {tabled := tabled}
  -- the newest entry that holds
  let mut kept? : Option Candidate := none
  -- the newest entry's first failure, with the entry where it could be read
  let mut failed? : Option (Reason × Option Candidate) := none
  -- for the check: each candidate that was compared, with what the check needs beside its moves
  let mut plans : Array (Candidate × Array (Question × Hit) × Reordered) := #[]
  for name in names do
    if kept?.isSome then break
    match ← read name with
    | .error r => failed? := failed? <|> some (r, none)
    | .ok cand =>
      let t0 ← IO.monoNanosNow
      let mut refused? := flagFailure? cand.asked.keys.flags cand.sealedReaders consumerStrict
      if refused?.isNone then
        if opts.off || cand.rewritten then
          out := {out with judged := out.judged.push (cand.name, if opts.off then "off" else "rewritten-trace")}
          -- only the newest entry's failure is reported
          refused? := match ← (do (← answererOf).failure? (cand.trace?.getD default) failed?.isNone : DecideM _).run with
            | .ok r? => r?
            | .error r => some r
        else
          let compared ← match ← store.readList cand.entry.closure with
            | .ok was =>
              compareClosure store adm was closure list cand.entry.toolchain spec.toolchainGithash opts.plant cand.asked
            | .error e =>
              pure (.error {rule := .storeUnreadable, detail := s!"the closure's list of entry {cand.name}: {e}"})
          match compared with
          | .error r =>
            out := {out with judged := out.judged.push (cand.name, r.rule.toString)}
            refused? := some r
          | .ok (text, moves) =>
            out := {out with judged := out.judged.push (cand.name, text)}
            match moves with
            | .ok (moves, reordered) =>
              refused? := firstMove? moves
              if opts.check then plans := plans.push (cand, moves, reordered)
            | .error r => refused? := some r
            if refused?.isNone then out := {out with assumed := out.assumed + cand.asked.size}
      answerNs := answerNs + ((← IO.monoNanosNow) - t0)
      -- the files are observed only when nothing before them refuses the candidate
      let failure? ← match refused? with
        | some r => pure (some r)
        | none => pure (← observe files store.memo roots cand).failure?
      match failure? with
      | some r => failed? := failed? <|> some (r, some cand)
      | none => kept? := kept? <|> some cand
  let (verdict, reported?) : Verdict × Option Candidate := match kept?, failed? with
    | some cand, _ => (.keep cand.name, some cand)
    | none, some (r, cand?) => (.compile r, cand?)
    | none, none => (.compile {rule := .noEntry, detail := "no entry has this identity"}, none)
  -- the answers computed here, each once for every candidate that asked it (`Answerer.answer`)
  if let some answerer ← answererRef.get then
    let computed ← answerer.answers.get
    out := {out with
      evaluated := computed.size
      kinds := computed.fold (init := {}) fun kinds q _ => kinds.insert q.kind.label (kinds.getD q.kind.label 0 + 1)}
  if opts.check then
    -- Every question of the full trace that the comparison takes as unchanged must be one that the key record holds,
    -- and have the recorded answer over today's records, whatever the verdict: a wrong one can stand beside another that
    -- did change. The other direction is no fault: a question can read a key that changed and have the same answer, and
    -- the module compiles where a full answer would have kept it. A question whose holders changed places where its
    -- rule says that the compile's reads are as they were has another answer: the check takes its rule's condition from
    -- the whole records instead (`Answerer.reorderFault?`). That condition is the rule's own, so the check finds a rule
    -- used where its condition fails, and never a condition that is too weak: only a compile of the module finds that.
    -- One case has a check of its own, for every `inst` question that the comparison takes as unchanged, with a rule or
    -- without: a module with an instance at the root `*` that joined, or two such modules that changed places
    -- (`Answerer.rootMoved?`), which no answer and no pair of holders shows.
    let answerer? ← if plans.isEmpty then pure none else some <$> orStop answererOf
    for (cand, moves, reordered) in plans do
      let (some answerer, some trace) := (answerer?, cand.trace?) | continue
      let changed : Std.HashSet Question := moves.foldl (init := {}) fun s (q, _) => s.insert q
      -- a module with an instance at the root `*` that joined or changed places moves every `inst` question, which no
      -- answer shows (`Lake.Usage.DeltaPlan.rootMoved`): found once for the plan, from today's records alone
      let mut rootMoved? : Option (Option String) := none
      let mut moved := false
      let mut holds := true
      for (q, d) in trace.questions do
        unless cand.asked.asks q do
          throw <| IO.userError s!"LAKE_USAGE_DELTA_CHECK: {spec.module}: its compile asked {q}, which its key record \
            does not hold"
        let now ← answerer.answer q
        unless now.holds d do holds := false
        if isAmong changed q || (q.kind == .inst && changed.contains {kind := .inst}) then
          moved := true
          continue
        if q.kind == .inst then
          if rootMoved?.isNone then
            let wasAt := reordered.listed.foldl (init := {}) fun m x => m.insert x.name m.size
            rootMoved? := some (answerer.rootMoved? wasAt)
          if let some (some why) := rootMoved? then
            throw <| IO.userError s!"LAKE_USAGE_DELTA_CHECK: {spec.module}: the comparison takes the answer to {q} as \
              unchanged, and full evaluation finds that {why}"
        if let some rule := reordered.rules[q]? then
          if let some why ← answerer.reorderFault? q rule d reordered.wasAt then
            throw <| IO.userError s!"LAKE_USAGE_DELTA_CHECK: {spec.module}: the comparison takes the reads of {q} as \
              unchanged by its rule {rule.label}, where its holders changed places, and full evaluation finds that {why}"
          out := {out with reordered := out.reordered + 1}
          continue
        unless now.holds d do
          throw <| IO.userError s!"LAKE_USAGE_DELTA_CHECK: {spec.module}: the comparison takes the answer to {q} as \
            unchanged, and full evaluation gives another"
        out := {out with checked := out.checked + 1}
      if moved && holds then out := {out with needless := out.needless + 1}
  if let some cand := kept? then out := {out with kept? := some cand.entry}
  out.log opts store.memo spec.module
  if let some ref := out? then ref.set out
  let questions := reported?.elim 0 (·.asked.size)
  let compile? ← if bindCompile && verdict matches .keep _ then store.memo.compileBinding handed identity else pure none
  let held? ← kept?.mapM fun cand => do return (← store.holds cand.name, cand.entry.writtenBy)
  return (verdict, recordOf spec.module (some identity) verdict names.size questions answerNs generation compile? held?)

end Lake.Usage
