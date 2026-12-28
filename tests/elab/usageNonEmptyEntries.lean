import Lean
/-! `getSuggestions`, `getStoredSuggestions` and `getRecommendedSpellingsForName` look one name up in the arrays that hold
entries (`PersistentEnvExtension.nonEmptyImportedEntries`, LINUX-2693). For every name the toolchain has entries for,
and one it has none for, they give what the same lookup gives over one array per closure module, in the same order.
`getTacticExtensions`, for which the toolchain has no entry, and names with entries from several modules are the case
`ext_docs` of `tests/lake/tests/usageFaults`. -/
open Lean

unsafe def allArraysImpl (α : Type) (ext : Name) : CoreM (Array (Array (Name × Array α))) := do
  let some e := (← persistentEnvExtensionsRef.get).find? (·.name == ext) | throwError "no extension `{ext}`"
  let e : PersistentEnvExtension (Name × Array α) (Name × Array α) (NameMap NameSet) := unsafeCast e
  return (e.toEnvExtension.getState (← getEnv)).importedEntries

/-- The entries of the extension named `ext`: one array per closure module, at the module's position. -/
@[implemented_by allArraysImpl]
opaque allArrays (α : Type) (ext : Name) : CoreM (Array (Array (Name × Array α)))

/-- What the lookup of `key` gives over one array per closure module. -/
def overAll {α : Type} (arrays : Array (Array (Name × Array α))) (key : Name) : Array α :=
  arrays.foldl (init := #[]) fun found entries =>
    match entries.binSearch (key, #[]) (Name.quickLt ·.1 ·.1) with
    | some (_, more) => found ++ more
    | none => found

def compare {α β : Type} [BEq β] (what : String) (ext : Name) (now : Name → CoreM β) (view : Array α → β) :
    CoreM Unit := do
  let arrays ← allArrays α ext
  let keys := arrays.foldl (init := ({} : NameSet)) fun s entries => entries.foldl (init := s) fun s e => s.insert e.1
  let mut different := #[]
  for key in keys.toArray.push `no.such.name do
    unless (← now key) == view (overAll arrays key) do different := different.push key
  IO.println s!"{what}: names: {decide (keys.toArray.size > 0)}, modules without an entry: \
    {arrays.any (·.isEmpty)}, different: {different}"

def asSet (names : Array Name) : Array Name :=
  (names.foldl (init := ({} : NameSet)) fun s n => s.insert n).toArray

def fields (s : Parser.Term.Doc.RecommendedSpelling) : String × String × Option String :=
  (s.«notation», s.recommendedSpelling, s.additionalInformation?)

#eval compare "suggestions" `Lean.identifierSuggestForAttr.incorrectToExisting
  (fun n => return (← getSuggestions n).toArray) asSet
#eval compare "stored suggestions" `Lean.identifierSuggestForAttr.existingToIncorrect
  (fun n => return (← getStoredSuggestions n).toArray) asSet
#eval compare "recommended spellings" `Lean.Parser.Term.Doc.recommendedSpellingByNameExt
  (fun n => return (Parser.Term.Doc.getRecommendedSpellingsForName (← getEnv) n).map fields) (·.map fields)
