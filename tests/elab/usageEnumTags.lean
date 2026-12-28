import Lean.Util.ModuleUsage.Contrib
import Lean.Util.UsedByChecks
/-! Every tag and flag byte the `.qtrace` and `.qcontrib` decoders read fails closed (C2 of `doc/dev/usage-trace.md`,
LINUX-2693). For each tagged enum (`QKind`, `Field`, `Selector`, `View`, `NsVisibility`, `Section`, `TraceFlag`), each
of the 256 byte values decodes exactly when it is the tag of a constructor this file lists, and then to that
constructor, and each listed constructor's tag decodes back to it: a constructor added to an enum and not here fails
this file. For each tag or flag byte of the two records (those enums, a name component's tag, an option's tag, the
`searchFree` byte, a question's precision class tag and a pending class's kind and field, an `inits` row's `meta` byte,
and the flag bytes: a command's, the contribution record's with its provenance bit, an import's, a constant's kinds),
the record with that byte set to each of the 256 values is refused with the message that
names the byte when the value is one the format does not define, and never with that message when it is one the format
defines; the defined values that leave the record valid decode and encode back byte for byte. A byte's position is
where two records that differ only in that field differ. -/
open Lean ModuleUsage

def dg (n : Nat) : Digest := ⟨(n * 0x9E3779B97F4A7C15).toUInt64, (n + 1).toUInt64⟩

def b32 (k : UInt8) : ByteArray := ⟨Array.replicate 32 k⟩

def allQKinds : Array ModuleUsage.QKind := #[.const, .resolve, .ns, .entry, .scope, .modEntries, .header, .index, .inst,
  .code, .spec, .whole, .allConsts, .allResolved, .tables, .inits, .extra, .module, .modules, .moduleIdx, .moduleOrder,
  .toolchainInfo, .modulesUnder, .importConflicts]
def allFields : Array ModuleUsage.Field := #[.none, .semantic, .exact, .value, .sig, .anyRuntimeIR, .list, .importAll,
  .decl, .providers, .isModule, .mapFind, .mapContains]
def allSelectors : Array ModuleUsage.Selector := #[.closure, .publicConst, .privateConst, .provider, .loaded, .ir]
def allViews : Array ModuleUsage.View := #[.plain, .exported, .private, .ir]
def allVisibilities : Array ModuleUsage.NsVisibility := #[.private, .public]
def allSections : Array ModuleUsage.Section := #[.consts, .namespaces, .entries, .scopedEntries, .modEntries, .index,
  .instances, .code, .spec, .whole, .tables, .inits, .header]
def allMergeKinds : Array ModuleUsage.MergeKind := #[.thm, .axiom, .unsafeAxiom, .other]
def allTraceFlags : Array ModuleUsage.TraceFlag := #[.heartbeats, .recorderHeap, .incrLoaded, .serverImports, .sealed,
  .treeIncomplete, .io, .runtime]

/-- Checks `ofTag?` over every byte against `all`, an enum's constructors, and prints the tags that decode: a byte
decodes exactly when it is the tag of a constructor of `all`, and then to that constructor; each constructor's tag
decodes back to it; no two constructors share a tag. -/
def checkEnum {α : Type} [BEq α] (what : String) (all : Array α) (tag : α → UInt8) (ofTag? : UInt8 → Option α) :
    IO Unit := do
  let mut decoded : Array Nat := #[]
  let mut bad : Array String := #[]
  for t in [0:256] do
    let b := t.toUInt8
    match ofTag? b with
    | some x =>
      decoded := decoded.push t
      unless all.contains x && tag x == b do bad := bad.push s!"{t} decodes to a constructor whose tag is {tag x}"
    | none => if all.any (tag · == b) then bad := bad.push s!"{t} is a constructor's tag and decodes to nothing"
  for x in all do
    unless ofTag? (tag x) == some x do bad := bad.push s!"the tag {tag x} does not decode to its constructor"
  unless (all.map tag).toList.eraseDups.length == all.size do bad := bad.push "two constructors share a tag"
  IO.println s!"{what}: tags {decoded} decode to their constructors; the other {256 - decoded.size} decode to \
    nothing{if bad.isEmpty then "" else s!"; FAILURES {bad}"}"

#eval show IO Unit from do
  checkEnum "QKind" allQKinds ModuleUsage.QKind.tag ModuleUsage.QKind.ofTag?
  checkEnum "Field" allFields ModuleUsage.Field.tag ModuleUsage.Field.ofTag?
  checkEnum "Selector" allSelectors ModuleUsage.Selector.tag ModuleUsage.Selector.ofTag?
  checkEnum "View" allViews ModuleUsage.View.tag ModuleUsage.View.ofTag?
  checkEnum "NsVisibility" allVisibilities ModuleUsage.NsVisibility.tag ModuleUsage.NsVisibility.ofTag?
  checkEnum "Section" allSections ModuleUsage.Section.tag ModuleUsage.Section.ofTag?
  checkEnum "MergeKind" allMergeKinds ModuleUsage.MergeKind.tag ModuleUsage.MergeKind.ofTag?
  checkEnum "TraceFlag" allTraceFlags ModuleUsage.TraceFlag.tag ModuleUsage.TraceFlag.ofTag?

/-- The first position at which `a` and `b` differ. -/
def firstDiff (a b : ByteArray) : Nat := Id.run do
  for i in [0:min a.size b.size] do
    if a[i]! != b[i]! then return i
  return min a.size b.size

/-- The last position at which `a` and `b`, of one size, differ. -/
def lastDiff (a b : ByteArray) : Nat := Id.run do
  let mut last := 0
  for i in [0:a.size] do
    if a[i]! != b[i]! then last := i
  return last

/-- Whether `v` is the tag of a constructor of `all`: the format's own list, not the decoder under test. -/
def tagIn {α : Type} (all : Array α) (tag : α → UInt8) (v : UInt8) : Bool := all.any (tag · == v)

/-- Whether `v` sets no bit outside `mask`. -/
def bitsIn (mask v : UInt8) : Bool := v &&& ~~~mask == 0

/-- Sets byte `pos` of the record `b` to each of the 256 values and decodes it with `dec`: a value `defined` rejects
must be refused with exactly `msg v`; a value it accepts must never be refused with that message, and when it decodes
it must encode back byte for byte. Prints how many were refused by name and the defined values that decode. -/
def sweep {α : Type} (what : String) (b : ByteArray) (pos : Nat) (defined : UInt8 → Bool) (msg : UInt8 → String)
    (dec : ByteArray → Except String α) (enc : α → ByteArray) : IO Unit := do
  let mut refused := 0
  let mut decodes : Array Nat := #[]
  let mut bad : Array String := #[]
  for t in [0:256] do
    let v := t.toUInt8
    let p := b.set! pos v
    match dec p, defined v with
    | .ok x, true =>
      decodes := decodes.push t
      unless enc x == p do bad := bad.push s!"{t} decodes and does not encode back"
    | .ok _, false => bad := bad.push s!"{t} decodes"
    | .error e, true => if e == msg v then bad := bad.push s!"{t} is refused as unknown"
    | .error e, false => if e == msg v then refused := refused + 1 else bad := bad.push s!"{t}: {e}"
  IO.println s!"{what} at byte {pos}: {refused} undefined values refused by name; defined values that decode and \
    encode back: {decodes}{if bad.isEmpty then "" else s!"; FAILURES {bad}"}"

def q1 : Question := { kind := .const, names := #[`A], selector := .privateConst, field := .semantic }

/-- A trace with one flag, one question (asked by one `exact` site) and one command. -/
def trace1 : Trace := {
  module := `M, identity := b32 1, githash := "g", runtimeDigest := none, flags := #[(.io, "x")],
  questions := #[(q1, dg 1)], classes := #[#[.exact]],
  commands := #[{
    idx := 0, syntaxDigest := dg 2, startState := dg 3, endState := dg 4, startPos := 0, stopPos := 1,
    questions := #[0] }] }

def traceSweep (what : String) (pos : Nat) (defined : UInt8 → Bool) (msg : UInt8 → String) : IO Unit :=
  sweep s!".qtrace {what}" trace1.encode pos defined msg Trace.decode? Trace.encode

def withQuestion (q : Question) : ByteArray := ({ trace1 with questions := #[(q, dg 1)] } : Trace).encode

#eval show IO Unit from do
  let b := trace1.encode
  IO.println s!"trace: {b.size} bytes, decodes and encodes back: {(Trace.decode? b).toOption.map (·.encode == b)}"
  traceSweep "name component tag" (firstDiff b ({ trace1 with module := Name.mkNum .anonymous 1 } : Trace).encode)
    (fun v => v == 1 || v == 2) fun v => s!"unknown name component tag {v}"
  traceSweep "option tag (runtime digest)" (firstDiff b ({ trace1 with runtimeDigest := some (b32 2) } : Trace).encode)
    (· ≤ 1) fun v => s!"unknown option tag {v}"
  traceSweep "searchFree" (firstDiff b ({ trace1 with searchFree := true } : Trace).encode)
    (· ≤ 1) fun v => s!"searchFree is the byte {v}, not a Boolean"
  traceSweep "trace flag" (firstDiff b ({ trace1 with flags := #[(.runtime, "x")] } : Trace).encode)
    (tagIn allTraceFlags ModuleUsage.TraceFlag.tag) fun v => s!"unknown trace flag {v}"
  traceSweep "question kind" (lastDiff b (withQuestion { q1 with kind := .resolve }))
    (tagIn allQKinds ModuleUsage.QKind.tag) fun v => s!"question 0 of 1: unknown question kind {v}"
  traceSweep "selector" (lastDiff b (withQuestion { q1 with selector := .publicConst }))
    (tagIn allSelectors ModuleUsage.Selector.tag) fun v => s!"question 0 of 1: unknown selector {v}"
  traceSweep "field" (lastDiff b (withQuestion { q1 with field := .exact }))
    (tagIn allFields ModuleUsage.Field.tag) fun v => s!"question 0 of 1: unknown field {v}"
  traceSweep "precision class tag" (lastDiff b ({ trace1 with classes := #[#[.wholeRead]] } : Trace).encode)
    (· ≤ 2) fun v => s!"question 0: unknown precision class {v}"
  let pending : Trace := { trace1 with classes := #[#[.coarsePending .const .sig `S]] }
  let pb := pending.encode
  sweep ".qtrace pending class kind" pb
    (lastDiff pb ({ pending with classes := #[#[.coarsePending .index .sig `S]] } : Trace).encode)
    (tagIn allQKinds ModuleUsage.QKind.tag) (fun v => s!"question 0: a pending precision class names unknown kind {v}")
    Trace.decode? Trace.encode
  sweep ".qtrace pending class field" pb
    (lastDiff pb ({ pending with classes := #[#[.coarsePending .const .value `S]] } : Trace).encode)
    (tagIn allFields ModuleUsage.Field.tag) (fun v => s!"question 0: a pending precision class names unknown field {v}")
    Trace.decode? Trace.encode
  let positionRead : Trace := { trace1 with commands := trace1.commands.map fun c => { c with positionRead := true } }
  traceSweep "command flag bits" (firstDiff b positionRead.encode) (bitsIn 3)
    fun v => s!"command 0 has unknown flag bits {v}"


/-- The registration bits of a persistent extension (`registerUsageExtensionNative`): each its own bit, so that an
extension registered with one property never answers yes for another. A new `usage…Member` belongs in this list. -/
def registrationBits : List UInt8 :=
  [usageStateWrapper, usageStatePublic, usageStateExporter, usageEntriesMember, usageDeclKeyedMember,
   usageKeyedEntriesMember]

#guard registrationBits.all fun b => b != 0 && b &&& (b - 1) == 0
#guard registrationBits.eraseDups.length == registrationBits.length

/-- A `module` file's record with two views, one `consts`, `namespaces` and `inits` row, one import and one command
delta. -/
def contrib1 : Contrib := Contrib.withViews (vs := #[.exported, .private]) {
  module := `M, isModule := true, isPrelude := false,
  imports := #[{ module := `I, importAll := false, isExported := false, isMeta := false }],
  outputs := #[],
  consts := #[{ view := .exported, name := `A, kinds := 1, semantic := dg 1, exact := dg 4
                value := dg 5, sig := dg 6, merge? := some {} }],
  namespaces := #[(.exported, `N, .public)],
  inits := #[(.private, `B, `C, dg 2, dg 3, false)],
  byCommand := #[{ idx := 0, rows := #[{ sec := .consts, view := .private, names := #[`A], value := none }] }] }

def contribSweep (what : String) (pos : Nat) (defined : UInt8 → Bool) (msg : UInt8 → String) : IO Unit :=
  sweep s!".qcontrib {what}" contrib1.encode pos defined msg Contrib.decode? Contrib.encode

def withDelta (r : DeltaRow) : ByteArray :=
  ({ contrib1 with byCommand := #[{ idx := 0, rows := #[r] }] } : Contrib).encode

#eval show IO Unit from do
  let b := contrib1.encode
  IO.println s!"contribution: {b.size} bytes, decodes and encodes back: \
    {(Contrib.decode? b).toOption.map (·.encode == b)}"
  contribSweep "name component tag" (firstDiff b ({ contrib1 with module := Name.mkNum .anonymous 1 } : Contrib).encode)
    (fun v => v == 1 || v == 2) fun v => s!"unknown name component tag {v}"
  -- the version defines every bit of the byte (128 is `readsGithash`)
  contribSweep "flag bits (every bit defined)" (firstDiff b ({ contrib1 with isPrelude := true } : Contrib).encode)
    (fun _ => true) fun v => s!"unknown flag bits {v}"
  let allImport : Contrib :=
    { contrib1 with imports := #[{ module := `I, importAll := true, isExported := false, isMeta := false }] }
  contribSweep "import flag bits" (firstDiff b allImport.encode) (bitsIn 7)
    fun v => s!"the import of I has unknown flag bits {v}"
  let plainListed : Contrib :=
    { contrib1 with moduleDigest := contrib1.moduleDigest.modify 0 fun (_, d) => (.plain, d) }
  contribSweep "view (the views listed)" (firstDiff b plainListed.encode) (tagIn allViews ModuleUsage.View.tag)
    fun v => s!"unknown view {v}"
  -- the header says what the `consts` rows hold too and comes first, so the row's own byte is the last that differs
  let privateRow : Contrib := { contrib1 with consts := contrib1.consts.map fun r => { r with view := .private } }
  contribSweep "view (a consts row)" (lastDiff b privateRow.encode) (tagIn allViews ModuleUsage.View.tag)
    fun v => s!"unknown view {v}"
  let bothKinds : Contrib := { contrib1 with consts := contrib1.consts.map fun r => { r with kinds := 3 } }
  contribSweep "kinds bits (a consts row)" (firstDiff b bothKinds.encode) (bitsIn 3)
    fun v => s!"a consts row has unknown kind bits {v}"
  -- 0 is a row with nothing to compare, which a kernel constant cannot be; the header does not tell it from `other`
  let noMerge : Contrib := { contrib1 with consts := contrib1.consts.map fun r => { r with merge? := none } }
  contribSweep "merge kind (a consts row)" (firstDiff b noMerge.encode) (· ≤ 4) fun v => s!"unknown merge kind {v}"
  let privateNs : Contrib := { contrib1 with namespaces := #[(.exported, `N, .private)] }
  contribSweep "visibility" (firstDiff b privateNs.encode) (tagIn allVisibilities ModuleUsage.NsVisibility.tag)
    fun v => s!"unknown visibility {v}"
  let metaInit : Contrib := { contrib1 with inits := #[(.private, `B, `C, dg 2, dg 3, true)] }
  contribSweep "inits meta flag" (firstDiff b metaInit.encode) (· ≤ 1) fun v => s!"an inits row's meta flag is {v}"
  contribSweep "section (a command delta)"
    (firstDiff b (withDelta { sec := .namespaces, view := .private, names := #[`A], value := none }))
    (tagIn allSections ModuleUsage.Section.tag) fun v => s!"unknown section {v}"
  contribSweep "option tag (a command delta's value)"
    (firstDiff b (withDelta { sec := .consts, view := .private, names := #[`A], value := some (dg 9) }))
    (· ≤ 1) fun v => s!"unknown option tag {v}"
