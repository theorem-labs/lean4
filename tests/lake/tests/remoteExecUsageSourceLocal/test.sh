#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-source.sh

# Lake hands `lean` the text of B's source that B's key holds (`Module.sourceText?`), and checks the source again after the
# compile (`Module.checkSourceUnchanged`), since code that runs during the compile can read the file.

# A plain copy puts the bytes back during the compile but changes the modification time.
(
  echo 'local source restored with a different mtime'
  export LAKE_CACHE_DIR="$W/mtime-changed.cache"
  tree="$W/mtime-changed"
  make_compile_race "$tree"
  status=0
  build_at mtime-changed "$tree" T.B:elabArts || status=$?
  test_exp "$status" = 1
  match_text 'B-eval-marker' "$W/mtime-changed.out"
  no_match_text 'compiled rewritten B' "$W/mtime-changed.out"
  match_text 'T/B.lean: source file was modified during the build' "$W/mtime-changed.out"
  test_exp ! -e "$tree/armed"
  test_cmd cmp "$tree/B.first" "$tree/T/B.lean"
  assert_no_source_key T.B
)

# The same bytes and mtime are back when Lean exits, but the changed status-change time moves the source's stamp,
# which Lake compares (`Module.sourceChanged?`): the build fails as in the case above and writes no usage store entry.
(
  echo 'local source restored with the same mtime'
  export LAKE_CACHE_DIR="$W/mtime-kept.cache"
  tree="$W/mtime-kept"
  make_compile_race "$tree" -p
  status=0
  build_at mtime-kept "$tree" T.B:elabArts || status=$?
  test_exp "$status" = 1
  match_text 'B-eval-marker' "$W/mtime-kept.out"
  no_match_text 'compiled rewritten B' "$W/mtime-kept.out"
  match_text 'T/B.lean: source file was modified during the build' "$W/mtime-kept.out"
  assert_no_source_key T.B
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

# B's source is not there when Lake takes its stamp, after it hashed the first source: an editor that removes the file
# and writes it again does this. Each read of the file finds the first bytes and the first mtime, so only the missing
# stamp tells of it. The preload makes that one `stat` of B fail.
(
  if [ "$(uname)" != Linux ]; then
    echo 'SKIPPED: local source with no stamp (the preload is for Linux)'
    exit 0
  fi
  echo 'local source that was not there when Lake took its stamp'
  export LAKE_CACHE_DIR="$W/no-stamp.cache"
  tree="$W/no-stamp"
  test_cmd cc -shared -fPIC -o "$W/no-stamp.so" ../cacheInsertPartial/NoHardLink.c
  make_import_race "$tree"
  rm "$tree/armed"
  touch "$tree/arm-stat"
  status=0
  LD_PRELOAD="$W/no-stamp.so" LAKE_TEST_STAT_PATH="$tree/T/B.lean" LAKE_TEST_STAT_ONCE="$tree/stat-once" \
    build_at no-stamp "$tree" T.B:elabArts || status=$?
  if [ -e "$tree/arm-stat" ] || [ -e "$tree/stat-once" ]; then
    echo 'INVALID: Lake took no stamp of B after it hashed B, or by another path than the preload watches'
    exit 1
  fi
  match_text 'B-eval-marker' "$W/no-stamp.out"
  test_cmd_eq "$(cat "$tree/B.stamp")" source_stamp "$tree/T/B.lean"
  test_exp "$status" = 1
  match_text 'T/B.lean: source file was modified during the build' "$W/no-stamp.out"
  assert_no_source_key T.B
)

# Swap the source link after Lake hashes B, without touching either target file. The text that B's name reaches then is not
# the one that B's key holds, so the build fails before it compiles B, with no entry. The first source is back after that
# build, with its first stamp.
(
  if [ "$OS" = Windows_NT ]; then
    echo 'SKIPPED: local source link switch (Lean follows links in symlinkMetadata on Windows)'
    exit 0
  fi
  echo 'local source link switched'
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
  touch "$tree/armed"
  status=0
  build_at link-switch "$tree" T.B:elabArts || status=$?
  test_exp "$status" = 1
  match_text 'T/B.lean: source file was modified during the build' "$W/link-switch.out"
  no_match_text 'compiled rewritten B' "$W/link-switch.out"
  test_exp ! -e "$tree/armed"
  test_cmd_eq ../B.rewritten readlink "$tree/T/B.lean"
  test_cmd mv "$tree/T/B.restore" "$tree/T/B.lean"
  after=$(source_stamp "$tree/T/B.lean")
  test_exp "$after" = "$before"
  stem="$tree/$OUT/B"
  # A's compile has no key, since it looked for `armed` in the tree and renamed B's link, and B did not compile. So no
  # build wrote an entry, and the store has no index yet
  test_exp ! -e "$(usage_store)/idx"
  unused_edit "$tree"
  build_at link-switch-edit "$tree" -v T.B:elabArts
  match_text 'Built T.B' "$W/link-switch-edit.out"
  no_match_text 'Replayed T.B' "$W/link-switch-edit.out"
  reference="$W/link-switch-reference"
  copy_source_reference "$tree" "$reference"
  LAKE_CACHE_DIR="$reference.cache" build_at link-switch-reference "$reference" T.B:elabArts
  test_cmd cmp "$stem.olean" "$reference/$OUT/B.olean"
  # The edit build compiled B again from its first source, now with a key (A still looks for `armed`, so it has
  # none): B's entries, the first in this store, show that the store read here is the build's, and each holds the
  # compile of the first source
  entries_bind_olean T.B "$reference/$OUT/B.olean"
)
