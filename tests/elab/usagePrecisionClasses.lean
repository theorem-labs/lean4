import Lean.Util.ModuleUsage.Trace
/-! The precision classes a compile writes with each question (C1, PC10, PC11; C2): compiling `B`, which calls
`SimpExtension.getTheorems`, records `whole Lean.Meta.simpExtension` from a `wholeRead` site, since the operation
itself returns the extension's whole state, and its `simp` reads the same extension by key, which asks the same
question pending on S5a's `index`: the question holds the union of both classes, sorted. The kernel's unfold of `f`
asks `const f value` and `e`'s term mention and its output ask `const f sig`, all exact sites (S5h); instance synthesis
asks `inst Inhabited` pending on S5a's `index`, and the compiler tables and the initializers that every compile asks are
pending on S5g and S5i. -/
open Lean ModuleUsage

def compile (dir : System.FilePath) (m src : String) : IO Unit := do
  IO.FS.writeFile (dir / s!"{m}.lean") src
  let inherited := (← IO.getEnv "LEAN_PATH").getD ""
  let path := System.SearchPath.toString ([dir] ++ System.SearchPath.parse inherited)
  let out ← IO.Process.output {
    cmd := "lean"
    args := #[s!"--root={dir}", "-o", s!"{m}.olean", s!"--qtrace={m}.qtrace", s!"--qcontrib={m}.qcontrib",
      s!"--qtrace-identity={String.mk (List.replicate 64 '0')}", s!"{m}.lean"]
    cwd := dir
    env := #[("LEAN_PATH", some path)] }
  unless out.exitCode = 0 do
    throw <| IO.userError s!"lean {m} failed ({out.exitCode}):\n{out.stdout}\n{out.stderr}"

#eval show IO Unit from IO.FS.withTempDir fun dir => do
  compile dir "A" "def f : Nat := 2\n"
  compile dir "B" "import Lean\nimport A\n\
    open Lean Meta in\n#eval show MetaM Unit from do discard simpExtension.getTheorems\n\
    theorem e : f = 2 := rfl\nexample : Inhabited Nat := inferInstance\nexample : f + 0 = f := by simp\n"
  let t ← IO.ofExcept <| Trace.decode? (← IO.FS.readBinFile (dir / "B.qtrace"))
  if t.questions.isEmpty then throw <| IO.userError "UNKNOWN: B's trace has no question"
  let classesOf (rendered : String) : String :=
    match t.questions.findIdx? (·.1.render == rendered) with
    | some i => toString ((t.classes[i]?.getD #[]).map (·.render))
    | none => "not asked"
  for q in ["whole Lean.Meta.simpExtension", "const f value", "const f sig", "inst Inhabited", "tables", "inits"] do
    IO.println s!"{q}: {classesOf q}"
  IO.println s!"every question has its classes: {t.classes.size == t.questions.size && t.classes.all (!·.isEmpty)}"
