#!/usr/bin/env bash
source ../common.sh

./clean.sh

# The `lake` command leaves each build's job store allocated (`Workspace.startBuild`), as it leaves its context
# (`BuildConfig.forgetContext`): the process exits after the build, and the last job of the build would free it on one
# thread before the build ends. A program that runs builds through Lake as a library (`Lake.cli` with `oneShot := false`)
# frees both after each build, so its memory does not grow build after build.

# A library of 200 modules, each importing the one at half its index
mkdir -p P
for i in $(seq 0 199); do
  if [ "$i" -gt 0 ]; then echo "import P.M$((i / 2))" > P/M$i.lean; else : > P/M$i.lean; fi
  echo "def m$i := $i" >> P/M$i.lean
done
for i in $(seq 0 199); do echo "import P.M$i"; done > P.lean
test_run build -q
# The control: the build built the library, so each build below has its 200 modules to check
test_exp -f .lake/build/lib/lean/P/M199.olean

copy_to_work Probe.lean
test_cmd env LEAN_PATH="$BUILD_DIR/lib/lean" "$BUILD_DIR/bin/lean" Probe.lean -c Probe.c
test_cmd "$BUILD_DIR/bin/leanc" -o Probe Probe.c -L"$BUILD_DIR/lib/lean" -lLake_shared
cd ..
# Lake finds the toolchain beside the running program (`findLakeLeanJointHome?`): a copy of the toolchain's layout of
# links, with the probe in its `bin`
mkdir -p tc/bin
for f in "$BUILD_DIR"/*; do [ "$(basename "$f")" = bin ] || ln -s "$f" tc/; done
for f in "$BUILD_DIR"/bin/*; do ln -s "$f" tc/bin/; done
cp work/Probe tc/bin/Probe
probe() {
  env LD_LIBRARY_PATH="$BUILD_DIR/lib/lean" ./tc/bin/Probe "$@"
}
# 12 builds that change nothing in each mode; the growth over the last 9
probe lib 12 | tee lib.out
probe cli 12 | tee cli.out
lib=$(awk '$1 == "lib" {print $2}' lib.out)
cli=$(awk '$1 == "cli" {print $2}' cli.out)
echo "resident growth over 9 builds: lib $lib KiB, cli $cli KiB"
# The control: the command's builds keep what they leave allocated, 9 stores and contexts of 200 modules
test_exp "${cli:-0}" -ge 16384
# As a library, the builds free them: at most a quarter of that growth
test_exp "$(( ${lib:-999999999} * 4 ))" -le "$cli"

./clean.sh
