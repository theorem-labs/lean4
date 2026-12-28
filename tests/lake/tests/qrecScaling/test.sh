#!/usr/bin/env bash
# A recording compile's question records (the `.qtrace` and `.qcontrib` writers) scale near-linearly with the module:
# KI-shaped modules of N and 4N image-data definitions, recording on, spend at most 5 times as long in `question
# records` for 4N (quadratic writer work gives about 16 times). And they stay within a budget of the rest of the same
# compile, its whole time less the question records, at 4N (`QREC_BUDGET`, a fraction, default 0.20): a writer step that
# costs a constant factor more per question, which the ratio cannot see, exceeds it. The share is 0.163 on a plain build
# and 0.181 on one trained by profile (three runs of each on a quiet machine, whole times within 2%). The question table
# that the writer's interning replaced cost 1.27 times as much, about 0.207 on a plain build. The
# elaboration alone is no measure: training speeds it up more than the writer, so the same writer reads 0.61 and 0.91.
# Other work on the machine shifts both times, so a try that misses a limit is repeated, up to `QREC_TRIES` (3) tries.
source ../common.sh
./clean.sh
mkdir -p work
cd work
identity=$(printf '0%.0s' $(seq 64))
# qrec MOD N: MOD.lean with N definitions, compiled with recording on; prints its `question records` and whole times (ms)
qrec() {
  python3 -c 'import sys; n = int(sys.argv[1]); print("\n".join(f"def img_{k} : UInt64 := {k * 2654435761 % 2**64}" for k in range(n)))' "$2" > "$1.lean"
  local start end
  start=$(date +%s%N)
  LEAN_PATH="$PWD" lean --root=. -o "$1.olean" --qtrace="$1.qtrace" --qcontrib="$1.qcontrib" \
    "--qtrace-identity=$identity" -Dprofiler=true -Dprofiler.threshold=0 "$1.lean" > "$1.log" 2>&1 ||
    { tail -n 20 "$1.log" >&2; return 1; }
  end=$(date +%s%N)
  python3 - "$1.log" $(((end - start) / 1000000)) <<'EOF'
import re, sys
found = []
for line in open(sys.argv[1]):
    mm = re.match(r'\s*question records ([0-9.]+)(ms|s)\s*$', line)
    if mm:
        found.append(float(mm.group(1)) * (1000 if mm.group(2) == "s" else 1))
if len(found) != 1 or not 0 < found[0] < int(sys.argv[2]):
    print(f"UNKNOWN: question records {found} ms in a compile of {sys.argv[2]} ms", file=sys.stderr)
    sys.exit(1)
print(found[0], sys.argv[2])
EOF
}
N=${QREC_SCALING_N:-5000}
for try in $(seq "${QREC_TRIES:-3}"); do
  small=$(qrec KIs "$N") || exit 1
  big=$(qrec KIb $((4 * N))) || exit 1
  python3 - "$try" "$N" "${QREC_BUDGET:-0.20}" $small $big <<'EOF' && exit 0
import sys
n, budget = int(sys.argv[2]), float(sys.argv[3])
small, _, big, whole = map(float, sys.argv[4:8])
r = big / small
share = big / (whole - big)
print(f"try {sys.argv[1]}: question records: {n} definitions {small:.0f} ms, {4 * n} definitions {big:.0f} ms, "
      f"ratio {r:.2f} (fails above 5); at {4 * n} {share:.3f} of the other {whole - big:.0f} ms (fails above {budget})")
sys.exit(0 if r <= 5 and share <= budget else 1)
EOF
done
echo "FAIL: the question records missed a limit in each try"
exit 1
