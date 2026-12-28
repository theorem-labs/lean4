# The `nativetools` group of test.sh, which sources it: the service's native tools in a native artifact's trace
# (`RemoteSession.mixNativeTools`). The fake's worker runs the toolchain image `$GW/img` (`FAKE_IMAGE`), which the
# session names by the digest of its files (`fake_lean_remote.py image-digest`), as the build service's image digest
# binds the bytes its actions run. The image holds the C compiler driver `cc`, a script that logs its arguments and runs
# this machine's `cc` looking for the programs it runs in the image first (`-B`), and `ld.lld`, a script that logs that
# it ran and runs this machine's `ld.lld`. The package has a library Nt whose modules are precompiled and linked with
# `-fuse-ld=lld`, so that Nt.B's compile loads Nt.A's module library.
#   NT1  a new image with only `cc` replaced (other bytes, the same path and behaviour): Nt.A's object compiles and its
#        module library links again on the service (`executed`), with the new `cc`
#   NT2  a new image with only `ld.lld` replaced likewise: the module library links again on the service, with the new
#        `ld.lld`
#   NT3  no local fallback: the reclient route's fallbacks are `wait` and `fail` (the default), so while the service does
#        not answer, Nt's object and module library are not built here, not even with a local compiler named by
#        `LEAN_CC`: the build exits with 75 and names the service. Then, with the service answering, both run on the
#        service (`executed`), and each file's trace has the service's record
#   HTG  the image named by a tag (`fake-image:latest`, which the fake does not check), with Lake's cache on and `-o`:
#        each build warns once that the tag can name another image later. The tag is moved to an image whose `cc` has
#        other bytes; the next build with the same tag compiles Nt.A's object and links its module library on the
#        service again (`executed`, past the service's action cache), with the new `cc`. Neither build adds a native
#        artifact to Lake's cache or to the `-o` file (`RemoteSession.nativeImage`). Control: the same tree, the image
#        then named by its digest, warns not and adds them to both. Mutant: `RemoteExecConfig.imageDigest?` gives a
#        tag for a digest; the second build replays both (`local-cache`) and the first adds them to the cache.
#   HTL  HTG with `LAKE_REMOTE_EXEC_LAZY=1`: the outputs stay on the service, and the second build reuses none of them
#        (`buildNativeArtifact`'s held outputs, which a trace or a mapping names with no file here). Same mutant.
# Each of NT1 and NT2 first checks that the service's compile and link ran the image's `cc` and `ld.lld`, so that a
# replacement of either is a replacement of what the actions run.

export LAKE_REMOTE_EXEC=grpc://fake:1
unset LAKE_REMOTE_EXEC_TIMEOUT LAKE_REMOTE_EXEC_FALLBACK LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS
CC_REAL=$(command -v cc)
LLD_REAL=$(command -v ld.lld)
toolchain "$GW/tc"
export LAKE="$GW/tc/bin/lake"

# image CC_VERSION LD_VERSION: the image's `cc` and `ld.lld`, each VERSION only changing its bytes, and the session's
# settings that name the image and run its tools
image() {
  mkdir -p "$GW/img"
  printf '#!/bin/sh\n# %s\necho "$*" >> "%s/cc.log"\nexec "%s" -B"${0%%/*}/" "$@"\n' "$1" "$GW" "$CC_REAL" > "$GW/img/cc"
  printf '#!/bin/sh\n# %s\necho run >> "%s/ld.log"\nexec "%s" "$@"\n' "$2" "$GW" "$LLD_REAL" > "$GW/img/ld.lld"
  chmod +x "$GW/img/cc" "$GW/img/ld.lld"
  LAKE_REMOTE_EXEC_TOOLCHAIN=$("$TEST_DIR/fake_lean_remote.py" image-digest "$GW/img")
  export FAKE_IMAGE="$GW/img" LAKE_REMOTE_EXEC_TOOLCHAIN LAKE_REMOTE_EXEC_CC="$GW/img/cc"
  export LAKE_REMOTE_EXEC_PATH="$GW/img:/usr/bin:/bin"
}
# nt_enter NAME: a fresh copy of the package in $GW/NAME, made the working directory, with its own service and Lake cache
nt_enter() {
  rm -rf "$GW/$1" "$GW/$1.cas" "$GW/$1.cache" "$GW/img" "$GW/cc.log" "$GW/ld.log"
  mkdir -p "$GW/$1/Nt"
  cd "$GW/$1"
  printf 'name = "nt"\n\n[[lean_lib]]\nname = "Nt"\nglobs = ["Nt.+"]\nprecompileModules = true\n' > lakefile.toml
  printf 'moreLinkArgs = ["-fuse-ld=lld"]\n' >> lakefile.toml
  printf 'def Nt.a : Nat := 1\n' > Nt/A.lean
  printf 'import Nt.A\n\ndef Nt.b : Nat := Nt.a + 1\n' > Nt/B.lean
  export LAKE_CACHE_DIR="$GW/$1.cache" FAKE_CAS="$GW/$1.cas"
}
# expect_native LOG TARGET=RESULT...: each TARGET's native line of the LAKE_REMOTE_EXEC_LOG file LOG has RESULT
expect_native() {
  local log=$1; shift
  native_lines "$log" | tr ' ' '\n' > "$log.native"
  for want in "$@"; do test_cmd grep -qxF "$want" "$log.native"; done
}
# first_build NAME: the row's first build, through an image of `cc` and `ld.lld` version one, every native action on
# the service; the image's tools ran the compile and the link
first_build() {
  image one one
  logs "$1"
  test_run build Nt
  expect_native "$GW/$1.jsonl" Nt.A:c.o.export=executed Nt.A:dynlib=executed
  test_cmd grep -qE -- '(^| )-c( |$)' "$GW/cc.log"
  test_exp -s "$GW/ld.log"
}

row_NT1() (
  nt_enter NT1
  first_build NT1a
  : > "$GW/cc.log"
  image two one
  logs NT1b
  test_run build Nt
  expect_native "$GW/NT1b.jsonl" Nt.A:c.o.export=executed Nt.A:dynlib=executed
  test_cmd grep -qE -- '(^| )-c( |$)' "$GW/cc.log"
)

row_NT2() (
  nt_enter NT2
  first_build NT2a
  : > "$GW/ld.log"
  image one two
  logs NT2b
  test_run build Nt
  expect_native "$GW/NT2b.jsonl" Nt.A:dynlib=executed
  test_exp -s "$GW/ld.log"
)

# local_tools: the local driver of NT3 outside the bundle, in $GW/NT3.local, a wrapper of this machine's `cc` that logs
# to $GW/lcc.log
local_tools() {
  local d="$GW/NT3.local"
  mkdir -p "$d"
  printf '#!/bin/sh\necho "$*" >> "%s/lcc.log"\nexec "%s" "$@"\n' "$GW" "$CC_REAL" > "$d/cc"
  chmod +x "$d/cc"
}

# has_record FILE...: each native file's trace has a service record
has_record() {
  "$PYTHON" -c 'import json, sys
bad = [f for f in sys.argv[1:] if not json.load(open(f + ".trace")).get("remote")]
print("no service record:", bad) if bad else None
sys.exit(1 if bad else 0)' "$@"
}

row_NT3() (
  local obj=.lake/build/ir/Nt/A.c.o.export lib status=0
  nt_enter NT3
  image one one
  rm -f "$GW/lcc.log"
  local_tools
  logs NT3a
  LEAN_CC="$GW/NT3.local/cc" FAKE_UNREACHABLE=1 lake_out build Nt || status=$?
  test_exp "$status" = 75
  match_text "did not answer" produced.out
  test_exp ! -s "$GW/lcc.log"
  test_exp ! -e "$obj"
  logs NT3e
  test_run build Nt
  expect_native "$GW/NT3e.jsonl" Nt.A:c.o.export=executed Nt.A:dynlib=executed
  lib=$(find .lake/build/lib -name '*Nt_A.so' -print -quit)
  test_exp -n "$lib"
  test_cmd has_record "$obj" "$lib"
)

# tag_image CC_VERSION LD_VERSION: `image`, the image then named by the tag `fake-image:latest` (no `FAKE_IMAGE`, so the
# fake runs it under any name)
tag_image() {
  image "$1" "$2"
  unset FAKE_IMAGE
  export LAKE_REMOTE_EXEC_TOOLCHAIN=fake-image:latest
}
# native_maps PATH: how many mappings in PATH (Lake's cache's `outputs` directory, or an `-o` file) name one artifact
# other than an archive, as a native artifact's does (a module's names its outputs, or its `.ltar`)
native_maps() {
  "$PYTHON" -c 'import json, os, sys
p = sys.argv[1]
if os.path.isdir(p):
    datas = [json.load(open(os.path.join(r, f))).get("data") for r, _, fs in os.walk(p) for f in fs if f.endswith(".json")]
elif os.path.isfile(p):
    datas = [json.loads(l)[1] for l in open(p).read().splitlines()[1:] if l.strip()]
else:
    datas = []
print(sum(1 for d in datas if isinstance(d, str) and not d.endswith(".ltar")))' "$1"
}
# tag_warnings FILE: how many lines of FILE warn of the image named by the tag
tag_warnings() { grep -c "names the toolchain image by 'fake-image:latest'" "$1" || true; }

# tag_builds ROW: the three builds of the rows HTG and HTL
tag_builds() (
  nt_enter "$1"
  export LAKE_ARTIFACT_CACHE=true
  tag_image one one
  logs "$1a"
  lake_out build -o "$GW/$1a.o.jsonl" Nt
  cp produced.out "$GW/$1a.out"
  test_cmd_eq 1 tag_warnings "$GW/$1a.out"
  expect_native "$GW/$1a.jsonl" Nt.A:c.o.export=executed Nt.A:dynlib=executed
  test_cmd_eq 0 native_maps "$LAKE_CACHE_DIR/outputs"
  test_cmd_eq 0 native_maps "$GW/$1a.o.jsonl"
  # The retag: the same tag now names an image whose `cc` has other bytes
  : > "$GW/cc.log"
  tag_image two one
  logs "$1b"
  lake_out build -o "$GW/$1b.o.jsonl" Nt
  cp produced.out "$GW/$1b.out"
  test_cmd_eq 1 tag_warnings "$GW/$1b.out"
  expect_native "$GW/$1b.jsonl" Nt.A:c.o.export=executed Nt.A:dynlib=executed
  test_cmd grep -qE -- '(^| )-c( |$)' "$GW/cc.log"
  test_cmd_eq 0 native_maps "$LAKE_CACHE_DIR/outputs"
  test_cmd_eq 0 native_maps "$GW/$1b.o.jsonl"
  # Control: the image named by its digest keys them, so the same counts are not 0
  image two one
  logs "$1c"
  lake_out build -o "$GW/$1c.o.jsonl" Nt
  cp produced.out "$GW/$1c.out"
  test_cmd_eq 0 tag_warnings "$GW/$1c.out"
  expect_native "$GW/$1c.jsonl" Nt.A:c.o.export=executed Nt.A:dynlib=executed
  test_exp "$(native_maps "$LAKE_CACHE_DIR/outputs")" -gt 0
  test_exp "$(native_maps "$GW/$1c.o.jsonl")" -gt 0
)

row_HTG() { tag_builds HTG; }
row_HTL() (
  export LAKE_REMOTE_EXEC_LAZY=1
  tag_builds HTL
)

run_rows NT1 NT2 NT3 HTG HTL
