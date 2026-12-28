#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh

# A local reader of an import takes the outputs of the import's promotion (`fetchImportOutputs`). T.A comes from the
# service, and then its trace loses its service record. The next build on the service replays T.A, and promotes it for
# P's elaboration. With `LAKE_REMOTE_EXEC_LAZY=1`, T.A's new files stay on the service. `leanir` then generates P's code
# on this machine (`compiler.postponeCompile`) and reads T.A's files, so Lake must fetch them.
# T.A's value `a` is 1, or 2 where the fake service changes a variable that the key holds (`LAKE_LEAN_ENV`,
# `FAKE_ACTION_ENV`), so that the same action gives other bytes. P's code holds the value.
export LAKE_LEAN_ENV=LAKE_TEST_SIDE LAKE_TEST_SIDE=one
unset FAKE_ACTION_ENV
make_postponed() {
  make_pkg "$1"
  cat >> "$1/lakefile.toml" <<'TOML'

[[lean_lib]]
name = "P"
[lean_lib.leanOptions]
compiler.postponeCompile = true
TOML
  cat > "$1/T/A.lean" <<'LEAN'
module
public meta import Lean.Elab.Term
/-! A dependency whose value depends on the worker. -/
open Lean Elab Term in
elab "sideValue" : term => do
  return mkNatLit (if (← IO.getEnv "LAKE_TEST_SIDE") == some "two" then 2 else 1)
@[inline] public def a : Nat := sideValue
LEAN
  cat > "$1/P.lean" <<'LEAN'
module
public import T.A
/-! `leanir` generates its code, which holds the value of `a`. -/
public def p (n : Nat) : Nat := n + a
LEAN
}
# compiled LABEL: the modules whose compile build LABEL sent to the fake, its own or a promotion
compiled() { module_runs "$1" | LC_ALL=C sort; }
C=.lake/build/ir/P.c

# The code with each value, from a build from scratch
for v in one two; do
  make_postponed "$W/$v"
  LAKE_CACHE_DIR="$W/$v-cache" FAKE_CAS="$W/$v-cas" FAKE_ACTION_ENV=LAKE_TEST_SIDE=$v \
    remote_build "$v" "$W/$v" +P:irArts
done
test_cmd_fails cmp -s "$W/one/$C" "$W/two/$C"

# forget: no Lake cache mapping and no action result of an earlier build gives a module its outputs
forget() { rm -rf "$LAKE_CACHE_DIR/outputs" "$FAKE_CAS/ac"; }

tree="$W/promoted"
export LAKE_CACHE_DIR="$W/promoted-cache" FAKE_CAS="$W/promoted-cas"
make_postponed "$tree"
remote_build seed "$tree" T.A
test_cmd cmp "$W/one/$OUT/A.olean" "$tree/$OUT/A.olean"
test_cmd "$PYTHON" - "$tree/$OUT/A.trace" <<'PY'
import json, sys
t = json.load(open(sys.argv[1])); t.pop('remote'); json.dump(t, open(sys.argv[1], 'w'))
PY
forget
LAKE_REMOTE_EXEC_LAZY=1 FAKE_ACTION_ENV=LAKE_TEST_SIDE=two remote_build promoted "$tree" -v +P:irArts
# T.A's own job sent nothing: its request is the promotion
test_cmd_eq 'executed P' remote_results promoted executed
test_cmd_eq $'P\nT.A' compiled promoted
test_cmd cmp "$W/two/$OUT/A.olean" "$tree/$OUT/A.olean"
test_cmd cmp "$W/two/$C" "$tree/$C"

# `leanir` ran under a key that names T.A as its job found it, so its trace matches no build: once T.A has those bytes
# again, the code is generated again
test_cmd cp -a "$tree" "$W/back"
rm "$W/back/$OUT"/A.*
forget
remote_build back "$W/back" -v +P:irArts
test_cmd_eq $'P\nT.A' compiled back
test_cmd cmp "$W/one/$OUT/A.olean" "$W/back/$OUT/A.olean"
test_cmd cmp "$W/one/$C" "$W/back/$C"

# The next build of the promoted tree generates the code under the key of the promoted T.A, and the build after it has
# nothing to do
LAKE_REMOTE_EXEC_LAZY=1 remote_build next "$tree" -v +P:irArts
test_cmd_eq '' compiled next
test_cmd cmp "$W/two/$C" "$tree/$C"
LAKE_REMOTE_EXEC_LAZY=1 remote_build ready "$tree" --no-build +P:irArts
