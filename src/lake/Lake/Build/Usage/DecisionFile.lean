/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Build.Usage.Contracts
public import Lean.Data.NameMap.Basic
import Lean.Data.Json.Parser
import Lean.Data.Json.Printer
import Init.Data.Range

/-!
# A build's decision file, as an audit reads it

A build appends one DECISION.json line per decision to the file that `LAKE_USAGE_DECISIONS` names. An audit reads the
file back here, line by line, and loses none in silence: a line that is not UTF-8, not JSON, of another version or shape,
or of no build is reported by its number with the reason (`DecisionFile.unreadable`). The file is split into lines before
any of it is decoded, so a line cut inside a character costs only itself.

Each line names the build that wrote it, so a file that two builds wrote is read as two builds: neither one's decisions
stand in for the other's.
-/

open Lean

namespace Lake.Usage

/-- A decision as its line of the file gives it. -/
public structure DecisionLine where
  record : DecisionRecord
  json : Json
  /-- The line's number in the file, from 1. -/
  line : Nat
  /-- The SHA-256 of the line without its newline, which names this one decision. -/
  sha256 : Sha256

/-- What one build wrote to a decision file. -/
public structure BuildDecisions where
  build : String
  /-- The last decision of each module. A self-check's record is no decision. -/
  last : NameMap DecisionLine := {}
  /-- Each route the build decided a module on, in the order of its first line: a build that pinned a second runtime
  still names the first. -/
  routes : Array DecisionRoute := #[]

/-- A decision file as read: its builds in the order of their first lines, and each line that cannot be read. -/
public structure DecisionFile where
  builds : Array BuildDecisions := #[]
  unreadable : Array (Nat × String) := #[]

/-- The lines of `bytes`, without their newlines. What follows the last newline is a line too, unless it is empty. -/
def splitLines (bytes : ByteArray) : Array ByteArray := Id.run do
  let mut out := #[]
  let mut start := 0
  for i in [0:bytes.size] do
    if bytes[i]! == 10 then
      out := out.push (bytes.extract start i)
      start := i + 1
  if start < bytes.size then
    out := out.push (bytes.extract start bytes.size)
  return out

def BuildDecisions.add (b : BuildDecisions) (l : DecisionLine) : BuildDecisions :=
  let routes := match l.record.route with
    | some r => if b.routes.any (·.toJson == r.toJson) then b.routes else b.routes.push r
    | none => b.routes
  let last := if l.record.record == .decision then b.last.insert l.record.module l else b.last
  {b with routes, last}

public def DecisionFile.ofBytes (bytes : ByteArray) : DecisionFile := Id.run do
  let mut file : DecisionFile := {}
  for (bytes, i) in (splitLines bytes).zipIdx do
    let read : Except String (DecisionRecord × Json × String) := do
      let some text := String.fromUTF8? bytes | throw "it is not UTF-8"
      let json ← match Json.parse text with
        | .ok j => pure j
        | .error e => throw s!"it is not JSON ({e})"
      let record ← DecisionRecord.fromJson? json
      let some build := record.build | throw "DECISION.json: it names no build"
      return (record, json, build)
    match read with
    | .error why => file := {file with unreadable := file.unreadable.push (i + 1, why)}
    | .ok (record, json, build) =>
      let known? := file.builds.findIdx? (·.build == build)
      let builds := if known?.isSome then file.builds else file.builds.push {build}
      let l : DecisionLine := {record, json, line := i + 1, sha256 := sha256Bytes bytes}
      file := {file with builds := builds.modify (known?.getD file.builds.size) (·.add l)}
  return file

/-- The unreadable lines for people: neighbours with one reason as one range. -/
public def DecisionFile.unreadableText (file : DecisionFile) : Array String :=
  let ranges := file.unreadable.foldl (init := (#[] : Array (Nat × Nat × String))) fun acc (line, why) =>
    match acc.back? with
    | some (first, last, why') =>
      if last + 1 == line && why' == why then acc.pop.push (first, line, why) else acc.push (line, line, why)
    | none => acc.push (line, line, why)
  ranges.map fun (first, last, why) =>
    if first == last then s!"line {first} cannot be read: {why}" else s!"lines {first} to {last} cannot be read: {why}"

/-- The modules whose last decision in this build kept them, each with that decision. -/
public def BuildDecisions.keeps (b : BuildDecisions) : NameMap DecisionLine :=
  b.last.foldl (init := {}) fun m n l => if l.record.verdict == some "keep" then m.insert n l else m

/--
The runtimes that this build pinned, in the order an audit tries them for `module`: the one `module` was itself decided
under, then each other one that a line of the build names, the audited keeps' among them. A module that was up to date
has no line, and the build may have pinned another runtime after it used that module. The worker selector is no filter:
an import can have another one than its keep, and a runtime is taken only when the module's own saved trace has its key
(`Module.auditedPin?`).
-/
public def BuildDecisions.runtimes (b : BuildDecisions) (module : Name) : Array Sha256 :=
  let runtime? : DecisionRoute → Option Sha256
    | .here => none
    | .service _ _ _ runtime _ => some runtime
  let own? := (b.last.find? module).bind (·.record.route)
  let named := (own?.toArray ++ b.routes).filterMap runtime?
  named.foldl (init := #[]) fun acc r => if acc.contains r then acc else acc.push r

end Lake.Usage
