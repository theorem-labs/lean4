#!/usr/bin/env bash
source ../common.sh

./clean.sh

# Test that changing any of `moreLean/Leanc/LinkArgs` and `weakLean/Leanc/LinkArgs` triggers a
# rebuild: an artifact's key covers every argument its action is given (compile-time code reads an
# option they set, and a C compiler or linker can change its output for any argument). These are Lake's own keys, so
# the decision is off (`ctl/cutoff`): else a module whose arguments return to ones an earlier compile had is kept from
# that compile's store entry (same identity), and no rebuild shows.
export LAKE_CACHE_DIR=
usage_cutoff_off

# Test `leanArgs`
test_run build +Hello -R
# see https://github.com/leanprover/lake/issues/50
test_out "warningAsError" build +Hello -R -KleanArgs=-DwarningAsError=true -v

# Test `weakLeanArgs`
test_run build +Hello -R
test_fails build +Hello -R -KweakLeanArgs=-DwarningAsError=true --no-build
test_out "warningAsError" build +Hello -R -KweakLeanArgs=-DwarningAsError=true -v

# Test `leancArgs`
test_run build +Hello:o -R
test_out "Built Hello:c.o" build +Hello:o -R -KleancArgs=-DBAR -v

# Test `weakLeancArgs`
test_run build +Hello:o -R
test_fails build +Hello:o -R -KweakLeancArgs=-DBAR --no-build
test_out "Built Hello:c.o" build +Hello:o -R -KweakLeancArgs=-DBAR -v

# Test `linkArgs`
test_run build +Hello:dynlib Hello:shared hello -R
test_out "Built Hello:dynlib" build +Hello:dynlib -R -KlinkArgs=-L.lake/build/lib -v
test_out "Built Hello:shared" build Hello:shared -R -KlinkArgs=-L.lake/build/lib -v
test_out "Built hello" build hello -R -KlinkArgs=-L.lake/build/lib -v

# Test `weakLinkArgs`
test_run build +Hello:dynlib Hello:shared hello  -R
test_fails build +Hello:dynlib -R -KweakLinkArgs=-L.lake/build/lib  --no-build
test_out "Built Hello:dynlib" build +Hello:dynlib -R -KweakLinkArgs=-L.lake/build/lib -v
test_out "Built Hello:shared" build Hello:shared -R -KweakLinkArgs=-L.lake/build/lib -v
test_out "Built hello" build hello -R -KweakLinkArgs=-L.lake/build/lib -v

# With the decision on: arguments that return to an earlier compile's give that compile's identity, so the decision
# keeps its store entry (no compile), and the kept `.olean` has the bytes the earlier compile wrote.
rm -f "$(usage_store)/ctl/cutoff"
DEC=$PWD/.lake/args.dec
test_run build +Hello -R -KleanArgs=-DwarningAsError=true
cp .lake/build/lib/lean/Hello.olean .lake/args-first.olean
test_run build +Hello -R
LAKE_USAGE_DECISIONS="$DEC" test_out "Kept Hello (" build +Hello -R -KleanArgs=-DwarningAsError=true -v
no_match_text "Compiling Hello" produced.out
usage_kept "$DEC" Hello
test_cmd cmp .lake/args-first.olean .lake/build/lib/lean/Hello.olean

# Cleanup
rm -f produced.out
