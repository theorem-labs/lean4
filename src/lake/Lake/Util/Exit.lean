/-
Copyright (c) 2021 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Init.Notation
public import Init.System.IO
import Init.Data.UInt.BasicAux
import Std.Sync.Mutex

namespace Lake

/-- A process exit / return code. -/
public abbrev ExitCode := UInt32

public class MonadExit (m : Type u → Type v) where
  exit {α : Type u} : ExitCode → m α

export MonadExit (exit)

public instance [MonadLift m n] [MonadExit m] : MonadExit n where
  exit rc := liftM (m := m) <| exit rc

/-- Exit with `ExitCode` if it is not 0. Otherwise, continue. -/
@[inline] public def exitIfErrorCode [Pure m] [MonadExit m]  (rc : ExitCode) : m Unit :=
  if rc != 0 then exit rc else pure ()

-- A one-shot command can receive a signal while another thread is returning or exiting.
builtin_initialize processExitGate : Std.Mutex Bool ← Std.Mutex.new false

public def finishProcess : BaseIO Unit :=
  processExitGate.atomically (m := BaseIO) (set true)

public def terminateProcess (rc : UInt8) : IO α :=
  processExitGate.atomically (m := IO) do
    if ← get then throw (IO.userError "Lake is already exiting")
    IO.Process.exit rc

public def interruptProcess (rc : UInt8) (cleanup : IO Unit) : IO Unit :=
  processExitGate.atomically (m := IO) do
    unless (← get) do
      cleanup
      IO.Process.exit rc
