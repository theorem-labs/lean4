#eval show IO Unit from do
  let (h, _) ← IO.FS.createTempFile
  h.putStrLn s!"{← IO.monoNanosNow} Test.Quick2"
  h.flush
