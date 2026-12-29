import Lake
/-! The hash of an include directory with the stamps of its headers (`Lake.headerTreeHash`): it is the hash of a read of
each file, whatever changed since the stamps were written, and a header that did not change is not read.
-/
open Lake System

def check (what : String) (ok : Bool) : IO Unit := do
  unless ok do throw <| IO.userError s!"FAILURE: {what}"
  IO.println s!"ok: {what}"

/-- The hash with the stamps, which are then written; and the hash of a read of each file. -/
def both (dir stamps : FilePath) : IO (Hash × Hash) := do
  let get (stamps? : Option HeaderStamps) : IO Hash := do
    match ← (headerTreeHash dir stamps?).run with
    | .ok h => return h
    | .error e => throw <| IO.userError e
  let kept ← get (some {file := stamps})
  writeStamps
  return (kept, ← get none)

def sh (cmd : String) (dir : FilePath) : IO Unit := do
  let out ← IO.Process.output {cmd := "bash", args := #["-euc", cmd], cwd := dir}
  unless out.exitCode == 0 do throw <| IO.userError s!"{cmd}: {out.stderr}"

/-- Longer than a timestamp's tick, after which a file's stamp is kept. -/
def rest : IO Unit := IO.sleep 100

def main (args : List String) : IO Unit := do
  let work : FilePath := args.head!
  let dir := work / "inc"
  let stamps := work / "headers.stamps"
  IO.FS.createDirAll (dir / "sys")
  sh "echo 'int a;' > a.h; echo 'int b;' > sys/b.h; echo 'int c;' > ../c1; echo 'int d;' > ../c2; ln -s ../c1 c.h" dir
  rest
  let (first, read) ← both dir stamps
  check "the first hash is that of a read" (first == read)
  let records ← readStampFile stamps
  check "each header has a record" (records.size == 3)
  let (again, _) ← both dir stamps
  check "a second hash is the same" (again == first)
  -- A wrong hash under a right stamp shows whether the file is read
  let some (key, value) := records.find? (·.1.endsWith "/a.h") | throw <| IO.userError "FAILURE: a.h has no record"
  let wrong := (value.splitOn " ").set 0 (toString (Hash.ofString "wrong"))
  writeStampFile stamps (records.filter (·.1 != key) |>.push (key, " ".intercalate wrong))
  let (planted, read) ← both dir stamps
  check "an unchanged header is not read" (planted != read)
  writeStampFile stamps records
  let changes := #[
    ("a header changed", "echo 'int A;' > a.h"),
    ("a header changed, with its old time and size", "touch -r a.h ../t; echo 'int x;' > a.h; touch -r ../t a.h"),
    ("a header replaced by one with its time and size", "echo 'int y;' > ../n; touch -r a.h ../n; mv ../n a.h"),
    ("a header added", "echo 'int e;' > sys/a.h"),
    ("a header removed", "rm sys/b.h"),
    ("a link to another file", "ln -sfn ../c2 c.h"),
    ("the file that a link names changed", "echo 'int D;' > ../c2")]
  let mut last := first
  for (what, cmd) in changes do
    sh cmd dir
    let (kept, read) ← both dir stamps
    check s!"{what}: the hash is that of a read" (kept == read)
    check s!"{what}: it is another hash" (kept != last)
    last := kept
    rest
    discard <| both dir stamps
  -- Changes one right after the other, within one tick of the file system's clock
  let mut stale := 0
  for i in [0:200] do
    IO.FS.writeFile (dir / "a.h") s!"int v{1000 + i};\n"
    let (kept, read) ← both dir stamps
    unless kept == read do stale := stale + 1
  check s!"200 changes as the headers are read: {stale} stale" (stale == 0)
