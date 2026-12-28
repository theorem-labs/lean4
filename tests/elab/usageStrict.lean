import Lean
/-! Strict mode (`usage.strict`, task 3.3 of the question-traces plan). A command of a module compiled with
`-Dusage.strict=true` that makes a forbidden read fails with one error per forbidden kind, at the command; the same
command passes under `set_option usage.strictAllow "<kind>" in`. The forbidden kinds: IO during the compile
(`getenv`, `clock`, `heartbeats`, `random`, `file`, `process`, and `includeStr` of a file outside the package), an
`initialize` whose value is a mutable cell (`ioRef`) or a non-persistent environment extension (`envExtension`), a
read of every imported constant (`allConsts`) or of the whole module list (`modules`), and a whole read of an extension
that a strict module's `initialize` registers (`whole`). Allowed: the name-to-module map that `open private` reads
(`allResolved`, modelled in S5f), keyed lookups, a library's whole read of its own extension, `include_str` inside the
package, and ordinary declarations, proofs and `simp`. A module compiled without the option makes every forbidden read
with no error. Strict mode is the compile's option: a module whose source sets `usage.strict` to another value fails, so
that a source can neither turn it on unseen nor off. -/

def libSrc : String := "import Lean
open Lean
initialize libExt : SimplePersistentEnvExtension Nat (Array Nat) ←
  registerSimplePersistentEnvExtension { addEntryFn := Array.push, addImportedFn := fun as => as.flatMap id }
def libCount (env : Environment) : Nat := (libExt.getState env).size
def libSecret : Nat := 7
"

def strictLibSrc : String := "import Lean
open Lean
initialize strictExt : SimplePersistentEnvExtension Nat (Array Nat) ←
  registerSimplePersistentEnvExtension { addEntryFn := Array.push, addImportedFn := fun as => as.flatMap id }
initialize strictTag : TagAttribute ← registerTagAttribute `strict_tag \"a tag\"
set_option usage.strictAllow \"ioRef\" in
initialize allowedCache : IO.Ref Nat ← IO.mkRef 0
set_option usage.strictAllow \"envExtension\" in
initialize allowedState : EnvExtension Nat ← registerEnvExtension (pure 0)
def plain : Nat := 1
theorem plain_eq : plain + 1 = 2 := by simp [plain]
structure Point where
  x : Nat
  y : Nat
deriving Repr, BEq
instance : Inhabited Point := ⟨⟨0, 0⟩⟩
/-- A docstring. -/
def withDoc : Nat := 2
"

def initSrc : String := "import Lean
open Lean
initialize cache : IO.Ref Nat ← IO.mkRef 0
initialize cachesExt : EnvExtension (Array Nat) ← registerEnvExtension (pure #[])
structure Cache where
  ref : IO.Ref Nat
deriving Nonempty
initialize wrapped : Cache ← return ⟨← IO.mkRef 0⟩
builtin_initialize builtinCache : IO.Ref Nat ← IO.mkRef 0
initialize persistentOk : SimplePersistentEnvExtension Nat (Array Nat) ←
  registerSimplePersistentEnvExtension { addEntryFn := Array.push, addImportedFn := fun as => as.flatMap id }
initialize tagOk : TagAttribute ← registerTagAttribute `init_tag_ok \"a tag\"
"

/-- Each forbidden read, then the same read allowed, then the reads strict mode allows. -/
def mainSrc : String := "import Lean
import Lib
import StrictLib
open Lean Elab Command
#eval show IO Unit from do discard <| IO.getEnv \"HOME\"
set_option usage.strictAllow \"getenv\" in
#eval show IO Unit from do discard <| IO.getEnv \"HOME\"
#eval show IO Unit from do discard <| IO.monoMsNow
set_option usage.strictAllow \"clock\" in
#eval show IO Unit from do discard <| IO.monoMsNow
#eval show IO Unit from do discard <| IO.getNumHeartbeats
set_option usage.strictAllow \"heartbeats\" in
#eval show IO Unit from do discard <| IO.getNumHeartbeats
#eval show IO Unit from do discard <| IO.getRandomBytes 4
#eval show IO Unit from do discard <| IO.rand 0 10
set_option usage.strictAllow \"random\" in
#eval show IO Unit from do discard <| IO.getRandomBytes 4
#eval show IO Unit from do discard <| System.FilePath.pathExists \"missing.txt\"
set_option usage.strictAllow \"file\" in
#eval show IO Unit from do discard <| System.FilePath.pathExists \"missing.txt\"
#eval show IO Unit from do discard <| IO.Process.output { cmd := ((← IO.currentDir) / \"tool.sh\").toString }
set_option usage.strictAllow \"process\" in
#eval show IO Unit from do discard <| IO.Process.output { cmd := ((← IO.currentDir) / \"tool.sh\").toString }
def outside : String := include_str \"../outside.txt\"
set_option usage.strictAllow \"includeStr\" in
def outsideAllowed : String := include_str \"../outside.txt\"
#eval do let env ← getEnv; return env.constants.fold (fun n _ _ => n + 1) 0
set_option usage.strictAllow \"allConsts\" in
#eval do let env ← getEnv; return env.constants.fold (fun n _ _ => n + 1) 0
#eval show CommandElabM Unit from do if (← getEnv).allImportedModuleNames.size == 0 then throwError \"none\"
set_option usage.strictAllow \"modules\" in
#eval show CommandElabM Unit from do if (← getEnv).allImportedModuleNames.size == 0 then throwError \"none\"
#eval show CommandElabM Unit from do if (strictExt.getState (← getEnv)).size > 100 then throwError \"big\"
set_option usage.strictAllow \"whole\" in
#eval show CommandElabM Unit from do if (strictExt.getState (← getEnv)).size > 100 then throwError \"big\"
set_option usage.strictAllow \"clock,heartbeats\" in
#eval show IO Unit from do discard <| IO.monoMsNow; discard <| IO.getNumHeartbeats
#eval show CommandElabM Unit from do if (← getEnv).const2ModHandle.isEmpty then throwError \"empty\"
#eval show CommandElabM Unit from do unless (← getEnv).contains ``Nat.add do throwError \"no Nat.add\"
#eval show CommandElabM Unit from do if libCount (← getEnv) > 100 then throwError \"big\"
#eval show CommandElabM Unit from do if (libExt.getState (← getEnv)).size > 100 then throwError \"big\"
def inside : String := include_str \"data.txt\"
def double (n : Nat) : Nat := 2 * n
theorem double_eq (n : Nat) : double n = n + n := by unfold double; omega
example : plain = 1 := rfl
#eval show IO Unit from do discard <| pure (double 3)
"

def fileOnlySrc : String := "set_option usage.strict true
#eval show IO Unit from do discard <| IO.monoMsNow
"

/-- A clock read in a module compiled with `-Dweak.usage.strict=true`, the form a package uses until its toolchain has
the option. -/
def weakSrc : String := "#eval show IO Unit from do discard <| IO.monoMsNow
"

/-- The `unsafe` kind: a private unsafe helper, a local `implemented_by` target, a global cell made with
`unsafeBaseIO` each fail at their own command; `usage.strictAllow "unsafe"` covers only its command, so the same
construct in the next command fails again. The toolchain-only primitives (`Lean.toolchainOnlyPrimitives`) fail too:
the unobserved clock and heartbeat reads as `clock` and `heartbeats`; the observation exemption, the attribution
switch and the registrar switch (`withInitializingModule`, which would forge an extension's registrar) as `unsafe`. -/
def unsafeSrc : String := "import Lean
open Lean
private unsafe def peekImpl (n : Nat) : Nat := unsafeCast n
unsafe def castImpl (n : Nat) : Nat := unsafeCast n
@[implemented_by castImpl] opaque castOk (n : Nat) : Nat
unsafe def gRefImpl : IO.Ref Nat := unsafeBaseIO (IO.mkRef 0)
set_option usage.strictAllow \"unsafe\" in
unsafe def allowedImpl (n : Nat) : Nat := unsafeCast n
unsafe def againImpl (n : Nat) : Nat := unsafeCast n
def peekClock : BaseIO Nat := IO.monoNanosNowUnobserved
def peekBeats : BaseIO Nat := IO.getNumHeartbeatsUnobserved
def hideClock : IO Nat := IO.withoutBoundaryObservation IO.monoMsNow
def recharge : IO Nat := withUsageCommand 1 IO.monoMsNow
def forge : IO Unit := withInitializingModule `Lean.Elab (pure ())
"

/-- `lean` on `mod` in the package root `pkg`, where Lake runs it, with the options `opts`: the exit code and every
error line, with `pkg` written as `<pkg>`. -/
def compile (pkg : System.FilePath) (mod : String) (opts : Array String) : IO (UInt32 × Array String) := do
  let inherited := (← IO.getEnv "LEAN_PATH").getD ""
  let path := System.SearchPath.toString ([pkg] ++ System.SearchPath.parse inherited)
  let out ← IO.Process.output {
    cmd := "lean", cwd := pkg, env := #[("LEAN_PATH", some path)]
    args := opts ++ #["-o", s!"{mod}.olean", s!"{mod}.lean"] }
  let lines := (out.stdout ++ out.stderr).splitOn "\n" |>.filter (·.contains "error")
  return (out.exitCode, lines.toArray.map (·.replace pkg.toString "<pkg>"))

def report (pkg : System.FilePath) (mod : String) (opts : Array String := #[]) : IO Unit := do
  let (code, lines) ← compile pkg mod opts
  let label := if opts.isEmpty then mod else s!"{mod} ({opts[0]!})"
  IO.println s!"{label}: exit {code}, .olean written: {← (pkg / s!"{mod}.olean").pathExists}"
  for l in lines do IO.println s!"  {l}"

def strict : Array String := #["-Dusage.strict=true"]

#eval show IO Unit from IO.FS.withTempDir fun dir => do
  let pkg := dir / "pkg"
  IO.FS.createDirAll pkg
  IO.FS.writeFile (dir / "outside.txt") "outside"
  IO.FS.writeFile (pkg / "data.txt") "inside"
  IO.FS.writeFile (pkg / "tool.sh") "#!/bin/sh\nexit 0\n"
  IO.setAccessRights (pkg / "tool.sh") { user := { read := true, write := true, execution := true } }
  for (mod, src) in [("Lib", libSrc), ("StrictLib", strictLibSrc), ("Inits", initSrc), ("Main", mainSrc),
      ("FileOnly", fileOnlySrc), ("Weak", weakSrc), ("Unsafe", unsafeSrc)] do
    IO.FS.writeFile (pkg / s!"{mod}.lean") src
  report pkg "Lib"
  report pkg "StrictLib" strict
  report pkg "Inits" strict
  report pkg "Inits"
  report pkg "Main" strict
  report pkg "Main"
  report pkg "FileOnly"
  report pkg "Weak" #["-Dweak.usage.strict=true"]
  report pkg "Unsafe" strict
  report pkg "Unsafe"
