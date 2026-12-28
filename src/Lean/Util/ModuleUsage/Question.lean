/-
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
prelude
public import Lean.Util.ModuleUsage.Basic
public import Lean.Setup
public import Std.Data.HashMap.Basic
public section

/-!
The questions a compile asks of its imports (`doc/dev/usage-trace.md`, C1), shared by the trace writer and Lake's
answerer. A question is a kind, a key and, for `const` and `modulesUnder`, a field; its answer is a `Digest`,
`Digest.absent` when there is no such thing.
-/

namespace Lean.ModuleUsage

/-- The kind of a question. Each kind's tag (`QKind.tag`) is its number in C1's table, and it is what the records
write, so a tag never changes meaning. -/
inductive QKind where
  | const | resolve | ns | entry | scope | modEntries | header | index | inst | code | spec | whole | allConsts
  | allResolved | tables | inits | extra | module | modules | moduleIdx | moduleOrder | toolchainInfo | modulesUnder
  | importConflicts
  deriving BEq, Hashable, Inhabited, Repr

/-- Every kind, in tag order. -/
def QKind.all : Array QKind := #[.const, .resolve, .ns, .entry, .scope, .modEntries, .header, .index, .inst, .code,
  .spec, .whole, .allConsts, .allResolved, .tables, .inits, .extra, .module, .modules, .moduleIdx, .moduleOrder,
  .toolchainInfo, .modulesUnder, .importConflicts]

/-- Tag 18 was a kind of trace versions 1 and 2, and names none now. Tags 25 to 32 are kept for the kinds that C1 gives
slice S5. -/
def QKind.tag : QKind → UInt8
  | .const => 1 | .resolve => 2 | .ns => 3 | .entry => 4 | .scope => 5 | .modEntries => 6 | .header => 7
  | .index => 8 | .inst => 9 | .code => 10 | .spec => 11 | .whole => 12 | .allConsts => 13 | .allResolved => 14
  | .tables => 15 | .inits => 16 | .extra => 17 | .module => 19 | .modules => 20
  | .moduleIdx => 21 | .moduleOrder => 22 | .toolchainInfo => 23 | .modulesUnder => 24
  | .importConflicts => 33

def QKind.ofTag? (t : UInt8) : Option QKind :=
  QKind.all.find? (·.tag == t)

/-- The name C1 gives the kind, as `lake explain` prints it. -/
def QKind.label : QKind → String
  | .const => "const" | .resolve => "resolve" | .ns => "ns" | .entry => "entry" | .scope => "scope"
  | .modEntries => "modEntries" | .header => "header" | .index => "index" | .inst => "inst" | .code => "code"
  | .spec => "spec" | .whole => "whole" | .allConsts => "allConsts" | .allResolved => "allResolved"
  | .tables => "tables" | .inits => "inits" | .extra => "extra"
  | .module => "module" | .modules => "modules" | .moduleIdx => "moduleIdx" | .moduleOrder => "moduleOrder"
  | .toolchainInfo => "toolchainInfo" | .modulesUnder => "modulesUnder" | .importConflicts => "importConflicts"

/-- How many names a key of this kind holds with its default field. Only `index` (any number) and `spec` (two) keys
also hold words. -/
def QKind.keyNames : QKind → Nat
  | .const | .resolve | .ns | .header | .index | .inst | .code | .whole | .extra | .module | .moduleIdx
  | .modulesUnder => 1
  | .entry | .scope | .modEntries | .moduleOrder => 2
  | .spec | .allConsts | .allResolved | .tables | .inits | .modules | .toolchainInfo
  | .importConflicts => 0

/-- What a `const` question asks of a constant (`semantic`, `exact`, `value`, `sig`), a `modulesUnder` question of
the closure modules under its prefix (`anyRuntimeIR`, `list`), a `modules` question of the closure (`none`: every
module; `importAll`: the modules whose effective import has `importAll`), an `entry` question of the holders of its
key (`none`: the key's declaring module only; `providers`: every closure module, C1 row 4; `mapFind`: the entry a binary
search of the declaring module's sorted array returns; `mapContains`: whether that array holds the key), a `module` question of a
module (`none`: its whole effective import; `isModule`: its header kind), or an `extra` question of a module (`none`:
its whole `moduleDigest`; `decl`: one declaration's node digest, the key's second name); every other kind asks
`none`. -/
inductive Field where
  | none | semantic | exact | value | sig | anyRuntimeIR | list | importAll | decl | providers | isModule | mapFind
  | mapContains
  deriving BEq, Hashable, Inhabited, Repr

def Field.tag : Field → UInt8
  | .none => 0 | .semantic => 1 | .exact => 2 | .value => 3 | .sig => 4 | .anyRuntimeIR => 5 | .list => 6
  | .importAll => 7 | .decl => 8 | .providers => 9 | .isModule => 11 | .mapFind => 12 | .mapContains => 13

/-- The field of tag `t`, or nothing for a tag no field has. (`Option.none` in full: inside `Field`'s namespace a bare
`none` is `Field.none`, which the `Option` coercion turns into `some .none`, so an unknown tag would decode as field
`none`, failing open.) -/
def Field.ofTag? : UInt8 → Option Field
  | 0 => some .none | 1 => some .semantic | 2 => some .exact | 3 => some .value | 4 => some .sig
  | 5 => some .anyRuntimeIR | 6 => some .list | 7 => some .importAll | 8 => some .decl | 9 => some .providers
  | 11 => some .isModule | 12 => some .mapFind | 13 => some .mapContains | _ => Option.none

def Field.label : Field → String
  | .none => "" | .semantic => "semantic" | .exact => "exact" | .value => "value" | .sig => "sig"
  | .anyRuntimeIR => "anyRuntimeIR" | .list => "list" | .importAll => "importAll" | .decl => "decl"
  | .providers => "providers" | .isModule => "isModule" | .mapFind => "mapFind" | .mapContains => "mapContains"

/-- The fields a question of kind `k` may ask. -/
def QKind.fields : QKind → Array Field
  | .const => #[.semantic, .exact, .value, .sig]
  | .modulesUnder => #[.anyRuntimeIR, .list]
  | .modules => #[.none, .importAll]
  | .entry => #[.none, .providers, .mapFind, .mapContains]
  | .module => #[.none, .isModule]
  | .extra => #[.none, .decl]
  | _ => #[.none]

/-- How many names a key of kind `k` holds with field `f`: an `extra` question's field `decl` adds the declaration's
name to its module's. -/
def QKind.keyNamesOf (k : QKind) (f : Field) : Nat :=
  if k == .extra && f == .decl then 2 else k.keyNames

/-- One body of data a closure module contributes through (R6): a non-module file's only view (`plain`), a `module`
file's `exported` view and its `private` view (what `import all` loads), and the `ir` view, the extension arrays of the
module's last IR part. A `.qcontrib` holds a complete row set per view: no view's row stands in for another's. -/
inductive View where
  | plain | exported | «private» | ir
  deriving BEq, Hashable, Inhabited, Repr

def View.tag : View → UInt8
  | .plain => 0 | .exported => 1 | .private => 2 | .ir => 3

def View.ofTag? : UInt8 → Option View
  | 0 => some .plain | 1 => some .exported | 2 => some .private | 3 => some .ir | _ => none

def View.label : View → String
  | .plain => "plain" | .exported => "exported" | .private => "private" | .ir => "ir"

/-- The accessor a read went through (R6), which chooses each contributor's view: `publicConst`, a constant lookup
while exporting (the public base, modules whose effective import is exported, through their exported view);
`privateConst`, one while not exporting (the private base, every module through its loaded view); `provider`, which
module provides a name (`getModuleHandleFor?`, loaded view); `loaded`, the extension arrays and states built from each
module's loaded data (`getModuleEntriesRaw`); `ir`, the IR arrays (`getModuleIREntriesRaw`, initializers). `closure`
marks the kinds answered from the closure itself (C1 rows 19 to 24), which read no contributor's rows. -/
inductive Selector where
  | closure | publicConst | privateConst | provider | loaded | ir
  deriving BEq, Hashable, Inhabited, Repr

def Selector.tag : Selector → UInt8
  | .closure => 0 | .publicConst => 1 | .privateConst => 2 | .provider => 3 | .loaded => 4 | .ir => 5

def Selector.ofTag? : UInt8 → Option Selector
  | 0 => some .closure | 1 => some .publicConst | 2 => some .privateConst | 3 => some .provider | 4 => some .loaded
  | 5 => some .ir | _ => none

def Selector.label : Selector → String
  | .closure => "closure" | .publicConst => "publicConst" | .privateConst => "privateConst"
  | .provider => "provider" | .loaded => "loaded" | .ir => "ir"

/-- Whether questions of kind `k` are answered from the closure itself (C1 rows 19 to 24 and 33), not through one
accessor: their selector is `closure`, and every other kind's is not. `importConflicts` compares declarations through
their loaded views. -/
def QKind.ofClosure : QKind → Bool
  | .module | .modules | .moduleIdx | .moduleOrder | .toolchainInfo | .modulesUnder | .importConflicts => true
  | _ => false

/-- The selector a question of kind `k` is most often read through: `Question.render` names a question's selector only
when it is another. -/
def QKind.defaultSelector (k : QKind) : Selector :=
  if k.ofClosure then .closure else match k with
    | .const => .privateConst
    | .resolve => .provider
    | .code | .inits => .ir
    | _ => .loaded

/-- What a namespace question answers when the namespace exists (C1 row 3). -/
inductive NsVisibility where
  | «private» | «public»
  deriving BEq, Hashable, Inhabited, Repr

def NsVisibility.tag : NsVisibility → UInt8
  | .private => 1 | .public => 2

def NsVisibility.ofTag? : UInt8 → Option NsVisibility
  | 1 => some .private | 2 => some .public | _ => none

/-- A question: what was asked of the imports, and through which accessor (R6). `names` and `words` are the key, as
`QKind.keyNames` says: an `index` key is its extension and the query's words (tree, kind, key codes), a `spec` key is
the specialization key's digest as two words (`hi`, `lo`). A `moduleOrder` key names two distinct modules in
`Name.quickLt` order. A read through two selectors is two questions. -/
structure Question where
  kind : QKind
  names : Array Name := #[]
  words : Array UInt64 := #[]
  selector : Selector := .closure
  field : Field := .none
  deriving BEq, Hashable, Inhabited, Repr

/-- `a` and `b` element by element, a proper prefix first. -/
@[specialize] def cmpArrays {α : Type} [Inhabited α] (cmp : α → α → Ordering) (a b : Array α) : Ordering := Id.run do
  for i in [0:min a.size b.size] do
    match cmp a[i]! b[i]! with
    | .eq => pure ()
    | o => return o
  return compare a.size b.size

/-- The canonical order of questions, the order of a trace's question table (C2): by kind tag, then the key's names
by `Name.quickCmp` (the order of their ids in the name table), then the key's words, then the selector, then the
field. -/
def Question.cmp (a b : Question) : Ordering :=
  (compare a.kind.tag b.kind.tag).then <| (cmpArrays Name.quickCmp a.names b.names).then <|
    (cmpArrays compare a.words b.words).then <| (compare a.selector.tag b.selector.tag).then
      (compare a.field.tag b.field.tag)

instance : Ord Question := ⟨Question.cmp⟩

/-- The question as `lake explain` names it: its kind, its key's names and words, its field, and its selector when it
is not the kind's default (`QKind.defaultSelector`), such as `resolve Demo.helper` or `const Nat.add exact
@publicConst`. -/
def Question.render (q : Question) : String :=
  let s := q.names.foldl (fun s n => s ++ " " ++ n.toString) q.kind.label
  let s := q.words.foldl (fun s w => s ++ " " ++ toString w) s
  let s := if q.field == .none then s else s ++ " " ++ q.field.label
  if q.selector == q.kind.defaultSelector then s else s ++ s!" @{q.selector.label}"

instance : ToString Question := ⟨Question.render⟩

/-- Why `q` is no question C1 allows, if it is not: its key's shape, or a field its kind does not ask. -/
def Question.malformed? (q : Question) : Option String :=
  if q.names.size != q.kind.keyNamesOf q.field then
    some s!"a {q.kind.label} question has {q.names.size} names, not {q.kind.keyNamesOf q.field}"
  else if q.kind == .spec && q.words.size != 2 then
    some s!"a spec question has {q.words.size} words, not 2"
  else if q.kind != .index && q.kind != .spec && !q.words.isEmpty then
    some s!"a {q.kind.label} question has words"
  else if !q.kind.fields.contains q.field then
    some s!"a {q.kind.label} question has field {if q.field == .none then "none" else q.field.label}"
  else if q.kind == .moduleOrder && !Name.quickLt q.names[0]! q.names[1]! then
    some "a moduleOrder question's modules are not two in Name.quickLt order"
  else if q.kind.ofClosure != (q.selector == .closure) then
    some s!"a {q.kind.label} question has selector {q.selector.label}"
  else none

/-- The precision class of a recorder site (C1, PC10, PC11): how what the site records stands to the finest model of
its read. `exact`: the read has an exact model in C1, and the site records it at that kind (a lookup records `const`
or `resolve`, a keyed read its key's row). `wholeRead`: the operation itself returns a whole set, as
`SimpExtension.getTheorems` returns the simp extension's whole state, so its coarse kind is its model.
`coarsePending kind field slice`: the read has a finer model, `kind` with `field`, that `slice` of the plan delivers and
that has not landed, so the site still records a coarser kind; that slice changes the site to `exact`. Each recorded
read takes the class of its recorder kind (`classOfRead`), and the census (`tests/elab/usageAccessorCensus.lean`)
checks every call site's declared class against it. A question's classes are those of every site that asked it (C2);
they change no answer, and the answerer and the self-check never read them. -/
inductive PrecisionClass where
  | exact
  | wholeRead
  | coarsePending (kind : QKind) (field : Field) (slice : Name)
  deriving BEq, Hashable, Inhabited, Repr

def PrecisionClass.tag : PrecisionClass → UInt8
  | .exact => 0 | .wholeRead => 1 | .coarsePending .. => 2

/-- The class as the census lists it and `lake usage dump` prints it: `exact`, `wholeRead`, or
`coarsePending(<kind>[ <field>], <slice>)`, such as `coarsePending(const sig, S5h)`. -/
def PrecisionClass.render : PrecisionClass → String
  | .exact => "exact"
  | .wholeRead => "wholeRead"
  | .coarsePending k f s =>
    s!"coarsePending({k.label}{if f == .none then "" else " " ++ f.label}, {s})"

instance : ToString PrecisionClass := ⟨PrecisionClass.render⟩

/-- The order of a question's class list (C2): by tag, then a pending class's kind tag, field tag and slice
(`Name.quickCmp`). -/
def PrecisionClass.cmp : PrecisionClass → PrecisionClass → Ordering
  | .coarsePending k f s, .coarsePending k' f' s' =>
    (compare k.tag k'.tag).then <| (compare f.tag f'.tag).then (Name.quickCmp s s')
  | a, b => compare a.tag b.tag

/-- `cs` sorted by `PrecisionClass.cmp`, each once: a question's class list. -/
def PrecisionClass.normalize (cs : Array PrecisionClass) : Array PrecisionClass :=
  (cs.qsort (·.cmp · == .lt)).eraseReps

/-- How the closure holds one module (C1 rows 19, 20 and 24): Lean's `EffectiveImport` of it, which the compile reads
from its environment and Lake simulates from the modules' records. -/
structure ClosureEntry where
  module : Name
  importAll : Bool
  isExported : Bool
  isMeta : Bool
  irPhases : IRPhases
  hasData : Bool
  hasIR : Bool
  /-- Whether the module is a `module` file (its header kind), which a `module` root's import requires of a direct
  import; not part of the whole effective import (`closureEntry`), so its own question (field `isModule`) asks it. -/
  isModule : Bool := false
  deriving BEq, Inhabited, Repr

def irPhasesTag : IRPhases → UInt8
  | .runtime => 0 | .comptime => 1 | .all => 2

/-- The view through which a contributor serves a read of selector `s` (R6), given its effective import (`e`) and
whether it is a `module` file: `none` when it serves no such read (`publicConst` takes only contributors whose effective
import is exported; `closure` reads no contributor). The loaded view is `ImportedModule.mainModule?`'s: with data, the
`private` view of a `module` file imported with `all`, else its `exported` view, `plain` for a non-module file;
without data, the `ir` view. -/
def Selector.view? (s : Selector) (isModule : Bool) (e : ClosureEntry) : Option View :=
  let loaded : View :=
    if !e.hasData then .ir else if !isModule then .plain else if e.importAll then .private else .exported
  match s with
  | .closure => none
  | .publicConst => if e.isExported && e.hasData then some (if isModule then .exported else .plain) else none
  | .privateConst | .provider | .loaded => some loaded
  | .ir => some (if isModule && e.hasIR then .ir else loaded)

/-! The answers of C1, one definition each, which the compile's writer and Lake's answerer both compute. Every answer
other than `Digest.absent` is the digest of an `Enc` that starts with its kind's tag, so that answers of different
kinds never coincide. -/
namespace Answer

@[inline] def tagged (tag : String) (f : Enc → Enc) : Digest := (f (({} : Enc).str tag)).finish

/-- A Boolean answer: `Digest.absent` for `false` (nothing qualifies, R1). -/
def ofBool (b : Bool) : Digest := if b then tagged "true" id else .absent

/-- The visibility of a namespace (C1 row 3). -/
def visibility : NsVisibility → Digest
  | .private => tagged "ns.private" id
  | .public => tagged "ns.public" id

/-- A contributor's `ns` item: the visibility Lean's namespace table gives a namespace a module registers, `public`
when the module's effective import is exported, else `private` (`namespacesExt`'s import callback). -/
def nsItem (isExported : Bool) : Digest := visibility (if isExported then .public else .private)

/-- The provider of a name and the kinds under which it provides it (C1 row 2). -/
def resolve (module : Name) (kinds : UInt8) : Digest := tagged "resolve" (·.name module |>.u8 kinds)

/-- A module's position in the import order (C1 row 21). -/
def moduleIdx (i : Nat) : Digest := tagged "moduleIdx" (·.uvar i)

/-- Whether the first module of a `moduleOrder` key comes first (C1 row 22). -/
def moduleOrder (firstFirst : Bool) : Digest := tagged "moduleOrder" (·.bool firstFirst)

/-- The githash of the toolchain (C1 row 23). -/
def toolchainInfo (githash : String) : Digest := tagged "toolchainInfo" (·.str githash)

/-- The item of an `entry` question's field `mapContains`: the declaring module's sorted array holds the key. It names no
entry, so that a changed value leaves it. -/
def mapContains : Digest := tagged "entry.mapContains" id

/-- One closure module's whole `EffectiveImport` (C1 row 19). -/
def closureEntry (e : ClosureEntry) : Digest :=
  tagged "module" fun x => x.name e.module |>.bool e.importAll |>.bool e.isExported |>.bool e.isMeta
    |>.u8 (irPhasesTag e.irPhases) |>.bool e.hasData |>.bool e.hasIR

/-- A closure module's header kind (C1 row 19's field `isModule`). -/
def headerKind (isModule : Bool) : Digest := tagged "module.isModule" (·.bool isModule)

/-- Whether any of `ds` is the unvouched marker: a digest of a value that holds a reference (`objDigest` gives none), so
it cannot see a change of what the reference holds. An answer computed from one is unvouched too, and an unvouched
answer never holds (`Digest.vouchedEq`), so the module compiles. -/
def anyUnvouched (ds : Array Digest) : Bool := ds.any (· == unvouchedDigest)

/-- An ordered answer (R3): the contributors with an item under the key, each with its item, in the importer's
import order; `Digest.absent` when there is none (R1, R2), so a module that joins or leaves with no item changes
nothing; the unvouched marker when an item is. -/
def ordered (rows : Array (Name × Digest)) : Digest :=
  if rows.isEmpty then .absent
  else if anyUnvouched (rows.map (·.2)) then unvouchedDigest
  else tagged "ordered" (·.varray rows fun e (m, d) => e.name m |>.digest d)

/-- The answer of the first contributor in import order, the one that `getModuleHandleFor?` names when several declare
one name; `Digest.absent` when there is none. -/
def first (rows : Array (Name × Digest)) : Digest := rows[0]?.elim .absent (·.2)

/-- The answer to a `const` question (C1 row 1) from `rows`: each module with an item under its key, with the kinds byte
that its view gives the name, in import order. The first one's item, unless two or more declare the name for the kernel:
then the item of each of those, in order. The import gives a reader one of them, not always the first (`subsumesInfo`,
`resolveImportedEntry`), and the items determine which: each binds its copy's kind, universe parameters and type. -/
def declared (rows : Array (Name × UInt8 × Digest)) : Digest :=
  let kernel := rows.filterMap fun (_, kinds, d) => if kinds &&& 1 != 0 then some d else none
  if kernel.size < 2 then first (rows.map fun (m, _, d) => (m, d))
  else if anyUnvouched kernel then unvouchedDigest
  else tagged "declared" (·.varray kernel Enc.digest)

/-- The visibility a namespace question answers from its contributors' items (`nsItem`): `public` if any gives
`public`, else `private` if any declares it, else absent. -/
def strongestVisibility (rows : Array (Name × Digest)) : Digest :=
  if rows.any (·.2 == visibility .public) then visibility .public
  else if rows.any (·.2 == visibility .private) then visibility .private
  else .absent

/-- A module's `allConsts` item (C1 row 13): each constant it shows, in `Name.quickLt` order, with its `semantic` and
`exact` digests. -/
def allConstsItem (consts : Array (Name × Digest × Digest)) : Digest :=
  if consts.any (fun (_, s, x) => s == unvouchedDigest || x == unvouchedDigest) then unvouchedDigest
  else tagged "allConsts" (·.varray consts fun e (n, s, x) => e.name n |>.digest s |>.digest x)

/-- A module's `allResolved` item (C1 row 14): each name it provides, in `Name.quickLt` order, with its kinds. -/
def allResolvedItem (names : Array (Name × UInt8)) : Digest :=
  tagged "allResolved" (·.varray names fun e (n, k) => e.name n |>.u8 k)

/-- A module's `spec` item (C1 row 11): the specialization its cache entry gives the key, the one the cache keeps. -/
def specItem (specialization : Name) : Digest := tagged "spec" (·.name specialization)

/-- A contributor's `inits` item (C1 row 16): of its `[init]` declarations `rows`, those the importer's runner ran
(`runInitAttrForMod`), each with its initializer (anonymous for an `IO Unit` initializer) and the digests of both;
`none` when it ran none (R2). A row's last field is whether it ran: `none` when that cannot be told, and then the item
is the unvouched marker. What selected a row is no part of the item: a row's `meta` mark is in the provider's data,
which an importer that loads its IR alone cannot read and does not need, as all of its initializers run. -/
def initsItem? (rows : Array (Name × Name × Digest × Digest × Option Bool)) : Option Digest :=
  if rows.any fun (_, _, _, _, ran?) => ran?.isNone then some unvouchedDigest else
  let ran := rows.filter fun (_, _, _, _, ran?) => ran? == some true
  if ran.isEmpty then none
  else if ran.any fun (_, _, dn, df, _) => dn == unvouchedDigest || df == unvouchedDigest then some unvouchedDigest
  else some <| tagged "initsRan" (·.varray ran fun e (n, f, dn, df, _) => e.name n |>.name f |>.digest dn |>.digest df)

/-- The digest of the toolchain modules outside the compiler's identity that a closure holds (C1 R2): each such module
(`isCompilerModule` false), in the importer's import order, with its row (`outsideRow?`), the exact SHA-256 (64 hex
digits) that the toolchain's manifest lists for each of its files; `none` when it holds none. -/
def outside (modules : Array (Name × Array (String × String))) : Option Digest :=
  if modules.isEmpty then none else
    some <| tagged "outside" (·.varray modules fun e (m, parts) => e.name m |>.varray parts fun e (p, h) => e.str p |>.str h)

/-- An answer with a closure's `outside` digest mixed in. Every answer of a compile whose closure holds a toolchain module
outside the compiler's identity takes it, the absent answer included, so that any change to one such module changes
every answer. -/
def mixOutside (d : Digest) : Option Digest → Digest
  | none => d
  | some o => if d == unvouchedDigest then d else tagged "mixOutside" (·.digest d |>.digest o)

end Answer

/-- Whether `mod` is one of the compiler's modules, which `compilerDigest` (in the compile identity) binds byte for
byte (C3's identity projection): `Init`, `Std`, `Lean` and their submodules. Every other toolchain module (`Lake`,
`LeanChecker`, `LeanExport`, `LeanIR`, `Leanc`) is bound through `Answer.outside`. -/
def isCompilerModule (mod : Name) : Bool :=
  let root := mod.getRoot
  root == `Init || root == `Std || root == `Lean

/-- The parts of a module that an import loads (`ImportArtifacts`), by the extension of their files. -/
def toolchainPartExts : Array String := #["olean", "olean.server", "olean.private", "ir.sig", "ir"]

/-- The path of part `ext` of toolchain module `mod` under the toolchain's root, `/`-separated, as its manifest names
it. -/
def toolchainPartPath (mod : Name) (ext : String) : String :=
  "/".intercalate ("lib" :: "lean" :: mod.components.map (·.toString (escape := false))) ++ "." ++ ext

/-- The files of a toolchain module outside the compiler's identity whose exact SHA-256 every answer mixes
(`Answer.outside`): the parts an import loads, and the module's contribution record, from which a decision answers the
module's items. The record's output binding names the parts, but nothing reads its items back from them, so a record
edited with its manifest line must change every answer, as an edited part does. -/
def outsideExts : Array String := toolchainPartExts.push "qcontrib"

/-- Toolchain module `mod`'s row of `Answer.outside`: each of its files (`outsideExts`) that the toolchain's manifest
lists, with the exact SHA-256 it lists (`exact?`); `none` when it lists none of them. -/
def outsideRow? (exact? : String → Option String) (mod : Name) : Option (Name × Array (String × String)) :=
  let files := outsideExts.filterMap fun ext => (exact? (toolchainPartPath mod ext)).map (ext, ·)
  if files.isEmpty then none else some (mod, files)

/-- Whether questions of this kind are answered from the items the closure modules contribute (`Question.combine`),
rather than from the closure itself (`Question.closureAnswer`). -/
def QKind.fromItems : QKind → Bool
  | .module | .modules | .moduleIdx | .moduleOrder | .toolchainInfo | .modulesUnder | .importConflicts => false
  | _ => true

/-- The answer to `q`, a question of a kind answered from items (`QKind.fromItems`), given `rows`: each closure module
with an item under `q`'s key, with the kinds byte its view gives the key's name (0 where the key names no constant) and
that item, in the importer's import order, toolchain modules included. -/
def Question.combine (q : Question) (rows : Array (Name × UInt8 × Digest)) : Digest :=
  let items := rows.map fun (m, _, d) => (m, d)
  match q.kind with
  | .const => Answer.declared rows
  | .resolve | .code | .modEntries | .header | .extra => Answer.first items
  | .ns => Answer.strongestVisibility items
  | _ => Answer.ordered items

/-- The answer to `q` from `closure`, the closure's modules in the importer's import order, for the kinds the closure
itself answers; `none` for the others (`importConflicts` from the modules' constants, `toolchainInfo` from the githash:
`Answer.importConflicts`, `Answer.toolchainInfo`). -/
def Question.closureAnswer (q : Question) (closure : Array ClosureEntry) : Option Digest :=
  match q.kind, q.field with
  | .module, .isModule =>
    some <| (closure.find? (·.module == q.names[0]!)).elim .absent fun e => Answer.headerKind e.isModule
  | .module, _ => some <| (closure.find? (·.module == q.names[0]!)).elim .absent Answer.closureEntry
  | .modules, .importAll =>
    some <| Answer.ordered <| closure.filterMap fun e =>
      if e.importAll then some (e.module, Answer.closureEntry e) else none
  | .modules, _ => some <| Answer.ordered (closure.map fun e => (e.module, Answer.closureEntry e))
  | .moduleIdx, _ => some <| (closure.findIdx? (·.module == q.names[0]!)).elim .absent Answer.moduleIdx
  | .moduleOrder, _ =>
    some <| match closure.findIdx? (·.module == q.names[0]!), closure.findIdx? (·.module == q.names[1]!) with
      | some i, some j => Answer.moduleOrder (i < j)
      | _, _ => .absent
  | .modulesUnder, .anyRuntimeIR =>
    some <| Answer.ofBool (closure.any fun e => q.names[0]!.isPrefixOf e.module && e.irPhases != .comptime)
  | .modulesUnder, _ =>
    some <| Answer.ordered <| closure.filterMap fun e =>
      if q.names[0]!.isPrefixOf e.module then some (e.module, Answer.closureEntry e) else none
  | _, _ => none

/-- The kinds byte of a provider (`kernelKind` 1, `extraKind` 2) for people: `def`, `compiled` or both. -/
def kindsLabel (kinds : UInt8) : String :=
  match kinds &&& 1 != 0, kinds &&& 2 != 0 with
  | true, true => "def, compiled"
  | true, false => "def"
  | false, true => "compiled"
  | false, false => "none"

/-- The answer `d` of `q` for people, when it is one of the few values the answer's definition enumerates (absent, a
namespace's visibility, a Boolean); `none` otherwise. -/
def Question.answerLabel? (q : Question) (d : Digest) : Option String :=
  if d == .absent then some (if q.kind == .modulesUnder && q.field == .anyRuntimeIR then "false" else "absent")
  else if q.kind == .ns && d == Answer.visibility .public then some "public"
  else if q.kind == .ns && d == Answer.visibility .private then some "private"
  else if q.kind == .modulesUnder && q.field == .anyRuntimeIR && d == Answer.ofBool true then some "true"
  else if q.kind == .module && q.field == .isModule && d == Answer.headerKind true then some "module"
  else if q.kind == .module && q.field == .isModule && d == Answer.headerKind false then some "plain"
  else none

/-- The largest record a reader decodes: 256 MiB. -/
def maxRecordSize : Nat := 256 * 1024 * 1024

/-- `xs` sorted by `lt`, each element once (as `(xs.qsort lt).eraseReps` gives it, for a strict order `lt` whose
equivalence is `==`). The copies go before the sort: `Array.qsort` (a Lomuto quicksort) takes time quadratic in the
number of copies of one element, and the records' arrays can hold one element tens of thousands of times (an
extension's name in each `entry` question, a flag's text once per read, a question once per time a command asked it). -/
def sortDedup [BEq α] [Hashable α] (xs : Array α) (lt : α → α → Bool) : Array α :=
  let m := xs.foldl (init := (Std.HashMap.emptyWithCapacity xs.size : Std.HashMap α Unit)) fun m x => m.insert x ()
  (m.fold (init := Array.emptyWithCapacity m.size) fun acc x _ => acc.push x).qsort lt

/-- The names of a record's name table, from all the names it refers to: each once, in `Name.quickLt` order, so that
ids compare as their names do. -/
def nameTableOf (names : Array Name) : Array Name :=
  sortDedup names Name.quickLt

/-- The id of each name of `table` (from `nameTableOf`). -/
def nameIds (table : Array Name) : Std.HashMap Name Nat :=
  table.zipIdx.foldl (init := Std.HashMap.emptyWithCapacity table.size) fun m (n, i) => m.insert n i

/-- A name table: its size, then each name (`Enc.name`). -/
def Enc.nameTable (e : Enc) (table : Array Name) : Enc := e.varray table Enc.name

/-- A name table as `Enc.nameTable` writes it, refusing two equal names and names out of `Name.quickLt` order. -/
def Dec.nameTable : Dec (Array Name) := do
  let n ← Dec.uvar
  let mut table := Array.emptyWithCapacity (min n 65536)
  for _ in [0:n] do
    let m ← Dec.name
    if let some p := table.back? then
      if p == m then throw s!"the name {m} is in the name table twice"
      unless Name.quickLt p m do throw "the name table is not in Name.quickLt order"
    table := table.push m
  return table

/-- A name id (`Enc.uvar`), which must be below `size`, the name table's size. -/
def Dec.nameId (size : Nat) : Dec Nat := do
  let i ← Dec.uvar
  unless i < size do throw s!"name id {i} is not in the name table"
  return i

/-- Fails unless `table` holds exactly the names of `used`, each of which it holds: a name table holds no name its
record does not use. -/
def checkNamesUsed (table used : Array Name) : Dec Unit := do
  unless (nameTableOf used).size == table.size do throw "the name table holds a name the record does not use"

/-- Words as `Enc.varray` of `Enc.u64` writes them. -/
def Dec.words : Dec (Array UInt64) := do
  let n ← Dec.uvar
  unless 8 * n ≤ (← read).size do throw "truncated"
  let mut ws := Array.emptyWithCapacity n
  for _ in [0:n] do ws := ws.push (← Dec.u64)
  return ws

/-- `Enc.opt` of `Enc.digest`. -/
def Dec.optDigest : Dec (Option Digest) := do
  match ← Dec.u8 with
  | 0 => return none
  | 1 => return some (← Dec.digest)
  | t => throw s!"unknown option tag {t}"

/-- A question's key, selector and field after its kind tag: the key's names (`Enc.uvar` count, then ids), its words
(`Enc.uvar` count, then `Enc.u64` each), the selector tag and the field tag. -/
def Enc.questionKey (e : Enc) (ids : Std.HashMap Name Nat) (q : Question) : Enc :=
  (q.names.foldl (fun e n => e.uvar ids[n]!) (e.uvar q.names.size) |>.varray q.words Enc.u64).u8 q.selector.tag
    |>.u8 q.field.tag

/-- A question as `Enc.u8` of its kind tag and `Enc.questionKey` wrote it, with its names as ids into a name table of
`size` names. The caller checks the rest of what C1 allows (`Question.malformed?`) once the names are known. -/
def Dec.questionIds (size : Nat) : Dec (QKind × Array Nat × Array UInt64 × Selector × Field) := do
  let t ← Dec.u8
  let some kind := QKind.ofTag? t | throw s!"unknown question kind {t}"
  let n ← Dec.uvar
  -- the field comes after the names, so a count either field allows is read, then checked against the field
  unless n == kind.keyNames || n == kind.keyNamesOf .decl do
    throw s!"a {kind.label} question has {n} names, not {kind.keyNames}"
  let mut names := #[]
  for _ in [0:n] do names := names.push (← Dec.nameId size)
  let words ← Dec.words
  let s ← Dec.u8
  let some selector := Selector.ofTag? s | throw s!"unknown selector {s}"
  let f ← Dec.u8
  let some field := Field.ofTag? f | throw s!"unknown field {f}"
  unless n == kind.keyNamesOf field do throw s!"a {kind.label} question has {n} names, not {kind.keyNamesOf field}"
  return (kind, names, words, selector, field)

/-- A precision class: its tag, then for `coarsePending` the kind tag, the field tag and the slice (`Enc.name`). -/
def Enc.precisionClass (e : Enc) : PrecisionClass → Enc
  | .coarsePending k f s => e.u8 2 |>.u8 k.tag |>.u8 f.tag |>.name s
  | c => e.u8 c.tag

/-- A question's class list as `Enc.varray` of `Enc.precisionClass` writes it, refusing an empty list (every question
was asked by some site, and every site has a class), an unknown tag, kind or field, an anonymous slice, and classes out
of `PrecisionClass.cmp` order or twice. -/
def Dec.precisionClasses : Dec (Array PrecisionClass) := do
  let n ← Dec.uvar
  if n == 0 then throw "no precision class"
  let mut cs := #[]
  for _ in [0:n] do
    let c ← match ← Dec.u8 with
      | 0 => pure PrecisionClass.exact
      | 1 => pure .wholeRead
      | 2 => do
        let t ← Dec.u8
        let some k := QKind.ofTag? t | throw s!"a pending precision class names unknown kind {t}"
        let f ← Dec.u8
        let some fld := Field.ofTag? f | throw s!"a pending precision class names unknown field {f}"
        let s ← Dec.name
        if s.isAnonymous then throw "a pending precision class names no slice"
        pure (.coarsePending k fld s)
      | t => throw s!"unknown precision class {t}"
    if let some p := cs.back? then
      unless p.cmp c == .lt do throw "the precision classes are not in order, or one is twice"
    cs := cs.push c
  return cs

end Lean.ModuleUsage
