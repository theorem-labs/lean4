#!/usr/bin/env bash
# `lake usage audit sample --decisions FILE` on keeps of the build service: each fresh compile is the request that a build
# would send, run past the service's cache and stored nowhere, and its output digests are compared with the kept entry's.
# The rows are in rows.py; `ROWS` names some of them (all by default). The fake's workers map their own copy of libm, so
# that a second worker has another runtime.
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the runtime digest reads /proc/self/maps (Linux only)"
  exit 0
fi
unset LAKE_REMOTE_EXEC_LAZY LAKE_USAGE_CUTOFF

libm=$(ldd "$LAKE_REMOTE_EXEC_SYSROOT/bin/lean" | awk '$1 == "libm.so.6" {print $3}')
test_exp -f "$libm"
make_worker() {  # make_worker NAME: a farm of the session's sysroot with a copy of libm of its own
  local dir="$W/pool/$1/sysroot" entry
  mkdir -p "$dir/lib/lean"
  for entry in "$LAKE_REMOTE_EXEC_SYSROOT"/*; do [ "${entry##*/}" = lib ] || ln -s "$entry" "$dir/"; done
  for entry in "$LAKE_REMOTE_EXEC_SYSROOT"/lib/*; do [ "${entry##*/}" = lean ] || ln -s "$entry" "$dir/lib/"; done
  for entry in "$LAKE_REMOTE_EXEC_SYSROOT"/lib/lean/*; do ln -s "$entry" "$dir/lib/lean/"; done
  cp "$libm" "$dir/lib/lean/libm.so.6" && chmod u+w "$dir/lib/lean/libm.so.6"  # a copy from the Nix store is read-only
}
make_worker w1
make_worker w2
"$PYTHON" ../runtimeDigest/inplace.py "$W/pool/w2/sysroot/lib/lean/libm.so.6"
export FAKE_WORKERS="$W/pool" FAKE_WORKER_SEQUENCE=w1

# The C compiler of the rows plugin_* (PLUGIN_CC, rows.py), the service's and the plain route's: a machine-code program
# that runs the suite's `LEAN_CC` or, where the suite sets none (a release toolchain), the toolchain's clang with leanc's
# flags (`toolchain_cc` in ../common.sh), as nativeOutsideTool's compilers do. The `cc` of CI's Nix shell is a script,
# whose outputs Lake never reuses (`Lake.Internal.nativeReuse`), so no plain-route trace of P's library is up to date; and
# it links a release's Lean library without the toolchain's libc++, libc++abi and libuv (`cannot find -lc++`)
REAL_CC=$(type -P "${LEAN_CC:-$(toolchain_cc "$W")}")  # not `command -v`, which answers a shell builtin
HCC=$(host_cc)  # builds the program itself: see `host_cc` in ../common.sh
printf '#include <unistd.h>\nint main(int c, char **v) { (void)c; v[0] = "%s"; execv("%s", v); return 127; }\n' \
  "$REAL_CC" "$REAL_CC" | "$HCC" -x c -o "$W/plugin-cc" -
export PLUGIN_CC="$W/plugin-cc"

lake_test_reclient "$W"
export LAKE_REMOTE_EXEC=grpc://fake:1
"$PYTHON" rows.py "$LAKE" "$W" "$(usage_store "$W/tree")"
