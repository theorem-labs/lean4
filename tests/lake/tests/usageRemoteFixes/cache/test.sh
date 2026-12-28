#!/usr/bin/env bash
source ../../common.sh
./clean.sh
source ../../remoteExec/usage-keep.sh
source ../../remoteCache/lib.sh

# A module's contribution record (`.qcontrib`) travels with its outputs, in the archive the shared remote cache serves
# and in the local cache's mapping: a module restored into a machine whose usage store never held the record gets it
# back, with the SHA-256 its trace records, so that its importers' compiles get store entries and later keeps. The
# mock server and the setup are in `../../remoteCache/lib.sh`.

SCOPE_DIR="$STORE_DIR/a0/$(remote_scope)"
OUT=.lake/build/lib/lean/Test
MODS="Test.A Test.X Test.B"
TREES="$WORK_DIR/trees"
mkdir -p "$TREES"

export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_REMOTE_CACHE_CLAIMS=false
unset LAKE_REMOTE_CACHE_QUEUE LAKE_USAGE_DECISIONS

# mkpkg DIR [A] -- `A` defines `a := A` (default 1); `B` imports `A` and `X` and uses only `a`, and its compile logs
# `"B-eval-marker a=<A>"`, which a keep replays
mkpkg() {
  mkdir -p "$1/Test"
  printf 'name = "test"\n[[lean_lib]]\nname = "Test"\nroots = ["Test.A", "Test.X", "Test.B"]\n' > "$1/lakefile.toml"
  printf 'def a := %s\n' "${2:-1}" > "$1/Test/A.lean"
  printf 'def x := 0\n' > "$1/Test/X.lean"
  printf 'import Test.A\nimport Test.X\ndef b := a + 1\n#eval s!"B-eval-marker a={a}"\n' > "$1/Test/B.lean"
}
# edx DIR -- an edit of `X` that `B` does not use
edx() { printf 'def x := 0\ndef x2 := 1\n' > "$1/Test/X.lean"; }
# fresh_tree DIR SRC -- a copy of the sources of SRC with no build directory
fresh_tree() {
  test_cmd rm -rf "$1"
  mkdir -p "$1"
  cp -r "$2/lakefile.toml" "$2/Test" "$1/"
  chmod -R u+w "$1"
}
# on_w CMD... -- the writer: its own Lake cache, the queue on, read-through and push through `bearer`
on_w() {
  LAKE_CACHE_DIR="$WORK_DIR/w-cache" LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" LAKE_REMOTE_CACHE_QUEUE=true \
    LAKE_REMOTE_CACHE=bearer "$@"
}
# on_r CMD... -- the reader: a Lake cache of its own, read-through only
R="$WORK_DIR/r-cache"
on_r() { LAKE_CACHE_DIR="$R" LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" LAKE_REMOTE_CACHE=bearer "$@"; }
# build_r LABEL TREE -- a reader's verbose build of the modules, its output in `$WORK_DIR/LABEL.out` and its decisions in
# `$WORK_DIR/LABEL.decisions.jsonl`
build_r() {
  LAKE_USAGE_DECISIONS="$WORK_DIR/$1.decisions.jsonl" on_r lake_out -d "$2" build -v $MODS
  cp produced.out "$WORK_DIR/$1.out"
}
# qcs TREE MOD -- the SHA-256 of MOD's contribution record that its trace in TREE records
qcs() {
  "$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["outputs"]["qcs"])' "$1/$OUT/${2#Test.}.trace"
}
# contrib_restored TREE MOD -- MOD's contribution record is in TREE's build directory, with the SHA-256 its trace records
contrib_restored() {
  echo "? contrib_restored $2 ($1)"
  "$PYTHON" - "$1/$OUT/${2#Test.}" <<'PY'
import hashlib, json, sys
stem = sys.argv[1]
want = json.load(open(f'{stem}.trace'))['outputs'].get('qcs')
if want is None:
    sys.exit(f'UNKNOWN: {stem}.trace records no contribution record')
try:
    got = hashlib.sha256(open(f'{stem}.qcontrib', 'rb').read()).hexdigest()
except FileNotFoundError:
    sys.exit(f'{stem}.qcontrib is missing; its trace records {want}')
if got != want:
    sys.exit(f'{stem}.qcontrib has SHA-256 {got}; its trace records {want}')
PY
}
markers() { grep -cF -- "$1" "$2" || true; }

# The writer publishes A, X and B: each `in/` mapping names one archive of the module's outputs.
W="$TREES/w"
mkpkg "$W"
on_w test_run -d "$W" build $MODS
on_w test_run -d "$W" cache push --wait

# 1. A reader with an empty Lake cache and usage store builds `a := 2`: X comes from the shared remote cache's archive,
# with its contribution record; A and B compile, and B's compile, whose closure holds X's record, gets a store entry.
T0="$TREES/index0"
fresh_tree "$T0" "$W"
printf 'def a := 2\n' > "$T0/Test/A.lean"
build_r index0 "$T0"
match_text "Fetched Test.X" "$WORK_DIR/index0.out"
match_text "Built Test.B" "$WORK_DIR/index0.out"
test_cmd contrib_restored "$T0" Test.X
test_cmd entry_binds "$R/usage/v1" "$T0" Test.B

# 2. A fresh tree of the reader at `a := 2` with an edit of X that B does not use keeps B from that entry: the build
# replays that compile's log (`a=2`), and B's outputs are a clean compile's.
T1="$TREES/index1"
fresh_tree "$T1" "$T0"
edx "$T1"
build_r index1 "$T1"
test_cmd usage_kept "$WORK_DIR/index1.decisions.jsonl" Test.B
no_match_text "Built Test.B" "$WORK_DIR/index1.out"
match_text "Built Test.X" "$WORK_DIR/index1.out"
test_cmd_eq 1 markers '"B-eval-marker a=2"' "$WORK_DIR/index1.out"
test_cmd_eq 0 markers '"B-eval-marker a=1"' "$WORK_DIR/index1.out"
fresh_tree "$TREES/index1-clean" "$T1"
LAKE_CACHE_DIR="$WORK_DIR/index1-clean.cache" test_run -d "$TREES/index1-clean" build $MODS
for ext in olean ilean; do
  test_cmd cmp "$TREES/index1-clean/$OUT/B.$ext" "$T1/$OUT/B.$ext"
done

# 3. A restore from the reader's own Lake cache brings X's record too, though the reader's usage store never held it
# (X was restored, never compiled, at this input): the local mapping carries it as an artifact.
T2="$TREES/index2"
fresh_tree "$T2" "$T0"
X_QCS="$(qcs "$T0" Test.X)"
# index1 compiled X at another input, whose record can have the same bytes: the reader's store must not hold them here
rm -f "$R/usage/v1/cas/$X_QCS"
test_exp ! -e "$R/usage/v1/cas/$X_QCS"
build_r index2 "$T2"
no_match_text "Built Test.X" "$WORK_DIR/index2.out"
test_cmd contrib_restored "$T2" Test.X

# 4. Control: with the records restored, a change that B's questions see still compiles B.
T3="$TREES/index3"
fresh_tree "$T3" "$T0"
printf 'def a := 3\n' > "$T3/Test/A.lean"
build_r index3 "$T3"
test_cmd usage_compiled "$WORK_DIR/index3.decisions.jsonl" Test.B question
test_cmd_eq 1 markers '"B-eval-marker a=3"' "$WORK_DIR/index3.out"
no_match_text "Built Test.X" "$WORK_DIR/index3.out"

# 5. Repair: X's record in the tree is replaced by bytes its producer did not write (A's record). X's trace names its
# record, so the next build finds the record changed and puts back the one the trace records, from the Lake cache; with
# an edit of A that B does not use, B's decision then takes X's restored record and keeps B. Without the repair the
# planted record would give B `binding`.
rm -f "$T2/$OUT/X.qcontrib"
cp "$T2/$OUT/A.qcontrib" "$T2/$OUT/X.qcontrib"
printf 'def a := 2\ndef a2 := 1\n' > "$T2/Test/A.lean"
build_r index2-repair "$T2"
no_match_text "Built Test.X" "$WORK_DIR/index2-repair.out"
test_cmd contrib_restored "$T2" Test.X
test_cmd usage_kept "$WORK_DIR/index2-repair.decisions.jsonl" Test.B
no_match_text "Built Test.B" "$WORK_DIR/index2-repair.out"

rm -f produced.out
