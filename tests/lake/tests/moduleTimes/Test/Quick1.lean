#eval show IO Unit from do
  let (h, _) ← IO.FS.createTempFile
  h.putStrLn s!"{← IO.monoNanosNow} Test.Quick1"
  h.flush
