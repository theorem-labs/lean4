#!/usr/bin/env bash
source ../common.sh

# A binding of an importee that a promotion of this process can still rewrite (`Module.promote`) keeps the key's bytes,
# so a body read after the promotion gives the body it bound; once the promotion is ruled out before the binding, or
# outside service mode, the binding keeps the key's path and digest instead. `../usageBodyProbe.lean promoted` binds an
# importee, rewrites its pack as a promotion does, and then reads the bindings' bodies, in four cases.
./clean.sh
mkdir work
cd work

lake_plugin
test_out "ok" env lean "${LAKE_PLUGIN_ARGS[@]}" --run ../../usageBodyProbe.lean promoted
test_exp "$(grep -c '^promoted: case ' produced.out)" = 4
