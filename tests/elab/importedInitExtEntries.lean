import Lean

/-!
An extension that an imported module's `initialize` registers is registered while the import runs its initializers
(`finalizePersistentExtensions`), after the interpreter's and the language server's copies of the extension states
were made (`irBaseExts`, `serverBaseExts`). Its imported entries must still be readable through both: the
interpreter's, which `getSigCore?` reads first (`findExtEntry?`), and the server's (`getModuleEntries` at `.server`),
without a panic ("invalid environment extension has been accessed").

K registers a compiler signature table, M writes `T.m1`'s entry in it, and N, compiled on its own, reads the entry both
ways and prints what it found.
-/

def files : List (String × String) := [
  ("K", "import Lean
initialize T.myExt : Lean.Compiler.LCNF.SigExt .impure ← Lean.Compiler.LCNF.mkSigDeclExt .impure `T.myExt
"),
  ("M", "import K
theorem T.m1 : True := trivial
def T.sig : Lean.Compiler.LCNF.Signature .impure :=
  { (default : Lean.Compiler.LCNF.Signature .impure) with name := `T.m1, levelParams := [`u] }
run_cmd Lean.modifyEnv (Lean.PersistentEnvExtension.addEntry (T.myExt : Lean.PersistentEnvExtension _ _ _) · T.sig)
"),
  ("N", "import Lean
import M
open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let some m := env.getModuleIdx? `M | throwError \"no module M\"
  let ir := ((Compiler.LCNF.getSigCore? env T.myExt `T.m1).map (·.levelParams.length)).getD 0
  let server := (PersistentEnvExtension.getModuleEntries (T.myExt : PersistentEnvExtension _ _ _) env m
    (level := .server)).size
  IO.println s!\"interpreter's entry: {ir} level parameter, server's entries of M: {server}\"
")]

/-- Compiles each file in order in a fresh directory and returns what the last compile printed, each line that names a
panic replaced by `PANIC`. -/
def run : IO String := IO.FS.withTempDir fun dir => do
  let leanPath := match ← IO.getEnv "LEAN_PATH" with
    | some p => s!"{dir}{System.SearchPath.separator}{p}"
    | none => dir.toString
  let mut last := ""
  for (m, src) in files do
    IO.FS.writeFile (dir / s!"{m}.lean") src
    let out ← IO.Process.output {
      cmd := "lean", args := #["-o", s!"{m}.olean", s!"{m}.lean"], cwd := dir
      env := #[("LEAN_PATH", some leanPath), ("LEAN_BACKTRACE", some "0")] }
    unless out.exitCode == 0 do throw <| IO.userError s!"lean {m}.lean failed:\n{out.stdout}\n{out.stderr}"
    last := out.stdout ++ out.stderr
  let lines := last.splitOn "\n" |>.filter (· != "")
  return "\n".intercalate <| lines.map fun l => if (l.splitOn "PANIC").length > 1 then "PANIC" else l

/-- info: interpreter's entry: 1 level parameter, server's entries of M: 1 -/
#guard_msgs in
#eval show IO Unit from do IO.println (← run)
