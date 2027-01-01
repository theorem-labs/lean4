#!/usr/bin/env bash
# Copyright (c) 2027 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

# No install has the records of the toolchain's own build: Lake's `.hash` of each file, its traces and each Lake
# module's read record (`.reads.json`). The build stamps the compiler digest into its files after Lake wrote them
# (script/usage/compiler-digest.py, step 3), so these records then describe other bytes, and no user of the toolchain
# reads them: a build takes a toolchain module by the manifest's SHA-256 line (`Lake.toolchainTraces`), and Lake reads a
# `.hash` or a read record only beside the outputs of its own workspace's modules, or the `.hash` of a file that a
# target names (`Lake.fetchFileHash`, which a missing one does not stop). Three lists leave them out, and must agree:
# the install rule of `lib/` in src/CMakeLists.txt, `LIB_EXCLUDED` of compiler-digest.py (the manifest), and
# `buildOnlyName` of src/lake/Lake/Build/Usage/Store.lean (the files of Lake that admission may find unlisted; the
# planted records of usageToolchainControls' row `lakefiles` check it on a toolchain). Rows (lists.py):
#   lists     the three lists, read from those files, leave out the same names, `*.hash`, `*.trace` and `*.reads.json`
#             among them; controls in the same run: with `*.hash` out of the install rule, and with `.reads.json` out
#             of all three, the check reports each
#   manifest  the manifest of the toolchain this test runs lists no record of the build (its build wrote it with the
#             compiler-digest.py of this tree), and prints how many the toolchain has on disk; control: a planted
#             `lib/lean/Lake/Planted.reads.json` among the manifest's paths is reported
REPO=../../../..
rc=0
echo "# ROW lists"
python3 -I lists.py "$REPO" lists || rc=1
echo "# ROW manifest"
python3 -I lists.py "$REPO" manifest "$(lean --print-prefix)" || rc=1
exit $rc
