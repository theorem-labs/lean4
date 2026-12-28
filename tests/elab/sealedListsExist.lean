import Lean
import LeanIR

/-!
Every entry of the seal lists names something that exists in the built library, and still what it was written for
(LINUX-2693). A compile that names a member of `Lean.sealedDataReaders`, or binds one of `Lean.sealedDataSymbols`, is
never kept; an entry that names nothing protects nothing, and no compile says so. Two kinds of name move when code
changes. The initializer that a `builtin_initialize` block makes is named by a hash of its code, so an entry with such a
name lost its declaration when `Lean.Util.CollectAxioms` changed: no entry may have one. An `unsafe` term is named by a
counter, so such an entry can come to name another function. `sealedDataCensus.lean` checks that the lists equal the set
they must hold; this check is quick and says what is lost.
-/

open Lean

/-- The name of the entry `(m, n)`: private in the module `m`, or public when `m` is anonymous. -/
def fullName (m n : Name) : Name := if m.isAnonymous then n else mkPrivateNameCore m n

/-- The C symbols of `n`, as `sealedDataCensus.lean` lists them: its stem and boxed stem, its export name and its extern
symbols. -/
def symbolsOf (env : Environment) (n : Name) : Array String := Id.run do
  let stem := getSymbolStem env n
  let mut syms := #[stem, mkMangledBoxedName stem]
  if let some e := getExportNameFor? env n then syms := syms.push e.toString
  if let some d := getExternAttrData? env n then
    for entry in d.entries do
      match entry with
      | .standard _ f => syms := syms.push f
      | .inline _ pat => syms := syms.push pat
      | _ => pure ()
  return syms

/-- The entries of `readers`, `primitives` and `symbols` that are the name of nothing in `env`. -/
def missing (env : Environment) (readers : Array (Name × Name)) (primitives : Array (Name × Name × String))
    (symbols : Array String) : Array String := Id.run do
  let mut out := #[]
  let mut syms : Std.HashSet String := {}
  for (m, n) in readers do
    if env.contains (fullName m n) then
      for s in symbolsOf env (fullName m n) do syms := syms.insert s
    else out := out.push s!"sealedDataReaders: {m} {n}"
  for (m, n, _) in primitives do
    unless env.contains (fullName m n) do out := out.push s!"toolchainOnlyPrimitives: {m} {n}"
  for s in symbols do
    unless syms.contains s do out := out.push s!"sealedDataSymbols: {s}"
  return out

/-- The entries of `readers` and `symbols` that hold the hash which names a generated initializer. -/
def hashed (readers : Array (Name × Name)) (symbols : Array String) : Array String :=
  let names := readers.map fun (m, n) => s!"{m} {n}"
  (names ++ symbols).filter fun s => (s.splitOn "_hygCtx").length > 1

/-- Whether `n` is named by a counter: an `unsafe` term of `f` elaborates to the definition `f.unsafe_N` and its safe
wrapper `f.unsafe_impl_N`, whose numbers move when a term before it does. -/
def counted : Name → Bool
  | .str _ s => match s.splitOn "_" with
    | ["unsafe", i] | ["unsafe", "impl", i] => i.isNat
    | _ => false
  | _ => false

/-- Whether `n` looks like a name that `counted` must know: it says `unsafe` and ends in a digit. -/
def looksCounted : Name → Bool
  | .str _ s => (s.splitOn "unsafe").length > 1 && s.toList.getLast?.any Char.isDigit
  | _ => false

/-- The types that hold import data with no record, as `sealedDataCensus.lean` lists them, and the read of one. -/
def sealedTypes : List Name :=
  [`Lean.SealedData, `Lean.SealedDataImpl, `Lean.SealedData.get, `Lean.ImportedConsts, `Lean.ModuleData,
    `Lean.EnvironmentHeader]

/-- Whether the code of `n` is what the lists are for: it names another member of `members`, or a sealed type. A
wrapper's code is its `implemented_by` target's; its own value names nothing. -/
def readsSealed (env : Environment) (members : Std.HashSet Name) (n : Name) : Bool :=
  let code := (Compiler.getImplementedBy? env n).getD n
  match env.find? code with
  | none => false
  | some i =>
    let value := ((i.value? (allowOpaque := true)).map (·.getUsedConstants)).getD #[]
    (i.type.getUsedConstants ++ value).any fun c =>
      c != n && c != code && (members.contains c || sealedTypes.contains (privateToUserName c))

/-- The entries named by a counter whose code reads nothing sealed. An entry that a counter moved to a harmless function
is one. An entry that it moved to another member is right, and the member it left is then missing from the list, which
`sealedDataCensus.lean` reports. -/
def moved (env : Environment) (members : Std.HashSet Name) (readers : Array (Name × Name)) : Array Name :=
  readers.filterMap fun (m, n) =>
    let f := fullName m n
    if counted n && env.contains f && !readsSealed env members f then some f else none

/-- An `unsafe` term that reads nothing sealed. -/
def harmless (a b : List Nat) : Bool := unsafe ptrEq a b

run_meta do
  let env ← getEnv
  let members := sealedDataReaders.foldl (fun s (m, n) => s.insert (mkPrivateNameCore m n)) ({} : Std.HashSet Name)
  -- a check that looked at no entry, or that finds nothing wrong, has shown nothing
  unless sealedDataReaders.size ≥ 200 && sealedDataSymbols.size ≥ 400 && toolchainOnlyPrimitives.size ≥ 8 do
    throwError "the lists are too short: {sealedDataReaders.size} readers, {sealedDataSymbols.size} symbols, \
      {toolchainOnlyPrimitives.size} primitives"
  let byCounter := sealedDataReaders.filter fun (_, n) => counted n
  let unknown := sealedDataReaders.filter fun (_, n) => looksCounted n && !counted n
  unless byCounter.size > 0 && unknown.isEmpty do
    throwError "{byCounter.size} entries are named by a counter that the check knows, and {unknown.size} by one that it \
      does not know: {unknown}"
  -- the planted entries: a reader, a primitive and a symbol that name nothing, the symbol by a hash; two of a term that
  -- reads nothing sealed
  let initializer := "l_Lean_initFn_00___x40_Lean_Namespace_1____hygCtx___hyg_2_"
  let readers := #[(`Lean.Namespace, `Lean.noSuchReader), (.anonymous, ``harmless.unsafe_1),
    (.anonymous, ``harmless.unsafe_impl_2)]
  let absent := missing env readers #[(.anonymous, `Lean.noSuchPrimitive, "unsafe")] #[initializer]
  let away := moved env members readers
  unless absent.size == 3 && (hashed readers #[initializer]).size == 1 && away.size == 2 do
    throwError "the check does not see the planted entries: {absent}, {hashed readers #[initializer]}, {away}"
  let lost := missing env sealedDataReaders toolchainOnlyPrimitives sealedDataSymbols
  let generated := hashed sealedDataReaders sealedDataSymbols
  let strayed := moved env members sealedDataReaders
  unless lost.isEmpty && generated.isEmpty && strayed.isEmpty do
    throwError "{lost.size} entries name nothing in the built library:\n{"\n".intercalate lost.toList}\n\
      {generated.size} entries name an initializer by a hash of its code:\n{"\n".intercalate generated.toList}\n\
      {strayed.size} of {byCounter.size} entries named by a counter name code that reads nothing sealed: {strayed}"
