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

lake_test_reclient "$W"
export LAKE_REMOTE_EXEC=grpc://fake:1
"$PYTHON" rows.py "$LAKE" "$W" "$(usage_store "$W/tree")"
