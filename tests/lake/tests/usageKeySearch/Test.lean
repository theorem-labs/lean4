module
import all Lake.Build.Usage.Asked
import Lean.Util.ModuleUsage.Keys

/-!
Lake's search of a key record (`sectionHasKey`, `sectionAsks`, `Asked.asks`, `Asked.readers`, `Asked.nsAnswer?`)
against the search of Lean's that it replaces (`hasKey`, `KeySection.asks`, `Keys.nsAnswer?`). The new search must give
the old one's answer:
- `sectionHasKey` for each key of a section and for keys that it does not hold: the key one above and one below, the key
  with one bit of one byte flipped, 0, the largest key and random keys. The sections are random keys of many sizes, keys
  that share all but their low two bytes or their low byte, the smallest and largest keys, and, as the old search must
  also give the same answer for them, keys out of order and a number of bytes that is no multiple of 8;
- `Asked.asks` of random records against the old `Asked.asks` and `Keys.asks`: questions that the compile asked and
  others, of sections of one shape and of two, of a shape with a suffix, under an extension and under another;
- `Asked.readers` of the records' keys through each selector, against the old `Asked.readers`;
- `Asked.nsAnswer?` against `Keys.nsAnswer?`, for namespaces held public, private, both and neither;
- the filter of a record's keys (`KeyFilter`, `Asked.mayRead`): it holds every key of every section, holds few random
  keys, and passes over only keys that `Asked.readers` gives no question for through any selector.
Controls, in the same run: a search that drops each key's low byte, one that compares the bytes from the least
significant, one that stops after 8 steps, a test of a section that drops the suffix, a namespace answer that swaps
public and private, and a filter of half the sections all give other answers on these inputs. So each comparison can
see the fault that it is for.
-/

open Lean Lean.ModuleUsage Lake.Usage

def expect (failures : IO.Ref (Array String)) (ok : Bool) (what : String) : IO Unit :=
  unless ok do failures.modify (·.push what)

/-! ## Inputs -/

/-- SplitMix64's output function. -/
def splitMix (x : UInt64) : UInt64 :=
  let z := x + 0x9E3779B97F4A7C15
  let z := (z ^^^ (z >>> 30)) * 0xBF58476D1CE4E5B9
  let z := (z ^^^ (z >>> 27)) * 0x94D049BB133111EB
  z ^^^ (z >>> 31)

/-- `n` random keys from `seed`. -/
def randoms (seed n : Nat) : Array UInt64 :=
  (Array.range n).map fun i => splitMix (splitMix seed.toUInt64 + i.toUInt64)

/-- The keys `hs` as eight bytes each, little-endian, in the order given. -/
def leBytes (hs : Array UInt64) : ByteArray :=
  hs.foldl (init := ByteArray.empty) fun b h =>
    (List.range 8).foldl (init := b) fun b k => b.push (h >>> (8 * k).toUInt64).toUInt8

def keyLists : Array (String × ByteArray) := Id.run do
  let mut out : Array (String × ByteArray) := #[]
  for n in [0, 1, 2, 3, 7, 8, 9, 31, 255, 256, 257, 1000, 4096] do
    out := out.push (s!"{n} random keys", keyBytes (randoms n n))
  -- keys that share all but their low two bytes, and all but their low byte
  out := out.push ("500 keys that share six bytes",
    keyBytes ((randoms 11 500).map (0x5A5A5A5A5A5A0000 ||| · &&& 0xFFFF)))
  out := out.push ("keys that share seven bytes",
    keyBytes ((randoms 12 200).map (0xC3C3C3C3C3C3C300 ||| · &&& 0xFF)))
  out := out.push ("the smallest and largest keys",
    keyBytes #[0, 1, 2, 0xFF, 0x100, 0xFFFFFFFFFFFFFFFE, 0xFFFFFFFFFFFFFFFF])
  out := out.push ("100 keys out of order", leBytes (randoms 13 100))
  out := out.push ("1000 keys out of order", leBytes (randoms 14 1000))
  out := out.push ("403 random bytes", (leBytes (randoms 15 51)).extract 0 403)
  return out

/-- The keys a search is asked for in `keys`: each key, the keys next to it and with one bit of one byte flipped, 0, the
largest key and random keys. -/
def probesOf (keys : ByteArray) : Array UInt64 := Id.run do
  let mut out : Array UInt64 := #[0, 1, 0xFFFFFFFFFFFFFFFF, 0x8000000000000000] ++ randoms 99 200
  for i in [0:keys.size / 8] do
    let k := keyAt keys i
    out := out.push k |>.push (k + 1) |>.push (k - 1)
    for b in [0:8] do
      out := out.push (k ^^^ ((1 : UInt64) <<< (8 * b).toUInt64)) |>.push (k ^^^ ((0x80 : UInt64) <<< (8 * b).toUInt64))
  return out

/-! ## Controls: searches with a fault -/

/-- A binary search as `hasKey`'s, with the order `cmp` of a key and `h`, for at most `fuel` steps. -/
def searchWith (cmp : UInt64 → UInt64 → Ordering) (fuel : Nat) (keys : ByteArray) (h : UInt64) : Bool := Id.run do
  let mut lo := 0
  let mut hi := keys.size / 8
  for _ in [0:fuel] do
    if lo ≥ hi then return false
    let mid := (lo + hi) / 2
    match cmp (keyAt keys mid) h with
    | .eq => return true
    | .lt => lo := mid + 1
    | .gt => hi := mid
  return false

/-- The bytes of a key from the least significant. -/
def lowFirst (k h : UInt64) : Ordering := Id.run do
  for b in [0:8] do
    let x := (k >>> (8 * b).toUInt64).toUInt8
    let y := (h >>> (8 * b).toUInt64).toUInt8
    if x != y then return compare x y
  return .eq

def faultySearches : Array (String × (ByteArray → UInt64 → Bool)) := #[
  ("a search that drops each key's low byte", searchWith (fun k h => compare (k >>> 8) (h >>> 8)) 65),
  ("a search that compares the bytes from the least significant", searchWith lowFirst 65),
  ("a search that stops after 8 steps", searchWith compare 8)]

def searchCases (failures : IO.Ref (Array String)) : IO Unit := do
  let mut caught : Array Bool := faultySearches.map fun _ => false
  let mut same := true
  for (what, keys) in keyLists do
    -- the reference is Lean's `keyAt`; an encoding of sorted keys of this file's must be the records' own
    if what.endsWith "random keys" then
      expect failures (leBytes ((List.range (keys.size / 8)).toArray.map (keyAt keys)) == keys)
        s!"{what}: the keys read back as other bytes"
    let mut n := 0
    for h in probesOf keys do
      n := n + 1
      let want := hasKey keys h
      if sectionHasKey keys h != want then
        if same then failures.modify (·.push s!"{what}: sectionHasKey of {h} is {!want}, hasKey's is {want}")
        same := false
      for i in [0:faultySearches.size] do
        if !caught[i]! && faultySearches[i]!.2 keys h != want then caught := caught.set! i true
    expect failures (n > 0) s!"{what}: no key was looked up"
  for i in [0:faultySearches.size] do
    expect failures caught[i]! s!"control: {faultySearches[i]!.1} gives hasKey's answer for every key"

/-! ## Records -/

/-- The old `Asked.asks`: Lean's `KeySection.asks`. -/
def oldAsks (a : Asked) (q : Question) : Bool :=
  let sections := a.sectionsOf q.kind q.field q.selector
  if sections.isEmpty then false else
    let (ext, key) := q.sectionKey
    sections.any (·.asks q ext key)

/-- The old `Asked.readers`, with `oldAsks` and Lean's `KeySection.asks`. -/
def oldReaders (a : Asked) (key : Question) (s : Selector) : Array Question := Id.run do
  let mut out := #[]
  let own := {key with selector := s}
  match key.kind, key.names with
  | .resolve, #[n] =>
    if oldAsks a own then out := out.push own
    for field in QKind.const.fields do
      let q : Question := {kind := .const, names := #[n], field, selector := s}
      if oldAsks a q then out := out.push q
    if s == .provider then
      for field in QKind.entry.fields do
        if field == .providers then continue
        for selector in itemSelectors do
          for x in a.sectionsOf .entry field selector do
            let q : Question := {kind := .entry, names := #[x.ext, n], field, selector}
            if x.asks q x.ext n.hash then out := out.push q
  | .entry, #[ext, n] =>
    if key.field == .mapFind && n.isAnonymous then
      for field in #[Field.mapFind, .mapContains] do
        if (a.sectionsOf .entry field s).any fun x => x.ext == ext && x.keys.size > 0 then
          out := out.push {own with field}
    else
      if oldAsks a own then out := out.push own
      if key.field == .none then
        let all := {own with field := .providers}
        if oldAsks a all then out := out.push all
  | _, _ => if oldAsks a own then out := out.push own
  return out

/-- `Asked.asks` with a test of a section that drops a shape's suffix. -/
def suffixBlindAsks (a : Asked) (q : Question) : Bool :=
  let (ext, key) := q.sectionKey
  (a.sectionsOf q.kind q.field q.selector).any fun s =>
    s.ext == ext && s.shapes.any fun x =>
      x.kind == q.kind && x.field == q.field && x.selector == q.selector && sectionHasKey s.keys key

def namePool : Array Name := (Array.range 60).map fun i => (`Pool).str s!"n{i}"

/-- The question of `shape` under extension `ext` about `n`. -/
def questionOf (shape : KeyShape) (ext n : Name) : Question :=
  let names := if shape.kind.keyedByExtension then #[ext, n]
    else if shape.suffix.isEmpty then #[n] else #[n.str shape.suffix]
  {kind := shape.kind, names, field := shape.field, selector := shape.selector}

/-- The shapes of the records, each with its extension; the first two are one section. -/
def recordShapes : Array (KeyShape × Name) := #[
  ({kind := .const, field := .semantic, selector := .privateConst}, .anonymous),
  ({kind := .const, field := .exact, selector := .privateConst}, .anonymous),
  ({kind := .const, field := .sig, selector := .publicConst}, .anonymous),
  ({kind := .const, field := .value, selector := .privateConst, suffix := "_cstage2"}, .anonymous),
  ({kind := .resolve, selector := .provider}, .anonymous),
  ({kind := .resolve, selector := .publicConst}, .anonymous),
  ({kind := .entry, selector := .loaded}, `Ext.a),
  ({kind := .entry, field := .providers, selector := .loaded}, `Ext.a),
  ({kind := .entry, selector := .provider}, `Ext.b),
  ({kind := .entry, field := .mapFind, selector := .ir}, `Ext.a),
  ({kind := .entry, field := .mapContains, selector := .loaded}, `Ext.c),
  ({kind := .inst, selector := .loaded}, .anonymous)]

/-- A record whose compile asked, of each shape, about the names of `namePool` that `seed` picks, and about the
namespaces of `namePool` that it picks as public, private or both. -/
def recordOf (seed : Nat) : Keys := Id.run do
  let picked (salt : Nat) : Array Name :=
    (namePool.zip (randoms (seed * 31 + salt) namePool.size)).filterMap fun (n, r) =>
      if r % 3 == 0 then some n else none
  let keysOf (salt : Nat) := keyBytes ((picked salt).map (·.hash))
  let mut sections : Array KeySection := #[{shapes := #[recordShapes[0]!.1, recordShapes[1]!.1], keys := keysOf 0}]
  for i in [2:recordShapes.size] do
    let (shape, ext) := recordShapes[i]!
    sections := sections.push {shapes := #[shape], ext, keys := keysOf i}
  let pub := picked 100
  let priv := picked 101 ++ pub.extract 0 3
  { module := `M, identity := .empty, runtimeDigest := none, sections,
    nsPublic := keyBytes (pub.map (·.hash)), nsPrivate := keyBytes (priv.map (·.hash)) }

def recordCases (failures : IO.Ref (Array String)) : IO Unit := do
  let mut suffixCaught := false
  let mut nsCaught := false
  let mut askedSome := false
  for seed in [0:20] do
    let keys := recordOf seed
    let a := Asked.of keys
    let exts : Array Name := #[.anonymous, `Ext.a, `Ext.b, `Ext.c, `Ext.d]
    let names := namePool.push `Other
    for (shape, _) in recordShapes do
      for ext in exts do
        for n in names do
          for q in #[questionOf shape ext n, questionOf {shape with suffix := ""} ext n,
              questionOf {shape with suffix := "_other"} ext n, {questionOf shape ext n with selector := .loaded}] do
            let (got, old, lean) := (a.asks q, oldAsks a q, keys.asks q)
            expect failures (got == old && old == lean)
              s!"seed {seed}: asks {repr q} is {got}, the old one's {old}, Keys.asks's {lean}"
            askedSome := askedSome || got
            suffixCaught := suffixCaught || suffixBlindAsks a q != old
    for n in names do
      for key in #[({kind := .resolve, names := #[n]} : Question), {kind := .const, names := #[n]},
          {kind := .entry, names := #[`Ext.a, n]}, {kind := .entry, names := #[`Ext.b, n]},
          {kind := .entry, names := #[`Ext.a, .anonymous], field := .mapFind},
          {kind := .entry, names := #[`Ext.c, .anonymous], field := .mapFind}, {kind := .inst, names := #[n]}] do
        for s in itemSelectors do
          let (got, old) := (a.readers key s, oldReaders a key s)
          expect failures (got == old)
            s!"seed {seed}: readers {repr key} {repr s} is {repr got}, the old one's {repr old}"
      let (got, lean) := (a.nsAnswer? n, keys.nsAnswer? n)
      expect failures (got == lean) s!"seed {seed}: nsAnswer? {n} is {repr got}, Keys.nsAnswer?'s {repr lean}"
      let (pub, priv) := (Lean.ModuleUsage.Answer.visibility .public, Lean.ModuleUsage.Answer.visibility .private)
      let swapped := lean.map fun d => if d == pub then priv else if d == priv then pub else d
      nsCaught := nsCaught || swapped != lean
  expect failures askedSome "no question was asked: the records test nothing"
  expect failures suffixCaught "control: a test of a section that drops the suffix answers as the old one"
  expect failures nsCaught "control: a namespace answer that swaps public and private answers as Keys.nsAnswer?"

/-! ## The filter of a record's keys -/

/-- The keys whose readers the records have, as a comparison's plan names them: of each name of the records and
another, a `resolve` key, a `const` key of each field with and without the suffix of a section, an `entry` key under
each extension and one with no name, and an `inst` key. -/
def filterKeys (n : Name) : Array Question := Id.run do
  let mut out : Array Question := #[{kind := .resolve, names := #[n]}, {kind := .inst, names := #[n]}]
  for f in QKind.const.fields do
    for x in #[n, n.str "_cstage2"] do out := out.push {kind := .const, names := #[x], field := f}
  for ext in #[`Ext.a, `Ext.b, `Ext.c, `Ext.d] do
    for f in QKind.entry.fields do
      out := out.push {kind := .entry, names := #[ext, n], field := f}
      out := out.push {kind := .entry, names := #[ext, .anonymous], field := f}
  return out

/-- `Asked.mayRead` says no only for a key whose readers are none through every selector, and the filter holds each key
of each section; of random keys, it holds few. Control: a filter of half the sections says no for a key with readers. -/
def filterCases (failures : IO.Ref (Array String)) : IO Unit := do
  let mut plantedCaught := false
  let mut passed := 0
  let mut absent := 0
  let mut held := 0
  for seed in [0:20] do
    let keys := recordOf seed
    let a := Asked.of keys
    for s in keys.sections do
      for i in [0:s.keys.size / 8] do
        expect failures (a.filter.get.mayHold (keyAt s.keys i)) s!"seed {seed}: the filter drops a key of a section"
    let half : Asked := {a with filter := Thunk.pure (KeyFilter.of (keys.sections.extract 0 (keys.sections.size / 2)))}
    for n in namePool.push `Other do
      for key in filterKeys n do
        let read := itemSelectors.any fun s => !(a.readers key s).isEmpty
        if !a.mayRead key then
          passed := passed + 1
          expect failures (!read) s!"seed {seed}: mayRead passes over {repr key}, which a question reads"
        plantedCaught := plantedCaught || (read && !half.mayRead key)
    for h in randoms (500 + seed) 1000 do
      absent := absent + 1
      if a.filter.get.mayHold h then held := held + 1
  expect failures (passed > 0) "mayRead passed over no key: the filter tests nothing"
  expect failures (held * 10 ≤ absent) s!"the filter holds {held} of {absent} random keys"
  expect failures plantedCaught "control: a filter of half the sections passes over no key that a question reads"

/-! ## Time, printed and not checked -/

/-- How many of `lookups`, each xor `salt`, `search` finds in `keys`. The caller's `salt` is read at run time, so that no
round's lookups can be computed once for all rounds. -/
@[noinline] def hits (search : ByteArray → UInt64 → Bool) (keys : ByteArray) (lookups : Array UInt64) (salt : UInt64) :
    Nat :=
  lookups.foldl (init := 0) fun n h => if search keys (h ^^^ salt) then n + 1 else n

/-- The time of `hasKey` and `sectionHasKey` over the same lookups, twice each in turn. With Lake's library the two
searches run natively; without it `sectionHasKey` runs in the interpreter, and its time says nothing. -/
def timeCases (failures : IO.Ref (Array String)) : IO Unit := do
  let keys := keyBytes (randoms 77 4096)
  let lookups := (Array.range 4096).map (keyAt keys) ++ randoms 78 4096
  let saltRef ← IO.mkRef (0 : UInt64)
  let rounds := 50
  let mut times : Array (Nat × Nat) := #[]
  for _ in [0:2] do
    let t0 ← IO.monoNanosNow
    let mut old := 0
    for _ in [0:rounds] do old := old + hits hasKey keys lookups (← saltRef.get)
    let t1 ← IO.monoNanosNow
    let mut new := 0
    for _ in [0:rounds] do new := new + hits sectionHasKey keys lookups (← saltRef.get)
    let t2 ← IO.monoNanosNow
    expect failures (old == new && old ≥ rounds * 4096) s!"time: hasKey found {old} keys and sectionHasKey {new}"
    times := times.push (t1 - t0, t2 - t1)
  IO.println s!"{rounds * lookups.size} lookups in 4096 keys, twice, hasKey then sectionHasKey (ms): \
    {times.map fun (a, b) => (a / 1000000, b / 1000000)}"

public def main : IO UInt32 := do
  let failures ← IO.mkRef (#[] : Array String)
  searchCases failures
  recordCases failures
  filterCases failures
  timeCases failures
  let fs ← failures.get
  for f in fs do IO.eprintln s!"FAILURE: {f}"
  if fs.isEmpty then
    IO.println "ok"
    return 0
  return 1
