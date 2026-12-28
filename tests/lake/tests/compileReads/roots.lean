import Lake.Build.ModuleReads
import Lean.Util.ReadRecord
/-!
A compile's read record names the toolchain it ran from (`sysroot`, `libDir`), whose files the key holds by the
toolchain's identity. They count as the toolchain only if their real paths are those of the toolchain Lake runs
(`Lake.ReadInputs.ranFrom`): a record that claims another toolchain gives no key for what the compile observed under it
(LINUX-2693). The record leaves out the observations under its toolchain that the toolchain's identity determines
(`Lean.ReadRecord.filterEntries`) and names the directories it left them out under (`filtered`), so a record that
left out observations under a directory that is not the toolchain Lake runs gives no key also when it holds nothing
under it: the check is the record's, not an observation's. A record that names no `filtered` is taken to have left out
observations under both its directories. A wrapped `lean` (a toolchain of links whose `bin/lean` is a script running
the real one) runs from a `sysroot` Lake does not run, but a `libDir` it does: a record that left out observations
under the `libDir` only keeps its key. A record of format version 7, which lacks observations that leave a compile with
no key (a TCP or UDP operation, an object the loader mapped after startup), is unknown. The record's filter leaves
out only the import loader's own loads (phase `h`) of files the toolchain's manifest lists, and pairs each of its
directories with that directory's own real path: a spelling under the `sysroot` whose real path is under the real path
of the `libDir` only (a `libDir` that is a link out of the `sysroot`) stays in the record, and so does a load by
compile-time code or of a file the manifest does not list. A socket operation (`tcp`, `udp`) and a read of
`LD_LIBRARY_PATH` give no key; an object the loader mapped after startup with all its bytes (a plugin's dependency) is
keyed with a check of those bytes, and one that matched no file at its path (`mapping`) gives no key; each place the
loader's search for such an object looked at (`dlsearch`) is keyed with a check of what it saw there, and a search the
record could not bind gives no key. The module's record carries the checks no file Lake hashes covers, and
`ModuleReads.trace?` makes them: a library put where the search found nothing fails its check.
-/
open Lake System Lean

/-- The verdict on a record whose toolchain is `sysroot`, whose observations are the loads of `obs`, and which left out
observations under the directories `filtered?` names (none: the field is absent). -/
def verdict (dir : FilePath) (sysroot : String) (obs : Array String) (ranFrom : Array String)
    (filtered? : Option (Array String) := none) : IO ModuleReads := do
  let file := dir / "reads.json"
  IO.FS.writeFile file <| Json.compress <| Json.mkObj <|
    [("version", toJson Lean.ReadRecord.version), ("cwd", toJson dir.toString),
     ("sysroot", toJson sysroot), ("libDir", toJson s!"{sysroot}/lib/lean"),
     ("reads", toJson (obs.map fun o => #[o, "mmap", "h", "file", "", "", "", ""]))] ++
    (filtered?.map fun f => [("filtered", toJson f)]).getD []
  let v ← ModuleReads.ofLeanRecord file
    {stage := some (dir / "stage").toString, stageId := some ("", ""), ranFrom}
  return v.reads

/-- The verdict on a record of the toolchain `sysroot` that holds the entries `es`, whose key holds the values of the
variables `keyedEnv` and the files `raw` Lake handed the compile. -/
def verdictOf (dir : FilePath) (sysroot : String) (es : Array (Array String)) (ranFrom : Array String)
    (keyedEnv : Std.HashSet String := {}) (raw : Std.HashSet String := {}) : IO ReadVerdict := do
  let file := dir / "reads.json"
  IO.FS.writeFile file <| Json.compress <| Json.mkObj
    [("version", toJson Lean.ReadRecord.version), ("cwd", toJson dir.toString), ("sysroot", toJson sysroot),
     ("libDir", toJson s!"{sysroot}/lib/lean"), ("filtered", toJson (#[] : Array String)), ("reads", toJson es)]
  ModuleReads.ofLeanRecord file
    {stage := some (dir / "stage").toString, stageId := some ("", ""), ranFrom, keyedEnv, raw}

#eval show IO Unit from do
  -- Each failing check is printed, so that one run shows every check that fails
  let failures ← IO.mkRef 0
  let check (ok : Bool) (what : String) : IO Unit := do
    unless ok do
      IO.println s!"failed: {what}"
      failures.modify (· + 1)
  -- The toolchain this `lean` runs from, by its real paths, as Lake passes them
  let some sysroot := (← IO.appPath).parent.bind (·.parent) | throw <| IO.userError "no sysroot"
  let real := (← IO.FS.realPath sysroot).toString
  let ranFrom := #[real, (← IO.FS.realPath (sysroot / "lib" / "lean")).toString]
  let dir := (← IO.currentDir) / "roots"
  IO.FS.createDirAll (dir / "other" / "lib" / "lean")
  let other := (← IO.FS.realPath (dir / "other")).toString
  let r ← verdict dir real #[s!"{real}/lib/lean/Init.olean"] ranFrom
  check r.known "a record of the toolchain Lake runs: its observation under it is keyed"
  let r ← verdict dir real #[] ranFrom
  check r.known "a record of the toolchain Lake runs that holds nothing: keyed"
  let r ← verdict dir other #[s!"{other}/lib/lean/Init.olean"] ranFrom
  check (!r.known) "a record that claims another toolchain: no key"
  check (r.first? == some (s!"{other}/lib/lean/Init.olean", "mmap")) "the verdict names the observation"
  let r ← verdict dir other #[] ranFrom
  check (!r.known) "a record that claims another toolchain and holds nothing under it: no key"
  check (r.first? == some (other, "toolchain")) "the verdict names the toolchain the record claims"
  -- The record says what it left out under which of its directories
  let r ← verdict dir other #[] ranFrom (filtered? := some #[])
  check r.known "a record of another toolchain that left nothing out and holds nothing under it: keyed"
  let r ← verdict dir other #[] ranFrom (filtered? := some #["libDir"])
  check (!r.known) "a record that left out observations under another toolchain's libDir: no key"
  check (r.first? == some (s!"{other}/lib/lean", "toolchain")) "the verdict names the directory"
  -- A wrapped lean: Lake runs a toolchain of links (its own `bin/lean`), so of the real toolchain's directories only
  -- the library directory is one it runs
  let wrapped := #[(← IO.FS.realPath (sysroot / "lib" / "lean")).toString]
  let r ← verdict dir real #[] wrapped (filtered? := some #["libDir"])
  check r.known "a wrapped lean's record that left out observations under the libDir only: keyed"
  let r ← verdict dir real #[s!"{real}/lib/lean/Init.olean"] wrapped (filtered? := some #["libDir"])
  check r.known "a wrapped lean's record with a load under the libDir: keyed"
  let r ← verdict dir real #[] wrapped (filtered? := some #["sysroot", "libDir"])
  check (!r.known) "a wrapped lean's record that left out observations under the sysroot: no key"
  check (r.first? == some (real, "toolchain")) "the verdict names the sysroot"
  -- The header's loads of the handed import artifacts are left out only on the build service (`lean --reads-handed`):
  -- a local record that says it left them out has no key, since Lake checks each against the object it hashed
  let r ← verdict dir real #[] ranFrom (filtered? := some #["handed"])
  check (!r.known) "a local record that left out the handed loads: no key"
  check (r.first? == some ("handed", "filtered")) "the verdict names what the record left out"
  -- A record of version 7 lacks observations that version 8 records, so Lake cannot take its verdict
  let file := dir / "v7.json"
  IO.FS.writeFile file <| Json.compress <| Json.mkObj
    [("version", toJson (7 : Nat)), ("cwd", toJson dir.toString), ("sysroot", toJson real),
     ("libDir", toJson s!"{real}/lib/lean"), ("filtered", toJson (#[] : Array String)),
     ("reads", toJson (#[] : Array (Array String)))]
  let v ← ModuleReads.ofLeanRecord file
    {stage := some (dir / "stage").toString, stageId := some ("", ""), ranFrom}
  check (v.reads == .unknown) "a record of version 7: unknown"
  -- The filter pairs each directory with its own real path. `pair/tc` is the sysroot, its `lib` a link to
  -- `pair/elsewhere`, so the libDir `pair/tc/lib/lean` is really `pair/elsewhere/lean`
  let pair := dir / "pair"
  IO.FS.createDirAll (pair / "tc" / "bin")
  IO.FS.createDirAll (pair / "elsewhere" / "lean")
  IO.FS.writeFile (pair / "elsewhere" / "lean" / "x") "x"
  IO.FS.writeFile (pair / "tc" / "bin" / "g") "g"
  let ln (target link : FilePath) : IO Unit := do
    discard <| IO.Process.run {cmd := "ln", args := #["-sfn", target.toString, link.toString]}
  ln "../elsewhere" (pair / "tc" / "lib")
  ln ((← IO.FS.realPath (pair / "elsewhere" / "lean" / "x"))) (pair / "tc" / "bin" / "f")
  let tc := (← IO.FS.realPath (pair / "tc")).toString
  let x := (← IO.FS.realPath (pair / "elsewhere" / "lean" / "x")).toString
  let entry (p : String) (phases := "h") : Array String :=
    #[p, "open", phases, "file:1:0.000000000:0.000000000", "1", "2", "0", ""]
  let listed : Std.HashSet String := ({} : Std.HashSet String).insert s!"{tc}/bin/g" |>.insert x
  let filter (es : Array (Array String)) (listed := listed) :=
    Lean.ReadRecord.filterEntries dir.toString tc s!"{tc}/lib/lean" es (listed? := some listed)
  -- `bin/f` is under the sysroot as spelled, and really under the libDir's real path only: it stays
  let (kept, filtered) ← filter #[entry s!"{tc}/bin/f"]
  check (kept == #[entry s!"{tc}/bin/f"] && filtered.isEmpty)
    "a spelling under the sysroot whose real path is under the libDir's real path only: kept"
  -- The controls: a file under the sysroot, and one under the libDir, each really under its own directory and listed by
  -- the manifest, loaded by the import loader, are left out
  let (kept, filtered) ← filter #[entry s!"{tc}/bin/g", entry s!"{tc}/lib/lean/x"]
  check (kept.isEmpty && filtered == #["libDir", "sysroot"])
    "listed files under the sysroot and the libDir, loaded by the import loader: left out"
  -- The same files observed by compile-time code, also with the import loader, or not listed: kept
  for phases in #["c", "hc"] do
    let es := #[entry s!"{tc}/bin/g" phases, entry s!"{tc}/lib/lean/x" phases]
    let (kept, filtered) ← filter es
    check (kept == es && filtered.isEmpty) s!"listed files observed in phases {phases}: kept"
  let es := #[entry s!"{tc}/bin/g", entry s!"{tc}/lib/lean/x"]
  let (kept, filtered) ← filter es (listed := {})
  check (kept == es && filtered.isEmpty) "files the manifest does not list, loaded by the import loader: kept"
  -- A socket operation names no object a check can read again
  for (name, op) in #[("Std.Internal.UV.TCP.Socket.bind", "tcp"), ("Std.Internal.UV.UDP.Socket.recv", "udp")] do
    let v ← verdictOf dir real #[#[name, op, "c", "call", "", "", "0", ""]] ranFrom
    check (!v.reads.known && v.reads.first? == some (name, op)) s!"a {op} operation: no key"
  -- A read of `LD_LIBRARY_PATH`, whose toolchain entry the identity leaves out, gives no key even where the key holds
  -- the variable's value; the control: a read of another variable the key holds is keyed
  let keyedEnv : Std.HashSet String := ({} : Std.HashSet String).insert "LD_LIBRARY_PATH" |>.insert "LEAN_MANUAL_ROOT"
  for state in #["set", "unset"] do
    let v ← verdictOf dir real #[#["LD_LIBRARY_PATH", "getenv", "c", state, "", "", "0", ""]] ranFrom keyedEnv
    check (!v.reads.known && v.reads.first? == some ("LD_LIBRARY_PATH", "getenv"))
      s!"a read of LD_LIBRARY_PATH ({state}): no key"
  let v ← verdictOf dir real #[#["LEAN_MANUAL_ROOT", "getenv", "c", "set", "", "", "0", ""]] ranFrom keyedEnv
  check v.reads.known "a read of a variable the key holds: keyed"
  -- An object the loader mapped after startup, outside the toolchain, with all its bytes: keyed, with the check of
  -- them; the same row without its bytes (a load by compile-time code) and an object that matched no file: no key
  let lib := (← IO.FS.realPath dir).toString ++ "/libdep.so"
  let loadedWith (read : String) := #[lib, "dlopen", "c", "file:5:1.000000000:1.000000000", "1", "2", "0", read]
  let loaded := loadedWith "5:0123456789abcdef"
  let v ← verdictOf dir real #[loaded] ranFrom
  check (v.reads.known && v.checks == #[{path := lib, op := "loaded", expect := "bytes:5:0123456789abcdef"}] &&
      v.reads.checks == v.checks)
    s!"a loaded object with its bytes: keyed with their check, also in the record, got {repr v.reads} {repr v.checks}"
  let readBack := match ModuleReads.fromJson? v.reads.toJson with | .ok r => r == v.reads | .error _ => false
  check readBack "the record with its checks reads back as written"
  let v ← verdictOf dir real #[loadedWith ""] ranFrom
  check (!v.reads.known && v.reads.first? == some (lib, "dlopen")) "a dlopen without bytes: no key"
  let v ← verdictOf dir real #[#[lib, "mapping", "c", "unmatched", "", "", "0", ""]] ranFrom
  check (!v.reads.known && v.reads.first? == some (lib, "mapping")) "an unmatched mapping: no key"
  -- The loader's search for a library a load pulled in (`dlsearch`): each place it looked at is keyed with a check of
  -- what it saw there (nothing, a `glibc-hwcaps` listing, a directory, the file it took); a search the record could not
  -- bind, and a file seen without its bytes, give no key
  let d1 := (← IO.FS.realPath dir).toString ++ "/d1"
  let searched := #[
    #[s!"{d1}/libdep.so", "dlsearch", "c", "absent", "", "", "0", ""],
    #[s!"{d1}/glibc-hwcaps", "dlsearch", "c", "list:x86-64-v2/x86-64-v3", "1", "3", "0", ""],
    #[s!"{d1}/sub", "dlsearch", "c", "dir:4096:1.000000000:1.000000000", "1", "4", "0", ""],
    #[lib, "dlsearch", "c", "file:5:1.000000000:1.000000000", "1", "2", "0", "5:0123456789abcdef"]]
  let v ← verdictOf dir real searched ranFrom
  let want : Array ReadCheck := #[{path := s!"{d1}/libdep.so", op := "dlsearch", expect := "absent"},
    {path := s!"{d1}/glibc-hwcaps", op := "dlsearch", expect := "names:x86-64-v2/x86-64-v3"},
    {path := s!"{d1}/sub", op := "dlsearch", expect := "kind:dir"},
    {path := lib, op := "dlsearch", expect := "bytes:5:0123456789abcdef"}]
  check (v.reads.known && v.checks == ReadCheck.canonical want && v.reads.checks == v.checks)
    s!"a bound search: keyed with a check of each place, also in the record, got {repr v.reads} {repr v.checks}"
  let v ← verdictOf dir real #[#["libdep.so", "dlsearch", "c", "unbound", "", "", "0", ""]] ranFrom
  check (!v.reads.known && v.reads.first? == some ("libdep.so", "dlsearch")) "an unbound search: no key"
  let v ← verdictOf dir real #[#[lib, "dlsearch", "c", "file:5:1.000000000:1.000000000", "1", "2", "0", ""]] ranFrom
  check (!v.reads.known && v.reads.first? == some (lib, "dlsearch")) "a searched file without its bytes: no key"
  -- A file Lake handed the compile (a dynlib it loads) found by the search: keyed with the check of its bytes, which
  -- Lake's trace route does not make (the file is in the module's trace, or left out of it by `platformIndependent`)
  let handed := #[lib, "dlsearch", "c", "file:5:1.000000000:1.000000000", "1", "2", "0", "5:0123456789abcdef"]
  let v ← verdictOf dir real #[handed] ranFrom (raw := ({} : Std.HashSet String).insert lib)
  check (v.reads.known && v.checks == #[{path := lib, op := "dlsearch", expect := "bytes:5:0123456789abcdef"}] &&
      v.reads.checks.isEmpty)
    s!"a handed file the search found: keyed, its check not in the record's, got {repr v.reads} {repr v.checks}"
  -- Every reuse route makes the record's checks first (`ModuleReads.trace?`): a check that holds adds nothing, one that
  -- does not adds a value no build has
  let roots : ReadRoots := {workspace := dir, toolchain := ⟨real⟩}
  let files ← Usage.FileMemo.new
  IO.FS.writeFile lib "hello"
  let fnv := String.ofList ((Nat.toDigits 16 (Lean.ReadRecord.digest "hello".toUTF8 5).toNat).leftpad 16 '0')
  let r : ModuleReads := {checks := #[{path := lib, op := "loaded", expect := s!"bytes:5:{fnv}"}]}
  check (← r.trace? files roots).isNone "a record whose check holds: no trace"
  -- With the build service on, a compile would load the image's libraries, not this machine's. The control: a file Lake
  -- hands a compile on either machine
  let onService := {roots with image? := some ("".pushn 'a' 64)}
  check (← r.trace? files onService).isSome "an object this machine's loader found, with the service on: a trace no build has"
  let given : ModuleReads := {checks := #[{path := lib, op := "dlopen", expect := s!"bytes:5:{fnv}"}]}
  check (← given.trace? files onService).isNone "a handed file, with the service on: no trace"
  IO.FS.writeFile lib "jello"
  check (← r.trace? files roots).isSome "a record whose check fails: a trace no build has"
  check (← ModuleReads.unknown.trace? files roots).isSome "an unknown record: a trace no build has"
  -- A library put where the loader's search found nothing
  let empty : ModuleReads := {checks := #[{path := s!"{d1}/libdep.so", op := "dlsearch", expect := "absent"}]}
  check (← empty.trace? files roots).isNone "a search's place still empty: no trace"
  check (← empty.trace? files onService).isSome "a place this machine's loader searched, with the service on: a trace no build has"
  IO.FS.createDirAll d1
  IO.FS.writeFile (System.FilePath.mk d1 / "libdep.so") "planted"
  check (← empty.trace? files roots).isSome "a library put where the search found nothing: a trace no build has"
  -- A check names the place as the compile spelled it (`spelledPath`): a `..` after a link leads under the link's
  -- target, so the check reaches what the compile reached, where the lexical name is another file. The loader's search:
  -- `sub` is a link to `x/y`, so `sub/../libdep.so` is `x/libdep.so`, where the search found nothing
  let base := (← IO.FS.realPath dir).toString
  IO.FS.createDirAll (dir / "s" / "x" / "y")
  ln (dir / "s" / "x" / "y") (dir / "s" / "sub")
  let spelledSearch := s!"{base}/s/sub/../libdep.so"
  let v ← verdictOf dir real #[#[spelledSearch, "dlsearch", "c", "absent", "", "", "0", ""]] ranFrom
  check (v.reads.known && v.checks == #[{path := spelledSearch, op := "dlsearch", expect := "absent"}])
    s!"a search's place spelled through a link: its check names the spelling, got {repr v.checks}"
  let searchRec : ModuleReads := {checks := v.checks}
  IO.FS.writeFile (dir / "s" / "libdep.so") "lexical"
  check (← searchRec.trace? files roots).isNone "a library at the lexical name only: the search's place is still empty"
  IO.FS.writeFile (dir / "s" / "x" / "libdep.so") "planted"
  check (← searchRec.trace? files roots).isSome "a library put where the spelled search looked: a trace no build has"
  -- A toolchain file read by compile-time code through a link of the toolchain: `lib/lean/sub` is a link to
  -- `elsewhere/deep`, so `lib/lean/sub/../f.txt` is `elsewhere/f.txt`; `lib/lean/f.txt`, the lexical name, holds other
  -- bytes
  let tc2 := dir / "tc2"
  IO.FS.createDirAll (tc2 / "bin")
  IO.FS.createDirAll (tc2 / "lib" / "lean")
  IO.FS.createDirAll (tc2 / "elsewhere" / "deep")
  ln (tc2 / "elsewhere" / "deep") (tc2 / "lib" / "lean" / "sub")
  IO.FS.writeFile (tc2 / "elsewhere" / "f.txt") "hello"
  IO.FS.writeFile (tc2 / "lib" / "lean" / "f.txt") "other"
  let tc2r := (← IO.FS.realPath tc2).toString
  let ranFrom2 := #[tc2r, (← IO.FS.realPath (tc2 / "lib" / "lean")).toString]
  let spelledTc := s!"{tc2r}/lib/lean/sub/../f.txt"
  let v ← verdictOf dir tc2r #[#[spelledTc, "open", "c", "file:5:1.000000000:1.000000000", "1", "5", "0", s!"5:{fnv}"]]
    ranFrom2
  check (v.reads.known && v.checks == #[{path := spelledTc, op := "open", expect := s!"bytes:5:{fnv}"}])
    s!"a toolchain file read through a link of the toolchain: its check names the spelling, got {repr v.checks}"
  let tcRec : ModuleReads := {checks := v.checks}
  let roots2 : ReadRoots := {workspace := dir, toolchain := ⟨tc2r⟩}
  check (← tcRec.trace? files roots2).isNone "the file the spelling reaches holds the bytes read: no trace"
  IO.FS.writeFile (tc2 / "elsewhere" / "f.txt") "jello"
  check (← tcRec.trace? files roots2).isSome "the file the spelling reaches changed: a trace no build has"
  if (← failures.get) == 0 then IO.println "ok"
