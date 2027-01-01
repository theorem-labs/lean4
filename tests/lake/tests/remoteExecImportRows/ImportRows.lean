module
import Lake
import all Lake.Build.Module
import all Lake.Build.RemoteExec
import Lake.Load.Workspace
open System Lake

/-!
Tests the import rows of a module's service request. `selectImport` makes the one selection of an import's parts: a part
that the import's service record names goes by that output's digest, any other one by its file, unless the build service
holds the import's outputs, when it has no evidence. A record that gives a part as an executable, two parts at one path
and parts outside `importArtExts` are conflicts. `rewriteImportArt` turns the selection into the request's row, with each
part at the import's `remoteLibPath`. Both are functions of the artifacts and the record alone.

`HandedImport` is what a build keeps of an import for all its requests. Its texts must be the ones that a request would
make for itself: `requestSetupText` with `requestSetupEntry` against `Json.compress` of the whole setup, and the block
of digest inputs against the row's digests. It serves only the artifacts that it was made for.
-/

def check (cond : Bool) (msg : String) : JobM Unit :=
  unless cond do error s!"FAIL {msg}"

/-- The artifacts of an import, at local paths under `/{tag}`. -/
def arts (tag : String) : Lean.ImportArtifacts :=
  .ofArrays #[#[s!"/{tag}/A.olean", s!"/{tag}/A.olean.server", s!"/{tag}/A.olean.private"].map FilePath.mk,
    #[s!"/{tag}/A.ir.sig", s!"/{tag}/A.ir"].map FilePath.mk]

def record (action : String) (outs : List (String × String)) : RemoteExec.Record :=
  {action, outputs := outs.foldl (init := {}) fun m (ext, hash) => m.insert ext {digest := {hash, size := 1}}}

/-- What each part of a selection rests on, in order. -/
def evidence (sel : ImportSelection) : Array String :=
  sel.slots.map fun slot => match slot.evidence with
    | .onDisk => "path"
    | .service out => s!"digest {out.digest.hash}"
    | .heldUnavailable _ => "held"
    | .conflict _ => "conflict"

def cases : FetchM (Job Unit) := withRegisterJob "import rows" <| Job.async do
  let some a ← findModule? `T.A | error "missing test module T.A"
  let rel := remoteLibPath a
  let r1 := record "act1" [("olean", "h1"), ("ir", "h2")]
  let row := rewriteImportArt a (arts "x") (some r1)
  check (row.arts.toArrays.flatten == importArtExts.flatten.map (FilePath.mk ∘ rel)) "the paths in the input root"
  check (row.digests.map (fun (p, r, o) => (p.toString, r, o.digest.hash)) ==
    #[("/x/A.olean", rel "olean", "h1"), ("/x/A.ir", rel "ir", "h2")])
    "the artifacts that the record names go by digest"
  check (row.files.map (fun (p, r) => (p.toString, r)) == #[("/x/A.olean.server", rel "olean.server"),
    ("/x/A.olean.private", rel "olean.private"), ("/x/A.ir.sig", rel "ir.sig")]) "the other artifacts go by path"
  check (rewriteImportArt a (arts "x") none).digests.isEmpty "with no record every artifact goes by path"
  let moved := rewriteImportArt a (arts "y") (some r1)
  check ((moved.files.map (·.1) ++ moved.digests.map (·.1)).all (·.toString.startsWith "/y/"))
    "other artifacts take their own local paths"
  let other := rewriteImportArt a (arts "y") (some (record "act2" [("olean", "h3")]))
  check (other.digests.map (·.2.2.digest.hash) == #["h3"]) "another record takes its own digests"
  let sel := selectImport a (arts "x") (some r1) false
  check (sel.action? == some "act1") "the selection names the record's action"
  check (evidence sel == #["digest h1", "path", "path", "path", "digest h2"]) "the evidence of each part"
  check (evidence (selectImport a (arts "x") (some r1) true) == #["digest h1", "held", "held", "held", "digest h2"])
    "a held import has no evidence for a part that its record does not name"
  check ((evidence (selectImport a (arts "x") none true)).all (· == "held")) "a held import with no record has none"
  let r3 := record "act3" [("ir", "h2")]
  let executable : RemoteExec.RecordOutput := {digest := {hash := "h4", size := 1}, executable := true}
  let r3 := {r3 with outputs := r3.outputs.insert "olean" executable}
  check (evidence (selectImport a (arts "x") (some r3) false) == #["conflict", "path", "path", "path", "digest h2"])
    "an executable data output is a conflict"
  let twice : Lean.ImportArtifacts := .ofArrays #[#["/x/A.olean", "/x/A.olean"].map FilePath.mk]
  check (evidence (selectImport a twice (some r1) false) == #["conflict", "conflict"]) "two parts at one path"
  let extra : Lean.ImportArtifacts := .ofArrays ((arts "x").toArrays.push #[FilePath.mk "/x/A.more"])
  check ((evidence (selectImport a extra (some r1) false)).all (· == "conflict")) "a part outside the known positions"
  let full := record "act4" [("olean", String.ofList (.replicate 64 'a')), ("ir", String.ofList (.replicate 64 'b'))]
  let inSetup : Lean.ImportArtifacts := {arts "x" with contrib? := some "/x/A.qcontrib", origin? := some .workspace}
  let handed := HandedImport.of a inSetup inSetup (some full) (importArtNames a)
  let row := rewriteImportArt a inSetup (some full)
  let digests := row.digests.map fun (_, r, o) => (r, o.digest)
  check (digests.size == 2 && handed.plain && handed.digestRels == digests.map (·.1) &&
    handed.digestFiles == row.digests.map (fun (p, _, o) => (o.digest, p)) &&
    handed.digestNames == row.digests.map (fun (p, r, _) => (r, p))) "the lists of what a request takes by digest"
  let some block := handed.block? | error "FAIL an import's digest inputs make a block"
  let .ok #[b] := (JsonObject.fromJson? (.mkObj [("digestInputs", .arr #[block])])).bind RemoteExec.inputBlocks
    | error "FAIL a request's block is read back"
  check (b.files == digests) "a block names the row's digests"
  check (b.lines == String.join (digests.map fun (r, d) => s!"path=w/{r},digest={d}\n").toList) "the client's lines"
  check ((RemoteExec.ReclientInputBlock.of? "lib/p/A" #[("lib/p/B.olean", digests[0]!.2)]).isNone &&
    (RemoteExec.ReclientInputBlock.of? "lib/p/A" #[("lib/p/A.x/../y", digests[0]!.2)]).isNone &&
    (RemoteExec.ReclientInputBlock.of? "lib/p/A,b" #[("lib/p/A,b.olean", digests[0]!.2)]).isNone)
    "another module's file, a file in another folder and a name that ends the client's path make no block"
  let memoryKey (inputs blocks : Array Lean.Json) :=
    neededMemoryKey (.mkObj [("inputs", .arr inputs), ("digestInputs", .arr blocks)])
  let key ← memoryKey #[] #[block]
  check (key == (← memoryKey (row.digests.map fun (_, r, o) => remoteInputByDigest r o) #[]))
    "a block says the same of the action as its files one by one"
  let edited := record "act5" [("olean", String.ofList (.replicate 64 'c')), ("ir", String.ofList (.replicate 64 'b'))]
  let some editedBlock := (HandedImport.of a inSetup inSetup (some edited) (importArtNames a)).block?
    | error "FAIL an edited import's digest inputs make a block"
  check (key != (← memoryKey #[] #[editedBlock])) "a module over other bytes of its import is another action"
  check (handed.isFor inSetup && !handed.isFor (arts "x") &&
    !handed.isFor {inSetup with toArrays := (arts "y").toArrays} && !handed.isFor {inSetup with contrib? := none} &&
    !handed.isFor {inSetup with origin? := none})
    "an import is made again for other artifacts"
  let importArts : Lean.NameMap Lean.ImportArtifacts := ({} : Lean.NameMap _).insert `T.A inSetup
    |>.insert `T.«a"b» (arts "z") |>.insert `B {arts "b" with origin? := some .toolchain} |>.insert `T.A.B (arts "q")
  for importArts in [importArts, {}] do
    let setup : Lean.ModuleSetup := {
      name := `T.C, importArts, dynlibs := #[FilePath.mk "\"importArts\":{}"], importArtsComplete := true}
    let entries := importArts.foldl (init := #[]) fun entries n a => entries.push (requestSetupEntry n a)
    check (requestSetupText setup entries == (Lean.toJson setup).compress) "setup.json from the imports' own texts"
  IO.println "PASS import rows"

public def main (args : List String) : IO UInt32 := do
  let [tree] := args | throw <| IO.userError "usage: importRows TREE"
  let tree ← IO.FS.realPath tree
  let (elan?, lean?, lake?) ← findInstall?
  let some lean := lean? | throw <| IO.userError "Lean installation not found"
  let some lake := lake? | throw <| IO.userError "Lake installation not found"
  let lakeEnv ← Env.compute lake lean elan? |>.toIO IO.userError
  let some ws ← (loadWorkspace {lakeEnv, wsDir := tree, updateToolchain := false}).toBaseIO
    | throw <| IO.userError "could not load the fixture workspace"
  IO.Process.setCurrentDir tree
  ws.runBuild cases {verbosity := .verbose}
  return 0
