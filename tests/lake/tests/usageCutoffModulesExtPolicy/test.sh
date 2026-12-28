#!/usr/bin/env bash
# LINUX-2693: usageCutoffExtPolicy's honest cases, the red-team lanes' routes without the controls and without
# stateimportsmod (whose `getModuleEntries` read records M's array whatever the policy), with every module of each
# package written as a `module` file (MODULE_FIXTURES=1 in the case harness), under the module-file cutoff. Each
# requires the outcome it requires there. CASES as there.
: "${CASES=mapdeclorder mapdeclcontains mapdeclswitch scopedpolicy stateimports modentriesstate modentriesmod modentriesdata exportlie pureioexp simpletrace cbstart cbstop frozenstate frozenentries postsnapkey postsnapfind keyall keyallstop}"
exec env MODULE_FIXTURES=1 CASES="$CASES" bash "$(cd "$(dirname "$0")" && pwd)/../usageCutoffExtPolicy/test.sh" "$@"
