#!/usr/bin/env bash
# row.sh ROW: one row of buildKillOrder (see test.sh), in its own tree `work/ROW`: the package in `dep`, and for the
# `late-*` rows two workspaces `wa` and `wb` that require it by path. Its last line says that its last check was reached.
source ../common.sh
row=$1
HERE=$PWD
rm -rf "work/$row" && mkdir -p "work/$row" && cp -r dep "work/$row/dep" && chmod -R u+w "work/$row" && cd "work/$row"
G=$(mktemp -d "${TMPDIR:-/tmp}/lake-buildKillOrder-XXXXXX")
# A held tool goes on when the row ends, whatever the end
trap 'touch "$G/release"; sleep 1; rm -rf "$G"' EXIT
unset LAKE_NO_BUILD_LOCK
export KILL_GATE=$G KILLCC_DIR=$G
REAL_CC=${LEAN_CC:-$(toolchain_cc "$G")}  # not the bare bundled clang: see `toolchain_cc` in ../common.sh
export REAL_CC LEAN_CC=$HERE/kill-cc.sh LAKE_CC_ENV=REAL_CC,KILLCC_DIR
REAL_TAR=$(command -v tar)
export REAL_TAR

# setv V -- the sources of version V: the plugin, the C file and the three inputs
setv() {
  sed "s/@V@/$1/g" dep/Plug.lean.in > dep/Plug.lean
  printf 'const char *hello_tag = "obj-version-%s";\n' "$1" > dep/hello.c
  echo "gen-version-$1" > dep/gen.in
  echo "art-version-$1" > dep/art.in
  printf '/-- genlean-version-%s -/\ndef genVersion : Nat := %s\n' "$1" "$1" > dep/genlean.in
}
# only_version FILE KIND V -- FILE holds the tag KIND-version-V and no other version's tag (the tags are read once, with no
# pipe whose `grep -q` could end it early under `pipefail`)
only_version() {
  local tags others
  test_exp -f "$1"
  tags=$(LC_ALL=C grep -a -o -- "$2-version-[0-9]*" "$1" | LC_ALL=C sort -u) || true
  if ! grep -x -q -- "$2-version-$3" <<< "$tags"; then echo "FAILURE: $1 lacks $2-version-$3"; return 1; fi
  others=$(grep -v -x -- "$2-version-$3" <<< "$tags") || true
  if [ -n "$others" ]; then
    echo "FAILURE: $1 holds the tag of another version: $(tr '\n' ' ' <<< "$tags")"
    return 1
  fi
  echo "$1: $2-version-$3 only"
}
# wait_file FILE -- FILE exists within 10 minutes
wait_file() {
  for _ in $(seq 2400); do [ ! -e "$1" ] || return 0; sleep 0.25; done
  echo "FAILURE: UNKNOWN: $1 never appeared"
  return 1
}
# runs_are NAME N -- the build of target NAME has run N times in this row (`noteRun` in the lakefile)
runs_are() {
  local n=0
  [ ! -e "$G/ran-$1" ] || n=$(wc -l < "$G/ran-$1")
  if [ "$n" -ne "$2" ]; then echo "FAILURE: the build of $1 ran $n times, want $2"; return 1; fi
  echo "the build of $1 ran $n times"
}
# killed_build MARK ARGS... -- `lake ARGS` in the background, killed (`kill -9`, Lake alone) once `$G/MARK` exists
killed_build() {
  local mark=$1 pid
  shift
  echo '$' lake "$@" '(killed)'
  "$LAKE" "$@" > "killed.log" 2>&1 &
  pid=$!
  if ! wait_file "$G/$mark"; then kill -9 "$pid" 2> /dev/null || true; cat killed.log; return 1; fi
  test_exp "$(< "$G/$mark")" != ""
  kill -0 "$pid" || { echo "FAILURE: UNKNOWN: Lake ended before the kill"; cat killed.log; return 1; }
  test_cmd kill -9 "$pid"
  wait "$pid" || true
  echo "Lake was killed at $(< "$G/$mark")"
}
# release_tool -- the held tool goes on and ends
release_tool() {
  touch "$G/release"
  wait_file "$G/done"
  rm -f "$G/release" "$G/done" "$G/written" "$G/held" "$G/priv"
}
# hold_tool MODE GLOB -- the next command whose `-o` file matches GLOB is held as `kill-cc.sh` says
hold_tool() { echo "$2" > "$G/match"; echo "$1" > "$G/mode"; }
# mkws NAME -- a workspace that requires the package in `dep` by path
mkws() {
  mkdir -p "$1"
  printf 'name = "%s"\n\n[[require]]\nname = "buildKillOrder"\npath = "../dep"\n' "$1" > "$1/lakefile.toml"
}

# Killed after the build wrote the file and before its trace (in Lake's process): the next build, from the old
# source, makes the old file again; with the old trace or `.hash` beside the new file, it would keep that file
row_file() {
  local f=dep/.lake/build/gen.out
  setv 1; test_run -d dep build gen.out; only_version $f gen 1
  setv 2; touch "$G/hold-gen.out"; killed_build written -d dep build gen.out
  setv 1; test_run -d dep build gen.out; only_version $f gen 1
}
row_art() {
  local f=dep/.lake/build/art.out
  setv 1; test_run -d dep build art.out; only_version $f art 1
  setv 2; touch "$G/hold-art.out"; killed_build written -d dep build art.out
  setv 1; test_run -d dep build art.out; only_version $f art 1
}
# A Lean source that a custom target generates outside the build directory (`.lake/gen`, through
# `buildFileUnlessUpToDate'`), killed after the target wrote it and before its trace: the next build from the old
# input runs the target again, and the file is the old input's again
row_gen_lean() {
  local f=dep/.lake/gen/Gen.lean
  setv 1; test_run -d dep build gen.lean; only_version $f genlean 1; runs_are gen.lean 1
  setv 2; touch "$G/hold-gen.lean"; killed_build written -d dep build gen.lean
  only_version $f genlean 2; runs_are gen.lean 2
  setv 1; test_run -d dep build gen.lean; only_version $f genlean 1; runs_are gen.lean 3
}
# Killed after the compiler wrote the object and before its trace
row_obj() {
  local f=dep/.lake/build/c/hello.o
  setv 1; test_run -d dep build hello.o; only_version $f obj 1
  setv 2; hold_tool kill 'hello.o*'; killed_build written -d dep build hello.o
  release_tool
  setv 1; test_run -d dep build hello.o; only_version $f obj 1
}
# plugin_lib -- the path of the library `Plug`'s shared library (its `shared` facet, `LeanLib.sharedLibFile`), which the
# compile of `Use` loads as `Plug`'s plugin (`build Use` builds `Plug:shared`); the module's own `dynlib` facet, in
# `lib/lean`, is not what that compile loads
plugin_lib() {
  local lib
  lib=$(find dep/.lake/build/lib -maxdepth 1 -name "lib*Plug.$SHARED_LIB_EXT" | head -n 1)
  if [ -z "$lib" ]; then echo "FAILURE: no shared library of the library Plug in dep/.lake/build/lib" >&2; return 1; fi
  echo "$lib"
}
# Killed after the linker wrote the plugin's shared library and before its trace: the library is version 1's again,
# and `Use`, whose compile loads it, builds on it (it proves that the plugin is of version 1)
row_plugin() {
  local lib
  setv 1; test_run -d dep build Use; lib=$(plugin_lib | tail -n 1); only_version "$lib" plug 1
  setv 2; hold_tool kill "$(basename "$lib")*"; killed_build written -d dep build @buildKillOrder/Plug:shared
  release_tool
  setv 1; test_run -d dep build Use; only_version "$lib" plug 1
}
# The compiler of a killed Lake outlives it, and writes after the next build has made and traced the file. That build
# runs in another workspace: the workspace build lock, which the compilers of a build inherit (`spawnProc`), makes the
# next build of the same workspace wait for them, but each workspace has its own
row_late_obj() {
  local f=dep/.lake/build/c/hello.o
  mkws wa; mkws wb
  setv 1; test_run -d wa build @buildKillOrder/hello.o; only_version $f obj 1
  setv 2; hold_tool late 'hello.o*'; killed_build held -d wa build @buildKillOrder/hello.o
  setv 1; test_run -d wb build @buildKillOrder/hello.o; only_version $f obj 1
  release_tool
  only_version $f obj 1
  test_run -d wb build @buildKillOrder/hello.o; only_version $f obj 1
}
row_late_plugin() {
  local lib
  mkws wa; mkws wb
  setv 1; test_run -d wa build +Use; lib=$(plugin_lib | tail -n 1); only_version "$lib" plug 1
  setv 2; hold_tool late "$(basename "$lib")*"; killed_build held -d wa build @buildKillOrder/Plug:shared
  setv 1; test_run -d wb build +Use; only_version "$lib" plug 1
  release_tool
  only_version "$lib" plug 1
  test_run -d wb build +Use; only_version "$lib" plug 1
}
# same_as_archive ARCHIVE DIR -- DIR holds each file of ARCHIVE with its bytes (a trace, which the unpack may write
# again without its shared-cache mark, only exists); fails, saying UNKNOWN, when ARCHIVE holds no file
same_as_archive() {
  local x f n=0
  local -a files
  x=$(mktemp -d "$G/expected-XXXXXX")
  "$REAL_TAR" -xzf "$1" -C "$x"
  mapfile -t files < <(cd "$x" && find . -type f | LC_ALL=C sort)
  if [ ${#files[@]} = 0 ]; then echo "FAILURE: UNKNOWN: $1 holds no file"; return 1; fi
  for f in "${files[@]}"; do
    case $f in
      *.trace) test_exp -f "$2/$f" ;;
      *) if ! cmp -s "$x/$f" "$2/$f"; then echo "FAILURE: $2/$f is missing or not the archive's"; return 1; fi ;;
    esac
    n=$((n + 1))
  done
  echo "$2 holds the $n files of $1"
}
# tar_runs N -- `tar` has extracted an archive N times in this row (`bin-tar/tar`)
tar_runs() {
  local n=0
  [ ! -e "$G/tar-runs" ] || n=$(wc -l < "$G/tar-runs")
  if [ "$n" -ne "$1" ]; then echo "FAILURE: tar extracted $n times, want $1"; return 1; fi
  echo "tar extracted $n times"
}
# release_pkg -- the package `relDep` in `reldep`, a Git repository whose head has the tag `release`, and its build
# archive in the release repository `relrepo` (`preferReleaseBuild`, `releaseRepo` a file URL); sets `dep` and `archive`.
# The package's own build directory and archive are removed again. `tar` is `bin-tar/tar` from here on
release_pkg() {
  local rel=$PWD/relrepo
  local -a git=(git -c user.name=test -c user.email=test@example.com -c tag.gpgSign=false)
  export PATH="$HERE/bin-tar:$PATH"
  dep=$PWD/reldep archive=$rel/releases/download/release/release.tgz
  mkdir -p "$dep" "$rel/releases/download/release"
  printf 'name = "relDep"\npreferReleaseBuild = true\nreleaseRepo = "file://%s"\nbuildArchive = "release.tgz"\n\n[[lean_lib]]\nname = "RelDep"\n' \
    "$rel" > "$dep/lakefile.toml"
  printf '/-! The module of the released package. -/\ndef relVersion : Nat := 1\n' > "$dep/RelDep.lean"
  (cd "$dep" && "${git[@]}" init -q && "${git[@]}" checkout -q -b master && "${git[@]}" add -A &&
    "${git[@]}" commit -q -m init && "${git[@]}" tag release)
  test_run -d "$dep" build RelDep RelDep:static
  test_run -d "$dep" pack
  cp "$dep/.lake/release.tgz" "$archive"
  local list
  list=$("$REAL_TAR" -tzf "$archive")
  if ! grep -q '\.a$' <<< "$list"; then
    echo "FAILURE: UNKNOWN: $archive holds no library; it lists:"; printf '%s\n' "$list" | awk 'NR <= 60'
    echo "and the build directory holds:"; (cd "$dep/.lake/build" && find . | LC_ALL=C sort | awk 'NR <= 60')
    return 1
  fi
  rm -rf "$dep/.lake/build" "$dep/.lake/release.tgz"*
  rm -f "$G/tar-runs"
}
# The build archive of a package that a workspace requires by Git: Lake is killed while `tar` unpacks it, after a part
# of its files and its library with half of its bytes beside the library's whole `.hash` (`bin-tar/tar`). Under the
# archive's lock, which nobody then holds, the next fetch finds the unpack's `.unpacking` file, removes the build
# directory and unpacks the whole archive again, whether the build asks for the release itself (`relDep:release`) or
# fetches it for a build of the package (`relDep:extraDep`, `Package.maybeFetchBuildCache`, which fetches no archive into
# a build directory that exists). A complete unpack leaves no `.unpacking` file, and a later build removes nothing
row_archive() {
  local dep archive ws=$PWD/relws
  release_pkg
  mkdir -p "$ws"
  printf 'name = "relWs"\n\n[[require]]\nname = "relDep"\ngit = "%s"\nrev = "release"\n' "$dep" > "$ws/lakefile.toml"
  test_run -d "$ws" update
  local build=$ws/.lake/packages/relDep/.lake/build
  test_exp ! -e "$build"
  # Cut in the unpack that follows the download
  touch "$G/cut-tar"; killed_build written -d "$ws" build relDep:release
  release_tool
  test_exp -d "$build"
  test_exp -e "$ws/.lake/packages/relDep/.lake/release.tgz.unpacking"
  # `--no-build` does not take the cut directory for a built package, and removes nothing (`settleCutUnpacks`)
  test_status 3 -d "$ws" build --no-build relDep:extraDep
  test_exp -d "$build"
  test_run -d "$ws" build relDep:release
  same_as_archive "$archive" "$build"
  tar_runs 2
  test_exp ! -e "$ws/.lake/packages/relDep/.lake/release.tgz.unpacking"
  # Cut in the unpack of the downloaded archive into a removed build directory; the next build of the package fetches
  rm -rf "$build"
  touch "$G/cut-tar"; killed_build written -d "$ws" build relDep:release
  release_tool
  test_exp -d "$build"
  test_run -d "$ws" build relDep:extraDep
  same_as_archive "$archive" "$build"
  tar_runs 4
  # Without the `.unpacking` file a build directory stays, whatever it holds
  touch "$build/kept"
  test_run -d "$ws" build relDep:extraDep
  test_exp -f "$build/kept"
  tar_runs 4
}
# Two workspaces that require the released package by path share its build directory and hold no lock in common: while
# one unpacks its archive (a slow `tar`), the other's build waits for the archive's lock (`Package.maybeFetchBuildCache`,
# which says so). It neither takes the directory that the unpack fills for a prebuilt one, nor removes it, though the
# unpack's `.unpacking` file is there. After the unpack the directory holds the archive, unpacked once, and a later build
# removes nothing
row_archive_wait() {
  local dep archive pa pb rc
  release_pkg
  for w in wa wb; do
    mkdir -p "$w"
    printf 'name = "%s"\n\n[[require]]\nname = "relDep"\npath = "../reldep"\n' "$w" > "$w/lakefile.toml"
  done
  local build=$dep/.lake/build
  touch "$G/slow-tar"
  echo '$' lake -d wa build relDep:extraDep '(held unpack)'
  "$LAKE" -d wa build relDep:extraDep > wa.log 2>&1 &
  pa=$!
  wait_file "$G/written" || { kill -9 "$pa" 2> /dev/null; cat wa.log; return 1; }
  echo '$' lake -d wb build relDep:extraDep '(while wa unpacks)'
  "$LAKE" -d wb ${quiet:-} build relDep:extraDep > wb.log 2>&1 &
  pb=$!
  # Lake prints a job's messages when the job ends, so what shows the wait now is that wb still runs: a build that took
  # the lock or the directory would have ended. Its message is checked after the unpack
  for _ in $(seq 40); do kill -0 "$pb" 2> /dev/null || break; sleep 0.25; done
  if ! kill -0 "$pb" 2> /dev/null; then
    echo "FAILURE: the build of wb ended during the unpack of wa"; cat wb.log
    touch "$G/release"; wait "$pa" || true; cat wa.log; return 1
  fi
  test_exp -d "$build"
  test_exp -e "$dep/.lake/release.tgz.unpacking"
  touch "$G/release"
  rc=0; wait "$pa" || rc=$?; cat wa.log; test_exp "$rc" = 0
  rc=0; wait "$pb" || rc=$?; cat wb.log; test_exp "$rc" = 0
  if [ -n "${quiet:-}" ]; then
    test_cmd_fails grep -F 'waiting for another fetch of' wb.log
  else
    test_cmd grep -F 'waiting for another fetch of' wb.log
  fi
  test_cmd_fails grep -F 'did not end' wb.log
  same_as_archive "$archive" "$build"
  tar_runs 1
  test_exp ! -e "$dep/.lake/release.tgz.unpacking"
  touch "$build/kept"
  test_run -d wb build relDep:extraDep
  test_run -d wa build relDep:extraDep
  test_exp -f "$build/kept"
  tar_runs 1
}

# With `-q` the build waits and does not say it
row_archive_wait_quiet() {
  local quiet=-q
  row_archive_wait
}

# The same wait within a job: a build of the release itself (`relDep:release`) takes the archive's lock in the job that
# fetches it (`Package.fetchBuildArchive`), here while the test holds it. The line that says so shows at once, and is no
# entry of the job's log, which would fail this good build with `--iofail`. A build with `-q` waits and does not say it
row_archive_job() {
  local dep archive pb rc shown=0
  release_pkg
  mkdir -p wb
  printf 'name = "wb"\n\n[[require]]\nname = "relDep"\npath = "../reldep"\n' > wb/lakefile.toml
  test_run -d wb build relDep:release
  exec 8>> "$dep/.lake/release.tgz.lock"
  flock -n 8 || { echo "FAILURE: UNKNOWN: the archive's lock is not free"; return 1; }
  echo '$' lake -d wb build relDep:release --iofail '(while the test holds the lock)'
  "$LAKE" -d wb build relDep:release --iofail > wb.log 2>&1 8>&- &
  pb=$!
  for _ in $(seq 40); do
    if grep -qF 'waiting for another fetch of' wb.log; then shown=1; break; fi
    kill -0 "$pb" 2> /dev/null || break
    sleep 0.25
  done
  exec 8>&-
  rc=0; wait "$pb" || rc=$?; cat wb.log
  test_cmd grep -F 'waiting for another fetch of' wb.log
  test_exp "$rc" = 0
  test_exp "$shown" = 1
  exec 8>> "$dep/.lake/release.tgz.lock"
  flock -n 8 || { echo "FAILURE: UNKNOWN: the archive's lock is not free"; return 1; }
  echo '$' lake -d wb -q build relDep:release --iofail '(while the test holds the lock)'
  "$LAKE" -d wb -q build relDep:release --iofail > wb-quiet.log 2>&1 8>&- &
  pb=$!
  sleep 5
  test_cmd kill -0 "$pb"
  exec 8>&-
  rc=0; wait "$pb" || rc=$?
  test_exp "$rc" = 0
  cat wb-quiet.log
  test_cmd_fails grep -F 'waiting for another fetch of' wb-quiet.log
  tar_runs 1
}

"row_${row//-/_}"
echo "ROW $row ok: last check reached"
