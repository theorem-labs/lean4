import Lean.Util.ModuleUsage.Trace
/-! Body reads in the question trace: compiling `B` asks `const f value` of the imported definition `f`, whose value
the kernel unfolds to check `f = 2 := rfl`, and its answer is `f`'s. It asks no `value` of `g`, which the kernel
compares with itself without unfolding it. It asks `const h value` of `h`, which `B` declares and whose value the kernel
also unfolds: the import answer is `absent` (no import declares `h`, R1), so an import that later declares `h` changes
it; the value `B` read is in the asking command's local part. -/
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
  compile dir "A" "def f : Nat := 2\ndef g : Nat := 3\n"
  compile dir "B" "import A\ntheorem e : f = 2 := rfl\ntheorem u : g = g := rfl\ndef h : Nat := 4\n\
    theorem k : h = 4 := rfl\n"
  let t ← IO.ofExcept <| Trace.decode? (← IO.FS.readBinFile (dir / "B.qtrace"))
  let valueOf := fun (n : Name) => t.questions.any fun (q, _) =>
    q.kind == .const && q.field == .value && q.names[0]? == some n
  if t.questions.isEmpty then throw <| IO.userError "UNKNOWN: B's trace has no question"
  IO.println s!"value asked of: {[`f, `g, `h].filter valueOf}"
  -- the unselected question (`const f value`); B also asks `const f value @publicConst`, absent for the non-`module`
  -- file A, whose public view holds nothing
  let answerOf := fun (n : Name) => t.questions.findSome? fun (q, d) =>
    if q.render == s!"const {n} value" then some d else none
  IO.println s!"f's answer absent: {answerOf `f == some .absent}; h's answer absent: {answerOf `h == some .absent}"
