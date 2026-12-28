#!/usr/bin/env bash
# arms.sh ROUTE: LINUX-2390's arms A and B through one route (`test.sh` runs both). Arm B compiles its base; arm A is a
# fresh tree of the same sources whose base is restored wholly from a cache: through `service`, the build service's
# action cache (the fake service of the remoteExec tests); through `cache`, Lake's own artifact cache
# (`LAKE_ARTIFACT_CACHE`, `LAKE_RESTORE_ARTIFACTS`), as a pod restores. Each arm then takes the same five edits. After
# each, arm A keeps exactly the modules arm B keeps and compiles the rest: the two builds make the same decisions, with
# the same rules and questions, and the same jobs, and leave the same outputs. Each arm has its own copy of the cache as
# it stood after arm B's base, so neither arm's edits reach the other's cache; through `service`, each arm has a usage
# store of its own, which arm A's base fills only from the service's answers.
source ../common.sh
source ../remoteExec/usage-cutoff.sh
ROUTE=$1
R="$W/$ROUTE"
mkdir -p "$R"

# T.A, a plain file, holds `a`, which T.B reads, and `a2`, which T.U reads alone; T.C reads `b`, and `a` only through
# it. T.X, a module-system file, holds `x`, which T.Y (a module-system file) and T.P (a plain file) read. A plain file
# loads the IR of the module-system files it imports.
make_tree() {
  make_pkg "$1"
  printf '/-! The edited plain file. -/\ndef a : Nat := 1\ndef a2 : Nat := 2\n' > "$1/T/A.lean"
  printf 'import T.A\n/-! Reads `a`. -/\ndef b := a + 1\n' > "$1/T/B.lean"
  printf 'import T.B\n/-! Reads `b`, and `a` only through it. -/\ndef c := b + 1\n' > "$1/T/C.lean"
  printf 'import T.A\n/-! Reads `a2` alone. -/\ndef u := a2\n' > "$1/T/U.lean"
  printf 'module\n/-! The edited module-system file. -/\npublic def x : Nat := 1\n' > "$1/T/X.lean"
  printf 'module\npublic import T.X\n/-! A module-system reader of `x`. -/\npublic def y := x + 1\n' > "$1/T/Y.lean"
  printf 'import T.X\n/-! A plain reader of the module-system file. -/\ndef p := x + 2\n' > "$1/T/P.lean"
}
targets=(T.C T.U T.Y T.P)

# edit N TREE: 1, an addition to T.A that no module reads; 2, a change of `a`'s type, which T.B reads; to the
# module-system file T.X: 3, a theorem that no module reads, which has no IR; 4, a definition that no module reads,
# which changes T.X's IR; 5, a change of `x`'s type, which T.Y and T.P read
edit() {
  case $1 in
    1) printf 'def unusedA : Nat := 0\n' >> "$2/T/A.lean" ;;
    2) sed_i 's/^def a : Nat := 1$/def a : Int := 1/' "$2/T/A.lean" ;;
    3) printf 'public theorem xunusedThm : x = x := rfl\n' >> "$2/T/X.lean" ;;
    4) printf 'public def xunused : Nat := 0\n' >> "$2/T/X.lean" ;;
    5) sed_i 's/^public def x : Nat := 1$/public def x : Int := 1/' "$2/T/X.lean" ;;
  esac
}

arm_build() {
  local label=$1 arm=$2
  shift 2
  if [ "$ROUTE" = service ]; then
    LAKE_CACHE_DIR="$R/lake-cache-$arm" FAKE_CAS="$R/cas-$arm" remote_build "$label" "$R/$arm" -v "$@"
  else
    LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_CACHE_DIR="$R/cache-$arm" \
      build_at "$label" "$R/$arm" -v "$@"
  fi
}

# summary LABEL ARM: the build's decisions with their rules and questions, its jobs of the fixture's modules, the
# service's result for each module (through `service`), and the hash of each output of the fixture's modules
summary() {
  local results=/dev/null
  if [ "$ROUTE" = service ]; then results="$W/$1.jsonl"; fi
  "$PYTHON" - "$W/$1.out" "$results" "$R/$2" "$(decisions "$1")" <<'PY'
import hashlib, json, pathlib, re, sys
out, results, tree, decisions = sys.argv[1:]
rows = []
for line in pathlib.Path(decisions).read_text().splitlines():
    d = json.loads(line)
    if d.get('record') == 'decision' and d['module'].startswith('T.'):
        if d['verdict'] == 'keep':
            rows.append(f"decision {d['module']}: keep")
        else:
            rows.append(f"decision {d['module']}: compile {d['rule']} {d.get('question')}")
for line in pathlib.Path(out).read_text().splitlines():
    line = line.replace(tree, 'TREE')
    m = re.search(r'\[\d+/\d+\] (\S+) (T\.\w+)(?: \([0-9.]+m?s\))?$', line)
    if m:
        # An up-to-date trace that a cache restore wrote is synthetic with an empty log, and its replay is captioned
        # `Reused` (`BuildMetadata.replayCached`); one that a compile or a keep wrote, `Replayed`. Neither compiles.
        verb = 'Replayed' if m.group(1) == 'Reused' else m.group(1)
        rows.append(f'job {m.group(2)} {verb}')
if results != '/dev/null' and pathlib.Path(results).exists():
    for row in map(json.loads, pathlib.Path(results).read_text().splitlines()):
        if row.get('kind') == 'lean':
            rows.append(f"service {row['target']} {row['result']}")
lib = pathlib.Path(tree, '.lake/build/lib/lean/T')
for f in sorted(lib.glob('*.olean*')):
    if not f.name.endswith('.hash'):
        rows.append(f'output {f.name} {hashlib.sha256(f.read_bytes()).hexdigest()[:16]}')
print('\n'.join(sorted(rows)))
PY
}

# entries ARM: for each module, whether the arm's usage store holds an entry of it (diagnostics only)
entries() {
  local mod store
  if [ "$ROUTE" = service ]; then store="$R/lake-cache-$1/usage/v1"; else store="$R/cache-$1/usage/v1"; fi
  for mod in A B C U X Y P; do
    printf 'entries T.%s: %s\n' "$mod" "$(usage_entries "$store" T.$mod | tr '\n' ' ')"
  done
}

# same_parts TREE1 TREE2 MOD: the trees hold the same output files of module MOD (`T/MOD`), with the same bytes
same_parts() {
  local f n=0
  for f in lib/lean/T/$3.olean lib/lean/T/$3.ilean lib/lean/T/$3.ir lib/lean/T/$3.ir.sig ir/T/$3.c; do
    if [ -e "$1/.lake/build/$f" ] || [ -e "$2/.lake/build/$f" ]; then
      test_cmd cmp "$1/.lake/build/$f" "$2/.lake/build/$f"
      n=$((n + 1))
    fi
  done
  test_exp $n -ge 2
}

make_tree "$R/b"
make_tree "$R/a"
arm_build "$ROUTE-b-base" b "${targets[@]}"
summary "$ROUTE-b-base" b > "$R/b-base.sum"
# Each arm's copy of the cache as arm B's base left it
if [ "$ROUTE" = service ]; then
  cp -a "$R/cas-b" "$R/cas-a"
else
  cp -a "$R/cache-b" "$R/cache-a"
fi
arm_build "$ROUTE-a-base" a "${targets[@]}"
summary "$ROUTE-a-base" a > "$R/a-base.sum"
cat "$R/a-base.sum"
# Arm A's base is restored, not compiled: no module of it compiles, and its outputs are arm B's
if [ "$ROUTE" = service ]; then
  test_cmd_eq $'cached T.A\ncached T.B\ncached T.C\ncached T.P\ncached T.U\ncached T.X\ncached T.Y' \
    remote_results "$ROUTE-a-base"
else
  no_match_text "Built T." "$W/$ROUTE-a-base.out"
fi
test_cmd_eq "$(grep '^output ' "$R/b-base.sum")" grep '^output ' "$R/a-base.sum"
entries a

for n in 1 2 3 4 5; do
  edit "$n" "$R/b"
  edit "$n" "$R/a"
  arm_build "$ROUTE-b-e$n" b "${targets[@]}"
  arm_build "$ROUTE-a-e$n" a "${targets[@]}"
  summary "$ROUTE-b-e$n" b > "$R/b-e$n.sum"
  summary "$ROUTE-a-e$n" a > "$R/a-e$n.sum"
  echo "# edit $n: arm B"
  cat "$R/b-e$n.sum"
  # Arm A keeps exactly what arm B keeps, for the same reasons, and compiles the rest to the same outputs
  test_cmd_eq "$(cat "$R/b-e$n.sum")" cat "$R/a-e$n.sum"
  if [ $n = 4 ]; then
    # T.P is kept after a change to T.X's IR that T.P does not read: its kept outputs are a clean build's, in a fresh
    # tree with the same sources and a usage store of its own, built locally
    make_tree "$R/fresh-e4"
    cp "$R/b/T/"*.lean "$R/fresh-e4/T/"
    LAKE_ARTIFACT_CACHE=false LAKE_CACHE_DIR="$R/fresh-e4-cache" build_at "$ROUTE-fresh-e4" "$R/fresh-e4" "${targets[@]}"
    match_text "Built T.P" "$W/$ROUTE-fresh-e4.out"
    same_parts "$R/b" "$R/fresh-e4" P
    same_parts "$R/a" "$R/fresh-e4" P
  fi
done

# What the edits decide, the same in both arms: the edit nobody reads keeps T.B and T.U; the read one compiles T.B (the
# question of `a`) and keeps T.U; the module-system file's unread theorem keeps T.Y and T.P, and so does its unread
# definition, which changes T.X's IR but no part of it that T.P's compile read; its read change compiles both (the
# question of `x`)
for arm in a b; do
  match_text 'decision T.B: keep' "$R/$arm-e1.sum"
  match_text 'decision T.U: keep' "$R/$arm-e1.sum"
  match_text 'decision T.B: compile question const a' "$R/$arm-e2.sum"
  match_text 'decision T.U: keep' "$R/$arm-e2.sum"
  match_text 'decision T.Y: keep' "$R/$arm-e3.sum"
  match_text 'decision T.P: keep' "$R/$arm-e3.sum"
  match_text 'decision T.Y: keep' "$R/$arm-e4.sum"
  match_text 'decision T.P: keep' "$R/$arm-e4.sum"
  match_text 'decision T.Y: compile question const x' "$R/$arm-e5.sum"
  match_text 'decision T.P: compile question const x' "$R/$arm-e5.sum"
done
