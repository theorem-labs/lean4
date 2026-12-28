#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
unset LAKE_USAGE_KEEP

# Tests a compile on the build service that loads a library itself: L.M's code calls `Lean.loadDynlib` on data/x.so, a
# `needs` file of its library. The service gets the file with the action, so `lean` runs with `--reads-handed` and hashes
# no library (`lean_runtime_digest_handed`): the read record names data/x.so without its bytes. Lake must not take that for
# a compile that depends on no bytes. L.M gets no entry, as its setup does not name the library (`loadsRefusal?`), and the
# file's bytes are in its input hash.
#   first    T.A, T.B and L.M compile; T.B, which loads nothing, gets an entry, and L.M gets none
#   same     data/x.so written again with equal bytes: nothing compiles
#   changed  data/x.so with one byte changed after its last section, which the loader does not see: L.M compiles, and T.A
#            and T.B do not (they are of another library, without the need)
#   import   an edit of T.A that nothing uses: T.B is kept, and L.M compiles, as no entry can vouch for it
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the read record binds loaded objects on Linux only"
  exit 0
fi
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true

# compiles LABEL: the modules that the service compiled for the build LABEL, sorted. A module that the service answered
# from its cache is not among them.
compiles() { remote_results "$1" executed | sed 's/^executed //' | LC_ALL=C sort; }

tree="$W/tree"
make_pkg "$tree" needslib
mkdir -p "$tree/L" "$tree/data"
cat >> "$tree/lakefile.toml" <<'TOML'

[[lean_lib]]
name = "L"
globs = ["L.+"]
needs = ["x"]

[[input_file]]
name = "x"
path = "data/x.so"
TOML
write_a "$tree"
printf 'import T.A\n/-! It loads nothing. -/\ntheorem b : a = 1 := rfl\n' > "$tree/T/B.lean"
cat > "$tree/L/M.lean" <<'LEAN'
import Lean
import T.A
/-! Its code loads a library that its setup does not name. -/
#eval Lean.loadDynlib "data/x.so"
theorem l : a = 1 := rfl
LEAN
printf 'int needs_lib_value(void) { return 1; }\n' > "$W/x.c"
test_cmd cc -shared -fPIC -o "$W/x.so" "$W/x.c"
cp "$W/x.so" "$tree/data/x.so"

remote_build first "$tree" T.B:elabArts L.M:elabArts
test_cmd_eq "$(printf 'L.M\nT.A\nT.B')" compiles first
test_cmd usage_has_entry "$(usage_store)" T.B
test_cmd usage_refused "$(usage_store)" L.M incomplete-closure - "$(decisions first)"

remote_build none "$tree" -v T.B:elabArts L.M:elabArts
test_cmd_eq '' compiles none
echo "NOTE none: $(remote_results none | tr '\n' ';')"

rm "$tree/data/x.so"
cp "$W/x.so" "$tree/data/x.so"
remote_build same "$tree" -v T.B:elabArts L.M:elabArts
test_cmd_eq '' compiles same
echo "NOTE same: $(remote_results same | tr '\n' ';')"

{ cat "$W/x.so"; echo other; } > "$W/other.so"
rm "$tree/data/x.so"
cp "$W/other.so" "$tree/data/x.so"
remote_build changed "$tree" T.B:elabArts L.M:elabArts
test_cmd_eq L.M compiles changed

unused_edit "$tree"
remote_build import "$tree" T.B:elabArts L.M:elabArts
test_cmd_eq "$(printf 'L.M\nT.A')" compiles import
test_cmd usage_kept "$(decisions import)" T.B
test_cmd usage_compiled "$(decisions import)" L.M no-entry
