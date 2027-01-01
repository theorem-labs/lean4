#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh

# Every request that takes an import gets what the import adds to it from one copy, made once a build
# (`ModuleService.handedAs`). Each case is one in which a copy could be taken for another request or from before a change.
#   rebuilt    T.B's record is current when the build starts. The build promotes T.A, which gives other bytes, and so T.B
#              too. T.M1 and T.M2 must both take the T.B that this build made.
#   kept       As `rebuilt`, but T.A has another text when the build starts, and this build keeps T.B over it. Then it
#              promotes T.A and T.B. T.M1 and T.M2 must both take the promoted T.B, not the kept one. Without the
#              promotion (`kept-plain`) both take the kept one.
#   sets       T.K1 .. T.K4 take T.Dep by `import`, `import all`, from outside the module system and by `meta import`, so
#              their setups name different files of it. Their requests in one build are the ones of four builds, where
#              each build makes one of them.
#   packages   Two packages have a module S.X. Lake refuses an importer unless the parts that it takes of both are equal
#              (`providersAgree`), and the copy is the first package's (`Workspace.findModule?`), as the setup is. So no
#              request can hold the bytes of the wrong one.
#   changed    Q.ir, which `leanir` made here, goes by path. Another process replaces it while the compile of T.H1 runs,
#              which took it. T.H2's request must fail. Without the replacement both compile (`unchanged`).
: "${CASES=rebuilt kept sets packages changed}"
export LAKE_REMOTE_EXEC_LAZY=0 LAKE_LEAN_ENV=LAKE_TEST_PROMOTION_SIDE LAKE_TEST_PROMOTION_SIDE=local
unset FAKE_ACTION_ENV FAKE_WORKERS

request_log() { "$PYTHON" "$HERE/requests.py" "$1" "$W/$2.requests" "${@:3}"; }

# compiled LABEL: the modules that the build LABEL compiled on the service, sorted
compiled() { run_targets "$1" | grep -v ':hashes$' | LC_ALL=C sort; }

# own_tree NAME: a tree with its own Lake cache and service
own_tree() {
  tree="$W/$1"
  export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas"
  make_pkg "$tree" share
}

# side_tree NAME: a tree where T.A and T.B compile to other bytes on the service than here, and both are built here
side_tree() {
  own_tree "$1"
  cat > "$tree/T/A.lean" <<'LEAN'
import Lean
/-! `a` is 1, or 2 in a compile with `LAKE_TEST_PROMOTION_SIDE=service`. -/
elab "sideValue" : term => do
  return Lean.mkNatLit (if (← IO.getEnv "LAKE_TEST_PROMOTION_SIDE") == some "service" then 2 else 1)
def a : Nat := sideValue
LEAN
  printf 'import T.A\n/-! It has the value of `a` in it. -/\ndef b : Nat := by exact sideValue\n' > "$tree/T/B.lean"
  printf 'import T.B\n/-! Valid only beside the promotion. -/\ntheorem m1 : b = 2 := rfl\n' > "$tree/T/M1.lean"
  printf 'import T.M1\n/-! Its request comes after the one of M1. -/\ntheorem m2 : b = 2 := m1\n' > "$tree/T/M2.lean"
  remote_build "$1-seed" "$tree" T.B:elabArts
  test_cmd_eq $'T.A\nT.B' compiled "$1-seed"
}

# both_take LABEL DIGEST: the requests of T.M1 and T.M2 in the build LABEL take the T.B with these bytes
both_take() {
  local i
  for i in M1 M2; do test_cmd_eq "lib/share/T/B.olean $2" request_log takes "$1" "T.$i" lib/share/T/B.olean; done
}

olean_b() { sha256sum "$tree/$OUT/B.olean" | cut -c1-64; }

rebuilt() {
  side_tree rebuilt
  local before
  before=$(olean_b)
  unrecorded "$tree" T.A
  FAKE_ACTION_ENV=LAKE_TEST_PROMOTION_SIDE=service remote_build rebuilt "$tree" T.M2:elabArts
  test_cmd_eq $'T.A\nT.B\nT.M1\nT.M2' compiled rebuilt
  test_exp "$before" != "$(olean_b)"
  both_take rebuilt "$(olean_b)"
}

kept() {
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  side_tree kept
  local before
  before=$(olean_b)
  cp "$tree/$OUT/B.olean" "$W/kept-B.olean"
  unused_edit "$tree"
  remote_build kept-a "$tree" T.A:elabArts
  test_cmd_eq T.A compiled kept-a
  cp -a "$tree" "$tree-plain"
  cp -a "$tree.cas" "$tree-plain.cas"
  cp -a "$tree.cache" "$tree-plain.cache"
  (
    tree="$tree-plain"
    export LAKE_CACHE_DIR="$tree.cache" FAKE_CAS="$tree.cas"
    printf 'import T.B\n/-! Valid only beside the kept module. -/\ntheorem m1 : b = 1 := rfl\n' > "$tree/T/M1.lean"
    printf 'import T.M1\n/-! Its request comes after the one of M1. -/\ntheorem m2 : b = 1 := m1\n' > "$tree/T/M2.lean"
    remote_build kept-plain "$tree" T.M2:elabArts
    test_cmd_eq $'T.M1\nT.M2' compiled kept-plain
    assert_kept kept-plain "$tree" T.B "$W/kept-B.olean"
    both_take kept-plain "$before"
  )
  unrecorded "$tree" T.A
  FAKE_ACTION_ENV=LAKE_TEST_PROMOTION_SIDE=service remote_build kept "$tree" T.M2:elabArts
  test_cmd usage_kept "$(decisions kept)" T.B
  test_cmd_eq $'T.A\nT.B\nT.M1\nT.M2' compiled kept
  test_exp "$before" != "$(olean_b)"
  both_take kept "$(olean_b)"
}

sets() {
  own_tree sets
  local i
  cat > "$tree/T/Dep.lean" <<'LEAN'
module
/-! An import with every part. -/
public def dep : Nat := 1
def hidden : Nat := 2
public meta def atElab : Nat := 3
LEAN
  printf 'module\nimport T.Dep\n/-! A plain import. -/\npublic def k1 : Nat := dep\n' > "$tree/T/K1.lean"
  printf 'module\nimport all T.Dep\nimport T.K1\n/-! Its private part too. -/\npublic def k2 : Nat := hidden\n' \
    > "$tree/T/K2.lean"
  printf 'import T.Dep\nimport T.K2\n/-! Outside the module system. -/\ndef k3 : Nat := dep\n' > "$tree/T/K3.lean"
  printf 'module\nmeta import T.Dep\nimport T.K2\n/-! Its code. -/\npublic def k4 : Nat := 4\n' > "$tree/T/K4.lean"
  cp -a "$tree" "$tree-alone"
  remote_build sets "$tree" T.K3:elabArts T.K4:elabArts
  test_cmd_eq $'T.Dep\nT.K1\nT.K2\nT.K3\nT.K4' compiled sets
  # Each importer's request in a build that makes no other request with T.Dep in it
  export LAKE_CACHE_DIR="$tree-alone.cache" FAKE_CAS="$tree-alone.cas"
  remote_build sets-dep "$tree-alone" T.Dep:elabArts
  for i in 1 2 3 4; do
    remote_build "sets-k$i" "$tree-alone" "T.K$i:elabArts"
    test_cmd_eq "T.K$i" compiled "sets-k$i"
    request_log takes sets "T.K$i" lib/share/T/Dep. > "$W/sets-dep.$i"
    test_exp -s "$W/sets-dep.$i"
  done
  # A plain import, `import all` and an importer outside the module system take three different sets of files
  echo "sets of T.Dep's files: $(cut -d' ' -f1 "$W"/sets-dep.? | sort | uniq -c | tr -s ' ' | tr '\n' ';')"
  test_exp "$(sha256sum "$W"/sets-dep.? | cut -c1-64 | sort -u | grep -c .)" -ge 2
  test_cmd request_log same sets "T.K1=$W/sets-k1.requests" "T.K2=$W/sets-k2.requests" \
    "T.K3=$W/sets-k3.requests" "T.K4=$W/sets-k4.requests"
}

# two_packages NAME ONE TWO: a tree with two packages that both have S.X, required as `one` and `two`, whose own
# configurations name them ONE and TWO. Their private definitions differ, which a plain import does not take.
two_packages() {
  own_tree "$1"
  local p own=("$2" "$3") i=0
  for p in one two; do
    mkdir -p "$tree/$p/S" "$tree/$p/${p^}"
    printf 'name = "%s"\n[[lean_lib]]\nname = "S"\n[[lean_lib]]\nname = "%s"\n' "${own[$i]}" "${p^}" \
      > "$tree/$p/lakefile.toml"
    printf 'module\n/-! In both packages. -/\npublic def x : Nat := 1\ndef only%s : Nat := %s\n' "${p^}" "$i" \
      > "$tree/$p/S/X.lean"
    printf 'module\nimport S.X\n/-! An importer in the package. -/\npublic def %s : Nat := x\n' "$p" \
      > "$tree/$p/${p^}/U.lean"
    printf '\n[[require]]\nname = "%s"\npath = "%s"\n' "$p" "$p" >> "$tree/lakefile.toml"
    i=$((i + 1))
  done
  printf 'module\nimport One.U\nimport Two.U\n/-! Both importers. -/\npublic def both : Nat := one + two\n' \
    > "$tree/T/Both.lean"
}

packages() {
  local p sha
  # A compiled file holds its package's name, so the two differ, and no importer's request is made
  two_packages refused one two
  test_cmd_fails remote_build refused "$tree" T.Both:elabArts
  for p in One Two; do match_text "$p/U.lean: could not disambiguate the module \`S.X\`" "$W/refused.out"; done
  test_cmd_eq $'S.X\nS.X' compiled refused
  # With one own name the public parts are equal, and both importers take them
  two_packages agree same same
  remote_build agree "$tree" T.Both:elabArts
  test_cmd_eq $'One.U\nS.X\nS.X\nT.Both\nTwo.U' compiled agree
  test_cmd_fails cmp -s "$tree/one/.lake/build/lib/lean/S/X.olean.private" "$tree/two/.lake/build/lib/lean/S/X.olean.private"
  sha=$(sha256sum "$tree/one/.lake/build/lib/lean/S/X.olean" | cut -c1-64)
  test_cmd_eq "$sha" eval 'sha256sum "$tree/two/.lake/build/lib/lean/S/X.olean" | cut -c1-64'
  for p in One Two; do
    test_cmd_eq "lib/same/S/X.olean $sha" request_log takes agree "$p.U" lib/same/S/X.olean
  done
}

changed() {
  local arm gate status pid
  for arm in unchanged changed; do
    own_tree "$arm"
    printf '\n[[lean_lib]]\nname = "Q"\n[lean_lib.leanOptions]\ncompiler.postponeCompile = true\n' >> "$tree/lakefile.toml"
    printf 'module\n/-! `leanir` makes its code on this machine. -/\npublic def q : Nat := 3\n' > "$tree/Q.lean"
    { printf 'import Q\n/-! It waits while another process changes Q.ir. -/\ndef h1 : Nat := q\n'; hold_probe share; } \
      > "$tree/T/H1.lean"
    printf 'import Q\nimport T.H1\n/-! Its request comes after the change. -/\ndef h2 : Nat := h1 + q\n' > "$tree/T/H2.lean"
    remote_build "$arm-seed" "$tree" +Q:irArts
    test_exp -s "$tree/.lake/build/lib/lean/Q.ir"
    gate="$W/$arm-gate" status=0
    LAKE_TEST_HOLD_AFTER="lake-test-hold-share=$gate" remote_build "$arm" "$tree" T.H2:elabArts & pid=$!
    await_marker "$gate.waiting" "$pid"
    if [ "$arm" = changed ]; then
      cp "$tree/.lake/build/lib/lean/Q.ir" "$tree/Q.ir.new"
      printf 'x' >> "$tree/Q.ir.new"
      mv -f "$tree/Q.ir.new" "$tree/.lake/build/lib/lean/Q.ir"
    fi
    touch "$gate"
    wait "$pid" || status=$?
    # The row stands on a part that goes by path
    test_cmd "$PYTHON" - "$W/$arm.requests" <<'PY'
import json, sys
rows = [json.loads(line) for line in open(sys.argv[1]) if line.strip()]
took = [i for r in rows if r.get('method') == 'run' and r['params']['target'] == 'T.H1' for i in r['params']['inputs']
        if i['rel'].endswith('/Q.ir')]
assert took and all('path' in i for i in took), f'UNKNOWN: T.H1 takes no Q.ir by path: {took}'
PY
    if [ "$arm" = changed ]; then
      test_exp "$status" != 0
      test_cmd_eq $'T.H1' compiled "$arm"
      match_text Q.ir "$W/$arm.out"
    else
      test_exp "$status" = 0
      test_cmd_eq $'T.H1\nT.H2' compiled "$arm"
    fi
  done
}

failed=0 ran=0
for case in $CASES; do
  ran=$((ran + 1))
  echo "# TEST: $case"
  ("$case") &
  if wait "$!"; then echo "$case: ok"; else echo "$case: FAILED"; failed=1; fi
done
echo "CASES run: $ran"
[ "$ran" -gt 0 ] && exit "$failed"
