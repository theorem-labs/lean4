#!/usr/bin/env bash
source ../common.sh

# An entry's list as a decision reads it and names its modules, against the reading it replaces, with controls that
# show each comparison can see a difference (see `Test.lean`). The file calls Lake code that the interpreter runs only
# natively, so it runs with Lake's library (`lake_plugin`). A panic ends the run, so that a read out of bounds cannot
# pass as a result.
lake_plugin
LEAN_ABORT_ON_PANIC=1 lean "${LAKE_PLUGIN_ARGS[@]}" --run Test.lean
