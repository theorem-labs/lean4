import Lean

/-!
As `importedInitExtEntries.lean`, for an import at the language server's level (`.server`), where the server's copy of
the extension states (`serverBaseExts`) is filled from the server's module data and not from the main module data
(`finalizePersistentExtensions` with `serverMods? = some`). An extension that an imported module's `initialize`
registers must still have its imported entries in that copy (`getModuleEntries` at `.server`) and in the interpreter's
(`getSigCore?`), without a panic ("invalid environment extension has been accessed"). The extension is registered while
N's import runs K's initializer, which an import at `.server` runs (`Elab.inServer`).

K registers a compiler signature table, M writes `T.m1`'s entry in it, and N, compiled as the server compiles a module
(`-DElab.inServer=true`, so its imports load at `.server`), reads the entry both ways and prints what it found. All
three are modules, since a module imports only modules; M imports K for its compile-time code (`meta import`), whose
`run_cmd` adds the entry. N imports M with `import all`: an importer of the module M without it reads no entry of the
table at any level, also through the interpreter's copy and with no server involved, so the test could not tell a
copy that holds the entry from one that lacks it.
-/

def files : List (String × String × Array String) := [
  ("K", "module
public import Lean
public initialize T.myExt : Lean.Compiler.LCNF.SigExt .impure ←
  Lean.Compiler.LCNF.mkSigDeclExt .impure `T.myExt
", #[]),
  ("M", "module
public meta import K
import Lean
public theorem T.m1 : True := trivial
run_cmd Lean.modifyEnv (Lean.PersistentEnvExtension.addEntry (T.myExt : Lean.PersistentEnvExtension _ _ _) ·
  { (default : Lean.Compiler.LCNF.Signature .impure) with name := `T.m1, levelParams := [`u] })
", #[]),
  ("N", "module
import Lean
import all M
open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let some m := env.getModuleIdx? `M | throwError \"no module M\"
  let ir := ((Compiler.LCNF.getSigCore? env T.myExt `T.m1).map (·.levelParams.length)).getD 0
  let server := (PersistentEnvExtension.getModuleEntries (T.myExt : PersistentEnvExtension _ _ _) env m
    (level := .server)).size
  IO.println s!\"interpreter's entry: {ir} level parameter, server's entries of M: {server}\"
", #["-DElab.inServer=true"])]

/-- Compiles each file in order in a fresh directory and returns what the last compile printed, each line that names a
panic replaced by `PANIC`. -/
def run : IO String := IO.FS.withTempDir fun dir => do
  let leanPath := match ← IO.getEnv "LEAN_PATH" with
    | some p => s!"{dir}{System.SearchPath.separator}{p}"
    | none => dir.toString
  let mut last := ""
  for (m, src, opts) in files do
    IO.FS.writeFile (dir / s!"{m}.lean") src
    let out ← IO.Process.output {
      cmd := "lean", args := opts ++ #["-o", s!"{m}.olean", s!"{m}.lean"], cwd := dir
      env := #[("LEAN_PATH", some leanPath), ("LEAN_BACKTRACE", some "0")] }
    unless out.exitCode == 0 do throw <| IO.userError s!"lean {m}.lean failed:\n{out.stdout}\n{out.stderr}"
    last := out.stdout ++ out.stderr
  let lines := last.splitOn "\n" |>.filter (· != "")
  return "\n".intercalate <| lines.map fun l => if (l.splitOn "PANIC").length > 1 then "PANIC" else l

/-- info: interpreter's entry: 1 level parameter, server's entries of M: 1 -/
#guard_msgs in
#eval show IO Unit from do IO.println (← run)
