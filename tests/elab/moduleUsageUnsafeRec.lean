import Lean
/-! A recursive `partial def`'s kernel constant is an opaque whose value is an inhabitant; its compiled body is
`f._unsafe_rec`. Its meaning digest must see that body: two modules whose `f` differs only in the recursive body give
`f` different `const f semantic` items in their contribution records. The first value checks that `f._unsafe_rec`
exists, so the second is not vacuous. -/
open Lean ModuleUsage

partial def f (n : Nat) : Nat := if n = 0 then 2 else f (n - 1)

def digestOfF (dir : System.FilePath) (src : String) : IO Digest := do
  IO.FS.writeFile (dir / "A.lean") src
  let out ← IO.Process.output
    { cmd := "lean", args := #[s!"--root={dir}", "-o", "A.olean", "--qcontrib=A.qcontrib",
        s!"--qtrace=A.qtrace", s!"--qtrace-identity={String.mk (List.replicate 64 '0')}", "A.lean"], cwd := dir }
  unless out.exitCode = 0 do
    throw <| IO.userError s!"lean failed ({out.exitCode}):\n{out.stdout}\n{out.stderr}"
  let c ← IO.ofExcept <| Contrib.decode? (← IO.FS.readBinFile (dir / "A.qcontrib"))
  let some (_, d) := (c.items .plain false).find? fun (q, _) =>
      q.kind == .const && q.field == .semantic && q.names[0]? == some `f
    | throw <| IO.userError "no semantic item for f"
  return d

#eval show CoreM Unit from do
  let hasRec := (← getEnv).contains (Compiler.mkUnsafeRecName ``f)
  let changed ← IO.FS.withTempDir fun dir => do
    let d2 ← digestOfF dir "partial def f (n : Nat) : Nat := if n = 0 then 2 else f (n - 1)\n"
    let d3 ← digestOfF dir "partial def f (n : Nat) : Nat := if n = 0 then 3 else f (n - 1)\n"
    return d2 != d3
  IO.println s!"{hasRec} {changed}"
