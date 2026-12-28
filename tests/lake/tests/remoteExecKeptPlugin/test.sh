#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/lazy.sh
unset LAKE_USAGE_KEEP

# Tests the decision on a module that loads shared libraries which only the build service holds
# (LAKE_REMOTE_EXEC_LAZY=1, `heldNativeLibs`): its compile identity takes each library's digest from the library's
# service record, as the request of its compile does. T.B loads the libraries of the precompiled P and Q, imports T.A,
# and uses `a` alone.
#   kept     an edit of T.A that nothing uses: T.A compiles, T.B is kept, and both libraries stay at the service.
#            Without the digest the decision gives `binding`, "no compile identity: no such file", and T.B compiles.
#   audit    `lake usage audit sample` compares that keep with a compile of its own, which takes the libraries by
#            digest.
#   changed  P's `p`, which T.B does not use, has another value: P's library has other bytes, and T.B compiles again.
#            Only the library's digest says so: the compile of T.B asked nothing about `p`.
#   planted  P's service record names Q's library, which the service has too: no compile of T.B loaded that one as P's,
#            so T.B is not kept on it. Its compile runs with that library, which has no initializer of P, and fails.
# In the last two the decision has a compile identity, and no entry has it: `binding` would show nothing.
: "${CASES=kept audit changed planted}"
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_REMOTE_EXEC_LAZY=1

# The fake links with LAKE_REMOTE_EXEC_CC and only PATH=$LAKE_REMOTE_EXEC_PATH (../remoteExecUsagePrecompiled)
LAKE_REMOTE_EXEC_CC=$(command -v cc)
export LAKE_REMOTE_EXEC_CC LAKE_REMOTE_EXEC_PATH=/usr/bin:/bin
if lld=$(command -v ld.lld); then
  LAKE_REMOTE_EXEC_PATH="$(dirname "$lld"):$LAKE_REMOTE_EXEC_PATH"
fi

write_a() { printf '/-! The edited import. -/\ndef a : Nat := 1\n' > "$1/T/A.lean"; }

make_tree() {
  local lib
  make_pkg "$1" keptplugin
  for lib in P Q; do
    printf '\n[[lean_lib]]\nname = "%s"\nprecompileModules = true\nweakLinkArgs = ["-L", "%s"]\n' \
      "$lib" "$LAKE_REMOTE_EXEC_SYSROOT/lib" >> "$1/lakefile.toml"
  done
  printf '/-! A module whose library Lake loads for its importers. -/\ndef p : Nat := 1\n' > "$1/P.lean"
  printf '/-! Another one. -/\ndef q : Nat := 7\n' > "$1/Q.lean"
  write_a "$1"
  { printf 'import P\nimport Q\nimport T.A\n'
    printf '/-! It loads both libraries and uses neither module. -/\ntheorem b : a = 1 := rfl\n'; } > "$1/T/B.lean"
}

# lib_digest TREE LIB: the digest of LIB's shared library in the one trace whose service record names it
lib_digest() {
  "$PYTHON" - "$1" "$2" "${3:-}" <<'PY'
import json, pathlib, sys
tree, lib, plant = sys.argv[1:4]
found = []
for path in sorted(pathlib.Path(tree, '.lake/build').rglob('*.trace')):
    trace = json.loads(path.read_text())
    so = ((trace.get('remote') or {}).get('outputs') or {}).get('so')
    if so and path.name.split('.')[0].endswith(lib):
        found.append((path, trace, so))
assert len(found) == 1, f'{lib}: {len(found)} traces with the record of a shared library: {[str(f[0]) for f in found]}'
path, trace, so = found[0]
if plant:
    assert so['digest'] != plant
    so['digest'] = plant
    path.write_text(json.dumps(trace))
print(so['digest'])
PY
}

# compiled_with_identity LABEL: the decision of the build LABEL compiles T.B, and not for want of a compile identity
compiled_with_identity() {
  test_cmd usage_compiled "$(decisions "$1")" T.B
  test_exp "$(usage_decision "$(decisions "$1")" T.B rule)" != binding
}

# libs_held TREE: no shared library is in the build directory
libs_held() { test_cmd_eq '' find "$1/.lake/build" -name '*.so'; }

tree="$W/tree"
export LAKE_CACHE_DIR="$W/tree.cache" FAKE_CAS="$W/tree.cas"
make_tree "$tree"
remote_build seed "$tree" T.B:elabArts
test_cmd_eq $'executed P\nexecuted Q\nexecuted T.A\nexecuted T.B' remote_results seed executed
libs_held "$tree"
p_lib=$(lib_digest "$tree" P) q_lib=$(lib_digest "$tree" Q)
echo "the libraries at the service: P $p_lib, Q $q_lib"
test_exp "$p_lib" != "$q_lib"

unused_edit "$tree"
remote_build edit "$tree" T.B:elabArts
rows=0
for c in $CASES; do
  case $c in
    kept)
      test_cmd usage_kept "$(decisions edit)" T.B
      test_cmd_eq 'executed T.A' remote_results edit executed
      libs_held "$tree"
      ;;
    audit)
      test_cmd usage_kept "$(decisions edit)" T.B
      service_at audit "$tree" usage audit sample --decisions "$(decisions edit)" --report "$W/audit.report" ||
        { sed 's/^/  audit: /' "$W/audit.stdout" "$W/audit.stderr"; echo 'FAILURE: the audit did not pass the keep'; exit 1; }
      sed 's/^/  audit: /' "$W/audit.stdout"
      test_cmd grep -E '^usage audit: 1 .*0 differ, 0 stale, 0 not comparable' "$W/audit.stdout"
      libs_held "$tree"
      ;;
    changed)
      printf '/-! A module whose library Lake loads for its importers. -/\ndef p : Nat := 2\n' > "$tree/P.lean"
      remote_build changed "$tree" T.B:elabArts
      test_exp "$(lib_digest "$tree" P)" != "$p_lib"
      test_cmd_eq "$q_lib" lib_digest "$tree" Q
      compiled_with_identity changed
      match_pat '^executed T.B$' <(remote_results changed)
      libs_held "$tree"
      ;;
    planted)
      test_cmd_eq "$q_lib" lib_digest "$tree" P "$q_lib"
      unused_edit "$tree"  # (a second `unused`: the name must be new)
      sed -i '$ s/unused/unused2/' "$tree/T/A.lean"
      rc=0
      remote_build planted "$tree" T.B:elabArts || rc=$?
      echo "P's record after the build: $(lib_digest "$tree" P)"
      compiled_with_identity planted
      test_exp "$rc" != 0
      match_text "initializer not found 'initialize_keptplugin_P'" "$W/planted.out"
      ;;
    *) echo "FAILURE: UNKNOWN: no case $c"; exit 1 ;;
  esac
  rows=$((rows + 1))
  echo "ROW $c: ok"
done
test_exp "$rows" != 0
