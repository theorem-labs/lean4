# The toolchains remoteExec's cases run (`source`d by remoteExec/test.sh and by sharedToolchainStamps/test.sh).
#
# Copy Lake without changing the shared executable's status-change time.
# Copy lib/lean so imported files and records resolve inside the admitted toolchain.
# Copy `lean` too: through a link it maps this toolchain's shared libraries as files outside its own, and measures
# another runtime than a compile of the sysroot, so no decision keeps a module that the service compiled.
toolchain() {
  local sysroot f
  sysroot=$(lean --print-prefix)
  rm -rf "$1"; mkdir -p "$1/bin" "$1/lib/lean"
  for f in "$sysroot"/*; do case ${f##*/} in bin|lib) ;; *) ln -s "$f" "$1/" ;; esac; done
  for f in "$sysroot"/bin/*; do
    case ${f##*/} in lake) ;; lean) cp -L --preserve=mode,timestamps "$f" "$1/bin/" ;; *) ln -s "$f" "$1/bin/" ;; esac
  done
  for f in "$sysroot"/lib/*; do [ "${f##*/}" = lean ] || ln -s "$f" "$1/lib/"; done
  copy_lean_lib "$1" "$sysroot/lib/lean"
  f=$(command -v "$LAKE")
  cp "$f" "$1/bin/lake"
}
# copy_lean_lib DIR SRC: copies each entry of SRC that is not there yet into DIR/lib/lean, with every symbolic link in
# it resolved, but the toolchain's `.verified` file, which DIR gets of its own
copy_lean_lib() {
  local f
  for f in "$2"/*; do
    case ${f##*/} in compiler-digest.verified) continue ;; esac
    [ -e "$1/lib/lean/${f##*/}" ] || cp -RL --preserve=mode,timestamps "$f" "$1/lib/lean/"
  done
}
# The `.olean` files of the test's Lake (beside it), which `own_toolchain` puts in a toolchain
OWN_LAKE_LIB=$(dirname "$(command -v "$LAKE")")/../lib/lean
# own_toolchain DIR: `toolchain DIR`, with each entry of the test's Lake's lib/lean (its `.olean` files) copied over the
# sysroot's entry of that name in DIR/lib/lean, as a release has those of its `bin/lake`: a `lakefile.lean`, which
# imports Lake, needs them. The sysroot's other files stay, Lake's shared library among them
own_toolchain() {
  local f
  toolchain "$1"
  for f in "$OWN_LAKE_LIB"/*; do
    case ${f##*/} in compiler-digest.verified) continue ;; esac
    rm -rf "$1/lib/lean/${f##*/}"
    cp -RL --preserve=mode,timestamps "$f" "$1/lib/lean/"
  done
}
