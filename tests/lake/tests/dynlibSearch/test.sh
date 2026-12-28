#!/usr/bin/env bash
# The dynamic loader's search for a library a load pulls in, bound in the read record (`dlsearch`, C3 of
# doc/dev/usage-trace.md). `libsearch.so` needs `libdep.so` (`DT_NEEDED`), which the loader looks for in its
# `RUNPATH` d1:d2:d3; `libdep.so` is in d2 only. Checked, each beside its twin:
# - the record of a compile that loads it holds each place the search looked at before d2 with nothing there (d1's
#   candidate and its `glibc-hwcaps`), d2's file with all its bytes, and nothing under d3, which the search never
#   reached (`rows.py`);
# - Lake: a module whose library loads it (`dynlibs`) builds, then is kept; a `libdep.so` put in d3 and another library
#   put in d1 keep it, since the search does not look there for it; a `libdep.so` with other bytes put in d1, which a
#   fresh compile would load instead of d2's, builds it again.
source ../common.sh

TEST_DIR=$PWD
./clean.sh
trap 'cd "$TEST_DIR" && ./clean.sh' EXIT
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the loader's search is bound on Linux only"
  exit 0
fi
ldd --version | head -1
mkdir -p work/d1 work/d2 work/d3 work/ws/Sd
cd work
W=$PWD
dep() { cc -shared -fPIC -o "$1" -DDEP_VALUE="$2" "$TEST_DIR/Dep.c"; }
dep d2/libdep.so 1
cc -shared -fPIC -o libsearch.so "$TEST_DIR/Search.c" -Ld2 -ldep -Wl,--enable-new-dtags -Wl,-rpath,"$W/d1:$W/d2:$W/d3"

echo 'def probe : Nat := 1' > Probe.lean
LEAN_READ_RECORD_FULL=1 lean --load-dynlib="$W/libsearch.so" --reads=probe.json Probe.lean
python3 "$TEST_DIR/rows.py" "$W"

cd ws
cat > lakefile.lean <<EOF
import Lake
open System Lake DSL

package sd

target search : Dynlib :=
  return Job.pure {name := "search", path := "$W/libsearch.so"}

lean_lib Sd where
  dynlibs := #[\`@/search]
EOF
echo 'def uses : Nat := 1' > Sd/Uses.lean
build() {  # build NAME: builds the module, its output in NAME.out
  lake build -v Sd.Uses > "$1.out" 2>&1
  cat "$1.out"
}
build first
match_pat 'Built Sd\.Uses' first.out
build again
no_match_pat 'Built Sd\.' again.out
cp "$W/d2/libdep.so" "$W/d3/libdep.so"
dep "$W/d1/libother.so" 3
build twin
no_match_pat 'Built Sd\.' twin.out
dep "$W/d1/libdep.so" 2
build planted
match_pat 'Built Sd\.Uses' planted.out
