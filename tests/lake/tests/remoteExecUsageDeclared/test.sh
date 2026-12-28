#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/typed-needs.sh

check_lines() {
  local label=$1
  shift
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$label.jsonl" "$@"
}

make_declared() {
  local tree=$1
  mkdir -p "$tree/T" "$tree/data"
  cat > "$tree/lakefile.toml" <<'TOML'
name = "declared"
[[input_file]]
name = "fileInput"
path = "data/input.txt"
[[input_file]]
name = "importSource"
path = "T/A.lean"
[[lean_lib]]
name = "Imported"
roots = ["T.A"]
[[lean_lib]]
name = "FileReader"
roots = ["T.D"]
needs = ["fileInput"]
[[lean_lib]]
name = "SourceReader"
roots = ["T.S"]
needs = ["importSource"]
TOML
  write_a "$tree"
  printf 'declared input\n' > "$tree/data/input.txt"
  printf 'T.D\n' > "$tree/large-modules"
  cat > "$tree/T/D.lean" <<'LEAN'
#eval show IO Unit from do
  let text ← IO.FS.readFile "data/input.txt"
  IO.println s!"D-INPUT: {text.trimAscii.copy}"
def d : Nat := 1
LEAN
  cat > "$tree/T/S.lean" <<'LEAN'
import T.A
#eval show IO Unit from do
  IO.println s!"S-INPUT-SIZE: {(← IO.FS.readBinFile "T/A.lean").size}"
def s : Nat := a + 1
LEAN
}

actions_of() {
  local label=$1 tree=$2 d=$3 s=$4
  typed_action "$label" "$tree" T.A -data/input.txt -data/legacy-only.txt memory=std
  typed_action "$label" "$tree" T.D data/input.txt -src/data/input.txt -data/legacy-only.txt "memory=$d"
  typed_action "$label" "$tree" T.S T/A.lean -src/T/A.lean -data/input.txt -data/legacy-only.txt "memory=$s"
}

declared_arm() (
  local mode=$1 control=$2 label="$1-$2" tree="$W/$1-$2"
  export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas"
  make_declared "$tree"
  if [ "$mode" = exec ]; then chmod +x "$tree/T/D.lean" "$tree/T/S.lean"; fi
  if [ "$control" = by-path ]; then
    # Neither legacy filename participates in a native Action. These are
    # negative controls for precedence and the fallback name independently.
    printf '{"moduleInputs":{"T.D":{"files":["data/legacy-only.txt"],"memory":"std"}}}\n' \
      > "$tree/lean-remote.json"
    printf 'must not be staged\n' > "$tree/data/legacy-only.txt"
  fi
  LAKE_REMOTE_EXEC_LARGE_MODULES="$tree/large-modules" remote_build "$label" "$tree" T.D:elabArts T.S:elabArts
  test_cmd_eq $'T.A\nT.D\nT.S' sort < <(run_targets "$label")
  match_text 'D-INPUT: declared input' "$W/$label.out"
  match_text "S-INPUT-SIZE: $(wc -c < "$tree/T/A.lean" | tr -d ' ')" "$W/$label.out"
  actions_of "$label" "$tree" large std > "$W/$label.keys"
  check_lines "$label" --modules T.A,T.D,T.S --expect '*:result=executed,exitCode=0,code=null,action=digest'
  for mod in A D S; do
    test_cmd typed_reads "$tree/$OUT/$mod.reads.json" known
    usage_has_entry "$(usage_store)" "T.$mod"
  done
  if [ "$control" = by-path ]; then
    test_cmd cmp "$W/$mode-inline.keys" "$W/$label.keys"
    # Invalid primary input also leaves the native action unchanged.
    local primary="$tree-primary"
    mkdir "$primary"
    cp -a "$tree/lakefile.toml" "$tree/T" "$tree/data" "$tree/large-modules" "$primary/"
    printf 'not a Lake configuration file\n' > "$primary/build-remote.json"
    LAKE_CACHE_DIR="$primary.cache" FAKE_CAS="$primary.cas" \
      LAKE_REMOTE_EXEC_LARGE_MODULES="$primary/large-modules" \
      remote_build "$label-primary" "$primary" T.D:elabArts T.S:elabArts
    check_lines "$label-primary" --modules T.A,T.D,T.S --expect '*:result=executed,exitCode=0,code=null,action=digest'
    actions_of "$label-primary" "$primary" large std > "$W/$label-primary.keys"
    test_cmd cmp "$W/$label.keys" "$W/$label-primary.keys"
  fi
)

# Keep the historical row names. The two arms now compare native path
# staging across independent directories and legacy-file controls.
for mode in plain exec; do
  declared_arm "$mode" inline
  declared_arm "$mode" by-path
done
test_cmd_fails cmp "$W/plain-inline.keys" "$W/exec-inline.keys"

# The old reconnect variant changes the input and memory routing between
# invocations; both inputs remain typed and both new workers see new Actions.
(
  tree="$W/later"
  export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas" LAKE_REMOTE_EXEC_LARGE_MODULES="$tree/large-modules"
  make_declared "$tree"
  remote_build later-before "$tree" T.D:elabArts T.S:elabArts
  actions_of later-before "$tree" large std > "$W/later-before.keys"
  memory_tree="$W/memory-only"
  make_declared "$memory_tree"
  printf 'T.S\n' > "$memory_tree/large-modules"
  LAKE_CACHE_DIR="$memory_tree.cache" FAKE_CAS="$memory_tree.cas" \
    LAKE_REMOTE_EXEC_LARGE_MODULES="$memory_tree/large-modules" \
    remote_build memory-only "$memory_tree" T.D:elabArts T.S:elabArts
  actions_of memory-only "$memory_tree" std large > "$W/memory-only.keys"
  mapfile -t before < "$W/later-before.keys"
  mapfile -t changed < "$W/memory-only.keys"
  test_exp "${#before[@]}" = 3 -a "${#changed[@]}" = 3
  test_exp "${before[0]}" = "${changed[0]}" -a "${before[1]}" != "${changed[1]}" -a "${before[2]}" != "${changed[2]}"
  printf 'new declared input\n' > "$tree/data/input.txt"
  printf '\n-- an unused change to the imported source\n' >> "$tree/T/A.lean"
  printf 'T.S\n' > "$tree/large-modules"
  remote_build later "$tree" T.D:elabArts T.S:elabArts
  match_text 'D-INPUT: new declared input' "$W/later.out"
  match_text "S-INPUT-SIZE: $(wc -c < "$tree/T/A.lean" | tr -d ' ')" "$W/later.out"
  actions_of later "$tree" std large > "$W/later.keys"
  test_cmd_fails cmp "$W/later-before.keys" "$W/later.keys"
  test_cmd typed_reads "$tree/$OUT/D.reads.json" known
  test_cmd typed_reads "$tree/$OUT/S.reads.json" known
)
