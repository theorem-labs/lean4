import Lean
/-! The arrays an import callback gets (`PersistentEnvExtension.importCallbackInput`, LINUX-2693): one that is not
declared pure gets the non-empty per-module arrays alone, in import order, which is what the extension's `whole` answers
for; a pure one gets one array per closure module, and so does a copy of any descriptor, which is not the registered
object: code that copies one and pairs the arrays with the header's module names, as a grader does, must find array `i`
to be module `i`'s. Every extension of this process is the toolchain's, so the impure ones are those whose policy is not
`pureImport := some true`. A library's registrations, and one that asks for every array, are the `ext_*` cases of
`tests/lake/tests/usageFaults`. -/
open Lean

unsafe def entry (n : Nat) : EnvExtensionEntry := unsafeCast n

#eval show IO Unit from do
  let ess : Array (Array EnvExtensionEntry) := unsafe #[#[], #[entry 1], #[], #[entry 2, entry 3], #[]]
  let nonEmpty := ess.filter (!·.isEmpty)
  let exts ← persistentEnvExtensionsRef.get
  let impureExts := exts.filter (·.usagePolicy.pureImport != some true)
  let pureExts := exts.filter (·.usagePolicy.pureImport == some true)
  let gets (e : PersistentEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState) :=
    (e.importCallbackInput ess).map (·.size)
  IO.println s!"impure toolchain callbacks: {decide (impureExts.size > 20)}, pure ones: {decide (pureExts.size > 100)}"
  IO.println s!"every impure toolchain callback gets the non-empty arrays alone: \
    {impureExts.all (gets · == nonEmpty.map (·.size))}"
  IO.println s!"every pure callback gets one array per module: {pureExts.all (gets · == ess.map (·.size))}"
  -- the sizes in `ess` differ by position, so this holds only when array `i` is the `i`-th module's
  let copies := impureExts.map fun e => { e with statsFn := fun _ => .nil }
  IO.println s!"every copy of an impure toolchain descriptor gets one array per module, each in its module's place: \
    {decide (copies.size > 20) && copies.all (gets · == ess.map (·.size))}"
  let named (n : Name) := exts.find? (·.name == n) |>.map gets
  IO.println s!"attributeExtension gets: {named `Lean.attributeExtension}; docStringExt gets: {named `Lean.docStringExt}"
