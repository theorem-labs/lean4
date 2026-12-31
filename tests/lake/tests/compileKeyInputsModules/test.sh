#!/usr/bin/env bash
# The cases of ../compileKeyInputs with every Lean file a `module` file (MODULE_FIXTURES=1), so that the
# decision judges module files. Cases as there.
export MODULE_FIXTURES=1
source ../compileKeyInputs/test.sh
