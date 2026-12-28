/-
Copyright (c) 2026 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sami Jawhar
-/
module

prelude
public import Lake.Build.Job.Monad
import Lake.Config.InstallPath
import Lake.Config.Monad
import Lake.Util.IO

/-! # Input Lock

When two Lake processes on one machine share one writable artifact cache and both must build
the same input (an input hash of a package), only one of them builds it. A job takes an exclusive
`flock` of the file `<cache dir>/locks/<scope>/<input hash>` before it builds the input's outputs:
a module's build before it would compile or unpack the module's outputs (`fetchLocal` in
`Lake.Build.Module`), and a promotion of a module or a native artifact to the build service
before it runs the input's action there (`promotionRun` in `Lake.Build.RemoteExec`). Under the
lock the job looks in the local cache again. The job holds the lock until its outputs are built or the build failed,
and may release it earlier while it waits for something else. A build publishes its cache mappings only at a
checkpoint (PC14 r11), so a job that releases a lock another process waits on runs the build's checkpoint first
(`InputLock.releasePublishing`): a job that waited on the lock thus restores the outputs the other process cached. No
job waits on one input lock while it holds another, so two processes never wait on each other: a promotion
takes the lock only once its request is made (which promotes the request's inputs first), and
releases it while it makes a lost input again. A native artifact's own job (`buildNativeArtifact`)
takes no lock.

The lock is off when `LAKE_NO_BUILD_LOCK` is true, under `--no-build`, and wherever the cache is
not writable (the callers take it only on that path). If the lock file cannot be opened or locked,
the job builds without the lock: the error is logged at verbose level, and the first one in a
process is also printed to standard error (not the job log, which would fail `--wfail` or
`--iofail`).

`flock` blocks in the kernel, so the wait runs on a dedicated task: a blocking `flock` on a pool
thread would take that thread from the build, while `IO.wait` on a pool thread lets the runtime
add a worker. The lock file is opened close-on-exec, so no child process holds it and the kernel
releases it when its process dies.

No build deletes a lock file; `lake cache clean` deletes them with the rest of the cache.
-/

open System

namespace Lake

/-- The lock file for building the outputs of the given input of the scope. -/
@[inline] public def Cache.inputLockFile
  (cache : Cache) (scope : String) (inputHash : Hash)
: FilePath :=
  cache.dir / "locks" / scope / inputHash.toString

/-- Whether `LAKE_NO_BUILD_LOCK` turns Lake's build locks off. -/
public def isBuildLockDisabled : BaseIO Bool := do
  return (← IO.getEnv "LAKE_NO_BUILD_LOCK").bind envToBool? |>.getD false

/-- A held input lock (see `acquireInputLock?`): its file, and the file's size when the lock was taken. -/
public structure InputLock where
  handle : IO.FS.Handle
  file : FilePath
  sizeAtLock : UInt64

/-- Releases the input lock. Never deletes its file. -/
public def InputLock.release (lock : InputLock) : BaseIO Unit :=
  discard <| lock.handle.unlock.toBaseIO

/-- Whether another Lake process waits on the lock: a waiter appends one byte to the lock file before it blocks
(`lockInputFile`), so the file grew since this process took it. -/
public def InputLock.waited (lock : InputLock) : BaseIO Bool := do
  match ← lock.file.metadata.toBaseIO with
  | .ok m => return m.byteSize > lock.sizeAtLock
  | .error _ => return false

/--
Releases the input lock after the outputs built under it are in the cache (PC14 r11). A build publishes its cache
mappings only at a checkpoint whose check of the toolchain passed (`UsageContext.checkpointNow`); when another Lake
process waits on this lock (`InputLock.waited`), the build runs that checkpoint first, so that the waiter finds the
outputs when it looks in the cache again instead of building the input too. A waiter that comes after the look only
builds the input again: the lock saves work and decides nothing.
-/
public def InputLock.releasePublishing (lock : InputLock) : JobM Unit := do
  if ← lock.waited then
    (← (← getBuildContext).usage.checkpointNow.get)
  lock.release

builtin_initialize inputLockWarned : IO.Ref Bool ← IO.mkRef false

/-- The process's standard error. Within a job, `IO.getStderr` is the job's log (`withLoggedIO`). -/
builtin_initialize processStderr : IO.FS.Stream ← IO.getStderr

/-- Opens and locks `file`, returning the handle, the milliseconds spent waiting, if any, and the file's size once
locked. A process that has to wait first appends one byte, which tells the holder that it waits (`InputLock.waited`). -/
def lockInputFile (file : FilePath) : IO (IO.FS.Handle × Option Nat × UInt64) := do
  createParentDirs file
  let h ← IO.FS.Handle.mk file .append
  if (← h.tryLock) then
    return (h, none, (← file.metadata).byteSize)
  discard <| (h.putStr "w" *> h.flush).toBaseIO
  let start ← IO.monoMsNow
  IO.ofExcept <| ← IO.wait <| ← IO.asTask (prio := .dedicated) h.lock
  return (h, some ((← IO.monoMsNow) - start), (← file.metadata).byteSize)

/--
Takes the input lock of the input `inputHash` of `scope`, waiting while another process holds it.
Returns `none` if the lock is off or could not be taken; the job should then build without it.
If the build was canceled while the job waited, releases the lock and cancels the job.
-/
public def acquireInputLock? (scope : String) (inputHash : Hash) : JobM (Option InputLock) := do
  if (← isBuildLockDisabled) || (← getNoBuild) then
    return none
  let file := (← getLakeCache).inputLockFile scope inputHash
  match (← (lockInputFile file).toBaseIO) with
  | .error e =>
    let err := (toString e).replace "\n  " "; " |>.replace "\n" " "
    let msg := s!"could not lock '{file}': {err}; building without the input lock"
    logVerbose msg
    unless (← inputLockWarned.swap true) do
      discard <| (processStderr.putStrLn s!"warning: {msg}" *> processStderr.flush).toBaseIO
    return none
  | .ok (handle, waited?, sizeAtLock) =>
    let lock : InputLock := {handle, file, sizeAtLock}
    if let some ms := waited? then
      logVerbose s!"waited {ms / 1000}.{ms % 1000 / 100} s for another Lake process \
        to build this input ({file})"
      if let some tk := (← getBuildContext).cancelTk? then
        if (← tk.isSet) then
          lock.release
          Job.cancelJob
    return some lock

/-- Serialize downloads of a service digest across checkouts sharing this cache. -/
public def Cache.withServiceOutputLock (cache : Cache) (digest : String) (act : JobM α) : JobM α := do
  let file := cache.dir / "locks" / "service-outputs" / digest
  let (handle, _, sizeAtLock) ← lockInputFile file
  let lock : InputLock := {handle, file, sizeAtLock}
  try
    act
  finally
    lock.release
