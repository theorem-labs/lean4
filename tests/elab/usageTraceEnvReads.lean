import Lean.Util.ModuleUsage.Trace
/-!
The questions that reads of the environment's module data and of the githash ask (`module`, `modules`, `moduleIdx`,
`moduleOrder`, `modulesUnder`, `toolchainInfo`), from the `.qtrace` record that `lean --qtrace` writes for a module
whose commands each make one such read: each read's questions are listed under the command that made it, and a read
that must ask nothing more asks nothing more.
-/
open Lean ModuleUsage

def mainSrc : String := "import Lean
open Lean
#eval show CoreM Unit from do logInfo m!\"idx {((← getEnv).getModuleHandle? `Lean.Data.Trie).map (·.toNat)}\"
#eval show CoreM Unit from do logInfo m!\"member {((← getEnv).getModuleHandle? `Lean.Data.RBMap).isSome}\"
#eval show CoreM Unit from do logInfo m!\"absent {((← getEnv).getModuleHandle? `Absent.Module).isNone}\"
#eval show CoreM Unit from do
  let env ← getEnv
  let some a := env.getModuleHandle? `Lean.Data.Position | throwError \"no Position\"
  let some b := env.getModuleHandle? `Lean.Data.Json.Basic | throwError \"no Json.Basic\"
  logInfo m!\"order {compare a b != .eq}\"
#eval show CoreM Unit from do
  let env ← getEnv
  let some a := env.getModuleHandle? `Lean.Data.Lsp.Basic | throwError \"no Lsp.Basic\"
  let some b := env.getModuleHandle? `Lean.Data.PersistentHashMap | throwError \"no PersistentHashMap\"
  let m : Std.HashMap ModuleHandle Nat := ({} : Std.HashMap ModuleHandle Nat).insert a 1 |>.insert b 2
  logInfo m!\"map {m.fold (init := #[]) fun acc i _ => acc.push i.module} {a == a && !(a == b)}\"
#eval show CoreM Unit from do logInfo m!\"list {!(← getEnv).header.moduleNames.isEmpty}\"
#eval show CoreM Unit from do logInfo m!\"under {Lean.Compiler.LCNF.usesModuleFrom (← getEnv) `Lean}\"
#eval show CoreM Unit from do logInfo m!\"githash {!Lean.githash.isEmpty}\"
"

def require (ok : Bool) (msg : String) : IO Unit := unless ok do throw (IO.userError msg)

/-- The kinds the reads above ask. -/
def envKinds : Array QKind := #[.module, .modules, .moduleIdx, .moduleOrder, .modulesUnder, .toolchainInfo]

def has (qs : Array Question) (kind : QKind) (names : Array Name := #[]) (field : Field := .none) : Bool :=
  qs.any fun q => q.kind == kind && q.field == field && names.all q.names.contains

/-- The word a command's message starts with (`logInfo m!"<word> …"`), or `""` for a command with no message. -/
def wordOf (text : String) : String :=
  ((text.splitOn "logInfo m!\"")[1]?.bind (·.splitOn " " |>.head?)).getD ""

/-- info: commands found: true
position read: module true, moduleIdx true
membership: module true, moduleIdx false
absent: module true, moduleIdx false
compare: moduleOrder true, moduleIdx false
map keys: moduleIdx or moduleOrder false, modules false
list: modules true
usesModuleFrom: modulesUnder Lean anyRuntimeIR true, modules false
githash: toolchainInfo true, in another command false, unattributed false -/
#guard_msgs in
#eval show IO Unit from IO.FS.withTempDir fun dir => do
  IO.FS.writeFile (dir / "B.lean") mainSrc
  let out ← IO.Process.output {
    cmd := "lean", cwd := dir
    args := #[s!"--root={dir}", "-o", "B.olean", "--qtrace=B.qtrace",
      s!"--qtrace-identity={String.mk (List.replicate 64 '0')}", "B.lean"] }
  require (out.exitCode == 0) s!"lean B failed ({out.exitCode}):\n{out.stdout}\n{out.stderr}"
  let t ← IO.ofExcept <| Trace.decode? (← IO.FS.readBinFile (dir / "B.qtrace"))
  let src := mainSrc.toUTF8
  let cmds := t.commands.map fun c =>
    (wordOf (String.fromUTF8! (src.extract c.startPos c.stopPos)),
      c.questions.filterMap fun i => let q := t.questions[i]!.1; if envKinds.contains q.kind then some q else none)
  let at_ (w : String) : Array Question := (cmds.find? (·.1 == w)).elim #[] (·.2)
  let words := ["idx", "member", "absent", "order", "map", "list", "under", "githash"]
  let mapped := #[`Lean.Data.Lsp.Basic, `Lean.Data.PersistentHashMap]
  let ordered := #[`Lean.Data.Position, `Lean.Data.Json.Basic]
  let mapPositions := (at_ "map").any fun q =>
    (q.kind == .moduleIdx || q.kind == .moduleOrder) && q.names.any mapped.contains
  let githashElsewhere := cmds.any fun (w, qs) => w != "githash" && has qs .toolchainInfo
  let unattributed := t.unattributed.any fun i => t.questions[i]!.1.kind == .toolchainInfo
  IO.println s!"commands found: {words.all fun w => cmds.any (·.1 == w)}
position read: module {has (at_ "idx") .module #[`Lean.Data.Trie]}, moduleIdx {has (at_ "idx") .moduleIdx #[`Lean.Data.Trie]}
membership: module {has (at_ "member") .module #[`Lean.Data.RBMap]}, moduleIdx {has (at_ "member") .moduleIdx #[`Lean.Data.RBMap]}
absent: module {has (at_ "absent") .module #[`Absent.Module]}, moduleIdx {has (at_ "absent") .moduleIdx #[`Absent.Module]}
compare: moduleOrder {has (at_ "order") .moduleOrder ordered}, moduleIdx {(at_ "order").any (·.kind == .moduleIdx)}
map keys: moduleIdx or moduleOrder {mapPositions}, modules {has (at_ "map") .modules}
list: modules {has (at_ "list") .modules}
usesModuleFrom: modulesUnder Lean anyRuntimeIR {has (at_ "under") .modulesUnder #[`Lean] .anyRuntimeIR}, modules {has (at_ "under") .modules}
githash: toolchainInfo {has (at_ "githash") .toolchainInfo}, in another command {githashElsewhere}, unattributed {unattributed}"
