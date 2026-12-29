import Lake.Build.Usage.Contracts

/-!
The compile identity's bytes, held as text.

The identity is the key of the compile action, so a Lake that changes one byte of it makes every module compile again,
on the build service as well. The fields below are a compile's own inputs, and the test holds the whole JSON and its
digest for a spec whose parts are all literals: a change to any field, or to a format number the identity carries, shows
here as a failure of this test and nowhere else until a project pays for it.

A number that belongs to what Lake writes beside the outputs, not to what the compiler does with the source, must not be
in here: `formats.entry` is `identityEntryFormat`, which stays as it is while `entryVersion` moves (the versions are
kept apart when an entry is read, `Store.readEntry`). `formats.qkeys` and `formats.qcontrib` are the formats of the
records the compiler itself writes, so those do belong.

To bless a change: run it, read the line `IDENTITY json ...`, and put the new text in `wantJson` with the reason in the
commit message. If the reason is not that a compile reads or writes something else, it is the wrong change.
-/

open Lean Lake Lake.Usage System

/-- A spec of literals only, so that the text below holds on every machine. -/
def fixedSpec : CompileSpec := {
  module := `M, sourcePath := "/w/M.lean", sourceName := "./M.lean"
  source := {sha256 := sha256Bytes "source".toUTF8, size := 6}
  isModule := false, isPrelude := true, precompile := false, imports := #[]
  setup := {name := `M}
  leanPath := #[], leanFlags := #[], env := #[], plugins := #[], dynlibs := #[]
  compilerDigest := sha256Bytes "compiler".toUTF8, coreContribDigest := sha256Bytes "core".toUTF8
  toolchainGithash := "g", toolchainDigest := "", release := ""
  toolchainRoot := "/w/toolchain", runtimeDigest := some (sha256Bytes "runtime".toUTF8), platform := "test"
  contribDigests := {} }

/-- The identity of `fixedSpec`, as this Lake writes it. Empty means that nobody has blessed one yet, and the test
fails until someone does. -/
def wantJson : String :=
  "{\"compilerDigest\":\"e996bb0ea465fae70d3e3c66b3b6e02d33d2f1eb76d5958720578b6cf359cc2e\",\"coreContribDigest\":\"0d45f5fd462b8c70bffb10021ac1bcff3f58f29b1faf7568595095427d42812c\",\"dynlibs\":[],\"env\":{},\"formats\":{\"entry\":7,\"qcontrib\":9,\"qkeys\":1,\"store\":\"usage/v1\"},\"imports\":[],\"is_module\":false,\"lean_flags\":[],\"module\":[\"M\"],\"options\":{},\"package\":null,\"platform\":\"test\",\"plugins\":[],\"prelude\":true,\"runtimeDigest\":\"d92c6a81b2ff50096bcda80885427d1f59a25b5f483f7055523504925d16ab23\",\"source\":\"sha256:41cf6794ba4200b839c53531555f0f3998df4cbb01a4d5cb0b94e3ca5e23947d:6\",\"source_name\":\"./M.lean\",\"v\":2}"
/-- The SHA-256 of `wantJson`, which is the identity itself. -/
def wantSha : String :=
  "27a33d3bddc16a6d91476b07daef3367cf9207ef5b4328c627e1e2495306f8ee"

def main : IO UInt32 := do
  let json := canonicalJson (identityJson fixedSpec)
  let hex := (compileIdentity fixedSpec).hex
  IO.println s!"IDENTITY json {json}"
  IO.println s!"IDENTITY sha256 {hex}"
  let mut bad := 0
  -- the number the identity carries for the entry format, which `entryVersion` must not move
  unless (json.splitOn "\"entry\":7").length == 2 do
    IO.eprintln s!"FAIL: the identity does not carry entry format 7; identityEntryFormat is {identityEntryFormat}"
    bad := bad + 1
  if identityEntryFormat == entryVersion && entryVersion != 7 then
    IO.eprintln "FAIL: identityEntryFormat follows entryVersion again, so a Lake update compiles every module"
    bad := bad + 1
  -- the text and the digest, as blessed
  if wantJson.isEmpty || wantSha.isEmpty then
    IO.eprintln "FAIL: no identity is blessed in this file; put the two lines above into wantJson and wantSha"
    bad := bad + 1
  else
    unless json == wantJson do
      IO.eprintln s!"FAIL: the identity's text changed\n  want {wantJson}\n  got  {json}"
      bad := bad + 1
    unless hex == wantSha do
      IO.eprintln s!"FAIL: the identity's digest changed: want {wantSha}, got {hex}"
      bad := bad + 1
  -- what a store entry of this Lake says it is; an older Lake refuses it for this number, as we refuse an older one
  unless entryVersion == 8 do
    IO.eprintln s!"FAIL: entryVersion is {entryVersion}, and the cases of Decide.lean are written for 8"
    bad := bad + 1
  if bad == 0 then IO.println "ok: the identity carries the frozen entry format"
  return bad
