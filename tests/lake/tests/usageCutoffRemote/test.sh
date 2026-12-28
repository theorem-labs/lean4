#!/usr/bin/env bash
source ../common.sh
source ../remoteExec/usage-keep.sh

./clean.sh

# The decision (`Lake.Usage.decide`) with the shared remote cache. A writer publishes its fresh compiles as `in/`
# mappings, each naming one `.ltar` archive of the module's outputs, and the modules its decision keeps as mappings of
# their new input hashes to the kept outputs, with the keep's control generation (`usageKeep`, C4), which a reader of
# another generation takes as stale. A keep reads the local usage store, which a fresh checkout that shares the
# writer's Lake cache also reads. The alias rows (`refused`, `other_module` and the rest) are gone with the aliases:
# they tested only reads of `kept/` aliases, and a restore by input hash writes no store entry (only a compile does,
# `Module.recordEntry`), so no object of the remote cache reaches a decision.
#
# Every build also has a module that must hit or must compile, so that neither compiling everything nor restoring
# everything passes. The mock server and the setup are in `../remoteCache/lib.sh`.

source ../remoteCache/lib.sh

STORE_PY="$TEST_DIR/store.py"
store() { "$PYTHON" "$STORE_PY" "$@"; }
# The toolchain's own directory, for its `leantar`
SYSROOT="$(norm_path "$("$LAKE" env printenv LEAN_SYSROOT)")"
SCOPE_DIR="$STORE_DIR/a0/$(remote_scope)"
OUT=.lake/build/lib/lean/Test
MODS="Test.A Test.X Test.B Test.C Test.D"
TREES="$WORK_DIR/trees"
mkdir -p "$TREES"
# ninputs MOD -- the number of MOD's `in/` mappings in the scope
ninputs() { store inputs "$SCOPE_DIR" "$1" | grep -c . || true; }

export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_REMOTE_CACHE_CLAIMS=false
unset LAKE_REMOTE_CACHE_QUEUE LAKE_USAGE_DECISIONS

# mkpkg DIR [A] [NAME] -- `A` defines `a := A` (default 1); `B` and `C` import `A` and `X`, and only `B` uses `a`;
# `D` imports `B`. `B`'s compile logs `"B-eval-marker a=<A>"`, which a restore of it replays, so a build's output
# shows which compile of `B` it replayed. NAME is the package's name (default `test`), which names its remote scope.
mkpkg() {
  mkdir -p "$1/Test"
  printf 'name = "%s"\n[[lean_lib]]\nname = "Test"\nroots = ["Test.A", "Test.X", "Test.B", "Test.C", "Test.D"]\n' \
    "${3:-test}" > "$1/lakefile.toml"
  printf 'def a := %s\n' "${2:-1}" > "$1/Test/A.lean"
  printf 'def x := 0\n' > "$1/Test/X.lean"
  printf 'import Test.A\nimport Test.X\ndef b := a + 1\n#eval s!"B-eval-marker a={a}"\n' > "$1/Test/B.lean"
  printf 'import Test.A\nimport Test.X\ndef c := 7\n' > "$1/Test/C.lean"
  printf 'import Test.B\ndef d := b\n' > "$1/Test/D.lean"
}
# edx DIR -- "the unused edit": `X` gains `def x2 := 1`, which no module uses
edx() { printf 'def x := 0\ndef x2 := 1\n' > "$1/Test/X.lean"; }
# inhash DIR MOD -- MOD's input hash in DIR's build (Test.B -> B.trace)
inhash() { sed -n 's/.*"depHash": *"\([0-9a-f]*\)".*/\1/p' "$1/$OUT/${2#Test.}.trace"; }
# joblog MOD -- the caption line of MOD's job in `produced.out` and the log after it, up to the next caption
joblog() {
  awk -v m=" $1" '/^[^ ]+ \[[0-9]+\/[0-9]+\]/ {
    s = $0; sub(/ \([0-9.]+m?s\)$/, "", s); show = substr(s, length(s) - length(m) + 1) == m }
    show' produced.out
}
jobhas() { joblog "$1" > job.out; match_text "$2" job.out; }

# The writer W: its own cache and the queue on, read-through and push through `bearer`
W="$TREES/w"
W_CACHE="$WORK_DIR/w-cache"
# on_wc CACHE CMD... -- a writer with the cache CACHE; on_w is W
on_wc() {
  local cache="$1"; shift
  LAKE_CACHE_DIR="$cache" LAKE_REMOTE_CACHE=bearer LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" LAKE_REMOTE_CACHE_QUEUE=true "$@"
}
on_w() { on_wc "$W_CACHE" "$@"; }
# on_r CACHE CMD... -- a reader: its own cache, read-through only
on_r() {
  local cache="$1"; shift
  LAKE_CACHE_DIR="$cache" LAKE_REMOTE_CACHE=bearer LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" "$@"
}
# fresh_tree DIR [SRC] -- a copy of the sources of SRC (default W) with no build directory
fresh_tree() {
  test_cmd rm -rf "$1"
  mkdir -p "$1"
  cp -r "${2:-$W}/lakefile.toml" "${2:-$W}/Test" "$1/"
  chmod -R u+w "$1"
}
# markers TEXT -- the number of lines of the build output saved in `build.out` that contain TEXT
markers() { grep -cF -- "$1" build.out || true; }

# unpack ART INPUT DIR -- unpacks the archive ART, packed without its input hash, into DIR/lib and DIR/ir as
# `Module.unpackLtar` does, with the trace's input hash INPUT
unpack() {
  mkdir -p "$3/lib" "$3/ir"
  echo "[{\"file\":\"$1\",\"hash\":\"$2\"}]" | "$SYSROOT/bin/leantar" -C "$3/lib" -C "$3/ir" -x -j -
}

case_publish() {
  # 1. A writer publishes each fresh compile: one `in/` mapping whose data is an archive, with a SHA-256 entry for it
  # alone, and the archive in the store, holding the module's `.olean` as the build wrote it. Each compile's entry is in
  # W's usage store.
  mkpkg "$W"
  on_w test_run -d "$W" build $MODS
  on_w test_run -d "$W" cache push --wait
  for m in $MODS; do test_cmd store archive "$SCOPE_DIR" "$m"; done
  test_exp -x "$SYSROOT/bin/leantar"
  local m f h dir
  for m in $MODS; do
    f="${m#Test.}"
    h="$(inhash "$W" "$m")"
    test_cmd_eq 1 ninputs "$m"
    dir="$WORK_DIR/unpacked/$f"
    test_cmd rm -rf "$dir"
    test_cmd unpack "$(store art "$SCOPE_DIR" "$m" "$h")" "$h" "$dir"
    test_cmd cmp "$W/$OUT/$f.olean" "$(find "$dir" -name "$f.olean")"
    test_cmd entry_binds "$W_CACHE/usage/v1" "$W" "$m"
  done
  H1_B="$(inhash "$W" Test.B)"
  # The first compile's outputs, which later cases compare against
  test_cmd rm -rf "$WORK_DIR/w1" && cp -r "$W/$OUT" "$WORK_DIR/w1"
}

case_fresh_checkout() {
  # A. A writer in a fresh checkout (package `testa`, a scope of its own): it builds the first state and pushes; a new
  # tree at the unused edit, with its Lake cache, keeps B, C and D from the cache's usage store, not by a same-tree
  # skip, and its push publishes each kept module under its new input hash, with the keep's generation. X compiles; A
  # hits by input hash, and its contribution record comes back from the store, so the decisions of its importers can
  # take it.
  local wa="$TREES/wa" wb="$TREES/wb" scope m
  local cache="$WORK_DIR/wa-cache"
  scope="$STORE_DIR/a0/$(remote_scope testa)"
  mkpkg "$wa" 1 testa
  on_wc "$cache" test_run -d "$wa" build $MODS
  on_wc "$cache" test_run -d "$wa" cache push --wait
  fresh_tree "$wb" "$wa"
  edx "$wb"
  LAKE_USAGE_DECISIONS="$WORK_DIR/wb.decisions.jsonl" on_wc "$cache" lake_out -d "$wb" build -v $MODS
  for m in Test.B Test.C Test.D; do
    test_cmd usage_kept "$WORK_DIR/wb.decisions.jsonl" "$m"
    no_match_text "Built $m" produced.out
  done
  match_text "Built Test.X" produced.out
  no_match_text "Built Test.A" produced.out
  on_wc "$cache" test_run -d "$wb" cache push --wait
  for m in Test.B Test.C Test.D; do
    test_exp "$(store inputs "$scope" "$m" | grep -c . || true)" = 2
    test_cmd store keep "$scope" "$m" "$(inhash "$wb" "$m")"
    test_cmd_fails store keep "$scope" "$m" "$(inhash "$wa" "$m")"
  done
  test_exp "$(store inputs "$scope" Test.X | grep -c . || true)" = 2
}

case_index_then_compile() {
  # E. The reader's usage store has a compile of B at `a := 2` (from a tree without the unused edit). A fresh tree at
  # `a := 2` with the edit keeps B from it, and the build replays that compile's log (`a=2`), not the remote cache's
  # first compile (`a=1`). A hits by input hash (the reader's Lake cache); X, edited, compiles.
  local cache="$WORK_DIR/index-cache" t0="$TREES/index0" t1="$TREES/index1"
  fresh_tree "$t0"
  printf 'def a := 2\n' > "$t0/Test/A.lean"
  on_r "$cache" test_out "Built Test.B" -d "$t0" build $MODS
  fresh_tree "$t1" "$t0"
  edx "$t1"
  LAKE_USAGE_DECISIONS="$WORK_DIR/index1.decisions.jsonl" on_r "$cache" lake_out -d "$t1" build -v $MODS
  cp produced.out build.out
  test_cmd usage_kept "$WORK_DIR/index1.decisions.jsonl" Test.B
  no_match_text "Built Test.B" build.out
  match_text "Built Test.X" build.out
  no_match_text "Built Test.A" build.out
  test_cmd_eq 0 markers '"B-eval-marker a=1"'
  test_cmd_eq 1 markers '"B-eval-marker a=2"'
  test_cmd cmp "$t0/$OUT/B.olean" "$t1/$OUT/B.olean"
}

case_bad_archive() {
  # 8. A damaged archive: the bytes of B's `.ltar` in the store are replaced by others, which do not match its
  # SHA-256 entry. A fresh reader at W's first state does not restore B from that mapping: it logs the mismatch, and
  # its decision, with no entry of B in its own store, compiles B. C hits by input hash in the same build.
  local r3="$TREES/r3" art
  fresh_tree "$r3"
  art="$(store art "$SCOPE_DIR" Test.B "$H1_B")"
  test_cmd rm -f "$art"
  echo 'not the archive' > "$art"
  LAKE_USAGE_DECISIONS="$WORK_DIR/r3.decisions.jsonl" on_r "$WORK_DIR/r3-cache" lake_out -d "$r3" build -v $MODS
  match_text "Built Test.B" produced.out
  jobhas Test.B "SHA-256"
  test_cmd usage_compiled "$WORK_DIR/r3.decisions.jsonl" Test.B no-entry
  no_match_text "Built Test.C" produced.out
  test_cmd cmp "$WORK_DIR/w1/C.olean" "$r3/$OUT/C.olean"
}

# The cases depend on each other in this order (W's state, the hashes they record, the store)
run_cases case_publish case_fresh_checkout case_index_then_compile case_bad_archive

rm -f produced.out job.out build.out
