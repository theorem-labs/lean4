#!/usr/bin/env bash
# `Lake.OrderedTagAttribute.hasTag` answers an imported declaration from the entries its module
# exported, which are in the order the module tagged them, not sorted by `Name.quickLt`. `P.B` checks
# `hasTag` on the tagged `A.zeta`, `A.alpha` and `A.mid` and the untagged `A.untagged` of `P.A`. A
# binary search finds each of three entries only if they are sorted, so it misses one in at least one
# of the two tagging orders below.
source ../common.sh

./clean.sh

mkdir -p work && cd work
export LAKE_ARTIFACT_CACHE=false LAKE_CACHE_DIR="$PWD/cache"

# mkp DIR NAME... -- package `p`: `P.R` registers the ordered tag attribute `test_tag`, `P.A` tags
# `A.NAME` for each NAME, in that order, and `P.B` checks `hasTag` on them
mkp() {
  local dir=$1 n
  shift
  mkdir -p "$dir/P"
  printf 'name = "p"\n\n[[lean_lib]]\nname = "P"\n' > "$dir/lakefile.toml"
  printf 'import P.B\n' > "$dir/P.lean"
  cat > "$dir/P/R.lean" <<'EOF'
import Lake.Util.OrderedTagAttribute

initialize testTag : Lake.OrderedTagAttribute ←
  Lake.registerOrderedTagAttribute `test_tag "test tag"
EOF
  {
    printf 'import P.R\n\n'
    for n in "$@"; do printf '@[test_tag] def A.%s : Nat := 0\n' "$n"; done
    printf 'def A.untagged : Nat := 0\n'
  } > "$dir/P/A.lean"
  cat > "$dir/P/B.lean" <<'EOF'
import P.A
import Lean.Elab.Command

open Lean

run_cmd do
  let env ← getEnv
  for n in [``A.zeta, ``A.alpha, ``A.mid] do
    unless testTag.hasTag env n do
      throwError "`hasTag` misses the imported tagged {n}"
  if testTag.hasTag env ``A.untagged then
    throwError "`hasTag` finds the imported untagged A.untagged"
EOF
}

mkp fwd zeta alpha mid
test_run -d fwd build P
mkp rev mid alpha zeta
test_run -d rev build P
