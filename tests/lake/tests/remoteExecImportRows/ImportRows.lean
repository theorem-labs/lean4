module
import Lake
import all Lake.Build.Module
import all Lake.Build.RemoteExec
import Lake.Load.Workspace
open System Lake

/-!
Tests the import rows of a module's service request. `rewriteImportArt` sends each artifact that the import's service
record names by digest and every other artifact by path, at the import's `remoteLibPath`. `buildFindModule?` answers as
`findModule?` does. `importRowFor` gives an import's row from the build's cache only for the artifacts and the record
action that the row was made from, so a request after a promotion or with another record takes the import's new row.
-/

def check (cond : Bool) (msg : String) : JobM Unit :=
  unless cond do error s!"FAIL {msg}"

/-- The artifacts of an import, at local paths under `/{tag}`. -/
def arts (tag : String) : Lean.ImportArtifacts :=
  .ofArrays #[#[s!"/{tag}/A.olean", s!"/{tag}/A.olean.server", s!"/{tag}/A.olean.private"].map FilePath.mk,
    #[s!"/{tag}/A.ir.sig", s!"/{tag}/A.ir"].map FilePath.mk]

def record (action : String) (outs : List (String × String)) : RemoteExec.Record :=
  {action, outputs := outs.foldl (init := {}) fun m (ext, hash) => m.insert ext {digest := {hash, size := 1}}}

/-- A row's paths in the input root, its files by path, its inputs by digest and their request JSON. -/
def shape (e : ImportRowEntry) :=
  (e.row.arts.toArrays, e.row.files, e.row.digests.map (fun (p, rel, o) => (p, rel, o.digest.hash)),
    e.digestJson.map (·.compress))

def cases : FetchM (Job Unit) := withRegisterJob "import rows" <| Job.async do
  let some a ← findModule? `T.A | error "missing test module T.A"
  let some a' ← buildFindModule? `T.A | error "FAIL buildFindModule? does not find T.A"
  check (a'.name == a.name) "buildFindModule? gives another module"
  -- A name under `T` is a module of library `T` whether or not its file exists.
  check (← buildFindModule? `Other.Missing).isNone "buildFindModule? finds Other.Missing"
  check (← buildFindModule? `T.A).isSome "buildFindModule? loses T.A on its second lookup"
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
  let first ← importRowFor `T.A (arts "x") (some r1)
  check (shape first == shape {
    arts := (arts "x").toArrays, action? := some "act1", row
    digestJson := row.digests.map fun (_, r, o) => remoteInputByDigest r o}) "the first row"
  check (shape (← importRowFor `T.A (arts "x") (some r1)) == shape first) "the same artifacts and action"
  let moved ← importRowFor `T.A (arts "y") (some r1)
  check ((moved.row.files.map (·.1) ++ moved.row.digests.map (·.1)).all (·.toString.startsWith "/y/"))
    "other artifacts take their own local paths"
  let other ← importRowFor `T.A (arts "y") (some (record "act2" [("olean", "h3")]))
  check (other.row.digests.map (·.2.2.digest.hash) == #["h3"]) "another record takes its own digests"
  check (← importRowFor `T.A (arts "y") none).row.digests.isEmpty "with no record no artifact goes by digest"
  check (shape (← importRowFor `T.A (arts "x") (some r1)) == shape first) "the first artifacts and action again"
  let unknown ← try importRowFor `Other.Missing (arts "x") none *> pure false catch pos => do
    dropLogFrom pos
    pure true
  check unknown "an import that is no module of the workspace fails its row"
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
