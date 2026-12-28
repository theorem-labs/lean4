import Test.Slow
#eval show IO Unit from do
  let (h, _) ← IO.FS.createTempFile
  h.putStrLn s!"{← IO.monoNanosNow} Test.SlowTop"
  h.flush
