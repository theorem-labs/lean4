#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

./clean.sh

# The build's shared index of record views (`Lake.Usage.Memo`) under parallel module jobs. 24 modules that import only
# `Init` compile at once, so their self-checks (D8) index the toolchain closure at once, and each asks `inst` and
# `const` questions whose answers come from that index. In each of 4 builds in fresh copies with empty stores, every
# compile's recorded answers must be the index's (no `selfCheckMiss` record), and the question traces of the 4 builds
# must be byte-identical. Two jobs that indexed one view at once once added each contributor twice, and the answers
# then changed with the jobs' timing (`Memo.indexItems`). A build compares the recorded answers only with
# `LAKE_USAGE_DELTA_CHECK=1`, so each run sets it, counts the answers in the question traces, and fails when it finds
# none.

N=24
RUNS=4
mkdir -p work
pkg_files() {
  printf 'name = "par"\ndefaultTargets = ["Par"]\n[[lean_lib]]\nname = "Par"\nglobs = ["Par.+"]\n' > lakefile.toml
  mkdir -p Par
  local i
  for i in $(seq 1 $N); do
    printf 'def Par.f%d (n : Nat) : Nat := n * %d + 1\ninstance : Inhabited (Fin %d) := ⟨⟨0, by decide⟩⟩\ntheorem Par.t%d : Par.f%d 1 = %d := rfl\n' \
      "$i" "$i" "$((i + 1))" "$i" "$i" "$((i + 1))" > "Par/M$i.lean"
  done
}

fails=0
for r in $(seq 1 $RUNS); do
  dir="work/run$r"
  rm -rf "$dir"
  mkdir -p "$dir"
  (cd "$dir" && pkg_files)
  (cd "$dir" && LAKE_CACHE_DIR="$PWD/cache" allow_plants)
  if ! (cd "$dir" && LAKE_CACHE_DIR="$PWD/cache" LAKE_ARTIFACT_CACHE=false LAKE_USAGE_DELTA_CHECK=1 \
      LAKE_USAGE_DECISIONS="$PWD/decisions.jsonl" "$LAKE" build -v) > "$dir/build.log" 2>&1; then
    echo "FAILURE: run $r: the build failed"
    tail -n 40 "$dir/build.log"
    fails=$((fails + 1))
    continue
  fi
  answers=0
  for t in "$dir"/.lake/build/lib/lean/Par/*.qtrace; do
    answers=$((answers + $("$LAKE" usage dump "$t" | grep -cE '^question [0-9]+: ')))
  done
  if [ "$answers" -eq 0 ]; then echo "FAILURE: UNKNOWN: run $r: no recorded answer to compare"; fails=$((fails + 1)); fi
  echo "run $r: $answers recorded answers compared"
  out=$(python3 - "$dir/decisions.jsonl" "$N" << 'EOF'
import json, sys
path, n = sys.argv[1], int(sys.argv[2])
try:
    records = [json.loads(l) for l in open(path) if l.strip()]
except OSError as e:
    print(f"UNKNOWN: {e}"); sys.exit(1)
records = [r for r in records if r.get("v") == 3 and r.get("record") in ("decision", "selfCheck")]
mods = {r.get("module") for r in records if r["record"] == "decision" and str(r.get("module", "")).startswith("Par.")}
# a self-check miss (rule selfCheckMiss); a selfCheck line with a closure rule is the closure check's refusal, no miss
misses = [r for r in records if r["record"] == "selfCheck" and r.get("rule") == "selfCheckMiss"]
if len(mods) < n:
    print(f"UNKNOWN: decisions of {len(mods)} of the {n} modules"); sys.exit(1)
print(f"misses={len(misses)} of {len(records)} records" + "".join(
    f"; {r.get('module')}: {r.get('question')} recorded {r.get('old')}, computed {r.get('new')}" for r in misses[:5]))
sys.exit(0 if not misses else 1)
EOF
  ) && echo "EXPECT ok: run $r: $out" || { echo "FAILURE: run $r: $out"; fails=$((fails + 1)); }
done

# The question traces of the runs, byte for byte (the paths differ, so each trace is compared by module)
for i in $(seq 1 $N); do
  ref="work/run1/.lake/build/lib/lean/Par/M$i.qtrace"
  for r in $(seq 2 $RUNS); do
    t="work/run$r/.lake/build/lib/lean/Par/M$i.qtrace"
    if [ ! -f "$ref" ] || [ ! -f "$t" ]; then echo "FAILURE: UNKNOWN: Par.M$i has no .qtrace in run 1 or run $r"; fails=$((fails + 1))
    elif ! cmp -s "$ref" "$t"; then echo "FAILURE: Par.M$i's .qtrace differs between run 1 and run $r"; fails=$((fails + 1)); fi
  done
done

if [ $fails -gt 0 ]; then echo "FAILURE: $fails checks failed"; exit 1; fi
echo "the index gave every compile its recorded answers in $RUNS parallel builds of $N modules"
