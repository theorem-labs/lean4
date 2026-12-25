#!/usr/bin/env bash
source ../common.sh

# A decision that bound an importee whose `.usekey` was replaced before a check read the importee's body compiles the
# module, for the reason that the record is not the one the build read, and the usage index's pre-filter rejects the
# candidate it reads. `../usageBodyProbe.lean verdict` runs the decision (`Module.usageVerdict`) and the pre-filter
# (`usagePrefilter`) of a module's records, written by the probe, with an importee's key renamed over after the binding
# or left alone, in four fixtures whose first body read is each a different reader's (14 runs).
./clean.sh
mkdir work
cd work

lake_plugin
test_out "ok" env lean "${LAKE_PLUGIN_ARGS[@]}" --run ../../usageBodyProbe.lean verdict
test_exp "$(grep -c '^verdict: ' produced.out)" = 14
