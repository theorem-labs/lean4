#!/usr/bin/env bash
# The build notes each module whose read record it loads (`Lake.ModuleReads.load`), on many threads at once. notes.lean:
# 20,000 loads with a note each, on 8 tasks, must take under 3 times the CPU of the same loads without notes. A note that
# copies the set of the modules noted so far costs work in the square of their number, and the tasks that wait for the
# set spin on its reference meanwhile. The loads run in Lake's own library (`lake_plugin`).
source ../common.sh
./clean.sh
mkdir -p work
lake_plugin
lean "${LAKE_PLUGIN_ARGS[@]}" --run notes.lean "$PWD/work"
