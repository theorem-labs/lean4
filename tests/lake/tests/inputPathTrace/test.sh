#!/usr/bin/env bash
source ../common.sh

./clean.sh

# A file that a library `needs` (an `input_file` or an `input_dir`) renamed, respelled or relinked: a dependent must
# build again whenever a fresh build would see another configured path or other bytes, and may be kept otherwise. The
# trace holds the configured path exactly as written (an absolute one included), not the package's place in the
# workspace, and an `input_dir` trace each file's path below the directory, beside the bytes. So one package's traces
# are the same wherever it sits in the workspace (`placement`). Limit, as in stock Lake: a relocation that changes the
# package-prefixed paths a target returns, but leaves the configured path, the selected names below an `input_dir` and
# the bytes unchanged, keeps the trace, so no dependent builds again: a dependent, in another package or the same one,
# that embeds the absolute path it received or reads the file through a path naming the package's directory keeps its
# old output after the package moves within the workspace or the whole workspace moves, and a location-sensitive output
# reused from a cache holds the paths of the checkout location it was built at. A changed configured path, absolute or
# computed, is still hashed. Nothing is normalized: `via/..` resolves through the file system, so a spelling with it is
# a path of its own. Control: a change of the bytes alone builds the dependent again; a move of the whole workspace,
# or a symbolic link repointed to the same bytes, does not. Each case runs in a subshell of its own (with `set -e`,
# which a `||` would turn off), in its own package under `work`, and every case runs even after one fails.

# pkg TARGET: a package in the current directory whose library `needs` the target `res` (TARGET, its configuration),
# with `res/P.txt` holding `hello`
pkg() {
  printf 'name = "test"\ndefaultTargets = ["T"]\n\n%s\n\n[[lean_lib]]\nname = "T"\nneeds = ["res"]\n' "$1" > lakefile.toml
  mkdir -p T res
  printf 'import T.B\n' > T.lean
  printf hello > res/P.txt
}

# native_path PATH: an absolute path of the shell as the platform writes it (on Windows `C:/...`, not `/c/...`)
if [ "$OS" = Windows_NT ]; then native_path() { cygpath -m "$1"; }; else native_path() { echo "$1"; }; fi
# The cases with symbolic links run where the shell makes them (Git Bash's `ln -s` copies on Windows)
links=$([ "$OS" = Windows_NT ] || echo yes)

# `input_dir`: B lists the directory and prints each file's name and bytes.
dir_case() {
  mkdir -p work/dir
  cd work/dir
  pkg $'[[input_dir]]\nname = "res"\npath = "res"'
  cat > T/B.lean <<'EOF'
#eval show IO Unit from do
  for e in (← System.FilePath.readDir "res") do
    IO.println s!"resource {e.fileName}: {← IO.FS.readFile e.path}"
EOF
  test_out 'resource P.txt: hello' build
  echo "# TEST: input_dir, the dependent's trace names the directory"
  [ "$OS" = Windows_NT ] || test_cmd grep -qF "\"$PWD/res\"" .lake/build/lib/lean/T/B.trace
  echo "# TEST: input_dir, bytes changed (control)"
  printf hellx > res/P.txt
  test_out 'resource P.txt: hellx' build
  echo "# TEST: input_dir, file renamed with its bytes kept"
  mv res/P.txt res/Q.txt
  test_out 'resource Q.txt: hellx' build
  echo "# TEST: input_dir, directory renamed with its files kept"
  mv res res2
  sed_i 's|^path = "res"$|path = "res2"|' lakefile.toml
  test_err 'no such file or directory' build
}

# `input_file`: B's `include_str` names the file.
file_case() {
  mkdir -p work/file
  cd work/file
  pkg $'[[input_file]]\nname = "res"\npath = "res/P.txt"'
  printf 'def b : String := include_str "../res/P.txt"\n#eval IO.println s!"resource: {b}"\n' > T/B.lean
  test_out 'resource: hello' build
  echo "# TEST: input_file, the dependent's trace names the file"
  [ "$OS" = Windows_NT ] || test_cmd grep -qF "\"$PWD/res/P.txt\"" .lake/build/lib/lean/T/B.trace
  echo "# TEST: input_file, bytes changed (control)"
  printf hellx > res/P.txt
  test_out 'resource: hellx' build
  echo "# TEST: input_file, renamed with its bytes kept"
  mv res/P.txt res/Q.txt
  sed_i 's|^path = "res/P.txt"$|path = "res/Q.txt"|' lakefile.toml
  test_err 'no such file or directory' build
}

# A dependency's target that the root's library `needs`: a change of its bytes builds the root's module again. (A move
# of the dependency within the workspace keeps the trace: the limit the header states.)
# dep_case KIND TARGET_PATH B_SOURCE: package `dep` at `d` has the target `res` of kind KIND and path TARGET_PATH
# (within `d`, with `d/r/P.txt` holding `hello`), which the root's library `T` `needs`; B_SOURCE is `T.B`'s source
dep_case() {
  mkdir -p "work/dep_$1"
  cd "work/dep_$1"
  mkdir -p d/r T
  printf 'name = "dep"\n\n[[%s]]\nname = "res"\npath = "%s"\n' "$1" "$2" > d/lakefile.toml
  printf hello > d/r/P.txt
  printf 'name = "test"\ndefaultTargets = ["T"]\n\n[[require]]\nname = "dep"\npath = "d"\n\n[[lean_lib]]\nname = "T"\nneeds = ["dep/res"]\n' \
    > lakefile.toml
  printf 'import T.B\n' > T.lean
  printf '%s\n' "$3" > T/B.lean
  test_out 'P.txt: hello' build
  echo "# TEST: $1 of a dependency, nothing changed (control: kept)"
  test_out 'Replayed T.B' build -v
  echo "# TEST: $1 of a dependency, bytes changed"
  printf hellx > d/r/P.txt
  test_out 'P.txt: hellx' build
}

# Another spelling of the same file (`./res/P.txt` for `res/P.txt`): the target returns another path, which a dependent
# may use as it is (`values_case`). `B` reads the file by its own spelling (`../res/P.txt`), which still names the same
# bytes, so the decision keeps it, with the output a fresh build gives. A move of the whole workspace keeps the trace.
spelling_case() {
  mkdir -p work/spelling
  cd work/spelling
  pkg $'[[input_file]]\nname = "res"\npath = "res/P.txt"'
  printf 'def b : String := include_str "../res/P.txt"\n#eval IO.println s!"resource: {b}"\n' > T/B.lean
  test_out 'resource: hello' build
  echo "# TEST: input_file, the path spelled ./res/P.txt: B, which reads it by its own spelling, is kept"
  sed_i 's|^path = "res/P.txt"$|path = "./res/P.txt"|' lakefile.toml
  test_out 'Kept T.B' build -v
  match_text 'resource: hello' produced.out
  test_out 'Replayed T.B' build -v
  echo "# TEST: the whole workspace moved (control: kept)"
  cd ..
  mv spelling spelling2
  cd spelling2
  test_out 'Replayed T.B' build -v
  no_match_text 'Built T.B' produced.out
  echo "# TEST: input_file, bytes changed (control)"
  printf hellx > res/P.txt
  test_out 'resource: hellx' build
}

# A target whose configured path goes through `via/..`, changed to the path it resolved to, with the same file and
# bytes: a dependent that reads it by the old spelling must build again, and fail as a fresh build does, once `via` is
# an empty directory that is removed (`empty`), or a symbolic link to `x/leaf` whose `x/r` is then moved to `r`
# (`link`). dotdot_case KIND VARIANT
dotdot_case() {
  mkdir -p "work/dotdot_$1_$2/T"
  cd "work/dotdot_$1_$2"
  if [ "$2" = empty ]; then
    mkdir -p via r
    printf hello > r/P.txt
  else
    mkdir -p x/leaf x/r
    ln -s x/leaf via
    printf hello > x/r/P.txt
  fi
  if [ "$1" = input_file ]; then
    old=via/../r/P.txt new=r/P.txt
    printf 'def b : String := include_str "../via/../r/P.txt"\n#eval IO.println s!"P.txt: {b}"\n' > T/B.lean
  else
    old=via/../r new=r
    cat > T/B.lean <<'EOF'
#eval show IO Unit from do
  for e in (← System.FilePath.readDir "via/../r") do
    IO.println s!"{e.fileName}: {← IO.FS.readFile e.path}"
EOF
  fi
  printf 'name = "test"\ndefaultTargets = ["T"]\n\n[[%s]]\nname = "res"\npath = "%s"\n\n[[lean_lib]]\nname = "T"\nneeds = ["res"]\n' \
    "$1" "$old" > lakefile.toml
  printf 'import T.B\n' > T.lean
  test_out 'P.txt: hello' build
  echo "# TEST: $1 configured as $old ($2), changed to $new with the same file and bytes"
  if [ "$2" = empty ]; then rmdir via; else mv x/r r; fi
  sed_i "s|^path = \"$old\"\$|path = \"$new\"|" lakefile.toml
  # Win32 removes `via/..` before it opens a path, so there a fresh build reads `r/P.txt`: the dependent builds again
  if [ "$OS" = Windows_NT ]; then test_out 'Built T.B' build; else test_err 'no such file or directory' build; fi
}

# A dependent that writes out the path the target returns (`src.toString`) gets the path the target returns, as a fresh
# build does, after the configured path is respelled `./res/P.txt` (compared with `lake query src`, so with the
# platform's separators).
values_case() {
  mkdir -p work/values/res
  cd work/values
  printf same > res/P.txt
  lakefile() {
    cat > lakefile.lean <<EOF
import Lake
open System Lake DSL
package p
input_file src where
  path := "$1"
@[default_target]
target out (pkg) : FilePath := do
  withCurrPackage pkg do
    let file := pkg.buildDir / "out.txt"
    buildFileAfterDep file (← src.fetch) (text := true) fun src => do
      createParentDirs file
      IO.FS.writeFile file src.toString
EOF
  }
  lakefile res/P.txt
  test_run build
  before=$("$LAKE" query src)
  test_exp "$(cat .lake/build/out.txt)" = "$before"
  echo "# TEST: the path a dependent writes out, after the configured path is respelled ./res/P.txt"
  lakefile ./res/P.txt
  test_run build
  after=$("$LAKE" query src)
  test_exp "$after" != "$before"
  test_exp "$(cat .lake/build/out.txt)" = "$after"
}

# A symbolic link in the configured path repointed: to a file with the same bytes the dependent is kept, as the path
# and the bytes are the same; to a file with other bytes it builds again.
link_case() {
  mkdir -p work/link/a work/link/b work/link/c
  cd work/link
  pkg $'[[input_file]]\nname = "res"\npath = "cur/P.txt"'
  printf same > a/P.txt
  printf same > b/P.txt
  printf other > c/P.txt
  ln -s a cur
  printf 'def b : String := include_str "../cur/P.txt"\n#eval IO.println s!"resource: {b}"\n' > T/B.lean
  test_out 'resource: same' build
  echo "# TEST: the link repointed to a file with the same bytes (control: kept)"
  ln -sfn b cur
  test_out 'Replayed T.B' build -v
  no_match_text 'Built T.B' produced.out
  echo "# TEST: the link repointed to a file with other bytes"
  ln -sfn c cur
  test_out 'resource: other' build
}

# A configured path that names no file fails the build, as a fresh build fails.
missing_case() {
  mkdir -p work/missing
  cd work/missing
  pkg $'[[input_file]]\nname = "res"\npath = "res/P.txt"'
  printf 'def b : String := include_str "../res/P.txt"\n#eval IO.println s!"resource: {b}"\n' > T/B.lean
  test_out 'resource: hello' build
  echo "# TEST: the configured path names no file"
  sed_i 's|^path = "res/P.txt"$|path = "res/R.txt"|' lakefile.toml
  test_err 'no such file or directory' build
}

# An absolute configured path outside the workspace is itself in the trace: a move of the workspace one directory
# deeper keeps the dependent (control).
external_case() {
  mkdir -p work/external/data work/external/ws
  printf hello > work/external/data/P.txt
  ext=$(native_path "$PWD/work/external/data/P.txt")
  cd work/external/ws
  pkg "[[input_file]]
name = \"res\"
path = \"$ext\""
  printf 'def b : String := include_str "%s"\n#eval IO.println s!"resource: {b}"\n' "$ext" > T/B.lean
  test_out 'resource: hello' build
  echo "# TEST: the workspace moved one directory deeper, the absolute input outside it (control: kept)"
  cd ..
  mkdir deeper
  mv ws deeper/ws
  cd deeper/ws
  test_out 'Replayed T.B' build -v
  no_match_text 'Built T.B' produced.out
}

# One package's traces are the same wherever it sits in the workspace: `dep`, whose targets `file` and `dir` depend on
# its `input_file` and its `input_dir`, is built as the root, as a path dependency (at `sub/dep`) and as a Git
# dependency (under `.lake/packages`), and each target's trace has the same hash (`depHash`) in all three. Outputs and
# traces built in one place (committed to the package's repository, as `srcHash` does, or uploaded to a cache) then
# hold in the others. Control: the configured path respelled `./r/P.txt` changes the hash, so the comparison sees a
# change of the path the trace holds.
placement_dep() {
  mkdir -p "$1/r"
  printf hello > "$1/r/P.txt"
  cat > "$1/lakefile.lean" <<EOF
import Lake
open System Lake DSL
package dep
input_file res where
  path := "${2:-r/P.txt}"
input_dir resDir where
  path := "r"
@[default_target]
target file (pkg) : FilePath := do
  let out := pkg.buildDir / "file.txt"
  buildFileAfterDep out (← res.fetch) (text := true) fun p => do
    createParentDirs out
    IO.FS.writeFile out (← IO.FS.readFile p)
@[default_target]
target dir (pkg) : FilePath := do
  let out := pkg.buildDir / "dir.txt"
  buildFileAfterDep out (← resDir.fetch) (text := true) fun ps => do
    createParentDirs out
    IO.FS.writeFile out (toString ps.size)
EOF
}
# dep_hash TRACE: the `depHash` of a trace file
dep_hash() {
  test -f "$1"
  grep -oE '"depHash": *"[0-9a-f]+"' "$1" | sed -E 's/.*"([0-9a-f]+)"$/\1/'
}
placement_case() {
  mkdir -p work/placement
  cd work/placement
  echo "# SETUP: dep as the root"
  placement_dep root/dep
  (cd root/dep && test_run build)
  echo "# SETUP: dep as a path dependency"
  placement_dep path/sub/dep
  printf 'name = "ws"\n\n[[require]]\nname = "dep"\npath = "sub/dep"\n' > path/lakefile.toml
  (cd path && test_run build dep)
  echo "# SETUP: dep as a Git dependency"
  placement_dep git/repo
  (cd git/repo && init_git)
  printf 'name = "ws"\n\n[[require]]\nname = "dep"\ngit = "repo"\n' > git/lakefile.toml
  (cd git && test_run update && test_run build dep)
  local t root path git
  for t in file dir; do
    root=$(dep_hash "root/dep/.lake/build/$t.txt.trace")
    path=$(dep_hash "path/sub/dep/.lake/build/$t.txt.trace")
    git=$(dep_hash "git/.lake/packages/dep/.lake/build/$t.txt.trace")
    echo "# TEST: $t's trace hash: root $root, path dependency $path, Git dependency $git"
    test_exp -n "$root"
    test_exp "$path" = "$root"
    test_exp "$git" = "$root"
  done
  echo "# TEST: the configured path respelled ./r/P.txt changes file's trace hash (control)"
  root=$(dep_hash root/dep/.lake/build/file.txt.trace)
  placement_dep root/dep ./r/P.txt
  (cd root/dep && test_run build)
  test_exp "$(dep_hash root/dep/.lake/build/file.txt.trace)" != "$root"
}

failed=()
set +e
(set -e; dir_case)
[ $? = 0 ] || failed+=(input_dir)
(set -e; file_case)
[ $? = 0 ] || failed+=(input_file)
(set -e; dep_case input_file r/P.txt \
  $'def b : String := include_str "../d/r/P.txt"\n#eval IO.println s!"P.txt: {b}"')
[ $? = 0 ] || failed+=(dep_input_file)
(set -e; dep_case input_dir r $'#eval show IO Unit from do\n  for e in (← System.FilePath.readDir "d/r") do\n    IO.println s!"{e.fileName}: {← IO.FS.readFile e.path}"')
[ $? = 0 ] || failed+=(dep_input_dir)
(set -e; spelling_case)
[ $? = 0 ] || failed+=(spelling)
for kind in input_file input_dir; do
  for variant in empty ${links:+link}; do
    (set -e; dotdot_case $kind $variant)
    [ $? = 0 ] || failed+=("dotdot_${kind}_$variant")
  done
done
(set -e; values_case)
[ $? = 0 ] || failed+=(values)
if [ -n "$links" ]; then
  (set -e; link_case)
  [ $? = 0 ] || failed+=(link)
fi
(set -e; missing_case)
[ $? = 0 ] || failed+=(missing)
(set -e; external_case)
[ $? = 0 ] || failed+=(external)
(set -e; placement_case)
[ $? = 0 ] || failed+=(placement)
set -e
if [ ${#failed[@]} -gt 0 ]; then
  echo "FAILURE: cases: ${failed[*]}"
  exit 1
fi
rm -rf work produced.*
