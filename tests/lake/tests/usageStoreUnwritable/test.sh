#!/usr/bin/env bash
source ../common.sh

./clean.sh

# A usage store that cannot be written fails no build. Here `LAKE_CACHE_DIR` names a regular file, so no directory of
# the store can be made: the build succeeds, says once, at its end, that the store cannot be written and why, and each
# decision reads the store as unreadable. The modules are `prelude` files that import no toolchain module, so their
# compiles pass the self-check and try to write their entries.
copy_to_work lakefile.toml A.lean B.lean
: > cachefile
export LAKE_CACHE_DIR="$PWD/cachefile"
export LAKE_USAGE_DECISIONS="$PWD/decisions.jsonl"

lake_out build -v B
match_text "the usage store cannot be written" produced.out
match_text "$LAKE_CACHE_DIR/usage/v1" produced.out
test_exp "$(grep -c 'the usage store cannot be written' produced.out)" = 1
test_exp -f .lake/build/lib/lean/B.olean
usage_compiled decisions.jsonl B store-unreadable
usage_compiled decisions.jsonl A store-unreadable
