import Lean.Util.ModuleUsage.Contrib
/-! Per-command attribution in the `.qtrace` record (task 1.2 of the question-traces plan): `lean --qtrace` on a
module whose commands each read a different name of an imported module lists each name's questions under the command
that read it, including a theorem whose proof elaborates asynchronously (`Elab.async`, on for a compile) and the read
that a linter registered by the imported module makes in each command's asynchronous linter task, and no question
without a command. A local declaration's docstring read by one command, replaced by a later command
(`addDocStringCore`) and read again shows two different local answers, under the two reading commands. The imported
module's own compile writes its `.qcontrib` (one `plain` view holding its constants) and its `.qtimes`.

Each constant lookup is asked through the view it went through (R6): in a `module` file, a public signature's lookup
goes through the public base (`publicConst`) and a private body's through the private base (`privateConst`), never
both; in a non-module file every lookup goes through the private base. -/
open Lean ModuleUsage

def libSrc : String := "import Lean
open Lean Elab Command
def A.one : Nat := 1
def A.two : Nat := 2
theorem A.three : A.one + A.two = 3 := rfl
def A.four : Nat := 4
initialize addLinter { name := `A.readsFour, run := fun _ => discard <| getConstInfo ``A.four }
"

def mainSrc : String := "import Lean
import A
open Lean Elab Command
def b1 : Nat := A.one
def b2 : Nat := A.two
theorem b3 : A.one + A.two = 3 := by exact A.three
/-- first -/ def loc : Nat := 0
run_cmd do logInfo m!\"{(← findDocString? (← getEnv) ``loc).getD \"\"}\"
run_cmd addDocStringCore ``loc \"second\"
run_cmd do logInfo m!\"{(← findDocString? (← getEnv) ``loc).getD \"\"}\"
"

def modLibSrc : String := "module
public def C.pub : Nat := 1
public def C.hid : Nat := 2
"

def modMainSrc : String := "module
public import C
public def d1 (_ : Fin C.pub) : Nat := 0
def d2 : Nat := C.hid
"

def require (ok : Bool) (msg : String) : IO Unit := unless ok do throw (IO.userError msg)

def compile (dir : System.FilePath) (mod : String) (extra : Array String) : IO Unit := do
  let inherited := (← IO.getEnv "LEAN_PATH").getD ""
  let path := System.SearchPath.toString ([dir] ++ System.SearchPath.parse inherited)
  let out ← IO.Process.output {
    cmd := "lean", cwd := dir, env := #[("LEAN_PATH", some path)]
    args := #[s!"--root={dir}", "-o", s!"{mod}.olean"] ++ extra ++ #[s!"{mod}.lean"] }
  require (out.exitCode == 0) s!"lean {mod} failed ({out.exitCode}):\n{out.stdout}\n{out.stderr}"

/-- Whether `q` names a declaration of `A`, `C` or the local `loc`: the reads the commands above make on purpose. -/
def ofInterest (q : Question) : Bool :=
  q.names.any fun n => n.getRoot == `A || n.getRoot == `C || n == `loc

#eval show IO Unit from IO.FS.withTempDir fun dir => do
  IO.FS.writeFile (dir / "A.lean") libSrc
  compile dir "A" #["--qcontrib=A.qcontrib", "--qtimes=A.qtimes"]
  -- the contribution record of `A`, a non-module file: one view, `plain`, holding A's constants
  let c ← IO.ofExcept <| Contrib.decode? (← IO.FS.readBinFile (dir / "A.qcontrib"))
  IO.println s!"A.qcontrib: views {c.moduleDigest.map (·.1.label)}, complete {c.complete}, \
    A.four in plain: {(c.item? .plain false { kind := .const, names := #[`A.four], field := .semantic }).isSome}"
  let times := (← IO.FS.readFile (dir / "A.qtimes")).splitOn "\n" |>.filter (!·.isEmpty)
  IO.println s!"A.qtimes: a line per command: {decide (times.length ≥ 6)}"
  IO.FS.writeFile (dir / "B.lean") mainSrc
  compile dir "B" #["--qtrace=B.qtrace", s!"--qtrace-identity={String.mk (List.replicate 64 '0')}"]
  let t ← IO.ofExcept <| Trace.decode? (← IO.FS.readBinFile (dir / "B.qtrace"))
  let src := mainSrc.toUTF8
  -- each distinct local answer of a question of interest, numbered in order of first appearance
  let mut locals : Array Digest := #[]
  for c in t.commands do
    let line := (String.fromUTF8! (src.extract c.startPos c.stopPos)).splitOn "\n" |>.head!
    IO.println s!"command {c.idx}: {line}"
    for i in c.questions do
      let (q, _) := t.questions[i]!
      unless ofInterest q do continue
      let mut row := s!"  {q}"
      if let some (_, d) := c.localAnswers.find? (·.1 == i) then
        unless locals.contains d do locals := locals.push d
        row := row ++ s!" (local answer L{locals.idxOf d + 1})"
      IO.println row
  IO.println s!"unattributed questions: {t.unattributed.size}"
  for i in t.unattributed[:5] do
    IO.println s!"  {t.questions[i]!.1}"
  -- the module files: each lookup through the view it went through
  IO.FS.writeFile (dir / "C.lean") modLibSrc
  compile dir "C" #[]
  IO.FS.writeFile (dir / "D.lean") modMainSrc
  compile dir "D" #["--qtrace=D.qtrace", s!"--qtrace-identity={String.mk (List.replicate 64 '0')}"]
  let t ← IO.ofExcept <| Trace.decode? (← IO.FS.readBinFile (dir / "D.qtrace"))
  let src := modMainSrc.toUTF8
  for c in t.commands do
    let line := (String.fromUTF8! (src.extract c.startPos c.stopPos)).splitOn "\n" |>.head!
    IO.println s!"D command {c.idx}: {line}"
    for i in c.questions do
      let (q, _) := t.questions[i]!
      if ofInterest q && q.kind == .const then IO.println s!"  {q}"
  let through (n : Name) (s : Selector) : Bool :=
    t.questions.any fun (q, _) => q.kind == .const && q.names == #[n] && q.selector == s
  IO.println s!"C.hid (a private body's lookup) through publicConst: {through `C.hid .publicConst}; \
    C.pub (a public signature's lookup) through publicConst: {through `C.pub .publicConst}"
  -- R4 over the commands before the one asking: a command that looks up `fwd.eq_1` before a later command realizes it
  -- gets no local answer for it (the final environment holds it; the command's start did not)
  IO.FS.writeFile (dir / "E.lean") "import Lean.Elab.Command
def fwd (n : Nat) : Nat := n + 1
run_cmd do Lean.logInfo m!\"{(← Lean.getEnv).contains ``fwd.eq_1}\"
#check fwd.eq_1
"
  compile dir "E" #["--qtrace=E.qtrace", s!"--qtrace-identity={String.mk (List.replicate 64 '0')}"]
  let t ← IO.ofExcept <| Trace.decode? (← IO.FS.readBinFile (dir / "E.qtrace"))
  let esrc := (← IO.FS.readFile (dir / "E.lean")).toUTF8
  let some c := t.commands.find? fun c => (String.fromUTF8! (esrc.extract c.startPos c.stopPos)).startsWith "run_cmd"
    | throw <| IO.userError "UNKNOWN: E has no run_cmd command in its trace"
  let asked := c.questions.filter fun i => t.questions[i]!.1.names.contains `fwd.eq_1
  require (!asked.isEmpty) "UNKNOWN: the run_cmd command asked nothing about fwd.eq_1"
  IO.println s!"a constant a later command realizes has no local answer for an earlier command: \
    {asked.all fun i => (c.localAnswers.find? (·.1 == i)).isNone}"
  -- R4 for a statement: `attribute [instance] g` in a later command adds an own-table entry of `g`, so the commands
  -- that read it (`isInstance`) before and after get different local answers of `g`'s statement
  IO.FS.writeFile (dir / "F.lean") "import Lean
open Lean Meta Elab Command
class Cl where
  x : Nat
def g : Cl := ⟨1⟩
run_cmd do logInfo m!\"{← liftCoreM (isInstance ``g)}\"
attribute [instance] g
run_cmd do logInfo m!\"{← liftCoreM (isInstance ``g)}\"
"
  compile dir "F" #["--qtrace=F.qtrace", s!"--qtrace-identity={String.mk (List.replicate 64 '0')}"]
  let t ← IO.ofExcept <| Trace.decode? (← IO.FS.readBinFile (dir / "F.qtrace"))
  let fsrc := (← IO.FS.readFile (dir / "F.lean")).toUTF8
  let answers := t.commands.filterMap fun c => do
    guard <| (String.fromUTF8! (fsrc.extract c.startPos c.stopPos)).startsWith "run_cmd"
    let i ← c.questions.find? fun i =>
      let q := t.questions[i]!.1
      q.kind == .const && q.names == #[`g] && q.field == .sig
    (c.localAnswers.find? (·.1 == i)).map (·.2)
  require (answers.size == 2) s!"UNKNOWN: {answers.size} of F's 2 run_cmd commands have a local answer of g's statement"
  IO.println s!"a later command's own-table entry changes the local answer of a statement: {answers[0]! != answers[1]!}"
