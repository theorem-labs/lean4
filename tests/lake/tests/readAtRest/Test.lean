import Lake
/-! A read of a file at rest (`Lake.withFileObj`) during which another program writes the file, in the clock's tick of
the write before it: size, modification time and status-change time stay the same. The read, which ends after the window
in which Lake takes a file as just changed, must not give the file's state with the old bytes. -/
open Lake System

def main (args : List String) : IO UInt32 := do
  let file : FilePath := (args.head! : FilePath) / "file"
  let mut sameTick := 0
  let mut stale := 0
  for i in [0:100] do
    let runs ← IO.mkRef 0
    IO.FS.writeFile file s!"a{1000 + i}"
    let before ← fileObj? file
    let (bytes, obj?) ← withFileObj (m := IO) file do
      let bytes ← IO.FS.readFile file
      if (← runs.modifyGet fun n => (n, n + 1)) == 0 then
        IO.FS.writeFile file s!"b{1000 + i}"
      IO.sleep 30
      return bytes
    let after ← fileObj? file
    if before == after then sameTick := sameTick + 1
    if obj?.isSome && obj? == after && bytes != (← IO.FS.readFile file) then stale := stale + 1
  IO.println s!"{sameTick} of 100 writes left the file's state as it was; {stale} reads gave it with the old bytes"
  if stale != 0 then throw <| IO.userError "FAILURE: a state was given with bytes that the file no longer had"
  -- A file system whose clock is finer than two writes leaves no pair in one tick, so no write can hide behind the
  -- state of the write before it and the read has nothing to miss here: SKIPPED (77 is ctest's skip, see
  -- tests/CMakeLists.txt), never a pass
  if sameTick == 0 then
    IO.println s!"SKIPPED: no two writes of {file} were in one tick of the file system's clock, in 100 tries"
    return 77
  return 0
