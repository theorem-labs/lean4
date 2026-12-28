#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
source ../remoteExecLazyReaderReplay/lib.sh

# `lake env lean`, `lake lean` and `lake setup-file` of a file whose import closure crosses two packages (the root `T`
# and a path dependency `D`), after a lazy build left every output held in both packages. Each exits 0 with the eager
# seed's output, fetches the held oleans of both packages' modules and sends no `run`; the `lake env` readers send the
# service only `hello` and `materialize` and write no trace, marker or `.nobuild` file. Rows: env-root-file,
# env-dependency-file, lake-lean-root-file, setup-file-root-file.

make_two() {
  local tree=$1
  mkdir -p "$tree/T" "$tree/dep/D"
  cat > "$tree/lakefile.toml" <<'TOML'
name = "root"

[[require]]
name = "dep"
path = "dep"

[[lean_lib]]
name = "T"
TOML
  printf 'name = "dep"\n\n[[lean_lib]]\nname = "D"\n' > "$tree/dep/lakefile.toml"
  printf '/-! A leaf of the dependency. -/\ndef x : Nat := 10\n' > "$tree/dep/D/X.lean"
  printf 'import D.X\n/-! An importer inside the dependency. -/\ndef y : Nat := x + 1\n' > "$tree/dep/D/Y.lean"
  printf 'import D.Y\n/-! A root module over the dependency. -/\ndef a : Nat := y + 1\n' > "$tree/T/A.lean"
  printf 'import T.A\n/-! A second root module. -/\ndef b : Nat := a + 1\n' > "$tree/T/B.lean"
  printf 'import T.B\nimport D.X\n/-! Reads both packages. -/\n#eval b + x\n' > "$tree/T/Show.lean"
  printf 'import D.Y\n/-! A file of the dependency that a reader names. -/\n#eval y\n' > "$tree/dep/D/Show.lean"
  export LAKE_CACHE_DIR="$tree-cache"
}

DEP_OUT=dep/.lake/build/lib/lean/D
make_two "$W/seed"
LAKE_REMOTE_EXEC_LAZY=0 remote_build seed "$W/seed" T.B
LAKE_REMOTE_EXEC_LAZY=0 service_at seed-show "$W/seed" env lean T/Show.lean
test_cmd_eq 23 cat "$W/seed-show.stdout"
LAKE_REMOTE_EXEC_LAZY=0 service_at seed-dshow "$W/seed" env lean dep/D/Show.lean
test_cmd_eq 11 cat "$W/seed-dshow.stdout"
for f in X Y; do test_exp -f "$W/seed/$DEP_OUT/$f.olean"; done

export LAKE_REMOTE_EXEC_LAZY=1
fresh_two() {
  make_two "$W/$1"
  remote_build "$1" "$W/$1" T.B
  # Lake fetches a compile's small records at once; its outputs stay on the service
  test_cmd_eq '' materialized "$1" "$W/$1" T.A T.B
  test_cmd_eq '' materialized "$1" "$W/$1/dep" D.X D.Y
  for f in X Y; do test_exp ! -e "$W/$1/$DEP_OUT/$f.olean"; done
  for f in A B; do test_exp ! -e "$W/$1/$OUT/$f.olean"; done
}

# both_fetched TREE: the oleans of D.X, D.Y, T.A and T.B have the seed's bytes.
both_fetched() {
  local f
  for f in X Y; do test_cmd cmp "$W/seed/$DEP_OUT/$f.olean" "$1/$DEP_OUT/$f.olean"; done
  for f in A B; do test_cmd cmp "$W/seed/$OUT/$f.olean" "$1/$OUT/$f.olean"; done
}

env_root() {
  fresh_two env
  reader_at env-show "$W/env" env lean T/Show.lean
  test_cmd_eq 23 cat "$W/env-show.stdout"
  reader_checks env-show
  both_fetched "$W/env"
}
row env-root-file env_root

env_dep() {
  fresh_two denv
  reader_at denv-show "$W/denv" env lean dep/D/Show.lean
  test_cmd_eq 11 cat "$W/denv-show.stdout"
  reader_checks denv-show
  for f in X Y; do test_cmd cmp "$W/seed/$DEP_OUT/$f.olean" "$W/denv/$DEP_OUT/$f.olean"; done
}
row env-dependency-file env_dep

lean_root() {
  fresh_two lean
  service_at lean-show "$W/lean" lean T/Show.lean
  match_text 23 "$W/lean-show.stdout"
  test_cmd_eq 0 count_method run lean-show
  both_fetched "$W/lean"
}
row lake-lean-root-file lean_root

setup_root() {
  fresh_two setup
  printf '%s\n' '{"isModule":false,"imports":[{"module":"T.B","isMeta":false,"isExported":true,"importAll":false},{"module":"D.X","isMeta":false,"isExported":true,"importAll":false}]}' \
    > "$W/show-header.json"
  service_at setup-show "$W/setup" setup-file T/Show.lean - < "$W/show-header.json"
  test_cmd_eq 0 count_method run setup-show
  both_fetched "$W/setup"
  # Every import artifact path that the setup names exists.
  "$PYTHON" - "$W/setup-show.stdout" "$W/setup" <<'PY'
import json, sys
from pathlib import Path
setup = json.loads(Path(sys.argv[1]).read_text())
def paths(v):
    if isinstance(v, str): yield v
    elif isinstance(v, list):
        for i in v: yield from paths(i)
    elif isinstance(v, dict):
        for i in v.values(): yield from paths(i)
arts = list(paths(setup['importArts']))
assert any(p.endswith('/D/X.olean') for p in arts) and any(p.endswith('/T/B.olean') for p in arts), arts
for p in arts:
    assert (Path(sys.argv[2]) / p).is_file(), p
PY
}
row setup-file-root-file setup_root

finish_rows
