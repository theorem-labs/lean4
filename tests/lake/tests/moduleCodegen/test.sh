#!/usr/bin/env bash
source ../common.sh

./clean.sh

# ---
# This test covers `compiler.postponeCompile`, under which Lake defers a module system module's
# code generation to a separate `leanir` step producing its `.ir.sig`, `.ir`, and `.c`.
# ---

# The rebuild tests below edit the sources, so work on a copy
copy_to_work lakefile.toml Main.lean Mixed.lean Test.lean Test Plain.lean Plain Eval.lean dep

# Elaboration alone does not generate code
test_run build Test.A:elabArts
test_exp ! -f .lake/build/ir/Test/A.c

# Each module's code generation is a job of its own
echo "# TEST: code generation"
test_out "Built Test.A:irArts" build Test.A:c -v
test_exp -f .lake/build/lib/lean/Test/A.ir.sig
test_exp -f .lake/build/lib/lean/Test/A.ir
test_out "Built Test.B:irArts" build Test.B:c -v
test_run build Test.C:c

# A build hands an import only the parts its importer's trace keys: of a plain `import`, the public `.olean` to
# `lean` and the `.olean` and `.ir.sig` to `leanir`, never the `.ir` or `.olean.server` (`ImportArtsFor`). Each grep
# names the part's path in the workspace's build directory: a setup also lists the toolchain's parts, whose relative
# paths can end the same way (`Init/Grind/PP.ir` ends in `P.ir`)
WS_LIB=.lake/build/lib/lean
no_match_text "$WS_LIB/Test/A.ir\"" .lake/build/ir/Test/B.setup.json
no_match_text "$WS_LIB/Test/A.ir.sig\"" .lake/build/ir/Test/B.setup.json
no_match_text "$WS_LIB/Test/A.olean.server\"" .lake/build/ir/Test/B.setup.json
match_text "$WS_LIB/Test/A.ir.sig\"" .lake/build/ir/Test/B.irsetup.json
no_match_text "$WS_LIB/Test/A.ir\"" .lake/build/ir/Test/B.irsetup.json

# The server allows `#eval` on a plainly imported definition, so its setup hands the import's IR
echo "# TEST: server eval across a plain import"
echo '$' lake setup-file Eval.lean
"$LAKE" setup-file Eval.lean > eval.setup.json
match_text "$WS_LIB/Test/A.ir\"" eval.setup.json
test_cmd_eq 42 lean --setup eval.setup.json -DElab.inServer=true Eval.lean

# The generated code links and runs
echo "# TEST: link and run"
test_eq 42 exe codegen

# ---
# Tests mixing postponed and non-postponed code generation
# ---

echo "# TEST: mixed postponement"

# A library can opt back out of postponement, so that its elaboration generates code as usual
test_run build Plain.P
# (Lake writes the setup file compactly, as a request holds it: read its option as JSON, not as text)
test_cmd_eq false python3 -c 'import json, sys
print(json.dumps(json.load(open(sys.argv[1]))["options"]["compiler.postponeCompile"]))' .lake/build/ir/Plain/P.setup.json
test_exp -f .lake/build/ir/Plain/P.c

# A postponed module can import a non-postponed one from the same package
test_out "Built Test.UsesPlain:irArts" build Test.UsesPlain:c -v
match_text "$WS_LIB/Plain/P.ir.sig\"" .lake/build/ir/Test/UsesPlain.irsetup.json
no_match_text "$WS_LIB/Plain/P.ir\"" .lake/build/ir/Test/UsesPlain.irsetup.json
# and from a package that does not postpone at all
test_out "Built Test.UsesDep:irArts" build Test.UsesDep:c -v
test_exp -f dep/.lake/build/ir/Dep.setup.json
no_match_text "compiler.postponeCompile" dep/.lake/build/ir/Dep.setup.json
match_text "dep/$WS_LIB/Dep.ir.sig\"" .lake/build/ir/Test/UsesDep.irsetup.json
no_match_text "dep/$WS_LIB/Dep.ir\"" .lake/build/ir/Test/UsesDep.irsetup.json

# The reverse direction needs `import all`: a module that generates code during its own
# elaboration reads its imports' IR from their `.olean`s, and a postponed module writes none
test_err "unexpected use of noncomputable declaration" build Plain.BadImport
test_run build Plain.UsesTest
test_exp -f .lake/build/ir/Plain/UsesTest.c

# That restriction is on generating code during elaboration, not on the language server, which
# imports at the `.server` level, where every import's IR is loaded
echo "# TEST: mixed postponement in server mode"
echo '$' lake setup-file Plain/BadImport.lean
"$LAKE" setup-file Plain/BadImport.lean > badimport.setup.json
test_cmd lean --setup badimport.setup.json -DElab.inServer=true Plain/BadImport.lean
# and so `#eval` works across the boundary without `import all`
echo '$' lake setup-file Plain/ServerEval.lean
"$LAKE" setup-file Plain/ServerEval.lean > servereval.setup.json
test_cmd_eq 42 lean --setup servereval.setup.json -DElab.inServer=true Plain/ServerEval.lean
# `lake lean` of a workspace module keeps no output either, so it takes the server's setup: with
# `-DElab.inServer=true`, it imports at `.server` and evaluates across the plain import too
echo "# TEST: lake lean of a workspace module in server mode"
test_eq 42 lean Plain/ServerEval.lean -- -DElab.inServer=true

# The mixture links and runs
test_eq 1123 exe mixed

# ---
# Tests that `leanir` is only rerun when needed
# ---

test_run build Test.A:c Test.B:c Test.C:c --no-build

# A non-inlinable definition's body is part of the module's IR, but not of its `.ir.sig`
echo "# TEST: irArts on a value edit"
sed_i 's/n + n/n + n + 0/' Test/A.lean
test_out "Built Test.A:irArts" build Test.A:c -v
# importers read only the `.ir.sig`, so their own IR is unaffected
test_run build Test.B:c Test.C:c --no-build

# A new public definition changes the `.ir.sig` as well
echo "# TEST: irArts on an interface edit"
test_run build Test.A:c Test.B:c Test.C:c
sed_i 's/^private def offset/public def extra : Nat := 7\nprivate def offset/' Test/A.lean
test_out "Built Test.A:irArts" build Test.A:c -v
test_out "Built Test.B:irArts" build Test.B:c -v
