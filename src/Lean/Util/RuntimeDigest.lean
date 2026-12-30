/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Init

public section

/-!
What runs a compile from outside the toolchain (`doc/dev/usage-trace.md`, C3, `src/runtime/runtime_digest.cpp`):
`runtimeDigest?`, the SHA-256 of the exact bytes of every file mapped into the `lean` process at startup outside the
toolchain directory (the dynamic loader, the host's shared libraries, mapped data), and the objects mapped after
startup, each bound by its bytes as a read-record observation (`loadedObjects`), or by its name alone in a compile on the
build service (`--reads-handed`, `lean_runtime_digest_handed`). A `lean` whose options use the
measurement (`--qtrace`, `--reads`, `--runtime-digest`, `--require-runtime`) measures at startup, before any plugin
loads. Any other `lean`, a program that `lean --run` starts with none of them before `--run`, and another program that
links Lean measure nothing.
-/

namespace Lean.ModuleUsage

/-- The runtime digest measured at startup (32 bytes), or the first mapping that matched no file at its path (or why
none was measured). -/
@[extern "lean_runtime_digest_get"]
opaque runtimeDigestOrUnmatched : IO (Except String ByteArray)

/-- The runtime digest measured at startup (32 bytes); `none` when a mapping could not be matched to its file, which
makes the compile uncacheable (`uncacheable:runtime`). -/
def runtimeDigest? : IO (Option ByteArray) :=
  return (← runtimeDigestOrUnmatched).toOption

/-- The exit code of `lean --require-runtime=HEX` when the runtime digest it measured at startup is not `HEX`, or when
it measured none. Code that a compile runs can exit with this code too, so the code alone says nothing: the build
service's worker takes a refusal only from the record `writeRuntimeRefusal` writes. -/
def runtimeMismatchExitCode : UInt32 := 78

/--
Writes the record of a refusal of `lean --require-runtime=HEX` to the file that the variable `LEAN_RUNTIME_REFUSAL`
names, if it names one, before `lean` exits with `runtimeMismatchExitCode`: one line of JSON,
`{"required": "<HEX>", "measured": "<64 hex digits>"}`, with `"measured": null` when no runtime digest was measured.
The refusal happens as the option is read, before any code of the compile runs. The build service's worker names a
fresh file outside the action's input root, and reports a runtime mismatch only when the record names the runtime the
action requires and the runtime the worker measures now. A file that cannot be written is ignored: the exit code
still refuses the compile.
-/
def writeRuntimeRefusal (required : String) (measured? : Option String) : IO Unit := do
  let some path := (← IO.getEnv "LEAN_RUNTIME_REFUSAL").filter (!·.isEmpty) | return
  let measured := match measured? with
    | some m => "\"" ++ m ++ "\""
    | none => "null"
  try IO.FS.writeFile path ("{\"required\": \"" ++ required ++ "\", \"measured\": " ++ measured ++ "}\n")
  catch _ => pure ()

/--
The end-of-compile sweep: binds every object mapped since the last load (one the C library loads lazily, such as
`libgcc_s` for a backtrace) as a load binds it, and returns whether every object mapped after startup matched its file
and every file the startup digest hashed still has its stamp (device, inode, size, modification and status-change
times).
-/
@[extern "lean_runtime_sweep"]
opaque runtimeSweepOk : IO Bool

@[extern "lean_runtime_sweep_beside_reads"]
private opaque runtimeSweepBesideReadsNative : IO Bool

/--
`runtimeSweepOk` for the key record (`lean --qkeys`). A compile that also writes a read record (`--reads`, as each of
Lake's does) leaves the objects mapped since the last load to that record: its writer binds them after this, with its
own scan (`loadedObjects`), and one that matched no file leaves the read record unknown, for which Lake writes no store
entry, whatever the key record says (`Module.recordEntry`). So such a compile reads the list of its mappings once at
its end, not twice. Without a read record this is `runtimeSweepOk`.
-/
def runtimeSweepOkBesideReads : IO Bool :=
  if Internal.isStage0 () then runtimeSweepOk else runtimeSweepBesideReadsNative

/-- The read-record rows of the objects mapped after startup (`#[path, "dlopen", "c", state, dev, ino, "0",
"<count>:<fnv>"]`, or `#[path, "mapping", "c", "unmatched", "", "", "0", ""]` for one that matched no file) and of the
loader's searches that found them (`#[path, "dlsearch", "c", state, dev, ino, "0", read]` for each place it looked at,
or `#[name, "dlsearch", "c", "unbound", "", "", "0", ""]` for a search that cannot be bound; `Lean.ReadRecord`), after
binding any mapped since the last load. Under `--reads-handed` no row holds bytes: `<count>:<fnv>` and `read` are
empty. -/
@[extern "lean_runtime_loaded_objects"]
opaque loadedObjects : IO (Array (Array String))

/-- How long the startup measurement took, in nanoseconds. -/
@[extern "lean_runtime_digest_nanos"]
opaque runtimeDigestNanos : IO Nat

/--
Every executable file mapped into this process (`/proc/self/maps`), each with the stamp of a descriptor opened by its
path and proved to be the mapped object: it has the mapping's device and inode, or, where it does not (on overlayfs the
kernel names a mapping by the underlying file), a one-page mapping of the descriptor is named by the kernel as the first
is. The stamp is 64 bytes, eight little-endian 64-bit words in the order of `FileStamp`'s fields. An error names the
first mapping that no file at its path is (deleted, replaced, or bound over), or why none could be read. The proved
descriptors stay open, by index, for `mappedCodeSha256`, until the next call. Linux only.
-/
@[extern "lean_runtime_mapped_code"]
opaque mappedCode : IO (Except String (Array (String × ByteArray)))

/-- The SHA-256 (64 lowercase hex digits) of the bytes of the `i`-th file of the last `mappedCode`, read through its
proved descriptor from its start, with that descriptor's stamp after the read (as `mappedCode` gives it). -/
@[extern "lean_runtime_mapped_code_sha256"]
opaque mappedCodeSha256 (i : @& Nat) : IO (Except String (String × ByteArray))

end Lean.ModuleUsage
