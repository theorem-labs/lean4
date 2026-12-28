/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.CoreM
public import Lean.EnvExtension
import Lean.PrivateName
import Init.While
import Lean.Util.FoldConsts

public section

/-!
Strict mode's options and its judgement of an `initialize` (`usage.strict`; the check is `Lean.ModuleUsage.Strict`).
An `initialize` whose value holds a mutable cell or whose action makes one (`ioRef`), or that registers a
non-persistent environment extension (`envExtension`), is reported to the command that declares it. A strict compile
with an `initialize` marks its module strict (`strictModulesExt`): a strict importer's whole read of an extension that
a strict module registered (`extensionRegistrar?`, recorded when the registration runs) is judged as a read of that
module's own state (`whole`), whatever wraps the extension; a whole read of an extension the toolchain or a library
that is not strict registered (a simp set, simprocs, Batteries' or Iris' extensions) is not.
-/

namespace Lean.ModuleUsage.Strict

register_builtin_option usage.strict : Bool := {
  defValue := false
  descr := "strict mode: a command that reads a value no question of the compile's trace binds (an environment \
    variable, a clock, the heartbeat counter, randomness, a file, a program), includes a file outside the package, \
    declares an initialize holding a mutable cell or a non-persistent extension, declares a definition that uses \
    unsafeCast, unsafeBaseIO, unsafeIO or unsafeEIO, or reads every imported constant, the module list or the whole \
    state of an extension a strict module registers is an error, one per command and kind (`usage.strictAllow`). \
    Taken only from the compile's options (-Dusage.strict=true, or Lake's leanOptions). Incomplete in this release: \
    code still escapes it in known ways (an imported module's initializer, an implemented_by target, a term-level \
    set_option, other casts than unsafeCast), which the next release closes; do not turn it on before then"
}

register_builtin_option usage.strictAllow : String := {
  defValue := ""
  descr := "the strict-mode kinds (`usage.strict`) a command may read, comma-separated: getenv, clock, heartbeats, \
    random, file, process, includeStr, ioRef, envExtension, unsafe, allConsts, modules, whole"
}

/-- Every kind strict mode judges, in the order a command's errors are reported. -/
def kinds : Array String := #["getenv", "clock", "heartbeats", "random", "file", "process", "includeStr", "ioRef",
  "envExtension", "unsafe", "allConsts", "modules", "whole"]

/-- The strict modules that declare an `initialize`: an entry in each, exported at every level, so that an importer's
check asks whether the registrar of an extension (`extensionRegistrar?`) is strict through a keyed question
(`getModuleEntries` records the module's `modEntries`). Only a module with an `initialize` can register an
extension. -/
builtin_initialize strictModulesExt : SimplePersistentEnvExtension Unit (Array Unit) ←
  registerSimplePersistentEnvExtension { addEntryFn := Array.push, addImportedFn := fun _ => #[] }

/-- Whether module `mod` of the closure compiled strict (`strictModulesExt`). -/
def isStrictModule (env : Environment) (mod : Name) : Bool :=
  match env.getModuleHandle? mod with
  | some i => !(strictModulesExt.getModuleEntries env i).isEmpty
  | none => false

/-- The types whose values are mutable cells: a reference, a promise, a cancellation token, a lock or channel of
`Std.Sync`. -/
private def cellTypes : Array Name := #[`ST.Ref, `IO.Ref, `IO.Promise, `IO.CancelToken, `Std.Mutex, `Std.BaseMutex,
  `Std.RecursiveMutex, `Std.BaseRecursiveMutex, `Std.SharedMutex, `Std.BaseSharedMutex, `Std.Condvar, `Std.Channel,
  `Std.CloseableChannel, `Std.Semaphore, `Std.Barrier, `Std.Notify, `Std.Broadcast, `Std.CancellationToken,
  `Std.CancellationContext]

/-- Whether constant `c` is the toolchain's (declared in a module of `Init`, `Std`, `Lean` or `Lake`), whose types
strict mode does not look into. -/
private def isToolchainConst (env : Environment) (c : Name) : Bool :=
  (env.getModuleHandleFor? c).any fun i => [`Init, `Std, `Lean, `Lake].contains i.module.getRoot

/-- The forbidden kinds an `initialize`'s value of type `type` holds: `ioRef` for a mutable cell (`cellTypes`),
`envExtension` for a non-persistent environment extension, also through the definitions and structures declared
outside the toolchain that `type` names, which can wrap either. -/
private def forbiddenIn (env : Environment) (type : Expr) : Array String := Id.run do
  let mut todo := type.getUsedConstants
  let mut seen : NameSet := {}
  let mut found : Array String := #[]
  while !todo.isEmpty do
    let c := todo.back!
    todo := todo.pop
    if seen.contains c then continue
    seen := seen.insert c
    if cellTypes.contains c then
      unless found.contains "ioRef" do found := found.push "ioRef"
    else if c == `Lean.EnvExtension then
      unless found.contains "envExtension" do found := found.push "envExtension"
    else if !isToolchainConst env c then
      match env.find? c with
      | some (.defnInfo v) => todo := todo ++ v.value.getUsedConstants
      | some (.inductInfo v) =>
        for ctor in v.ctors do
          if let some ci := env.find? ctor then todo := todo ++ ci.type.getUsedConstants
      | _ => pure ()
  return found

/-- Whether toolchain constant `c` makes a mutable cell: its type's result, after its arguments, names a cell type
(`cellTypes`): `IO.mkRef`, `Std.Mutex.new` and the like, not `IO.Ref.get`. -/
private def makesCell (env : Environment) (c : Name) : Bool :=
  (env.find? c).any fun ci => ci.type.getForallBody.getUsedConstants.any cellTypes.contains

/-- Whether the action `initFn` of an `initialize`, through the definitions declared outside the toolchain that its
body reaches, calls a toolchain constant that makes a mutable cell (`makesCell`): a cell its value hides in a
closure (S3Accept's ClosureCell). A persistent extension's registration makes none. -/
private def actionMakesCell (env : Environment) (initFn : Name) : Bool := Id.run do
  let mut todo := #[initFn]
  let mut seen : NameSet := {}
  while !todo.isEmpty do
    let c := todo.back!
    todo := todo.pop
    if seen.contains c then continue
    seen := seen.insert c
    if isToolchainConst env c then
      if makesCell env c then return true
    else if let some v := (env.find? c).bind (·.value?) then
      todo := todo ++ v.getUsedConstants
  return false

/--
Judges the `initialize` that declares `declName` of type `type` with the action `initFn` (an `[init]` or
`[builtin_init]` declaration): reports each forbidden kind its value holds (`forbiddenIn`), and `ioRef` when its action
makes a mutable cell (`actionMakesCell`), to the command that runs (`IO.observeBoundary`); in a strict compile it
marks the module strict (`strictModulesExt`).
-/
def noteInit (declName : Name) (type : Expr) (initFn : Name) : CoreM Unit := do
  let env ← getEnv
  let name := (privateToUserName? declName).getD declName
  let mut kinds := forbiddenIn env type
  if !kinds.contains "ioRef" && actionMakesCell env initFn then kinds := kinds.push "ioRef"
  for k in kinds do
    IO.observeBoundary k name.toString
  -- an entry per `initialize` (added unread: a read of the local state would be a question of the module's trace)
  if usage.strict.get (← getOptions) then modifyEnv (strictModulesExt.addEntry · ())

end Lean.ModuleUsage.Strict
