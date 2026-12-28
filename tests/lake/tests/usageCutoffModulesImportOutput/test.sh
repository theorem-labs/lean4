#!/usr/bin/env bash
# LINUX-2693: usageCutoffImportOutput's honest cases, the red-team lanes' routes without the controls and the
# precompiled library, with every module of each package written as a `module` file (MODULE_FIXTURES=1 in the case
# harness), under the module-file cutoff. Each requires the outcome it requires there. CASES as there.
: "${CASES=dbgtrace panic finalizeimport startsprint stopsprint panicstop finstart finstop heartbeats}"
exec env MODULE_FIXTURES=1 CASES="$CASES" bash "$(cd "$(dirname "$0")" && pwd)/../usageCutoffImportOutput/test.sh" "$@"
