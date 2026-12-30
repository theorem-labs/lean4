#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/usage-keep.sh
source ../remoteCache/lib.sh
source "$HERE/../remoteExec/restore.sh"
use_base_lake
wrap_base_lake

# A library that precompiles its modules, in service mode with the shared Lake cache set. With the modules' entries
# alone in the cache, the native action that compiles a restored module's C file takes the restored `.c` by path, and
# the service gets no request for the module. With the plain route's native entries in the cache too, Lake restores the
# native outputs (the `.c.o`, the module's dynamic library and the library's shared library) under the plain route's
# key, which names the client's C compiler, sends them to the service's actions by path, never records a native output
# that the service built under that key, and never restores one that an older Lake recorded there. A second build that
# replays every native output reads nothing from the shared cache. A C compiler that cannot run, or that never answers,
# makes the lookup a miss, and a process that a call of the compiler leaves holding the call's output delays neither the
# build nor Lake's exit (case 4). A PATH without `sh` does not make the lookup a miss (`case_native_no_sh`). Case 9 also
# checks that the plain route rejects those older entries but keeps record-free local restores. Each case runs with the
# usage cutoff off and on; `REMOTE_CACHE_CASES` selects cases (`run_cases`), `RESTORE_CUTOFFS` the cutoffs, and
# `RESTORE_PLAIN_RUNS` case 9's `cache`, `trace` and `genuine` runs.

# The client's C compiler runs the service's (LAKE_REMOTE_EXEC_CC) as the fake does, with only
# PATH=$LAKE_REMOTE_EXEC_PATH (as in remoteExecUsagePrecompiled), so that both write the same bytes. It is the suite's
# `LEAN_CC` or, where the suite sets none (a release toolchain), the toolchain's clang with leanc's flags (`toolchain_cc`
# in ../common.sh), not the `cc` on PATH: Lake reuses a native output only where each tool of its step is machine code or
# of the toolchain's bundle (`Internal.nativeReuse`), and the `cc` of CI's Nix shell links through a script `ld`, so the
# plain route pushed no dynamic library of P (case_native_hit)
CLIENT_CC=$(type -P "${LEAN_CC:-$(toolchain_cc "$W")}")  # not `command -v`, which answers a shell builtin
HCC=$(host_cc)  # builds the test's own programs (`as_program`): see `host_cc` in ../common.sh
export LAKE_REMOTE_EXEC_CC=$CLIENT_CC LAKE_REMOTE_EXEC_PATH=/usr/bin:/bin
if lld=$(command -v ld.lld); then
  LAKE_REMOTE_EXEC_PATH="$(dirname "$lld"):$LAKE_REMOTE_EXEC_PATH"
fi
# as_program FILE: the script FILE becomes FILE.sh, and FILE a machine-code program that runs it with FILE's arguments.
# Lake can bind a program; the output of a script is always built, and no build reuses it (`Internal.nativeReuse`; row
# case_native_script)
as_program() {
  mv "$1" "$1.sh"
  printf '#include <unistd.h>\nint main(int n, char **v) { (void)n; v[0] = SCRIPT; execv(SCRIPT, v); return 127; }\n' |
    "$HCC" -DSCRIPT="\"$1.sh\"" -x c - -o "$1"
}
# It keeps TMPDIR, the directory of its own in which Lake asks a driver for its commands (`probeDir`): without it, `gcc`
# names new temporary files in /tmp in each answer, so no two Lake processes give the compiler one identity, and no
# build finds the plain route's native outputs
printf '#!/bin/sh\nexec env -i PATH="%s" ${TMPDIR:+TMPDIR="$TMPDIR"} "%s" "$@"\n' \
  "$LAKE_REMOTE_EXEC_PATH" "$CLIENT_CC" > "$W/cc"
chmod +x "$W/cc"
as_program "$W/cc"
export LEAN_CC="$W/cc"

# write_service_cc FILE ACTIONS [LINE]: a compiler for the service whose native actions write other valid bytes than
# the client's: the client's compiler, then the line LINE (by default `written by the service compiler`) after the end
# of the output, which neither the linker nor the dynamic loader reads, since each finds the parts of an ELF file
# through the offsets in its headers. ACTIONS `all` adds the line to every output; `links` only to a link's
# (`-shared`), so that a compile writes the client's bytes.
write_service_cc() {
  local links= line=${3:-written by the service compiler}
  if [ "$2" = links ]; then links=1; fi
  cat > "$1" <<EOF
#!/bin/sh
out=
prev=
link=
for arg in "\$@"; do
  if [ "\$prev" = -o ]; then out=\$arg; fi
  if [ "\$arg" = -shared ]; then link=1; fi
  prev=\$arg
done
env -i PATH="$LAKE_REMOTE_EXEC_PATH" "$CLIENT_CC" "\$@" || exit
if [ -n "\$out" ] && { [ -z "$links" ] || [ -n "\$link" ]; }; then
  printf '$line\n' >> "\$out"
fi
EOF
  chmod +x "$1"
}
SERVICE_CC="$W/service-cc"
write_service_cc "$SERVICE_CC" all
SERVICE_LINK_CC="$W/service-link-cc"
write_service_cc "$SERVICE_LINK_CC" links
# The service's compiler when an older Lake had it link P's dynamic library: other bytes than SERVICE_CC's link
OLD_SERVICE_CC="$W/old-service-cc"
write_service_cc "$OLD_SERVICE_CC" links 'written by an older service compiler'

# A C compiler that cannot run
NO_CC="$W/no-cc"
: > "$NO_CC"

# A C compiler that never answers: each call appends its own process id, that of the child it waits for and its
# arguments to the file that HUNG_CC.log names (Lake gives a compiler no variable of its own environment). The child holds
# the call's standard output and error, so a call ends only when its whole process group does.
HUNG_CC="$W/hung-cc"
printf '#!/bin/sh\nread -r log < "%s"\nsleep 3599 &\necho "$$ $! $*" >> "$log"\nwait\n' "$HUNG_CC.log" > "$HUNG_CC"
chmod +x "$HUNG_CC"
as_program "$HUNG_CC"

# The client's compiler, but for the probe of its include directories (`-E -v`, `searchDirsHash`), which never answers
HUNG_DIRS_CC="$W/hung-dirs-cc"
cat > "$HUNG_DIRS_CC" <<EOF
#!/bin/sh
case " \$* " in *" -E -v "*) exec "$HUNG_CC" "\$@" ;; esac
exec "$W/cc" "\$@"
EOF
chmod +x "$HUNG_DIRS_CC"
as_program "$HUNG_DIRS_CC"

# A C compiler whose calls, while the file ESCAPE_CC.log is there, each start a child in a session of its own that holds
# the call's standard output and error and never ends, and append the call's own process id, the child's and the arguments
# to the file that ESCAPE_CC.log names; while ESCAPE_CC.hang is there too, a call then never answers. Otherwise a call runs
# $W/cc. No variable says which, since Lake gives a compiler none, and the compiler's identity depends on neither file.
ESCAPE_CC="$W/escape-cc"
cat > "$ESCAPE_CC" <<EOF
#!/bin/sh
if [ -e "$ESCAPE_CC.log" ]; then
  read -r log < "$ESCAPE_CC.log"
  "$PYTHON" -c 'import os; os.setsid(); os.execvp("sleep", ["sleep", "3599"])' &
  echo "\$\$ \$! \$*" >> "\$log"
  if [ -e "$ESCAPE_CC.hang" ]; then exec sleep 3599; fi
fi
exec "$W/cc" "\$@"
EOF
chmod +x "$ESCAPE_CC"
as_program "$ESCAPE_CC"

# A Lake that `timeout` stops after 300 s, so that a build that waits for HUNG_CC forever fails the test
printf '#!/bin/sh\nexec timeout 300 "%s" "$@"\n' "$LAKE" > "$W/lake-within"
chmod +x "$W/lake-within"
# A Lake that `timeout` stops after 40 s: the time limit of each call that identifies the C compiler (10 s) and a margin
printf '#!/bin/sh\nexec timeout 40 "%s" "$@"\n' "$LAKE" > "$W/lake-margin"
chmod +x "$W/lake-margin"

# live PID: PID's state, if PID is a process that has not ended (no zombie)
live() { ps -o stat= -p "$1" | grep -v '^ *Z' || true; }

# no_shared_reads LABEL: the build LABEL, before which the shared cache's log was emptied, read nothing from it.
no_shared_reads() {
  echo "--- the shared cache's log during $1"
  cat "$SERVER_LOG"
  test_cmd_eq 0 count '^GET /ok/' "$SERVER_LOG"
}

# make_precompiled TREE [PACKAGE [own]]: P precompiles its modules and imports U, and T.B imports P. A case with a
# package of its own has a scope of its own in the shared cache. With `own`, P's library also holds P.Own, which
# imports P.
make_precompiled() {
  make_pkg "$1" "${2:-cutoff}"
  local syslib="$LAKE_REMOTE_EXEC_SYSROOT/lib" roots=
  if [ "${3:-}" = own ]; then roots='roots = ["P", "P.Own"]'; fi
  cat >> "$1/lakefile.toml" <<TOML

[[lean_lib]]
name = "P"
$roots
precompileModules = true
weakLinkArgs = ["-L", "$syslib"]

[[lean_lib]]
name = "U"
weakLinkArgs = ["-L", "$syslib"]
TOML
  printf '/-! An ordinary dependency of the precompiled one. -/\ndef u : Nat := 1\n' > "$1/U.lean"
  printf 'import U\n/-! A module whose library Lake loads while compiling its importer. -/\ndef p : Nat := u + 1\n' \
    > "$1/P.lean"
  printf 'import P\n/-! An importer that uses the precompiled module and its dependency. -/\ndef b : Nat := p + u\n' \
    > "$1/T/B.lean"
  if [ "${3:-}" = own ]; then
    mkdir -p "$1/P"
    printf 'import P\n/-! An importer in the precompiled library itself. -/\ndef own : Nat := p + 1\n' > "$1/P/Own.lean"
  fi
}

# P's native outputs: the `.c.o` of its native compile, its dynamic library and its library's shared library.
NATIVE_TARGETS=(+P:c.o.export +P:dynlib P:shared)

# native_mapped PACKAGE: the shared cache holds the plain route's entry of each of P's native outputs.
native_mapped() {
  local targets="$W/mapped-$1"
  "$PYTHON" "$RESTORE_CHECK" mapped "$(pkg_mappings "$1")" > "$targets"
  match_pat '(^|/)\+?P:c\.o\.export$' "$targets"
  match_pat '(^|/)\+?P:dynlib$' "$targets"
  match_pat '(^|/)P:shared$' "$targets"
}

# natives TREE: each native artifact in TREE, with its permission bits and content hash.
natives() { "$PYTHON" "$RESTORE_CHECK" natives "$1"; }

# module_libs TREE: the paths in TREE's build directory of the modules' dynamic libraries.
module_libs() { (cd "$1/.lake/build" && ls lib/lean/*."$SHARED_LIB_EXT"); }
# library_libs TREE [LIBRARY]: those of the libraries' shared libraries, or of LIBRARY's alone.
library_libs() { (cd "$1/.lake/build" && ls lib/*"${2:-}.$SHARED_LIB_EXT"); }

# native_lines LABEL PACKAGE RESULT: the build's lines of P's, P.Own's and U's objects, P's dynamic library and P's and
# U's libraries' shared libraries have RESULT.
native_lines() {
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$1.jsonl" \
    --expect "P:c.o.export|P.Own:c.o.export|U:c.o.export:kind=c,result=$3" \
    --expect "P:dynlib|$2/P:shared|$2/U:shared:kind=shared,result=$3"
}

# sent_actions LABEL: the actions that the build LABEL sent, one a line, sorted. A runtime probe takes a file of random
# bytes, so that no two are one action (`runtimeProbeRequest`): that file's digest is shown as `random`. Fails if the
# build sent no action.
sent_actions() {
  "$PYTHON" - "$W/$1.requests.actions" <<'PY'
import json, sys
acts = [json.loads(line) for line in open(sys.argv[1])]
if not acts: sys.exit(f"UNKNOWN: {sys.argv[1]} names no action")
for act in acts:
    act["inputs"] = [[rel, "random" if rel == "runtime-probe.nonce" else digest, x] for rel, digest, x in act["inputs"]]
print(*sorted(json.dumps(act, sort_keys=True) for act in acts), sep="\n")
PY
}

# same_outputs REF LABEL: the lines of the two builds' logs name the same outputs with the same digests, but for
# `qtimes`, which holds times, and `reads`, the compile's own read record, which names the folder that the fake worker
# made for it.
same_outputs() {
  "$PYTHON" - "$W/$1.jsonl" "$W/$2.jsonl" <<'PY'
import json, sys
def outputs(log):
    lines = [json.loads(line) for line in open(log)]
    return {(l["kind"], l["target"]): {o: "left out" if o in ("qtimes", "reads") else d
                                       for o, d in (l["outputs"] or {}).items()} for l in lines}
ref, got = map(outputs, sys.argv[1:])
named = sum(d != "left out" for outs in ref.values() for d in outs.values())
if not named: sys.exit(f"UNKNOWN: {sys.argv[1]} names no output")
for line in ref.keys() | got.keys():
    if ref.get(line) != got.get(line):
        sys.exit(f"{line}: {ref.get(line)} in {sys.argv[1]}, {got.get(line)} in {sys.argv[2]}")
print(f"{named} outputs of {len(ref)} lines are the same")
PY
}

# same_requests REF LABEL: the build LABEL sent the fake service the requests of the build REF, the lines of the two
# builds' logs are the same, and so are the read records that Lake made of the compiles' own (`same_outputs`).
same_requests() {
  local m
  test_cmd diff <(fake_methods "$1" | sort) <(fake_methods "$2" | sort)
  sent_actions "$1" > "$W/$1.sent"
  sent_actions "$2" > "$W/$2.sent"
  test_cmd diff "$W/$1.sent" "$W/$2.sent"
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$2.jsonl" --modules U,P,P.Own,T.B --unique \
    --same-as "$W/$1.jsonl:kind,target,result,action,exitCode,code"
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$1.jsonl" --modules U,P,P.Own,T.B --unique \
    --same-as "$W/$2.jsonl:kind,target,result,action,exitCode,code"
  test_cmd same_outputs "$1" "$2"
  for m in U P P/Own T/B; do
    test_cmd cmp "$W/$1/.lake/build/lib/lean/$m.reads.json" "$W/$2/.lake/build/lib/lean/$m.reads.json"
  done
}

# same_native_keys REF LABEL: each native output of the build LABEL has the key of the build REF in the tree's trace,
# the Lake cache and the outputs file of `lake build -o`.
same_native_keys() {
  test_cmd diff <("$PYTHON" "$RESTORE_CHECK" keys "$W/$1" "$W/$1.cache" "$W/$1.outputs") \
    <("$PYTHON" "$RESTORE_CHECK" keys "$W/$2" "$W/$2.cache" "$W/$2.outputs")
}

# (6) The shared cache holds the modules' entries and none of their native outputs: the native actions run on the
# service, the one that compiles P's C file takes the restored `.c` by path, and the service gets no request for P or U.
case_module_only() {
  make_precompiled "$W/push-$s"
  push_build "push-$s" "$W/push-$s" P
  for mod in P U; do
    test_exp -f "$(mapping_of "$W/push-$s" "$mod")"
  done
  restore_check drop "$MAPPINGS" :
  make_precompiled "$W/restore-$s"
  restore_build "restore-$s" "restore-$s" "$W/restore-$s" T.B:elabArts
  line_result "restore-$s" P bucket
  line_result "restore-$s" U bucket
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/restore-$s.jsonl" --modules U,P,T.B --unique \
    --expect 'T.B:kind=lean,result=executed' \
    --expect 'P:c.o.export|U:c.o.export:kind=c,result=executed,outputs.o=digest'
  restore_check untouched "$W/restore-$s.requests" "$W/restore-$s" P U
  for mod in P U; do
    restore_check by-path "$W/restore-$s.requests" "$mod:c.o.export" "$W/restore-$s" "$W/push-$s" "$mod"
  done
  restore_check by-path "$W/restore-$s.requests" T.B "$W/restore-$s" "$W/push-$s" P
}

# (8) The plain route pushes P's native outputs. A service-mode build of them from a fresh tree restores each one with
# the content hash, name and mode that the plain route gave it, and the service gets no request. A second build on the
# same tree replays them, with no request to the service or the shared cache.
case_native_hit() {
  local pkg=hit$cutoff push="$W/hit-push-$s" tree="$W/hit-$s"
  make_precompiled "$push" "$pkg" own
  push_build "hit-push-$s" "$push" "${NATIVE_TARGETS[@]}"
  native_mapped "$pkg"
  make_precompiled "$tree" "$pkg" own
  restore_build "hit-$s" "hit-$s" "$tree" "${NATIVE_TARGETS[@]}"
  hello_only "hit-$s"
  native_lines "hit-$s" "$pkg" bucket
  test_cmd diff <(natives "$push") <(natives "$tree")
  : > "$SERVER_LOG"
  restore_build "hit-again-$s" "hit-$s" "$tree" "${NATIVE_TARGETS[@]}"
  hello_only "hit-again-$s"
  native_lines "hit-again-$s" "$pkg" local-cache
  no_shared_reads "hit-again-$s"
  test_cmd diff <(natives "$push") <(natives "$tree")
}

# (8) A script as the client's compiler: Lake cannot tell what it runs, so each native step says that its output is
# always built, a second build runs each again, and the shared cache gets the modules' entries but none of a native
# output.
case_native_script() {
  local pkg=script$cutoff push="$W/script-push-$s" label
  # The line of an object has the name of the facet that asked first: `c.o`, or `c.o.export`
  local native="(P|P\.Own|U|$pkg/P|$pkg/U):(c\.o(\.export)?|dynlib|shared)"
  make_precompiled "$push" "$pkg" own
  LEAN_CC="$W/cc.sh" push_build "script-push-$s" "$push" "${NATIVE_TARGETS[@]}"
  LEAN_CC="$W/cc.sh" LAKE_CACHE_DIR="$W/script-push-$s.cache" build_at "script-again-$s" "$push" "${NATIVE_TARGETS[@]}"
  for label in "script-push-$s" "script-again-$s"; do
    for target in 'P:c\.o(\.export)?' 'P:dynlib' 'P:shared'; do
      match_pat "Built ([^ ]*/)?$target( |\$)" "$W/$label.out"
    done
    test_cmd_eq "$(grep -cE "Built $native( |\$)" "$W/$label.out")" \
      count "always built: '$W/cc.sh' is outside the toolchain's native-tool bundle" "$W/$label.out"
  done
  # The second build made every one of them again, also those of `U` and `P.Own`
  test_cmd_eq "$(grep -cE "Built $native( |\$)" "$W/script-push-$s.out")" \
    grep -cE "Built $native( |\$)" "$W/script-again-$s.out"
  "$PYTHON" "$RESTORE_CHECK" mapped "$(pkg_mappings "$pkg")" > "$W/mapped-$pkg"
  match_pat '(^|/)\+?P(:|$)' "$W/mapped-$pkg"
  no_match_pat ':(c\.o\.export|dynlib|shared)$' "$W/mapped-$pkg"
}

# (8) Lake identifies the client's C compiler, for the lookup under the plain route's key, with `/bin/sh` and not a
# `sh` that PATH names: with no `sh` on PATH, a service-mode build from a fresh tree restores each of P's native outputs
# from the plain route's entries, as case_native_hit does, and the service gets no request.
case_native_no_sh() {
  local pkg=nosh$cutoff push="$W/nosh-push-$s" tree="$W/nosh-$s" bin="$W/nosh-bin" dir entry
  local -a dirs
  make_precompiled "$push" "$pkg" own
  push_build "nosh-push-$s" "$push" "${NATIVE_TARGETS[@]}"
  native_mapped "$pkg"
  # Every program on PATH but `sh`, each by the first PATH entry that has it
  if [ ! -d "$bin" ]; then
    mkdir "$bin"
    IFS=: read -ra dirs <<< "$PATH"
    for dir in "${dirs[@]}"; do
      [ -n "$dir" ] || continue
      for entry in "$dir"/*; do
        if [ "${entry##*/}" != sh ] && [ -f "$entry" ] && [ -x "$entry" ] && [ ! -e "$bin/${entry##*/}" ]; then
          ln -s "$entry" "$bin/${entry##*/}"
        fi
      done
    done
  fi
  test_exp ! -e "$bin/sh"
  make_precompiled "$tree" "$pkg" own
  PATH="$bin" restore_build "nosh-$s" "nosh-$s" "$tree" "${NATIVE_TARGETS[@]}"
  hello_only "nosh-$s"
  native_lines "nosh-$s" "$pkg" bucket
  test_cmd diff <(natives "$push") <(natives "$tree")
}

# (8) The service's native actions write other valid bytes than the client's compiler. P's native outputs, restored
# from the plain route's entries, keep the plain route's bytes, so B's input hash is the plain route's, and B, which the
# cache holds too, is restored and not sent. An importer that the cache does not hold takes the restored library by
# path, and the service gets no request for P's native outputs: P.Own, of P's own library, loads P's dynamic library,
# and T.B, of another library, loads P's library's shared library.
case_native_bytes() {
  local pkg=bytes$cutoff push="$W/bytes-push-$s" tree own="$W/bytes-own-$s" cross="$W/bytes-cross-$s" own_libs lib_libs
  local runs=0
  make_precompiled "$push" "$pkg" own
  push_build "bytes-push-$s" "$push" T.B:elabArts "${NATIVE_TARGETS[@]}"
  native_mapped "$pkg"
  test_exp -f "$(pkg_mappings "$pkg")/$(dep_hash "$push/$OUT/B.trace").json"
  own_libs=$(module_libs "$push")
  lib_libs=$(library_libs "$push")

  tree="$W/bytes-$s"
  make_precompiled "$tree" "$pkg" own
  LAKE_REMOTE_EXEC_CC=$SERVICE_CC restore_build "bytes-$s" "bytes-$s" "$tree" T.B:elabArts "${NATIVE_TARGETS[@]}"
  hello_only "bytes-$s"
  line_result "bytes-$s" T.B bucket
  native_lines "bytes-$s" "$pkg" bucket
  test_exp "$(dep_hash "$tree/$OUT/B.trace")" = "$(dep_hash "$push/$OUT/B.trace")"
  test_cmd diff <(natives "$push") <(natives "$tree")

  make_precompiled "$own" "$pkg" own
  printf '\ndef ownEdited : Nat := 0\n' >> "$own/P/Own.lean"
  LAKE_REMOTE_EXEC_CC=$SERVICE_CC restore_build "bytes-own-$s" "bytes-own-$s" "$own" P.Own:elabArts
  make_precompiled "$cross" "$pkg" own
  printf '\ndef crossEdited : Nat := 0\n' >> "$cross/T/B.lean"
  LAKE_REMOTE_EXEC_CC=$SERVICE_CC restore_build "bytes-cross-$s" "bytes-cross-$s" "$cross" T.B:elabArts
  # Both importers' requests are checked before either fails the test, so that a failure shows each of them
  test_cmd_eq P.Own run_targets "bytes-own-$s" || runs=1
  test_cmd_eq T.B run_targets "bytes-cross-$s" || runs=1
  test_exp "$runs" = 0
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/bytes-own-$s.jsonl" \
    --expect 'P:c.o.export|U:c.o.export:kind=c,result=bucket' \
    --expect "P:dynlib|$pkg/U:shared:kind=shared,result=bucket"
  restore_check untouched "$W/bytes-own-$s.requests" "$own" P U
  restore_check native-by-path "$W/bytes-own-$s.requests" P.Own "$own" "$push" $own_libs
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/bytes-cross-$s.jsonl" \
    --expect 'P:c.o.export|P.Own:c.o.export|U:c.o.export:kind=c,result=bucket' \
    --expect "$pkg/P:shared|$pkg/U:shared:kind=shared,result=bucket"
  restore_check untouched "$W/bytes-cross-$s.requests" "$cross" P P.Own U
  restore_check by-path "$W/bytes-cross-$s.requests" T.B "$cross" "$push" P
  restore_check native-by-path "$W/bytes-cross-$s.requests" T.B "$cross" "$push" $lib_libs
}

# (8) The shared cache holds the modules' entries and none of P's native outputs, and the service's native actions
# write other bytes than the client's compiler. The service builds the native outputs, so P, whose input hash holds the
# hash of U's shared library, goes to the service too, and B's request takes the service's libraries. Lake records each
# native output under one key of service mode, never the plain route's: the tree's trace, the Lake cache and the
# outputs file of `lake build -o` all name that key. A second build on the same tree sends no request for them to the
# service or the shared cache, and one on a fresh tree with the same Lake cache sends the service none. A later
# plain-route build on the tree gives them the bytes of the client's compiler.
case_native_miss() {
  local pkg=miss$cutoff push="$W/miss-push-$s" tree="$W/miss-$s" fresh="$W/miss-fresh-$s" lib_libs
  make_precompiled "$push" "$pkg" own
  push_build "miss-push-$s" "$push" "${NATIVE_TARGETS[@]}"
  native_mapped "$pkg"
  restore_check drop "$(pkg_mappings "$pkg")" :
  lib_libs=$(library_libs "$push")
  make_precompiled "$tree" "$pkg" own
  LAKE_REMOTE_EXEC_CC=$SERVICE_CC restore_build "miss-$s" "miss-$s" "$tree" -o "$W/miss-$s.outputs" \
    T.B:elabArts "${NATIVE_TARGETS[@]}"
  line_result "miss-$s" P executed
  line_result "miss-$s" U bucket
  native_lines "miss-$s" "$pkg" executed
  restore_check native-by-digest "$W/miss-$s.requests" T.B "$tree" $lib_libs
  restore_check differ "$tree" "$push"
  restore_check recorded "$tree" "$push" "$W/miss-$s.cache" "$W/miss-$s.outputs"

  : > "$SERVER_LOG"
  LAKE_REMOTE_EXEC_CC=$SERVICE_CC restore_build "miss-again-$s" "miss-$s" "$tree" T.B:elabArts "${NATIVE_TARGETS[@]}"
  hello_only "miss-again-$s"
  native_lines "miss-again-$s" "$pkg" local-cache
  no_shared_reads "miss-again-$s"
  make_precompiled "$fresh" "$pkg" own
  LAKE_REMOTE_EXEC_CC=$SERVICE_CC restore_build "miss-fresh-$s" "miss-$s" "$fresh" T.B:elabArts "${NATIVE_TARGETS[@]}"
  restore_check no-native "$W/miss-fresh-$s.requests" "$tree"
  native_lines "miss-fresh-$s" "$pkg" local-cache

  LAKE_CACHE_DIR="$W/miss-$s.cache" LAKE_REMOTE_CACHE=ok build_at "miss-plain-$s" "$tree" "${NATIVE_TARGETS[@]}"
  test_cmd diff <(natives "$push") <(natives "$tree")
}

# partial_link PUSH PACKAGE NAME CC PATTERN BUILD_TARGET RUNS OBJECTS REL...: a run of case_native_partial. The shared
# cache lacks the mappings whose targets PATTERN finds, and the service's compiler is CC. RUNS are the build's `run`
# requests, one per line, the last of them the link, whose objects are OBJECTS (paths in the build directory, one word
# each). Each REL, the library first, is recorded under service mode's key alone.
partial_link() {
  local push=$1 pkg=$2 name=$3 cc=$4 pattern=$5 target=$6 runs=$7 objects=$8
  shift 8
  local dir label="part-$name-$s" tree="$W/part-$name-$s" link=${runs##*$'\n'} obj mod object_targets=
  for obj in $objects; do
    mod=${obj#ir/}
    mod=${mod%.c.o.export}
    object_targets+="${object_targets:+|}${mod//\//.}:c.o.export"
  done
  dir=$(pkg_mappings "$pkg")
  cp -a "$dir" "$W/$label.mappings"
  test_exp -n "$("$PYTHON" "$RESTORE_CHECK" drop "$dir" "$pattern")"
  make_precompiled "$tree" "$pkg" own
  LAKE_REMOTE_EXEC_CC=$cc restore_build "$label" "$label" "$tree" -o "$W/$label.outputs" "$target"
  test_cmd_eq "$runs" run_targets "$label"
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$label.jsonl" \
    --expect 'U:c.o.export:kind=c,result=bucket' --expect "$pkg/U:shared:kind=shared,result=bucket" \
    --expect "${runs//$'\n'/|}:result=executed"
  if [ "$runs" = "$link" ]; then
    # The link takes the restored objects, and every object, by path
    line_kind_result "$label" "$object_targets" c bucket
    restore_check native-by-path "$W/$label.requests" "$link" "$tree" "$push" $objects
  else
    restore_check same "$tree" "$push" $objects
  fi
  restore_check recorded "$tree" "$push" "$W/$label.cache" "$W/$label.outputs" "$@"
  LAKE_REMOTE_EXEC_CC=$cc restore_build "$label-again" "$label" "$tree" -o "$W/$label-again.outputs" "$target"
  hello_only "$label-again"
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$label-again.jsonl" \
    --expect "P:c.o.export|U:c.o.export:kind=c,result=local-cache" \
    --expect "$pkg/U:shared|$link:kind=shared,result=local-cache"
  restore_check recorded "$tree" "$push" "$W/$label.cache" "$W/$label-again.outputs" "$@"
  LAKE_CACHE_DIR="$W/$label.cache" LAKE_REMOTE_CACHE=ok build_at "$label-plain" "$tree" "${NATIVE_TARGETS[@]}"
  test_cmd diff <(natives "$push") <(natives "$tree")
  rm -rf "$dir"
  cp -a "$W/$label.mappings" "$dir"
}

# line_kind_result LABEL TARGET KIND RESULT: TARGET's line in the build's LAKE_REMOTE_EXEC_LOG has KIND and RESULT.
line_kind_result() {
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$1.jsonl" --expect "$2:kind=$3,result=$4"
}

# plant_old_tree TREE SEED PUSH PACKAGE DYNLIB MAPPING CACHE KEY: TREE and its Lake cache CACHE as a Lake without the
# service marker left them after the service linked P's dynamic library DYNLIB in the tree SEED: in TREE, SEED's file of
# DYNLIB and SEED's trace of it with the service's record under the plain route's key KEY (PUSH's key); in CACHE, the
# seed MAPPING under KEY, with its artifact.
plant_old_tree() {
  local tree=$1 seed=$2 push=$3 pkg=$4 dynlib=$5 mapping=$6 cache=$7 key=$8
  restore_check seed "$mapping" "$seed/.lake/build/$dynlib" "$cache" "$key"
  make_precompiled "$tree" "$pkg" own
  mkdir -p "$(dirname "$tree/.lake/build/$dynlib")"
  cp "$seed/.lake/build/$dynlib" "$tree/.lake/build/$dynlib"
  restore_check old-trace "$seed/.lake/build/$dynlib.trace" "$push/.lake/build/$dynlib.trace" \
    "$tree/.lake/build/$dynlib.trace"
}

# old_link PUSH PACKAGE DYNLIB: the run `old` of case_native_partial, for P's dynamic library DYNLIB. Its seed is the
# entry that an older Lake wrote when the service linked DYNLIB from inputs with the plain route's bytes: that Lake's key
# of a native output of service mode had no marker, so it was the plain route's key of the link. Here the service links
# DYNLIB with OLD_SERVICE_CC from P's restored object, and Lake writes that entry under service mode's key; the seed is
# the same mapping file, with its artifact, under the plain route's key alone, in a Lake cache of its own. (a) With the
# shared cache's entry of DYNLIB, a build restores that entry; (b) without it, the service builds DYNLIB, which Lake
# records under service mode's key alone. In (c) and (d), as in (a) and (b), the tree also holds DYNLIB and its trace as
# that older Lake left them (`plant_old_tree`). No tree keeps the seed's bytes.
old_link() {
  local push=$1 pkg=$2 dynlib=$3
  local dir seed="part-old-seed-$s" plain key mapping label tree
  local -a found
  dir=$(pkg_mappings "$pkg")
  cp -a "$dir" "$W/$seed.mappings"
  test_exp -n "$("$PYTHON" "$RESTORE_CHECK" drop "$dir" '(^|/)\+?P:dynlib$')"
  make_precompiled "$W/$seed" "$pkg" own
  LAKE_REMOTE_EXEC_CC=$OLD_SERVICE_CC restore_build "$seed" "$seed" "$W/$seed" -o "$W/$seed.outputs" +P:dynlib
  test_cmd_eq P:dynlib run_targets "$seed"
  restore_check recorded "$W/$seed" "$push" "$W/$seed.cache" "$W/$seed.outputs" "$dynlib"
  restore_check differ "$W/$seed" "$push" "$dynlib"
  plain=$(dep_hash "$push/.lake/build/$dynlib.trace")
  key=$(dep_hash "$W/$seed/.lake/build/$dynlib.trace")
  found=("$W/$seed.cache"/outputs/*/"$key.json")
  test_exp "${#found[@]}" = 1
  mapping=${found[0]}
  test_exp -f "$mapping"
  rm -rf "$dir"
  cp -a "$W/$seed.mappings" "$dir"

  label="part-old-hit-$s" tree="$W/part-old-hit-$s"
  restore_check seed "$mapping" "$W/$seed/.lake/build/$dynlib" "$W/$label.cache" "$plain"
  make_precompiled "$tree" "$pkg" own
  LAKE_REMOTE_EXEC_CC=$SERVICE_CC restore_build "$label" "$label" "$tree" +P:dynlib
  hello_only "$label"
  line_kind_result "$label" P:dynlib shared bucket
  restore_check same "$tree" "$push" "$dynlib"
  restore_check differ "$tree" "$W/$seed" "$dynlib"
  restore_check mark "$tree/.lake/build/$dynlib.trace"

  label="part-old-trace-hit-$s" tree="$W/part-old-trace-hit-$s"
  plant_old_tree "$tree" "$W/$seed" "$push" "$pkg" "$dynlib" "$mapping" "$W/$label.cache" "$plain"
  LAKE_REMOTE_EXEC_CC=$SERVICE_CC restore_build "$label" "$label" "$tree" +P:dynlib
  hello_only "$label"
  line_kind_result "$label" P:dynlib shared bucket
  restore_check same "$tree" "$push" "$dynlib"
  restore_check differ "$tree" "$W/$seed" "$dynlib"
  restore_check mark "$tree/.lake/build/$dynlib.trace"

  label="part-old-miss-$s" tree="$W/part-old-miss-$s"
  test_exp -n "$("$PYTHON" "$RESTORE_CHECK" drop "$dir" '(^|/)\+?P:dynlib$')"
  restore_check seed "$mapping" "$W/$seed/.lake/build/$dynlib" "$W/$label.cache" "$plain"
  make_precompiled "$tree" "$pkg" own
  LAKE_REMOTE_EXEC_CC=$SERVICE_CC restore_build "$label" "$label" "$tree" -o "$W/$label.outputs" +P:dynlib
  test_cmd_eq P:dynlib run_targets "$label"
  line_kind_result "$label" P:dynlib shared executed
  restore_check recorded --seed "$mapping" "$tree" "$push" "$W/$label.cache" "$W/$label.outputs" "$dynlib"
  restore_check differ "$tree" "$W/$seed" "$dynlib"

  label="part-old-trace-miss-$s" tree="$W/part-old-trace-miss-$s"
  plant_old_tree "$tree" "$W/$seed" "$push" "$pkg" "$dynlib" "$mapping" "$W/$label.cache" "$plain"
  LAKE_REMOTE_EXEC_CC=$SERVICE_CC restore_build "$label" "$label" "$tree" -o "$W/$label.outputs" +P:dynlib
  test_cmd_eq P:dynlib run_targets "$label"
  line_kind_result "$label" P:dynlib shared executed
  restore_check recorded --seed "$mapping" "$tree" "$push" "$W/$label.cache" "$W/$label.outputs" "$dynlib"
  restore_check differ "$tree" "$W/$seed" "$dynlib"
  rm -rf "$dir"
  cp -a "$W/$seed.mappings" "$dir"
}

# The bucket has the object and lacks the dynlib. An unavailable worker must
# leave the object's bytes and trace intact; a healthy worker can link them.
fallback_link() {
  local push=$1 pkg=$2 dynlib=$3
  local dir label="part-fallback-$s" tree="$W/part-fallback-$s" status=0 plain suffix
  local obj=ir/P.c.o.export
  dir=$(pkg_mappings "$pkg")
  cp -a "$dir" "$W/$label.mappings"
  test_exp -n "$("$PYTHON" "$RESTORE_CHECK" drop "$dir" '(^|/)\+?P:dynlib$')"
  plain=$(dep_hash "$push/.lake/build/$dynlib.trace")
  test_exp -n "$plain" -a ! -e "$dir/$plain.json"

  make_precompiled "$W/$label-retired" "$pkg" own
  : > "$SERVER_LOG"
  LAKE_REMOTE_EXEC_FALLBACK=local \
    restore_build "$label-retired" "$label-retired" "$W/$label-retired" \
      -o "$W/$label-retired.outputs" +P:dynlib || status=$?
  test_exp "$status" = 1
  match_text "'LAKE_REMOTE_EXEC_FALLBACK' must be wait or fail, got 'local'" "$W/$label-retired.out"
  test_exp ! -e "$W/$label-retired/.lake" -a ! -e "$W/$label-retired.requests" -a ! -e "$W/$label-retired.jsonl"
  test_exp ! -e "$W/$label-retired.outputs" -a ! -s "$SERVER_LOG"

  make_precompiled "$tree" "$pkg" own
  LAKE_REMOTE_EXEC_FALLBACK=fail \
    restore_build "$label-object" "$label" "$tree" +P:c.o.export U:shared
  hello_only "$label-object"
  line_kind_result "$label-object" P:c.o.export c bucket
  restore_check same "$tree" "$push" "$obj"
  test_cmd cp "$tree/.lake/build/$obj.trace" "$W/$label.object.trace"
  restore_check mark "$W/$label.object.trace"

  status=0
  : > "$SERVER_LOG"
  FAKE_UNREACHABLE=1 LAKE_REMOTE_EXEC_FALLBACK=fail \
    restore_build "$label-outage" "$label" "$tree" +P:dynlib || status=$?
  test_exp "$status" = 75
  match_text 'build service at grpc://fake:1 did not answer' "$W/$label-outage.out"
  match_text '"reachable": false' "$W/$label-outage.requests"
  hello_only "$label-outage"
  match_text "/in/$plain.json -> 404" "$SERVER_LOG"
  test_cmd "$PYTHON" "$HERE/../remoteExec/lines_check.py" "$W/$label-outage.jsonl" \
    --expect 'P:dynlib:kind=shared,result=error,code=UNAVAILABLE,action=null,outputs=null'
  for suffix in '' .hash .trace; do
    test_exp ! -e "$tree/.lake/build/$dynlib$suffix"
  done
  restore_check same "$tree" "$push" "$obj"
  test_cmd cmp "$W/$label.object.trace" "$tree/.lake/build/$obj.trace"

  LAKE_REMOTE_EXEC_FALLBACK=fail restore_build "$label" "$label" "$tree" -o "$W/$label.outputs" +P:dynlib
  test_cmd_eq P:dynlib run_targets "$label"
  line_kind_result "$label" P:dynlib shared executed
  restore_check same "$tree" "$push" "$obj" "$dynlib"
  test_cmd cmp "$W/$label.object.trace" "$tree/.lake/build/$obj.trace"
  restore_check recorded "$tree" "$push" "$W/$label.cache" "$W/$label.outputs" "$dynlib"
  test_cmd "$PYTHON" - "$W/$label.requests" "$tree/.lake/build/$obj" "$tree/.lake/build/$dynlib" <<'PY'
import hashlib, json, sys
from pathlib import Path

log, obj, dynlib = map(Path, sys.argv[1:])
rows = [json.loads(line) for line in log.read_bytes().splitlines()]
run, = [r["params"] for r in rows if r.get("method") == "run" and r["params"]["target"] == "P:dynlib"]
item, = [i for i in run["inputs"] if Path(i["rel"]).name == obj.name]
assert item.get("path") and not item.get("digest"), item
action, = [a for line in Path(f"{log}.actions").read_bytes().splitlines() if (a := json.loads(line))["argv"] == run["argv"]]
def digest(path):
    body = path.read_bytes()
    return f"{hashlib.sha256(body).hexdigest()}/{len(body)}"
assert [d for rel, d, _ in action["inputs"] if rel == item["rel"]] == [digest(obj)], item
trace = json.loads(Path(f"{dynlib}.trace").read_bytes())
assert trace["remote"]["outputs"]["so"]["digest"] == digest(dynlib), trace
PY
  test_cmd cp -a "$W/$label.mappings/." "$dir/"
}

# (8) The service builds a library of P that the shared cache lacks: P's dynamic library, with P's object restored
# (`dynlib`); P's library's shared library, with every object of that library (P's and P.Own's) restored (`shared`);
# and P's dynamic library, with P's object built by a service whose compile writes the client's bytes and whose link
# writes other bytes (`equal`). P's library holds P.Own so that the plain keys of its two libraries differ (with P alone,
# both link the same object with the same libraries and arguments, and so share one entry). In each run Lake records the
# service's library under service mode's key alone, never under the plain route's key of the link: the tree's trace,
# the Lake cache and the outputs file of `lake build -o` name one key. A second build on the same tree replays it with no
# request, and a later plain-route build on the tree and Lake cache does not take it: it gets the bytes of the client's
# compiler. In the run `old` (`old_link`), the Lake cache, and in two of its builds the tree, hold what an older Lake
# wrote for P's dynamic library, which the service linked, under the plain route's key with the service's record: Lake
# takes neither, but restores the shared cache's entry of the library, or else has the service build the library. In
# the run `fallback` checks failure during a worker outage and then recovery
# under the same native policy. `RESTORE_PARTIAL_RUNS` selects runs.
case_native_partial() {
  local pkg=part$cutoff push="$W/part-push-$s" dynlib shared part
  make_precompiled "$push" "$pkg" own
  push_build "part-push-$s" "$push" "${NATIVE_TARGETS[@]}"
  native_mapped "$pkg"
  dynlib=$(module_libs "$push")
  shared=$(library_libs "$push" P)
  for part in ${RESTORE_PARTIAL_RUNS:-dynlib shared equal old fallback}; do
    case $part in
      dynlib)
        partial_link "$push" "$pkg" dynlib "$SERVICE_CC" '(^|/)\+?P:dynlib$' +P:dynlib P:dynlib ir/P.c.o.export \
          "$dynlib" ;;
      shared)
        partial_link "$push" "$pkg" shared "$SERVICE_CC" '(^|/)P:shared$' P:shared "$pkg/P:shared" \
          'ir/P.c.o.export ir/P/Own.c.o.export' "$shared" ;;
      equal)
        partial_link "$push" "$pkg" equal "$SERVICE_LINK_CC" '(^|/)\+?P:(c\.o\.export|dynlib)$' +P:dynlib \
          $'P:c.o.export\nP:dynlib' ir/P.c.o.export "$dynlib" ir/P.c.o.export ;;
      old)
        old_link "$push" "$pkg" "$dynlib" ;;
      fallback)
        fallback_link "$push" "$pkg" "$dynlib" ;;
      *)
        echo "FAILURE: no partial run $part" >&2
        return 1 ;;
    esac
  done
}

# hung_build LABEL PACKAGE [CC]: a service-mode build of P's native outputs and T.B with LEAN_CC=CC (HUNG_CC, which each
# hung call runs, if not given), in a fresh tree with fresh caches named LABEL. It must end within the time limit of
# `$W/lake-within` and pass, and leave no process that a call of HUNG_CC started.
hung_build() {
  local label=$1 pkg=$2 cc=${3:-$HUNG_CC} status=0 start=$SECONDS pid
  make_precompiled "$W/$label" "$pkg" own
  : > "$W/$label.calls"
  echo "$W/$label.calls" > "$HUNG_CC.log"
  LEAN_CC=$cc LAKE="$W/lake-within" LAKE_CACHE_DIR="$W/$label.cache" \
    FAKE_CAS="$W/$label.cas" remote_build "$label" "$W/$label" -o "$W/$label.outputs" T.B:elabArts \
    "${NATIVE_TARGETS[@]}" || status=$?
  echo "--- $label: exit $status after $((SECONDS - start)) s (124: stopped by timeout); the calls of HUNG_CC:"
  cat "$W/$label.calls"
  test_exp "$status" = 0
  for pid in $(cut -d' ' -f1,2 "$W/$label.calls"); do
    test_cmd_eq '' live "$pid"
  done
}

# escape_build LABEL CACHES TREE TARGET...: restore_build with LEAN_CC=$ESCAPE_CC and ESCAPE_CC.log there, and Lake run by
# `$W/lake-margin`. The build must pass within that time limit, and no call of ESCAPE_CC may still run; the child of
# each call, in a session of its own, must still run after the build. Those children are killed before any check, so
# that a failing check leaves none.
escape_build() {
  local label=$1 status=0 start=$SECONDS pid calls=0 alive=0
  : > "$W/$label.calls"
  echo "$W/$label.calls" > "$ESCAPE_CC.log"
  LEAN_CC=$ESCAPE_CC LAKE="$W/lake-margin" restore_build "$@" || status=$?
  rm "$ESCAPE_CC.log"
  echo "--- $label: exit $status after $((SECONDS - start)) s (124: stopped by timeout); the calls of ESCAPE_CC:"
  cat "$W/$label.calls"
  for pid in $(cut -d' ' -f2 "$W/$label.calls"); do
    calls=$((calls + 1))
    if [ -n "$(live "$pid")" ]; then alive=$((alive + 1)); fi
    kill "$pid" 2>/dev/null || true
  done
  echo "--- $label: $alive of the $calls children still ran after the build, and were killed"
  test_exp "$status" = 0
  test_exp "$calls" -gt 0
  test_exp "$alive" = "$calls"
  for pid in $(cut -d' ' -f1 "$W/$label.calls"); do
    test_cmd_eq '' live "$pid"
  done
}

# (4) A LEAN_CC that cannot run, or that never answers. Without LAKE_REMOTE_CACHE, from trees and caches that no restore
# wrote (each a fresh tree and Lake cache, before the shared cache holds anything of the package), service mode does
# not use it: the requests, the results and the keys of the native outputs equal those with the client's compiler, and
# those of the base Lake. With LAKE_REMOTE_CACHE set, Lake cannot identify it, so it does not restore P's native
# outputs: the requests, the results and the native outputs' keys (with the service marker) equal those with no native
# entry in the shared cache. Lake kills the process group of each call of a compiler that never answers. A child that
# each call leaves in a session of its own, holding the call's output, delays neither the build nor Lake's exit: a call
# that never answers is a miss, and Lake takes the whole output of one that answers at once, so it identifies that
# compiler and restores P's native outputs from the plain route's entries that the same compiler wrote.
case_native_unrunnable() {
  local pkg=cc$cutoff esc=ccesc$cutoff label
  test_exp ! -e "$(pkg_mappings "$pkg")"
  for label in "cc-ref-$s" "cc-unset-$s"; do
    make_precompiled "$W/$label" "$pkg" own
  done
  LAKE_CACHE_DIR="$W/cc-ref-$s.cache" FAKE_CAS="$W/cc-ref-$s.cas" \
    remote_build "cc-ref-$s" "$W/cc-ref-$s" -o "$W/cc-ref-$s.outputs" T.B:elabArts "${NATIVE_TARGETS[@]}"
  LEAN_CC=$NO_CC LAKE_CACHE_DIR="$W/cc-unset-$s.cache" FAKE_CAS="$W/cc-unset-$s.cas" \
    remote_build "cc-unset-$s" "$W/cc-unset-$s" -o "$W/cc-unset-$s.outputs" T.B:elabArts "${NATIVE_TARGETS[@]}"
  restore_check no-mark "$W/cc-ref-$s" "$W/cc-unset-$s"
  same_requests "cc-ref-$s" "cc-unset-$s"
  same_native_keys "cc-ref-$s" "cc-unset-$s"
  if [ -n "$BASE_LAKE" ]; then
    make_precompiled "$W/cc-base-$s" "$pkg" own
    RESTORE_TEST_CUTOFF= LAKE_USAGE_CUTOFF=$cutoff LAKE="$BASE_LAKE" \
      LEAN_CC=$NO_CC LAKE_CACHE_DIR="$W/cc-base-$s.cache" FAKE_CAS="$W/cc-base-$s.cas" \
      remote_build "cc-base-$s" "$W/cc-base-$s" -o "$W/cc-base-$s.outputs" T.B:elabArts "${NATIVE_TARGETS[@]}"
    restore_check no-mark "$W/cc-base-$s"
    same_requests "cc-base-$s" "cc-unset-$s"
    same_native_keys "cc-base-$s" "cc-unset-$s"
  fi
  hung_build "cc-hung-unset-$s" "$pkg"
  restore_check no-mark "$W/cc-hung-unset-$s"
  test_exp ! -s "$W/cc-hung-unset-$s.calls"
  same_requests "cc-ref-$s" "cc-hung-unset-$s"
  same_native_keys "cc-ref-$s" "cc-hung-unset-$s"

  make_precompiled "$W/cc-push-$s" "$pkg" own
  push_build "cc-push-$s" "$W/cc-push-$s" "${NATIVE_TARGETS[@]}"
  native_mapped "$pkg"
  make_precompiled "$W/cc-miss-$s" "$pkg" own
  LEAN_CC=$NO_CC restore_build "cc-miss-$s" "cc-miss-$s" "$W/cc-miss-$s" -o "$W/cc-miss-$s.outputs" \
    T.B:elabArts "${NATIVE_TARGETS[@]}"
  LAKE_REMOTE_CACHE=ok hung_build "cc-hung-$s" "$pkg"
  test_exp -s "$W/cc-hung-$s.calls"
  LAKE_REMOTE_CACHE=ok hung_build "cc-hung-dirs-$s" "$pkg" "$HUNG_DIRS_CC"
  test_exp -s "$W/cc-hung-dirs-$s.calls"
  make_precompiled "$W/cc-escape-hung-$s" "$pkg" own
  : > "$ESCAPE_CC.hang"
  escape_build "cc-escape-hung-$s" "cc-escape-hung-$s" "$W/cc-escape-hung-$s" \
    -o "$W/cc-escape-hung-$s.outputs" T.B:elabArts "${NATIVE_TARGETS[@]}"
  rm "$ESCAPE_CC.hang"
  restore_check drop "$(pkg_mappings "$pkg")" :
  make_precompiled "$W/cc-none-$s" "$pkg" own
  restore_build "cc-none-$s" "cc-none-$s" "$W/cc-none-$s" -o "$W/cc-none-$s.outputs" T.B:elabArts \
    "${NATIVE_TARGETS[@]}"
  same_requests "cc-none-$s" "cc-miss-$s"
  same_native_keys "cc-none-$s" "cc-miss-$s"
  same_requests "cc-none-$s" "cc-hung-$s"
  same_native_keys "cc-none-$s" "cc-hung-$s"
  same_requests "cc-none-$s" "cc-hung-dirs-$s"
  same_native_keys "cc-none-$s" "cc-hung-dirs-$s"
  same_requests "cc-none-$s" "cc-escape-hung-$s"
  same_native_keys "cc-none-$s" "cc-escape-hung-$s"

  make_precompiled "$W/cc-escape-push-$s" "$esc" own
  LEAN_CC=$ESCAPE_CC push_build "cc-escape-push-$s" "$W/cc-escape-push-$s" "${NATIVE_TARGETS[@]}"
  native_mapped "$esc"
  make_precompiled "$W/cc-escape-$s" "$esc" own
  escape_build "cc-escape-$s" "cc-escape-$s" "$W/cc-escape-$s" "${NATIVE_TARGETS[@]}"
  hello_only "cc-escape-$s"
  native_lines "cc-escape-$s" "$esc" bucket
  test_cmd diff <(natives "$W/cc-escape-push-$s") <(natives "$W/cc-escape-$s")
}

case_native_plain_route() (
  unset LAKE_REMOTE_EXEC LAKE_REMOTE_CACHE
  local route pkg label push tree dir seed dynlib plain key mapping run name
  local -a found
  for route in ${RESTORE_PLAIN_RUNS:-cache trace genuine}; do
    pkg=plain$route$cutoff
    label="plain-$route-$s"
    push="$W/$label-push"
    make_precompiled "$push" "$pkg" own
    push_build "$label-push" "$push" "${NATIVE_TARGETS[@]}"
    native_mapped "$pkg"
    dynlib=$(module_libs "$push")

    if [ "$route" = genuine ]; then
      tree="$W/$label"
      make_precompiled "$tree" "$pkg" own
      LAKE_CACHE_DIR="$W/$label-push.cache" build_at "$label" "$tree" -v +P:dynlib
      match_pat '(Fetched|Reused|Replayed) P:dynlib([ (]|$)' "$W/$label.out"
      no_match_pat 'Built .*:(c\.o(\.export|\.noexport)?|dynlib|shared)([ (]|$)' "$W/$label.out"
      restore_check same "$tree" "$push" "$dynlib"
      continue
    fi
    case $route in
      cache|trace) ;;
      *)
        echo "FAILURE: no plain-route run $route" >&2
        return 1 ;;
    esac

    dir=$(pkg_mappings "$pkg")
    cp -a "$dir" "$W/$label.mappings"
    test_exp -n "$("$PYTHON" "$RESTORE_CHECK" drop "$dir" '(^|/)\+?P:dynlib$')"
    seed="$W/$label-seed"
    make_precompiled "$seed" "$pkg" own
    LAKE_REMOTE_EXEC_CC=$OLD_SERVICE_CC restore_build "$label-seed" "$label-seed" "$seed" \
      -o "$W/$label-seed.outputs" +P:dynlib
    test_cmd_eq P:dynlib run_targets "$label-seed"
    restore_check recorded "$seed" "$push" "$W/$label-seed.cache" "$W/$label-seed.outputs" "$dynlib"
    restore_check differ "$seed" "$push" "$dynlib"
    plain=$(dep_hash "$push/.lake/build/$dynlib.trace")
    key=$(dep_hash "$seed/.lake/build/$dynlib.trace")
    found=("$W/$label-seed.cache"/outputs/*/"$key.json")
    test_exp "${#found[@]}" = 1
    mapping=${found[0]}
    test_exp -f "$mapping"
    rm -rf "$dir"
    cp -a "$W/$label.mappings" "$dir"

    for run in hit miss; do
      name="$label-$run"
      tree="$W/$name"
      if [ "$run" = miss ]; then
        test_exp -n "$("$PYTHON" "$RESTORE_CHECK" drop "$dir" '(^|/)\+?P:dynlib$')"
      fi
      if [ "$route" = trace ]; then
        plant_old_tree "$tree" "$seed" "$push" "$pkg" "$dynlib" "$mapping" "$W/$name.cache" "$plain"
      else
        restore_check seed "$mapping" "$seed/.lake/build/$dynlib" "$W/$name.cache" "$plain"
        make_precompiled "$tree" "$pkg" own
      fi
      LAKE_CACHE_DIR="$W/$name.cache" LAKE_REMOTE_CACHE=ok build_at "$name" "$tree" -v +P:dynlib
      restore_check same "$tree" "$push" "$dynlib"
      restore_check differ "$tree" "$seed" "$dynlib"
      if [ "$run" = hit ]; then
        match_pat '(Fetched|Reused|Replayed) P:dynlib([ (]|$)' "$W/$name.out"
      else
        match_text 'Built P:dynlib' "$W/$name.out"
      fi
    done
    rm -rf "$dir"
    cp -a "$W/$label.mappings" "$dir"
  done
)

for cutoff in ${RESTORE_CUTOFFS:-0 1}; do
  unset LAKE_USAGE_CUTOFF
  RESTORE_TEST_CUTOFF=$cutoff
  s=c$cutoff
  export LAKE_CACHE_DIR="$W/default-$s.cache"
  prepare_restore_cutoff "$PWD"
  echo "# usage cutoff $cutoff"
  check_restore_cutoff
  run_cases case_module_only case_native_hit case_native_script case_native_no_sh case_native_bytes case_native_miss \
    case_native_partial case_native_unrunnable case_native_plain_route
done
