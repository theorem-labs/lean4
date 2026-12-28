#!/usr/bin/env bash
# LINUX-2693: the cases of ../compilePublish with every build compiled through Lake's service mode against the local
# fake service (CUTOFF_VIA=service), as LINUX-2390's U1 runs its cases. Cases as there.
export CUTOFF_VIA=service
source ../compilePublish/test.sh
