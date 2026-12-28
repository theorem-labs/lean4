import Lake
/-! The rules of a module's setup (`Lake.Build.ModuleSetup`, `Package.findModule?`'s `ownerOf?`), on records: the owning
library, the provider an import mention takes, the right bias of a setup's options, the slot template, and the slot walk
at each importer level.
-/
open Lean Lake

-- the owner is the last library that can build the module
#guard ownerOf? `A #[(1, `A), (2, `B), (3, `A)] some (fun d mod => d.2 == mod) (fun d _ => d.1) == some 3
-- a library can build a module that a glob matches, or that is under a root which a glob matches
def libOf (roots : Array Name) (globs : Array Glob) : LeanLibConfig `L := {roots, globs}
#guard (libOf #[`A] #[.andSubmodules `A]).isBuildableModule `A.Foo
#guard !(libOf #[`A] #[.submodules `A]).isBuildableModule `A
#guard (libOf #[`A] #[.one `A]).isBuildableModule `A.Foo
#guard directProvider `A {module := `A} #[1, 2] matches .self
#guard directProvider `A {module := `B} (#[] : Array Nat) matches .none
#guard match directProvider `A {module := `B} #[7, 8] with
  | .some ps _ => ps == #[7, 8]
  | _ => false
#guard providersAgree #[1, 1, 1] && !providersAgree #[1, 2, 1] && providersAgree (#[] : Array Nat)
-- a mention of the module itself, or one that no module of the workspace provides, does not reach the walk
#guard (DirectImport.ofMention? `A {module := `A} (some `A)).isNone
#guard (DirectImport.ofMention? `A {module := `T} (none : Option Name)).isNone
#guard (DirectImport.ofMention? `A {module := `B} (some `B)).isSome

-- a setup's options: the overrides win
def optA (v : Nat) : LeanOptions := {values := ({} : NameMap LeanOptionValue).insert `a (.ofNat v)}
#guard toJson (setupOptions {module := optA 1, overrides := optA 2}) == toJson (optA 2)
#guard toJson (setupOptions {module := optA 1, overrides := {}}) == toJson (optA 1)

-- the slot template
#guard (SlotFiles.legacy "o").slot false == #[#["o"]]
#guard (SlotFiles.legacy "o").slot true == #[#["o"]]
#guard (SlotFiles.module "o" "s" "p" "g" "i").slot false == #[#["o", "s"], #["g", "i"]]
#guard (SlotFiles.module "o" "s" "p" "g" "i").slot true == #[#["o", "s", "p"], #["g", "i"]]
#guard slotKind ((SlotFiles.legacy "o").slot true) == SlotKind.legacy
#guard slotKind ((SlotFiles.module "o" "s" "p" "g" "i").slot false) == SlotKind.module
#guard slotKind ((SlotFiles.module "o" "s" "p" "g" "i").slot true) == SlotKind.all

-- the importer level
#guard importerLevel true == ImporterLevel.module && importerLevel false == ImporterLevel.legacy
-- the `.server` level: only a module-system file, with `Elab.inServer` from the options, else from the arguments' last
-- `-D`
#guard importerLevel true (atServer := true) == ImporterLevel.moduleAtServer
#guard importerLevel false (atServer := true) == ImporterLevel.legacy
#guard importsAtServerLevel true {} #["-DElab.inServer=true"]
#guard !importsAtServerLevel false {} #["-DElab.inServer=true"]
#guard !importsAtServerLevel true {} #["-DElab.inServer=true", "-DElab.inServer=false"]
#guard !importsAtServerLevel true (LeanOptions.mk ((∅ : NameMap LeanOptionValue).insert `Elab.inServer (.ofBool false)))
  #["-DElab.inServer=true"]

/-- A workspace of records: each module, whether it is a module-system file, and its header's mentions. -/
def ws : List (Name × Bool × Array Import) := [
  (`X, true, #[{module := `G, isExported := false}]),
  (`IA, true, #[{module := `G, importAll := true, isExported := false}]),
  (`P, true, #[{module := `G, isExported := false}]),
  (`G, true, #[{module := `Init}]),
  -- a module that imports no workspace module
  (`Leaf, true, #[{module := `Init}]),
  -- an `import all` and a `public` import of `DG`, which imports `DH` privately
  (`DX, true, #[{module := `DG, importAll := true, isExported := false}]),
  (`DY, true, #[{module := `DG}]),
  (`DG, true, #[{module := `DH, isExported := false}]),
  (`DH, true, #[{module := `Init}]),
  -- an `import all` of `EG`, which imports `EH` privately
  (`EA, true, #[{module := `EG, importAll := true, isExported := false}]),
  (`EG, true, #[{module := `EH, isExported := false}]),
  (`EH, true, #[{module := `Init}])]

def isModuleOf (n : Name) : Bool := (ws.find? (·.1 == n)).any (·.2.1)

/-- The slot walk over `ws`: a module's slot is its kind (`SlotFiles.slot` on the module's own file names). -/
def recWalk : SlotWalk Id Name Import (Array (Array String)) where
  name := id
  imports n := ((ws.find? (·.1 == n)).map (·.2.2)).getD #[]
  target imp := if ws.any (·.1 == imp.module) then some imp.module else none
  importAll := (·.importAll)
  isExported := (·.isExported)
  isMeta := (·.isMeta)
  slot n all :=
    let f := n.toString
    (if isModuleOf n then SlotFiles.module f (f ++ "S") (f ++ "P") (f ++ "G") (f ++ "I") else .legacy f).slot all
  kind := slotKind
  hand h slot :=
    let row (i : Nat) := slot[i]?.getD #[]
    (h.rows? ((row 0).extract 0 1) ((row 0).extract 1 2) ((row 1).extract 0 1) (row 1)).getD slot

def direct (self : Name) (mentions : Array Import) : Array (DirectImport Name) :=
  mentions.filterMap fun imp =>
    DirectImport.ofMention? self imp (if ws.any (·.1 == imp.module) then some imp.module else none)

/-- The slots the walk takes (every part each holds: `ImportArtsFor.server`), with their kinds. -/
def kinds (level : ImporterLevel) (self : Name) (mentions : Array Import) : List (Name × SlotKind) :=
  let slots := (Id.run <| walkSlots recWalk level .server (direct self mentions)).foldl
    (fun acc n s => acc.push (n, slotKind s)) #[]
  (slots.qsort fun a b => a.1.toString < b.1.toString).toList

/-- The slots as a setup for `hand` hands them. -/
def handed (hand : ImportArtsFor) (level : ImporterLevel) (self : Name) (mentions : Array Import) :
    List (Name × Array (Array String)) :=
  let slots := (Id.run <| walkSlots recWalk level hand (direct self mentions)).foldl
    (fun acc n s => acc.push (n, s)) #[]
  (slots.qsort fun a b => a.1.toString < b.1.toString).toList

-- an importer that is not a module-system file reaches every module at the private level, also a module's private import
#guard kinds .legacy `N #[{module := `X}] == [(`G, SlotKind.all), (`X, SlotKind.all)]
-- a module-system file does not reach a private import
#guard kinds .module `K #[{module := `X}] == [(`X, SlotKind.module)]
-- a `meta import` of a module that has `G` by `import all` reaches `G` at the public level: `import all` passes on only
-- through an `import all`
#guard kinds .module `K #[{module := `IA, isMeta := true}] == [(`G, SlotKind.module), (`IA, SlotKind.module)]
#guard kinds .module `K #[{module := `IA, importAll := true}] == [(`G, SlotKind.all), (`IA, SlotKind.all)]
-- an importer at the `.server` level reaches its direct imports' private imports, in a build's `lean` compile (the
-- compile that sets up a module at that level; `handed` below checks the parts it gets of each)
#guard (handed .build .moduleAtServer `K #[{module := `P}]).map (·.1) == [`G, `P]
#guard kinds .module `K #[{module := `P}] == [(`P, SlotKind.module)]
-- a later plain `import` does not demote an `import all`, and the module itself gets no slot
#guard kinds .module `K #[{module := `G, importAll := true}, {module := `G}] == [(`G, SlotKind.all)]
#guard kinds .module `G #[{module := `G}, {module := `X}] == [(`X, SlotKind.module)]

-- class 1's hand rule (`handedSlot`): a build's `lean` gets a module-system import's public `.olean` alone, its IR
-- too when a `meta import` reaches it, and every part under `import all`; `leanir` the `.olean` and `.ir.sig`, `meta`
-- passing on nothing; the server every part
#guard handed .build .module `K #[{module := `X}] == [(`X, #[#["X"], #[]])]
#guard handed .build .module `K #[{module := `X, isMeta := true}] ==
  [(`G, #[#["G"], #["GG", "GI"]]), (`X, #[#["X"], #["XG", "XI"]])]
#guard handed .build .module `K #[{module := `IA, importAll := true}] ==
  [(`G, #[#["G", "GS", "GP"], #["GG", "GI"]]), (`IA, #[#["IA", "IAS", "IAP"], #["IAG", "IAI"]])]
#guard handed .leanir .module `K #[{module := `X, isMeta := true}] == [(`X, #[#["X"], #["XG"]])]
#guard handed .server .module `K #[{module := `X}] == [(`X, #[#["X", "XS"], #["XG", "XI"]])]
-- at the `.server` level, the data of each direct import and what a `public` import reaches, the IR alone of any other
#guard handed .build .moduleAtServer `K #[{module := `P}] ==
  [(`G, #[#[], #["GG", "GI"]]), (`P, #[#["P", "PS"], #["PG", "PI"]])]
-- an importer outside the module system is handed every part
#guard handed .build .legacy `N #[{module := `X}] ==
  [(`G, #[#["G", "GS", "GP"], #["GG", "GI"]]), (`X, #[#["X", "XS", "XP"], #["XG", "XI"]])]
-- the rule
#guard handedSlot .build .module .module false false == HandedSlot.olean
#guard handedSlot .build .module .all false false == HandedSlot.whole
#guard handedSlot .build .module .legacy true false == HandedSlot.whole
#guard handedSlot .build .legacy .module true false == HandedSlot.whole
#guard handedSlot .server .module .module true false == HandedSlot.whole
#guard handedSlot .leanir .moduleAtServer .module true true == HandedSlot.oleanIrSig
#guard handedSlot .build .moduleAtServer .module false true == HandedSlot.serverData
#guard handedSlot .build .moduleAtServer .module true false == HandedSlot.irOnly

-- More shapes of the rule.
-- A direct `meta import` of a module that imports no workspace module: its own IR stays.
#guard handed .build .module `K #[{module := `Leaf, isMeta := true}] ==
  [(`Leaf, #[#["Leaf"], #["LeafG", "LeafI"]])]
-- An all/meta diamond: `import all DX` and `meta import DY` both reach `DG`, which imports `DH` privately. `DH` gets its
-- IR, as the `meta import` reaches it, also when the `import all` path reaches it first; in either header order.
def diamond : List (Name × Array (Array String)) :=
  [(`DG, #[#["DG", "DGS", "DGP"], #["DGG", "DGI"]]), (`DH, #[#["DH"], #["DHG", "DHI"]]),
   (`DX, #[#["DX", "DXS", "DXP"], #["DXG", "DXI"]]), (`DY, #[#["DY"], #["DYG", "DYI"]])]
#guard handed .build .module `K #[{module := `DX, importAll := true}, {module := `DY, isMeta := true}] == diamond
#guard handed .build .module `K #[{module := `DY, isMeta := true}, {module := `DX, importAll := true}] == diamond
-- A data diamond at the `.server` level: `EG` is a plain direct import, and also below `import all EA`. `EH`, which
-- `EG` imports privately, gets its data through the `import all` path; in either header order.
def dataDiamond : List (Name × Array (Array String)) :=
  [(`EA, #[#["EA", "EAS", "EAP"], #["EAG", "EAI"]]), (`EG, #[#["EG", "EGS", "EGP"], #["EGG", "EGI"]]),
   (`EH, #[#["EH", "EHS"], #["EHG", "EHI"]])]
#guard handed .build .moduleAtServer `K #[{module := `EG}, {module := `EA, importAll := true}] == dataDiamond
#guard handed .build .moduleAtServer `K #[{module := `EA, importAll := true}, {module := `EG}] == dataDiamond
-- A plain import at the `.server` level of `EG`, whose private import is `EH`: `EG` gets its data and IR, `EH` its IR
-- alone.
#guard handed .build .moduleAtServer `K #[{module := `EG}] ==
  [(`EG, #[#["EG", "EGS"], #["EGG", "EGI"]]), (`EH, #[#[], #["EHG", "EHI"]])]
-- An importer outside the module system gets the whole closure's private slots for every compile. The build's
-- cutoff-on walk (`fetchCellImportArts`) is this walk at `.legacy` for `.build`.
#guard [ImportArtsFor.build, .leanir, .server].all fun h => handed h .legacy `N #[{module := `DX}] ==
  [(`DG, #[#["DG", "DGS", "DGP"], #["DGG", "DGI"]]), (`DH, #[#["DH", "DHS", "DHP"], #["DHG", "DHI"]]),
   (`DX, #[#["DX", "DXS", "DXP"], #["DXG", "DXI"]])]
-- One graph for each compile: `meta import X` reaches `G` for `.build` and `.server`, not for `.leanir`, which ignores
-- `meta`; on the diamond, `.leanir` reaches `DH` through `import all` alone and hands `.ir.sig`.
#guard handed .server .module `K #[{module := `X, isMeta := true}] ==
  [(`G, #[#["G", "GS"], #["GG", "GI"]]), (`X, #[#["X", "XS"], #["XG", "XI"]])]
#guard handed .leanir .module `K #[{module := `DX, importAll := true}, {module := `DY, isMeta := true}] ==
  [(`DG, #[#["DG", "DGS", "DGP"], #["DGG", "DGI"]]), (`DH, #[#["DH"], #["DHG"]]),
   (`DX, #[#["DX", "DXS", "DXP"], #["DXG", "DXI"]]), (`DY, #[#["DY"], #["DYG"]])]
