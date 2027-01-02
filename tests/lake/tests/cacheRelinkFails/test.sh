#!/usr/bin/env bash
source ../common.sh

./clean.sh

# A build-directory output that has its artifact's hash but is not the cache entry is relinked to
# the entry: a hard link to `<output>.relink`, renamed over the output. Where that rename fails
# (Linux overlayfs fails it with ESTALE once a lower-layer output was linked into the cache), the
# build keeps the output, whose hash it has just checked, and does not fail the module; the output
# gets the mode a relink gives it (read-only, and executable for an executable). On Linux, a
# preload (FailRelink.c) makes the rename from every `.relink` path fail with ESTALE.
#
# Where the hard link itself fails (EMLINK: the entry already has as many links as its file system
# allows, which an entry that thousands of modules share byte for byte reaches within a few trees
# that use one cache), the output stays a copy of the entry. Once a build has read the copy's bytes,
# it records the copy in the module's outputs stamp, and later builds take the module by that stamp
# without reading the copy. A copy with other bytes is not taken, and a copy whose entry left the
# cache puts the entry back. A second preload (FailLink.c) makes each hard link from a path under
# the cache's artifacts fail with EMLINK.

if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the rename and link failures are injected with LD_PRELOAD libraries (Linux only)"
  exit 0
fi

mkdir -p work && cd work
export LAKE_CACHE_DIR="$PWD/cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
test_cmd cc -shared -fPIC -o fail-relink.so ../FailRelink.c

mkdir -p t/P
printf 'name = "p"\n\n[[lean_lib]]\nname = "P"\n\n[[lean_exe]]\nname = "hello"\nroot = "Main"\n' > t/lakefile.toml
printf 'import P.D\n' > t/P.lean
printf 'def X.v : Nat := 1\n' > t/P/X.lean
printf 'import P.X\ntheorem D.ok : X.v = 1 := rfl\n' > t/P/D.lean
printf 'def main : IO Unit := IO.println "hello"\n' > t/Main.lean
test_run -d t build P.D hello

X_OLEAN=t/.lake/build/lib/lean/P/X.olean
EXE=t/.lake/build/bin/hello
test_cmd cp "$X_OLEAN" x.genuine
test_cmd cp "$EXE" exe.genuine
# copies FILE -- replace FILE with a writable, non-executable copy of the same bytes, which is not
# the cache entry
copies() {
  for f in "$@"; do
    test_cmd cp "$f" copy
    test_cmd chmod 644 copy
    test_cmd rm -f "$f"
    test_cmd mv copy "$f"
  done
}
mode() { stat -c %a "$1"; }

# The modes a relink gives: a build without the preload links both copies to their entries
X_ENTRY="$LAKE_CACHE_DIR/artifacts/$(cat "$X_OLEAN.hash").olean"
EXE_ENTRY="$LAKE_CACHE_DIR/artifacts/$(cat "$EXE.hash")"
X_ENTRY_MODE=$(mode "$X_ENTRY") EXE_ENTRY_MODE=$(mode "$EXE_ENTRY")
copies "$X_OLEAN" "$EXE"
test_run -d t build P.D hello
X_MODE=$(mode "$X_OLEAN") EXE_MODE=$(mode "$EXE")
test_exp "$X_MODE" = "$X_ENTRY_MODE"
test_exp "$EXE_MODE" = "$EXE_ENTRY_MODE"
test_exp "$(stat -c %i "$X_OLEAN")" = "$(stat -c %i "$X_ENTRY")"
test_exp "$(stat -c %i "$EXE")" = "$(stat -c %i "$EXE_ENTRY")"
test_exp -x "$EXE"

# The same with every relink rename failing: the build keeps the copies, with those modes.
# The hard links retain their identities even if the filesystem reuses a deleted inode number.
copies "$X_OLEAN" "$EXE"
test_cmd ln "$X_OLEAN" x.keep
test_cmd ln "$EXE" exe.keep
X_COPY_INODE=$(stat -c %i "$X_OLEAN") EXE_COPY_INODE=$(stat -c %i "$EXE")
test_exp "$X_COPY_INODE" != "$(stat -c %i "$X_ENTRY")"
test_exp "$EXE_COPY_INODE" != "$(stat -c %i "$EXE_ENTRY")"
echo "\$ (preload: a rename from a .relink path fails with ESTALE; lake -v -d t build P.D hello)"
rc=0
out=$(env LD_PRELOAD="$PWD/fail-relink.so" "$LAKE" -v -d t build P.D hello 2>&1) || rc=$?
printf '%s\n' "$out" > relink.out
cat relink.out
test_exp $rc = 0
match_pat 'could not relink .*P/X\.olean to its cache entry, keeping the file' relink.out
match_pat 'could not relink .*bin/hello to its cache entry, keeping the file' relink.out
test_cmd cmp x.genuine "$X_OLEAN"
test_cmd cmp exe.genuine "$EXE"
test_exp "$X_OLEAN" -ef x.keep
test_exp "$EXE" -ef exe.keep
test_exp "$(stat -c %h "$X_OLEAN")" = 2
test_exp "$(stat -c %h "$EXE")" = 2
test_exp "$(stat -c %i "$X_OLEAN")" = "$X_COPY_INODE"
test_exp "$(stat -c %i "$EXE")" = "$EXE_COPY_INODE"
test_exp "$(mode "$X_OLEAN")" = "$X_MODE"
test_exp "$(mode "$EXE")" = "$EXE_MODE"
test_exp "$(mode "$X_ENTRY")" = "$X_ENTRY_MODE"
test_exp "$(mode "$EXE_ENTRY")" = "$EXE_ENTRY_MODE"
test_cmd_out hello "$EXE"
test_exp -z "$(find t/.lake -name '*.relink')"

# Without the preload, the next build links both outputs to their entries
test_run -d t build P.D hello
test_cmd cmp x.genuine "$X_OLEAN"
test_cmd cmp exe.genuine "$EXE"
test_exp "$(stat -c %i "$X_OLEAN")" = "$(stat -c %i "$X_ENTRY")"
test_exp "$(stat -c %i "$EXE")" = "$(stat -c %i "$EXE_ENTRY")"
test_cmd_out hello "$EXE"

# The link failures. `nolink` is a verbose build with the preload, its output in nolink.out
test_cmd cc -shared -fPIC -o fail-link.so ../FailLink.c
HELPER="$(cd ../.. && pwd)/stamps.lean"
nolink() {
  echo "\$ (preload: a hard link from the cache's artifacts fails with EMLINK; lake -v -d t build P.D hello)"
  rc=0
  env LD_PRELOAD="$PWD/fail-link.so" FAIL_LINK_UNDER="$LAKE_CACHE_DIR/artifacts/" \
    "$LAKE" -v -d t build P.D hello > nolink.out 2>&1 || rc=$?
  cat nolink.out
  test_exp $rc = 0
}
# x_stamped -- whether P.X's record in the outputs stamp names P.X's `.olean` as it is now
x_stamped() {
  lean --run "$HELPER" get t/.lake/build/outputs.stamps P.X |
    grep -Fqx -- "$(cat "$X_OLEAN.hash").olean $(lean --run "$HELPER" stat "$X_OLEAN")"
}
REREAD="P/X.olean' changed status since its stamp, so Lake hashed it again"

# An output with the entry's bytes that the build cannot link stays a copy: the build records it
# with a line that matches no stat; the next build reads it and records it, and the one after it
# does not read it. (A copy that the build can link is linked, as the cases above show.)
copies "$X_OLEAN"
nolink
test_exp "$(stat -c %h "$X_OLEAN")" = 1
test_cmd cmp x.genuine "$X_OLEAN"
test_cmd_fails x_stamped
nolink
match_text "$REREAD" nolink.out
test_cmd x_stamped
nolink
no_match_text "$REREAD" nolink.out
test_cmd x_stamped

# A copy that the restore makes is recorded with a line that matches no stat, since the restore did
# not read it; the next build reads it and records it, and the one after it does not read it
test_cmd rm -f "$X_OLEAN"
nolink
match_text 'could not hard link artifact, copying from cache instead' nolink.out
test_exp "$(stat -c %h "$X_OLEAN")" = 1
test_cmd cmp x.genuine "$X_OLEAN"
test_cmd_fails x_stamped
nolink
match_text "$REREAD" nolink.out
test_cmd x_stamped
nolink
no_match_text "$REREAD" nolink.out

# A copy rewritten in place with its size and modification time put back is read again; its bytes
# are not the trace's, so it is removed and restored, and the entry keeps its bytes
test_cmd cp -p "$X_OLEAN" x.times
test_cmd chmod u+w "$X_OLEAN"
printf '\001' | dd of="$X_OLEAN" bs=1 seek=39 conv=notrunc status=none
test_cmd chmod u-w "$X_OLEAN"
test_cmd touch -r x.times "$X_OLEAN"
test_cmd_fails cmp -s x.genuine "$X_OLEAN"
nolink
match_text "P/X.olean' does not hold the bytes its trace records" nolink.out
test_cmd cmp x.genuine "$X_OLEAN"
test_cmd cmp x.genuine "$X_ENTRY"

# A copy whose entry left the cache is no copy of an entry: the full path caches it again
test_cmd rm -f "$X_ENTRY"
nolink
test_exp -f "$X_ENTRY"
test_cmd cmp x.genuine "$X_ENTRY"
