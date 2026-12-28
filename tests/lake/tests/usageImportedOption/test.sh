#!/usr/bin/env bash
# An option an imported module registers (`register_option`, an initializer) is known to its importers' `set_option`
# (J5's machcsl build on S1: `Unknown option 'linter.unreachableTactic'`, which Batteries registers; LINUX-2693). Each
# case builds its own importer and reports PASS or FAIL with the build's error: a plain file importing a plain file
# directly and through another module; a `module` file importing a `module` file privately, publicly, and through
# another module; a `module` library whose code generation is postponed (`compiler.postponeCompile`), directly and
# transitively; and J5's shape across packages: Batteries 4453b52d's own `Batteries/Tactic/Unreachable.lean` and
# `Batteries/Linter/UnreachableTactic.lean` (copied verbatim under `batteries/`, with a root `Batteries.lean` that
# imports both, as Batteries' library root does) in a path package `batteries`, a
# package `mid` that requires it, and a workspace that requires both, whose plain file sets
# `linter.unreachableTactic` and reaches the registrar only through `mid`, by a plain or a `module` file of `mid`; and,
# as MachCSLMeta is, a library of the workspace with `precompileModules` loaded beside it, whose module imports the
# registrar (through `mid`) or does not.
source ../common.sh
here=$(pwd)
rm -rf work
mkdir -p work/pkg
pkg=$here/work/pkg
fails=0
w() {
  local f=$pkg/$1
  shift
  mkdir -p "$(dirname "$f")"
  printf '%s\n' "$@" > "$f"
}

w lakefile.toml 'name = "regopt"' \
  '[[lean_lib]]' 'name = "Plain"' 'globs = ["Plain.+"]' \
  '[[lean_lib]]' 'name = "Mod"' 'globs = ["Mod.+"]' \
  '[[lean_lib]]' 'name = "Mixed"' 'globs = ["Mixed.+"]' \
  '[[lean_lib]]' 'name = "Post"' 'globs = ["Post.+"]' '[lean_lib.leanOptions]' 'compiler.postponeCompile = true'

w Plain/A.lean 'import Lean' 'register_option regopt.plain : Bool := { defValue := true, descr := "test" }'
w Plain/M.lean 'import Plain.A' 'def Plain.m : Nat := 2'
w Plain/B.lean 'import Plain.A' 'set_option regopt.plain false in' 'def Plain.b : Nat := 1'
w Plain/T.lean 'import Plain.M' 'set_option regopt.plain false in' 'def Plain.t : Nat := 3'

# The `module` registrar has Batteries' shape (Batteries/Linter/UnreachableTactic.lean at 4453b52d): a `public meta
# section` whose `register_option` is a `meta` initializer.
for lib in Mod Post; do
  opt=regopt.$(echo "$lib" | tr 'A-Z' 'a-z')
  w $lib/A.lean 'module' 'public meta import Lean.Data.Options' 'public meta section' \
    "register_option $opt : Bool := { defValue := true, descr := \"test\" }"
  w $lib/M.lean 'module' "public import $lib.A" "public def $lib.m : Nat := 2"
  w $lib/B.lean 'module' "import $lib.A" "set_option $opt false in" "public def $lib.b : Nat := 1"
  w $lib/C.lean 'module' "public import $lib.A" "set_option $opt false in" "public def $lib.c : Nat := 1"
  w $lib/T.lean 'module' "import $lib.M" "set_option $opt false in" "public def $lib.t : Nat := 3"
done
# Plain files that import the `module` registrar, directly and through a `module` file
w Mixed/B.lean 'import Mod.A' 'set_option regopt.mod false in' 'def Mixed.b : Nat := 1'
w Mixed/T.lean 'import Mod.M' 'set_option regopt.mod false in' 'def Mixed.t : Nat := 3'

# J5's shape across packages (work/batteries, work/mid, work/ws)
mkdir -p "$here/work/batteries" "$here/work/mid/Mid" "$here/work/ws/W"
cp -r "$here/batteries/Batteries" "$here/batteries/Batteries.lean" "$here/work/batteries/"
printf '%s\n' 'name = "batteries"' '[[lean_lib]]' 'name = "Batteries"' > "$here/work/batteries/lakefile.toml"
# Each library has its root module, as Batteries, Iris and MachCSLMeta do: a precompiled importer loads its imports'
# libraries as plugins by their roots' initializers (764f1d7a: initializer not found 'initialize_mid_Mid' without one)
printf '%s\n' 'name = "mid"' '[[require]]' 'name = "batteries"' 'path = "../batteries"' \
  '[[lean_lib]]' 'name = "Mid"' > "$here/work/mid/lakefile.toml"
printf '%s\n' 'import Batteries.Linter.UnreachableTactic' 'def Mid.use : Nat := 1' > "$here/work/mid/Mid/Use.lean"
printf '%s\n' 'module' 'public import Batteries.Linter.UnreachableTactic' 'public def Mid.useM : Nat := 1' \
  > "$here/work/mid/Mid/UseM.lean"
printf '%s\n' 'import Mid.Use' 'import Mid.UseM' > "$here/work/mid/Mid.lean"
# daybreak-15's shape: iris-lean be8675ea's Iris/Std/Linter/DupNamespace.lean registers `linter.iris.dupNamespace` with
# `public register_option` inside a `meta section` of a `module` file; the workspace requires the package
mkdir -p "$here/work/iris/Iris/Std/Linter"
printf '%s\n' 'name = "iris"' '[[lean_lib]]' 'name = "Iris"' > "$here/work/iris/lakefile.toml"
printf '%s\n' 'module' '' 'public meta import Lean.Linter.Basic' '' 'meta section' '' \
  'public register_option linter.iris.dupNamespace : Bool := {' '  defValue := true' \
  '  descr := "enable the duplicated namespace linter"' '}' > "$here/work/iris/Iris/Std/Linter/DupNamespace.lean"
printf '%s\n' 'module' '' 'public def Iris.base : Nat := 1' > "$here/work/iris/Iris/Base.lean"
printf '%s\n' 'module' '' 'public import Iris.Std.Linter.DupNamespace' 'public import Iris.Base' \
  > "$here/work/iris/Iris.lean"
printf '%s\n' 'name = "ws"' '[[require]]' 'name = "mid"' 'path = "../mid"' \
  '[[require]]' 'name = "batteries"' 'path = "../batteries"' \
  '[[require]]' 'name = "iris"' 'path = "../iris"' \
  '[[lean_lib]]' 'name = "W"' 'globs = ["W.+"]' \
  '[[lean_lib]]' 'name = "WP"' 'precompileModules = true' \
  '[[lean_lib]]' 'name = "WX"' 'precompileModules = true' > "$here/work/ws/lakefile.toml"
mkdir -p "$here/work/ws/WP"
printf '%s\n' 'import Mid.Use' 'def WP.viaMid : Nat := Mid.use + 1' > "$here/work/ws/WP/ViaMid.lean"
printf '%s\n' 'import Lean' 'def WP.alone : Nat := 4' > "$here/work/ws/WP/Alone.lean"
printf '%s\n' 'import WP.ViaMid' 'import WP.Alone' > "$here/work/ws/WP.lean"
printf '%s\n' 'import WP.ViaMid' 'set_option linter.unreachableTactic false in' 'def W.tp : Nat := 3' \
  > "$here/work/ws/W/TP.lean"
printf '%s\n' 'import WP.Alone' 'import Mid.Use' 'set_option linter.unreachableTactic false in' 'def W.tq : Nat := 3' \
  > "$here/work/ws/W/TQ.lean"
printf '%s\n' 'import Mid.Use' 'set_option linter.unreachableTactic false in' 'def W.t : Nat := 3' \
  > "$here/work/ws/W/T.lean"
printf '%s\n' 'import Mid.UseM' 'set_option linter.unreachableTactic false in' 'def W.tm : Nat := 3' \
  > "$here/work/ws/W/TM.lean"
# J5's route (S2Overlay's bisect B1 at 764f1d7a): the registrar is NOT in the importer's import closure. WX, a
# precompiled library of a package that requires `batteries` and `iris`, imports another Batteries module and another
# Iris module, so its whole library depends on Batteries' and Iris's whole libraries; W.TX imports only WX and sets
# the option which only Batteries' library plugin (the whole `libbatteries_Batteries`) registers.
printf '%s\n' 'import Batteries.Tactic.Unreachable' 'import Iris.Base' 'def WX.x : Nat := 5' > "$here/work/ws/WX.lean"
printf '%s\n' 'import WX' 'set_option linter.unreachableTactic false in' 'def W.tx : Nat := 3' \
  > "$here/work/ws/W/TX.lean"
# daybreak-15's route: W.TI imports only WX and sets the option which only Iris's whole library registers.
printf '%s\n' 'import WX' 'set_option linter.iris.dupNamespace false' 'def W.ti : Nat := 3' > "$here/work/ws/W/TI.lean"

# case NAME MODULE [DIR]: `lake build MODULE` in DIR (the package by default), every build directory fresh
case_() {
  local name=$1 mod=$2 dir=${3:-$pkg} rc=0
  rm -rf "$pkg/.lake" "$here/work/batteries/.lake" "$here/work/mid/.lake" "$here/work/iris/.lake" "$here/work/ws/.lake"
  (cd "$dir" && "$LAKE" build "$mod") > "work/$name.log" 2>&1 || rc=$?
  if [ $rc = 0 ]; then echo "CASE $name ($mod): PASS"
  else
    echo "CASE $name ($mod): FAIL (exit $rc)"
    grep -E 'error|Unknown option' "work/$name.log" | head -n 5
    fails=$((fails + 1))
  fi
}
cd "$here"
case_ plain_direct Plain.B
case_ plain_transitive Plain.T
case_ module_private Mod.B
case_ module_public Mod.C
case_ module_transitive Mod.T
case_ postponed_private Post.B
case_ postponed_public Post.C
case_ postponed_transitive Post.T
case_ plain_of_module_direct Mixed.B
case_ plain_of_module_transitive Mixed.T
case_ packages_plain_mid W.T "$here/work/ws"
case_ packages_module_mid W.TM "$here/work/ws"
case_ precompiled_via_mid W.TP "$here/work/ws"
case_ precompiled_beside W.TQ "$here/work/ws"
case_ plugin_only W.TX "$here/work/ws"
case_ plugin_only_iris W.TI "$here/work/ws"

if [ $fails -gt 0 ]; then
  echo "FAILURE: $fails of 16 cases fail"
  exit 1
fi
echo "every importer knows the option its import registers"
