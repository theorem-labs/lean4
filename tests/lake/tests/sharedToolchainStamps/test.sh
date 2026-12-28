#!/usr/bin/env bash
# A suite that builds a toolchain of its own from the shared one (remoteExec's `toolchain` and `own_toolchain`, then
# removes it) leaves the shared toolchain as it was: every file under its `bin/` and `lib/lean/` keeps the stamp that
# admission compares (device, inode, size, modification and status-change times; `Lean.Toolchain.stampOf`), and a
# build beside it is admitted (no decision says `toolchain-unverified`). A hard link to a shared file, as
# remoteExec's `toolchain` once made of `bin/lake`, moves that file's status-change time, and the next build of another
# suite then hashes the whole toolchain again.
source ../common.sh

./clean.sh
mkdir -p work
W=$PWD/work
ROOT=$(lean --print-prefix)
# stamps FILE: the admission stamp of every file under the shared toolchain's bin/ and lib/lean/, by path, but the
# `.verified` file itself, which any `lean --verify-toolchain` of another suite writes anew (a rename over it)
stamps() {
  find -L "$ROOT/bin" "$ROOT/lib/lean" -type f ! -name 'compiler-digest.verified*' -print0 | sort -z |
    xargs -0 stat -L -c '%d %i %s %y %z %n' > "$1"
  test_exp "$(wc -l < "$1")" -gt 100
}
stamps "$W/before"
source ../remoteExec/toolchain.sh
toolchain "$W/tc"
test_exp -x "$W/tc/bin/lake"
test_cmd "$W/tc/bin/lake" --version
own_toolchain "$W/own"
test_exp -x "$W/own/bin/lake"
# A toolchain module's files in each copy resolve inside the copy, as the decision requires of a toolchain module's
# record and import files (`Lake.Usage.checkClosure`): copies, not links into the shared toolchain
for tc in "$W/tc" "$W/own"; do
  test_exp -f "$tc/lib/lean/Init/Prelude.olean"
  test_exp ! -L "$tc/lib/lean/Init/Prelude.olean"
  case $(realpath "$tc/lib/lean/Init/Prelude.olean") in
    "$(realpath "$tc")"/*) ;;
    *) echo "FAILURE: $tc/lib/lean/Init/Prelude.olean resolves outside $tc"; exit 1 ;;
  esac
done
# A build with the toolchain `toolchain` made verifies it into a `.verified` file of its own, not the shared one (by a
# link of it or of a directory above it), and admits it again when it writes its store entries: the compile's entry is
# there
mkdir -p "$W/tcws/T"
printf 'name = "t"\n[[lean_lib]]\nname = "T"\n' > "$W/tcws/lakefile.toml"
printf 'def T.j : Nat := 2\n' > "$W/tcws/T/J.lean"
(cd "$W/tcws" && LAKE_CACHE_DIR="$W/tc-cache" "$W/tc/bin/lake" build -v T.J) > "$W/tcws.log" 2>&1 ||
  { cat "$W/tcws.log"; echo "FAILURE: the build with the toolchain copy failed"; exit 1; }
cat "$W/tcws.log"
test_exp -f "$W/tc/lib/lean/compiler-digest.verified"
test_exp ! "$W/tc/lib/lean/compiler-digest.verified" -ef "$ROOT/lib/lean/compiler-digest.verified"
no_match_text "store entries are not written" "$W/tcws.log"
usage_has_entry "$W/tc-cache/usage/v1" T.J
rm -rf "$W/tc" "$W/own"
stamps "$W/after"
if cmp -s "$W/before" "$W/after"; then
  echo "EXPECT ok: the shared toolchain's $(wc -l < "$W/before") files keep their stamps"
else
  echo "FAILURE: the shared toolchain's stamps changed:"
  diff "$W/before" "$W/after" | head -n 20
  exit 1
fi
# A build beside it is admitted.
mkdir -p "$W/ws/T"
printf 'name = "t"\n[[lean_lib]]\nname = "T"\n' > "$W/ws/lakefile.toml"
printf 'def T.k : Nat := 1\n' > "$W/ws/T/K.lean"
(cd "$W/ws" && LAKE_CACHE_DIR="$W/cache" LAKE_USAGE_DECISIONS="$W/ws.dec" "$LAKE" build -v T.K) > "$W/ws.log" 2>&1 ||
  { cat "$W/ws.log"; echo "FAILURE: the build failed"; exit 1; }
usage_compiled "$W/ws.dec" T.K no-entry
no_match_text "toolchain-unverified" "$W/ws.log"
echo "the shared toolchain is untouched by the toolchains a suite builds from it"
