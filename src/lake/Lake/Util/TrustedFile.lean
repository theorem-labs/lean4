/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Init.System.IO
import Init.Data.ToString.Macro

/-! # Trusted settings files

Lake's usage-store defaults (`Lake.remoteCacheSettings`) come from two files that only root can have written: the
configuration of the `lake-usage` cache service, which names the store, and the script that prints its token. Whoever
could replace either file, or redirect it through a symbolic link or a writable directory above it, would otherwise
select a store of their own or run a token program nobody chose. So Lake checks each file at run time
(`readTrustedFile`), on every machine.
-/

open System

namespace Lake

/--
Who counts as root, and where the walk of a trusted file's directories ends: uid 0 and `/`. A test, which cannot own
files as root and whose directories above its own are not root's, gives its own uid and its own top directory.
-/
public structure TrustRoots where
  owner : UInt32 := 0
  top : FilePath := "/"
  deriving Inhabited

@[extern "lean_io_read_trusted_file"]
opaque readTrustedFileCore (path : @& FilePath) (owner : UInt32) (top : @& FilePath) (bytes : Bool) :
    IO (Except String ByteArray)

/--
The bytes of the settings file `path`, read through the descriptor that the trust check examined, so that no one can
swap the file between the check and the read: `path`, opened without following a symbolic link (`O_NOFOLLOW`, then
`fstat` on the opened file), must be a regular file owned by root and not writable by its group or others, and each
directory above it up to `/`, examined with `lstat` (so a symbolic link is no directory), must be owned by root and not
writable by its group or others (`roots` changes who counts as root and where the walk ends, only in tests). An error
`<path>: <why>` names the first path that fails.
-/
public def readTrustedFile (path : FilePath) (roots : TrustRoots := {}) : BaseIO (Except String ByteArray) := do
  match ← (readTrustedFileCore path roots.owner roots.top true).toBaseIO with
  | .ok r => return r
  | .error e => return .error s!"{path}: {e}"

/-- The trust check of `readTrustedFile` alone, without reading the file. -/
public def checkTrustedFile (path : FilePath) (roots : TrustRoots := {}) : BaseIO (Except String Unit) := do
  match ← (readTrustedFileCore path roots.owner roots.top false).toBaseIO with
  | .ok r => return r.map fun _ => ()
  | .error e => return .error s!"{path}: {e}"

/--
A token script of Lake's usage-store defaults (`Lake.remoteCacheSettings`): Lake runs it (`Lake.CacheToken.get?`) when
`LAKE_CACHE_TOKEN_CMD` is unset, as `/bin/bash --noprofile --norc <path>`, after checking it again
(`checkTrustedFile`) immediately before each run.
-/
public structure DefaultTokenScript where
  path : FilePath
  roots : TrustRoots := {}
  deriving Inhabited

/-- The token script of this process's usage-store defaults, if they apply (`Lake.remoteCacheSettings`). -/
builtin_initialize defaultTokenScriptRef : IO.Ref (Option DefaultTokenScript) ← IO.mkRef none

/-- Sets the token script of this process's usage-store defaults (`Lake.remoteCacheSettings`). -/
public def setDefaultTokenScript (script? : Option DefaultTokenScript) : BaseIO Unit :=
  defaultTokenScriptRef.set script?

/-- The token script of this process's usage-store defaults, if they apply. -/
public def getDefaultTokenScript? : BaseIO (Option DefaultTokenScript) :=
  defaultTokenScriptRef.get

end Lake
