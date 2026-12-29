import LeanExport.Parse

/-!
Tests that the `LeanExport` NDJSON reader rejects malformed lines: a first line that is no metadata line, a file
cut after a whole record, trailing bytes after the JSON object, objects with duplicate keys, and an index of a
name, level or expression that is bound twice.
-/

def parseRaw (input : String) : IO Unit := do
  let buf ← IO.mkRef { data := input.toUTF8 : IO.FS.Stream.Buffer }
  let env ← LeanExport.parseStream (.ofBuffer buf)
  IO.println s!"ok: {env.constOrder}"

def parse (lines : List String) : IO Unit :=
  parseRaw (String.intercalate "\n" ("{\"meta\":{}}" :: lines) ++ "\n")

-- An export ends with a declaration record. One that ends with a name, a level or an expression was cut off.
/--
error: the export is cut: its last record is a name, a level or an expression, and a whole export ends with the declaration those belong to
-/
#guard_msgs in
#eval parse [
  "{\"in\":1,\"str\":{\"pre\":0,\"str\":\"a\"}}",
  "{\"il\":1,\"succ\":0}",
  "{\"ie\":0,\"sort\":1}"]

/-- info: ok: #[a] -/
#guard_msgs in
#eval parse [
  "{\"in\":1,\"str\":{\"pre\":0,\"str\":\"a\"}}",
  "{\"il\":1,\"succ\":0}",
  "{\"ie\":0,\"sort\":1}",
  "{\"axiom\":{\"name\":1,\"levelParams\":[],\"type\":0,\"isUnsafe\":false}}"]

-- Trailing bytes after the object

/-- error: Invalid JSON: offset 35: expected end of input -/
#guard_msgs in
#eval parse ["{\"in\":1,\"str\":{\"pre\":0,\"str\":\"a\"}} x"]

/-- error: Invalid JSON: offset 34: expected end of input -/
#guard_msgs in
#eval parse ["{\"in\":1,\"str\":{\"pre\":0,\"str\":\"a\"}}{\"in\":2,\"str\":{\"pre\":0,\"str\":\"b\"}}"]

-- Duplicate object keys

/-- error: Invalid JSON: offset 12: duplicate object key "in" -/
#guard_msgs in
#eval parse ["{\"in\":1,\"in\":2,\"str\":{\"pre\":0,\"str\":\"a\"}}"]

/-- error: Invalid JSON: offset 28: duplicate object key "pre" -/
#guard_msgs in
#eval parse ["{\"in\":1,\"str\":{\"pre\":0,\"pre\":1,\"str\":\"a\"}}"]

-- Keys are compared after unescaping.
/-- error: Invalid JSON: offset 33: duplicate object key "pre" -/
#guard_msgs in
#eval parse ["{\"in\":1,\"str\":{\"pre\":0,\"\\u0070re\":1,\"str\":\"a\"}}"]

-- Indices bound twice

/-- error: Name index 0 bound twice -/
#guard_msgs in
#eval parse ["{\"in\":0,\"str\":{\"pre\":0,\"str\":\"a\"}}"]

/-- error: Name index 1 bound twice -/
#guard_msgs in
#eval parse [
  "{\"in\":1,\"str\":{\"pre\":0,\"str\":\"a\"}}",
  "{\"in\":1,\"str\":{\"pre\":0,\"str\":\"b\"}}"]

/-- error: Level index 0 bound twice -/
#guard_msgs in
#eval parse ["{\"il\":0,\"succ\":0}"]

/-- error: Level index 1 bound twice -/
#guard_msgs in
#eval parse [
  "{\"il\":1,\"succ\":0}",
  "{\"il\":1,\"succ\":1}"]

/-- error: Expr index 0 bound twice -/
#guard_msgs in
#eval parse [
  "{\"ie\":0,\"bvar\":0}",
  "{\"ie\":0,\"bvar\":1}"]

-- The first line is the export's metadata, and a file that has none is no export. Without this the reader takes
-- any one-line file for the metadata line and reports an export with nothing in it.

/-- error: the export is empty: it has no metadata line -/
#guard_msgs in
#eval parseRaw ""

/-- error: the export's first line is no metadata line: it is not a JSON object -/
#guard_msgs in
#eval parseRaw "[1, 2]\n"

/-- error: the export's first line is no metadata line: Invalid JSON: offset 0: unexpected input -/
#guard_msgs in
#eval parseRaw "hello\n"

/-- error: the export's first line is no metadata line: it has no 'meta' field -/
#guard_msgs in
#eval parseRaw "{\"not\":\"an export\"}\n"

-- A file whose metadata line is missing.
/-- error: the export's first line is no metadata line: it has no 'meta' field -/
#guard_msgs in
#eval parseRaw "{\"in\":1,\"str\":{\"pre\":0,\"str\":\"a\"}}\n{\"il\":1,\"succ\":0}\n"

-- An export of its metadata line alone parses; it holds no declaration, which its reader decides what to do about
-- (`leanchecker --from-export` refuses it).
/-- info: ok: #[] -/
#guard_msgs in
#eval parseRaw "{\"meta\":{\"format\":{\"version\":\"3.1.0\"}}}\n"
