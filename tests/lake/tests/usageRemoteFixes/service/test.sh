#!/usr/bin/env bash
source ../../common.sh
./clean.sh
source ../../remoteExec/usage-cutoff.sh
source ../../remoteExec/usage-keep.sh

# Observe the stores of promoted modules and the result of toolchain admission.
LINES_CHECK="$HERE/../../remoteExec/lines_check.py"

# lean_sent LABEL: the Lean modules whose action the build LABEL ran on the service or found in its action cache
lean_sent() { remote_results "$1" | grep -E '^(cached|executed) ' || true; }

# A promotion's store entry binds the records it materialized. A evaluates to 1 when it compiles here and to 2 on the
# service, by `LAKE_TEST_PROMOTION_SIDE`, which `LAKE_LEAN_ENV` names (so A keeps its key) and which the fake sets to
# `service` for every action. A plain build produces A and I, then M's native request promotes them, A first, so
# I's promotion compiles against A's service outputs and contribution record. Each promotion's entry, and M's,
# must bind the records in the tree: the importers' records name A's promoted contribution record, not the one its
# compile here made.
case_promoted() (
  export LAKE_LEAN_ENV=LAKE_TEST_PROMOTION_SIDE LAKE_TEST_PROMOTION_SIDE=local
  export FAKE_ACTION_ENV=LAKE_TEST_PROMOTION_SIDE=service
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_CACHE_DIR="$W/promoted.cache"
  local tree="$W/promoted" mod
  make_pkg "$tree"
  cat > "$tree/T/A.lean" <<'LEAN'
import Lean
/-! 1 in a compile on this machine, 2 on the service (see the suite). -/
elab "sideValue" : term => do
  let here := (← IO.getEnv "LAKE_TEST_PROMOTION_SIDE") != some "service"
  return Lean.mkNatLit (if here then 1 else 2)
def a : Nat := sideValue
LEAN
  printf 'import T.A\n/-! A plain importer of `A`. -/\ndef i : Nat := a + 1\n' > "$tree/T/I.lean"
  printf 'import T.I\n/-! The module whose request promotes `I` and `A`. -/\ndef m : Nat := i + 1\n' > "$tree/T/M.lean"
  build_at promoted-here "$tree" -v T.I:elabArts
  match_text 'Built T.A' "$W/promoted-here.out"
  match_text 'Built T.I' "$W/promoted-here.out"
  cp "$tree/$OUT/A.qcontrib" "$W/promoted-here-A.qcontrib"
  remote_build promoted "$tree" -v T.M:elabArts
  test_cmd_eq $'T.A\nT.I\nT.M' eval 'run_targets promoted | sort'
  if cmp -s "$W/promoted-here-A.qcontrib" "$tree/$OUT/A.qcontrib"; then
    echo "UNKNOWN: A's promotion left its contribution record as its compile here wrote it: no importer's record can \
name another one"
    return 1
  fi
  no_match_text 'no store entry' "$W/promoted.out"
  for mod in T.A T.I T.M; do
    test_cmd entry_binds "$LAKE_CACHE_DIR/usage/v1" "$tree" "$mod"
  done
)

# The C compiler as the fake runs it, with only `LAKE_REMOTE_EXEC_PATH`, so that a module library has one set of bytes
# here and there.
one_cc() {
  LAKE_REMOTE_EXEC_CC=$(command -v cc)
  export LAKE_REMOTE_EXEC_CC LAKE_REMOTE_EXEC_PATH=/usr/bin:/bin
  local lld
  if lld=$(command -v ld.lld); then
    LAKE_REMOTE_EXEC_PATH="$(dirname "$lld"):$LAKE_REMOTE_EXEC_PATH"
  fi
  printf '#!/bin/sh\nexec env -i PATH=%q %q "$@"\n' "$LAKE_REMOTE_EXEC_PATH" "$LAKE_REMOTE_EXEC_CC" > "$W/cc"
  chmod +x "$W/cc"
  export LEAN_CC="$W/cc"
}

# A compile on the service that loads a module library its request hands it (the library of a `precompileModules`
# import, by digest) is keyed by that library: its outputs get a key and a store entry, and the next build sends no
# Lean module to the service again. Loading the library maps no host library, which no key binds: it names only the
# libraries its own code calls.
case_precompiled() (
  export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_CACHE_DIR="$W/precompiled.cache"
  one_cc
  local tree="$W/precompiled" syslib="$LAKE_REMOTE_EXEC_SYSROOT/lib"
  make_pkg "$tree"
  cat >> "$tree/lakefile.toml" <<TOML

[[lean_lib]]
name = "P"
precompileModules = true
weakLinkArgs = ["-L", "$syslib"]

[[lean_lib]]
name = "U"
weakLinkArgs = ["-L", "$syslib"]
TOML
  printf '/-! An ordinary dependency of the precompiled module. -/\ndef u : Nat := 1\n' > "$tree/U.lean"
  printf 'import U\n/-! A module whose library Lake loads while compiling its importer. -/\ndef p : Nat := u + 1\n' \
    > "$tree/P.lean"
  printf 'import P\n/-! An importer of the precompiled module. -/\ndef b : Nat := p + u\n' > "$tree/T/B.lean"
  remote_build precompiled "$tree" T.B:elabArts
  test_cmd_eq $'executed P\nexecuted T.B\nexecuted U' remote_results precompiled
  no_match_text 'which its key does not determine' "$W/precompiled.out"
  test_cmd entry_binds "$LAKE_CACHE_DIR/usage/v1" "$tree" T.B
  remote_build precompiled-again "$tree" T.B:elabArts
  test_cmd_eq '' lean_sent precompiled-again
)

# T.L loads the library of P and also reads its file by its path, which `needs` declares. A request sends a library that a
# module loads under another name, so once the file has left `needs`, a compile on the service would not find it: T.L is
# not kept, although the build still loads the library and its file is here.
case_library() (
  export LAKE_ARTIFACT_CACHE=false LAKE_CACHE_DIR="$W/library.cache" LAKE_USAGE_FIRST_QUESTIONS=1
  one_cc
  local tree="$W/library" lib
  # library_config [LINE]: the package, with LINE in the table of the library T
  library_config() {
    printf 'name = "cutoff"\n[[lean_lib]]\nname = "T"\n%s\n' "${1:-}"
    printf '\n[[lean_lib]]\nname = "P"\nprecompileModules = true\nweakLinkArgs = ["-L", "%s"]\n' \
      "$LAKE_REMOTE_EXEC_SYSROOT/lib"
  }
  mkdir -p "$tree/T"
  library_config > "$tree/lakefile.toml"
  printf '/-! A module whose library Lake loads while compiling its importer. -/\ndef p : Nat := 1\n' > "$tree/P.lean"
  printf 'import P\n/-! An importer, which gets the library built. -/\ndef b : Nat := p\n' > "$tree/T/B.lean"
  remote_build library-0 "$tree" T.B:elabArts
  lib=$(cd "$tree" && find .lake/build -name '*.so')
  if [ "$(printf '%s\n' "$lib" | grep -c .)" != 1 ]; then
    echo "UNKNOWN: not one library here: $lib"
    return 1
  fi
  { library_config 'needs = ["lib"]'; printf '\n[[input_file]]\nname = "lib"\npath = "%s"\n' "$lib"; } \
    > "$tree/lakefile.toml"
  cat > "$tree/T/L.lean" <<LEAN
import P
#eval show IO Unit from do
  let size ← try pure s!"{(← IO.FS.readBinFile "$lib").size}" catch _ => pure "missing"
  IO.println s!"LIBRARY-VALUE: {size}"
def l : Nat := p
LEAN
  remote_build library-1 "$tree" T.L:elabArts
  match_text "LIBRARY-VALUE: $(wc -c < "$tree/$lib" | tr -d ' ')" "$W/library-1.out"
  usage_has_entry "$(usage_store)" T.L
  library_config > "$tree/lakefile.toml"
  remote_build library-2 "$tree" T.L:elabArts
  test_exp -s "$tree/$lib"
  test_cmd_eq io usage_decision "$(decisions library-2)" T.L rule
  match_text 'LIBRARY-VALUE: missing' "$W/library-2.out"
)

# The worker has the right revision, but this local compiler wrapper is not an admitted toolchain.
case_unadmitted() (
  local sysroot="$W/unadmitted-sysroot" mode tree label
  mkdir -p "$sysroot/bin"
  ln -s "$LAKE_REMOTE_EXEC_SYSROOT/lib" "$sysroot/lib"
  printf '#!/usr/bin/env bash\nexec %q "$@"\n' "$LAKE_REMOTE_EXEC_SYSROOT/bin/lean" > "$sysroot/bin/lean"
  chmod +x "$sysroot/bin/lean"
  for mode in fail wait local; do
    label="unadmitted-$mode" tree="$W/unadmitted-$mode"
    make_pkg "$tree"
    write_a "$tree"
    printf 'import T.A\n/-! An importer of `A`. -/\ndef p : Nat := a + 1\n' > "$tree/T/P.lean"
    LAKE_OVERRIDE_LEAN=1 LEAN_SYSROOT="$sysroot" LAKE_REMOTE_EXEC_FALLBACK=$mode LAKE_CACHE_DIR="$W/$label.cache" \
      remote_status 1 "$label" "$tree" T.P
    if [ "$mode" = local ]; then
      match_text 'LAKE_REMOTE_EXEC_FALLBACK' "$W/$label.out"
      match_text 'must be wait or fail' "$W/$label.out"
      test_exp ! -e "$W/$label.requests"
      test_exp ! -e "$W/$label.jsonl"
    else
      match_text 'is not admitted' "$W/$label.out"
      test_cmd "$PYTHON" "$LINES_CHECK" "$W/$label.jsonl" --modules T.A,T.P \
        --expect 'T.A:result=error,code=toolchain-unverified' --expect 'T.P:result=import-failed,rest=null'
      no_match_text 'did not verify its toolchain' "$W/$label.out"
      test_cmd_eq '' run_targets "$label"
    fi
    test_exp ! -e "$tree/$OUT/A.olean"
    test_exp ! -e "$tree/$OUT/A.trace"
    test_exp ! -e "$tree/$OUT/P.olean"
  done
)
# The native wait policy retries a compile using the decision it made before the outage.
# Each module records one decision, including the one whose request is retried.
case_fallback_once() (
  local tree="$W/fallback" down="$W/fallback.down" label=fallback mod n pid
  make_pkg "$tree"
  write_a "$tree"
  printf 'import T.A\n/-! An importer of `A`. -/\ndef p : Nat := a + 1\n' > "$tree/T/P.lean"
  FAKE_DOWN_FILE="$down" FAKE_DOWN_AT_TARGET=T.A FAKE_CAS="$W/fallback-cas" \
    LAKE_REMOTE_EXEC_FALLBACK=wait LAKE_CACHE_DIR="$W/fallback.cache" remote_build "$label" "$tree" T.P &
  pid=$!
  trap 'rm -f "$down"; kill "$pid" 2>/dev/null || true; wait "$pid" || true' EXIT
  await_marker "$down.tripped" "$pid"
  await_marker "$pid" "$label" grep -qE '"answer": "probe".*"reachable": false' "$W/$label.requests"
  test_exp ! -e "$tree/$OUT/A.olean" -a ! -e "$tree/$OUT/A.trace" -a ! -e "$tree/$OUT/P.olean"
  rm "$down"
  wait "$pid"
  trap - EXIT
  test_cmd_eq $'executed T.A\nexecuted T.P' remote_results "$label"
  for mod in T.A T.P; do
    n=$("$PYTHON" - "$(decisions fallback)" "$mod" <<'PY'
import json, sys
rows = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
print(sum(1 for r in rows if r.get("record") == "decision" and r.get("module") == sys.argv[2]))
PY
)
    echo "decision records of $mod after service recovery: $n"
    test_exp "$n" = 1
  done
)

# The cases named by `USAGE_REMOTE_FIXES_CASES` (separated by commas), else all of them; each runs alone
cases=${USAGE_REMOTE_FIXES_CASES:-case_promoted,case_precompiled,case_library,case_unadmitted,case_fallback_once}
for c in ${cases//,/ }; do
  echo "# ${c#case_}"
  "$c"
done
