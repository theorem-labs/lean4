/-
Copyright (c) 2025 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Config.Artifact
public import Lake.Util.Sha256
import Lake.Util.JsonObject

open Lean (Json ToJson FromJson)

namespace Lake

/-- The descriptions of the output artifacts of a module build. -/
public structure ModuleOutputDescrs where
  isModule : Bool
  olean : ArtifactDescr
  oleanServer? : Option ArtifactDescr := none
  oleanPrivate? : Option ArtifactDescr := none
  ilean : ArtifactDescr
  irSig? : Option ArtifactDescr := none
  ir? : Option ArtifactDescr := none
  c? : Option ArtifactDescr := none
  bc? : Option ArtifactDescr := none
  ltar? : Option ArtifactDescr := none
  /-- The module's read record (`<module>.reads.json`, `Lake.ModuleReads`): every compile writes one, a known empty
  one included, and it is cached and restored with the other outputs. None in an entry written before it was. -/
  reads? : Option ArtifactDescr := none
  /-- The module's contribution record (`<module>.qcontrib`), which its importers' decisions read: cached, restored and
  archived with the other outputs, so that a restore on a machine whose usage store never held it brings it back. -/
  qcontrib? : Option ArtifactDescr := none
  /--
  The SHA-256 (hex) of the module's contribution record (`<module>.qcontrib`) as the compile or keep that made these
  outputs recorded it: an importer's decision takes the record only if it still has these bytes
  (`Lake.Usage.CompileSpec.contribDigests`), and a restore keeps the record only if it has them
  (`Module.restoreContrib`).
  -/
  contribSha256? : Option String := none
  /-- The usage entry whose outputs this keep selected without local blobs. -/
  heldEntry? : Option Sha256 := none
  /-- The githash of the toolchain whose compile or keep gave these outputs. No key holds it, and two toolchains of one
  `compilerDigest` can have two: outputs that can hold a githash are reused only under this one (`githashRefusal?`).
  None in an entry written before it was, and in one whose writer did not know it. -/
  githash? : Option String := none

public def ModuleOutputDescrs.oleanParts (self : ModuleOutputDescrs) : Array ArtifactDescr := Id.run do
  let mut descrs := #[self.olean]
  if let some hash := self.oleanServer? then
    descrs := descrs.push hash
  if let some hash := self.oleanPrivate? then
    descrs := descrs.push hash
  return descrs

public def ModuleOutputDescrs.find? (self : ModuleOutputDescrs) : String → Option ArtifactDescr
  | "olean" => some self.olean
  | "olean.server" => self.oleanServer?
  | "olean.private" => self.oleanPrivate?
  | "ilean" => some self.ilean
  | "ir.sig" => self.irSig?
  | "ir" => self.ir?
  | "c" => self.c?
  | "bc" => self.bc?
  | "ltar" => self.ltar?
  | "reads.json" => self.reads?
  | "qcontrib" => self.qcontrib?
  | _ => none

public protected def ModuleOutputDescrs.toJson (self : ModuleOutputDescrs) : Json := Id.run do
  let mut obj : JsonObject := {}
  obj := obj.insert "m" self.isModule
  obj := obj.insert "o" self.oleanParts
  obj := obj.insert "i" self.ilean
  if let some irSig := self.irSig? then
    obj := obj.insert "rs" irSig
  if let some ir := self.ir? then
    obj := obj.insert "r" ir
  if let some c := self.c? then
    obj := obj.insert "c" c
  if let some bc := self.bc? then
    obj := obj.insert "b" bc
  if let some ltar := self.ltar? then
    obj := obj.insert "l" ltar
  if let some reads := self.reads? then
    obj := obj.insert "rd" reads
  if let some qcontrib := self.qcontrib? then
    obj := obj.insert "qc" qcontrib
  if let some contrib := self.contribSha256? then
    obj := obj.insert "qcs" contrib
    -- without a contribution record nothing is reused, whatever its githash
    if let some githash := self.githash? then
      obj := obj.insert "gh" githash
  if let some entry := self.heldEntry? then
    obj := obj.insert "he" entry
  return obj

public instance : ToJson ModuleOutputDescrs := ⟨ModuleOutputDescrs.toJson⟩

public protected def ModuleOutputDescrs.fromJson? (val : Json) : Except String ModuleOutputDescrs := do
  let obj ← JsonObject.fromJson? val
  let oleanHashes : Array ArtifactDescr ← obj.get "o"
  let some olean := oleanHashes[0]?
    | throw "expected at least one 'o' (.olean) hash"
  return {
    isModule := (← obj.get? "m").getD (oleanHashes.size > 1)
    olean := olean
    oleanServer? := oleanHashes[1]?
    oleanPrivate? := oleanHashes[2]?
    ilean := ← obj.get "i"
    irSig? := ← obj.get? "rs"
    ir? := ← obj.get? "r"
    c? := ← obj.get? "c"
    bc? := ← obj.get? "b"
    ltar? := ← obj.get? "l"
    reads? := ← obj.get? "rd"
    qcontrib? := ← obj.get? "qc"
    contribSha256? := ← obj.get? "qcs"
    heldEntry? := ← obj.get? "he"
    githash? := ← obj.get? "gh"
  }

public instance : FromJson ModuleOutputDescrs := ⟨ModuleOutputDescrs.fromJson?⟩

/--
Whether `traced`, the outputs that a saved trace describes, are the outputs `made`: the same files by content. A part
counts only where both name it, since a trace leaves out the files that `leanir` makes after it (`irSig?`, `ir?`, `c?`)
and the records that its compile did not publish; both always name the `.olean` and the `.ilean`. The archive does not
count: a compile's trace names none.
-/
public def ModuleOutputDescrs.sameOutputs (traced made : ModuleOutputDescrs) : Bool :=
  let agree (a? b? : Option ArtifactDescr) : Bool :=
    match a?, b? with
    | some a, some b => a.hash == b.hash
    | _, _ => true
  traced.olean.hash == made.olean.hash && traced.ilean.hash == made.ilean.hash &&
    agree traced.oleanServer? made.oleanServer? && agree traced.oleanPrivate? made.oleanPrivate? &&
    agree traced.irSig? made.irSig? && agree traced.ir? made.ir? && agree traced.c? made.c? &&
    agree traced.bc? made.bc? && agree traced.reads? made.reads? && agree traced.qcontrib? made.qcontrib?

/-- The output artifacts of a module build. -/
public structure ModuleOutputArtifacts where
  isModule : Bool
  olean : Artifact
  oleanServer? : Option Artifact := none
  oleanPrivate? : Option Artifact := none
  ilean : Artifact
  irSig? : Option Artifact := none
  ir? : Option Artifact := none
  c? : Option Artifact := none
  bc? : Option Artifact := none
  ltar? : Option Artifact := none
  /--
  No trace describes these service outputs: the promoted inputs could not be traced. Lake uses them only in this build
  and writes no trace, cache mapping, archive or `-o` entry.
  -/
  untraced : Bool := false
  /-- The selected output record remains bound to these artifacts if another build replaces the trace. -/
  remote? : Option RemoteExec.Record := none
  fromRemoteCache : Bool := false
  /-- The module's read record (`ModuleOutputDescrs.reads?`). -/
  reads? : Option Artifact := none
  /-- The module's contribution record (`ModuleOutputDescrs.qcontrib?`). -/
  qcontrib? : Option Artifact := none
  /-- The SHA-256 of the module's contribution record (`ModuleOutputDescrs.contribSha256?`). -/
  contribSha256? : Option String := none
  heldEntry? : Option Sha256 := none
  /-- The githash of the toolchain that gave the outputs (`ModuleOutputDescrs.githash?`). -/
  githash? : Option String := none

/-- Content hashes of the artifacts. -/
public def ModuleOutputArtifacts.descrs (arts : ModuleOutputArtifacts) : ModuleOutputDescrs where
  isModule := arts.isModule
  olean := arts.olean.descr
  oleanServer? := arts.oleanServer?.map (·.descr)
  oleanPrivate? := arts.oleanPrivate?.map (·.descr)
  ilean := arts.ilean.descr
  irSig? := arts.irSig?.map (·.descr)
  ir? := arts.ir?.map (·.descr)
  c? := arts.c?.map (·.descr)
  bc? := arts.bc?.map (·.descr)
  ltar? := arts.ltar?.map (·.descr)
  reads? := arts.reads?.map (·.descr)
  qcontrib? := arts.qcontrib?.map (·.descr)
  contribSha256? := arts.contribSha256?
  heldEntry? := arts.heldEntry?
  githash? := arts.githash?

public def ModuleOutputArtifacts.find? (self : ModuleOutputArtifacts) : String → Option Artifact
  | "olean" => some self.olean
  | "olean.server" => self.oleanServer?
  | "olean.private" => self.oleanPrivate?
  | "ilean" => some self.ilean
  | "ir.sig" => self.irSig?
  | "ir" => self.ir?
  | "c" => self.c?
  | "bc" => self.bc?
  | "ltar" => self.ltar?
  | "reads.json" => self.reads?
  | "qcontrib" => self.qcontrib?
  | _ => none

/--
Whether Lake was to save any of the artifacts in its local cache but did not (see
`Artifact.cacheSkipped`). Lake then writes no input-to-output mapping for the module.
-/
public def ModuleOutputArtifacts.cacheSkipped (arts : ModuleOutputArtifacts) : Bool :=
  arts.olean.cacheSkipped || arts.oleanServer?.any (·.cacheSkipped) ||
  arts.oleanPrivate?.any (·.cacheSkipped) || arts.ilean.cacheSkipped ||
  arts.irSig?.any (·.cacheSkipped) || arts.ir?.any (·.cacheSkipped) ||
  arts.c?.any (·.cacheSkipped) || arts.bc?.any (·.cacheSkipped) ||
  arts.ltar?.any (·.cacheSkipped) || arts.reads?.any (·.cacheSkipped) || arts.qcontrib?.any (·.cacheSkipped)
