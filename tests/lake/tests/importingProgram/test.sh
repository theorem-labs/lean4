#!/usr/bin/env bash
# A program that `lake build` links from the toolchain's static libraries imports modules at run time. It holds its own
# copy of the runtime, so its own copy of the stamp that a module file's header must have (`lean_olean_stamp_record`); a
# toolchain whose shared library is stamped and whose static libraries are not runs `lean` and `lake` without an error
# and builds programs that refuse every module file with "incompatible header". Only a packed toolchain is stamped, so
# run this test on the packed toolchain too: in the build tree both copies hold the githash. (Where the static libraries
# are LTO bitcode, the link takes about half an hour of processor time.)
source ../common.sh

./clean.sh
export LAKE_ARTIFACT_CACHE=false  # the module files are read in the build directory

# The 40 bytes of a module file's header that hold the stamp
stamp() { od -An -v -tx1 -j40 -N40 "$1" | tr -d ' \n'; }

test_run build
LEAF=.lake/build/lib/lean/Leaf.olean
INIT=$("$LAKE" env lean --print-prefix)/lib/lean/Init.olean
[ -n "$(stamp "$INIT")" ]
test_exp "$(stamp "$INIT")" = "$(stamp "$LEAF")"

# The program reads the toolchain's module files and the package's
mkdir rewritten
test_out "imported: true true" exe tool "$LEAF" rewritten/Leaf.olean

# `lean` reads a module file that the program wrote: same stamp, and the import works
test_exp "$(stamp "$INIT")" = "$(stamp rewritten/Leaf.olean)"
printf 'import Leaf\nexample : 1 + 1 = 2 := leaf\n' > Reader.lean
test_cmd env LEAN_PATH=rewritten "$("$LAKE" env printenv LEAN_SYSROOT)/bin/lean" Reader.lean

# Control: a header with another stamp is refused, by the program as by `lean`; without the check this test shows nothing
cp "$LEAF" rewritten/Leaf.olean && chmod u+w rewritten/Leaf.olean
printf '0000000000000000000000000000000000000000' | dd of=rewritten/Leaf.olean bs=1 seek=40 conv=notrunc 2> /dev/null
if "$LAKE" exe tool rewritten/Leaf.olean rewritten/Again.olean > produced.out 2>&1; then
  echo "NOTE: this toolchain does not check the stamp (CHECK_OLEAN_VERSION is off), so the import proves only the two equal stamps"
else
  match_text "incompatible header" produced.out
  if env LEAN_PATH=rewritten "$("$LAKE" env printenv LEAN_SYSROOT)/bin/lean" Reader.lean > produced.out 2>&1; then
    echo "FAILURE: the program refuses a foreign stamp and \`lean\` accepts it"; exit 1
  fi
  match_text "incompatible header" produced.out
fi

# Cleanup
rm -f produced.out
