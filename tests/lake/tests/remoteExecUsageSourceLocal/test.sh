#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-source.sh

source_mtime() {
  "$PYTHON" -c 'import os, sys; print(os.stat(sys.argv[1]).st_mtime_ns)' "$1"
}

rebuild_b() {
  build_at "$1" "$2" -v T.B:elabArts
  match_text 'Built T.B' "$W/$1.out"
  no_match_text 'Replayed T.B' "$W/$1.out"
  match_text 'B-eval-marker a=1' "$W/$1.out"
  test_exp -s "$2/$OUT/B.olean"
  test_exp -s "$2/$OUT/B.trace"
}

compare_fresh_b() {
  local name=$1 tree=$2 reference="$W/$1-reference"
  copy_source_reference "$tree" "$reference"
  LAKE_CACHE_DIR="$reference.cache" rebuild_b "$name-reference" "$reference"
  test_cmd cmp "$tree/$OUT/B.olean" "$reference/$OUT/B.olean"
}

assert_usage_without_key() {
  usepack_alone "$1"
  usepack_has "$1.usepack" u
  usepack_has "$1.usepack" v
  assert_no_source_key "$1"
}

# T.A can start building only after Lake has read B's imports.
dependency_race() (
  local name=$1 tree="$W/$1" status=0 cmp_status=0 expected_cmp before after cp_cmd
  local src="$tree/T/B.lean"
  export LAKE_CACHE_DIR="$tree.cache"
  echo "local source changed by its dependency ($name)"
  make_source_race "$tree"
  if [ "$name" = mtime-changed ]; then
    cp "$tree/B.first" "$tree/B.rewritten"
    expected_cmp=0
    touch -t 200101010000 "$tree/B.rewritten"
  else
    sed 's/^def b : Nat := a + 1$/def b : Nat := a + 2/' "$tree/B.first" > "$tree/B.rewritten"
    expected_cmp=1
    touch -r "$tree/B.first" "$tree/B.rewritten"
  fi
  if [ "$name" = link-switch ]; then
    rm "$src"
    ln -s ../B.first "$src"
    ln -s ../B.rewritten "$tree/T/B.switch"
  fi
  before=$(source_stamp "$src")
  cp_cmd=$(command -v cp)
  cat >> "$tree/T/A.lean" <<LEAN
#eval show IO Unit from do
  let armed : System.FilePath := r#"$tree/armed"#
  if ← armed.pathExists then
    let switch : System.FilePath := r#"$tree/T/B.switch"#
    if ← switch.pathExists then
      IO.FS.rename switch r#"$src"#
    else
      let out ← IO.Process.output {cmd := r#"$cp_cmd"#, args := #["-p", r#"$tree/B.rewritten"#, r#"$src"#]}
      unless out.exitCode == 0 do throw (IO.userError out.stderr)
    IO.FS.removeFile armed
    IO.println "T.A changed T/B.lean"
LEAN
  touch "$tree/armed"
  build_at "$name" "$tree" T.B:elabArts || status=$?
  match_text 'T.A changed T/B.lean' "$W/$name.out"
  test_exp ! -e "$tree/armed"
  test_exp -s "$tree/$OUT/A.olean"
  test_cmd cmp "$tree/B.rewritten" "$src"
  cmp -s "$tree/B.first" "$src" || cmp_status=$?
  test_exp "$cmp_status" = "$expected_cmp"
  case $name in
    mtime-changed)
      test_exp "$(source_mtime "$src")" != "$(source_mtime "$tree/B.first")"
      ;;
    mtime-kept)
      after=$(source_stamp "$src")
      test_exp "${after%:*}" = "${before%:*}"
      ;;
    link-switch)
      test_cmd_eq ../B.rewritten readlink "$src"
      test_exp "$(source_mtime "$src")" = "$(source_mtime "$tree/B.first")"
      ;;
  esac
  test_exp "$status" = 1
  match_text 'T/B.lean: source file was modified during the build (build again to compile the current version)' "$W/$name.out"
  no_match_text 'B-eval-marker' "$W/$name.out"
  test_cmd_eq '' find "$tree/.lake/build" -name 'B.*' ! -name B.trace.lock

  if [ "$name" = link-switch ]; then
    ln -sfn ../B.first "$src"
    test_cmd_eq ../B.first readlink "$src"
    test_exp "$(source_stamp "$src")" = "$before"
  else
    cp -p "$tree/B.first" "$src"
    test_exp "$(source_mtime "$src")" = "$(source_mtime "$tree/B.first")"
  fi
  test_cmd cmp "$tree/B.first" "$src"
  rebuild_b "$name-restored" "$tree"
  compare_fresh_b "$name-restored" "$tree"
  if [ "$name" = link-switch ]; then
    assert_usage_without_key "$tree/$OUT/B"
    unused_edit "$tree"
    rebuild_b "$name-edit" "$tree"
    compare_fresh_b "$name-edit" "$tree"
  fi
)

dependency_race mtime-changed
dependency_race mtime-kept
if [ "$OS" = Windows_NT ]; then
  echo 'local source link switch skipped (Lean follows links in symlinkMetadata on Windows)'
else
  dependency_race link-switch
fi

# B edits its source during elaboration, after Lake captured the input.
# Restoring the bytes and mtime lets the compile finish. The changed ctime bars a reusable usage key.
(
  echo 'local source edited and restored during compilation'
  tree="$W/transient"
  export LAKE_CACHE_DIR="$tree.cache"
  make_source_race "$tree"
  cp_cmd=$(command -v cp)
  cat >> "$tree/T/B.lean" <<LEAN
#eval show IO Unit from do
  let armed : System.FilePath := r#"$tree/armed"#
  if ← armed.pathExists then
    let src : System.FilePath := r#"$tree/T/B.lean"#
    IO.FS.writeFile src (← IO.FS.readFile r#"$tree/B.rewritten"#)
    IO.FS.writeFile r#"$tree/B.during"# (← IO.FS.readFile src)
    let out ← IO.Process.output {cmd := r#"$cp_cmd"#, args := #["-p", r#"$tree/B.first"#, src.toString]}
    unless out.exitCode == 0 do throw (IO.userError out.stderr)
    IO.FS.removeFile armed
    IO.println "T.B restored T/B.lean during compilation"
LEAN
  # Give the backup the exact source bytes that Lake captures, including the edit above.
  touch -t 200001010000 "$tree/T/B.lean"
  cp -p "$tree/T/B.lean" "$tree/B.first"
  source_stamp "$tree/T/B.lean" > "$tree/B.stamp"
  touch "$tree/armed"
  rebuild_b transient "$tree"
  match_text 'T.B restored T/B.lean during compilation' "$W/transient.out"
  test_exp ! -e "$tree/armed"
  test_cmd cmp "$tree/B.rewritten" "$tree/B.during"
  check_preserved_source "$tree"
  assert_usage_without_key "$tree/$OUT/B"

  compare_fresh_b transient "$tree"
  test_cmd usepack_has "$W/transient-reference/$OUT/B.usepack" k
  unused_edit "$tree"
  rebuild_b transient-edit "$tree"
  compare_fresh_b transient-edit "$tree"
)
