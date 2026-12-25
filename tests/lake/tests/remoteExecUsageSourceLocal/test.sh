#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

source ../common.sh
./clean.sh
W="$PWD/work"
OUT=.lake/build/lib/lean/T
PYTHON=${PYTHON:-python3}
mkdir -p "$W/tmp"
export TMPDIR="$W/tmp" LAKE_ARTIFACT_CACHE=false LAKE_USAGE_CUTOFF=1
unset LAKE_REMOTE_EXEC LAKE_RESTORE_ARTIFACTS LAKE_REMOTE_CACHE LAKE_REMOTE_CACHE_QUEUE LAKE_REMOTE_CACHE_ALIASES
unset LAKE_USAGE_CUTOFF_KEEP LAKE_KEPT_CHECKER LAKE_KEPT_EXCLUDE LAKE_USAGE_CUTOFF_TRACE

build_at() {
  local label=$1 tree=$2 status=0
  shift 2
  "$LAKE" -d "$tree" build "$@" > "$W/$label.out" 2>&1 || status=$?
  cat "$W/$label.out"
  return "$status"
}

source_stamp() {
  "$PYTHON" -c 'import os, sys
s = os.stat(sys.argv[1])
print(f"{s.st_dev}:{s.st_ino}:{s.st_size}:{s.st_mtime_ns}:{s.st_ctime_ns}")' "$1"
}

make_source_race() {
  local tree=$1
  mkdir -p "$tree/T"
  printf 'name = "cutoff"\n[[lean_lib]]\nname = "T"\n' > "$tree/lakefile.toml"
  printf '/-! The input to the cutoff fixture. -/\ndef a : Nat := 1\n' > "$tree/T/A.lean"
  cat > "$tree/T/B.lean" <<'LEAN'
import T.A
/-! A user of `a` that emits a message during compilation. -/
def b : Nat := a + 1
#eval s!"B-eval-marker a={a}"
LEAN
  # Keep the mtime change observable on filesystems with coarse timestamps.
  touch -t 200001010000 "$tree/T/B.lean"
  cp -p "$tree/T/B.lean" "$tree/B.first"
  source_stamp "$tree/T/B.lean" > "$tree/B.stamp"
  cat > "$tree/B.rewritten" <<'LEAN'
import T.A
/-! The replacement for B has a different value and reports when it is compiled. -/
def b : Nat := a + 2
#eval IO.println "compiled rewritten B"
LEAN
}

# A compiles after Lake parsed B's imports. B's replacement restores the first source before Lean exits.
make_import_race() {
  local tree=$1 cp_cmd restore_args
  make_source_race "$tree"
  cp_cmd=$(command -v cp)
  restore_args="r#\"$tree/B.first\"#, r#\"$tree/T/B.lean\"#"
  if [ "${2:-}" = -p ]; then restore_args="\"-p\", $restore_args"; fi
  cat >> "$tree/B.rewritten" <<LEAN
#eval show IO Unit from do
  let out ← IO.Process.output {cmd := r#"$cp_cmd"#, args := #[$restore_args]}
  unless out.exitCode == 0 do throw (IO.userError out.stderr)
LEAN
  cat >> "$tree/T/A.lean" <<LEAN
#eval show IO Unit from do
  let armed : System.FilePath := r#"$tree/armed"#
  if ← armed.pathExists then
    IO.FS.removeFile armed
    IO.FS.writeFile r#"$tree/T/B.lean"# (← IO.FS.readFile r#"$tree/B.rewritten"#)
LEAN
  touch "$tree/armed"
}

check_preserved_source() {
  local tree=$1 before after
  test_cmd cmp "$tree/B.first" "$tree/T/B.lean"
  before=$(cat "$tree/B.stamp")
  after=$(source_stamp "$tree/T/B.lean")
  test_exp "${before%:*}" = "${after%:*}"
  test_exp "${before##*:}" != "${after##*:}"
}

assert_no_source_key() {
  local stem=$1
  test_exp ! -e "$stem.usekey"
  if usepack_has "$stem.usepack" k; then
    echo "FAILURE: $stem.usepack contains a usage key for the raced source" >&2
    return 1
  fi
}

unused_edit() {
  printf '\ndef unused : Nat := 0\n' >> "$1/T/A.lean"
}

copy_source_reference() {
  local tree=$1 reference=$2
  mkdir -p "$reference/T"
  cp "$tree/lakefile.toml" "$reference/"
  cp "$tree/T/A.lean" "$reference/T/"
  cp "$tree/B.first" "$reference/T/B.lean"
}

# A plain copy restores the bytes but changes the modification time.
(
  echo 'local source restored with a different mtime'
  export LAKE_CACHE_DIR="$W/mtime-changed.cache"
  tree="$W/mtime-changed"
  make_import_race "$tree"
  status=0
  build_at mtime-changed "$tree" T.B:elabArts || status=$?
  test_exp "$status" = 1
  match_text 'T/B.lean: source file was modified during the build' "$W/mtime-changed.out"
  test_exp ! -e "$tree/armed"
  test_cmd cmp "$tree/B.first" "$tree/T/B.lean"
  assert_no_source_key "$tree/$OUT/B"
)

# The same bytes and mtime are back when Lean exits, but the changed
# status-change time must prevent Lake from writing a reusable key.
(
  echo 'local source restored with the same mtime'
  export LAKE_CACHE_DIR="$W/mtime-kept.cache"
  tree="$W/mtime-kept"
  make_import_race "$tree" -p
  build_at mtime-kept "$tree" T.B:elabArts
  assert_no_source_key "$tree/$OUT/B"
  match_text 'compiled rewritten B' "$W/mtime-kept.out"
  test_exp ! -e "$tree/armed"
  check_preserved_source "$tree"
  unused_edit "$tree"
  build_at mtime-kept-edit "$tree" -v T.B:elabArts
  match_text 'Built T.B' "$W/mtime-kept-edit.out"
  no_match_text 'Replayed T.B' "$W/mtime-kept-edit.out"
  reference="$W/mtime-kept-reference"
  copy_source_reference "$tree" "$reference"
  LAKE_CACHE_DIR="$reference.cache" build_at mtime-kept-reference "$reference" T.B:elabArts
  test_cmd cmp "$tree/$OUT/B.olean" "$reference/$OUT/B.olean"
)

# Swap the source link after Lake hashes B, then restore its target
# during B's compile without touching either target file.
(
  if [ "$OS" = Windows_NT ]; then
    echo 'local source link switch skipped (Lean follows links in symlinkMetadata on Windows)'
    exit 0
  fi
  echo 'local source link switched and restored'
  export LAKE_CACHE_DIR="$W/link-switch.cache"
  tree="$W/link-switch"
  make_source_race "$tree"
  rm "$tree/T/B.lean"
  ln -s ../B.first "$tree/T/B.lean"
  ln -s ../B.rewritten "$tree/T/B.switch"
  ln -s ../B.first "$tree/T/B.restore"
  before=$(source_stamp "$tree/T/B.lean")
  cat >> "$tree/T/A.lean" <<LEAN
#eval show IO Unit from do
  let armed : System.FilePath := r#"$tree/armed"#
  if ← armed.pathExists then
    IO.FS.removeFile armed
    IO.FS.rename r#"$tree/T/B.switch"# r#"$tree/T/B.lean"#
LEAN
  cat >> "$tree/B.rewritten" <<LEAN
#eval IO.FS.rename r#"$tree/T/B.restore"# r#"$tree/T/B.lean"#
LEAN
  touch "$tree/armed"
  build_at link-switch "$tree" T.B:elabArts
  match_text 'compiled rewritten B' "$W/link-switch.out"
  test_exp ! -e "$tree/armed"
  test_exp -L "$tree/T/B.lean"
  after=$(source_stamp "$tree/T/B.lean")
  test_exp "$after" = "$before"
  stem="$tree/$OUT/B"
  usepack_alone "$stem"
  usepack_has "$stem.usepack" u
  usepack_has "$stem.usepack" v
  assert_no_source_key "$stem"
  unused_edit "$tree"
  build_at link-switch-edit "$tree" -v T.B:elabArts
  match_text 'Built T.B' "$W/link-switch-edit.out"
  no_match_text 'Replayed T.B' "$W/link-switch-edit.out"
  reference="$W/link-switch-reference"
  copy_source_reference "$tree" "$reference"
  LAKE_CACHE_DIR="$reference.cache" build_at link-switch-reference "$reference" T.B:elabArts
  test_cmd cmp "$stem.olean" "$reference/$OUT/B.olean"
)
