#!/usr/bin/env bash
# What Lake's trace of a module or a native artifact holds of the toolchain beyond its stamp (C3 of
# doc/dev/usage-trace.md). A copy of the toolchain gets changes of files outside the compiler alone (each set with its
# manifest line by `setfile.py`), which keep `compilerDigest`, the stamp and the toolchain's admission:
# - toolchain modules outside the compiler (`Lake.addToolchainImport`): when a Lake module file is added, the module
#   that imports a Lake module is decided again (its trace moved), and the ones that import only the compiler's modules
#   are replayed by their traces;
# - a toolchain file read by compile-time code (`Lake.ModuleReads.checks`, made on the trace route by
#   `ModuleReads.trace?`): when the file it read changes, the module that read it builds again, and the one that
#   imports only the compiler's modules does not;
# - the native-tool bundle (`ToolchainTraces.nativeCompile`, `nativeLink`, `Lake.addCcTrace`, `Lake.addLinkerTrace`,
#   `Lake.addArchiverTrace`): the toolchain bundles LLVM's clang, ld.lld and llvm-ar as real files (CMake's
#   `LEAN_LLVM_BUNDLE_ROOT`, with which the fast loop and CI build it), and `bin/clang.cfg` makes the bundled clang link
#   with the bundled ld.lld. The library Tn is precompiled and the executable tnexe imports it, the native steps of a
#   machcsl-shaped workspace (`precompileModules`, `lean_exe`); a build with nothing changed reuses every output. Only
#   `bin/clang` grown (bytes after the program: other
#   bytes, the same behaviour): Tn.A's object compiles and its module library links again. Only `bin/ld.lld` grown: the
#   library links again. Only `bin/llvm-ar` grown: the static library is archived again (the bundle's digest is in every
#   native trace, so each change also compiles the objects again). Only `include/lean/lean.h`
#   changed: the object compiles again. Only a program of `libexec/` changed, which no `-###` output names (a `gcc`'s
#   `lto1`, which `lto-wrapper` runs): the object compiles again;
# - the effective arguments of what the driver runs (`Lake.normalizeProbeArgs`): the library Tc links with the bundled
#   clang and a configuration file (`--config=`), whose text changes only a linker flag (`-z noexecstack` to
#   `-z execstack`): the library links again, and its objects do not compile again. A copy of the workspace at another
#   path, built with another temporary directory, has the same compiler and linker identities in its traces. A
#   library's `moreLeancArgs` flag (`-fbracket-depth=500`, as machcsl's model sets) unchanged replays, and changed
#   compiles the objects again;
# - a tool outside the bundle (`Lake.Internal.nativeReuse`): a C compiler outside the toolchain (`LEAN_CC`), a wrapper
#   script that runs its child, never reuses an output, and the log names why; with only the child changed, the object
#   compiles and the library links again. An archiver outside the toolchain (`LEAN_AR`) likewise. A compiler outside the
#   toolchain that is machine code reuses: its identity holds what it runs (`../nativeOutsideTool` changes each part);
# - a driver whose file Lake cannot tell (`cc` by its bare name with no `PATH`, which the spawn still finds in the
#   default search path, as a bare name on Windows): the build fails, though the driver's version text and the programs
#   it runs can be read;
# - a package named `lean4` with `bootstrap` gets nothing special: with the wrapper outside the bundle and
#   `LAKE_LEAN_TOOLCHAIN_BUILD=1` (which no Lake reads), its objects build again on a build with nothing changed, the
#   reason named, and when only the wrapper's child changed in a way the identity does not show, the library holds the
#   bytes that child built;
# - `leanir` (`Lake.leanirTrace`): Tl.P's code generation is postponed (`compiler.postponeCompile`), so `leanir` writes
#   its IR and C file; the twin Tw.Q's is not. Only `bin/leanir` replaced (the same program with bytes after it): Tl.P's
#   code is generated again, and Tw.Q replays by its trace. Only a part of the `LeanIR` modules changed
#   (`lib/lean/LeanIR.olean`, which no compile here imports): the same.
# - the build's commit against the toolchain it pinned when it started (PC14 r9-r11): a build of the precompiled
#   library Th (Th.A, Th.H, which imports Th.A, and Th.C, which imports Th.H), held at a compile (`hold_eval`) while the
#   test changes the toolchain, fails naming the file, and leaves nothing reusable: with the toolchain put back and
#   verified again, the next build compiles and links again. The changes: `bin/ld.lld` replaced by a rename (other
#   bytes) after the build started and before the link (`ldswap`); `bin/lean` replaced so before Th.C compiles
#   (`leanswap`); a consistent replacement, a Lake file with its manifest line and the toolchain verified again
#   (`consistent`, which a check against a `.verified` file written since would pass); `bin/ld.lld` written in place
#   (`inplace`); `bin/clang` a link whose target is replaced (`linktarget`). A helper beside the bundled clang
#   (`bin/clang-helper`, unlisted) run as `LEAN_CC` never reuses (`helper`). Across a checkpoint (`checkpoint`): the
#   build is held at Th.H until its first checkpoint commits Th.A, then `include/lean/lean.h` is replaced: the build
#   fails, and the next build replays Th.A (committed) and compiles Th.H, whose result finished after that checkpoint.
#   A build retracts its own traces alone (`othertrace`): while a build that wrote Th.A's trace is held at Th.H, a build of
#   another workspace that requires the package compiles Th.A from a changed source and commits; then the toolchain
#   changes. The held build fails, and Th.A's trace, which is the other build's, stays, and that workspace replays it.
#   The retraction takes the module's publication lock (`retractlock`): the other build is held while it publishes Th.A
#   (`../usageKeepPush/Interpose.c`), so the held build does not end before the other one goes on.
# - each file of Lake on a line of the manifest (`Lake.Usage.unlistedLakeFile?`): `compilerDigest` leaves Lake's files
#   out, and `lean --verify-toolchain` checks only the files that the manifest lists, so Lake checks that it lists each
#   of them. The copy lists each file of `bin/lake`, `bin/lake-launch`, `lib/libLake*`, `lib/lean/libLake*`,
#   `lib/lean/Lake*` and `lib/lean/LakeMain.*` (build records left out), and its builds are admitted and reuse
#   (`again`). With the line of one Lake file taken out (`lib/lean/Lake/Version.olean`, then
#   `lib/lean/libLake_shared.so`), `lean --verify-toolchain` passes and the compiler digest stays, and a build from the
#   store reuses nothing: each module compiles by rule `toolchain-unverified`, and the warning names the file and says
#   that `lean --verify-toolchain` passes here (`unlisted-*`). With the line back, the build is admitted again and the
#   next one reuses each module (`relisted`, `relisted2`).
# A build with nothing changed builds nothing (the control).
source ../common.sh

TEST_DIR=$PWD
./clean.sh
trap 'cd "$TEST_DIR" && ./clean.sh' EXIT
unset LAKE_OVERRIDE_LEAN LEAN_SYSROOT LEAN
SCRIPT=$(realpath ../../../../script/usage/compiler-digest.py)
SETFILE=$PWD/setfile.py
ROOT=$(realpath "$(lean --print-prefix)")
mkdir work
# A copy, not hard links: a link moves the status-change time of every file it links, which the admission of the
# toolchain the other tests run compares
cp -a "$ROOT" work/tc
TC=$PWD/work/tc
python3 "$SETFILE" "$TC" lib/lean/Lake/ReadProbe.olean "read by compile-time code, first"
"$TC/bin/lean" --verify-toolchain
DIGEST=$("$TC/bin/lean" --compiler-digest)
mkdir -p work/ws/Tt
printf 'name = "tt"\n\n[[lean_lib]]\nname = "Tt"\n' > work/ws/lakefile.toml
printf 'import Lean.Data.Json\n\ndef core : Nat := 1\n' > work/ws/Tt/Core.lean
printf 'import Lake.Util.Name\n\ndef withLake : Nat := 2\n' > work/ws/Tt/WithLake.lean
cat > work/ws/Tt/ReadsLake.lean <<'EOF'
#eval show IO Unit from do
  let tc := (← IO.appPath).parent.get!.parent.get!
  IO.println s!"probe: {(← IO.FS.readBinFile (tc / "lib" / "lean" / "Lake" / "ReadProbe.olean")).size}"
EOF
cd work/ws

build() {  # build NAME: builds the modules with the copy's Lake, its output in NAME.out
  "$TC/bin/lake" build -v Tt.Core Tt.WithLake Tt.ReadsLake > "$1.out" 2>&1
  cat "$1.out"
}
# change NAME TEXT: sets Lake's file NAME to TEXT in the copy, as an install would, keeping the compiler's identity
change() {
  python3 "$SETFILE" "$TC" "lib/lean/Lake/$1" "$2"
  python3 "$SCRIPT" check "$TC"
  "$TC/bin/lean" --verify-toolchain
  test_exp "$("$TC/bin/lean" --compiler-digest)" = "$DIGEST"
}
build first
match_pat 'Built Tt\.Core' first.out
match_pat 'Built Tt\.WithLake' first.out
match_pat 'Built Tt\.ReadsLake' first.out
build again
no_match_pat 'Built Tt\.' again.out
no_match_text 'is not the one Lake verified' again.out

# The manifest must list each file of Lake. First the control: the copy's manifest lists each of them, build records
# left out as `script/usage/compiler-digest.py` leaves them out, so the builds above were admitted with all of them
MAN=$TC/lib/lean/compiler-digest.manifest
python3 - "$TC" > "$TEST_DIR/work/lakefiles.txt" <<'EOF' || { cat "$TEST_DIR/work/lakefiles.txt"; exit 1; }
import os, sys
root = sys.argv[1]
lines = open(os.path.join(root, "lib/lean/compiler-digest.manifest"), "rb").read().decode().split("\n")
listed = {line.split("\t", 2)[2] for line in lines[3:] if line}
def build_only(name):
    return name == "temp" or name.endswith((".export", ".hash", ".trace", ".rsp", ".filelist", ".usage"))
found, missing = [], []
def walk(rel, take):
    if not os.path.isdir(os.path.join(root, rel)):
        return
    for name in sorted(os.listdir(os.path.join(root, rel))):
        if build_only(name) or not take(name):
            continue
        sub = f"{rel}/{name}"
        if sub in listed:
            found.append(sub)
        elif os.path.isdir(os.path.join(root, sub)):
            walk(sub, lambda _: True)
        else:
            missing.append(sub)
walk("bin", lambda n: n.removesuffix(".exe") in ("lake", "lake-launch"))
walk("lib", lambda n: n.startswith("libLake"))
walk("lib/lean", lambda n: n == "Lake" or n.startswith(("Lake.", "LakeMain.", "libLake")))
if missing:
    print(f"FAILURE: UNKNOWN: the copy's manifest leaves out {len(missing)} files of Lake, first {missing[:5]}")
    sys.exit(1)
if len(found) < 3 or "lib/lean/Lake/Version.olean" not in found:
    print(f"FAILURE: UNKNOWN: only {len(found)} files of Lake were found: {found[:5]}")
    sys.exit(1)
print(f"the manifest lists each of the {len(found)} files of Lake")
EOF
cat "$TEST_DIR/work/lakefiles.txt"
cp -p "$MAN" "$TEST_DIR/work/manifest.full"
cp -a "$TEST_DIR/work/ws" "$TEST_DIR/work/wsl"
WL=$TEST_DIR/work/wsl
for rel in lib/lean/Lake/Version.olean lib/lean/libLake_shared.so; do
  n=unlisted-$(basename "$rel")
  [ -e "$TC/$rel" ] || { echo "FAILURE: UNKNOWN: the copy has no $rel"; exit 1; }
  python3 - "$MAN" "$rel" <<'EOF'
import os, sys
man, rel = sys.argv[1:]
lines = open(man, "rb").read().split(b"\n")
body = [line for line in lines[3:-1] if line.split(b"\t", 2)[2] != rel.encode()]
assert len(body) == len(lines) - 5, f"{len(lines) - 4 - len(body)} lines name {rel}"
open(man + ".new", "wb").write(b"\n".join(lines[:3] + body) + b"\n")
os.replace(man + ".new", man)
EOF
  # The compiler's own check cannot see it: it checks the files on the manifest's lines, and this file is on none
  "$TC/bin/lean" --verify-toolchain
  test_exp "$("$TC/bin/lean" --compiler-digest)" = "$DIGEST"
  (cd "$WL" && rm -rf .lake/build && export LAKE_USAGE_DECISIONS="$TEST_DIR/work/$n.dec" && build "$n")
  # Nothing is reused: each module compiles, by rule `toolchain-unverified`
  no_match_pat 'Replayed Tt\.|Kept Tt\.' "$WL/$n.out"
  for m in Tt.Core Tt.WithLake Tt.ReadsLake; do
    match_pat "Built ${m//./\\.}" "$WL/$n.out"
    test_exp "$(usage_decision "$TEST_DIR/work/$n.dec" "$m" rule)" = toolchain-unverified
  done
  # The warning names the file, and does not send its reader to `lean --verify-toolchain`, which passes here
  match_text "/$rel: the toolchain's manifest does not list it" "$WL/$n.out"
  match_text 'checks the files the manifest lists, so it passes here' "$WL/$n.out"
  no_match_text 'if that fails too, install the toolchain again' "$WL/$n.out"
  cp -p "$TEST_DIR/work/manifest.full" "$MAN"
  "$TC/bin/lean" --verify-toolchain
done
# With the line back (the file unchanged), the build is admitted again, and the next one reuses each module
(cd "$WL" && rm -rf .lake/build && export LAKE_USAGE_DECISIONS="$TEST_DIR/work/relisted.dec" && build relisted)
no_match_text 'is not the one Lake verified' "$WL/relisted.out"
for m in Tt.Core Tt.WithLake Tt.ReadsLake; do
  r=$(usage_decision "$TEST_DIR/work/relisted.dec" "$m" rule) || r=none
  test_exp "$r" != toolchain-unverified
done
(cd "$WL" && build relisted2)
no_match_pat 'Built Tt\.' "$WL/relisted2.out"
rm -rf "$WL"

change TraceProbe.olean "a Lake module file no compile imports"
build addedmodule
# Tt.WithLake's trace moved, so it is decided again: the decision keeps it (its answers hold: the new file is in no
# closure), or it builds; a module replayed by its trace has neither line
match_pat 'Built Tt\.WithLake|Kept Tt\.WithLake' addedmodule.out
no_match_pat 'Built Tt\.Core|Kept Tt\.Core' addedmodule.out
no_match_pat 'Built Tt\.ReadsLake|Kept Tt\.ReadsLake' addedmodule.out

change ReadProbe.olean "read by compile-time code, second"
build readchanged
match_pat 'Built Tt\.ReadsLake' readchanged.out
no_match_pat 'Built Tt\.Core' readchanged.out

# The native rows. The toolchain must bundle LLVM's tools as real files, and its clang must link with its ld.lld
cd "$TEST_DIR"
for t in clang ld.lld llvm-ar; do
  if [ ! -f "$TC/bin/$t" ] || [ -L "$ROOT/bin/$t" ]; then
    echo "FAILURE: UNKNOWN: the toolchain bundles no bin/$t as a file (configure with -DLEAN_LLVM_BUNDLE_ROOT)"
    exit 1
  fi
done
"$TC/bin/clang" -### -x c /dev/null -o "$PWD/work/probe.out" 2> work/probe.txt || true
grep -qF "$(realpath "$TC")/bin/ld.lld\"" work/probe.txt ||
  { echo "FAILURE: UNKNOWN: the bundled clang links with no bundled ld.lld"; cat work/probe.txt; exit 1; }
LOGS=$PWD/work/logs; mkdir -p "$LOGS" work/tmp2
# grown REL: the toolchain's program REL with bytes after it, set with its manifest line: other bytes, the same behaviour
grown() {
  cp "$TC/$1" "$LOGS/grown"
  printf 'bytes after the program' >> "$LOGS/grown"
  python3 "$SETFILE" --exec "$TC" "$1" "@$LOGS/grown"
}
# lib DIR NAME [MORE] [PKG] [PKGMORE]: a workspace in work/DIR (package PKG, default DIR, its header ending in PKGMORE)
# whose library NAME is precompiled, its lakefile ending in MORE: NAME.A, and NAME.B, whose compile loads NAME.A's
# module library
lib() {
  rm -rf "work/$1"; mkdir -p "work/$1/$2"
  printf 'name = "%s"\n%s\n[[lean_lib]]\nname = "%s"\nglobs = ["%s.+"]\nprecompileModules = true\n%b' \
    "${4:-$1}" "${5:-}" "$2" "$2" "${3:-}" > "work/$1/lakefile.toml"
  printf 'def %s.a : Nat := 1\n' "$2" > "work/$1/$2/A.lean"
  printf 'import %s.A\n\ndef %s.b : Nat := %s.a + 1\n' "$2" "$2" "$2" > "work/$1/$2/B.lean"
}
# withroot DIR NAME: library NAME of work/DIR gets its root module NAME (importing NAME.A and NAME.B) and takes it among
# its modules (`NAME.*`): an importer in another library loads NAME's whole shared library as a plugin, as upstream Lake
# does (D22), and a plugin's initializer is its root's (`LeanLib.isPlugin`)
withroot() {
  printf 'import %s.A\nimport %s.B\n' "$2" "$2" > "work/$1/$2.lean"
  sed -i "s/globs = \[\"$2\.+\"\]/globs = [\"$2.*\"]/" "work/$1/lakefile.toml"
  grep -q "globs = \[\"$2\.\*\"\]" "work/$1/lakefile.toml" || { echo "FAILURE: withroot did not set $2's globs"; exit 1; }
}
# ids DIR: the C compiler's and the linker's identities in the trace files of workspace DIR, as (caption, hash) lines
ids() {
  python3 - "$1" <<'EOF'
import json, os, sys
out = set()
def walk(inputs):
    for caption, val in inputs:
        if isinstance(val, list):
            walk(val)
        elif caption.startswith(("C compiler:", "linker:")):
            out.add(f"{caption}\t{val}")
for d, _, fs in os.walk(os.path.join(sys.argv[1], ".lake")):
    for f in fs:
        if f.endswith(".trace"):
            try:
                walk(json.load(open(os.path.join(d, f))).get("inputs", []))
            except (ValueError, AttributeError, TypeError):
                pass
print("\n".join(sorted(out)))
EOF
}
# Tn, a precompiled library, and tnexe, an executable that imports it: the native steps a machcsl-shaped workspace runs
# (`precompileModules` and `lean_exe`)
EXE='\n[[lean_exe]]\nname = "tnexe"\nroot = "TnMain"\n'
lib nws Tn "$EXE"
withroot nws Tn
printf 'import Tn.B\n\ndef main : IO Unit := IO.println Tn.b\n' > work/nws/TnMain.lean
cd work/nws
# out NAME CMD...: runs CMD with its output in NAME.out, prints that output, and returns CMD's status
out() {
  local name=$1 rc=0; shift
  "$@" > "$name.out" 2>&1 || rc=$?
  cat "$name.out"
  return $rc
}
# nbuild NAME [ENV...]: builds Tn, its static library and tnexe with the copy's Lake and its own tools (no `LEAN_CC`
# or `LEAN_AR` of the test's environment, unless ENV names one), its output in NAME.out
nbuild() {
  local name=$1; shift
  out "$name" env -u LEAN_CC -u LEAN_AR "$@" "$TC/bin/lake" build -v Tn Tn:static tnexe
}
nbuild native1
match_pat 'Built Tn\.A:c\.o' native1.out
match_pat 'Built Tn\.A:dynlib' native1.out
match_pat 'Built Tn:static' native1.out
match_pat 'Built tnexe' native1.out
no_match_pat 'always built' native1.out

# The same workspace at another path, built with another temporary directory, has the same identities: only the
# probe's temporary and working-directory paths differ in the driver's `-###` output, which Lake normalizes
cd "$TEST_DIR"
lib nws2 Tn "$EXE" nws
withroot nws2 Tn
cp work/nws/TnMain.lean work/nws2/
(cd work/nws2 && env -u LEAN_CC -u LEAN_AR TMPDIR="$TEST_DIR/work/tmp2" "$TC/bin/lake" build -v Tn Tn:static tnexe) \
  > work/nws2.out 2>&1 || { cat work/nws2.out; echo "FAILURE: the copy's build failed"; exit 1; }
ids work/nws > work/ids1.txt
ids work/nws2 > work/ids2.txt
cat work/ids1.txt
test_exp -s work/ids1.txt
test_cmd grep -q '^linker:' work/ids1.txt
test_cmd diff work/ids1.txt work/ids2.txt
cd work/nws

nbuild native2
no_match_pat 'Built Tn|Built tnexe' native2.out
grown bin/clang
nbuild nativecc
match_pat 'Built Tn\.A:c\.o' nativecc.out
match_pat 'Built Tn\.A:dynlib' nativecc.out
grown bin/ld.lld
nbuild nativeld
match_pat 'Built Tn\.A:dynlib' nativeld.out
match_pat 'Built Tn\.A:c\.o' nativeld.out
grown bin/llvm-ar
nbuild nativear
match_pat 'Built Tn:static' nativear.out
match_pat 'Built Tn\.A:c\.o' nativear.out
cp "$TC/include/lean/lean.h" "$LOGS/lean.h"
printf '/* a change of the header alone */\n' >> "$LOGS/lean.h"
python3 "$SETFILE" "$TC" include/lean/lean.h "@$LOGS/lean.h"
nbuild nativeheader
match_pat 'Built Tn\.A:c\.o' nativeheader.out
# A program of the bundle that no `-###` output names: the bundle's digest holds it
LTO1=libexec/gcc/x86_64-linux-gnu/15/lto1
mkdir -p "$TC/${LTO1%/*}"
printf '#!/bin/sh\n# one\n' > "$LOGS/lto1"
python3 "$SETFILE" --exec "$TC" "$LTO1" "@$LOGS/lto1"
nbuild lto1a
nbuild lto1b
no_match_pat 'Built Tn' lto1b.out
printf '#!/bin/sh\n# two\n' > "$LOGS/lto1"
python3 "$SETFILE" --exec "$TC" "$LTO1" "@$LOGS/lto1"
nbuild lto1
match_pat 'Built Tn\.A:c\.o' lto1.out
"$TC/bin/lean" --verify-toolchain

# Effective arguments: a configuration file of the bundled clang whose text changes only a linker flag (the symbol
# hash table's style: `-z execstack` would make the module library one that glibc refuses to load)
CFG=$LOGS/link.cfg
printf -- '-fuse-ld=lld -Wl,--hash-style=gnu\n' > "$CFG"
cd "$TEST_DIR"
lib cws Tc "moreLinkArgs = [\"--config=$CFG\"]\n"
cd work/cws
cbuild() { out "$1" env -u LEAN_CC -u LEAN_AR "$TC/bin/lake" build -v Tc; }
cbuild cfg1
match_pat 'Built Tc\.A:dynlib' cfg1.out
cbuild cfg2
no_match_pat 'Built Tc' cfg2.out
printf -- '-fuse-ld=lld -Wl,--hash-style=both\n' > "$CFG"
cbuild cfgflag
match_pat 'Built Tc\.A:dynlib' cfgflag.out
no_match_pat 'Built Tc\.A:c\.o' cfgflag.out
# A library's `moreLeancArgs` (machcsl's model sets `-fbracket-depth=500`) reach the arguments the compile's `-###`
# output binds: an unchanged flag replays, a changed one compiles the objects again
cd "$TEST_DIR"
lib mws Tm 'moreLeancArgs = ["-fbracket-depth=500"]\n'
cd work/mws
mbuild() { out "$1" env -u LEAN_CC -u LEAN_AR "$TC/bin/lake" build -v Tm; }
mbuild leanc1
match_pat 'Built Tm\.A:c\.o' leanc1.out
mbuild leanc2
no_match_pat 'Built Tm' leanc2.out
sed -i 's/-fbracket-depth=500/-fbracket-depth=600/' lakefile.toml
mbuild leancflag
match_pat 'Built Tm\.A:c\.o' leancflag.out

# A C compiler outside the toolchain: a wrapper that runs its child, a script that runs this machine's `cc`
CC=$(command -v cc)
CDRV=$LOGS/cdrv; mkdir -p "$CDRV"
printf '#!/bin/sh\nexec "%s/child" "$@"\n' "$CDRV" > "$CDRV/cc"; chmod +x "$CDRV/cc"
# child VERSION [APPEND]: the wrapper's child, VERSION only changing its bytes; with APPEND, the child adds a byte to
# each object it writes, which no `-###` output shows
child() {
  { printf '#!/bin/sh\n# %s\n"%s" "$@" || exit $?\n' "$1" "$CC"
    [ -z "${2:-}" ] ||
      printf 'o=; p=; for a; do [ "$p" = -o ] && o=$a; p=$a; done\ncase "$o" in *.o|*.o.*) printf X >> "$o";; esac\n'
  } > "$CDRV/child"
  chmod +x "$CDRV/child"
}
child one
cd "$TEST_DIR/work/nws"
nbuild custom1 LEAN_CC="$CDRV/cc"
match_pat 'Built Tn\.A:c\.o' custom1.out
match_pat "always built: '$CDRV/cc' is outside the toolchain's native-tool bundle" custom1.out
nbuild custom2 LEAN_CC="$CDRV/cc"
match_pat 'Built Tn\.A:c\.o' custom2.out
match_pat 'Built Tn\.A:dynlib' custom2.out
child two
nbuild customchild LEAN_CC="$CDRV/cc"
match_pat 'Built Tn\.A:c\.o' customchild.out
match_pat 'Built Tn\.A:dynlib' customchild.out
# A compiler outside the toolchain that is machine code, this machine's `cc` itself, reuses on a build with nothing changed
[ "$(head -c 2 "$CC")" != '#!' ] || { echo "FAILURE: UNKNOWN: this machine's cc is a script"; exit 1; }
nbuild customplain1 LEAN_CC="$CC"
match_pat 'Built Tn\.A:c\.o' customplain1.out
no_match_pat 'always built' customplain1.out
nbuild customplain2 LEAN_CC="$CC"
no_match_pat 'Built Tn' customplain2.out
# An archiver outside the toolchain: a script that runs this machine's `ar`
printf '#!/bin/sh\nexec "%s" "$@"\n' "$(command -v ar)" > "$LOGS/ar"; chmod +x "$LOGS/ar"
nbuild customar1 LEAN_AR="$LOGS/ar"
nbuild customar2 LEAN_AR="$LOGS/ar"
match_pat 'Built Tn:static' customar2.out
match_pat "always built: '$LOGS/ar' is outside the toolchain's native-tool bundle" customar2.out

# A driver whose file Lake cannot tell: `cc` by its bare name with no `PATH` (the spawn searches the default path)
env -u PATH -u LEAN_AR LEAN_CC=cc "$TC/bin/lake" build -v Tn > unresolved.out 2>&1 && rc=0 || rc=$?
cat unresolved.out
test_exp "$rc" != 0
match_pat "cannot tell which file the driver 'cc' runs" unresolved.out

# A package named `lean4` with `bootstrap`, whose headers are in its build directory, as Lean's own stage build is
cd "$TEST_DIR"
child one
# boot DIR NAME [ENV...]: builds the static library Tb of the bootstrap package NAME in work/DIR with the wrapper, its
# output in work/DIR.out, and prints the library's SHA-256
boot() {
  local dir=$1 name=$2; shift 2
  [ -d "work/$dir" ] || lib "$dir" Tb "" "$name" 'bootstrap = true'
  mkdir -p "work/$dir/.lake/build/include"
  cp -r "$TC/include/lean" "work/$dir/.lake/build/include/"
  (cd "work/$dir" && env -u LEAN_AR LEAN_CC="$CDRV/cc" "$@" "$TC/bin/lake" build -v Tb:static) > "work/$dir.out" 2>&1 ||
    { cat "work/$dir.out" >&2; echo "FAILURE: the build of $dir failed" >&2; exit 1; }
  cat "work/$dir.out" >&2
  sha256sum "$(find "work/$dir/.lake/build" -name 'libTb.a' -print -quit)" | cut -c1-64
}
U1=$(boot uws lean4 LAKE_LEAN_TOOLCHAIN_BUILD=1)
test_exp -n "$U1"
match_pat 'always built' work/uws.out
# Nothing changed: the objects build again, the reason named
U1b=$(boot uws lean4 LAKE_LEAN_TOOLCHAIN_BUILD=1)
match_pat 'Built Tb\.A:c\.o' work/uws.out
match_pat "always built: '$CDRV/cc' is outside the toolchain's native-tool bundle" work/uws.out
test_exp "$U1b" = "$U1"
# Only the wrapper's child changed, adding a byte to each object, which the identity does not show: the library holds
# the bytes that child built
child two append
U2=$(boot uws lean4 LAKE_LEAN_TOOLCHAIN_BUILD=1)
test_exp -n "$U2"
match_pat 'Built Tb\.A:c\.o' work/uws.out
test_exp "$U2" != "$U1"
child one

# leanir: the library Tl postpones its code generation, the twin library Tw does not
cd "$TEST_DIR"
mkdir -p work/lws/Tl work/lws/Tw
printf 'name = "tl"\n\n[[lean_lib]]\nname = "Tl"\nglobs = ["Tl.+"]\n' > work/lws/lakefile.toml
printf 'leanOptions = { compiler.postponeCompile = true }\n\n[[lean_lib]]\nname = "Tw"\nglobs = ["Tw.+"]\n' \
  >> work/lws/lakefile.toml
printf 'module\n\npublic def Tl.p : Nat := 1\n' > work/lws/Tl/P.lean
printf 'module\n\npublic def Tw.q : Nat := 2\n' > work/lws/Tw/Q.lean
cd work/lws
# lbuild NAME: builds the C files of Tl.P and Tw.Q with the copy's Lake, its output in NAME.out
lbuild() { out "$1" env -u LEAN_CC "$TC/bin/lake" build -v Tl.P:c Tw.Q:c; }
lbuild leanir1
match_pat 'Built Tl\.P:irArts' leanir1.out
test_exp -f .lake/build/ir/Tl/P.c
lbuild leanir2
no_match_pat 'Built T' leanir2.out
cp "$TC/bin/leanir" "$LOGS/leanir"
printf 'bytes after the program' >> "$LOGS/leanir"
python3 "$SETFILE" --exec "$TC" bin/leanir "@$LOGS/leanir"
lbuild leanirexe
match_pat 'Built Tl\.P:irArts' leanirexe.out
no_match_pat 'Built Tw\.Q|Kept Tw\.Q' leanirexe.out
cp "$TC/lib/lean/LeanIR.olean" "$LOGS/LeanIR.olean"
printf 'bytes after the data' >> "$LOGS/LeanIR.olean"
python3 "$SETFILE" "$TC" lib/lean/LeanIR.olean "@$LOGS/LeanIR.olean"
lbuild leanirpart
match_pat 'Built Tl\.P:irArts' leanirpart.out
no_match_pat 'Built Tw\.Q|Kept Tw\.Q' leanirpart.out

# The build's commit against the toolchain it pinned when it started (PC14 r9-r11)
cd "$TEST_DIR"
GATES=$TEST_DIR/work/gates; mkdir -p "$GATES"
export LAKE_CACHE_DIR=$TEST_DIR/work/hcache
lib hws Th
printf 'def Th.a : Nat := 1\n%s\n' "$(hold_eval a)" > work/hws/Th/A.lean
printf 'import Th.A\n%s\ndef Th.h : Nat := Th.a + 2\n' "$(hold_eval h)" > work/hws/Th/H.lean
printf 'import Th.H\n\ndef Th.c : Nat := Th.h + 1\n' > work/hws/Th/C.lean
cd work/hws
# hbuild NAME: builds Th with the copy's Lake and its own tools, its output in NAME.out
hbuild() { out "$1" env -u LEAN_CC -u LEAN_AR "$TC/bin/lake" build -v Th; }
# hstart NAME GATE: starts that build in the background, held at the line `hold_eval GATE` until GATE's file exists,
# and returns once the compile holds
hstart() {
  rm -f "$GATES/$2" "$GATES/$2.waiting"
  setsid env -u LEAN_CC -u LEAN_AR LAKE_TEST_HOLD_AFTER="lake-test-hold-$2=$GATES/$2" "$TC/bin/lake" build -v Th \
    > "$1.out" 2>&1 &
  HPID=$!
  local _
  for _ in $(seq 1 3000); do
    [ -e "$GATES/$2.waiting" ] && return 0
    kill -0 $HPID 2> /dev/null || { cat "$1.out"; echo "FAILURE: UNKNOWN: the build ended before it held at $2"; exit 1; }
    sleep 0.1
  done
  echo "FAILURE: UNKNOWN: the build did not hold at $2 in 300 s"; exit 1
}
# hfail NAME GATE FILE: releases the held build, which must fail naming FILE as a file that changed during the build
hfail() {
  touch "$GATES/$2"
  local rc=0; wait $HPID || rc=$?
  cat "$1.out"
  test_exp "$rc" != 0
  match_text "$3: " "$1.out"
  match_text "the toolchain changed during the build" "$1.out"
}
# swap REL TEXT: the toolchain's file REL replaced by a rename with TEXT after its bytes, its manifest line kept
swap() { cp -p "$TC/$1" "$TC/$1.swap" && printf '%s' "$2" >> "$TC/$1.swap" && mv "$TC/$1.swap" "$TC/$1"; }
# putback REL: REL's original bytes (saved by `keep`) put back by a rename, and the toolchain verified again
keep() { mkdir -p "$LOGS/orig/$(dirname "$1")"; cp -p "$TC/$1" "$LOGS/orig/$1"; }
putback() { cp -p "$LOGS/orig/$1" "$TC/$1.back" && mv "$TC/$1.back" "$TC/$1"; "$TC/bin/lean" --verify-toolchain; }
# edit M ROW: a comment appended to Th.M's source, so that M and its importers compile in the next build
edit() { printf -- '-- %s\n' "$2" >> "Th/$1.lean"; }
hbuild hws1
match_pat 'Built Th\.A:dynlib' hws1.out
hbuild hws2
no_match_pat 'Built Th' hws2.out

# ldswap: the linker replaced after the build started and before the link
keep bin/ld.lld
edit A ldswap
hstart ldswap a
swap bin/ld.lld 'bytes after the program'
hfail ldswap a "bin/ld.lld"
putback bin/ld.lld
hbuild ldafter
# Th.A compiles again and links again (its results in the failed build were retracted); its object replays from the
# build before, which committed it, since the comment left Th.A's C file and the compiler as they were
match_pat 'Built Th\.A \(' ldafter.out
match_pat 'Built Th\.A:dynlib' ldafter.out

# leanswap: the compiler replaced after Th.A compiled, before Th.C compiles
keep bin/lean
# (Th.H edited, so that it compiles and holds; a comment in Th.A alone leaves Th.H's inputs as they were)
edit H leanswap
hstart leanswap h
swap bin/lean 'bytes after the program'
hfail leanswap h "bin/lean"
putback bin/lean
hbuild leanafter
match_pat 'Built Th\.H' leanafter.out

# consistent: a Lake file and its manifest line replaced, the toolchain verified again, during the build
edit H consistent
hstart consistent h
python3 "$SETFILE" "$TC" lib/lean/Lake/ReadProbe.olean "read by compile-time code, third"
"$TC/bin/lean" --verify-toolchain
hfail consistent h "compiler-digest.manifest"
hbuild consistentafter
match_pat 'Built Th\.H' consistentafter.out

# inplace: the linker written in place (same inode) after the build started and before the link
edit A inplace
hstart inplace a
sleep 0.1
printf 'x' >> "$TC/bin/ld.lld"
hfail inplace a "bin/ld.lld"
putback bin/ld.lld
hbuild inplaceafter
match_pat 'Built Th\.A:dynlib' inplaceafter.out

# linktarget: `bin/clang` a link to `bin/clang-real` (unlisted), whose bytes are replaced during the build
keep bin/clang
mv "$TC/bin/clang" "$TC/bin/clang-real"
ln -s clang-real "$TC/bin/clang"
"$TC/bin/lean" --verify-toolchain
edit A linktarget
hbuild linkfirst
# A link of the bundle (to a file the manifest does not list) is a member by its resolved target: nothing is always built
no_match_pat 'always built' linkfirst.out
edit A linktarget2
hstart linktarget a
swap bin/clang-real 'bytes after the program'
hfail linktarget a "bin/clang"
rm "$TC/bin/clang" "$TC/bin/clang-real"
putback bin/clang
hbuild linkafter
match_pat 'Built Th\.A:c\.o' linkafter.out

# othertrace: another build replaced a trace of the held build before the held build's check failed
keep include/lean/lean.h
mkdir -p ../hws2
printf 'name = "hws2"\n[[require]]\nname = "hws"\npath = "../hws"\n' > ../hws2/lakefile.toml
edit A othertrace
edit H othertrace
hstart othertrace h
oid=$(python3 -c 'import json, sys; print(json.load(open(sys.argv[1]))["commit"]["build"])' .lake/build/lib/lean/Th/A.trace)
edit A othertrace2
out othertwo env -u LEAN_CC -u LEAN_AR "$TC/bin/lake" --dir ../hws2 build -v Th.A
match_pat 'Built Th\.A( |$)' othertwo.out
cp .lake/build/lib/lean/Th/A.trace othertwo.trace
test_exp "$(python3 -c 'import json, sys; print(json.load(open(sys.argv[1]))["commit"]["build"])' othertwo.trace)" != "$oid"
[ ! -e "$LAKE_CACHE_DIR/builds/$oid" ] || { echo "FAILURE: UNKNOWN: the held build committed Th.A before the row's change"; exit 1; }
swap include/lean/lean.h '/* replaced after the other build */'
hfail othertrace h "include/lean/lean.h"
test_cmd cmp othertwo.trace .lake/build/lib/lean/Th/A.trace
putback include/lean/lean.h
out otherafter env -u LEAN_CC -u LEAN_AR "$TC/bin/lake" --dir ../hws2 build -v Th.A
no_match_pat 'Built Th\.A( |$)' otherafter.out

# retractlock: another build is publishing Th.A when the held build retracts its own trace of it
if [ "$UNAME" = Linux ]; then
  test_cmd cc -shared -fPIC -o "$GATES/interpose.so" "$TEST_DIR/../usageKeepPush/Interpose.c" -ldl
  edit A retractlock
  edit H retractlock
  hstart retractlock h
  oid=$(python3 -c 'import json, sys; print(json.load(open(sys.argv[1]))["commit"]["build"])' .lake/build/lib/lean/Th/A.trace)
  edit A retractlock2
  env -u LEAN_CC -u LEAN_AR LD_PRELOAD="$GATES/interpose.so" PROBE_PART=/lib/lean/Th/A.olean \
    PROBE_READY="$GATES/publishing" PROBE_RELEASE="$GATES/publish" "$TC/bin/lake" --dir ../hws2 build -v Th.A \
    > retracttwo.out 2>&1 &
  OPID=$!
  for _ in $(seq 1 800); do [ -e "$GATES/publishing" ] && break; sleep 0.1; done
  [ -e "$GATES/publishing" ] || { cat retracttwo.out; echo "FAILURE: UNKNOWN: the other build did not publish Th.A"; exit 1; }
  [ ! -e "$LAKE_CACHE_DIR/builds/$oid" ] || { echo "FAILURE: UNKNOWN: the held build committed Th.A before the row's change"; exit 1; }
  swap include/lean/lean.h '/* replaced while the other build publishes */'
  touch "$GATES/h"
  first=waited
  for _ in $(seq 1 300); do kill -0 $HPID 2> /dev/null || { first=ended; break; }; sleep 0.1; done
  touch "$GATES/publish"
  hfail retractlock h "include/lean/lean.h"
  wait $OPID || echo "the other build exited with $?"
  cat retracttwo.out
  test_exp "$first" = waited
  putback include/lean/lean.h
  hbuild retractafter
fi

# helper: a program beside the bundled clang that the manifest does not list, run as `LEAN_CC`, never reuses
printf '#!/bin/sh\nexec "%s" "$@"\n' "$TC/bin/clang" > "$TC/bin/clang-helper"; chmod +x "$TC/bin/clang-helper"
out helper1 env -u LEAN_AR LEAN_CC="$TC/bin/clang-helper" "$TC/bin/lake" build -v Th
out helper2 env -u LEAN_AR LEAN_CC="$TC/bin/clang-helper" "$TC/bin/lake" build -v Th
match_pat 'Built Th\.A:c\.o' helper2.out
match_pat "always built: '$TC/bin/clang-helper' is outside the toolchain's native-tool bundle" helper2.out
rm "$TC/bin/clang-helper"

# checkpoint: held at Th.H until the build's first checkpoint (60 s) commits Th.A, then a header replaced
keep include/lean/lean.h
edit A checkpoint
edit H checkpoint
hstart checkpoint h
hid=$(python3 -c 'import json, sys; print(json.load(open(sys.argv[1]))["commit"]["build"])' .lake/build/lib/lean/Th/A.trace)
for _ in $(seq 1 1500); do [ -s "$LAKE_CACHE_DIR/builds/$hid" ] && break; sleep 0.1; done
[ -s "$LAKE_CACHE_DIR/builds/$hid" ] || { echo "FAILURE: UNKNOWN: no checkpoint of the held build in 150 s"; exit 1; }
swap include/lean/lean.h '/* replaced after the checkpoint */'
hfail checkpoint h "include/lean/lean.h"
putback include/lean/lean.h
hbuild checkpointafter
no_match_pat 'Built Th\.A' checkpointafter.out
match_pat 'Built Th\.H' checkpointafter.out
