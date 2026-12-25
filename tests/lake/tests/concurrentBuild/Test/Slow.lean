#eval show IO Unit from do
  let some barrier ← IO.getEnv "LAKE_TEST_SLOW_BARRIER" | return
  IO.FS.writeFile ⟨barrier ++ ".ready"⟩ ""
  let release : System.FilePath := ⟨barrier ++ ".release"⟩
  for _ in [0:1200] do
    if ← release.pathExists then return
    IO.sleep 50
  throw (IO.userError s!"timed out waiting for {release}")
def slow : Nat := 0
