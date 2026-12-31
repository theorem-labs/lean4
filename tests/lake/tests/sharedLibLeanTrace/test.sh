#!/usr/bin/env bash
# A shared library that `buildSharedLib` links (a custom target, as an FFI library is) and that links Lean's own library
# (`-lleanshared`): that library, and `libInit_shared`, are covered by the compiler's digest, so the native link's trace
# leaves them out (`ToolchainTraces.nativeLink`), and only Lean's trace holds them (`BuildContext.leanTrace`, the
# toolchain's stamp). The library's key holds Lean's trace, as those of Lean's own links do: with only the stamp changed
# (`LEAN_GITHASH` naming another Lean), the library links again, and its object does not compile again. With nothing
# changed, neither is built (the control). Both compile and link with Lean's C compiler (`getLeanCc`) and Lean's link
# flags: a compiler that is a script, as the `cc` of a Nix shell is, binds no key, so Lake would build both again in
# every build, and the control would fail.
source ../common.sh
here=$(pwd)
work=$here/work
rm -rf "$work"
w=$work/w
mkdir -p "$w"
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
export LAKE_ARTIFACT_CACHE=false LAKE_CACHE_DIR=$work/cache
unset LAKE_USAGE_DECISIONS LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD LEAN_GITHASH

printf 'int x_value(void) { return 1; }\n' > "$w/x.c"
cat > "$w/lakefile.lean" <<'EOF'
import Lake
open System Lake DSL

package w

target x.o pkg : FilePath := do
  buildO (pkg.buildDir / "c" / "x.o") (← inputTextFile <| pkg.dir / "x.c") #[] #["-fPIC"] (← getLeanCc).toString

@[default_target]
target libx pkg : Dynlib := do
  buildSharedLib "x" (pkg.buildDir / "lib" / nameToSharedLib "x") #[← x.o.fetch] #[]
    (weakArgs := (← getLeanLinkSharedFlags) ++ #["-L", (← getLeanLibDir).toString]) (traceArgs := #["-lleanshared"])
    (linker := (← getLeanCc).toString)
EOF

# build NAME [VAR=VALUE...]: `lake build -v` in the workspace with the variables, its output in work/NAME.out
build() {
  local name=$1 rc=0
  shift
  (cd "$w" && env "$@" "$LAKE" build -v) > "$work/$name.out" 2>&1 || rc=$?
  [ $rc = 0 ] || fail "$name: exit $rc: $(tail -n 20 "$work/$name.out")"
}
built() { grep -qF "Built w/$2" "$work/$1.out"; }

build first
built first libx && built first x.o || fail "first: libx and x.o are not both built: $(cat "$work/first.out")"
build same
if ! built same libx && ! built same x.o
then ok "same: with nothing changed, neither the library nor its object is built"
else fail "same: something was built again: $(cat "$work/same.out")"; fi
build stamp LEAN_GITHASH=0123456789abcdef0123456789abcdef01234567
if built stamp libx && ! built stamp x.o
then ok "stamp: with only Lean's trace changed, the library links again and its object does not compile again"
else
  fail "stamp: libx built: $(built stamp libx && echo yes || echo no), x.o built: $(built stamp x.o && echo yes || echo no):" \
    "$(cat "$work/stamp.out")"
fi

[ $fails = 0 ] && echo "all passed" || { echo "$fails failed"; exit 1; }
