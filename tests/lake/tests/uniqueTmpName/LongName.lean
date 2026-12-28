import Lake.Util.IO

/-- For each line of the file that the argument names, prints the temporary path that `uniqueTmpPath` returns for
that name in the directory `d`. -/
def main (args : List String) : IO Unit := do
  for name in (← IO.FS.lines args[0]!) do
    IO.println (← Lake.uniqueTmpPath (("d" : System.FilePath) / name))
