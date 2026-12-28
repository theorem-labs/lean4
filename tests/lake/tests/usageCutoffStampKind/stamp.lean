import Lake.Build.Usage.Store
/-!
A file's stamp (`Lean.ModuleUsage.FileStamp`) holds its kind (`st_mode & S_IFMT`), as the identity of an import does
(`Lake.ModuleReads.stateOf`). Lake reuses a file's hash only while the file's whole stamp is the recorded one (the
build's memo, `Lake.Usage.Memo.sha256File`). So a path that changed kind with the same device, inode, size and times is
hashed again.
-/
open Lake System Lean.ModuleUsage

def check (ok : Bool) (what : String) : IO Unit :=
  unless ok do throw <| IO.userError s!"failed: {what}"

#eval show IO Unit from do
  let dir : FilePath := "stamp-kind"
  IO.FS.createDirAll (dir / "d")
  let f := dir / "f"
  IO.FS.writeFile f "f"
  let some sf ← fileStamp f | throw <| IO.userError "no stamp of a file"
  let some sd ← fileStamp (dir / "d") | throw <| IO.userError "no stamp of a directory"
  check (sf.kind == 0o100000) s!"a regular file's kind is S_IFREG, not {sf.kind}"
  check (sd.kind == 0o040000) s!"a directory's kind is S_IFDIR, not {sd.kind}"
  -- a path of another kind with the same device, inode, size and times has another stamp, so no hash is reused for it
  check ({sf with kind := sd.kind} != sf) "a stamp that differs only in its kind is another stamp"
  IO.println "ok"
