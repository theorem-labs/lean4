/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lake.Util.RemoteRecord
import Init.Data.String.Legacy
import Init.Data.String.TakeDrop
import Init.Data.String.Length
import Init.Data.String.Search
import Init.While

open Lean

namespace Lake.RemoteExec

public structure LoggedOutput where
  rel : String
  digest : Digest
  executable : Bool

public structure ReclientLog where
  status : String := ""
  message : String := ""
  exitCode : Int := 0
  action : String := ""
  cached : Bool := false
  /-- Whether the client asked the service to run the action, not only for a cached result: with a client's error in
  `status`, nothing else in the log tells a run from a result of the action cache. -/
  executed : Bool := false
  stdoutDigest? : Option Digest := none
  stderrDigest? : Option Digest := none
  outputs : Array LoggedOutput := #[]

/--
Whether the run failed although the service had a result of the action: `rewrapper` could not fetch an output that was
to come with the run (`ReclientAction.fetched`), above all one that the service has lost. The log then has the result's
output digests, and `status` is the client's error. A failed action, a deadline and a service that did not answer have
another status or no outputs. The message does not say which code the service gave.
-/
public def ReclientLog.lostFetch (log : ReclientLog) : Bool :=
  (log.status == "REMOTE_ERROR" || log.status == "LOCAL_ERROR") && !log.action.isEmpty && !log.outputs.isEmpty

def quoted (line : String) : Except String String :=
  (Json.parse line) >>= Json.getStr?

def field (line : String) (label : String) : Option String := do
  guard (line.startsWith label)
  return (line.drop label.length).trimAscii.copy

def logDigest (value : String) : Except String Digest := do
  let raw ← quoted value
  let some digest := Digest.ofString? raw | throw s!"invalid action log digest: {raw}"
  return digest

def streamDigest (value : String) : Except String (Option Digest) := do
  let raw ← quoted value
  if raw == "/0" then return none
  let some digest := Digest.ofString? raw | throw s!"invalid action log stream digest: {raw}"
  if digest.size == 0 then return none
  return some digest

inductive LogMap
  | digest | executable

/-- The index of the first newline in `bytes` from `i` on; their size, if none follows. -/
def lineEnd (bytes : ByteArray) (i : Nat) : Nat :=
  if h : i < bytes.size then
    if bytes[i] == '\n'.toUInt8 then i else lineEnd bytes (i + 1)
  else
    bytes.size

/-- The start of the first line in `bytes` after `i` that does not begin with a tab: the end of the block around `i`. -/
def blockEnd (bytes : ByteArray) (i : Nat) : Nat :=
  if h : i < bytes.size then
    if bytes[i] == '\n'.toUInt8 && bytes[i + 1]? != some '\t'.toUInt8 then i + 1 else blockEnd bytes (i + 1)
  else
    bytes.size + 1

/-- Read the fields Lake uses from `rewrapper --action_log`'s indented protobuf text. The log's `command` block repeats
every input of the call, so a block that Lake does not read is passed over as bytes. -/
public def parseReclientLog (text : String) : Except String ReclientLog := do
  let mut result : ReclientLog := {}
  let mut completion := ""
  let mut block := ""
  let mut outputField : Option LogMap := none
  let mut key? : Option String := none
  let mut digests : Std.TreeMap String Digest := {}
  let mut executable : Std.TreeMap String Bool := {}
  let bytes := text.toUTF8
  let mut next := 0
  while next ≤ bytes.size do
    let start := next
    if bytes[start]? == some '\t'.toUInt8 && block != "result" && block != "remote_metadata" then
      next := blockEnd bytes start
      continue
    let stop := lineEnd bytes start
    next := stop + 1
    let line := String.fromUTF8! (bytes.extract start stop)
    if let some value := field line "completion_status:" then
      completion := value
    else if !line.startsWith "\t" && !line.isEmpty then
      block := (line.splitOn ":").head!
    else if block == "result" then
      if let some value := field line "\tstatus:" then result := {result with status := value}
      if let some value := field line "\texit_code:" then
        let some exitCode := value.toInt? | throw "invalid rewrapper exit code"
        result := {result with exitCode}
      if let some value := field line "\tmsg:" then result := {result with message := ← quoted value}
    else if block == "remote_metadata" then
      if let some value := field line "\taction_digest:" then
        result := {result with action := toString (← logDigest value)}
      else if let some value := field line "\tstdout_digest:" then
        result := {result with stdoutDigest? := ← streamDigest value}
      else if let some value := field line "\tstderr_digest:" then
        result := {result with stderrDigest? := ← streamDigest value}
      else if line.startsWith "\toutput_file_digests:" then
        outputField := some .digest
      else if line.startsWith "\toutput_file_is_executable:" then
        outputField := some .executable
      else if line == "\t}" then
        unless key?.isNone do throw "missing action log output value"
        outputField := none
      else if let some mode := outputField then
        if let some value := field line "\t\tkey:" then
          key? := some (← quoted value)
        else if let some value := field line "\t\tvalue:" then
          let some key := key? | throw "missing action log output path"
          key? := none
          match mode with
          | .digest =>
            if digests.contains key then throw s!"duplicate action log output {key}"
            digests := digests.insert key (← logDigest value)
          | .executable =>
            unless value == "true" || value == "false" do throw "invalid action log executable bit"
            executable := executable.insert key (value == "true")
      else if field line "\t\tkey:" == some "\"ExecuteRemotely\"" then
        result := {result with executed := true}
  unless outputField.isNone && key?.isNone do throw "unterminated action log output record"
  unless #["STATUS_CACHE_HIT", "STATUS_REMOTE_EXECUTION", "STATUS_REMOTE_FAILURE",
      "STATUS_NON_ZERO_EXIT", "STATUS_TIMEOUT", "STATUS_INTERRUPTED"].contains completion do
    throw s!"unexpected completion status in rewrapper action log: {completion}"
  if result.status.isEmpty || (#["SUCCESS", "CACHE_HIT"].contains result.status && result.action.isEmpty) then
    throw "incomplete rewrapper action log"
  return {result with
    cached := completion == "STATUS_CACHE_HIT"
    outputs := digests.toArray.map fun (rel, digest) => ⟨rel, digest, executable.getD rel false⟩}
