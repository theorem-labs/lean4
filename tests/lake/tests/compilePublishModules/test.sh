#!/usr/bin/env bash
# LINUX-2693: the cases of ../compilePublish with every Lean file of the shared package a `module` file
# (MODULE_FIXTURES=1), so that the decision judges module files. Cases as there.
export MODULE_FIXTURES=1
source ../compilePublish/test.sh
