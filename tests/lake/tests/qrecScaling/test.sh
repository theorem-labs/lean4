#!/usr/bin/env bash
# A recording compile's question records (the `.qtrace` and `.qcontrib` writers) scale near-linearly with the module:
# KI-shaped modules of N and 4N image-data definitions, recording on, spend at most 5 times as long in `question
# records` for 4N (quadratic writer work gives about 16 times). And they stay within a budget of the same compile's
# elaboration at 4N (`QREC_BUDGET`, a fraction, default 0.72): a writer step that costs a constant factor more per
# question, which the ratio cannot see, exceeds it. On H12 with the writer's question interning the share was 0.63, and
# 0.80 with the question table it replaced (LINUX-2693; elaboration varies by about 15% between runs).
source ../common.sh
./clean.sh
mkdir -p work
cd work
identity=$(printf '0%.0s' $(seq 64))
# qrec MOD N: MOD.lean with N definitions, compiled with recording on; prints its `question records` and `elaboration`
# times in ms
qrec() {
  python3 -c 'import sys; n = int(sys.argv[1]); print("\n".join(f"def img_{k} : UInt64 := {k * 2654435761 % 2**64}" for k in range(n)))' "$2" > "$1.lean"
  LEAN_PATH="$PWD" lean --root=. -o "$1.olean" --qtrace="$1.qtrace" --qcontrib="$1.qcontrib" \
    "--qtrace-identity=$identity" -Dprofiler=true -Dprofiler.threshold=0 "$1.lean" > "$1.log" 2>&1 ||
    { tail -n 20 "$1.log"; return 1; }
  python3 - "$1.log" <<'EOF'
import re, sys
found = {}
for line in open(sys.argv[1]):
    mm = re.match(r'\s*(question records|elaboration) ([0-9.]+)(ms|s)\s*$', line)
    if mm:
        found[mm.group(1)] = float(mm.group(2)) * (1000 if mm.group(3) == "s" else 1)
if len(found) != 2:
    print(f"UNKNOWN: the cumulative profile holds {sorted(found)}, not question records and elaboration", file=sys.stderr)
    sys.exit(1)
print(found["question records"], found["elaboration"])
EOF
}
N=${QREC_SCALING_N:-5000}
small=$(qrec KIs "$N") || exit 1
big=$(qrec KIb $((4 * N))) || exit 1
python3 - "$N" "${QREC_BUDGET:-0.72}" $small $big <<'EOF'
import sys
n, budget = int(sys.argv[1]), float(sys.argv[2])
small, _, big, elab = map(float, sys.argv[3:7])
r = big / small
share = big / elab
print(f"question records: {n} definitions {small:.0f} ms, {4 * n} definitions {big:.0f} ms, ratio {r:.2f} "
      f"(fails above 5); at {4 * n} {share:.3f} of the elaboration's {elab:.0f} ms (fails above {budget})")
sys.exit(0 if r <= 5 and share <= budget else 1)
EOF
