#!/usr/bin/env bash
# The cases of ../compilePublish with every build compiled through Lake's service mode against the local
# fake service (CUTOFF_VIA=service). Cases as there.
export CUTOFF_VIA=service
source ../compilePublish/test.sh
