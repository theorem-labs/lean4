#!/usr/bin/env bash
# contribs.sh [ROOT]: each contribution record (`.qcontrib`) of the toolchain at ROOT (by default the one that `lean` is
# from) is in its manifest and decodes with `Contrib.decode?` as a `reconstructed` record (contribs.lean). It needs a
# toolchain and no build tree, so it also runs by itself on each stage's.
# Control: six records, five of them wrong: one with its provenance bit cleared, one cut by a byte, one whose first
# kernel constant lacks a digest (undigested.lean), one that only the manifest has and one that only the disk has. Each
# is named, and the whole one alone counts as decoded.
set -euo pipefail
cd "$(dirname "${BASH_SOURCE[0]}")"
ROOT=${1:-$(lean --print-prefix)}
lean --run contribs.lean "$ROOT"

QC=$(mktemp -d "${TMPDIR:-/tmp}/qcontrib-control.XXXXXX")
trap 'rm -rf "$QC"' EXIT
mkdir -p "$QC/lib/lean/Init/Data"/{Nat,Option,List,Array}
cp "$ROOT/lib/lean/Init/Data/Option/Basic.qcontrib" "$QC/lib/lean/Init/Data/Option/"
cp "$ROOT/lib/lean/Init/Data/Array/Basic.qcontrib" "$QC/lib/lean/Init/Data/Array/"
lean --run undigested.lean "$ROOT/lib/lean/Init/Data/Nat/Basic.qcontrib" "$QC/lib/lean/Init/Data/Nat/Basic.qcontrib"
python3 - "$ROOT" "$QC" <<'EOF'
import sys
root, qc = sys.argv[1:]
def flags_at(b):
    # after the magic and the version (one varint byte), the module name: its component count as a length-prefixed
    # decimal string, then each component's tag and length-prefixed string; then the flag byte
    def string(i):
        n = int.from_bytes(b[i:i + 8], "little")
        return i + 8 + n, b[i + 8:i + 8 + n]
    i, count = string(5)
    for _ in range(int(count)):
        i, _ = string(i + 1)
    return i
for name in ("Init/Prelude", "Init/Core"):
    b = bytearray(open(f"{root}/lib/lean/{name}.qcontrib", "rb").read())
    if name == "Init/Prelude":
        b[flags_at(b)] &= ~32
    else:
        b = b[:-1]
    open(f"{qc}/lib/lean/{name}.qcontrib", "wb").write(b)
listed = ("Init/Prelude", "Init/Core", "Init/Data/Nat/Basic", "Init/Data/Option/Basic", "Init/Data/List/Basic")
with open(f"{qc}/lib/lean/compiler-digest.manifest", "w") as f:
    f.write("lean-compiler-digest-manifest 1\ngithash\t-\ndigest\t-\n" +
            "".join(f"null\t-\tlib/lean/{name}.qcontrib\n" for name in listed))
EOF
OUT=$(lean --run contribs.lean "$QC") && rc=0 || rc=$?
echo "$OUT"
ok=1
[ "$rc" = 1 ] || { echo "FAILURE: the control exited $rc, not 1"; ok=0; }
while read -r line; do
  grep -qF -- "$line" <<< "$OUT" || { echo "FAILURE: the control does not say: $line"; ok=0; }
done <<'EOF'
lib/lean/Init/Prelude.qcontrib: provenance compiled, not reconstructed
lib/lean/Init/Core.qcontrib: does not decode
lib/lean/Init/Data/Nat/Basic.qcontrib: does not decode: a consts row has the kernel bit and lacks a digest
lib/lean/Init/Data/List/Basic.qcontrib: in the manifest, and not on disk
lib/lean/Init/Data/Array/Basic.qcontrib: on disk, and not in the manifest
.qcontrib records on disk: 5; in the manifest: 5; decoded as reconstructed: 1 (1 of core modules); refused: 5
EOF
[ "$ok" = 1 ] || exit 1
echo "coreRecordsDecode: every record on disk decodes, and the control names each of its five wrong ones"
