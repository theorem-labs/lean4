#eval show IO Unit from do
  let (h, _) ← IO.FS.createTempFile
  h.putStrLn s!"{← IO.monoNanosNow} Test.Quick3"
  h.flush
