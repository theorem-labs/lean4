import Lean
import Lake.Build.Usage.SelfCheck

/-!
DECISION.json's one wire form (task 1.18, C5). Each record a producer writes goes through the one parser,
`DecisionRecord.fromJson?`, and back:

- every rule (`Rule.all`: each constructor of `Rule`, `uncacheable` once with each trace flag of C1) as the decision's
  producer (`recordOf`) writes it, and a keep: the parser gives the same rule and record kind, and the line prints back
  byte for byte. `rule` never holds a flag; `uncacheable`'s is in `flag`;
- the self-check's record (`SelfCheck.record?`): a `selfCheck` record with no verdict and rule `selfCheckMiss`, a
  diagnostic that never meets the production bar (`DecisionRecord.meetsProductionBar`), while each decision does;
- a keep's `entry`, `store` and `writer`: the kept entry, the store that held it and the build that wrote it, without
  each of which the parser refuses a keep; a keep refused after the decision (`DecisionRecord.refused`) names none, and
  a record other than a keep that names one is refused; a keep that an older Lake wrote of an entry of version 7, whose
  writer's build is that Lake's text for none, is read back;
- a line of version 2, of an older Lake, without `store` and `writer`: read, and printed back as version 2;
- a keep's `compile`, the compile binding it was decided on (`compileBinding`: its identity and the closure's
  contribution digests), which the parser reads back; a compile's record has none; a build makes each closure fragment
  of it once (`Memo.compileBinding`) and gets `compileBindingOf`'s bytes, after a module is compiled again too, and
  with the check finds a kept fragment that is not the one its key makes;
- a build's record (`appendDecision`): its `route`, on the build's machine or on a build service, and its `build`; a
  record of no build has `null` for both.
- `hexIs`, with which the closure check compares a part's SHA-256 with its record's binding: it holds exactly where
  `hexOfBytes` gives that text.

The parser refuses `uncacheable:<flag>` in `rule`, `uncacheable` without a flag, a flag beside another rule, a rule
outside C5's set, `selfCheckMiss` in a decision, a `selfCheck` record with a verdict or another rule, a keep with a
rule, a compile without one, an unknown record kind, a record without the key `compile`, `route` or `build`, a route of
another kind or with a key more or less, and a `compile` that is not a
SHA-256. `Rule.all` covers every constructor of `Rule` (the count comes from the environment, so a new rule fails here
until the parser knows it).
-/

open Lean Lake Lake.Usage Lean.ModuleUsage

/-- The number of constructors of `Rule`, read from the environment when this file is elaborated. -/
elab "ruleCtorCount%" : term => do
  let .inductInfo i ← getConstInfo ``Lake.Usage.Rule | throwError "Rule is not an inductive type"
  return mkNatLit i.numCtors

def ruleCtorCount : Nat := ruleCtorCount%

def check (failures : IO.Ref (Array String)) (ok : Bool) (what : String) : IO Unit := do
  if ok then IO.println s!"ok: {what}" else
    IO.println s!"FAIL: {what}"
    failures.modify (·.push what)

def parse (line : String) : Except String DecisionRecord := Json.parse line >>= DecisionRecord.fromJson?

/-- `line` with `old` replaced by `new`, which must occur in it. -/
def edit (line old new : String) : String :=
  if (line.splitOn old).length < 2 then panic! s!"no {old} in {line}" else line.replace old new

def refused (failures : IO.Ref (Array String)) (what line : String) : IO Unit :=
  match parse line with
  | .ok _ => check failures false s!"{what} is refused"
  | .error e => check failures true s!"{what} is refused ({e})"

/-- The line of `d` through the parser and back: the parsed record's rule and kind are `d`'s, and its line is the same
bytes. -/
def roundTrip (failures : IO.Ref (Array String)) (what : String) (d : DecisionRecord) : IO Unit := do
  let line := d.line
  match parse line with
  | .error e => check failures false s!"{what}: the producer's line parses ({e}): {line}"
  | .ok d' =>
    check failures (d'.rule == d.rule && d'.record == d.record && d'.verdict == d.verdict)
      s!"{what}: the parser gives the producer's rule, kind and verdict"
    check failures (d'.line == line) s!"{what}: prints back byte for byte{if d'.line == line then "" else s!": {d'.line}"}"

def main : IO UInt32 := do
  let failures ← IO.mkRef #[]
  let .ok spec := Json.parse ((← IO.FS.lines "../usageContracts/compile.json")[0]!) >>= CompileSpec.fromJson?
    | check failures false "COMPILE.json parses"; return 1
  let identity := compileIdentity spec
  let entry := sha256Bytes "entry".toUTF8
  -- every constructor is in `Rule.all`, and each rule there once
  let idxs := Rule.all.map (·.ctorIdx)
  check failures ((List.range ruleCtorCount).all idxs.contains)
    s!"Rule.all has each of Rule's {ruleCtorCount} constructors"
  check failures (Rule.all.size == (Rule.all.map (·.label)).toList.eraseDups.length) "each rule is in Rule.all once"
  check failures ((Rule.all.filterMap (·.flag?)).size ≥ 8) "uncacheable is in Rule.all with each trace flag"
  -- a keep, and a compile with each rule a decision gives, as the decision's producer writes them
  let writer : EntryWriter :=
    {writer := "lake", build := some "b0", commit := none, createdAt := "2026-12-29T00:00:00Z"}
  let keep := recordOf spec.module (some identity) (.keep entry) 2 17 1234 3 (compileBinding spec)
    (some (.here, writer))
  roundTrip failures "a keep" keep
  -- a keep names its entry, the store that held it and the build that wrote it, and is refused without any of them
  let held := recordOf spec.module (some identity) (.keep entry) 2 17 1234 3 (compileBinding spec)
    (some (.shared, {writer with writer := "buck", build := none, commit := some "c0"}))
  roundTrip failures "a keep from the shared store" held
  for (what, d) in [("a keep", keep), ("a keep from the shared store", held)] do
    match parse d.line with
    | .ok d' =>
      check failures (d'.entry == some entry && d'.store == d.store && d.store.isSome && d'.writer == d.writer &&
        d.writer.isSome && d'.questions == 17) s!"{what}: the parser reads its entry, store, writer and questions"
    | .error e => check failures false s!"{what}: its line parses ({e})"
  let refusedFor (key line : String) := check failures (match parse line with
    | .error e => e == s!"DECISION.json: a keep without its {key}"
    | .ok _ => false) s!"a keep whose {key} is null is refused for it"
  refusedFor "entry" (edit keep.line s!"\"entry\":\"{entry.hex}\"" "\"entry\":null")
  refusedFor "store" (edit keep.line "\"store\":\"local\"" "\"store\":null")
  refusedFor "writer" (edit keep.line s!"\"writer\":{(toJson writer).compress}" "\"writer\":null")
  refused failures "a keep of an unknown store" (edit keep.line "\"store\":\"local\"" "\"store\":\"mine\"")
  refused failures "a keep whose writer has no time"
    (edit keep.line "\"createdAt\":\"2026-12-29T00:00:00Z\"" "\"at\":0")
  refused failures "a record without the key store" (edit keep.line "\"store\":\"local\"," "")
  let off := keep.refused {rule := .keepOff}
  roundTrip failures "a keep refused after the decision" off
  check failures (off.entry.isNone && off.store.isNone && off.writer.isNone && off.compile.isNone)
    "a keep refused after the decision names no entry, store or writer"
  -- in version 3 only a keep names an entry, a store or a writer, and a writer's build is never an empty text
  refused failures "a compile that names a store" (edit off.line "\"store\":null" "\"store\":\"local\"")
  refused failures "a compile that names a writer" (edit off.line "\"writer\":null" s!"\"writer\":{(toJson writer).compress}")
  refused failures "a keep whose writer's build is an empty text" (edit keep.line "\"build\":\"b0\"" "\"build\":\"\"")
  -- a keep that a Lake of entry version 8 wrote of an entry of version 7 names, as the build, that Lake's text for
  -- none: this Lake reads such a line of a decision file back, although it keeps no entry of version 7 itself
  let older := recordOf spec.module (some identity) (.keep entry) 2 17 1234 3 (compileBinding spec)
    (some (.here, {writer with build := some "none: an entry of version 7, written by a Lake that named no build"}))
  roundTrip failures "a keep of an entry of version 7, of an older Lake" older
  -- a line of version 2, which an older Lake wrote, has no `store` and no `writer`: the parser reads it, a keep too,
  -- and prints it back as version 2; the same keys under version 3 are refused
  let old2 := {keep with v := 2, store := none, writer := none}
  check failures ((old2.line.splitOn "\"store\"").length == 1 && (old2.line.splitOn "\"writer\"").length == 1)
    s!"a line of version 2 has no key store or writer: {old2.line}"
  roundTrip failures "a keep of version 2" old2
  match parse old2.line with
  | .ok d' => check failures (d'.v == 2 && d'.entry == some entry && d'.store.isNone) "the parser reads a keep of version 2"
  | .error e => check failures false s!"a keep of version 2 parses ({e})"
  roundTrip failures "a compile of version 2" {off with v := 2}
  refused failures "a keep of version 3 without store and writer" (edit old2.line "\"v\":2" "\"v\":3")
  check failures keep.meetsProductionBar "a keep meets the production bar"
  -- a keep names the compile binding it was decided on (`compile`), and the parser reads it back; a compile names none
  check failures (keep.compile.isSome && keep.compile == compileBinding spec)
    "a keep's record names its compile binding (compile)"
  match parse keep.line with
  | .ok k => check failures (k.compile == keep.compile) "the parser reads a keep's compile"
  | .error e => check failures false s!"a keep's line parses ({e})"
  check failures (recordOf spec.module (some identity) (.compile {rule := .question}) 0 0 0 0
      (compileBinding spec)).compile.isNone
    "a compile's record names no COMPILE.json"
  if let some c := keep.compile then
    refused failures "a record without the key compile" (edit keep.line s!"\"compile\":\"{c.hex}\"," "")
    refused failures "a compile that is not a SHA-256" (edit keep.line c.hex "not-a-digest")
  -- the route a build decided on, and the build
  let service (probed : Bool) : DecisionRoute :=
    .service "grpc://host:1" (Json.mkObj [("os", "linux"), ("memory", "std")]) (sha256Bytes "l".toUTF8)
      (sha256Bytes "r".toUTF8) probed
  let routed := {keep with route := some (service true), build := some "0f"}
  for (what, d) in [("a keep of the build service", routed), ("a keep under a runtime no probe gave", {routed with route := some (service false)}),
      ("a keep on the build's machine", {routed with route := some .here})] do
    roundTrip failures what d
    match parse d.line with
    | .ok d' => check failures (d'.route.map toJson == d.route.map toJson && d'.build == d.build) s!"{what}: the parser reads its route and its build"
    | .error e => check failures false s!"{what}: its line parses ({e})"
  check failures (keep.route.isNone && keep.build.isNone) "a record of no build names no route and no build"
  refused failures "a record without the key route" (edit keep.line "\"route\":null," "")
  refused failures "a record without the key build" (edit keep.line "\"build\":null," "")
  refused failures "a record of version 1" (edit keep.line "\"v\":3" "\"v\":1")
  refused failures "a record of version 2" (edit keep.line "\"v\":3" "\"v\":2")
  refused failures "a route of an unknown kind" (edit routed.line "\"kind\":\"service\"" "\"kind\":\"cloud\"")
  refused failures "a service route without its selector" (edit routed.line ",\"selector\":{\"memory\":\"std\",\"os\":\"linux\"}" "")
  refused failures "a service route whose selector is no object" (edit routed.line "{\"memory\":\"std\",\"os\":\"linux\"}" "\"std\"")
  refused failures "a local route that names a runtime"
    (edit {routed with route := some .here}.line "{\"kind\":\"local\"}" "{\"kind\":\"local\",\"runtime\":null}")
  -- the binding holds the githash, what each closure module handed, its contribution digest, and no file path
  let b0 := compileBinding spec
  check failures (compileBinding {spec with toolchainGithash := spec.toolchainGithash ++ "x"} != b0)
    "a githash-only change gives another compile binding (the keep is stale, not a mismatch)"
  -- the closure is listed by name: the load order follows from the header's imports, which the identity binds, so two
  -- imports swapped in the header give another binding through the identity
  if spec.imports.size ≥ 2 then
    let swapped := #[spec.imports[1]!, spec.imports[0]!] ++ spec.imports.extract 2 spec.imports.size
    check failures (compileBinding {spec with imports := swapped} != b0)
      "two imports swapped in the header give another compile binding (through the identity)"
  else check failures false s!"UNKNOWN: COMPILE.json's header has {spec.imports.size} imports, fewer than two"
  match spec.setup.importArts.toList.find? (fun (_, a) => (a.toArrays[0]?.map (·.size != 0)).getD false) with
  | some (n, a) =>
    let fewer := {a with toArrays := a.toArrays.modify 0 (·.pop)}
    let arts := spec.setup.importArts.insert n fewer
    check failures (compileBinding {spec with setup := {spec.setup with importArts := arts}} != b0)
      s!"{n} handed with one part fewer gives another compile binding"
  | none => check failures false "UNKNOWN: COMPILE.json hands no import a part"
  match spec.contribDigests.toList.head? with
  | some (n, _) =>
    let other := spec.contribDigests.insert n (sha256Bytes "another record".toUTF8)
    check failures (compileBinding {spec with contribDigests := other} != b0)
      s!"another contribution record of {n} gives another compile binding"
  | none => check failures false "UNKNOWN: COMPILE.json has no contribution digest"
  let away (f : System.FilePath) : System.FilePath := "/elsewhere" / (f.fileName.getD f.toString)
  let moved := spec.setup.importArts.foldl (init := {}) fun m n a =>
    m.insert n {a with toArrays := a.toArrays.map (·.map away), contrib? := a.contrib?.map away}
  check failures (compileBinding {spec with setup := {spec.setup with importArts := moved}} == b0)
    "the same compile with every import's file elsewhere (as in Lake's artifact cache) gives the same binding"
  -- `compileBindingOf`, with the identity that a decision computed, gives the bytes of the binding as it was made with
  -- COMPILE.json as its guard (`reference`, the definition before), for each spec above; and `none`, as that guard does,
  -- for a module whose name COMPILE.json cannot write
  let reference (c : CompileSpec) : Option Sha256 := do
    discard <| c.toJson.toOption
    let closure := c.setup.importArts.foldl (init := #[]) fun acc n a =>
      acc.push <| Json.mkObj [("module", toJson n.toString), ("origin", toJson a.origin?),
        ("parts", toJson (handedParts a)), ("contrib", optJson (c.contribDigests.find? n))]
    return sha256Bytes (canonicalJson (Json.mkObj [("identity", toJson (compileIdentity c)),
      ("githash", toJson c.toolchainGithash), ("closure", .arr closure)])).toUTF8
  let variants : Array (String × CompileSpec) := #[("the spec", spec),
    ("another githash", {spec with toolchainGithash := spec.toolchainGithash ++ "x"}),
    ("every import elsewhere", {spec with setup := {spec.setup with importArts := moved}}),
    ("a module name with a number", {spec with module := spec.module.num 3}),
    ("no closure", {spec with setup := {spec.setup with importArts := {}}})]
  for (what, c) in variants do
    let now := compileBindingOf c (compileIdentity c)
    check failures (now == reference c && compileBinding c == now)
      s!"{what}: the compile binding is the one COMPILE.json's guard gave ({(now.map (·.hex)).getD "none"})"
  check failures ((reference spec).isSome && (reference {spec with module := spec.module.num 3}).isNone)
    "the reference binds the spec, and binds no module whose name has a number"
  -- `Memo.compileBinding` makes each closure fragment once per build (`Memo.bindTexts`) and gives the binding of
  -- `compileBindingOf` for each spec above, with one memo for all of them, as one build's decisions share it; and so
  -- after a closure module is compiled again in the build (another contribution digest under its name) and for another
  -- module of the same name with other parts. A planted table that keeps fragments by the module's name alone gives
  -- the first binding again after the recompile, so the row can fail.
  let memo ← Memo.new
  for (what, c) in variants do
    let id := compileIdentity c
    check failures ((← memo.compileBinding c id) == compileBindingOf c id)
      s!"{what}: the binding from fragments made once per build is compileBindingOf's"
  let rebuilt? := spec.contribDigests.toList.head?.map fun (n, _) =>
    {spec with contribDigests := spec.contribDigests.insert n (sha256Bytes "compiled again".toUTF8)}
  let reparted? := (spec.setup.importArts.toList.find? fun (_, a) => (a.toArrays[0]?.map (·.size != 0)).getD false).map
    fun (n, a) => {spec with setup := {spec.setup with
      importArts := spec.setup.importArts.insert n {a with toArrays := a.toArrays.modify 0 (·.pop)}}}
  match rebuilt?, reparted? with
  | some rebuilt, some reparted =>
    for (what, c) in [("a closure module compiled again in the build", rebuilt),
        ("another module of the same name with other parts", reparted)] do
      let id := compileIdentity c
      let b ← memo.compileBinding c id
      check failures (b == compileBindingOf c id && b != compileBindingOf spec (compileIdentity spec))
        s!"{what}: the binding from fragments made once per build is compileBindingOf's, not the first one"
    let byName ← IO.mkRef ({} : Std.HashMap Name String)
    let planted (c : CompileSpec) : IO Sha256 := do
      let texts ← c.setup.importArts.foldlM (init := #[]) fun acc n a => do
        if let some t := (← byName.get)[n]? then return acc.push t
        let t := canonicalJson (bindFragment n a (c.contribDigests.find? n))
        byName.modify (·.insert n t)
        return acc.push t
      return bindingOfTexts c (compileIdentity c) texts
    discard <| planted spec
    check failures (some (← planted rebuilt) != compileBindingOf rebuilt (compileIdentity rebuilt))
      "a planted table that keeps fragments by the module's name alone gives a stale binding after the recompile"
  | _, _ => check failures false "UNKNOWN: COMPILE.json has no contribution digest or hands no import a part"
  -- with `Memo.onceCheck` a kept fragment that is not the one its key makes is made again, the binding is right and the
  -- build fails at its end (`ComparedChecks.fault?`); without it, the kept fragment is taken
  let poisoned (onceCheck : Bool) : IO (Option Sha256 × Option String) := do
    let m := {← Memo.new with onceCheck}
    let id := compileIdentity spec
    discard <| m.compileBinding spec id
    m.bindTexts.cells.modify fun cells => cells.foldl (fun acc k _ => acc.insert k (Task.pure (.ok "{}"))) cells
    return (← m.compileBinding spec id, (← m.compared.get).fault?)
  let (withCheck, fault?) ← poisoned true
  let (without, none?) ← poisoned false
  let whole := compileBindingOf spec (compileIdentity spec)
  check failures (withCheck == whole && fault?.isSome)
    "with the check, a poisoned fragment is made again and the build fails at its end"
  check failures (without != whole && none?.isNone)
    "without the check, the poisoned fragment is taken (the check is what finds it)"
  for r in Rule.all.filter (·.isDecision) do
    let d := recordOf spec.module (some identity) (.compile {rule := r, detail := "why"}) 2 17 1234 3
    roundTrip failures s!"a compile with rule {r.label}" d
    check failures d.meetsProductionBar s!"a compile with rule {r.label} meets the production bar"
    let j := Json.parse d.line |>.toOption
    let ruleField := j.bind (·.getObjValAs? String "rule" |>.toOption)
    let flagField := j.bind (·.getObjValAs? String "flag" |>.toOption)
    check failures (ruleField == some r.toString && flagField == r.flag?.map (·.label))
      s!"{r.label}: `rule` is {r.toString} and `flag` {(r.flag?.map (·.label)).getD "null"}"
  -- the self-check's record
  let q : Question := {kind := .resolve, names := #[`Demo.helper]}
  let miss : SelfCheck := {
    module := `Demo.C, checked := 17
    misses := #[(q, Answer.ofDigest Digest.absent, {digest := ⟨1, 2⟩, textThunk := Thunk.pure "N (def)", provider? := some `N})] }
  match miss.record? spec with
  | none => check failures false "a self-check miss gives a record"
  | some s =>
    roundTrip failures "the self-check's record" s
    match parse s.line with
    | .error _ => pure ()
    | .ok s' =>
      check failures (s'.record == .selfCheck && s'.verdict.isNone && s'.rule == some .selfCheckMiss)
        "the self-check's record parses as a selfCheck record with no verdict and rule selfCheckMiss"
      check failures (!s'.meetsProductionBar) "a selfCheckMiss record fails the production bar"
  -- the self-check's closure check: a selfCheck record with each closure rule, an ordinary refusal; none with another
  for r in Rule.all do
    let reason : Reason := {rule := r, provider? := some `Demo.K, detail := "why"}
    match SelfCheck.closureRecord? spec reason, r.isClosure with
    | some s, true =>
      roundTrip failures s!"the self-check's closure record with rule {r.label}" s
      match parse s.line with
      | .error _ => pure ()
      | .ok s' =>
        check failures (s'.record == .selfCheck && s'.verdict.isNone && s'.rule == some r &&
          s'.provider == some `Demo.K && s'.question.isNone)
          s!"the closure record with rule {r.label} parses as a selfCheck record naming Demo.K, with no verdict"
        check failures s'.meetsProductionBar s!"a closure selfCheck record with rule {r.label} meets the production bar"
    | none, false => pure ()
    | _, _ => check failures false s!"SelfCheck.closureRecord? gives a record exactly for a closure rule ({r.label})"
  -- what the parser refuses
  let sealedLine := (recordOf spec.module (some identity) (.compile {rule := .uncacheable .sealed}) 0 0 0 0).line
  refused failures "a rule `uncacheable:sealed` (the flag in `rule`)"
    (edit sealedLine "\"rule\":\"uncacheable\"" "\"rule\":\"uncacheable:sealed\"")
  refused failures "`uncacheable` without a flag" (edit sealedLine "\"flag\":\"sealed\"" "\"flag\":null")
  refused failures "`uncacheable` with a flag C1 does not have" (edit sealedLine "\"flag\":\"sealed\"" "\"flag\":\"other\"")
  let questionLine := (recordOf spec.module (some identity) (.compile {rule := .question}) 0 0 0 0).line
  refused failures "a flag beside the rule question" (edit questionLine "\"flag\":null" "\"flag\":\"sealed\"")
  refused failures "a rule outside C5's set" (edit questionLine "\"rule\":\"question\"" "\"rule\":\"held\"")
  refused failures "selfCheckMiss in a decision" (edit questionLine "\"rule\":\"question\"" "\"rule\":\"selfCheckMiss\"")
  refused failures "a compile without a rule" (edit questionLine "\"rule\":\"question\"" "\"rule\":null")
  refused failures "a keep with a rule" (edit questionLine "\"verdict\":\"compile\"" "\"verdict\":\"keep\"")
  refused failures "an unknown record kind" (edit questionLine "\"record\":\"decision\"" "\"record\":\"note\"")
  refused failures "a decision without a verdict" (edit questionLine "\"verdict\":\"compile\"" "\"verdict\":null")
  if let some s := miss.record? spec then
    refused failures "a selfCheck record with a verdict" (edit s.line "\"verdict\":null" "\"verdict\":\"compile\"")
    refused failures "a selfCheck record with another rule"
      (edit s.line "\"rule\":\"selfCheckMiss\"" "\"rule\":\"question\"")
    refused failures "a selfCheck record with rule no-entry"
      (edit s.line "\"rule\":\"selfCheckMiss\"" "\"rule\":\"no-entry\"")
    refused failures "a selfCheck record with rule toolchain-unverified"
      (edit s.line "\"rule\":\"selfCheckMiss\"" "\"rule\":\"toolchain-unverified\"")
  -- `hexIs` (the closure check's comparison of a part's SHA-256 with its binding) says what `hexOfBytes` would
  let digests : Array ByteArray := #[.empty, ⟨#[0, 9, 10, 15, 16, 160, 255]⟩, ⟨(Array.range 32).map (·.toUInt8 * 7)⟩]
  for b in digests do
    let hex := hexOfBytes b
    check failures (hexIs b hex) s!"hexIs holds for the hex of {b.size} bytes"
    check failures (!hexIs b (hex ++ "0") && !hexIs (b.push 0) hex) s!"hexIs refuses another length ({b.size} bytes)"
    check failures ((List.range hex.length).all fun i =>
        let flipped := String.ofList (hex.toList.set i (if hex.toList[i]! == 'a' then 'b' else 'a'))
        hexIs b flipped == (flipped == hex))
      s!"hexIs refuses each changed digit of {b.size} bytes' hex"
    check failures (!hexIs b hex.toUpper || hex.toUpper == hex) s!"hexIs refuses the upper case ({b.size} bytes)"
  let fs ← failures.get
  if fs.isEmpty then
    IO.println "usageDecisionWire: all checks passed"
    return 0
  IO.println s!"usageDecisionWire: {fs.size} checks failed"
  return 1
