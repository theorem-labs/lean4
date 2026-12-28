#!/usr/bin/env bash
source ../common.sh

# No reader can read a body field of a usage-cutoff binding without its accessor (`../usageBodyProbe.lean access`, six
# cases).
./clean.sh
mkdir work
cd work

lake_plugin
test_out "ok" env lean "${LAKE_PLUGIN_ARGS[@]}" --run ../../usageBodyProbe.lean access
test_exp "$(grep -c '^access: case [1-6] holds$' produced.out)" = 6
