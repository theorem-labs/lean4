# The `native` group of test.sh, which sources it: the C compiles and links of service mode (A6), rows N1-N19,
# where N8 is T7 (the timeout of native actions), so the row is named T7. The package `native/` has a library
# `Nat0` whose modules are precompiled, so each module has an object (`CCompile`), `Nat0.Use`'s compile loads
# `Nat0.Tac`'s module library (`LinkShared`) as a plugin, and `Use2`'s compile loads `Nat0`'s library
# (`LinkSharedLibrary`). N16 builds the package `ext/`, which has an `extern_lib`. N17 and N18 build `native/` with
# another `nativeLibDir`: `../lib`, outside the build directory, and `./lib`; N19 with `nativeLibDir` and `leanLibDir`
# both `../lib`. Each row builds in a directory of its own under $WORK/native, with its own service (FAKE_CAS) and
# Lake cache, and each build has a fake log and a LAKE_REMOTE_EXEC_LOG of its own. N2, N4 and N5 read N1's tree, N10
# and N12 read N10's, and N11 and N13 read N11's: `build_N1`, `build_N10` and `build_N11` build each once, so that
# each row also runs alone.

NW=$GW
export LAKE_REMOTE_EXEC=grpc://fake:1
unset LAKE_REMOTE_EXEC_TIMEOUT LAKE_REMOTE_EXEC_FALLBACK LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS
# The service's C compiler and the PATH of its actions: this machine's `cc`, and the `ld.lld` that the link flags'
# `-fuse-ld=lld` need
LAKE_REMOTE_EXEC_CC=$(command -v cc)
lld=$(command -v ld.lld)
export LAKE_REMOTE_EXEC_CC LAKE_REMOTE_EXEC_PATH="$(dirname "$lld"):/usr/bin:/bin"
# A local C compiler of a row (LEAN_CC, a script that runs LAKE_REMOTE_EXEC_CC) passes `-L <sysroot>/lib`, the
# toolchain's library directory, to link a library here: Lake gives such a compiler Lean's link flags (`-lc++`,
# `-lc++abi`, `-lgmp`, ...) with only `-L <sysroot>/lib/lean` (Lake and leanc give `<sysroot>/lib` only to Lean's own
# compiler), and a standalone toolchain, as CI's, keeps those libraries as static archives in `<sysroot>/lib`, which the
# service's links search. Each script expands the exported LAKE_REMOTE_EXEC_CC and LAKE_REMOTE_EXEC_SYSROOT when it
# runs, so that no path of this machine is written into its source.
MODS=Nat0,Nat0.Tac,Nat0.Use,Use2
# The native targets of `lake build Use2 Nat0:shared`: the object of each module, the module libraries that the
# compiles of Nat0.Use and Nat0 load, and the library that Use2's compile loads
OBJS='Nat0.Tac:c.o.export|Nat0.Use:c.o.export|Nat0:c.o.export'
LIBS='Nat0.Tac:dynlib|Nat0.Use:dynlib|native/Nat0:shared'
# Their actions, as `natives` prints them
NATIVES='CCompile:Nat0.Tac:c.o.export CCompile:Nat0.Use:c.o.export CCompile:Nat0:c.o.export LinkShared:Nat0.Tac:dynlib LinkShared:Nat0.Use:dynlib LinkSharedLibrary:native/Nat0:shared'
# Their files in the tree, and the targets of `lake query` that give each one's path
FILES='.lake/build/ir/Nat0/Tac.c.o.export .lake/build/ir/Nat0/Use.c.o.export .lake/build/ir/Nat0.c.o.export .lake/build/lib/lean/native_Nat0_Tac.so .lake/build/lib/lean/native_Nat0_Use.so .lake/build/lib/libnative_Nat0.so'
QUERY='+Nat0.Tac:o.export +Nat0.Use:o.export +Nat0:o.export +Nat0.Tac:dynlib +Nat0.Use:dynlib Nat0:shared'
# The header of Nat0/Use.lean as the editor sends it to `lake setup-file` on standard input
USE_HEADER='{"isModule":false,"imports":[{"module":"Nat0.Tac","isMeta":false,"isExported":true,"importAll":false}]}'

toolchain "$NW/tc"
export LAKE="$NW/tc/bin/lake"

# state NAME: the tree $NW/NAME, made the working directory, with its service and Lake cache (as `enter` made them)
state() {
  cd "$NW/$1"
  export FAKE_CAS="$NW/$1.cas" LAKE_CACHE_DIR="$NW/$1.cache"
}
# natives: the `run` requests of the fake's log but those of Lean modules, each `MNEMONIC:TARGET`, sorted
natives() {
  "$PYTHON" -c 'import json, os, sys
p = sys.argv[1]
ls = [json.loads(l) for l in open(p) if l.strip()] if os.path.exists(p) else []
print(" ".join(sorted("%s:%s" % (e["params"].get("mnemonic"), e["params"].get("target"))
                      for e in ls if e.get("method") == "run" and e["params"].get("mnemonic") != "LeanModule")))' \
    "$FAKE_LOG"
}
# mnemonic_timeouts MNEMONIC: the `timeoutSecs` values of the `run` requests of MNEMONIC in the fake's log, sorted,
# each once
mnemonic_timeouts() {
  "$PYTHON" -c 'import json, os, sys
p, m = sys.argv[1:]
ls = [json.loads(l) for l in open(p) if l.strip()] if os.path.exists(p) else []
print(" ".join(sorted({str(e["params"].get("timeoutSecs")) for e in ls
                       if e.get("method") == "run" and e["params"].get("mnemonic") == m})))' "$FAKE_LOG" "$1"
}
# fake_bytes FILE...: each FILE of the tree (relative to it) holds the bytes of the output of an action that the
# fake ran (its action cache), at the path of the input root that names FILE: `lib/<pkg>/`, `native/<pkg>/` and
# `ir/<pkg>/` are the package's lean lib, build and IR directories, here the defaults, but the lean lib is
# FAKE_BYTES_LIB when that is set
fake_bytes() {
  "$PYTHON" -c 'import hashlib, json, os, sys
ac, files = os.path.join(sys.argv[1], "ac"), sys.argv[3:]
dirs = {"lib": sys.argv[2], "native": ".lake/build", "ir": ".lake/build/ir"}
outs = {}
for k in (sorted(os.listdir(ac)) if os.path.isdir(ac) else []):
    for o in json.load(open(os.path.join(ac, k))).get("outputs") or []:
        top, _, rest = o["rel"].partition("/")
        if top in dirs:
            outs.setdefault(os.path.join(dirs[top], rest.partition("/")[2]), set()).add(o["digest"])
bad = []
for f in files:
    data = open(f, "rb").read()
    d = "%s/%d" % (hashlib.sha256(data).hexdigest(), len(data))
    if outs.get(f) != {d}:
        bad.append("%s is %s; the outputs of the fake there: %s" % (f, d, sorted(outs.get(f, ()))))
print("\n".join(bad) or "%d files hold the outputs of the fake" % len(files))
sys.exit(1 if bad else 0)' "$FAKE_CAS" "${FAKE_BYTES_LIB:-.lake/build/lib/lean}" "$@"
}
# by_service_digest TARGET PRODUCER: TARGET's last `run` request takes the output of PRODUCER's `run` by digest,
# `{rel, digest, executable}` with no path, and that digest is of an output that the fake stored there (its action
# cache)
by_service_digest() {
  "$PYTHON" -c 'import json, os, sys
log, cas, t, prod = sys.argv[1:5]
runs = [e["params"] for e in map(json.loads, filter(str.strip, open(log))) if e.get("method") == "run"]
rels = {o for p in runs if p.get("target") == prod for o in p["outputs"]}
ac = os.path.join(cas, "ac")
outs = {o["digest"] for k in (sorted(os.listdir(ac)) if os.path.isdir(ac) else [])
        for o in json.load(open(os.path.join(ac, k))).get("outputs") or [] if o["rel"] in rels}
got = [i for p in runs if p.get("target") == t for i in p["inputs"] if i.get("rel") in rels][-1:]
print("%s takes %s; the outputs of the fake there: %s" % (t, json.dumps(got), sorted(outs)))
sys.exit(0 if got and sorted(got[0]) == ["digest", "executable", "rel"] and got[0]["digest"] in outs else 1)' \
    "$FAKE_LOG" "$FAKE_CAS" "$@"
}
# run_rels TARGET NAME: the `rel` of each output and input of TARGET's `run` requests in the fake's log whose file
# name is NAME, sorted, each once
run_rels() {
  "$PYTHON" -c 'import json, sys
log, t, name = sys.argv[1:4]
runs = [e["params"] for e in map(json.loads, filter(str.strip, open(log)))
        if e.get("method") == "run" and e["params"].get("target") == t]
rels = {o for p in runs for o in p["outputs"]} | {i["rel"] for p in runs for i in p["inputs"]}
print(" ".join(sorted(r for r in rels if r.rpartition("/")[2] == name)))' "$FAKE_LOG" "$@"
}

# N1's tree: `native/` built through a service that has none of its actions; Lake's output is in $NW/N1.out
build_N1() (
  [ ! -e "$NW/N1.built" ] || exit 0
  enter N1 native; logs N1
  lake_out build Use2 Nat0:shared
  cp produced.out "$NW/N1.out"
  touch "$NW/N1.built"
)

# N1: every object, module library and library is an action of the service, `CCompile`, `LinkShared` and
# `LinkSharedLibrary`; each has one line of kind `c` or `shared`, and the end-of-build line counts them
row_N1() (
  build_N1
  export FAKE_LOG="$NW/N1.fake.log"
  test_cmd_eq "$NATIVES" natives
  check_lines "$NW/N1.jsonl" --modules "$MODS" --expect "Nat0|Nat0.Tac|Nat0.Use|Use2:kind=lean,result=executed" \
    --expect "$OBJS:kind=c,result=executed,action=digest,outputs.o=digest,exitCode=0,code=null" \
    --expect "$LIBS:kind=shared,result=executed,action=digest,outputs.so=digest,exitCode=0,code=null" \
    --unique
  match_text "other actions: 0 cached, 6 executed, 0 local" "$NW/N1.out"
)

# N2: the objects and the libraries are at the paths that Lake gives them (`Module.coExportFile`,
# `Module.dynlibFile`, `LeanLib.sharedLibFile`), and hold the bytes of the fake's outputs
row_N2() (
  build_N1
  state N1
  LAKE_REMOTE_EXEC_LOG="$NW/N2-query.jsonl" FAKE_LOG="$NW/N2-query.fake.log" \
    test_cmd_eq "$(printf "$PWD/%s\n" $FILES)" "$LAKE" query --no-build $QUERY
  test_cmd fake_bytes $FILES
)

# N3: Lake starts no C compiler or linker itself. LEAN_CC is a script that logs its arguments and fails, and so is
# the `cc` of PATH: the build passes and the script never ran (the fake runs LAKE_REMOTE_EXEC_CC, an absolute
# path, with the action's own PATH)
row_N3() (
  enter N3 native; logs N3
  mkdir -p "$NW/N3.bin"
  # The script's log is beside its directory: $NW/N3.cc.log
  printf '%s\n' '#!/bin/sh' 'echo "$*" >> "${0%/*}/../N3.cc.log"' 'exit 1' > "$NW/N3.bin/cc"
  chmod +x "$NW/N3.bin/cc"
  : > "$NW/N3.cc.log"
  LEAN_CC="$NW/N3.bin/cc" PATH="$NW/N3.bin:$PATH" test_run build Use2 Nat0:shared
  test_exp ! -s "$NW/N3.cc.log"
)

# N4: the actions name no path of this machine: N1's actions, the native ones among them, do not hold $WORK
row_N4() (
  build_N1
  match_text "\"argv\": [\"$LAKE_REMOTE_EXEC_CC\"," "$NW/N1.fake.log.actions"
  no_match_text "$WORK" "$NW/N1.fake.log.actions"
)

# N5: N1's tree built again replays every job: each native line is `local-cache` with N1's record, and no request
# is sent
row_N5() (
  build_N1
  state N1; logs N5
  test_run build Use2 Nat0:shared
  check_lines "$NW/N5.jsonl" --modules "$MODS" \
    --expect "$OBJS|$LIBS:result=local-cache,action=digest,outputs=digests,code=null" \
    --same-as "$NW/N1.jsonl:action,outputs"
  test_cmd_eq 0 count_method run
)

# N6: the service does not answer: the fallback builds every object and library here, with the `cc` of PATH
row_N6() (
  local f
  enter N6 native; logs N6
  FAKE_UNREACHABLE=1 test_run build Use2 Nat0:shared
  check_lines "$NW/N6.jsonl" --modules "$MODS" --expect "Nat0|Nat0.Tac|Nat0.Use|Use2:kind=lean,result=local" \
    --expect "$OBJS:kind=c,result=local,action=null,outputs=null,exitCode=0" \
    --expect "$LIBS:kind=shared,result=local,action=null,outputs=null,exitCode=0" \
    --unique
  for f in $FILES; do test_exp -f "$f"; done
)

# N7: `--no-build` sends no request: a tree built through the service whose library is gone needs a build of the
# library, which fails with `no-build`
row_N7() (
  enter N7 native; logs N7-build
  test_run build Use2 Nat0:shared
  rm -f .lake/build/lib/libnative_Nat0.so
  logs N7
  test_status 3 build --no-build Use2 Nat0:shared
  test_cmd_eq 0 count_method run
  check_lines "$NW/N7.jsonl" --modules "$MODS" --expect 'native/Nat0:shared:kind=shared,result=error,code=no-build'
)

# T7 (N8): `native/` built with the default timeout, then again with LAKE_REMOTE_EXEC_TIMEOUT=1 and no
# FAKE_ENFORCE_TIMEOUT: the second build sends every action again, and each request carries the timeout, those of
# the C compiles and links as those of the modules
row_T7() (
  enter T7 native; logs T7-default
  test_run build Use2 Nat0:shared
  logs T7
  LAKE_REMOTE_EXEC_TIMEOUT=1 test_run build Use2 Nat0:shared
  test_cmd_eq 1 mnemonic_timeouts CCompile
  test_cmd_eq 1 mnemonic_timeouts LinkShared
  test_cmd_eq 1 mnemonic_timeouts LinkSharedLibrary
  test_cmd_eq 1 mnemonic_timeouts LeanModule
)

# N9: the service answers TIMEOUT for Nat0.Tac's object: its line is `timeout`, the module library that links it
# writes no line (its input failed), and the setup of Nat0.Use, whose compile loads that library, fails
row_N9() (
  enter N9 native; logs N9
  FAKE_TIMEOUT_TARGET=Nat0.Tac:c.o.export test_fails build Nat0.Use
  check_lines "$NW/N9.jsonl" --modules Nat0.Tac,Nat0.Use \
    --expect 'Nat0.Tac:c.o.export:kind=c,result=timeout,exitCode=null' --expect 'Nat0.Use:result=error,code=setup'
  test_cmd_eq "Nat0.Tac:c.o.export=timeout" native_lines "$NW/N9.jsonl"
)

# N10's tree: `native/` with the default target Use2 (which `lake shake` checks), built here by the fallback `local`
# while the service does not answer, so no target has a service record
build_N10() (
  [ ! -e "$NW/N10.built" ] || exit 0
  enter N10 native; logs N10-local
  { echo 'defaultTargets = ["Use2"]'; cat "$TEST_DIR/native/lakefile.toml"; } > lakefile.toml
  FAKE_UNREACHABLE=1 test_run build Use2 Nat0:shared
  touch "$NW/N10.built"
)

# N10: an object or library whose trace is up to date replays in every mode, also with no service record. On N10's
# tree, `--no-build` builds nothing and sends no request, and each line is `local-cache` with no record; the editor's
# `lake setup-file --no-build --no-cache` of Nat0.Use (its absolute path, its header on standard input), whose compile
# loads Nat0.Tac's module library, succeeds and names that library
row_N10() (
  build_N10
  state N10; logs N10
  test_run build --no-build Use2 Nat0:shared
  test_cmd_eq 0 count_method run
  check_lines "$NW/N10.jsonl" --modules "$MODS" \
    --expect "Nat0|Nat0.Tac|Nat0.Use|Use2|$OBJS|$LIBS:result=local-cache,action=null,outputs=null,code=null" --unique
  logs N10-setup
  echo "$USE_HEADER" | test_out native_Nat0_Tac.so setup-file "$PWD/Nat0/Use.lean" - --no-build --no-cache
  test_cmd_eq 0 count_method run
  check_lines "$NW/N10-setup.jsonl" \
    --expect 'Nat0.Tac:c.o.export|Nat0.Tac:dynlib:result=local-cache,action=null,outputs=null,code=null'
)

# N11's tree: `native/` built here by the fallback `local` while the service does not answer, with a local C compiler
# that writes other bytes than the service's (`-g`, as D1's), then Use2 changed and built with the service answering;
# Lake's output of that build is in $NW/N11.out
build_N11() (
  [ ! -e "$NW/N11.built" ] || exit 0
  enter N11 native; logs N11-local
  mkdir -p "$NW/N11.bin"
  printf '#!/bin/sh\nexec "$LAKE_REMOTE_EXEC_CC" -g "$@" -L "$LAKE_REMOTE_EXEC_SYSROOT/lib"\n' > "$NW/N11.bin/cc"
  chmod +x "$NW/N11.bin/cc"
  LEAN_CC=cc PATH="$NW/N11.bin:$PATH" FAKE_UNREACHABLE=1 test_run build Use2 Nat0:shared
  logs N11
  printf '\n-- a change of N11\n' >> Use2.lean
  lake_out build Use2 Nat0:shared
  cp produced.out "$NW/N11.out"
  touch "$NW/N11.built"
)

# N11: in N11's second build the objects are up to date with no service record, and the service answers: so each
# object's job builds it on the service (`executed`, counted), and each consumer takes the service's bytes. The
# libraries that link the objects, and Nat0.Use and Nat0, whose compiles load those libraries, are out of date, and
# build on the service too. Nat0.Tac replays (`local-cache`, no record), and is promoted when its object's request
# takes its C file. Use2's request takes Nat0's library by the digest of the service's output, and the files hold the
# service's bytes
row_N11() (
  build_N11
  state N11; export FAKE_LOG="$NW/N11.fake.log"
  check_lines "$NW/N11.jsonl" --modules "$MODS" --expect 'Nat0|Nat0.Use|Use2:result=executed' \
    --expect 'Nat0.Tac:result=local-cache,action=null,outputs=null,code=null' \
    --expect "$OBJS|$LIBS:result=executed,action=digest,outputs=digests,exitCode=0,code=null" --unique
  match_text "other actions: 0 cached, 6 executed, 0 local" "$NW/N11.out"
  test_cmd_eq "$NATIVES" natives
  test_cmd by_service_digest Use2 native/Nat0:shared
  test_cmd fake_bytes $FILES
  test_cmd "$PYTHON" "$TEST_DIR/probe_check.py" --fake "$FAKE_LOG" "inputs=$FAKE_CAS"
)

# N12: `lake shake` checks N10's tree as `--no-build` does (`Workspace.checkNoBuild`), so it does not stop with
# "there are out of date oleans": it goes on to shake the files, and stops there because they are no `module`s
row_N12() (
  build_N10
  state N10; logs N12
  lake_out shake Use2 || true
  no_match_text "out of date oleans" produced.out
  match_text 'only works with `module`s' produced.out
)

# N13: N11's second build leaves the tree up to date: `--no-build` builds nothing and sends no request, and each
# line is `local-cache` with the service's record; the next build sends no request either
row_N13() (
  build_N11
  state N11; logs N13
  test_run build --no-build Use2 Nat0:shared
  test_cmd_eq 0 count_method run
  check_lines "$NW/N13.jsonl" --modules "$MODS" \
    --expect "Nat0|Nat0.Tac|Nat0.Use|Use2|$OBJS|$LIBS:result=local-cache,action=digest,outputs=digests,code=null" \
    --unique
  logs N13-again
  test_run build Use2 Nat0:shared
  test_cmd_eq 0 count_method run
)

# N14: the service answers again in the middle of a build. Nat0.Tac and its object compile here while the service does
# not answer, the object with a local C compiler that writes other bytes than the service's (`-g`, as N11's) and that
# brings the service back and takes 30 s, so that a probe finds the service while it runs; then the link of Nat0.Tac's
# module library goes to the service, and its request promotes the object (and Nat0.Tac for the object's C file). The
# library's trace has the hash of its inputs after that promotion, the one the next build computes: `--no-build` of
# the library builds nothing, and the next build sends no request
row_N14() (
  enter N14 native; logs N14
  mkdir -p "$NW/N14.bin"
  # The script removes the down file beside its directory, $NW/N14.down
  printf '%s\n' '#!/bin/sh' 'rm -f "${0%/*}/../N14.down"' 'sleep 30' 'exec "$LAKE_REMOTE_EXEC_CC" -g "$@"' \
    > "$NW/N14.bin/cc"
  chmod +x "$NW/N14.bin/cc"
  touch "$NW/N14.down"
  # Every build of the row's tree has the row's local C compiler: an object's trace holds the local compiler's flags
  # (`ccFlags`), in service mode too, and Lake's own compiler, where the toolchain has one (as CI's), has other flags
  export LEAN_CC=cc PATH="$NW/N14.bin:$PATH"
  FAKE_DOWN_FILE="$NW/N14.down" test_run build +Nat0.Tac:dynlib
  check_lines "$NW/N14.jsonl" --modules Nat0.Tac --expect 'Nat0.Tac:result=local' \
    --expect 'Nat0.Tac:c.o.export:kind=c,result=local' --expect 'Nat0.Tac:dynlib:kind=shared,result=executed|cached'
  test_cmd_eq "CCompile:Nat0.Tac:c.o.export LinkShared:Nat0.Tac:dynlib" natives
  logs N14-again
  test_run build --no-build +Nat0.Tac:dynlib
  test_run build +Nat0.Tac:dynlib
  test_cmd_eq 0 count_method run
)

# N15: N14 with a chain of modules, the usage cutoff, the artifact cache and `lake build -o`. Nat0.Tac, Nat0.Use (which
# imports it), their objects and module libraries compile here while the service does not answer, with N11's local C
# compiler (`-g`); then so does Nat0.Slow, which imports Nat0.Use and is in Nat0: its compile brings the
# service back (it removes the down file) and lasts until a probe has found the service. The targets after it go to
# the service, and their requests promote each of those modules, objects and module libraries. After the build no
# file names a promoted one as it was before its promotion (`promo_check.py`). The Lake cache's entry under an input
# hash from before a promotion stays: it is a valid compile of inputs that this tree no longer holds, and no check
# reads it. `--no-build` builds nothing, the next build sends no request, and the build's mappings serve a fresh tree:
# a copy of the sources and a new Lake cache that holds only the artifacts that the mappings name, which `lake cache
# add` installs. With service mode off, the fresh tree restores every target with no compile or link, but the objects,
# with the bytes that the row's tree holds: on this tree an object's trace with service mode off also holds the local
# C compiler's identity (`addCcTrace`), which a trace of service mode does not, so the objects compile again here. They
# compile with the service's compiler as the fake runs it (LAKE_REMOTE_EXEC_CC with LAKE_REMOTE_EXEC_PATH as its whole
# environment), so with the service's bytes, and no link needs to run again; Lake's own compiler (the toolchain's
# `bin/clang` and its internal flags, where the toolchain has one, as CI's does) would give other bytes.
row_N15() (
  local f fresh="$NW/N15-fresh"
  local -a promoted=(Nat0.Tac Nat0.Use Nat0.Slow)
  enter N15 native; logs N15
  export LAKE_USAGE_CUTOFF=1 LAKE_ARTIFACT_CACHE=true
  mkdir -p "$NW/N15.bin"
  printf '#!/bin/sh\nexec "$LAKE_REMOTE_EXEC_CC" -g "$@" -L "$LAKE_REMOTE_EXEC_SYSROOT/lib"\n' > "$NW/N15.bin/cc"
  chmod +x "$NW/N15.bin/cc"
  # The module reads the paths of the fake's down file and log from the environment of its compile (FAKE_DOWN_FILE, set
  # for the row's first build, and FAKE_LOG)
  cat > Nat0/Slow.lean << 'EOF'
import Nat0.Use

/-! A module whose compile brings the build service back: it removes the fake's down file, then waits until the fake
answered a `hello` as reachable (at most 120 s), and 2 s more. -/

#eval show IO Unit from do
  let some down ← IO.getEnv "FAKE_DOWN_FILE" | return
  let down : System.FilePath := down
  if !(← down.pathExists) then return
  IO.FS.removeFile down
  let some log ← IO.getEnv "FAKE_LOG" | throw <| IO.userError "FAKE_LOG is not set"
  for _ in [0:1200] do
    if ((← IO.FS.readFile log).splitOn "\"reachable\": true").length > 1 then
      IO.sleep 2000
      return
    IO.sleep 100

def slow : Nat := zero
EOF
  printf 'import Nat0.Tac\nimport Nat0.Use\nimport Nat0.Slow\n\n/-! The root of the library `Nat0`. -/\n' > Nat0.lean
  touch "$NW/N15.down"
  # Every build of the row's tree has the row's local C compiler, as in N14
  export LEAN_CC=cc PATH="$NW/N15.bin:$PATH"
  FAKE_DOWN_FILE="$NW/N15.down" test_run build Use2 Nat0:shared -o "$NW/N15.outputs.jsonl"
  check_lines "$NW/N15.jsonl" --modules Nat0,Nat0.Tac,Nat0.Use,Nat0.Slow,Use2 \
    --expect 'Nat0.Tac|Nat0.Use|Nat0.Slow:result=local' --expect 'Nat0|Use2:result=executed|cached' \
    --expect 'Nat0.Tac:c.o.export|Nat0.Use:c.o.export|Nat0.Tac:dynlib|Nat0.Use:dynlib:result=local' \
    --expect 'Nat0.Slow:c.o.export|Nat0:c.o.export|native/Nat0:shared:result=executed|cached' --unique
  local mod pack part parts="$PWD/.lake/N15.parts"
  mkdir -p "$parts"
  for mod in "${promoted[@]}"; do
    pack=".lake/build/lib/lean/${mod//./\/}.usepack"
    for part in u v; do
      usepack_part "$pack" "$part" > "$parts/$mod.$part"
      test_exp -s "$parts/$mod.$part"
    done
    if usepack_has "$pack" k; then
      usepack_part "$pack" k > "$parts/$mod.k"
    fi
  done
  # Nat0.Tac has no workspace imports, so the local cutoff writes a key for it.
  test_exp -s "$parts/Nat0.Tac.k"
  test_cmd "$PYTHON" "$TEST_DIR/promo_check.py" --tree "$PWD" --cache "$LAKE_CACHE_DIR" --parts "$parts" \
    --outputs "$NW/N15.outputs.jsonl" --lake "$LAKE_REMOTE_EXEC_LOG" --fake "$FAKE_LOG" "${promoted[@]}" \
    Nat0.Tac:c.o.export=.lake/build/ir/Nat0/Tac.c.o.export Nat0.Use:c.o.export=.lake/build/ir/Nat0/Use.c.o.export \
    Nat0.Tac:dynlib=.lake/build/lib/lean/native_Nat0_Tac.so Nat0.Use:dynlib=.lake/build/lib/lean/native_Nat0_Use.so
  logs N15-again
  test_run build --no-build Use2 Nat0:shared
  test_run build Use2 Nat0:shared
  test_cmd_eq 0 count_method run
  rm -rf "$fresh" "$fresh.cache"; mkdir -p "$fresh" "$fresh.cache/artifacts"
  cp -r lakefile.toml Nat0.lean Nat0 Use2.lean "$fresh/"
  "$PYTHON" -c 'import json, shutil, sys
for _, v in [json.loads(l) for l in open(sys.argv[1]) if l.strip()][1:]:
    shutil.copy(sys.argv[2] + "/artifacts/" + v, sys.argv[3] + "/artifacts/")' \
    "$NW/N15.outputs.jsonl" "$LAKE_CACHE_DIR" "$fresh.cache"
  (
    cd "$fresh"; unset LAKE_REMOTE_EXEC
    export LAKE_CACHE_DIR="$fresh.cache" LAKE_RESTORE_ARTIFACTS=true
    test_run cache add "$NW/N15.outputs.jsonl"
    # The script expands the exported LAKE_REMOTE_EXEC_PATH and LAKE_REMOTE_EXEC_CC when it runs
    printf '#!/bin/sh\nexec env -i PATH="$LAKE_REMOTE_EXEC_PATH" "$LAKE_REMOTE_EXEC_CC" "$@"\n' > "$fresh.cc"
    chmod +x "$fresh.cc"
    LEAN_CC="$fresh.cc" lake_out build Use2 Nat0:shared
    test_cmd "$PYTHON" -c 'import re, sys
built = re.findall(r"Built (\S+)", open("produced.out").read())
print(built)
sys.exit(1 if [t for t in built if not re.search(r":c\.o(\.export)?$", t)] else 0)'
  )
  for f in $FILES .lake/build/ir/Nat0/Slow.c.o.export .lake/build/lib/lean/Nat0.olean \
      .lake/build/lib/lean/Nat0/{Tac,Use,Slow}.olean .lake/build/lib/lean/Use2.olean; do
    test_cmd cmp "$f" "$fresh/$f"
  done
)

# N16: the shared library of `ext/`'s library Ext0, whose package has an `extern_lib`, is an action of the service
# (`LinkSharedLibrary`), as any other library's: on Linux its link takes no library as an argument, the external
# library neither. The `extern_lib` and its object build here and write no line. UseExt, which precompiles its
# imports, compiles on the service too: its request takes that library by the digest of the service's output, and its
# compile loads it and the external library and runs the external function (`native_decide`). The package's
# `lakefile.lean` imports Lake, so the row's toolchain has the `.olean` files of the test's Lake (`own_toolchain`)
row_N16() (
  own_toolchain "$NW/N16.tc"
  export LAKE="$NW/N16.tc/bin/lake"
  enter N16 ext; logs N16
  test_run build UseExt
  test_cmd_eq 'CCompile:Ext0:c.o.export LinkSharedLibrary:ext/Ext0:shared' natives
  check_lines "$NW/N16.jsonl" --modules Ext0,UseExt --expect 'Ext0|UseExt:kind=lean,result=executed' \
    --expect 'Ext0:c.o.export:kind=c,result=executed,action=digest,outputs.o=digest,exitCode=0,code=null' \
    --expect 'ext/Ext0:shared:kind=shared,result=executed,action=digest,outputs.so=digest,exitCode=0,code=null' \
    --unique
  test_cmd_eq 'Ext0:c.o.export=executed ext/Ext0:shared=executed' native_lines "$NW/N16.jsonl"
  test_cmd by_service_digest UseExt ext/Ext0:shared
  test_cmd fake_bytes .lake/build/lib/libext_Ext0.so
)

# N17: with `nativeLibDir = "../lib"`, Nat0's library is outside the build directory and has no path in the input
# root. `lake build Nat0:shared` links it here with LEAN_CC, a script that logs its arguments and runs the service's C
# compiler with the toolchain's library directory: no request is `LinkSharedLibrary`, the link writes no line, and the
# end-of-build line counts the objects and module libraries only. Nat0's modules compile on the service. Then `lake
# build Use2`, whose compile loads that library, sends no request: Use2 fails with the code `request`, and the
# message names the library's file
row_N17() (
  local lines='Nat0.Tac:c.o.export=executed Nat0.Tac:dynlib=executed Nat0.Use:c.o.export=executed'
  lines="$lines Nat0.Use:dynlib=executed Nat0:c.o.export=executed"
  enter N17 native; logs N17
  { echo 'nativeLibDir = "../lib"'; cat "$TEST_DIR/native/lakefile.toml"; } > lakefile.toml
  mkdir -p "$NW/N17.bin"
  # The script's log is beside its directory: $NW/N17.cc.log
  printf '%s\n' '#!/bin/sh' 'echo "$*" >> "${0%/*}/../N17.cc.log"' \
    '"$LAKE_REMOTE_EXEC_CC" "$@" -L "$LAKE_REMOTE_EXEC_SYSROOT/lib" || exit "$?"' \
    'if [ "$1" = "-shared" ] && [ "$2" = "-o" ] && [ "${3##*/}" = "libnative_Nat0.so" ]; then' \
    '  cp "$3" "${0%/*}/../N17.linked.so"' \
    'fi' > "$NW/N17.bin/cc"
  chmod +x "$NW/N17.bin/cc"
  : > "$NW/N17.cc.log"
  export LEAN_CC="$NW/N17.bin/cc"
  lake_out build Nat0:shared
  cp produced.out "$NW/N17.out"
  test_cmd_eq "${NATIVES% LinkSharedLibrary:native/Nat0:shared}" natives
  test_cmd_eq "$lines" native_lines "$NW/N17.jsonl"
  check_lines "$NW/N17.jsonl" --modules Nat0,Nat0.Tac,Nat0.Use \
    --expect 'Nat0|Nat0.Tac|Nat0.Use:kind=lean,result=executed'
  match_text "other actions: 0 cached, 5 executed, 0 local" "$NW/N17.out"
  test_exp -f .lake/lib/libnative_Nat0.so
  test_cmd cmp "$NW/N17.linked.so" .lake/lib/libnative_Nat0.so
  logs N17-use
  test_err "$PWD/.lake/build/../lib/libnative_Nat0.so has no path in the action's input root" build Use2
  test_cmd_eq 0 count_method run
  check_lines "$NW/N17-use.jsonl" --modules "$MODS" --expect 'Use2:kind=lean,result=error,code=request' \
    --expect 'Nat0|Nat0.Tac|Nat0.Use:kind=lean,result=local-cache,action=digest'
)

# N18: with `nativeLibDir = "./lib"`, the name of Nat0's library in the input root has no `.` component: the
# `LinkSharedLibrary` request's output and Use2's input for that file are the same name. Use2's request takes the file
# by the digest of the service's output, and the file holds the fake's bytes
row_N18() (
  local rel=native/native.0/lib/libnative_Nat0.so
  enter N18 native; logs N18
  { echo 'nativeLibDir = "./lib"'; cat "$TEST_DIR/native/lakefile.toml"; } > lakefile.toml
  test_run build Use2 Nat0:shared
  test_cmd_eq "$NATIVES" natives
  test_cmd_eq "$rel" run_rels native/Nat0:shared libnative_Nat0.so
  test_cmd_eq "$rel" run_rels Use2 libnative_Nat0.so
  test_cmd by_service_digest Use2 native/Nat0:shared
  test_cmd fake_bytes .lake/build/lib/libnative_Nat0.so
)

# N19: with `nativeLibDir` and `leanLibDir` both `../lib`, Nat0's library is below the `leanLibDir`, which Lake names
# as a whole, so it has a path in the input root: the `LinkSharedLibrary` request runs on the service, its output and
# Use2's input for that file are the same name, Use2's request takes the file by the digest of the service's output,
# and the file holds the fake's bytes
row_N19() (
  local rel=lib/native.0/libnative_Nat0.so
  enter N19 native; logs N19
  { printf 'nativeLibDir = "../lib"\nleanLibDir = "../lib"\n'; cat "$TEST_DIR/native/lakefile.toml"; } > lakefile.toml
  test_run build Use2 Nat0:shared
  test_cmd_eq "$NATIVES" natives
  test_cmd_eq "$rel" run_rels native/Nat0:shared libnative_Nat0.so
  test_cmd_eq "$rel" run_rels Use2 libnative_Nat0.so
  test_cmd by_service_digest Use2 native/Nat0:shared
  FAKE_BYTES_LIB=.lake/lib test_cmd fake_bytes .lake/lib/libnative_Nat0.so
)

run_rows N1 N2 N3 N4 N5 N6 N7 T7 N9 N10 N11 N12 N13 N14 N15 N16 N17 N18 N19
