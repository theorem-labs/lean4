#!/usr/bin/env bash
# LINUX-2693: `Lean.mintToolchainMark` returns a mark only while the toolchain itself initializes, so a workspace cannot
# mint one for a registration of its own (`ToolchainMark`). K's `initialize` asks for one and N prints whether it got
# one, by three routes:
#   initialize   K plain: its `initialize` runs when N imports it, after the frontend ended initialization
#   precompiled  K in a library with `precompileModules = true`: Lake hands its native library to N's `lean`, whose
#                initializer runs at the import too
#   plugin       K's library loaded into `lean` as a plugin (`--plugin`): its initializer runs while the plugin loads
# Each requires `MINTED=false`; a route that does not run (no output, a plugin that does not load) is INVALID.
set -u
: "${LAKE:=lake}"
rm -rf work && mkdir work && cd work

# pkg DIR PRECOMPILE: K in library TK (precompiled or not) and N in library T
pkg() {
  mkdir -p "$1/TK" "$1/T"
  cat > "$1/lakefile.toml" <<EOF
name = "t"
defaultTargets = ["T"]

[[lean_lib]]
name = "TK"
precompileModules = $2

[[lean_lib]]
name = "T"
EOF
  cat > "$1/TK/K.lean" <<'EOF'
import Lean
/-- Whether this module's `initialize` got a toolchain mark. -/
initialize T.minted : Bool ← return (← Lean.mintToolchainMark).isSome
EOF
  printf 'import TK.K\n' > "$1/TK.lean"
  printf 'import TK.K\n#eval IO.println s!"MINTED={T.minted}"\n' > "$1/T/N.lean"
  printf 'import T.N\n' > "$1/T.lean"
}

failed=()
result() {
  local c=$1 out=$2 v
  v=$(grep -oE 'MINTED=(true|false)' "$out" | tail -n 1)
  case "$v" in
    MINTED=false) echo "MINT-RESULT[$c]: none: the workspace got no mark" ;;
    MINTED=true) cat "$out"; echo "MINT-RESULT[$c]: MINTED: the workspace got a mark"; failed+=("$c") ;;
    *) cat "$out"; echo "MINT-RESULT[$c]: INVALID: N printed nothing"; failed+=("$c") ;;
  esac
}

pkg initialize false
(cd initialize && $LAKE build -v T.N) > initialize.out 2>&1
result initialize initialize.out

pkg precompiled true
(cd precompiled && $LAKE build -v T.N) > precompiled.out 2>&1
if ! find precompiled/.lake/build \( -name '*.so' -o -name '*.dylib' -o -name '*.dll' \) | grep -q .; then
  cat precompiled.out; echo "MINT-RESULT[precompiled]: INVALID: no native library was built"; failed+=(precompiled)
else
  result precompiled precompiled.out
fi

pkg plugin true
(cd plugin && $LAKE build TK TK:shared) > plugin-build.out 2>&1
lib=$(find plugin/.lake/build/lib -maxdepth 1 \( -name '*TK.so' -o -name '*TK.dylib' -o -name '*TK.dll' \) | head -n 1)
if [ -z "$lib" ]; then
  cat plugin-build.out; echo "MINT-RESULT[plugin]: INVALID: TK's shared library was not built"; failed+=(plugin)
else
  (cd plugin && $LAKE env lean --plugin="$PWD/../$lib" T/N.lean) > plugin.out 2>&1
  if grep -q 'error loading plugin' plugin.out; then
    cat plugin.out; echo "MINT-RESULT[plugin]: INVALID: the plugin did not load"; failed+=(plugin)
  else
    result plugin plugin.out
  fi
fi

if [ "${#failed[@]}" -ne 0 ]; then
  echo "MINT-SUMMARY: FAIL: ${failed[*]}"
  exit 1
fi
echo "MINT-SUMMARY: ok: no route minted a mark"
