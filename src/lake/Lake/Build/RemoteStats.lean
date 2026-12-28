/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Data.Json

/-! # Build-service statistics

Counts and state for the end-of-build line that `lake build` prints in service mode
(`lake: remote: …`, contract C5.1). Kept out of the build code so that `Lake.Build.Context`
can hold a mutable reference to it without importing build definitions.
-/

namespace Lake

/-- The state of the build service for a build's end-of-build line (contract C5.1). -/
public inductive RemoteState
  /-- A command other than `lake build` made no decision on the service (`remoteDecisionState`). -/
  | idle
  /-- The service answered and is in use. -/
  | ok
  /-- The service did not answer. -/
  | unreachable
  /-- Service mode is off or was disabled, with a reason. -/
  | off (reason : String)
  deriving Inhabited, Repr

/-- The state word of the end-of-build line. -/
public def RemoteState.toString : RemoteState → String
  | .idle => "idle"
  | .ok => "ok"
  | .unreachable => "unreachable"
  | .off reason => s!"off: {reason}"

public instance : ToString RemoteState := ⟨RemoteState.toString⟩

/--
Counts for a build's end-of-build line: Lean module results, and separately C-object and
shared-library results ("other actions"). A result is `cached` (served by the service), `executed`
(the service ran the action, including a compile that failed there), or `local` (compiled on this
machine). Each run sent past the action cache to recover a lost output adds another service result.
The line ends with the results of hash actions ("hash actions"), if there are any: requests that hash
outputs the service holds, and make nothing.
A build that started over (`Workspace.runPasses`) counts what both passes did, except `kept`.
`retried` (on a separate `lake: retries:` line) counts job restarts of build-service actions after
unavailable-service attempts, for Lean modules and other actions together (`retryWhileUnavailable`).
It does not count the individual requests within an attempt: promotions and lost-input recovery
(`runRetryingLost`, `rerunLostBlob`) can send requests again without restarting the job's action.
The `lake: usage:` line also counts modules that the decision kept instead of compiling, and, if there are any, the
compiles that the service ran for promotions (`promoted`, see `Module.promote`), which are in no other count.
`unavailableFailures` (not in the line) counts unavailable-service failures under `fail` and
toolchain-mismatch failures under `wait` or `fail`. The line's `(0 from manifest)` is always 0: it
stays only to keep the line's format.
-/
public structure RemoteStats where
  state : RemoteState := .idle
  cached : Nat := 0
  executed : Nat := 0
  localBuilt : Nat := 0
  kept : Nat := 0
  promoted : Nat := 0
  otherCached : Nat := 0
  otherExecuted : Nat := 0
  otherLocal : Nat := 0
  hashCached : Nat := 0
  hashExecuted : Nat := 0
  unavailableFailures : Nat := 0
  retried : Nat := 0
  deriving Inhabited

namespace RemoteStats

/-- Records one Lean module result. -/
public def addLean (self : RemoteStats) (cached : Bool) : RemoteStats :=
  if cached then
    {self with cached := self.cached + 1}
  else
    {self with executed := self.executed + 1}

/-- Records one locally compiled Lean module (the fallback). -/
public def addLeanLocal (self : RemoteStats) : RemoteStats :=
  {self with localBuilt := self.localBuilt + 1}

/-- Records one `kept` module result. -/
public def addKept (self : RemoteStats) : RemoteStats :=
  {self with kept := self.kept + 1}

/-- Records one compile that the service ran for the promotion of a Lean module. -/
public def addPromoted (self : RemoteStats) : RemoteStats :=
  {self with promoted := self.promoted + 1}

/-- Records one result of the service for a C object or a shared library (`other actions`). -/
public def addOther (self : RemoteStats) (cached : Bool) : RemoteStats :=
  if cached then {self with otherCached := self.otherCached + 1}
  else {self with otherExecuted := self.otherExecuted + 1}

/-- Records one C object or shared library that the fallback built on this machine. -/
public def addOtherLocal (self : RemoteStats) : RemoteStats :=
  {self with otherLocal := self.otherLocal + 1}

/-- Records one result of the service for an action that hashes held outputs (`hash actions`). -/
public def addHash (self : RemoteStats) (cached : Bool) : RemoteStats :=
  if cached then {self with hashCached := self.hashCached + 1}
  else {self with hashExecuted := self.hashExecuted + 1}

/-- Records one service action that a job started again after the service did not answer it. -/
public def addRetried (self : RemoteStats) : RemoteStats :=
  {self with retried := self.retried + 1}

/-- Records one unavailable-service (`fail`) or toolchain-mismatch (`wait` or `fail`) failure. -/
public def addUnavailableFailure (self : RemoteStats) : RemoteStats :=
  {self with unavailableFailures := self.unavailableFailures + 1}

/-- The end-of-build line (contract C5.1), without a trailing newline. -/
public def line (self : RemoteStats) : String :=
  let hashes := if self.hashCached + self.hashExecuted == 0 then "" else
    s!"; hash actions: {self.hashCached} cached, {self.hashExecuted} executed"
  s!"lake: remote: {self.state}; {self.cached} cached (0 from manifest), \
    {self.executed} executed, {self.localBuilt} local; other actions: {self.otherCached} cached, \
    {self.otherExecuted} executed, {self.otherLocal} local{hashes}"

/-- The module summary printed after `line`, with the modules kept by the decision, the promotions that the service ran,
if any, and why the build kept none when it was told so (`LAKE_USAGE_KEEP=off`). -/
public def usageLine (self : RemoteStats) (keepOff : Bool := false) : String :=
  let promoted := if self.promoted == 0 then "" else s!", {self.promoted} promoted"
  let why := if keepOff then "; LAKE_USAGE_KEEP=off" else ""
  s!"lake: usage: {self.executed} executed, {self.cached} cached, {self.localBuilt} local, {self.kept} kept\
    {promoted}{why}"

end RemoteStats
end Lake
