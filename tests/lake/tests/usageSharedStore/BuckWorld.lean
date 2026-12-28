import Lake.Build.Usage.SelfCheck
import Lake.Build.ModuleReads
import Lean.Util.ReadRecord

/-!
A compile as Buck's gate and post-merge job describe one to `lake cache usage-record`, outside any Lake
workspace, written into the directory `DIR` (the first argument), which is the action's input root: module `M`, a plain
prelude file importing `A`, whose `.olean` and record are in `DIR`; `DIR/COMPILE.json`; and `DIR/out`, the compile's
parts and records: `olean`, `ilean`, `c`, `log` (the stream `lean --json` prints), `qkeys` and `qtrace` (no question), `qcontrib`,
and `reads.json`, the record `lean --reads` writes, with its `cwd` at `DIR`, which read the 4 bytes of `data.txt`
(their FNV digest, as the recorder writes it). `DIR/handed-without.json` does not hand the action that file (so the
record does not determine its compile), and `DIR/handed-with.json` does. `DIR/out/reads-path.json` is the same record
with a read of `PATH`, which was unset, and `DIR/out/reads-none.json` is one of a compile that read no such file. `DIR/withpath` holds the same world whose COMPILE.json sets `PATH`.
-/

open Lean Lean.ModuleUsage Lake Lake.Usage System

def bytesOfHex (s : String) : ByteArray := Id.run do
  let digit (c : Char) : UInt8 := if c.isDigit then (c.toNat - '0'.toNat).toUInt8 else (c.toNat - 'a'.toNat + 10).toUInt8
  let cs := s.toList.toArray
  let mut out := ByteArray.empty
  for i in [0:cs.size / 2] do
    out := out.push (digit cs[2 * i]! * 16 + digit cs[2 * i + 1]!)
  return out

/-- The digest a read record's `read` gives the bytes of `s`, all of them read: FNV-1a 64 as 16 hex digits. -/
def fnv (s : String) : String :=
  String.ofList ((Nat.toDigits 16 (Lean.ReadRecord.digest s.toUTF8 s.utf8ByteSize.toUSize).toNat).leftpad 16 '0')

/-- Writes the world into `dir` (module doc), with `env` the environment COMPILE.json gives; its compile identity. -/
def world (dir : FilePath) (env : Array (String × String)) : IO String := do
  let out := dir / "out"
  IO.FS.createDirAll out
  let olean := "A olean".toUTF8
  IO.FS.writeBinFile (dir / "A.olean") olean
  -- `complete`, as a compile that recorded everything writes it: a decision refuses any other record (`incompleteClosure`)
  let c : Contrib := {
    module := `A, isModule := false, isPrelude := true, complete := true, imports := #[]
    outputs := #[("olean", sha256 olean)] }
  let contrib := (c.withViews #[.plain]).encode
  IO.FS.writeBinFile (dir / "A.qcontrib") contrib
  let source := "prelude\nimport A\n"
  IO.FS.writeFile (dir / "M.lean") source
  IO.FS.writeFile (dir / "data.txt") "data"
  -- A is the workspace's module, as the closure needs every entry to say (`origin`)
  let arts := ({} : NameMap ImportArtifacts).insert `A
    {toArrays := #[#[dir / "A.olean"]], contrib? := some (dir / "A.qcontrib"), origin? := some .workspace}
  let spec : CompileSpec := {
    module := `M, sourcePath := dir / "M.lean", sourceName := "./M.lean"
    source := {sha256 := sha256Bytes source.toUTF8, size := source.utf8ByteSize}
    isModule := false, isPrelude := true, precompile := false, imports := #[{module := `A}]
    setup := {name := `M, importArts := arts}
    leanPath := #[], leanFlags := #[], env, plugins := #[], dynlibs := #[]
    compilerDigest := sha256Bytes "compiler".toUTF8, coreContribDigest := sha256Bytes "core".toUTF8
    toolchainGithash := "g", toolchainDigest := "", release := ""
    toolchainRoot := dir / "toolchain", runtimeDigest := some (sha256Bytes "runtime".toUTF8), platform := "test"
    contribDigests := ({} : NameMap Sha256).insert `A (sha256Bytes contrib) }
  IO.FS.writeFile (dir / "COMPILE.json") (← IO.ofExcept spec.toJson).compress
  -- the compile ran with complete `importArts` and loaded nothing through the search path (`searchFree`), as Buck's
  -- compiles do: every reuse route refuses a trace without it (`Lake.Usage.searchFreeRefusal?`)
  let trace : Trace := {
    module := `M, identity := bytesOfHex (compileIdentity spec).hex, githash := "g"
    runtimeDigest := spec.runtimeDigest.map (bytesOfHex ·.hex), questions := #[], searchFree := true }
  IO.FS.writeBinFile (out / "qtrace") trace.encode
  let keys : Keys := {
    module := trace.module, identity := trace.identity, runtimeDigest := trace.runtimeDigest, searchFree := true
    sections := #[] }
  IO.FS.writeBinFile (out / "qkeys") keys.encode
  let own : Contrib := {
    module := `M, isModule := false, isPrelude := true, complete := true, imports := #[{module := `A}]
    outputs := #[("olean", sha256 "M olean".toUTF8)] }
  IO.FS.writeBinFile (out / "qcontrib") (own.withViews #[.plain]).encode
  IO.FS.writeFile (out / "olean") "M olean"
  IO.FS.writeFile (out / "ilean") "M ilean"
  IO.FS.writeFile (out / "c") "M c"
  IO.FS.writeFile (out / "log")
    "{\"caption\":\"\",\"data\":\"hello\",\"endPos\":null,\"fileName\":\"M.lean\",\"keepFullRange\":false,\
    \"pos\":{\"column\":0,\"line\":2},\"severity\":\"information\"}\n"
  let opened (rel : String) (bytes : String) : Json :=
    Lean.toJson #[(dir / rel).toString, "open", "c", s!"file:{bytes.utf8ByteSize}:0.000000000:0.000000000", "1",
      toString bytes.length, "0", s!"{bytes.utf8ByteSize}:{fnv bytes}"]
  let pathRead : Json := Lean.toJson #["PATH", "getenv", "c", "unset", "0", "0", "0", ""]
  let sysroot := (dir / "toolchain").toString
  let record (reads : Array Json) : String := (Json.mkObj [
    ("version", Lean.toJson Lean.ReadRecord.version), ("cwd", Lean.toJson dir.toString),
    ("sysroot", Lean.toJson sysroot), ("libDir", Lean.toJson s!"{sysroot}/lib/lean"),
    ("filtered", Lean.toJson (#[] : Array String)), ("reads", .arr reads)]).compress
  IO.FS.writeFile (out / "reads.json") (record #[opened "data.txt" "data"])
  IO.FS.writeFile (out / "reads-path.json") (record #[opened "data.txt" "data", pathRead])
  IO.FS.writeFile (out / "reads-none.json") (record #[])
  let handed (names : Array String) : String := (Json.mkObj [("v", Lean.toJson 1), ("handed", Lean.toJson names),
    ("imports", Lean.toJson #["A.olean", "A.qcontrib"]), ("sources", Lean.toJson #["M.lean"]),
    ("outputs", Lean.toJson (#[] : Array String)), ("sysroot", Lean.toJson sysroot)]).compress
  IO.FS.writeFile (dir / "handed-without.json") (handed #["M.lean", "A.olean", "A.qcontrib"])
  IO.FS.writeFile (dir / "handed-with.json") (handed #["M.lean", "A.olean", "A.qcontrib", "data.txt"])
  return (compileIdentity spec).hex

def main (args : List String) : IO UInt32 := do
  let dir : FilePath := args[0]!
  IO.println s!"identity {← world dir #[]}"
  IO.println s!"identity-withpath {← world (dir / "withpath") #[("PATH", "/usr/bin:/bin")]}"
  return 0
