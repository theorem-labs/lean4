/-
Copyright (c) 2026 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sami Jawhar
-/
module

prelude
public import Lake.Config.Artifact
public import Lake.Util.Log
public import Lake.Util.Sha256
public import Lake.Util.Url
import Lake.Util.JsonObject
import Init.System.Platform

/-! # Shared Remote Cache

The objects of the shared remote cache, which builds read with `LAKE_REMOTE_CACHE` and which
`lake cache push` writes: under a scope for the Lean, the platform and the package
(`remoteCacheScope`), the input-to-output mapping of each input hash (`RemoteCacheMapping`), and
each artifact, named by its SHA-256 digest. Beside them, under the top-level folder `claim/`, a
build that writes the cache claims each input it is about to compile (`RemoteClaim`).
-/

open System Lean

namespace Lake

/-- The version of the input-hash mappings stored in the shared remote cache. -/
public def remoteCacheSchemaVersion : String := "lake-remote-2026-10-24"

/--
The largest remote artifact Lake accepts: four times the largest artifact (134,284,744 bytes, the
archive of a module) in the shared remote cache of the MachCSL build on 2026-10-26.
-/
public def remoteCacheMaxFileSize : Nat := 537138976

/--
The largest remote mapping Lake accepts: 16 MiB, more than 20 times the largest mapping (753,642
bytes, whose log lists a module's axioms) of the 53,861 in the shared remote cache of the MachCSL
build on 2026-10-26, whose median is 692 bytes. A mapping holds the build's log, which has no
bound of its own, so this one is far above what a mapping is. It also bounds how long a read of a
mapping may take (see `TransferLimits.args`).
-/
public def remoteMappingMaxFileSize : Nat := 16777216

/--
How a build reads an object of the shared remote cache (a mapping or an artifact; see
`TransferLimits`): a try gives up after 3 s without progress, or 3 s without a connection
(`transferConnectSecs`), and the read is tried once more, after 1 s. So a read of a remote that
does not answer ends after 7 s, and the build compiles the target. On 2026-10-26, from an Azure
VM, Cloud Storage answered 15,000 reads of mappings with its first byte within 0.35 s (0.18 s at
the 99.9th percentile), and a 134 MB artifact streamed at 100 MB per second or faster.
-/
public def remoteReadLimits : TransferLimits := {stallSecs := 3, retries := 1, retryMaxSecs := 10}

/--
After how many reads of the shared remote cache in a row that failed without an answer a build
stops reading the remote cache, once they have also gone on for the stall time of
`remoteReadLimits` (see `RemoteReadStatus`): 3. Such a read either failed once its transfers took
at least the stall time (3 s; a remote that does not answer), or got no HTTP answer and could not
reach the remote (a refused connection, which fails at once, or a name that did not resolve, which
fails after one retry). A read that failed sooner with an HTTP answer (e.g., a 403) does not count,
however long it waited before its transfers, and any other read resets the count. The reads stay
stopped until a probe read gets an answer (see `remoteReadProbeSecs`).
-/
public def remoteReadTimeoutLimit : Nat := 3

/--
How often a build that has stopped reading the shared remote cache (see `remoteReadTimeoutLimit`)
probes it: a probe read starts at most every 2 s, in the background, so that no target waits for
it, and the first that gets an answer ends the stop. A probe goes only in place of a mapping read
that the stop skipped, and one at a time; it is tried once, so one of a remote that does not answer
ends after 3 s (the stall time of `remoteReadLimits`). So once the remote answers again, the reads
resume at the first skipped mapping read 2 s after the last probe started (3 s for a remote that
did not answer), and a remote that is gone for the whole build costs at most one failed read every
2 s (3 s for a remote that does not answer), not one per target.

Measured on 2026-11-03 in a pod of the build pool: a probe of a remote that refuses connections
took 8 ms, 6 ms of it CPU time (one `curl` run), and one that got a 404 took 9 ms, 7 ms of it CPU
time. A MachCSL build that compiled 38,379 modules in 2,347 s used 1.2 CPU-seconds on each, about
19 CPU-seconds for each second of the build. So each second that the reads stay stopped after the
remote is back costs more than all the probes of such a build (about 1,200, 7 CPU-seconds).
-/
public def remoteReadProbeSecs : Nat := 2

/-- The namespace of a package's input-hash mappings in the shared remote cache, for the compiler that `stamp`
identifies (`Env.toolchainStamp`). `v3` is the namespace of the Lakes whose module read record is of version 5
(`moduleReadsVersion`). An archive under `v2`, which a Lake before them wrote, holds a record of version 4 that this Lake
refuses (`Module.cachedReadsRefusal?`), and an upload never replaces an object that is there already, so each fresh
checkout would fetch such a mapping and refuse it again until the module's key changed. `v2` was the namespace that only
a build's commit writes (PC14 r11), and `v1` the one before it. A build of this Lake looks up and queues mappings only
under `v3`, so a Lake before the step keeps reading and writing `v2` beside this one. It can still download an artifact
from `v2`: when a mapping that an older Lake left in the local cache names that scope and the artifact is not in the
local cache (the download is checked against the mapping's SHA-256, and a module's record of version 4 is refused).
`lake cache push`, which a build that takes claims starts itself, uploads the lines that an older Lake left in the push
queue to the scope that each line names (`RemotePushEntry.remoteScope`), with the claim under that scope. -/
public def remoteCacheScope (stamp packageScope : String) : String :=
  s!"v3/{stamp}/{System.Platform.target}/{packageScope}"

/--
What a keep of the usage decision stamps on the outputs it restored (C4, `usageKeep`): the identity of the store whose
control (`ctl/cutoff`) it read, that control's `store`, and its generation. A generation means something only inside
one store's control lineage, so outputs that carry a keep are reused only under that store at that generation.
-/
public structure UsageKeep where
  store : String
  generation : Nat
  /-- Where the kept compile loaded native code: the digest of the Lake that kept it (`UsageContext.lake?`), which alone reuses
  the outputs. The toolchain's stamp in a key names the compiler, and another Lake may judge the libraries by other rules. -/
  lake? : Option String := none
  deriving BEq, Inhabited, Repr

/--
The outputs of a target for one input, as a remote mapping (`RemoteCacheMapping`) and an entry of
the write-back queue (`RemotePushEntry`) both record them.
-/
public structure RemoteOutputs where
  /-- The input hash of the outputs. -/
  inputHash : Hash
  /-- The build key of the target (for a module, its name). -/
  target : String
  /-- The source hash of a module, or `none` for any other target. -/
  srcHash? : Option Hash
  /-- The artifact descriptors of the outputs, as JSON. -/
  data : Json
  /-- The log of the build that produced the outputs. -/
  log : Log
  /--
  For outputs that the usage decision kept from its store (`Lake.Usage.decide`), not compiled: the store identity and
  control generation of the build that kept them (C4, `usageKeep`). A build under another store, or at another
  generation, treats them as stale and sends the module to the decision (`usageKeepCurrent`).
  -/
  usageKeep? : Option UsageKeep

/-- The JSON of a keep as a mapping, a queue line and a trace record it (`RemoteOutputs.usageKeep?`). -/
public def usageKeepJson (k : UsageKeep) : Json :=
  Json.mkObj <| [("store", toJson k.store), ("generation", toJson k.generation)] ++
    (k.lake?.map fun l => ("lake", toJson l)).toList

/-- The keep `j` (`usageKeepJson`). A keep without `store`, as written before stores had an identity, gets the empty
store, which no control names, so it is stale. One without `lake` is of a compile that loaded no native code, or was written
before keeps named their Lake; then the read record does (`ModuleReads.loadsHold`). -/
public def UsageKeep.fromJson? (j : Json) : Except String UsageKeep := do
  let store ← match j.getObjVal? "store" with
    | .ok s => s.getStr?
    | .error _ => pure ""
  let lake? ← match j.getObjVal? "lake" with
    | .ok l => some <$> l.getStr?
    | .error _ => pure none
  return {store, generation := ← j.getObjValAs? Nat "generation", lake?}

/-- A keep from a mapping or a queue line (`json`, its whole object); one that does not parse makes the whole record
unreadable. -/
public def usageKeepOfJson? (json : Json) : Except String (Option UsageKeep) :=
  match json.getObjVal? "usageKeep" with
  | .error _ => .ok none
  | .ok j => some <$> UsageKeep.fromJson? j

/-- An input-to-output mapping of the shared remote cache. -/
public structure RemoteCacheMapping extends RemoteOutputs where
  /-- The SHA-256 digest of each artifact of `data`, which names it in the remote cache. -/
  sha256 : Sha256Map

namespace RemoteCacheMapping

public protected def fromJson? (json : Json) : Except String RemoteCacheMapping := do
  let obj ← JsonObject.fromJson? json
  let schemaVersion : String ← obj.get "schemaVersion"
  unless schemaVersion == remoteCacheSchemaVersion do
    throw s!"unknown remote cache schema version: {schemaVersion}"
  return {
    inputHash := ← obj.get "inputHash"
    target := ← obj.get "target"
    srcHash? := ← obj.get "srcHash"
    data := ← obj.get "data"
    sha256 := ← obj.get "sha256"
    log := ← obj.get "log"
    usageKeep? := ← usageKeepOfJson? json
  }

public instance : FromJson RemoteCacheMapping := ⟨RemoteCacheMapping.fromJson?⟩

/-- The JSON of the mapping as `lake cache push` uploads it, which `fromJson?` reads back. -/
public protected def toJson (mapping : RemoteCacheMapping) : Json :=
  JsonObject.empty
  |>.insert "schemaVersion" remoteCacheSchemaVersion
  |>.insert "inputHash" mapping.inputHash
  |>.insert "target" mapping.target
  |>.insert "srcHash" mapping.srcHash?
  |>.insert "data" mapping.data
  |>.insert "sha256" mapping.sha256
  |>.insert "log" mapping.log
  |>.insertSome "usageKeep" (mapping.usageKeep?.map usageKeepJson)

public instance : ToJson RemoteCacheMapping := ⟨RemoteCacheMapping.toJson⟩

/--
The artifact descriptors of the mapping's outputs, each checked before it can become a local
cache path: it has an extension of the local cache, and the mapping has its SHA-256 digest.
-/
public def checkedArtifactDescrs
  (mapping : RemoteCacheMapping)
: Except String (Array ArtifactDescr) := do
  let descrs ← outputArtifactDescrs? mapping.data
  for descr in descrs do
    unless ArtifactDescr.isCacheExtension descr.ext do
      throw s!"remote mapping has unsupported artifact extension `{descr.ext}`"
    unless mapping.sha256.contains descr.relPath.toString do
      throw s!"remote mapping has no SHA-256 for artifact `{descr}`"
  return descrs

end RemoteCacheMapping

/-- A file to upload to the shared remote cache (see `CacheService.putRemoteObjects`). -/
public structure RemoteUpload where
  /-- The file to upload. -/
  path : FilePath
  /-- The URL of the object to create. -/
  url : String
  /-- The Lake content hash that names the file in messages (for a mapping, its input hash). -/
  hash : Hash

/-! ## Claims -/

/--
The scope of the claims of the inputs of `remoteScope`: `claim/<remoteScope>`, in the top-level
folder `claim/`, the only folder where a writer of the cache may replace objects. The claim of an
input hash is `<that scope>/<inputHash>` below the artifact endpoint (see
`CacheService.remoteClaimUrl`).
-/
public def remoteClaimScope (remoteScope : String) : String :=
  s!"claim/{remoteScope}"

/-- What the holder of a claim does with its input. -/
public inductive RemoteClaimState
/-- The holder compiles the input. -/
| building
/--
The holder compiled the input and queued its outputs for its `lake cache push`, which uploads
them after the holder's build may have ended.
-/
| queued
/-- The compile failed, or ended with nothing to publish: a waiting build compiles the input. -/
| failed
/-- The mapping of the input is in the remote cache. -/
| done
deriving DecidableEq, Repr

namespace RemoteClaimState

public def toString : RemoteClaimState → String
| .building => "building"
| .queued => "queued"
| .failed => "failed"
| .done => "done"

public instance : ToString RemoteClaimState := ⟨RemoteClaimState.toString⟩
public instance : ToJson RemoteClaimState := ⟨(toJson ·.toString)⟩

public instance : FromJson RemoteClaimState := ⟨fun json => do
  match (← fromJson? json : String) with
  | "building" => return .building
  | "queued" => return .queued
  | "failed" => return .failed
  | "done" => return .done
  | s => throw s!"unknown claim state: {s}"⟩

end RemoteClaimState

/--
The body of a claim: the build that holds it (`<host>:<pid>`), what it does, and when it wrote the
claim (seconds since the Unix epoch, by its own clock; a build that decides whether a claim is
stale uses the remote cache's times instead). A build also writes a random `nonce` in each body
(see `Lake.claimBody`), which no reader parses.
-/
public structure RemoteClaim where
  holder : String
  state : RemoteClaimState
  writtenAt : Int

namespace RemoteClaim

public protected def toJson (claim : RemoteClaim) : Json :=
  JsonObject.empty
  |>.insert "holder" claim.holder
  |>.insert "state" claim.state
  |>.insert "at" claim.writtenAt

public instance : ToJson RemoteClaim := ⟨RemoteClaim.toJson⟩

public protected def fromJson? (json : Json) : Except String RemoteClaim := do
  let obj ← JsonObject.fromJson? json
  return {
    holder := ← obj.get "holder"
    state := ← obj.get "state"
    writtenAt := ← obj.get "at"
  }

public instance : FromJson RemoteClaim := ⟨RemoteClaim.fromJson?⟩

end RemoteClaim

/--
How often a build that waits for another build's claim looks for the mapping of its input again:
every 5 seconds, in milliseconds.
-/
public def remoteClaimPollMs : Nat := 5000

/--
How often a build that leaves an input to another build of the same targets looks for that
input's mapping again: every second, in milliseconds. It is shorter than `remoteClaimPollMs`
because the build it waits for has not claimed the input yet, so there is nothing to tell this
build when to look (see `Lake.Build.Claim`).
-/
public def remoteClaimDeferPollMs : Nat := 1000

/--
How long a build must see a claim's holder gone, a process of this host that no longer runs, with
the claim unchanged, by its own clock, before it takes the claim over: 5 seconds. A build that ends
normally leaves its last claims `building` until its push, which outlives it, stages those
entries and writes `queued` with its own process ID; that write gives the claim a new
generation, so a waiter's sighting starts again (see `Lake.Build.Claim`).
-/
public def remoteClaimGoneGraceSecs : Nat := 5

/--
How often the holder of a claim rewrites it while it compiles, in seconds: every 60 seconds, or a
quarter of the takeover time (`LAKE_CLAIM_TAKEOVER_SECS`) if that is shorter, so that a claim
whose holder still compiles never looks stale.
-/
public def remoteClaimRefreshSecs (takeoverSecs : Nat) : Nat :=
  max 1 (min 60 (takeoverSecs / 4))
