#!/usr/bin/env bash
source ../common.sh

./clean.sh

# The modules of a library (`LeanLib.recCollectLocalModules`, `Lake.localModules`): the imports of each level of the
# walk are read side by side before any of them is awaited (`Lake.localImports`), and the walk runs on what they gave.
# The modules, their order and the error are those of the walk that awaited each module's imports in turn.

# Against a copy of that walk on 3,005 import graphs: cycles, modules outside the library, unreadable imports, missing
# modules and repeated roots; the walk waits once for each level of a graph (see `Walk.lean`).
copy_to_work Walk.lean
test_cmd env LEAN_PATH="$BUILD_DIR/lib/lean" "$BUILD_DIR/bin/lean" Walk.lean -c Walk.c
test_cmd "$BUILD_DIR/bin/leanc" -o Walk Walk.c -L"$BUILD_DIR/lib/lean" -lLake_shared
env LD_LIBRARY_PATH="$BUILD_DIR/lib/lean" ./Walk | tee walk.out
test_exp "$(cat walk.out)" = "ok 3005"
cd ..

# A library whose modules import each other, a root, and a module of another library: from each root in order, each
# module after the modules of the library that it imports, each once. `Lib.Z` is reached from no root.
"$LAKE" query Lib:modules > modules.out
cat modules.out
test_exp "$(tr '\n' ' ' < modules.out)" = "Lib.C Lib.B Lib.A Lib Lib.D Lib.R2 Lib.E Lib.R3 "

# A root and an import without a source: the library's modules are not collected, and the build says why.
test_err "BadLib: some modules have bad imports or could not be read" query BadLib:modules

# The import cycle is the build's error, as before.
test_err "build cycle detected" build Lib

# Two packages, each with a library `Lib` and a module `Lib.Shared` (`pkgs`). The root package's library has every
# module under `Lib`, so an import of `Lib.Shared` in the dependency's library gives the root package's module, whose
# imports are not those of the dependency's `Lib.Shared`, a root of that library. The walk of the dependency's library
# follows the imports of the module that the import gave, as the walk that awaited each module did: keyed by the name
# alone, it followed those of the dependency's `Lib.Shared` and gave `Lib.DepOnly` in place of `Lib.RootOnly`.
(cd pkgs && "$LAKE" query @dep/Lib:modules) > pkgs.out
cat pkgs.out
test_exp "$(tr '\n' ' ' < pkgs.out)" = "Lib.RootOnly Lib.Shared Lib.Top "

./clean.sh
