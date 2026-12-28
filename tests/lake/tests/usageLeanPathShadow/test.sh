#!/usr/bin/env bash
# PC17 (r5): a closure module the compile's setup does not name used to be loaded through the search path, where `lean`
# puts the toolchain's `lib/lean` last, so a workspace library directory holding a toolchain-named file shadowed the
# toolchain's module (for the compile, and for every reuse of its outputs). With `importArtsComplete`, the setup names
# every workspace module of the closure, and with `toolchainByName` the loader takes every other module from its own
# `lib/lean` by name: a compile never reads a shadow. Each row plants a shadow in the library directory of `ws`'s
# dependency `dep` and requires what the shadow cannot change: a compile with it present (the decision off, so it
# compiles) gives `T.K` the outputs of the unshadowed control compile, and a reuse with it present leaves those outputs.
# Every build leaves beside `T.K`'s outputs a contribution record with `searchFree` and no search load.
#   shadow    `Init/Prelude.olean` with other bytes (the toolchain's, one byte changed)
#   shadowir  `Init/Prelude.olean` with the toolchain's bytes and an `Init/Prelude.ir` with other bytes beside it
#   rootmiss  an `Init` directory without `Prelude.olean`: the search path's first root holding a package wins, so
#             a load through it would find no file
#   warm      the shadow (other bytes) planted beside a warm build directory, then a build: the outputs stay the
#             control's
#   restore   the shadow planted, the build directory emptied, Lake's artifact cache on and restoring: the outputs are the
#             control's
#   reorder   a second dependency, which holds no toolchain-named file, required first (the search path's order changes
#             and nothing shadows): the decision keeps
#   bynamed, searched, unlisted  `lean` on Lake's own setup of `T.K`, with a shadow and without, and with the setup's
#             flags taken out: see these rows below; `searched` is the control that shows the check of `bynamed` can
#             fail, and `unlisted` the one that catches a `lean` that falls back to the search path
source ../common.sh

./clean.sh
mkdir -p work
W=$PWD/work
export LAKE_CACHE_DIR="$W/cache" LAKE_ARTIFACT_CACHE=false
TC=$(lean --print-prefix)
PRELUDE=$TC/lib/lean/Init/Prelude
test_exp -f "$PRELUDE.olean"

mkdir -p "$W/dep/D" "$W/dep2/E" "$W/ws/T"
printf 'name = "dep"\n[[lean_lib]]\nname = "D"\nglobs = ["D.+"]\n' > "$W/dep/lakefile.toml"
printf 'def D.d : Nat := 1\n' > "$W/dep/D/X.lean"
printf 'name = "dep2"\n[[lean_lib]]\nname = "E"\nglobs = ["E.+"]\n' > "$W/dep2/lakefile.toml"
printf 'def E.e : Nat := 1\n' > "$W/dep2/E/Y.lean"
ws_lakefile() {  # ws_lakefile DEP...: the workspace requiring DEP... in that order
  { printf 'name = "ws"\ndefaultTargets = ["T"]\n'
    for d in "$@"; do printf '[[require]]\nname = "%s"\npath = "../%s"\n' "$d" "$d"; done
    printf '[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n'; } > "$W/ws/lakefile.toml"
}
ws_lakefile dep
printf 'def T.k : Nat := 2 + 3\ntheorem T.kk : T.k = 5 := rfl\n#eval T.k\n' > "$W/ws/T/K.lean"
(cd "$W/dep" && test_run build D)
(cd "$W/dep2" && test_run build E)
OUT=$W/ws/.lake/build/lib/lean/T/K
IR=$W/ws/.lake/build/ir/T/K.c

# build NAME [ARGS...]: `lake build -v T.K ARGS` in `ws`, its output in NAME.log and its decisions in NAME.dec; sets `rc`
build() {
  local name=$1; shift
  rc=0
  (cd "$W/ws" && LAKE_USAGE_DECISIONS="$W/$name.dec" "$LAKE" build -v T.K "$@") > "$W/$name.log" 2>&1 || rc=$?
  cat "$W/$name.log"
}
# The control: the compile with nothing shadowing, its outputs kept for the rows
build control
test_exp $rc = 0
cp "$OUT.olean" "$W/control.olean"
cp "$IR" "$W/control.c"
# the setup of the control's compile, for the unlisted row (a later keep writes none)
cp "$W/ws/.lake/build/ir/T/K.setup.json" "$W/control.setup.json"

fails=0
SH=$W/dep/.lake/build/lib/lean/Init
plant() {  # plant KIND: the shadow of row KIND
  rm -rf "$SH"; mkdir -p "$SH"
  case $1 in
    other) cp "$PRELUDE.olean" "$SH/Prelude.olean"; printf 'x' >> "$SH/Prelude.olean" ;;
    ir) cp "$PRELUDE.olean" "$SH/Prelude.olean"
      if [ -f "$PRELUDE.ir" ]; then cp "$PRELUDE.ir" "$SH/Prelude.ir"; fi
      printf 'x' >> "$SH/Prelude.ir" ;;
    rootmiss) printf 'not a module\n' > "$SH/README" ;;
    junk) printf 'not an olean\n' > "$SH/Prelude.olean" ;;
  esac
}
# search_free FILE: FILE (a `.qcontrib`) says its compile loaded nothing through the search path: `searchFree true` and
# no `search load` line of `lake usage dump`; else prints what it says
search_free() {
  local dump
  dump=$("$LAKE" usage dump "$1" 2>&1) || true
  grep -qx 'searchFree true' <<<"$dump" && ! grep -q '^search load ' <<<"$dump" && return 0
  grep -m3 -e '^searchFree' -e '^search load' -e rror <<<"$dump"
  return 1
}
# same NAME: the build of NAME succeeded and left `T.K` with the control's outputs, and with a contribution record whose
# compile loaded nothing through the search path. The record is the one every route leaves beside the outputs (a
# compile writes it, a keep or a restore puts back the one stored with them), and its header's `searchFree` is what
# each reuse route requires (`Lake.Usage.searchFreeRefusal?`). A keep writes no question trace, so none is read.
same() {
  local why
  if [ "$rc" = 0 ] && cmp -s "$W/control.olean" "$OUT.olean" && cmp -s "$W/control.c" "$IR"; then
    echo "EXPECT ok: $1: T.K has the control's outputs"
  else
    echo "FAILURE: $1: exit $rc; T.K's outputs are not the control's: $(cmp "$W/control.olean" "$OUT.olean" 2>&1 | head -n 1)"
    fails=$((fails + 1))
  fi
  if why=$(search_free "$OUT.qcontrib"); then
    echo "EXPECT ok: $1: T.K's contribution record has searchFree and no search load"
  else
    echo "FAILURE: $1: T.K's contribution record is not searchFree: $why"
    fails=$((fails + 1))
  fi
}
# compiled NAME: a compile with the shadow present, the decision off and the build directory empty
compiled() {
  rm -rf "$W/ws/.lake/build"
  usage_cutoff_off "$W/ws"
  build "$1"
  rm -f "$(usage_store "$W/ws")/ctl/cutoff"
  same "$1"
}

for kind in other ir rootmiss; do
  plant $kind
  compiled "shadow-$kind"
done
rm -rf "$SH"

# warm: the control's build directory in place, then the shadow, then a build
rm -rf "$W/ws/.lake/build"
build warm-base
plant other
build warm
same warm
rm -rf "$SH"

# restore: the outputs in Lake's artifact cache by input hash, then the shadow and an empty build directory
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
rm -rf "$W/ws/.lake/build"
build restore-base
plant other
rm -rf "$W/ws/.lake/build"
build restore
same restore
rm -rf "$SH"
export LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false

# reorder: nothing shadows, the search path's order changes
ws_lakefile dep2 dep
(cd "$W/ws" && test_run update)
rm -rf "$W/ws/.lake/build"
build reorder
if usage_kept "$W/reorder.dec" T.K; then echo "EXPECT ok: reorder: T.K kept"
else echo "FAILURE: reorder: T.K not kept"; fails=$((fails + 1)); fi
same reorder

# bynamed, searched, unlisted: `lean` on Lake's own setup of `T.K` (the control compile's) and on two changes of it,
# from `ws`, with the workspace's library directories on `LEAN_PATH` as a build has them; the shadow `junk` is an
# `Init/Prelude.olean` that is no .olean at all
#   bynamed   the setup as Lake wrote it (`importArtsComplete`, `toolchainByName`, no toolchain entry): with and without
#             the shadow it compiles to the same `.olean`, and its contribution record is searchFree. The loader takes
#             each toolchain module from its own `lib/lean` by name and never looks at the search path
#   searched  the control that bynamed can fail: both flags taken out, so that the loader takes every module from the
#             search path as plain `lean` does. Without the shadow it compiles and its record is not searchFree; with the
#             shadow it fails, since the search path's first root that holds `Init` wins
#   unlisted  `toolchainByName` taken out, `importArtsComplete` kept: the compile fails, naming a toolchain module the
#             setup does not name, which is never looked for on the search path (a `lean` that falls back to
#             `findOLean` there passes it, and fails this row)
SETUP=$W/control.setup.json
test_exp -f "$SETUP"
python3 - "$SETUP" "$W" <<'EOF'
import json, os, sys
s = json.load(open(sys.argv[1]))
assert s.get("importArtsComplete") is True, "Lake's setup of T.K does not set importArtsComplete"
assert s.get("toolchainByName") is True, "Lake's setup of T.K is not by name"
assert not any(isinstance(v, dict) and v.get("origin") == "toolchain" for v in s["importArts"].values()), \
    "Lake's by-name setup of T.K has a toolchain entry"
u = dict(s)
del u["toolchainByName"]
json.dump(u, open(os.path.join(sys.argv[2], "unlisted.setup.json"), "w"))
m = dict(u)
del m["importArtsComplete"]
json.dump(m, open(os.path.join(sys.argv[2], "searched.setup.json"), "w"))
EOF
ID=$(usage_decision "$W/control.dec" T.K identity)
test_exp -n "$ID"
LP=$W/ws/.lake/build/lib/lean:$W/dep/.lake/build/lib/lean:$W/dep2/.lake/build/lib/lean
# direct NAME SETUP: `lean` on SETUP, with the environment that decides the runtime digest as Lake gives it; its outputs
# and records in direct/NAME, its output in NAME.log; sets `rc`
direct() {
  local d=$W/direct/$1
  rm -rf "$d"; mkdir -p "$d"
  rc=0
  (cd "$W/ws" && LD_LIBRARY_PATH="$TC/lib/lean" LEAN_PATH=$LP lean --setup "$2" ./T/K.lean -o "$d/K.olean" \
    --qtrace="$d/K.qtrace" --qcontrib="$d/K.qcontrib" --qtrace-identity="$ID") > "$W/$1.log" 2>&1 || rc=$?
}
why=
direct bynamed "$SETUP"
if [ "$rc" != 0 ]; then
  echo "FAILURE: bynamed: the setup does not compile: $(head -n 3 "$W/bynamed.log")"; fails=$((fails + 1))
elif why=$(search_free "$W/direct/bynamed/K.qcontrib"); then
  echo "EXPECT ok: bynamed: the setup compiles, and its contribution record is searchFree"
else
  echo "FAILURE: bynamed: its contribution record is not searchFree: $why"; fails=$((fails + 1))
fi
plant junk
direct bynamed-junk "$SETUP"
if [ "$rc" = 0 ] && cmp -s "$W/direct/bynamed/K.olean" "$W/direct/bynamed-junk/K.olean"; then
  echo "EXPECT ok: bynamed: with the shadow it compiles to the same .olean"
else
  echo "FAILURE: bynamed: with the shadow: exit $rc: $(head -n 3 "$W/bynamed-junk.log")"; fails=$((fails + 1))
fi
rm -rf "$SH"
direct searched "$W/searched.setup.json"
if [ "$rc" != 0 ]; then
  echo "FAILURE: searched: UNKNOWN: without the flags the compile fails: $(head -n 3 "$W/searched.log")"
  fails=$((fails + 1))
elif why=$(search_free "$W/direct/searched/K.qcontrib"); then
  echo "FAILURE: searched: UNKNOWN: its record is searchFree, so bynamed's check of it could not fail"
  fails=$((fails + 1))
else
  echo "EXPECT ok: searched: without the flags the compile's record is not searchFree: $(tr '\n' ' ' <<<"$why")"
fi
plant junk
direct searched-junk "$W/searched.setup.json"
if [ "$rc" != 0 ]; then
  echo "EXPECT ok: searched: with the shadow the compile fails: $(head -n 1 "$W/searched-junk.log")"
else
  echo "FAILURE: searched: UNKNOWN: with the shadow the compile succeeds, so bynamed's check could not fail"
  fails=$((fails + 1))
fi
rm -rf "$SH"
direct unlisted "$W/unlisted.setup.json"
if [ "$rc" != 0 ] && grep -qE "module Init[A-Za-z.]* is not in the setup's importArts, which names every module the compile loads" \
    "$W/unlisted.log"; then
  echo "EXPECT ok: unlisted: without toolchainByName the compile fails, naming $(grep -oE 'module Init[A-Za-z.]*' "$W/unlisted.log" | head -n 1)"
else
  echo "FAILURE: unlisted: without toolchainByName: exit $rc: $(head -n 3 "$W/unlisted.log")"; fails=$((fails + 1))
fi

if [ $fails -gt 0 ]; then echo "FAILURE: $fails rows failed"; exit 1; fi
echo "no compile and no reuse depends on a shadow of a toolchain module"
