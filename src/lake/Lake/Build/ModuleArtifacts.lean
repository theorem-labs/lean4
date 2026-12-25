/-
Copyright (c) 2025 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lake.Config.Artifact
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
  /-- The usage-cutoff records (`.usekey`, `.usage`, `.resolved`) in one file, the module's pack (`Lake.UsagePack`),
  when the build wrote them. -/
  usepack? : Option ArtifactDescr := none
  /-- The usage-cutoff records as three files (`.usage`, `.resolved`, `.usekey`): the layout before packs, which
  this Lake reads from an entry written then, as it was read then, and never writes for a compile of its own. -/
  usage? : Option ArtifactDescr := none
  resolved? : Option ArtifactDescr := none
  usekey? : Option ArtifactDescr := none
  /--
  Set when the outputs were not compiled for this input but kept: a kept-module checker accepted
  them for imports other than those they were compiled against. The input hash of the build that
  compiled them.
  -/
  keptFrom? : Option Hash := none

public def ModuleOutputDescrs.oleanParts (self : ModuleOutputDescrs) : Array ArtifactDescr := Id.run do
  let mut descrs := #[self.olean]
  if let some hash := self.oleanServer? then
    descrs := descrs.push hash
  if let some hash := self.oleanPrivate? then
    descrs := descrs.push hash
  return descrs

/-- A descriptor selected by the output's extension. -/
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
  | "usepack" => self.usepack?
  | "usage" => self.usage?
  | "resolved" => self.resolved?
  | "usekey" => self.usekey?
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
  if let some usepack := self.usepack? then
    obj := obj.insert "p" usepack
  if let some usage := self.usage? then
    obj := obj.insert "u" usage
  if let some resolved := self.resolved? then
    obj := obj.insert "v" resolved
  if let some usekey := self.usekey? then
    obj := obj.insert "k" usekey
  if let some hash := self.keptFrom? then
    obj := obj.insert "kf" hash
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
    usepack? := ← obj.get? "p"
    usage? := ← obj.get? "u"
    resolved? := ← obj.get? "v"
    usekey? := ← obj.get? "k"
    keptFrom? := ← obj.get? "kf"
  }

public instance : FromJson ModuleOutputDescrs := ⟨ModuleOutputDescrs.fromJson?⟩

/-- The descriptions without the usage-cutoff records (pack or files), as a trace records outputs: the records are
files of the build directory that a kept module's check rewrites, and an archive of `lake build -o` holds outputs only. -/
public def ModuleOutputDescrs.withoutRecords (self : ModuleOutputDescrs) : ModuleOutputDescrs :=
  {self with usepack? := none, usage? := none, resolved? := none, usekey? := none}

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
  /-- The module's pack of usage-cutoff records (`ModuleOutputDescrs.usepack?`), when the build wrote it. -/
  usepack? : Option Artifact := none
  /-- Its records as three files (`ModuleOutputDescrs.usage?`), in the layout before packs. -/
  usage? : Option Artifact := none
  resolved? : Option Artifact := none
  usekey? : Option Artifact := none
  /-- See `ModuleOutputDescrs.keptFrom?`. -/
  keptFrom? : Option Hash := none
  /--
  No trace describes these service outputs: the source went by path, or the promoted inputs could not be traced.
  Lake uses them only in this build and writes no trace, cache mapping, usage-index entry, archive or `-o` entry.
  -/
  untraced : Bool := false
  /-- The service record selected together with these outputs, not a later read of their trace. -/
  remote? : Option RemoteExec.Record := none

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
  usepack? := arts.usepack?.map (·.descr)
  usage? := arts.usage?.map (·.descr)
  resolved? := arts.resolved?.map (·.descr)
  usekey? := arts.usekey?.map (·.descr)
  keptFrom? := arts.keptFrom?

/-- An artifact selected by the output's extension. -/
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
  | "usepack" => self.usepack?
  | "usage" => self.usage?
  | "resolved" => self.resolved?
  | "usekey" => self.usekey?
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
  arts.ltar?.any (·.cacheSkipped) || arts.usepack?.any (·.cacheSkipped) ||
  arts.usage?.any (·.cacheSkipped) || arts.resolved?.any (·.cacheSkipped) ||
  arts.usekey?.any (·.cacheSkipped)

/--
The path that names the module's `.usekey` record (`Lake.UsagePack`) for a reader, if the outputs have records: in
their pack (the pack's path with the extension `usekey`), or, in the layout before packs, its own file.
-/
public def ModuleOutputArtifacts.usekeyPath? (arts : ModuleOutputArtifacts) : Option System.FilePath :=
  match arts.usepack? with
  | some pack => some (pack.path.withExtension "usekey")
  | none => arts.usekey?.map (·.path)

/-- The path that names the module's `.usage` record, as `usekeyPath?` names its `.usekey`. -/
public def ModuleOutputArtifacts.usagePath? (arts : ModuleOutputArtifacts) : Option System.FilePath :=
  match arts.usepack? with
  | some pack => some (pack.path.withExtension "usage")
  | none => arts.usage?.map (·.path)

/-- The path that names the module's `.resolved` record, as `usekeyPath?` names its `.usekey`. -/
public def ModuleOutputArtifacts.resolvedPath? (arts : ModuleOutputArtifacts) : Option System.FilePath :=
  match arts.usepack? with
  | some pack => some (pack.path.withExtension "resolved")
  | none => arts.resolved?.map (·.path)
