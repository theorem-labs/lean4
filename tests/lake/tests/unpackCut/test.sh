#!/usr/bin/env bash
source ../common.sh

# `lake unpack` takes the archive locks and leaves the mark of an unpack that runs (A46, LINUX-2693). An untar that ends
# early leaves a part of the build directory, with the `.hash` of each whole file beside its cut bytes. Here a `tar`
# (cut-tar.sh) extracts the packed build directory, cuts three files to half their bytes and fails, as a killed Lake
# leaves it. A replay reads an `.olean` and a static library against their trace, so a build without the mark makes
# those two again. The third is a file of a custom target (`buildFileUnlessUpToDate'`), whose replay takes the `.hash`
# beside it: only the mark keeps a build from giving its cut bytes with exit 0. The next `lake build` must not trust
# that directory: it removes it and builds again.

HERE=$PWD
W="$HERE/work"
T="$W/tree"
rm -rf "$W" && mkdir -p "$W/bin" "$T/T"
cat > "$T/lakefile.lean" << 'EOF'
import Lake
open Lake DSL System

package cut

@[default_target] lean_lib T

target gen pkg : FilePath := do
  (← inputTextFile (pkg.dir / "gen.in")).mapM fun src => do
    let out := pkg.buildDir / "gen.out"
    buildFileUnlessUpToDate' out (do createParentDirs out; IO.FS.writeFile out (← IO.FS.readFile src)) (text := true)
    return out
EOF
seq 1 1000 > "$T/gen.in"
printf 'def a : Nat := 1\n' > "$T/T/A.lean"
printf 'import T.A\ndef b : Nat := a + 1\n' > "$T/T/B.lean"
printf 'import T.B\n' > "$T/T.lean"

test_run -d "$T" build T T:static gen
# The control of the rows below: `--no-build` takes an unchanged tree as built
test_run -d "$T" build --no-build T T:static gen
test_run -d "$T" pack
archive=$(find "$T/.lake" -maxdepth 1 -type f \( -name '*.tar.gz' -o -name '*.tgz' \) | head -n 1)
test_exp -n "$archive"
echo "archive: $archive"

marks() { find "$T/.lake" -maxdepth 1 -name '*.unpacking'; }
bad=0
# row NAME CHECK: every row runs, so that a Lake without one part of the repair shows which one
row() { if "$2"; then echo "ROW $1 ok"; else echo "ROW $1 FAILED"; bad=1; fi; }

# An archive that does not exist: nothing is unpacked, no mark is left, and the build directory stays
no_archive() {
  test_status 1 -d "$T" unpack "$W/none.tgz" && test_exp -z "$(marks)" && test_run -d "$T" build --no-build T T:static gen
}
row no-archive no_archive

cp cut-tar.sh "$W/bin/tar" && chmod +x "$W/bin/tar"
# cut_unpack DIR [ARCHIVE]: `lake unpack` in DIR with the `tar` that ends early; it lists the cut files in `DIR.cut.log`
cut_unpack() {
  local rc=0 dir=$1; shift
  REAL_TAR=$(command -v tar) CUT_LOG="$dir.cut.log" PATH="$W/bin:$PATH" "$LAKE" -d "$dir" unpack "$@" > "$dir.unpack.log" 2>&1 ||
    rc=$?
  cat "$dir.unpack.log"
  if [ "$rc" != 0 ] && [ -s "$dir.cut.log" ]; then echo "lake unpack: exit $rc"; return 0; fi
  echo "FAILURE (UNKNOWN): the untar was not cut (exit $rc, cut files: $(wc -l < "$dir.cut.log" 2> /dev/null || echo 0))"
  return 1
}
rm -rf "$T/.lake/build"
cut_unpack "$T" || exit 1
mv "$T.cut.log" "$W/cut.log"
echo "cut:"
cat "$W/cut.log"
# cut_files: how many cut files still have the bytes that the cut unpack left
cut_files() {
  local n=0 sum path
  while read -r sum path; do
    if [ -f "$path" ] && [ "$(sha256sum "$path" | cut -c1-64)" = "$sum" ]; then n=$((n + 1)); fi
  done < "$W/cut.log"
  echo "$n"
}
test_exp "$(cut_files)" = 3

# `--no-build` does not take the cut directory for a built one, and removes nothing
no_build() {
  test_status 3 -d "$T" build --no-build gen && test_status 3 -d "$T" build --no-build T T:static &&
    test_exp "$(cut_files)" = 3
}
row no-build no_build
# `lake pack` makes no archive of it
no_pack() { test_status 1 -d "$T" pack "$W/cut.tgz" && test_exp ! -e "$W/cut.tgz"; }
row no-pack no_pack

# The next build trusts no cut file, also where it builds the custom target alone, which waits for no `extraDep`: each is
# made again, and no mark is left
next_build() {
  test_run -d "$T" build gen && test_exp "$(cut_files)" = 0 && test_run -d "$T" build T T:static || return
  local path
  while read -r _ path; do test_exp -f "$path" || return; done < "$W/cut.log"
  test_cmd cmp "$T/gen.in" "$T/.lake/build/gen.out" || return
  test_exp -z "$(marks)" && test_run -d "$T" build --no-build T T:static gen
}
row next-build next_build

# A build directory that is a link: the next build empties it and keeps the link
linked() {
  mkdir "$W/disk" && mv "$T/.lake/build" "$W/disk/build" && ln -s "$W/disk/build" "$T/.lake/build" || return
  : > "$W/cut.log"
  cut_unpack "$T" && mv "$T.cut.log" "$W/cut.log" && test_exp "$(cut_files)" = 3 || return
  next_build && test_exp "$(readlink "$T/.lake/build")" = "$W/disk/build"
}
row linked linked

# A build directory that cannot be removed itself, as a mount point: the next build empties it and goes on. KeepPath.c
# makes the removal of a path that ends in KEEP_PATH fail
CAN_KEEP=
if [ "$(uname)" = Linux ]; then
  test_cmd cc -shared -fPIC -o "$W/keep-path.so" KeepPath.c -ldl
  mkdir "$W/kept-dir"
  if LD_PRELOAD="$W/keep-path.so" KEEP_PATH=/kept-dir rmdir "$W/kept-dir"; then
    echo "FAILURE (UNKNOWN): KeepPath.c kept nothing"; exit 1
  fi
  rmdir "$W/kept-dir"
  CAN_KEEP=1
fi
mount_point() {
  rm -rf "$T/.lake/build" && : > "$W/cut.log"
  cut_unpack "$T" && mv "$T.cut.log" "$W/cut.log" && test_exp "$(cut_files)" = 3 || return
  local dir
  dir=$(stat -c %i "$T/.lake/build")
  (export LD_PRELOAD="$W/keep-path.so" KEEP_PATH=/.lake/build; next_build) &&
    test_exp "$(stat -c %i "$T/.lake/build")" = "$dir"
}
if [ -n "$CAN_KEEP" ]; then row mount-point mount_point; else echo "SKIPPED: row mount-point needs LD_PRELOAD"; fi

# A build directory that holds the package's sources: the next build fails and removes nothing. Its first build is the
# control that such a package builds.
# holds_sources BUILDDIR SRCDIR [GLOB FILE]: the package has its modules in SRCDIR and `buildDir := BUILDDIR`; with a
# GLOB, its library also builds the submodules of GLOB, one of which is FILE, and which none of its roots names
holds_sources() {
  local p before
  p=$(mktemp -d "$W/holds.XXXXXX") && mkdir -p "$p/$2/T" || return
  printf 'import Lake\nopen Lake DSL\n\npackage holds where\n  buildDir := "%s"\n\n@[default_target] lean_lib T where\n  srcDir := "%s"\n' \
    "$1" "$2" > "$p/lakefile.lean"
  if [ -n "${3:-}" ]; then
    printf '  roots := #[`T]\n  globs := #[.one `T, .submodules `%s]\n' "$3" >> "$p/lakefile.lean"
    mkdir -p "$(dirname "$p/$4")" && printf 'def g : Nat := 1\n' > "$p/$4"
  fi
  printf 'def a : Nat := 1\n' > "$p/$2/T/A.lean"
  printf 'import T.A\n' > "$p/$2/T.lean"
  test_run -d "$p" build || return
  sources() { (cd "$p" && sha256sum lakefile.lean "$2/T.lean" "$2/T/A.lean" ${4:+"$4"} 2>&1); }
  before=$(sources "$@")
  cut_unpack "$p" "$archive" || return
  test_status 1 -d "$p" build
  local built=$?
  test_exp "$(sources "$@")" = "$before" && [ "$built" = 0 ] &&
    test_exp -n "$(find "$p/.lake" -maxdepth 1 -name '*.unpacking')" &&
    match_text 'does not remove its build directory' <("$LAKE" -d "$p" build 2>&1)
}
own_dir() { holds_sources . .; }
row own-dir own_dir
source_dir() { holds_sources src src; }
row source-dir source_dir
roots_dir() { holds_sources T .; }
row roots-dir roots_dir
globs_dir() { holds_sources Gen . Gen Gen/X.lean; }
row globs-dir globs_dir
in_globs_dir() { holds_sources Gen/Sub . Gen Gen/Sub/X.lean; }
row in-globs-dir in_globs_dir

# A build fetches the release archive of a dependency by itself, and `tar` fails while Lake goes on. The archive is
# optional, so the same build makes the dependency from source; its target `gen` waits for the fetch (through the
# library) and must not take the cut `gen.out` for the whole one.
# fetching DIR: the dependency `DIR/dep`, its archive, and the workspace `DIR/ws` that requires it
fetching() {
  local d=$1 rel=$1/rel/releases/download/v1
  local -a git=(git -C "$d/dep" -c user.name=test -c user.email=test@example.com -c tag.gpgSign=false)
  mkdir -p "$d/dep" "$d/ws" "$rel" || return
  cat > "$d/dep/lakefile.lean" << EOF
import Lake
open Lake DSL System

package fetched where
  preferReleaseBuild := true
  releaseRepo := "file://$d/rel"
  buildArchive := "release.tgz"

lean_lib R

target gen pkg : FilePath := do
  let some lib ← findLeanLib? \`R | error "no library R"
  (← lib.static.fetch).mapM fun _ => do
    let out := pkg.buildDir / "gen.out"
    buildFileUnlessUpToDate' out (do
      createParentDirs out
      IO.FS.writeFile out (String.join ((List.range 1000).map fun n => s!"{n}\\n"))) (text := true)
    return out
EOF
  printf 'def r : Nat := 1\n' > "$d/dep/R.lean"
  printf '.lake\n' > "$d/dep/.gitignore"
  printf 'name = "ws"\n\n[[require]]\nname = "fetched"\npath = "../dep"\n' > "$d/ws/lakefile.toml"
  "${git[@]}" init -q && "${git[@]}" add -A && "${git[@]}" commit -q -m init && "${git[@]}" tag v1 || return
  test_run -d "$d/dep" build gen && test_run -d "$d/dep" pack || return
  cp "$d/dep/.lake/release.tgz" "$rel/release.tgz" && cp "$d/dep/.lake/build/gen.out" "$d/gen.out" || return
  rm -rf "$d/dep/.lake"
  # The control: a build whose `tar` works takes `gen.out` from the archive
  test_run -d "$d/ws" build fetched/gen && test_cmd cmp "$d/gen.out" "$d/dep/.lake/build/gen.out" &&
    test_exp -f "$d/dep/.lake/release.tgz.trace" && rm -rf "$d/dep/.lake"
}
# cut_fetch DIR STATUS: `lake build fetched/gen` with the `tar` that fails exits with STATUS, and three files were cut;
# its output is in DIR/build.log
cut_fetch() {
  (export CUT_LOG="$1/cut.log" REAL_TAR PATH="$W/bin:$PATH"; test_status "$2" -d "$1/ws" build fetched/gen) \
    > "$1/build.log" 2>&1
  local rc=$?
  cat "$1/build.log" "$1/cut.log" && test_exp "$(wc -l < "$1/cut.log")" = 3 && return "$rc"
}
REAL_TAR=$(command -v tar)
fetched() {
  local d=$W/fetched
  fetching "$d" && cut_fetch "$d" 0 && test_cmd cmp "$d/gen.out" "$d/dep/.lake/build/gen.out" &&
    test_exp ! -e "$d/dep/.lake/release.tgz.unpacking"
}
row fetched fetched
# Where the cut files cannot be removed, that build fails and says why, and the next one makes them again
fetched_stuck() {
  local d=$W/stuck
  fetching "$d" || return
  (export LD_PRELOAD="$W/keep-path.so" KEEP_PATH=/dep/.lake/build/gen.out; cut_fetch "$d" 1) || return
  match_text 'resource busy' "$d/build.log" || return
  test_exp -e "$d/dep/.lake/release.tgz.unpacking" && test_run -d "$d/ws" build fetched/gen &&
    test_cmd cmp "$d/gen.out" "$d/dep/.lake/build/gen.out" && test_exp ! -e "$d/dep/.lake/release.tgz.unpacking"
}
if [ -n "$CAN_KEEP" ]; then row fetched-stuck fetched_stuck; else echo "SKIPPED: row fetched-stuck needs LD_PRELOAD"; fi
if [ "$bad" = 0 ]; then echo "all checks passed"; fi
exit "$bad"
