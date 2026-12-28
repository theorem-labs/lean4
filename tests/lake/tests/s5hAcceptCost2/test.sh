#!/usr/bin/env bash
source ../common.sh

# S5h's share of the trace writer's time (D9), isolated on one toolchain. Two modules of the same size: N reducible
# definitions, then N theorems. In `local` the k-th theorem names the k-th definition, so its command asks one local
# statement question (`const d<k> sig`, C1 R4, whose local part S5h computes); in `imported` it names `Nat.zero`
# instead, an imported constant, which has no local part. Both have the same declarations, the same own-table entries
# and the same per-declaration records, so whatever S1's writer spends per command is the same in both; only the local
# statement questions differ. The check: `question records` (`-Dprofiler`) of `local` over `imported`, the smaller of
# two compiles of each, stays under 1.5 at N (default 2000).

rm -rf work
mkdir -p work
cd work

# gen SHAPE N: X.lean with N reducible definitions, then N theorems naming a local definition or `Nat.zero`.
gen() {
  local shape=$1 n=$2 i
  : > X.lean
  for ((i = 0; i < n; i++)); do echo "@[reducible] def d$i : Nat := $i" >> X.lean; done
  for ((i = 0; i < n; i++)); do
    if [ "$shape" = local ]; then echo "theorem t$i : d$i = d$i := rfl" >> X.lean
    else echo "theorem t$i : Nat.zero = Nat.zero := rfl" >> X.lean; fi
  done
}

identity=$(printf '0%.0s' $(seq 64))

# writer_ms SHAPE N REP: the milliseconds `lean` reports for `question records` compiling X.lean with records on.
writer_ms() {
  gen "$1" "$2"
  rm -f X.olean X.qtrace X.qcontrib
  local log="prof-$1-$2-$3.log" line
  lean --root=. -o X.olean --qtrace=X.qtrace --qcontrib=X.qcontrib "--qtrace-identity=$identity" \
    -Dprofiler=true -Dprofiler.threshold=0 X.lean > "$log" 2>&1 || { cat "$log" >&2; return 1; }
  line=$(grep -E '^question records took ' "$log" | tail -n 1)
  if [ -z "$line" ]; then echo "UNKNOWN: no 'question records' line in $log" >&2; cat "$log" >&2; return 1; fi
  python3 - "$line" <<'EOF'
import re, sys
m = re.search(r"took ([0-9.]+)(ms|s)", sys.argv[1])
if not m:
    sys.exit(f"UNKNOWN: cannot read a time in {sys.argv[1]!r}")
scale = 1000 if m.group(2) == "s" else 1
print(f"{float(m.group(1)) * scale:.1f}")
EOF
}

N=${S5H_COST_N:-2000}
writer_ms imported 200 0 > /dev/null  # warm-up
l1=$(writer_ms local "$N" 1); i1=$(writer_ms imported "$N" 1)
l2=$(writer_ms local "$N" 2); i2=$(writer_ms imported "$N" 2)
echo "question records at N=$N: local $l1 ms, $l2 ms; imported $i1 ms, $i2 ms"
python3 - "$l1" "$l2" "$i1" "$i2" <<'EOF'
import sys
l1, l2, i1, i2 = map(float, sys.argv[1:5])
l, i = min(l1, l2), min(i1, i2)
if i <= 0:
    print(f"UNKNOWN: imported took {i} ms, no ratio")
    sys.exit(1)
r = l / i
print(f"local/imported {r:.2f} (min of two each; spread local {abs(l1 - l2):.1f} ms, imported {abs(i1 - i2):.1f} ms; fails at 1.5)")
sys.exit(0 if r < 1.5 else 1)
EOF
