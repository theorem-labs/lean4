#!/usr/bin/env bash
# LINUX-2693: where the kernel refuses the usage recorders' memory, `lean` leaves recording off for the compile
# (`lean_usage_heap_usable`, src/runtime/mimalloc.cpp), also when a plugin registers an extension with a computed name.
# The registration keeps a copy of that name in the recorders' heap, and plugins load before the frontend asks whether
# there is one: a heap that such a copy makes is in the compile's own memory and must not count as the reserved one.
#   granted          the plugin, nothing refused: RECORDING=true (the control: N can see recording on)
#   refused-plain    no plugin, the reservation refused: RECORDING=false
#   refused-plugin   the plugin, the reservation refused: RECORDING=false
# N also prints whether the extension is there; a route whose plugin registered nothing is INVALID.
set -u
: "${LAKE:=lake}"
rm -rf work && mkdir -p work/TK && cd work

cat > lakefile.toml <<'EOF'
name = "t"

[[lean_lib]]
name = "TK"
EOF
cat > TK/K.lean <<'EOF'
import Lean
open Lean
/-- An extension whose name is made when it is registered, so that it is no constant of the library. -/
initialize T.ext : SimplePersistentEnvExtension Name NameSet ← do
  registerSimplePersistentEnvExtension {
    name := .str `T ((← IO.getEnv "T_EXT").getD "computed")
    addEntryFn := fun s n => s.insert n
    addImportedFn := fun _ => {} }
EOF
printf 'import TK.K\n' > TK.lean
cat > N.lean <<'EOF'
import Lean
open Lean
#eval show IO Unit from do
  let ext := (← persistentEnvExtensionsRef.get).any (·.name == `T.computed)
  IO.println s!"EXT={ext} RECORDING={← usageRecordingEnabled}"
EOF

$LAKE build TK TK:shared > build.out 2>&1
lib=$(find "$PWD/.lake/build/lib" -maxdepth 1 \( -name '*TK.so' -o -name '*TK.dylib' -o -name '*TK.dll' \) | head -n 1)
[ -n "$lib" ] || { cat build.out; echo "REFUSED-SUMMARY: INVALID: the plugin was not built"; exit 1; }

failed=()
# row NAME WANTED LEAN-ARG...: compiles N with recording asked for
row() {
  local c=$1 want=$2 got
  shift 2
  $LAKE env lean "$@" -o "$c.olean" --qtrace="$c.qtrace" --qtrace-identity="$(printf '0%.0s' {1..64})" N.lean > "$c.out" 2>&1
  got=$(grep -oE 'EXT=(true|false) RECORDING=(true|false)' "$c.out" | tail -n 1)
  if [ "$got" = "$want" ]; then echo "REFUSED-RESULT[$c]: ok: $got"
  else cat "$c.out"; echo "REFUSED-RESULT[$c]: FAIL: got '${got:-nothing}', wanted '$want'"; failed+=("$c"); fi
}
row granted 'EXT=true RECORDING=true' --plugin="$lib"
# 2^62 bytes, which the kernel refuses (as in tests/elab/usageHeartbeatExact.lean)
export LEAN_USAGE_HEAP_RESERVE_TEST=4611686018427387904
row refused-plain 'EXT=false RECORDING=false'
row refused-plugin 'EXT=true RECORDING=false' --plugin="$lib"

[ "${#failed[@]}" -eq 0 ] || { echo "REFUSED-SUMMARY: FAIL: ${failed[*]}"; exit 1; }
echo "REFUSED-SUMMARY: ok: recording is off after a refusal, with and without the plugin"
