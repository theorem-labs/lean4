#!/usr/bin/env bash
source ../common.sh

# With no artifact cache, a file that `buildArtifactUnlessUpToDate` builds (a module's C object, a custom target's file)
# is replayed only while it holds the bytes its trace records (`replayArtifact?`). A copy of `.lake` taken during a
# build can hold a file and its `.hash` file from before a compile beside the trace that the compile wrote: the replay
# took the old file under the new trace, and its hash from the old `.hash` file, so a link that reads it was made from
# the old object. Here the first build's files and `.hash` files come back after a second build changed them, which
# leaves the tree as such a copy does. Without the check, the old files are replayed with no warning.

./clean.sh
export LAKE_ARTIFACT_CACHE=false
LAKE_CACHE_DIR=$(mktemp -d "${TMPDIR:-/tmp}/lake-native-replay.XXXXXX")
export LAKE_CACHE_DIR
SAVED=$(mktemp -d "${TMPDIR:-/tmp}/lake-native-replay-old.XXXXXX")
trap 'rm -rf "$LAKE_CACHE_DIR" "$SAVED"' EXIT

ART=.lake/build/art.out
OBJ=.lake/build/ir/Hello.c.o.export
WARN="does not hold the bytes its trace records"
TARGETS=(art.out +Hello:c.o.export)

echo one > art.in
echo 'def greeting : String := "one"' > Hello.lean
test_run build "${TARGETS[@]}"
for f in "$ART" "$OBJ"; do
  test_cmd cp -p "$f" "$f.hash" "$SAVED/"
done

echo two > art.in
echo 'def greeting : String := "two"' > Hello.lean
test_run build "${TARGETS[@]}"
# Control: the second build changed both files
test_cmd_eq two cat "$ART"
test_cmd_fails cmp -s "$SAVED/Hello.c.o.export" "$OBJ"

# No-change builds: the first reads each file at rest and records its stat, the second finds the record and reads none.
# Neither warns.
test_not_out "$WARN" build "${TARGETS[@]}"
test_not_out "$WARN" build "${TARGETS[@]}"

# The first build's files and `.hash` files come back in place: each keeps its inode, and its status-change time moves,
# so the record of its stat no longer matches. The traces stay the second build's.
for f in "$ART" "$OBJ"; do
  name=$(basename "$f")
  test_cmd cp -p "$SAVED/$name" "$f"
  test_cmd cp -p "$SAVED/$name.hash" "$f.hash"
done
# Control: the tree holds the first build's bytes
test_cmd_eq one cat "$ART"
test_cmd cmp "$SAVED/Hello.c.o.export" "$OBJ"

# Each file is found not to hold its trace's bytes, and is built again from the current inputs
test_out "$WARN" build "${TARGETS[@]}"
match_text "$ART" produced.out
match_text "$OBJ" produced.out
test_cmd_eq two cat "$ART"
test_cmd_fails cmp -s "$SAVED/Hello.c.o.export" "$OBJ"
test_cmd_fails cmp -s "$SAVED/Hello.c.o.export.hash" "$OBJ.hash"
test_cmd_fails cmp -s "$SAVED/art.out.hash" "$ART.hash"

# And the next build replays them with no warning
test_not_out "$WARN" build "${TARGETS[@]}"
# and has nothing to build
test_run build --no-build "${TARGETS[@]}"

echo "ROW native-replay ok: both files built again"

# A trace that records no hash of its file does not say which bytes the file should hold: with the first build's files and
# `.hash` files back beside such a trace, each file is built again. Before, the replay took the old file by the `.hash`
# file's word. The trace stays a committed one that parses: Lake reads any other as absent, and builds the file for that.
for f in "$ART" "$OBJ"; do
  name=$(basename "$f")
  test_cmd cp -p "$SAVED/$name" "$f"
  test_cmd cp -p "$SAVED/$name.hash" "$f.hash"
  test_cmd python3 -c 'import json, sys
p = sys.argv[1]; d = json.load(open(p)); assert d.pop("outputs") and d["commit"]; json.dump(d, open(p, "w"))' "$f.trace"
done
# Control: the tree holds the first build's bytes
test_cmd_eq one cat "$ART"
test_cmd cmp "$SAVED/Hello.c.o.export" "$OBJ"
test_run build "${TARGETS[@]}"
test_cmd_eq two cat "$ART"
test_cmd test -f "$OBJ"
test_cmd_fails cmp -s "$SAVED/Hello.c.o.export" "$OBJ"
test_not_out "$WARN" build "${TARGETS[@]}"
test_run build --no-build "${TARGETS[@]}"

echo "ROW no-hash ok: both files built again"

# The same with a trace that Lake itself writes so: a target that builds the file by `buildFileUnlessUpToDate'`
test_cmd rm "$ART" "$ART.hash" "$ART.trace"
test_run build art.plain
test_cmd_eq two cat "$ART"
test_cmd python3 -c 'import json, sys
d = json.load(open(sys.argv[1])); assert d["commit"] and not d.get("outputs"), d' "$ART.trace"
test_cmd cp -p "$SAVED/art.out" "$ART"
test_cmd cp -p "$SAVED/art.out.hash" "$ART.hash"
test_run build art.out
test_cmd_eq two cat "$ART"

echo "ROW no-hash-writer ok: the file is built again"

# With the artifact cache on, the object in the build directory is a hard link to its cache entry, so an edit in place changes
# both, and the entry's name is no longer its bytes' hash; the text file is a copy, so an edit changes that alone. Neither
# edit is taken: the object is built again, and the text file gets its entry's bytes back.
rm -rf .lake
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
test_run build "${TARGETS[@]}"
# Control: the object is a link
test_cmd test "$(stat -c %h "$OBJ")" -gt 1
for f in "$ART" "$OBJ"; do
  test_cmd chmod u+w "$f"
  cat "$SAVED/$(basename "$f")" > "$f"
done
test_cmd_eq one cat "$ART"
test_cmd cmp "$SAVED/Hello.c.o.export" "$OBJ"
test_run build "${TARGETS[@]}"
test_cmd_eq two cat "$ART"
test_cmd test -f "$OBJ"
test_cmd_fails cmp -s "$SAVED/Hello.c.o.export" "$OBJ"
test_run build --no-build "${TARGETS[@]}"

echo "ROW linked ok: neither edit is taken"

# cleanup
./clean.sh
