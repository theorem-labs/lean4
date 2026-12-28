#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

# LINUX-2693: a module's question records do not depend on the route that compiled it, so that the records the build
# service made and those a local compile made agree, and stores share them. The same compile through both routes
# writes byte-equal records: its question trace (`.qtrace`, but for the compile identity, which names the launcher of a
# service compile) and contribution record (`.qcontrib`), though Lake gives `lean` an absolute `LEAN_PATH` for a local
# compile and one relative to the input root for a service compile.
#
# The package: T.A, which imports Lean and defines a term elaborator that reads nothing of its environment, and T.B,
# which imports T.A. Checks:
#   routes   T.A and T.B built locally and through the (fake) build service: each module's `.olean` and records are equal.
#   path     T.A compiled by hand with Lake's local arguments, once with an absolute `LEAN_PATH` and once with a
#            relative one: the two `.qtrace` and `.qcontrib` are byte-equal.
#   control  INFRA-9385's promotedreaders fixture, whose elaborator reads `LEAN_PATH`: its compile records other
#            lookups with a relative `LEAN_PATH` than with an absolute one, so the check of `path` sees a difference
#            there (each record is faithful to its compile, and the two compiles differ in that input).
OUT=.lake/build/lib/lean/T
make_routes() {
  make_pkg "$1"
  cat > "$1/T/A.lean" <<'LEAN'
import Lean
/-! An elaborator that reads nothing of its environment. -/
elab "plainValue" : term => do
  let path := "/a/b/.lake/build/lib/lean"
  return Lean.mkNatLit (if (path.splitOn ":").any (·.endsWith "/c/.lake/build/lib/lean") then 1 else 2)
def a : Nat := plainValue
LEAN
  printf 'import T.A\n/-! A plain user of `a`. -/\ndef b : Nat := a + 1\n' > "$1/T/B.lean"
}
make_control() {
  make_pkg "$1"
  cat > "$1/T/A.lean" <<'LEAN'
import Lean
/-! An elaborator that reads `LEAN_PATH` and branches on it. -/
elab "envValue" : term => do
  let path := (← IO.getEnv "LEAN_PATH").getD ""
  return Lean.mkNatLit (if (path.splitOn ":").any (·.endsWith "/ordinary-seed/.lake/build/lib/lean") then 1 else 2)
def a : Nat := envValue
LEAN
}

# parts DIR LABEL: the question records of T.A and T.B, to `$W/LABEL.parts`
parts() {
  local m p
  mkdir "$W/$2.parts"
  for m in A B; do for p in qtrace qcontrib; do cp "$1/$OUT/$m.$p" "$W/$2.parts/T.$m.$p"; done; done
}

# routes (each tree with a usage store of its own: the service build would keep both modules from the local build's
# entries and compile nothing)
make_routes "$W/local"
(cd "$W/local" && LAKE_CACHE_DIR="$W/local-cache" test_run build T.B)
make_routes "$W/service"
remote_build service "$W/service" T.B
test_cmd_eq $'executed T.A\nexecuted T.B' remote_results service
parts "$W/local" local
parts "$W/service" service
compare_record_trees service "$W/service" local "$W/local" T.A T.B
for m in A B; do test_cmd_fails cmp "$W/local.parts/T.$m.qtrace" "$W/service.parts/T.$m.qtrace"; done # two identities

# by_hand DIR LABEL LEAN_PATH: T.A compiled in DIR with Lake's local arguments, its records under `$W/LABEL`, bound to
# one identity in every run
by_hand() {
  mkdir -p "$W/$2"
  (cd "$1" && env LEAN_PATH="$3" lean "--qtrace=$W/$2/A.qtrace" "--qcontrib=$W/$2/A.qcontrib" \
    "--qtimes=$W/$2/A.qtimes" "--qtrace-identity=$(printf '%064d' 1)" ./T/A.lean \
    -o "$W/$2/A.olean" -i "$W/$2/A.ilean" -c "$W/$2/A.c" --setup "$1/.lake/build/ir/T/A.setup.json" --json \
    "--reads=$W/$2/reads.json")
}

# path
test_cmd by_hand "$W/local" absolute "$W/local/.lake/build/lib/lean"
test_cmd by_hand "$W/local" relative .lake/build/lib/lean
for f in A.qtrace A.qcontrib; do test_cmd cmp "$W/absolute/$f" "$W/relative/$f"; done

# control
make_control "$W/control"
(cd "$W/control" && test_run build T.A)
test_cmd by_hand "$W/control" control-absolute "$W/control/.lake/build/lib/lean"
test_cmd by_hand "$W/control" control-relative .lake/build/lib/lean
test_cmd_fails cmp "$W/control-absolute/A.qtrace" "$W/control-relative/A.qtrace"
