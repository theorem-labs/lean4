/-
Copyright (c) 2021 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Init.Prelude
import Init.Data.ToString
import Init.Data.String.TakeDrop

namespace Lake

public def version.major : Nat := 5
public def version.minor : Nat := 0
public def version.patch : Nat := 0

public def version.isRelease : Bool :=
  Lean.version.isRelease

/-- `src+` and the first 7 digits of the githash for a release, else `src`. A function, as `Lean.githash` is, so that
every read of the githash goes through `Lean.githash` and is recorded; never extracted and not inlined, so that no
caller's compile computes it once. -/
@[never_extract, noinline] public def version.specialDesc (_ : Unit := ()) : String :=
  if isRelease && !Lean.githash.isEmpty then s!"src+{Lean.githash.take 7}" else "src"

public def versionStringCore : String :=
  s!"{version.major}.{version.minor}.{version.patch}"

/-- Lake's version string. A function, as `version.specialDesc` is. -/
@[never_extract, noinline] public def versionString (_ : Unit := ()) : String :=
  if version.specialDesc ≠ "" then
    s!"{versionStringCore}-{version.specialDesc}"
  else
    versionStringCore

/-- Lake's and Lean's version strings, for people. A function, as `versionString` is. -/
@[never_extract, noinline] public def uiVersionString (_ : Unit := ()) : String :=
  s!"Lake version {versionString} (Lean version {Lean.versionString})"
