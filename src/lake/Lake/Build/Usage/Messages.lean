/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Util.Log
public import Lake.Util.Sha256
public import Lake.Build.Usage.Contracts
import Lake.Build.Actions
import Lake.Build.Usage.Store
import Lean.Data.Json.Printer
import Lean.Data.Json.Parser
import Init.Data.String.Legacy

/-!
# What a keep's messages are compared from (a pilot that decides nothing)

A keep replays the messages of an earlier compile. With `LAKE_TEST_MESSAGES=<dir>`, a build and `lake usage audit
sample` save under `<dir>` the three facts that a comparison of those messages needs, each caught where it happens:

- what the compile of a store entry printed (`recordAccepted`), by the entry's name;
- what a keep replayed (`recordReplayed`), by the SHA-256 of that keep's own decision line: what one entry replays
  depends on the Lake that keeps it;
- what each fresh compile of the audit printed (`LeanStreams`, which the audit reads to the end of both streams).

`judgeMessages` says what a comparison would report. The audit's own result, its exit code and the control never depend
on it. Every blob is saved under its SHA-256 and checked against its name and size when it is read; a fact that is
missing, malformed or of another version is an error with its reason, never silence.
-/

open Lean System

namespace Lake.Usage

/-- What one `lean --json` printed, and its exit code. -/
public structure LeanStreams where
  stdout : ByteArray
  stderr : ByteArray
  exit : UInt32

/-- The directory of the pilot's evidence, when it is on. -/
public def messagesDir? : BaseIO (Option FilePath) := do
  return (← IO.getEnv "LAKE_TEST_MESSAGES").bind fun dir => if dir.isEmpty then none else some (FilePath.mk dir)

def messagesVersion : Nat := 1

/-- `log` as a store entry holds it (`Module.recordEntry`): its entries of level info and above. A log without one is
`[]`. -/
public def canonicalMessages (log : Log) : ByteArray :=
  (toJson (log.filter (·.level ≥ .info))).compress.toUTF8

/-- The messages Lake logs for a compile of the source `srcName` that printed `s` (`logLeanOutput`), as a store entry
holds them, or why it can log none. -/
public def LeanStreams.messages (s : LeanStreams) (srcName : FilePath) : BaseIO (Except String ByteArray) := do
  let some stdout := String.fromUTF8? s.stdout | return .error "its standard output is not UTF-8"
  let some stderr := String.fromUTF8? s.stderr | return .error "its standard error is not UTF-8"
  let (_, log) ← (logLeanOutput stdout stderr (Int.ofNat s.exit.toNat) srcName).run? {}
  return .ok (canonicalMessages log)

/-- The errors that `lean --json` printed, in order. -/
def LeanStreams.errors (s : LeanStreams) : List SerialMessage :=
  ((String.fromUTF8? s.stdout).getD "" |>.splitOn "\n").filterMap fun ln =>
    match Json.parse ln >>= fromJson? (α := SerialMessage) with
    | .ok m => if m.severity matches .error then some m else none
    | .error _ => none

/-- How the errors begin that say that a file of an import, or a library or plugin of the compile, could not be loaded
(`Lean.Dynlib.load`, `Lean.loadPlugin`, `Lean.readModuleData`, `Lean.importModules`). -/
def loadFailures : List String :=
  ["error loading library", "error loading plugin", "failed to read file '", "object file '"]

/-- Whether Lean itself rejected the source `srcName`: one of the messages it printed is an error on that file. What `lean`
says on its standard error is none: an output that cannot be written, a runtime it refuses. Nor is a file that did not load
with the header (`loadFailures`), though Lean reports it on the source: it says nothing about what the source holds. Such an
error has a position and no end (`Lean.Elab.processHeaderCore`). The same text from a command of the source, which loads a
file itself, has the command's end, and is a rejection. -/
public def LeanStreams.rejects (s : LeanStreams) (srcName : FilePath) : Bool :=
  s.errors.any fun m =>
    m.fileName == srcName.toString && !(m.endPos.isNone && loadFailures.any (m.data.startsWith ·))

/-- How a compile ended, for people: its exit code, and the first line of its standard error, else of the first error it
printed, else of what it printed. -/
public def LeanStreams.ending (s : LeanStreams) : String :=
  let first? (bytes : ByteArray) : Option String :=
    (String.fromUTF8? bytes).bind fun t => (t.splitOn "\n").find? fun l => l.any (!·.isWhitespace)
  let said := (first? s.stderr <|> s.errors.head?.bind (first? ·.data.toUTF8) <|> first? s.stdout).getD "it printed nothing"
  s!"exit code {s.exit}: {(said.take 240).toString}"

/-- Saves `bytes` under `dir` by their SHA-256, and gives their reference: an empty stream is present, with size 0. -/
def saveBlob (dir : FilePath) (bytes : ByteArray) : IO Json := do
  let h := sha256Bytes bytes
  writeBinAtomic (dir / "cas" / h.hex) bytes
  return Json.mkObj [("sha256", toJson h), ("bytes", toJson bytes.size)]

/-- The blob that the reference `key` of the record `j` names, checked against its SHA-256 and its size. -/
def readBlobRef (dir : FilePath) (j : Json) (key : String) : IO (Except String ByteArray) := do
  let ref : Except String (Sha256 × Nat) := do
    let r ← j.getObjVal? key
    return (← r.getObjValAs? Sha256 "sha256", ← r.getObjValAs? Nat "bytes")
  let (h, size) ← match ref with
    | .ok r => pure r
    | .error e => return .error s!"its record names no {key}: {e}"
  match ← (IO.FS.readBinFile (dir / "cas" / h.hex)).toBaseIO with
  | .error e => return .error s!"its {key} cannot be read: {e}"
  | .ok bytes =>
    if bytes.size == size && sha256Bytes bytes == h then return .ok bytes
    else return .error s!"its {key} is not the bytes its record names"

/-- Writes the record `name` of kind `kind` with `fields`, whole or not at all. A record that cannot be written is
missing: the comparison then says so. -/
def saveRecord (dir : FilePath) (kind name : String) (fields : List (String × Json)) : IO Unit :=
  let j := Json.mkObj ([("v", toJson messagesVersion), ("kind", .str kind)] ++ fields)
  writeBinAtomic (dir / kind / s!"{name}.json") j.compress.toUTF8

/-- The record `name` of kind `kind`, if it is there, whole, and of this version. -/
def readRecord (dir : FilePath) (kind name : String) : IO (Except String Json) := do
  match ← (IO.FS.readFile (dir / kind / s!"{name}.json")).toBaseIO with
  | .error (.noFileOrDirectory ..) => return .error "there is none"
  | .error e => return .error (toString e)
  | .ok text =>
    return do
      let j ← Json.parse text
      unless (← j.getObjValAs? Nat "v") == messagesVersion do throw "it is of another version"
      unless (← j.getObjValAs? String "kind") == kind do throw "it is of another kind"
      return j

/-- Saves what the compile of `entry`, of the source `srcName`, printed. -/
public def recordAccepted (entry : Entry) (srcName : FilePath) (s : LeanStreams) : BaseIO Unit := do
  let some dir ← messagesDir? | return
  discard <| (do
    saveRecord dir "accepted" entry.name.hex [
      ("entry", toJson entry.name), ("module", toJson entry.module), ("identity", toJson entry.identity),
      ("writer", .str entry.writer), ("source", .str srcName.toString), ("exit", toJson s.exit.toNat),
      ("stdout", ← saveBlob dir s.stdout), ("stderr", ← saveBlob dir s.stderr)] : IO Unit).toBaseIO

/-- Saves what a keep of `entry` replays: `log`, as Lake has it when it logs it. `line` is the keep's decision line. -/
public def recordReplayed (line : String) (module : Name) (entry : EntryName) (log : Log) : BaseIO Unit := do
  let some dir ← messagesDir? | return
  let key := sha256Bytes line.toUTF8
  discard <| (do
    saveRecord dir "replayed" key.hex [
      ("decision", toJson key), ("entry", toJson entry), ("module", toJson module),
      ("messages", ← saveBlob dir (canonicalMessages log))] : IO Unit).toBaseIO

/-- What the compile of the entry `name` printed and the source it names, from that entry's own record. -/
public def readAccepted (dir : FilePath) (name : EntryName) (entry : Entry) :
    IO (Except String (LeanStreams × FilePath)) := do
  let what := s!"what the compile of its entry {name} printed is not proved: "
  let j ← match ← readRecord dir "accepted" name.hex with
    | .ok j => pure j
    | .error e => return .error (what ++ e)
  let head : Except String (UInt32 × FilePath) := do
    unless (← j.getObjValAs? Sha256 "entry") == name do throw "its record is of another entry"
    unless (← j.getObjValAs? Name "module") == entry.module do throw "its record is of another module"
    unless (← j.getObjValAs? Sha256 "identity") == entry.identity do throw "its record is of another compile identity"
    unless (← j.getObjValAs? String "writer") == entry.writer do throw "its record is of another writer"
    return ((← j.getObjValAs? Nat "exit").toUInt32, FilePath.mk (← j.getObjValAs? String "source"))
  let (exit, source) ← match head with
    | .ok h => pure h
    | .error e => return .error (what ++ e)
  match ← readBlobRef dir j "stdout", ← readBlobRef dir j "stderr" with
  | .ok stdout, .ok stderr => return .ok ({stdout, stderr, exit}, source)
  | .error e, _ | _, .error e => return .error (what ++ e)

/-- What the keep whose decision line has the SHA-256 `line` replayed, from that keep's own record. -/
public def readReplayed (dir : FilePath) (line : Sha256) (module : Name) (entry : EntryName) :
    IO (Except String ByteArray) := do
  let what := "what its keep replayed is not proved: "
  let j ← match ← readRecord dir "replayed" line.hex with
    | .ok j => pure j
    | .error e => return .error (what ++ e)
  let head : Except String Unit := do
    unless (← j.getObjValAs? Sha256 "decision") == line do throw "its record is of another decision"
    unless (← j.getObjValAs? Sha256 "entry") == entry do throw "its record is of another entry"
    unless (← j.getObjValAs? Name "module") == module do throw "its record is of another module"
  if let .error e := head then return .error (what ++ e)
  match ← readBlobRef dir j "messages" with
  | .ok bytes => return .ok bytes
  | .error e => return .error (what ++ e)

/-- A result as the pilot compares it: each part with its SHA-256 (`none`: not made), the messages as the part
`messages`, and the exit code as the part `exit`. -/
public abbrev MessagesResult := Array (String × Option Sha256)

/-- The part `exit` of a compile that ended with `code`. -/
public def exitPart (code : UInt32) : String × Option Sha256 :=
  ("exit", some (sha256Bytes (toString code).toUTF8))

/-- The parts on which `a` and `b` differ, a part that only one of them has included. -/
public def MessagesResult.differ (a b : MessagesResult) : Array String :=
  let part (r : MessagesResult) (p : String) : Option Sha256 := (r.findSome? fun (q, d) => if q == p then some d else none).join
  let names := ((a ++ b).map (·.1)).toList.eraseDups.toArray
  names.filter fun p => part a p != part b p

/--
What a comparison of the kept result with a first fresh compile and, when they differ, with two more would report, and
on which parts: `same` when the first gives every part; `confirmed` when the two more agree with each other and differ
from the kept result on parts where the first also did, which are the ones named; else `nondeterministic`, naming every
part that varied. Two compiles that failed agree only when they ended and printed the same.
-/
public def judgeMessages (kept first : MessagesResult) (more? : Option (MessagesResult × MessagesResult)) :
    String × Array String :=
  let d1 := kept.differ first
  match more? with
  | none => if d1.isEmpty then ("same", #[]) else ("unconfirmed", d1)
  | some (second, third) =>
    let between := second.differ third
    let again := kept.differ second
    let both := again.filter d1.contains
    if between.isEmpty && !both.isEmpty then ("confirmed", both)
    else ("nondeterministic", (d1 ++ between ++ again).toList.eraseDups.toArray)

/-- What is said of a keep whose files are right and whose messages two fresh compiles confirm wrong. It is a class of its own: a
correct keep of a module that prints the date, whose clock did not move between the fresh compiles, looks the same as a
wrong one. -/
public def messagesAlone : String := "confirmed on messages alone"

/-- The class of a verdict of `judgeMessages`. -/
public def messagesClass (verdict : String) (parts : Array String) : String :=
  if verdict == "confirmed" && parts == #["messages"] then messagesAlone else verdict

/-- What is said of a keep whose messages are not those of a fresh compile: a keep that should have compiled and a module
that prints the date look the same, and no compile of today's inputs tells them apart. -/
public def messageCauseUnknown : String := "message differs, cause not known"

/--
Why a keep's messages differ from its fresh compiles', as far as the pilot's evidence says. `replayProved`: the keep
replayed what the compile of its entry printed. When it did not, the store or the replay is at fault. When each fresh
compile prints something else, so does the module. Any other difference has no known cause (`messageCauseUnknown`).
`none` when the messages do not differ.
-/
public def messagesCause? (verdict : String) (parts : Array String) (replayProved : Bool) : Option String :=
  if !parts.contains "messages" then none
  else if !replayProved then some "its keep replayed what the compile of its entry did not print"
  else if verdict == "nondeterministic" then some "each compile prints something else"
  else some messageCauseUnknown

end Lake.Usage
