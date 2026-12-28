#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

# The local build runs LAKE_REMOTE_EXEC_CC as the fake does, with only PATH=$LAKE_REMOTE_EXEC_PATH. The importer's
# input hash includes the shared library's bytes, and CI's Nix `cc` wrapper links other bytes under the test's environment.
# The wrapper holds both values: Lake runs the C compiler without the test's environment.
LAKE_REMOTE_EXEC_CC=$(command -v cc)
export LAKE_REMOTE_EXEC_CC LAKE_REMOTE_EXEC_PATH=/usr/bin:/bin
if lld=$(command -v ld.lld); then
  LAKE_REMOTE_EXEC_PATH="$(dirname "$lld"):$LAKE_REMOTE_EXEC_PATH"
fi
printf '#!/bin/sh\nexec env -i PATH=%q %q "$@"\n' "$LAKE_REMOTE_EXEC_PATH" "$LAKE_REMOTE_EXEC_CC" > "$W/cc"
chmod +x "$W/cc"
export LEAN_CC="$W/cc"
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true

make_precompiled() {
  make_pkg "$1"
  local syslib="$LAKE_REMOTE_EXEC_SYSROOT/lib"
  cat >> "$1/lakefile.toml" <<TOML

[[lean_lib]]
name = "P"
precompileModules = true
weakLinkArgs = ["-L", "$syslib"]

[[lean_lib]]
name = "U"
weakLinkArgs = ["-L", "$syslib"]
TOML
  write_u "$1" 1
  printf 'import U\n/-! A module whose library Lake loads while compiling its importer. -/\ndef p : Nat := u + 1\n' \
    > "$1/P.lean"
  printf 'import P\n/-! An importer that uses the precompiled module and its dependency. -/\ndef b : Nat := p + u\n' \
    > "$1/T/B.lean"
}

write_u() {
  printf '/-! An ordinary dependency of the precompiled one. -/\ndef u : Nat := %s\n' "$2" > "$1/U.lean"
}

inventory=(U:leaf P:precompiled T.B:plain)
make_precompiled "$W/remote"
remote_build cold "$W/remote" T.B:elabArts
check_record_requests cold "$W/remote" "${inventory[@]}"
test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/cold.jsonl" --modules U,P,T.B --unique \
  --expect 'P|U|T.B:kind=lean,result=executed' \
  --expect 'P:c.o.export|U:c.o.export:kind=c,result=executed,outputs.o=digest' \
  --expect 'cutoff/P:shared|cutoff/U:shared:kind=shared,result=executed,outputs.so=digest'
match_text '0 cached (0 from manifest), 3 executed, 0 local; other actions: 0 cached, 4 executed, 0 local' "$W/cold.out"
check_record_tree cold "$W/remote" "$LAKE_CACHE_DIR" store cold "${inventory[@]}"

make_precompiled "$W/local"
LAKE_CACHE_DIR="$W/local-cache" build_at local "$W/local" T.B:elabArts
check_record_tree local "$W/local" "$W/local-cache" store - "${inventory[@]}"
compare_record_trees cold "$W/remote" local "$W/local" "${inventory[@]}"

# Changing a used definition sends all three Lean modules again; none is kept.
write_u "$W/remote" 2
remote_build edited "$W/remote" T.B:elabArts
check_record_requests edited "$W/remote" "${inventory[@]}"
test_cmd_eq $'executed P\nexecuted T.B\nexecuted U' remote_results edited

# A precompiled module must be sent even when its dependency's edit changes no used definition: its decision gives
# `ineligible`.
printf '\ndef unused : Nat := 0\n' >> "$W/remote/U.lean"
remote_build unused "$W/remote" T.B:elabArts
match_pat '^executed P$' <(remote_results unused)
test_cmd usage_compiled "$(decisions unused)" P ineligible
