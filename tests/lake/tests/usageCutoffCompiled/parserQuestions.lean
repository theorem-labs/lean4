import Lean

/-!
`lean --run parserQuestions.lean QUESTIONS` reads questions as `qtrace.lean` prints them, without `question ID: `, and prints
each one that does not come from building an imported parser. An import leaves its parsers to their first use, and a parser that
is built then records its code (`const`, `resolve`) and the module that declares it (`module`, `modEntries`).
A `module` or `modEntries` question about a module that declares a parser is left out whatever asked it, so this does not tell
whether such a module is read for something else too.
-/

open Lean

/-- The names that a look-up of the constant `n` also resolves. -/
def suffixes := ["._sunfold", "._unsafe_rec", ".casesOn"]

unsafe def main (args : List String) : IO UInt32 := do
  let [file] := args | IO.eprintln "usage: lean --run parserQuestions.lean QUESTIONS"; return 2
  initSearchPath (← findSysroot)
  enableInitializersExecution
  let env ← importModules #[{ module := `Lean }] {} (loadExts := true)
  let types := [``Parser.Parser, ``Parser.TrailingParser, ``ParserDescr, ``TrailingParserDescr]
  let names := env.constants.fold (init := #[]) fun ns n c => if types.any (c.type.isConstOf ·) then ns.push n else ns
  let mut parsers : Std.HashSet String := {}
  let mut modules : Std.HashSet String := {}
  for n in names do
    parsers := parsers.insert (toString n)
    if let some i := env.getModuleIdxFor? n then
      modules := modules.insert (toString env.header.moduleNames[i]!)
  for q in ← IO.FS.lines file do
    let ofParser := match q.splitOn " " with
      | "const" :: n :: _ => parsers.contains n
      | "resolve" :: n :: _ =>
        parsers.contains n || suffixes.any fun s => n.endsWith s && parsers.contains (n.dropEnd s.length).copy
      | "module" :: m :: _ => modules.contains m
      | "modEntries" :: _ :: m :: _ => modules.contains m
      | _ => false
    unless ofParser do IO.println q
  return 0
