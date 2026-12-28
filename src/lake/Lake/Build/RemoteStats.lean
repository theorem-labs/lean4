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
(the service ran the action for this build, a compile that failed there included), or `local`
(compiled on this machine by the fallback `local`, because the service did not answer or its
toolchain mismatched). A target counts once: one whose outputs the service made but could not
deliver, and that the fallback then compiled, counts as `local`. Two cases count more: each run of a
module's action that Lake sends again past the service's action cache for a lost output counts, and
in lazy mode a module whose service run was counted, by its own job or as such a run that another
job sent, and that the fallback then compiles for an importer counts that run and `local`.
The usage-cutoff summary also counts modules that the cutoff or kept-module checker kept instead
of compiling.
`retried` (on a separate `lake: retries:` line) counts job restarts of build-service actions after
unavailable-service attempts, for Lean modules and other actions together (`retryWhileUnavailable`).
It does not count the individual requests within an attempt: promotions and lost-input recovery
(`runRetryingLost`, `rerunLostBlob`) can send requests again without restarting the job's action.
A `hello` that only asks whether the service answers is not counted.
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
  otherCached : Nat := 0
  otherExecuted : Nat := 0
  otherLocal : Nat := 0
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

/-- Records one result of the service for a C object or a shared library (`other actions`). -/
public def addOther (self : RemoteStats) (cached : Bool) : RemoteStats :=
  if cached then {self with otherCached := self.otherCached + 1}
  else {self with otherExecuted := self.otherExecuted + 1}

/-- Records one C object or shared library that the fallback built on this machine. -/
public def addOtherLocal (self : RemoteStats) : RemoteStats :=
  {self with otherLocal := self.otherLocal + 1}

/-- Records one service action that a job started again after the service did not answer it. -/
public def addRetried (self : RemoteStats) : RemoteStats :=
  {self with retried := self.retried + 1}

/-- Records one unavailable-service (`fail`) or toolchain-mismatch (`wait` or `fail`) failure. -/
public def addUnavailableFailure (self : RemoteStats) : RemoteStats :=
  {self with unavailableFailures := self.unavailableFailures + 1}

/-- The end-of-build line (contract C5.1), without a trailing newline. -/
public def line (self : RemoteStats) : String :=
  s!"lake: remote: {self.state}; {self.cached} cached (0 from manifest), \
    {self.executed} executed, {self.localBuilt} local; other actions: {self.otherCached} cached, \
    {self.otherExecuted} executed, {self.otherLocal} local"

/-- The usage-cutoff summary printed after `line`. -/
public def usageCutoffLine (self : RemoteStats) (usage keep : Bool) : String :=
  let flag (b : Bool) := if b then "on" else "off"
  s!"lake: usage cutoff: {flag usage}, keep {flag keep}; \
    {self.executed} executed, {self.cached} cached, {self.localBuilt} local, {self.kept} kept"

end RemoteStats
end Lake
