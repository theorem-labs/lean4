#!/usr/bin/env bash
source ../common.sh
# A failed check names the case and the step it stopped at
set -E
trap 'echo "STOPPED: case ${CASE:-?}, step ${step:-none}"' ERR

# A build that ends early must not leave an old trace next to newer files. When the inputs go back to those that the
# trace names, Lake would replay it, report success and hand other files to every importer. An old `.hash` file next to a
# newer file hides that change in the same way. A copy that a full disk cuts short must fail the build.
#
# Taken over from sjawhar/lean4#59 (INFRA-10062) at 0354ebb7a256, for this Lake: its service is the fake reclient of
# ../remoteExec, and its cases `kept-copied`, `kept-compile` and `kept-service` are left out, because this Lake has no
# `LAKE_KEPT_EXCLUDE` and no `kf` mark. Lake ends at each step that it makes on the watched files (DieAtStep.c), until a
# build makes fewer steps.
#
# OLD_TRACE_CASES selects cases (default: all of them). Each case has a work directory of its own.
read -ra CASES <<< "${OLD_TRACE_CASES:-file artifact service-lost outlived service compile cache object static shared \
  restored copied refilled service-restored full longname promoted}"
selected() { [[ " ${CASES[*]} " == *" $1 "* ]] && CASE=$1; }
./clean.sh
HERE=$(pwd)
W="$HERE/work"
mkdir -p "$W"
export PYTHONDONTWRITEBYTECODE=1 LAKE_CACHE_DIR="$W/files-cache"
unset LAKE_REMOTE_EXEC LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS NO_LINKS
# Files that a lakefile builds: Lake ends after it wrote the file.
cp -r files "$W/"; chmod -R u+w "$W/files"
for target in file artifact; do
  selected "$target" || continue
  F="$W/files"
  rm -f "$F/die"
  echo one > "$F/in.txt"; test_run -d "$F" build "$target"
  echo two > "$F/in.txt"; touch "$F/die"
  test_status 9 -d "$F" build "$target"
  test_cmd_eq two cat "$F/.lake/build/$target.txt"
  rm "$F/die"
  echo one > "$F/in.txt"; test_run -d "$F" build "$target"
  test_cmd_eq one cat "$F/.lake/build/$target.txt"
  echo "ROW $target ok"
done

if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: ending Lake at each step of a module's build requires LD_PRELOAD"
  exit 0
fi
test_cmd cc -shared -fPIC -o "$W/die-at-step.so" DieAtStep.c -ldl
LAKE_REMOTE_EXEC_SYSROOT=$(lean --print-prefix)
export LAKE_REMOTE_EXEC_SYSROOT
export LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:0000000000000000000000000000000000000000000000000000000000000001
lake_test_reclient "$W"

# start ROUTE: a tree whose module P is built with `p = 1`
start() {
  T="$W/$1/tree"
  export LAKE_CACHE_DIR="$W/$1/cache" FAKE_CAS="$W/$1/cas" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  export LAKE_REMOTE_EXEC_FALLBACK=fail FAKE_LOG="$W/$1/requests"
  unset LAKE_REMOTE_EXEC
  case "$1" in
    service*) export LAKE_REMOTE_EXEC=grpc://fake:1 ;;
    # The artifact cache would compare each file with its entry and hide the fault.
    compile | outlived | object | static | shared | promoted) export LAKE_ARTIFACT_CACHE=false ;;
  esac
  # The default: a build reads the artifact cache and does not write it.
  case "$1" in *restored | copied | refilled) unset LAKE_ARTIFACT_CACHE ;; esac
  mkdir -p "$T"
  printf 'name = "old"\n[[lean_lib]]\nname = "P"\n' > "$T/lakefile.toml"
  printf 'import P\n#eval IO.println s!"p is {p}"\n' > "$T/T.lean"
  source_says 1
  test_run -d "$T" build P
}
source_says() { printf 'def p : Nat := %s\n' "$1" > "$T/P.lean"; }
# back: the source goes back to `p = 1`, and an importer sees that after the next build
back() {
  source_says 1
  test_run -d "$T" build P
  test_cmd_eq 'p is 1' env -u LAKE_REMOTE_EXEC "$LAKE" -d "$T" env lean "$T/T.lean"
}

if selected service-lost; then
  # The service's answer is lost after its files are written.
  start service-lost
  source_says 2
  FAKE_LOSE_AFTER_WRITE=1 test_fails -d "$T" build P
  # The fake wrote the files and then lost the answer (an instrument that lost nothing has not passed)
  match_text 'the connection ended after the files were written' "$FAKE_LOG"
  back
  echo "ROW service-lost ok"
fi

if selected outlived; then
  # Lake is killed during a compile, and the compiler goes on and writes its files. It holds the workspace's build lock,
  # so the next build must start only after them, and must not take them for its own. (r24 removed the old files before
  # the compile; this Lake keeps the published ones until the compile's own Lake renames its outputs over them, which
  # here never happens: while the compile runs, P.olean is the first build's.)
  start outlived
  cp "$T/.lake/build/lib/lean/P.olean" "$W/outlived-first.olean"
  cat > "$T/P.lean" <<LEAN
def p : Nat := 2
#eval show IO Unit from do
  IO.FS.writeFile "$W/compiling" ""
  for _ in [0:3000] do
    if ← System.FilePath.pathExists "$W/go" then return
    IO.sleep 20
LEAN
  "$LAKE" -d "$T" build P > "$W/outlived-1.log" 2>&1 &
  lake=$!
  for _ in $(seq 3000); do [ ! -e "$W/compiling" ] || break; sleep 0.02; done
  test_exp -e "$W/compiling"
  kill -KILL "$lake"
  wait "$lake" || true
  source_says 1
  "$LAKE" -d "$T" build P > "$W/outlived-2.log" 2>&1 &
  lake=$!
  for _ in $(seq 500); do ! grep -qF 'waiting for another Lake process' "$W/outlived-2.log" || break; sleep 0.02; done
  match_text 'waiting for another Lake process' "$W/outlived-2.log"
  test_cmd cmp "$W/outlived-first.olean" "$T/.lake/build/lib/lean/P.olean"
  touch "$W/go"
  wait "$lake"
  cat "$W/outlived-2.log"
  back
  echo "ROW outlived ok"
fi

# Lake ends at each step that it makes on the module's files, until a build makes fewer steps.
for route in service compile cache; do
  selected "$route" || continue
  start "$route"
  for step in $(seq 1 600); do
    source_says 2
    # Every build of `p = 2` gets its files on the route's way: from the service or a compile, or from the Lake cache.
    if [ "$route" != cache ]; then rm -rf "$LAKE_CACHE_DIR/outputs"; elif [ "$step" = 1 ]; then
      cp -r "$T" "$W/other"; test_run -d "$W/other" build P
    fi
    rc=0
    LD_PRELOAD="$W/die-at-step.so" DIE_IN="$T/.lake/build/" DIE_AT_STEP="$step" "$LAKE" -d "$T" build P \
      > "$W/$route-$step.log" 2>&1 || rc=$?
    [ "$rc" != 0 ] || break
    test_exp "$rc" = 137
    match_text 'ended at a change of' "$W/$route-$step.log"
    back
  done
  echo "$route: Lake ended at each of $((step - 1)) steps"
  test_exp "$rc" = 0
  test_exp "$step" -gt 5
  echo "ROW $route ok"
done

# each_step NAME TARGET FILE: the same for one file of $T, whose content follows the text that `says` sets.
each_step() {
  says 1
  test_run -d "$T" build "$2"
  test_exp -f "$3"
  cp "$3" "$W/$1-1"
  for step in $(seq 1 300); do
    says 2
    rc=0
    LD_PRELOAD="$W/die-at-step.so" DIE_IN="$3" DIE_AT_STEP="$step" "$LAKE" -d "$T" build "$2" \
      > "$W/$1.log" 2>&1 || rc=$?
    [ "$rc" != 0 ] || break
    test_exp "$rc" = 137
    match_text 'ended at a change of' "$W/$1.log"
    says 1
    test_run -d "$T" build "$2"
    test_cmd cmp "$W/$1-1" "$3"
  done
  echo "$1: Lake ended at each of $((step - 1)) steps"
  test_exp "$rc" = 0
  test_exp "$step" -gt 3
  test_cmd_fails cmp -s "$W/$1-1" "$3"
  echo "ROW $1 ok"
}

if selected file; then
  T="$W/files"
  says() { echo "$1" > "$T/in.txt"; }
  each_step file-steps file "$T/.lake/build/file.txt"
fi

# Native files. Executables go through the same builder as libraries.
for native in object static shared; do
  selected "$native" || continue
  start "$native"
  says() { source_says "$1"; }
  case "$native" in
    object) target=P:static file=ir/P.c.o.export ;;
    static) target=P:static file=lib/libold_P.a ;;
    shared) target=P:shared file="lib/libold_P.$SHARED_LIB_EXT" ;;
  esac
  each_step "$native" "$target" "$T/.lake/build/$file"
done

# Lake ends at each step of a restore of `p = 2`, and the same source is built again.
#   restored, service-restored: over the files of `p = 1`, by hard links, without and with the build service
#   copied: the same, but the cache cannot be linked
#   refilled: as copied, but the files of `p = 2` were removed and their traces are still there
for route in restored service-restored copied refilled; do
  selected "$route" || continue
  start "$route"
  test_run -d "$T" build P:static
  source_says 2
  other="$W/$route/other"
  cp -r "$T" "$other"
  LAKE_ARTIFACT_CACHE=true test_run -d "$other" build P:static
  files="lib/lean/P.olean lib/lean/P.ilean ir/P.c ir/P.c.o.export lib/libold_P.a"
  if [ "$route" = refilled ]; then
    test_run -d "$T" build P:static
    (cd "$T/.lake/build"; rm $files)
  fi
  cp -a "$T/.lake" "$W/$route/before"
  for step in $(seq 1 600); do
    rm -rf "$T/.lake"
    cp -a "$W/$route/before" "$T/.lake"
    rc=0
    case "$route" in copied | refilled) export NO_LINKS=1 ;; *) unset NO_LINKS ;; esac
    LD_PRELOAD="$W/die-at-step.so" DIE_IN="$T/.lake/build/" DIE_AT_STEP="$step" "$LAKE" -d "$T" build P:static \
      > "$W/$route-$step.log" 2>&1 || rc=$?
    if [ "$rc" != 0 ]; then
      test_exp "$rc" = 137
      match_text 'ended at a change of' "$W/$route-$step.log"
      test_run -d "$T" build P:static
    fi
    for file in $files; do test_cmd cmp "$other/.lake/build/$file" "$T/.lake/build/$file"; done
    [ "$rc" != 0 ] || break
  done
  unset NO_LINKS
  echo "$route: Lake ended at each of $((step - 1)) steps"
  test_exp "$rc" = 0
  test_exp "$step" -gt 5
  echo "ROW $route ok"
done

# A link on the build service needs the object that a build without the service made. Its key is the plain route's, so the
# service makes the object again (`NativeAction.buildRemote`), and those bytes replace it. Lake ends at each step that it makes on the object, its
# `.hash` and its trace. The first build's `.hash` must never be found beside the service's bytes: the next build would
# take that hash for them. The first build's `.hash` is the file the snapshot holds (same inode and time); the service's
# bytes are any other file at the object's name (the service puts a new file there even where its bytes are the same).
if selected promoted; then
  start promoted
  obj="$T/.lake/build/ir/P.c.o.export"
  test_run -d "$T" build P:static
  test_exp -f "$obj" -a -f "$obj.hash" -a -f "$obj.trace"
  test_cmd_fails grep -qF '"remote"' "$obj.trace"
  export LAKE_REMOTE_EXEC=grpc://fake:1
  # The promotion without an end, for the bytes and the `.hash` that each build must end with
  other="$W/promoted/other"
  cp -r "$T" "$other"
  test_run -d "$other" build P:shared
  test_cmd grep -qF '"remote"' "$other/.lake/build/ir/P.c.o.export.trace"
  cp -a "$T/.lake" "$W/promoted/before"
  replaced=0
  for step in $(seq 1 300); do
    rm -rf "$T/.lake"
    cp -a "$W/promoted/before" "$T/.lake"
    old_obj=$(stat -c '%i %y' "$obj")
    old_hash=$(stat -c '%i %y' "$obj.hash")
    rc=0
    LD_PRELOAD="$W/die-at-step.so" DIE_IN="$obj" DIE_AT_STEP="$step" "$LAKE" -d "$T" build P:shared \
      > "$W/promoted-$step.log" 2>&1 || rc=$?
    if [ "$rc" != 0 ]; then
      test_exp "$rc" = 137
      match_text 'ended at a change of' "$W/promoted-$step.log"
    fi
    if [ -e "$obj" ] && [ "$(stat -c '%i %y' "$obj")" != "$old_obj" ]; then
      replaced=$((replaced + 1))
      if [ -e "$obj.hash" ] && [ "$(stat -c '%i %y' "$obj.hash")" = "$old_hash" ]; then
        echo "promoted: Lake ended at step $step with the service's bytes beside the first build's .hash"
        false
      fi
    fi
    [ "$rc" != 0 ] || break
    test_run -d "$T" build P:shared
    test_cmd cmp "$other/.lake/build/ir/P.c.o.export" "$obj"
    if [ -e "$obj.hash" ]; then test_cmd cmp "$other/.lake/build/ir/P.c.o.export.hash" "$obj.hash"; fi
  done
  echo "promoted: Lake ended at each of $((step - 1)) steps; at $replaced of them the object was the service's"
  test_exp "$rc" = 0
  test_exp "$step" -gt 3
  # The instrument saw the window: the object was the service's at a step where Lake ended, and the build promoted it
  test_exp "$replaced" -gt 1
  test_cmd grep -qF '"remote"' "$obj.trace"
  echo "ROW promoted ok"
fi

# The disk has no room for the last bytes of a copied file, which are written only when the file is closed.
if selected full; then
  start full
  olean="$T/.lake/build/lib/lean/P.olean"
  unset LAKE_ARTIFACT_CACHE
  cp "$olean" "$W/full/P.olean"
  rm -f "$olean"
  size=$(wc -c < "$W/full/P.olean")
  test_exp $((size % 4096)) != 0
  (
    trap '' XFSZ
    ulimit -f $((size / 4096 * 4))
    NO_LINKS=1 LD_PRELOAD="$W/die-at-step.so" DIE_IN="$T/.lake/build/" test_fails -d "$T" build P
  ) > "$W/full.log" 2>&1 || { cat "$W/full.log"; exit 1; }
  cat "$W/full.log"
  # It failed because the copy did not fit, not for another reason
  test_cmd grep -qi 'file too large' "$W/full.log"
  # The short copy is not at the name
  test_exp ! -e "$olean"
  test_run -d "$T" build P
  test_cmd cmp "$W/full/P.olean" "$olean"
  echo "ROW full ok"
fi

# A module whose name is 225 characters: `uniqueTmpPath`'s temporary name for one of its files passes 255 bytes. r24 restored
# by copy in place; this Lake fails the restore by copy with "name too long" (measured). Until the
# temporary name is short enough, each build must either be right or fail with an error that names the cause; none may
# succeed with wrong files. The first build compiles and writes the cache; the second restores a removed `.olean` by copy.
if selected longname; then
  long=$(printf 'L%.0s' $(seq 225))
  T="$W/longname/tree"
  export LAKE_CACHE_DIR="$W/longname/cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
  unset LAKE_REMOTE_EXEC NO_LINKS
  mkdir -p "$T"
  printf 'name = "old"\n[[lean_lib]]\nname = "%s"\n' "$long" > "$T/lakefile.toml"
  printf 'def p : Nat := 1\n' > "$T/$long.lean"
  printf 'import %s\n#eval IO.println s!"p is {p}"\n' "$long" > "$T/T.lean"
  # right_or_error LOG RC: a build that ended with RC is right, or failed with an error about the name's length
  right_or_error() {
    if [ "$2" = 0 ]; then
      test_cmd_eq 'p is 1' "$LAKE" -d "$T" env lean "$T/T.lean"
      echo "longname: build succeeded and is right"
    else
      cat "$1"
      test_cmd grep -qi 'too long' "$1"
      echo "longname: build failed with an error about the name's length"
    fi
  }
  rc=0; "$LAKE" -d "$T" build "$long" > "$W/longname-1.log" 2>&1 || rc=$?
  right_or_error "$W/longname-1.log" "$rc"
  if [ "$rc" = 0 ]; then
    olean="$T/.lake/build/lib/lean/$long.olean"
    test_exp -f "$olean"
    rm -f "$olean"
    rc=0; NO_LINKS=1 LD_PRELOAD="$W/die-at-step.so" DIE_IN="$T/.lake/build/" "$LAKE" -d "$T" build "$long" \
      > "$W/longname-2.log" 2>&1 || rc=$?
    right_or_error "$W/longname-2.log" "$rc"
  fi
  echo "ROW longname ok"
fi
echo "all checks passed"
