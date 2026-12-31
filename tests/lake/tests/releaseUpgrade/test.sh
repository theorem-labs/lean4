#!/usr/bin/env bash
source ../common.sh
./clean.sh

# A tree and a Lake cache that a released toolchain built, opened with this one, and back. The two have another `lean`,
# so every module is out of date after the change: no output of the one toolchain may stay in a build of the other, and
# each output must be the one of a clean build. The released toolchain is C_SOURCE_REFERENCE_SYSROOT, an installation
# with `bin/lean` and `bin/lake`. Without one, or with one that has the same `lean`, the suite says that it did not run.
# For each edit made between the two builds (none, one that no importer uses, one that T.B uses):
#   - `lake build --no-build` exits 3 and changes no output;
#   - `lake build` makes every output of a clean build and prints T.B's message once;
#   - a fresh tree on the cache that both used: each output that `lake query --no-build` names has a clean build's bytes,
#     and the tree holds no output with other bytes. A fresh tree that Lake fills from its cache can keep an output in
#     the cache and name it there (only what a build of it needs is restored), so the tree alone is not compared.
# Then `lake query` gives a reader this toolchain's file from a tree that only the release built, and the release builds
# the first trees and fresh ones again, with its own outputs.
REF=${C_SOURCE_REFERENCE_SYSROOT:-}
if [ -z "$REF" ]; then
  echo 'REFERENCE NOT RUN: the upgrade from a release requires C_SOURCE_REFERENCE_SYSROOT (its installation)'
  exit 0
fi
test_exp -x "$REF/bin/lean"
test_exp -x "$REF/bin/lake"
SYSROOT=$(lean --print-prefix)
if [ "$("$REF/bin/lean" --githash)" = "$("$SYSROOT/bin/lean" --githash)" ]; then
  echo "REFERENCE NOT RUN: $REF has this toolchain's own lean, so no module is out of date after the change"
  exit 0
fi

W=$(pwd)/work
mkdir -p "$W/home"
LAKE_BIN=$(command -v "$LAKE")
FAILED=0

is() {  # is GOT WANT WHAT
  if [ "$1" = "$2" ]; then
    echo "ok $3"
  else
    echo "FAILURE: $3"
    diff <(echo "$1") <(echo "$2") || true
    FAILED=$((FAILED + 1))
  fi
}

files() {  # files DIR EDIT
  local value=1
  if [ "$2" = used ]; then value=7; fi
  mkdir -p "$1/T"
  printf 'name = "up"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > "$1/lakefile.toml"
  printf 'module\npublic def a : Nat := %s\n' "$value" > "$1/T/A.lean"
  if [ "$2" != none ]; then printf 'public def unused : Nat := 5\n' >> "$1/T/A.lean"; fi
  printf 'import T.A\n#eval s!"B-eval a={a}"\ndef b : Nat := a + 1\n' > "$1/T/B.lean"
  printf 'import T.B\ntheorem c : b = a + 1 := rfl\ndef d : Nat := b + 1\n' > "$1/T/C.lean"
}

# release TREE CACHE ARG...: the released Lake. LAKE_USAGE_CUTOFF=1 makes a release up to r25 keep modules too
release() (
  cd "$1"
  exec env -i HOME="$W/home" LANG=C.UTF-8 PATH="$REF/bin:/usr/bin:/bin" LAKE_CACHE_DIR="$2" \
    LAKE_ARTIFACT_CACHE=true LAKE_USAGE_CUTOFF=1 "$REF/bin/lake" "${@:3}" 2>&1
)

# this TREE CACHE ARG...: the tested Lake
this() (
  cd "$1"
  exec env -i HOME="$W/home" LANG=C.UTF-8 PATH="$SYSROOT/bin:/usr/bin:/bin" LAKE_CACHE_DIR="$2" \
    LAKE_ARTIFACT_CACHE=true "$LAKE_BIN" "${@:3}" 2>&1
)

outputs() {  # outputs TREE: the SHA-256 of each compiler output in its build directory
  (cd "$1/.lake/build" && find lib ir -type f \( -name '*.olean' -o -name '*.olean.*' -o -name '*.ilean' \
    -o -name '*.ir' -o -name '*.ir.sig' -o -name '*.c' \) ! -name '*.hash' -exec sha256sum {} + | sort -k 2)
}

hash_in() {  # hash_in OUTPUTS FILE: the hash of the output whose path ends with /FILE
  awk -v f="/$2" 'length($2) > length(f) && substr($2, length($2) - length(f) + 1) == f {print $1}' <<< "$1"
}

# named TREE CACHE OUTPUTS: one line for each module and kind: `ok` when the file that this Lake names without building
# (`lake query --no-build`) has the bytes of OUTPUTS, else what it names or found
named() {
  local mod ext file got
  for mod in A B C; do
    for ext in olean ilean c; do
      file=$(this "$1" "$2" query --no-build "+T.$mod:$ext" | tail -n 1)
      if [ -f "$file" ]; then got=$(sha256sum < "$file" | cut -d ' ' -f 1); else got="no file: ${file:-nothing named}"; fi
      if [ "$got" = "$(hash_in "$3" "T/$mod.$ext")" ]; then echo "T.$mod:$ext ok"; else echo "T.$mod:$ext $got"; fi
    done
  done
}
all_named=$(for mod in A B C; do for ext in olean ilean c; do echo "T.$mod:$ext ok"; done; done)

# stray TREE OUTPUTS: each output in TREE's build directory whose bytes are not those of OUTPUTS
stray() {
  grep -vxF -f <(printf '%s\n' "$2") <(outputs "$1") || true
}

declare -A clean clean_release
for edit in none unused used; do
  files "$W/clean-$edit" "$edit"
  this "$W/clean-$edit" "$W/clean-$edit-cache" build
  clean[$edit]=$(outputs "$W/clean-$edit")
  files "$W/clean-release-$edit" "$edit"
  release "$W/clean-release-$edit" "$W/clean-release-$edit-cache" build
  clean_release[$edit]=$(outputs "$W/clean-release-$edit")
done
# The control: an output of the other toolchain in a tree shows, since each `.olean` differs between the two
for mod in A B C; do
  test_exp -n "$(hash_in "${clean[none]}" "T/$mod.olean")"
  test_exp "$(hash_in "${clean[none]}" "T/$mod.olean")" != "$(hash_in "${clean_release[none]}" "T/$mod.olean")"
done

for edit in none unused used; do
  tree=$W/tree-$edit cache=$W/cache-$edit value=1
  if [ "$edit" = used ]; then value=7; fi
  files "$tree" none
  release "$tree" "$cache" build
  files "$tree" "$edit"
  status=0; this "$tree" "$cache" build --no-build || status=$?
  is "$status" 3 "$edit: --no-build finds the release's tree out of date"
  is "$(outputs "$tree")" "${clean_release[none]}" "$edit: --no-build changes no output"
  status=0; this "$tree" "$cache" build > "$W/$edit.out" || status=$?
  cat "$W/$edit.out"
  is "$status" 0 "$edit: this Lake builds the release's tree"
  is "$(outputs "$tree")" "${clean[$edit]}" "$edit: with the outputs of a clean build"
  is "$(grep -c "B-eval a=$value\"" "$W/$edit.out")" 1 "$edit: and T.B's message once"
  files "$W/fresh-$edit" "$edit"
  status=0; this "$W/fresh-$edit" "$cache" build || status=$?
  is "$status" 0 "$edit: a fresh tree on the cache that both used"
  is "$(named "$W/fresh-$edit" "$cache" "${clean[$edit]}")" "$all_named" \
    "$edit: each output that Lake names has a clean build's bytes"
  is "$(stray "$W/fresh-$edit" "${clean[$edit]}")" "" "$edit: and the tree holds no output with other bytes"
done

files "$W/reader" none
release "$W/reader" "$W/reader-cache" build
file=$(this "$W/reader" "$W/reader-cache" query +T.B:olean | tail -n 1)
is "$(sha256sum < "$file" | cut -d ' ' -f 1)" "$(hash_in "${clean[none]}" T/B.olean)" \
  'lake query gives the file of this toolchain'

for edit in none used; do
  for tree in "$W/tree-$edit" "$W/back-$edit"; do
    files "$tree" "$edit"
    status=0; release "$tree" "$W/cache-$edit" build || status=$?
    is "$status" 0 "$edit: the release builds ${tree##*/}"
    # A Lake that restores a module can leave its outputs in the cache, so each is the file that Lake names
    for mod in A B C; do
      for ext in olean ilean c; do
        file=$(release "$tree" "$W/cache-$edit" query "+T.$mod:$ext" | tail -n 1)
        is "$(sha256sum < "$file" | cut -d ' ' -f 1)" "$(hash_in "${clean_release[$edit]}" "T/$mod.$ext")" \
          "$edit: ${tree##*/} has the release's T.$mod:$ext"
      done
    done
  done
done

echo "releaseUpgrade: $FAILED checks failed"
test "$FAILED" = 0
