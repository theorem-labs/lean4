#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# A keep that meets a result in Lake's own cache, in a checkout that leaves `LAKE_ARTIFACT_CACHE` unset: it reads the
# cache and writes nothing to it. A result there comes from another checkout with `LAKE_ARTIFACT_CACHE=true` and the
# same cache directory. Lake looks for one before it decides whether to keep a module, so the reader takes it and
# decides nothing. What it took must stay known as what it is: outputs that a keep chose are good only while the cutoff
# that chose them stands, and outputs of a compile are good without it. In each row an edit of T.A that T.B does not use
# makes T.B stale, and each runs with the lazy setting off and on. Rows:
#   kept-lLAZY: the other checkout kept T.B. The reader's trace has the same keep, and T.B compiles once the cutoff is
#     off.
#   compiled-lLAZY: the other checkout compiled T.B (`LAKE_USAGE_KEEP=off`). The reader could keep T.B, but it takes
#     that result, with no keep in its trace, and nothing compiles once the cutoff is off.
#   alone-lLAZY: no result is there. The reader keeps T.B itself and leaves no mapping of it in the cache.
#   filled-lLAZY: the cache has the outputs of T.B's first input, and the reader took them. The reader keeps T.B itself
#     for the next input: the outputs are those of the compile that it kept, and no file of the cache changes. The same
#     build with `LAKE_ARTIFACT_CACHE=true` does change one, so the comparison can fail.
export LAKE_USAGE_KEEP=
unset LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS

# checkouts NAME: `writer` and `reader`, with one cache directory and one service of their own
checkouts() {
  writer=$W/$1-writer reader=$W/$1-reader
  export LAKE_CACHE_DIR="$W/$1-cache" FAKE_CAS="$W/$1-cas"
  make_chain "$writer"
  make_chain "$reader"
}
# mapping_of TREE: the file of the Lake cache's mapping for the input of TREE's T.B, if there is one
mapping_of() {
  if [ -d "$LAKE_CACHE_DIR/outputs" ]; then
    find "$LAKE_CACHE_DIR/outputs" -type f -name "$(dep_hash "$1/$OUT/B.trace").json"
  fi
}
# cache_files: each artifact and mapping of the Lake cache, with its SHA-256
cache_files() { (cd "$LAKE_CACHE_DIR" && find artifacts outputs -type f -exec sha256sum {} + | sort -k 2); }
# decided LABEL: how many decision records of T.B the build LABEL left
decided() { if [ -f "$(decisions "$1")" ]; then grep -c '"T\.B"' "$(decisions "$1")" || true; else echo 0; fi; }
# after_cutoff NAME: the reader's next build with the cutoff off, where no result of an earlier action is left
after_cutoff() {
  usage_cutoff_next "$(usage_store)" false
  rm -rf "$FAKE_CAS/ac"
  remote_build "$1-off" "$reader" T.B
}

kept() (
  local name=kept-l$1 writer reader keep mapping
  export LAKE_REMOTE_EXEC_LAZY=$1
  checkouts "$name"
  LAKE_ARTIFACT_CACHE=true remote_build "$name-seed" "$writer" T.B
  unused_edit "$writer"
  LAKE_ARTIFACT_CACHE=true remote_build "$name-keep" "$writer" T.B
  test_cmd usage_kept "$(decisions "$name-keep")" T.B
  keep=$(usage_keep_of "$writer/$OUT/B.trace")
  test_exp "$keep" != none
  mapping=$(mapping_of "$writer")
  test_exp -f "$mapping"
  unused_edit "$reader"
  remote_build "$name-read" "$reader" T.B
  test_cmd_eq $'local-cache T.A\nlocal-cache T.B' remote_results "$name-read"
  test_cmd_eq 0 decided "$name-read"
  test_cmd_eq "$keep" usage_keep_of "$reader/$OUT/B.trace"
  after_cutoff "$name"
  test_cmd_eq 'executed T.B' remote_results "$name-off" executed
)

compiled() (
  local name=compiled-l$1 writer reader mapping
  export LAKE_REMOTE_EXEC_LAZY=$1
  checkouts "$name"
  LAKE_ARTIFACT_CACHE=true remote_build "$name-seed" "$writer" T.B
  remote_build "$name-read-seed" "$reader" T.B
  test_cmd_eq $'local-cache T.A\nlocal-cache T.B' remote_results "$name-read-seed"
  unused_edit "$writer"
  LAKE_ARTIFACT_CACHE=true LAKE_USAGE_KEEP=off remote_build "$name-compile" "$writer" T.B
  test_cmd_eq $'executed T.A\nexecuted T.B' remote_results "$name-compile" executed
  mapping=$(mapping_of "$writer")
  test_exp -f "$mapping"
  unused_edit "$reader"
  remote_build "$name-read" "$reader" T.B
  test_cmd_eq $'local-cache T.A\nlocal-cache T.B' remote_results "$name-read"
  test_cmd_eq 0 decided "$name-read"
  test_cmd_eq none usage_keep_of "$reader/$OUT/B.trace"
  after_cutoff "$name"
  test_cmd_eq '' remote_results "$name-off" executed
)

alone() (
  local name=alone-l$1 writer reader
  export LAKE_REMOTE_EXEC_LAZY=$1
  checkouts "$name"
  remote_build "$name-seed" "$reader" T.B
  unused_edit "$reader"
  remote_build "$name-read" "$reader" T.B
  test_cmd usage_kept "$(decisions "$name-read")" T.B
  test_exp "$(usage_keep_of "$reader/$OUT/B.trace")" != none
  test_cmd_eq '' mapping_of "$reader"
  after_cutoff "$name"
  test_cmd_eq 'executed T.B' remote_results "$name-off" executed
)

filled() (
  local name=filled-l$1 writer reader before made file
  export LAKE_REMOTE_EXEC_LAZY=$1
  checkouts "$name"
  LAKE_ARTIFACT_CACHE=true remote_build "$name-seed" "$writer" T.B
  made=$(remote_digest "$writer" T.B olean)
  test_exp -n "$made"
  remote_build "$name-read-seed" "$reader" T.B
  test_cmd_eq $'local-cache T.A\nlocal-cache T.B' remote_results "$name-read-seed"
  unused_edit "$reader"
  cp -a "$reader" "$reader-writes"
  cp -a "$LAKE_CACHE_DIR" "$LAKE_CACHE_DIR-writes"
  cp -a "$FAKE_CAS" "$FAKE_CAS-writes"
  before=$(cache_files)
  test_exp -n "$before"
  remote_build "$name-read" "$reader" T.B
  test_cmd_eq $'executed T.A\nkept T.B' remote_results "$name-read"
  test_cmd usage_kept "$(decisions "$name-read")" T.B
  test_exp "$(usage_keep_of "$reader/$OUT/B.trace")" != none
  test_cmd_eq "$made" remote_digest "$reader" T.B olean
  service_at "$name-file" "$reader" query +T.B:olean
  file=$(tail -n 1 "$W/$name-file.stdout")
  test_exp "$(sha256sum < "$file" | cut -d ' ' -f 1)/$(stat -c %s "$file")" = "$made"
  test_cmd_eq '' mapping_of "$reader"
  test_cmd_eq "$before" cache_files
  (
    export LAKE_CACHE_DIR="$LAKE_CACHE_DIR-writes" FAKE_CAS="$FAKE_CAS-writes"
    LAKE_ARTIFACT_CACHE=true remote_build "$name-writes" "$reader-writes" T.B
    test_cmd usage_kept "$(decisions "$name-writes")" T.B
    test_exp "$(cache_files)" != "$before"
  )
  after_cutoff "$name"
  test_cmd_eq 'executed T.B' remote_results "$name-off" executed
)

for lazy in 0 1; do
  row "kept-l$lazy" kept "$lazy"
  row "compiled-l$lazy" compiled "$lazy"
  row "alone-l$lazy" alone "$lazy"
  row "filled-l$lazy" filled "$lazy"
done
finish_rows
