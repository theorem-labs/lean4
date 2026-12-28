#!/usr/bin/env bash
# Library code that treats `ModuleIdx` as the number r25 made it (LINUX-2693): Batteries 4453b52d's
# `Tactic/OpenPrivate.lean` (`idxOf?` as a `ModuleIdx`, `DecidableEq ModuleIdx := instDecidableEqNat`) and
# `Tactic/Lint/Frontend.lean` (an `Array Bool` indexed by a `const2ModIdx` value), copied unmodified with their one
# Batteries import, compile.
source ../common.sh
rm -rf .lake
test_run build
