#!/usr/bin/env bash
# The compiler identity of a built toolchain (`script/usage/compiler-digest.py`, C3 of doc/dev/usage-trace.md). On
# synthetic trees (`trees.py`): which differences move `compilerDigest` and which do not, each with a control, and the
# toolchain build's steps 2 to 5 with their checks. On the toolchain this test runs: `lib/lean/compiler-digest` holds
# one line of 64 hex digits, `lean --compiler-digest` prints it, the digest recomputed from the toolchain alone agrees
# with it and with every exact SHA-256 of the manifest, `lean --verify-toolchain` passes, the `.qcontrib` records on
# disk are those the manifest lists and each decodes as a `reconstructed` record (contribs.sh), and every `.olean`
# header, the toolchain's and one `lean` writes now, carries its first 40 hex digits. The toolchain this test runs is admitted as its build verified it, with no new
# verification, and so is a copy of its build after the copy's configure runs again
# with no build (as a fast-loop try with only tests does, or a developer's `cmake` rerun), which writes no file of the
# toolchain whose bytes it keeps; the rerun runs on the copy and leaves the build directory's files alone, as other tests
# read them meanwhile. On copies of a synthetic tree, the admission of a build (`Lean.Toolchain.admitPinned`): a
# toolchain whose own `.verified` file cannot be written is verified into the fallback directory and admitted, admitted
# again from that file, and not admitted once a listed file is edited in place with its size and modification time
# kept; a writable one gets its own file and none in the fallback directory, and a manifest newer than its `.verified`
# file is verified again; one whose file got a hard link, so that its status-change time moved and no byte did, is
# hashed again once and admitted, and one whose file was replaced by a copy of itself is not; a copy of a verified
# toolchain (other inodes) is verified again and admitted, and a copy one of whose files differs from the manifest is
# not; a toolchain whose `bin/lean` cannot run (so that verification cannot compare its `--usage-slices` with
# `lib/lean/usage-slices.json`) is not.
source ../common.sh

./clean.sh
trap ./clean.sh EXIT

mkdir -p work
ROOT=$(lean --print-prefix)
admit() { lean --run admit.lean "$1" "$2"; }
ino() { stat -c %i "$1"; }
# of_this_copy ROOT: the `.verified` file's manifest line names the device and inode the manifest has now (the build
# that verified it wrote these files; a restored or copied tree has other inodes)
of_this_copy() {
  [ "$(sed -n 2p "$1/lib/lean/compiler-digest.verified" | cut -f1,2 | tr '\t' ' ')" = \
    "$(stat -L -c '%d %i' "$1/lib/lean/compiler-digest.manifest")" ]
}
# admitted_as_built ROOT FALLBACK: the toolchain at ROOT is admitted from the `.verified` file its build wrote, which
# stays as it was; on a tree restored or copied since (another inode of every file), the first admission verifies it
# again, and the file it writes then stays
admitted_as_built() {
  local before
  if ! of_this_copy "$1"; then
    echo "the .verified file of $1 is another copy's: the first admission verifies it again"
    test_exp "$(admit "$1" "$2")" = admitted
    of_this_copy "$1" || { echo "FAILURE: the admission did not verify the copy again"; exit 1; }
  fi
  before=$(ino "$1/lib/lean/compiler-digest.verified")
  test_exp "$(admit "$1" "$2")" = admitted
  test_exp "$(ino "$1/lib/lean/compiler-digest.verified")" = "$before"
}
admitted_as_built "$ROOT" work/fb-tc
# reconf_copy DIR: what a configure rerun of this toolchain's build reads and writes, copied to DIR (absolute):
# `DIR/build` holds the toolchain's files (`bin`, `include`, `share` and `lib` but its `temp`), CMake's compiler checks
# and the configure cache with its paths moved there but the compilers' (a stage 1 build's C compiler is its own
# `bin/clang`, and CMake deletes a cache whose compiler differs from its copied compiler checks), and `DIR/repo` the
# source tree as links to the real one, except the files a configure of stage 1 writes into it (`src/lakefile.toml`,
# `tests/with_stage*_env.sh`), which it writes into the copy instead. `DIR/mimalloc` is the build's, which configure
# copies a header from.
reconf_copy() {
  local dir=$1 bd src top e
  bd=$(sed -n 's/^CMAKE_CACHEFILE_DIR:INTERNAL=//p' "$BUILD_DIR/CMakeCache.txt")
  src=$(sed -n 's/^CMAKE_HOME_DIRECTORY:INTERNAL=//p' "$BUILD_DIR/CMakeCache.txt")
  top=$(dirname "$src")
  mkdir -p "$dir/repo/src" "$dir/repo/tests" "$dir/build/lib" "$dir/build/CMakeFiles"
  for e in "$top"/* "$top"/.git; do
    case ${e##*/} in src | tests) ;; *) ln -s "$e" "$dir/repo/" ;; esac
  done
  for e in "$src"/*; do [ "${e##*/}" = lakefile.toml ] || ln -s "$e" "$dir/repo/src/"; done
  for e in "$top"/tests/*; do
    case ${e##*/} in with_stage*_env.sh) ;; *) ln -s "$e" "$dir/repo/tests/" ;; esac
  done
  if [ -e "$bd/../mimalloc" ]; then ln -s "$(realpath "$bd/../mimalloc")" "$dir/mimalloc"; fi
  cp -a "$bd/bin" "$dir/build/"
  for e in include share; do if [ -d "$bd/$e" ]; then cp -a "$bd/$e" "$dir/build/"; fi; done
  for e in "$bd"/lib/*; do [ "${e##*/}" = temp ] || cp -a "$e" "$dir/build/lib/"; done
  cp -a "$bd"/CMakeFiles/[0-9]* "$dir/build/CMakeFiles/"
  sed -e "/^CMAKE_[A-Z]*_COMPILER:/!{s|$bd|$dir/build|g;s|$src|$dir/repo/src|g;}" "$bd/CMakeCache.txt" > "$dir/build/CMakeCache.txt"
}
# The files of the build directory's top level (its configure cache, Makefile, `lake-githash`, `stdlib.make` and the
# others a configure writes): other tests read them while this one runs, so this test writes none of them
bd_state() { find "$BUILD_DIR" -maxdepth 1 -type f -printf '%f %i %T@ %C@\n' | LC_ALL=C sort; }
# A configure rerun with no build writes no file of the toolchain whose bytes it keeps: run on a copy of the build
# (`reconf_copy`), never on BUILD_DIR, the copy is admitted as built before and after it
if [ -f "${BUILD_DIR:-}/CMakeCache.txt" ] && [ "$(realpath "$BUILD_DIR")" = "$(realpath "$ROOT")" ]; then
  BD_BEFORE=$(bd_state)
  RC=$PWD/work/reconf
  reconf_copy "$RC"
  admitted_as_built "$RC/build" work/fb-reconf
  cmake "$RC/build" > work/reconfigure.log 2>&1 || { tail -n 40 work/reconfigure.log; exit 1; }
  grep -qF "Build files have been written to: $RC/build" work/reconfigure.log ||
    { tail -n 40 work/reconfigure.log; echo "FAILURE: the configure did not write the copy"; exit 1; }
  admitted_as_built "$RC/build" work/fb-reconf
  if [ "$(bd_state)" != "$BD_BEFORE" ]; then
    diff <(echo "$BD_BEFORE") <(bd_state) || true
    echo "FAILURE: the configure rerun wrote files of BUILD_DIR (above: name, inode, modification and change times)"
    exit 1
  fi
  rm -rf work/reconf
else
  echo "SKIPPED: the configure rerun: no configure of this toolchain's build in BUILD_DIR"
fi

python3 trees.py

SCRIPT=../../../../script/usage/compiler-digest.py
DIGEST_FILE="$ROOT/lib/lean/compiler-digest"
test_exp -f "$DIGEST_FILE"
test_exp "$(wc -l < "$DIGEST_FILE")" = 1
grep -qxE '[0-9a-f]{64}' "$DIGEST_FILE"
DIGEST=$(cat "$DIGEST_FILE")
echo "compilerDigest $DIGEST"
test_exp "$(lean --compiler-digest)" = "$DIGEST"
test_exp "$(head -n1 "$ROOT/lib/lean/compiler-digest.manifest")" = "lean-compiler-digest-manifest 1"
python3 "$SCRIPT" check --run-lean "$ROOT"
lean --verify-toolchain
test_exp -f "$ROOT/lib/lean/compiler-digest.verified"
# C3's slice manifest: `lean --usage-slices` prints a JSON array of distinct slice names, sorted, whichever
# slices the toolchain registers; the toolchain build wrote exactly that to `lib/lean/usage-slices.json`, and the
# manifest lists the file. Control: a copy whose file lists a slice the binary does not register is refused by the
# publish check.
SLICES=$(lean --usage-slices)
echo "usage slices: $SLICES"
python3 - "$SLICES" <<'EOF'
import json, sys
v = json.loads(sys.argv[1])
assert isinstance(v, list) and all(isinstance(x, str) for x in v) and v == sorted(set(v)), v
EOF
test_cmd_eq "$SLICES" cat "$ROOT/lib/lean/usage-slices.json"
grep -qP '\tlib/lean/usage-slices\.json$' "$ROOT/lib/lean/compiler-digest.manifest"
UNREGISTERED='["S1-unregistered-slice"]'
test_exp "$SLICES" != "$UNREGISTERED"
SL=$(mktemp -d "$PWD/work/slices-XXXXXX")
cp -a "$ROOT/bin" "$ROOT/lib" "$SL/"
for d in include share; do if [ -d "$ROOT/$d" ]; then cp -a "$ROOT/$d" "$SL/"; fi; done
printf '%s\n' "$UNREGISTERED" > "$SL/lib/lean/usage-slices.json"
OUT=$(python3 "$SCRIPT" check --run-lean "$SL" 2>&1) && rc=0 || rc=$?
echo "$OUT" | grep -F 'usage-slices' || true
test_exp "$rc" = 1
grep -qF "lib/lean/usage-slices.json holds $UNREGISTERED, but bin/lean --usage-slices prints $SLICES" <<<"$OUT"
rm -rf "$SL"

stamp_of() { head -c 80 "$1" | tail -c 40; }
STAMP=${DIGEST:0:40}
test_exp "$(stamp_of "$ROOT/lib/lean/Init/Prelude.olean")" = "$STAMP"
test_exp "$(stamp_of "$ROOT/lib/lean/Lake.olean")" = "$STAMP"
# Step 4 read every toolchain module back: each `.olean` has its `.qcontrib` (a count over nothing is no pass)
OLEANS=$(find "$ROOT/lib/lean" -name '*.olean' | wc -l)
UNREAD=$(find "$ROOT/lib/lean" -name '*.olean' | while read -r o; do [ -f "${o%.olean}.qcontrib" ] || echo "$o"; done)
echo "toolchain modules: $OLEANS; without a .qcontrib: $(printf '%s' "$UNREAD" | grep -c . || true)"
test_exp "$OLEANS" -gt 100
test_exp -z "$UNREAD"
# Each of those records is in the manifest and decodes with `Contrib.decode?` as a `reconstructed` record (C2: step 4 wrote
# it from the module's stamped parts), with its control
./contribs.sh "$ROOT"
# The read record's lookup of the manifest (`Lean.Toolchain.manifestExact?`, one read with no map of every line) gives
# what the full parse (`readManifest`) gives, for every listed path and for unlisted ones, and refuses each manifest the
# full parse refuses; the unchanged copy is accepted by both, the control that the changed copies are refused for
# their change
mkdir -p work/manifests
lean --run manifest.lean "$ROOT" work/manifests
printf 'def x : Nat := 1\n' > work/X.lean
lean -o work/X.olean work/X.lean
test_exp "$(stamp_of work/X.olean)" = "$STAMP"

# Admission on copies of the synthetic tree `trees.py` built with a `bin/lean` that runs (`work/admit`): full
# verification runs the toolchain's own `bin/lean --usage-slices`
cp -a work/admit work/ro
# The toolchain's own `.verified` cannot be written, by root either: a directory holds its name
mkdir -p work/ro/lib/lean/compiler-digest.verified/x
test_exp "$(admit work/ro work/fb-ro)" = admitted
FALLBACK=$(ls work/fb-ro/*.verified)
test_exp "$(ls work/fb-ro | wc -l)" = 1
BEFORE=$(ino "$FALLBACK")
test_exp "$(admit work/ro work/fb-ro)" = admitted
test_exp "$(ino "$FALLBACK")" = "$BEFORE"
python3 - work/ro/lib/lean/Init/Prelude.olean <<'EOF'
import os, sys
p = sys.argv[1]
st = os.stat(p)
with open(p, "r+b") as f:
    f.seek(-1, 2)
    b = f.read(1)
    f.seek(-1, 2)
    f.write(bytes([b[0] ^ 1]))
os.utime(p, ns=(st.st_atime_ns, st.st_mtime_ns))
EOF
OUT=$(admit work/ro work/fb-ro) && rc=0 || rc=$?
echo "$OUT"
test_exp "$rc" = 1
grep -q "Init/Prelude.olean: its bytes differ from the manifest's exact SHA-256" <<<"$OUT"
cp -a work/admit work/rw
test_exp "$(admit work/rw work/fb-rw)" = admitted
test_exp -f work/rw/lib/lean/compiler-digest.verified
test_exp ! -e work/fb-rw
OWN=$(ino work/rw/lib/lean/compiler-digest.verified)
touch work/rw/lib/lean/compiler-digest.manifest
test_exp "$(admit work/rw work/fb-rw)" = admitted
test_exp "$(ino work/rw/lib/lean/compiler-digest.verified)" != "$OWN"
# A hard link made and removed moves a file's status-change time alone: the files are hashed again, once
OWN=$(ino work/rw/lib/lean/compiler-digest.verified)
PRELUDE=work/rw/lib/lean/Init/Prelude.olean
ln "$PRELUDE" work/second-name && rm work/second-name
test_exp "$(admit work/rw work/fb-rw)" = "admitted, hashed again for $PRELUDE"
test_exp "$(ino work/rw/lib/lean/compiler-digest.verified)" != "$OWN"
test_exp "$(admit work/rw work/fb-rw)" = admitted
# The same in a directory this user cannot write (another user's install): the new stamps go to the fallback directory
ln "$PRELUDE" work/second-name && rm work/second-name
chmod a-w work/rw/lib/lean
if [ -w work/rw/lib/lean ]; then
  echo "SKIPPED: where the new stamps of such a toolchain go: this user writes a read-only directory"
else
  test_exp "$(admit work/rw work/fb-rw)" = "admitted, hashed again for $PRELUDE"
  test_exp "$(ls work/fb-rw | wc -l)" = 1
  test_exp "$(admit work/rw work/fb-rw)" = admitted
fi
chmod u+w work/rw/lib/lean
# A copy of a verified toolchain (`cp -a`, as an unpacked archive or a restored image is) carries the `.verified` file
# of the files it was copied from, with their inodes: it is verified again, as an install is, and admitted (before,
# it stayed `unverified` on the manifest's stamp until `lean --verify-toolchain` ran). A copy whose file differs from
# the manifest is not admitted, on its bytes; nor is an edit in place of a verified copy (above).
cp -a work/rw work/rw-copy
COPIED=$(ino work/rw-copy/lib/lean/compiler-digest.verified)
test_exp "$(admit work/rw-copy work/fb-copy)" = admitted
test_exp "$(ino work/rw-copy/lib/lean/compiler-digest.verified)" != "$COPIED"
test_exp "$(admit work/rw-copy work/fb-copy)" = admitted
cp -a work/rw work/rw-bad
python3 - work/rw-bad/lib/lean/Init/Prelude.olean <<'EOF'
import os, sys
p = sys.argv[1]
st = os.stat(p)
with open(p, "r+b") as f:
    f.seek(-1, 2)
    b = f.read(1)
    f.seek(-1, 2)
    f.write(bytes([b[0] ^ 1]))
os.utime(p, ns=(st.st_atime_ns, st.st_mtime_ns))
EOF
OUT=$(admit work/rw-bad work/fb-bad) && rc=0 || rc=$?
echo "$OUT"
test_exp "$rc" = 1
grep -q "Init/Prelude.olean: its bytes differ from the manifest's exact SHA-256" <<<"$OUT"
# A file replaced by a copy of itself is another file: that toolchain waits for `lean --verify-toolchain`
cp -a work/rw work/rw-replaced
test_exp "$(admit work/rw-replaced work/fb-replaced)" = admitted
cp -p work/rw-replaced/lib/lean/Init/Prelude.olean work/replacement
mv work/replacement work/rw-replaced/lib/lean/Init/Prelude.olean
OUT=$(admit work/rw-replaced work/fb-replaced) && rc=0 || rc=$?
echo "$OUT"
test_exp "$rc" = 1
grep -q 'Init/Prelude.olean: its stamp differs' <<<"$OUT"
# A toolchain whose `bin/lean` cannot run is not admitted: its slices cannot be read (the crafted ELF of `work/built`)
cp -a work/built work/norun
OUT=$(admit work/norun work/fb-norun) && rc=0 || rc=$?
echo "$OUT"
test_exp "$rc" = 1
grep -qF 'work/norun/bin/lean: `--usage-slices` did not run' <<<"$OUT"
