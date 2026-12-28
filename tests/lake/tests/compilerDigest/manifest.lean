import Lean.Util.ToolchainDigest

open Lean Toolchain

/-- `lean --run manifest.lean ROOT WORK`: `Lean.Toolchain.manifestExact?` gives, for every path the manifest of the
toolchain at `ROOT` lists and for paths it does not list, what `readManifest` gives (`Manifest.exact?`); and on copies
of that manifest in `WORK`, each changed so that `Manifest.parse` refuses it, it refuses too, while the unchanged copy
is accepted by both. Prints one line per check and exits 1 on any difference. -/
def main (args : List String) : IO UInt32 := do
  let [root, work] := args | throw <| IO.userError "usage: manifest.lean ROOT WORK"
  let root : System.FilePath := root
  let work : System.FilePath := work
  let .ok m ← readManifest root
    | IO.println "UNKNOWN: readManifest refuses the toolchain's manifest"
      return 1
  if m.paths.isEmpty then
    IO.println "UNKNOWN: the manifest lists no file"
    return 1
  let p0 := m.paths[0]!
  let rels := m.paths ++ #["lib/lean/NotListed.olean", "", "lib/lean/compiler-digest.manifest",
    "lib/lean/compiler-digest.verified", "/" ++ p0, p0 ++ "/", p0 ++ "x"]
  let t0 ← IO.monoNanosNow
  let some got ← manifestExact? (root / manifestFile) rels
    | IO.println "manifestExact? refuses the manifest readManifest accepts"
      return 1
  let t1 ← IO.monoNanosNow
  let mut bad := 0
  for (r, g) in rels.zip got do
    if g != m.exact? r then
      if bad < 3 then IO.println s!"differs at {r}: manifestExact? {g}, readManifest {m.exact? r}"
      bad := bad + 1
  IO.println s!"manifestExact? over {rels.size} paths ({m.paths.size} listed): {bad} differ from readManifest, \
    in {(t1 - t0) / 1000} us"
  let text ← IO.FS.readFile (root / manifestFile)
  let lines := text.splitOn "\n"
  let body := (lines.drop 1).dropLast
  let join (ls : List String) : String := "\n".intercalate ls ++ "\n"
  let some i := body.findIdx? (·.endsWith p0)
    | IO.println s!"UNKNOWN: no line of {p0}"
      return 1
  let li := body[i]!
  let variants : List (String × ByteArray) := [
    ("unchanged", text.toUTF8),
    ("another header", (join ("lean-compiler-digest-manifest 2" :: body)).toUTF8),
    ("no final newline", (text.dropEnd 1).toString.toUTF8),
    ("two lines out of order", (join (lines.head! :: (body.set i body[i + 1]!).set (i + 1) li)).toUTF8),
    ("a line twice", (join (lines.head! :: body.insertIdx i li)).toUTF8),
    ("an upper-case hex digit", (join (lines.head! :: body.set i (li.map Char.toUpper))).toUTF8),
    ("no githash line", (join (lines.head! :: body.filter (!·.startsWith "githash\t"))).toUTF8),
    ("a fourth field", (join (lines.head! :: body.set i (li ++ "\tx"))).toUTF8),
    ("an empty line", (join (lines.head! :: body.insertIdx i "")).toUTF8),
    ("a byte that is no UTF-8", text.toUTF8 ++ ⟨#[0xff, 0x0a]⟩)]
  for (name, bytes) in variants do
    let path := work / s!"manifest-{name.replace " " "-"}"
    IO.FS.writeBinFile path bytes
    let parsed := match String.fromUTF8? bytes with
      | some t => (Manifest.parse t).isOk
      | none => false
    let exact := (← manifestExact? path #[p0]).isSome
    let want := name == "unchanged"
    IO.println s!"{name}: Manifest.parse {if parsed then "accepts" else "refuses"}, \
      manifestExact? {if exact then "accepts" else "refuses"}"
    if parsed != want || exact != want then bad := bad + 1
  return if bad == 0 then 0 else 1
