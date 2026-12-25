#!/usr/bin/env bash
source ../common.sh

# A check's binding of an importee gives the body of the record it bound, or no body once that record changed: a
# binding of a `.usekey` keeps the key's path and digest and the body that a check read of it, a module-system `.usage`
# its parse. `../usageBodyProbe.lean samebinding` binds one importee in each of 28 cases (its record alone or in a
# pack, a key or a module-system `.usage`; replaced, removed or, for a key, left alone after the binding; bound with
# `kept` or without; for a key replaced or removed, its body read before the change or not) in one action of a
# production build context, and reads the held binding's body after the change.
./clean.sh
mkdir work
cd work

lake_plugin
test_out "ok" env lean "${LAKE_PLUGIN_ARGS[@]}" --run ../../usageBodyProbe.lean samebinding
test_exp "$(grep -c '^samebinding: case ' produced.out)" = 28
