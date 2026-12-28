#!/usr/bin/env bash
# `lake usage audit sample --decisions FILE` on a kept module whose compile loads a workspace library and runs its code
# (Q imports P, a `precompileModules` library whose elaborator `mkv` makes Q's definition): the library is staged as
# checked against COMPILE.json (`dynlibs`, `plugins`) and loaded from its copy. Rows:
# - library: P's library replaced at the stage hold, before it is copied: Q is stale, never confirmed.
# - library-frozen: P's library replaced at the compile hold, after it is copied, by a build of P whose `mkv` makes 8:
#   Q's compiles load the checked copy, and it is the same.
# P's native steps must run the toolchain's bundled LLVM tools (CMake's `LEAN_LLVM_BUNDLE_ROOT`; no `LEAN_CC` or
# `LEAN_AR`, as toolchainTrace builds): a tool outside the bundle is always built, so a check that builds nothing never
# finds P up to date and the audit can only say that Q is stale. Without the bundle the suite fails UNKNOWN.
# Each row has a mutant that fails it (`EXPECT=fail` runs).
source ../common.sh
here=$(pwd)
work=$here/work
rm -rf "$work"
mkdir -p "$work"
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
export LAKE_ARTIFACT_CACHE=false
unset LAKE_USAGE_DECISIONS LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD LEAN_CC LEAN_AR

root=$(realpath "$(lean --print-prefix)")
for t in clang ld.lld llvm-ar; do
  if [ ! -f "$root/bin/$t" ] || [ -L "$root/bin/$t" ]; then
    echo "FAILURE: UNKNOWN: the toolchain bundles no bin/$t as a file (configure with -DLEAN_LLVM_BUNDLE_ROOT)"
    exit 1
  fi
done

edit_a() { printf 'def aUnrelated : TA := TA.b\n' >> "$1/A.lean"; }
build() {  # build NAME DIR: `lake build -v` in DIR, decisions in work/NAME.dec, output in work/NAME.out
  local name=$1 dir=$2 rc=0
  : > "$work/$name.dec"
  (cd "$dir" && LAKE_USAGE_DECISIONS="$work/$name.dec" "$LAKE" build -v) > "$work/$name.out" 2>&1 || rc=$?
  return $rc
}
ctl_now() {
  python3 -c 'import json,sys; c=json.load(open(sys.argv[1])); print(c["enabled"], c["generation"])' \
    "$LAKE_CACHE_DIR/usage/v1/ctl/cutoff"
}
# held_audit NAME DIR MODULE POINT EDIT ARGS...: `lake usage audit sample ARGS` in DIR, held at MODULE's POINT
# (`LAKE_TEST_HOLD_STAGE`: `stage`, after its imports are staged; `compile`, after all is staged), where the shell code
# EDIT runs before the audit goes on; output in work/NAME.out, exit code in arc; held=0 when the hold was never reached
held_audit() {
  local name=$1 dir=$2 m=$3 point=$4 edit=$5
  shift 5
  rm -rf "$work/hold" && mkdir -p "$work/hold"
  : > "$work/hold/$m.$point.hold"
  (cd "$dir" && LAKE_TEST_HOLD_STAGE="$work/hold" "$LAKE" usage audit sample "$@") > "$work/$name.out" 2>&1 &
  local apid=$!
  for _ in $(seq 1 600); do [ -e "$work/hold/$m.$point" ] && break; sleep 0.1; done
  held=0
  if [ -e "$work/hold/$m.$point" ]; then held=1; eval "$edit"; fi
  rm -f "$work/hold/$m.$point.hold"
  arc=0
  wait $apid || arc=$?
}
mkl() {  # mkl DIR V: the workspace of the rows, P's `mkv` making V
  mkdir -p "$1"
  printf 'name = "sample"\ndefaultTargets = ["Q"]\n\n[[lean_lib]]\nname = "A"\n\n[[lean_lib]]\nname = "P"\nprecompileModules = true\n\n[[lean_lib]]\nname = "Q"\n' \
    > "$1/lakefile.toml"
  printf 'prelude\ninductive TA where\n  | a\n  | b\n' > "$1/A.lean"
  printf 'import Lean\nopen Lean Elab Term\nelab "mkv" : term => return mkNatLit %s\n' "$2" > "$1/P.lean"
  printf 'import P\nimport A\ndef q : Nat := mkv\n' > "$1/Q.lean"
}

l=$work/l
mkl "$l" 7
mkl "$work/l8" 8
(export LAKE_CACHE_DIR=$work/l8.cache; build l8 "$work/l8") || fail "l8: the build failed (work/l8.out)"
export LAKE_CACHE_DIR=$work/l.cache
build l1 "$l" || fail "l1: the build failed (work/l1.out)"
edit_a "$l"
build l2 "$l" || fail "l2: the build failed (work/l2.out)"
so=$(cd "$l" && find .lake/build -name '*P*.so' | head -n 1)
if usage_kept "$work/l2.dec" Q && [ -n "$so" ] && [ -f "$work/l8/$so" ] && ! cmp -s "$l/$so" "$work/l8/$so"; then
  ok "l2: Q kept, its library $so built, and l8's differs (premises)"
  l0=$(ctl_now)
  cp "$l/$so" "$work/P.so.saved"
  held_audit library "$l" Q stage 'printf x >> "$l/$so"' --decisions "$work/l2.dec"
  if [ $held = 0 ]; then fail "library: UNKNOWN: the audit never reached Q's staging: $(cat "$work/library.out")"
  # Q's compile also read the library's bytes (a file check of its entry), so either check may refuse it first
  elif [ $arc = 2 ] && grep -q "^audit: Q: stale: .*$(basename "$so").*\(is not the library its keep was decided on\|is not the file its keep was decided on\|which its compile observed, has other bytes\)" "$work/library.out" &&
      [ "$(ctl_now)" = "$l0" ]
  then ok "library: P's library ($so) replaced while Q's inputs were staged: Q stale, never confirmed"
  else fail "library: exit $arc (library '$so'): $(cat "$work/library.out"); ctl/cutoff $(ctl_now), was $l0"; fi
  cp "$work/P.so.saved" "$l/$so"
  held_audit library-frozen "$l" Q compile 'cp "$work/l8/$so" "$l/$so"' --decisions "$work/l2.dec"
  if [ $held = 0 ]; then fail "library-frozen: UNKNOWN: the audit never reached Q's compile: $(cat "$work/library-frozen.out")"
  elif [ $arc = 0 ] && grep -q '^audit: Q: same' "$work/library-frozen.out" && [ "$(ctl_now)" = "$l0" ]
  then ok "library-frozen: P's library replaced by one whose mkv makes 8 after staging: Q's compile loaded the checked copy: same"
  else fail "library-frozen: exit $arc: $(cat "$work/library-frozen.out"); ctl/cutoff $(ctl_now), was $l0"; fi
  cp "$work/P.so.saved" "$l/$so"
else
  fail "library: UNKNOWN: the rows show nothing: Q kept? $(grep '"module":"Q"' "$work/l2.dec"); library '$so'; the two builds' libraries differ? $(cmp "$l/$so" "$work/l8/$so" 2>&1 | head -c 120)"
fi

if [ $fails -gt 0 ]; then
  echo "$fails checks failed"
  exit 1
fi
echo "all checks passed"
