#!/usr/bin/env bash
# usageCutoffChildProgram's cases with the route under test compiled through Lake's service mode against the local fake
# service (CUTOFF_VIA=service in the case harness). CASES and PRIOR_LAKE as there.
#
# By default the `module` cases (modbody, modpublic, priorhandedmod, priortoolchainmod) are left out: the service stages
# the parts of an import that the compile's own `lean` loads, and a `module` file's `.olean.server` is not among them, so
# the program that the compile starts cannot import M there, whatever Lake decides. That is a limit of the fixture, not
# of the rule, and the same with the Lake before the rule. priordata and handeddata are left out too: the service hands
# the action only the files that the key holds, so `data.txt` is not there for the program to read. The cases run on the
# local route in usageCutoffChildProgram. CASES runs them anyway.
: "${CASES=toolchainlean handed outside bvdecide${PRIOR_LAKE:+ priortoolchain priorhanded priorkept priorscratch}}"
echo "NOT RUN here: modbody, modpublic, priorhandedmod, priortoolchainmod (the .olean.server of a module import is not staged for a started program); priordata, handeddata (data.txt is not staged)"
exec env CUTOFF_VIA=service CASES="$CASES" bash "$(cd "$(dirname "$0")" && pwd)/../usageCutoffChildProgram/test.sh" "$@"
