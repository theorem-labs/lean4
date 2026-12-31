#!/usr/bin/env bash
source ../common.sh

# The decision's records (COMPILE, ENTRY, DECISION) parse and print back byte for byte, and the compile identity holds
# exactly the module's own inputs (see `Test.lean`). `decide`'s rules, the githash pair among them, are checked in
# `usageAnswer/Decide.lean`.
test_run env lean --run Test.lean

# `lake decide` decides nothing without admitting the compile's toolchain: compile.json names the toolchain `/tc`,
# which has no manifest, so the decision is `compile` with `toolchain-unverified` naming it, whatever the store holds
# (an empty store would otherwise give `no-entry`)
rm -rf work-decide && mkdir -p work-decide/store
test_run decide --compile compile.json --store work-decide/store --out work-decide/decision.json
cat work-decide/decision.json
test_cmd python3 -c "import json, sys
d = json.loads(open('work-decide/decision.json').read())
sys.exit(0 if d.get('verdict') == 'compile' and d.get('rule') == 'toolchain-unverified' else 1)"

# Admission hands on the manifest bytes it checked (C3): a manifest replaced between admission's stamp comparison and
# its read of the manifest is refused, not taken. The row runs the shipped `lake decide`; the window is opened from
# outside the binary by an interposer (`hold.c`, in `LD_PRELOAD`), which holds the process's first open of the
# manifest (admission stats the manifest for its stamps and opens it only to read its bytes) until a signal file
# exists. That needs `lake` to load the C library dynamically, which the row checks with `ldd` first. The fixture
# toolchain (`fixture.lean`: a manifest that lists no file and its `.verified` file of format 2) is named by a copy of
# compile.json. Controls: unheld, and held and released with no replacement, the decision gets past admission (so
# neither the fixture nor the interposer refuses it). The row: held, the manifest replaced by another valid manifest
# renamed over it, then released: `toolchain-unverified`, naming the manifest, whose bytes are not the ones its
# verification read. A mutant that reads the manifest without binding it to the verification's SHA-256 (commit
# 2f917ca11069 on sjawhar/lean4) decides on the replaced manifest and fails this row.
LAKE_BIN=$(command -v "$LAKE")
ldd "$LAKE_BIN" > work-decide/lake.ldd 2>&1 || true
cat work-decide/lake.ldd
if ! grep -q 'libc\.so' work-decide/lake.ldd; then
  echo "FAILURE: UNKNOWN: $LAKE_BIN does not load the C library dynamically, so LD_PRELOAD cannot hold its open"
  exit 1
fi
test_cmd cc -shared -fPIC -o work-decide/hold.so hold.c -ldl
TC=$PWD/work-decide/tc
test_run env lean --run fixture.lean "$TC"
python3 - "$TC" <<'EOF'
import json, sys
j = json.loads(open('compile.json').read())
j['toolchain_root'] = sys.argv[1]
open('work-decide/compile-tc.json', 'w').write(json.dumps(j, sort_keys=True, separators=(',', ':')) + '\n')
EOF
# past_admission FILE: the decision in FILE is not `toolchain-unverified`
past_admission() {
  python3 -c "import json, sys
d = json.loads(open(sys.argv[1]).read())
sys.exit(0 if d.get('rule') not in (None, 'toolchain-unverified') else 1)" "$1"
}
# held_decide NAME [REPLACE]: `lake decide` on the fixture, held at its first open of the manifest; with REPLACE, the
# manifest is replaced before the release. The decision goes to work-decide/NAME.json
held_decide() {
  local hold=$PWD/work-decide/hold-$1 pid
  rm -rf "$hold"; mkdir -p "$hold"
  PC17_HOLD_DIR=$hold PC17_HOLD_PATH=$TC/lib/lean/compiler-digest.manifest LD_PRELOAD=$PWD/work-decide/hold.so \
    "$LAKE" decide --compile work-decide/compile-tc.json --store work-decide/store --out "work-decide/$1.json" &
  pid=$!
  for _ in $(seq 600); do [ -e "$hold/admit.started" ] && break; sleep 0.1; done
  if [ ! -e "$hold/admit.started" ]; then
    echo "FAILURE: UNKNOWN: $1: lake decide never opened $TC/lib/lean/compiler-digest.manifest under the interposer"
    touch "$hold/admit.go"; wait "$pid" || true
    return 1
  fi
  if [ -n "${2:-}" ]; then
    printf 'lean-compiler-digest-manifest 1\ngithash\t-\ndigest\t%s\n' "$(printf '1%.0s' $(seq 64))" \
      > "$TC/lib/lean/compiler-digest.manifest.new"
    mv "$TC/lib/lean/compiler-digest.manifest.new" "$TC/lib/lean/compiler-digest.manifest"
  fi
  touch "$hold/admit.go"
  wait "$pid"
  cat "work-decide/$1.json"
}
test_run decide --compile work-decide/compile-tc.json --store work-decide/store --out work-decide/admitted.json
cat work-decide/admitted.json
test_cmd past_admission work-decide/admitted.json
held_decide held-unreplaced
test_cmd past_admission work-decide/held-unreplaced.json
held_decide replaced replace
test_cmd python3 - "$TC" <<'EOF'
import json, sys
d = json.loads(open('work-decide/replaced.json').read())
manifest = sys.argv[1] + "/lib/lean/compiler-digest.manifest"
ok = d.get('verdict') == 'compile' and d.get('rule') == 'toolchain-unverified' and manifest in (d.get('question') or '')
sys.exit(0 if ok else 1)
EOF
