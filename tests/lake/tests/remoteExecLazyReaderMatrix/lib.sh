# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Fixtures, faults, commands and assertions of the reader matrix (`harness.sh`, whose header describes the cells). Source
# after `../remoteExec/lazy.sh`.

export W
MATRIX_PY="$HERE/matrix.py"
BASELINE="$HERE/baseline.jsonl"
READER_ROWS="$HERE/../remoteExecLazyReaders/commands.txt"
NOBUILD_COMMANDS=(setup-file-nobuild pack-nobuild)
# The build rows against their records at c180a1e4; `*-off` runs with the setting off
BUILD_COMMANDS=(build-file-off setup-file-off build-file-nobuild)
FAULTS=(F0 F1 F2 F3 F4 F5 F7 F8 F9 F10 F11 F12 F13 F14 F15 F16 F17 F15u F16u F18)
OTHER_GITHASH=0000000000000000000000000000000000000000
LOCAL_GITHASH=$("$LAKE_REMOTE_EXEC_SYSROOT/bin/lean" --githash)
if ! [[ $LOCAL_GITHASH =~ ^[0-9a-f]{40}$ ]]; then
  echo "UNKNOWN: the service's lean gives no githash: '$LOCAL_GITHASH'"
  exit 1
fi
mx() { "$PYTHON" "$MATRIX_PY" "$@"; }

# reader_commands: the matrix commands of each `reader` row of ../remoteExecLazyReaders/commands.txt. Fails on a reader
# row that no command covers, and when the file names no reader.
reader_commands() {
  local command reads mode found=0
  while read -r command reads mode; do
    [ "$mode" = reader ] || continue
    found=1
    case $command in
      env | serve | pack | upload) echo "$command" ;;
      shake) echo shake shake-force ;;
      *) echo "FAILURE: the reader row '$command' of commands.txt has no cells in the matrix" >&2; return 1 ;;
    esac
  done < <(grep -v '^#' "$READER_ROWS")
  [ "$found" = 1 ] || { echo "FAILURE: commands.txt names no reader" >&2; return 1; }
}

combos() {
  local l p
  for l in u t f; do for p in u t f; do echo "lac-$l.pac-$p"; done; done
}

# cell_variants COMMAND FAULT: the `c<cutoff>[:<variant>]` part of each cell of COMMAND under FAULT
cell_variants() {
  local cmd=$1 c
  case $cmd in
    build-file-off | setup-file-off) if [ "$2" = F11 ]; then echo c0:cache c1:cache; fi; return ;;
    build-file-nobuild) if [ "$2" = F16 ]; then echo c1:rst.lost.lac-t.pac-u; fi; return ;;
  esac
  case $2 in
    F0 | F1 | F3 | F5 | F7 | F8 | F10 | F12) echo c0 c1 ;;
    F9)
      case $cmd in
        *-nobuild) echo c0 c1 ;;
        *) for c in c0 c1; do for f in local wait fail; do echo "$c:$f $c:unverified.$f"; done; done ;;
      esac ;;
    F2) echo c0 c1; if [ "$cmd" = pack ]; then echo c0:cfile; fi ;;
    F4) echo c0:local c0:fail c1:local c1:fail ;;
    F11) echo c0:up c0:down c1:up c1:down ;;
    F13)
      echo c0:missing c1:missing c1:missing.ac c0:stale c1:stale c1:stale.ac c0:nrec c1:nrec c1:nrec.ac \
        c1:usepack c1:usepack.ac c0:native ;;
    F14)
      echo c0:absent c1:absent c1:absent.ac c0:native
      if [ "$cmd" = setup-file-nobuild ]; then echo c0:native.cross; fi ;;
    F15) for c in $(combos); do echo "c1:lost.$c c1:present.$c"; done ;;
    F16)
      for c in $(combos); do
        for k in rel rst; do echo "c0:$k.lost.$c c0:$k.present.$c c1:$k.lost.$c c1:$k.present.$c"; done
      done
      if [ "$cmd" = env ]; then echo c1:rst.lost.lac-t.pac-u.changedentry; fi ;;
    F17) echo c1:lost c1:present ;;
    F15u) case $cmd in pack | upload) for c in $(combos); do echo "c1:$c"; done ;; esac ;;
    F16u) case $cmd in pack | upload) for c in $(combos); do echo "c1:rst.$c"; done ;; esac ;;
    F18) if [ "$cmd" = serve ]; then echo c1; fi ;;
  esac
}

# all_cells: every cell id `<command>:<fault>:c<cutoff>[:<variant>]`; at a head with the shared cache's restore (#41),
# each cell but F14's again with `rc`. Elsewhere F14's cells are listed only when MATRIX_CELLS names F14.
all_cells() {
  local cmd f v
  for cmd in "${MATRIX_COMMANDS[@]}"; do
    for f in "${FAULTS[@]}"; do
      [ "$f" != F14 ] || [ "$RC_AVAILABLE" = 1 ] || [[ ${MATRIX_CELLS:-} == *F14* ]] || continue
      for v in $(cell_variants "$cmd" "$f"); do
        echo "$cmd:$f:$v"
        if [ "$RC_AVAILABLE" = 1 ] && [ "$f" != F14 ]; then
          case $v in *:*) echo "$cmd:$f:$v.rc" ;; *) echo "$cmd:$f:$v:rc" ;; esac
        fi
      done
    done
  done
}

base_var() { case $1 in rc) echo '' ;; *.rc) echo "${1%.rc}" ;; *) echo "$1" ;; esac; }
needs_rc() { [[ $1 == *:F14:* || $1 == *rc ]]; }
# lost VARIANT: F15, F16 and F17's own blob is lost, not `present`
lost() { [[ $1 != *present* ]]; }

# cell_fixture COMMAND FAULT: `chain` (the plain chain T.A, T.B, T.C), `mchain` (the same as module-system files, which
# `lake shake` needs) or `recheck` (a chain whose T.B a kept-module check can accept). With the usage cutoff a
# module-system import's bytes are pinned, so the keeps of F15 and F15u need plain files.
cell_fixture() {
  case $2 in
    F17) echo recheck ;;
    F15 | F15u) echo chain ;;
    *) case $1 in shake | shake-force) echo mchain ;; *) echo chain ;; esac ;;
  esac
}

# start_var FAULT VARIANT: the variant of the start that a cell copies. F4's, F9's and F11's variants change only the
# command and the builds after it, except F11's `cache`, whose start writes the Lake cache; F16's `changedentry` changes
# only the cache entry before the recovery.
start_var() {
  case $1:$2 in
    F11:cache) echo cache ;;
    F4:* | F9:* | F11:*) echo '' ;;
    *) echo "${2%.changedentry}" ;;
  esac
}

# group_of CELL: the key `<fixture>.<fault>.c<cutoff>[.<variant>]` of the start that the cell copies; `rc` changes only
# the command and the builds after it
group_of() {
  local cmd fault cut var
  IFS=: read -r cmd fault cut var <<< "$1"
  var=$(start_var "$fault" "$(base_var "$var")")
  echo "$(cell_fixture "$cmd" "$fault").$fault.$cut${var:+.$var}"
}

MODULES=(T.A T.B T.C)

# group_env FAULT CUTOFF VARIANT FIXTURE: the settings of every Lake command of a group and its cells
group_env() {
  local fault=$1 cut=$2 gvar=$3 fix=$4
  unset LAKE_USAGE_KEEP
  case $fault in
    F13 | F14)
      export LAKE_ARTIFACT_CACHE=true
      unset LAKE_RESTORE_ARTIFACTS
      if [[ $gvar == *.ac ]]; then export LAKE_RESTORE_ARTIFACTS=true; fi ;;
    F11) if [ "$gvar" = cache ]; then export LAKE_ARTIFACT_CACHE=true; unset LAKE_RESTORE_ARTIFACTS; fi ;;
  esac
  case $gvar in
    *lac-u*) unset LAKE_ARTIFACT_CACHE ;;
    *lac-t*) export LAKE_ARTIFACT_CACHE=true ;;
    *lac-f*) export LAKE_ARTIFACT_CACHE=false ;;
    native*)
      export LAKE="$NATIVE_LAKE" LAKE_REMOTE_EXEC_CC="$SERVICE_CC"
      case $fault:$gvar in
        F14:native) export LAKE_REMOTE_EXEC_CC="$W/start-cc-$fix-native" ;;
        F14:native.cross) export LEAN_CC="$CROSS_CC" ;;
      esac
      if command -v ld.lld > /dev/null; then
        export LAKE_REMOTE_EXEC_PATH="$(dirname "$(command -v ld.lld)"):/usr/bin:/bin"
      fi ;;
  esac
  case $fault in
    F15 | F15u) if cache_on "$gvar"; then export LAKE_RESTORE_ARTIFACTS=true; fi ;;
  esac
}

# start_cc PUSH: writes `start-cc-PUSH`, the service's C compiler of the F14 `native` start whose push is `rc-push-PUSH`
# (harness.sh). An action whose output is T.A's object or module library gets the push's file, copied, in place of a
# compile, with the mode that a compile or link gives it, so that the start's tree holds the bytes that the mock holds,
# under the start's own service record, whatever compiler, flags and paths each route has; any other action runs
# SERVICE_CC. The fake runs it with LAKE_REMOTE_EXEC_PATH as its whole environment, so the paths are written into it.
start_cc() {
  local b=$W/rc-push-$1/.lake/build
  {
    echo '#!/bin/sh'
    echo 'out= prev='
    echo 'for a in "$@"; do if [ "$prev" = -o ]; then out=$a; fi; prev=$a; done'
    echo 'case $out in'
    echo "  */T/A.c.o.export) exec cat \"$b/ir/T/A.c.o.export\" > \"\$out\" ;;"
    echo "  */cutoff_T_A.so) cat \"$b/lib/lean/cutoff_T_A.so\" > \"\$out\" && exec chmod +x \"\$out\" ;;"
    echo 'esac'
    echo "exec \"$SERVICE_CC\" \"\$@\""
  } > "$W/start-cc-$1"
  chmod +x "$W/start-cc-$1"
}

# push_tree FIXTURE VARIANT: the push's tree (harness.sh) whose T.A mapping F14's group of FIXTURE and VARIANT takes
push_tree() {
  case $2 in
    native) echo "$W/rc-push-$1-native" ;;
    native.cross) echo "$W/rc-push-$1-native-cross" ;;
    *) echo "$W/rc-push-$1" ;;
  esac
}

# native_bytes TREE: the SHA-256 of T.A's object and module library in TREE: of the file, or, where only the service
# holds the output (a link there takes the object by its digest), what its trace's service record names. Fails with
# UNKNOWN for an output that has neither
native_bytes() {
  local f
  for f in ir/T/A.c.o.export lib/lean/cutoff_T_A.so; do
    if [ -f "$1/.lake/build/$f" ]; then
      echo "$(sha256sum < "$1/.lake/build/$f" | cut -c1-64)  $f"
    else
      mx held-sha "$1/.lake/build/$f.trace" "$f" || return 1
    fi
  done
}

# native_known TREE...: `native_bytes` finds both outputs in each TREE
native_known() {
  local tree
  for tree in "$@"; do native_bytes "$tree" > /dev/null || return 1; done
}

# native_diff PUSH: why a start check of T.A's precompiled bytes failed. For each file, the start's and the push PUSH's
# SHA-256 and size and the first bytes that differ; then T.A's compile and link in each route as far as the logs show
# them: the start's actions on the service (the fake's log) and the push's commands (its build's verbose log)
native_diff() {
  local f a b
  for f in ir/T/A.c.o.export lib/lean/cutoff_T_A.so; do
    a=$T/.lake/build/$f b=$1/.lake/build/$f
    if [ ! -f "$a" ] || [ ! -f "$b" ]; then
      echo "native $f: not on disk in the start's tree or the push's; start $(native_bytes "$T" 2>&1 | tr '\n' ' ')|" \
        "push $(native_bytes "$1" 2>&1 | tr '\n' ' ')"
      continue
    fi
    echo "native $f: start sha256 $(sha256sum < "$a" | cut -c1-64), $(wc -c < "$a") bytes; push sha256" \
      "$(sha256sum < "$b" | cut -c1-64), $(wc -c < "$b") bytes; first differences (offset, start, push in octal):" \
      "$({ cmp -l "$a" "$b" 2>&1 || true; } | head -n 3 | tr '\n' ' ')"
  done
  echo "native: the start's service actions of T.A (LAKE_REMOTE_EXEC_CC $LAKE_REMOTE_EXEC_CC):"
  "$PYTHON" -c '
import json, sys
for f in sys.argv[1:]:
    for line in open(f):
        a = json.loads(line)
        if any("T/A.c.o" in o or "cutoff_T_A" in o for o in a.get("outputs") or []):
            print("  " + " ".join(a.get("argv") or []))' "$W/$L"-*.requests.actions || true
  echo "native: the push's commands of T.A (LEAN_CC ${LEAN_CC:-unset}; its trace's" \
    "$({ grep -ho 'C compiler: [^"]*' "$1/.lake/build/ir/T/A.c.o.export.trace" || true; } | sort -u | tr '\n' ' '))"
  { grep -h -e 'T/A\.c' -e 'cutoff_T_A\.so' "$W/${1##*/}.out" || true; } | cut -c1-2000
}

# restored_from PUSH: after the cell's command, each side's tree holds T.A's precompiled bytes of the push PUSH; prints
# a side that does not
restored_from() {
  local side st=0
  for side in on off; do
    if [ "$(native_bytes "$C/$side/tree")" != "$(native_bytes "$1")" ]; then
      echo "$side: $(native_bytes "$C/$side/tree" | tr '\n' ' ')| the push: $(native_bytes "$1" | tr '\n' ' ')"
      st=1
    fi
  done
  return "$st"
}

# cache_on VARIANT: F15's or F15u's combination turns the artifact cache on, by LAKE_ARTIFACT_CACHE or by the package
cache_on() { [[ $1 == *lac-t* || $1 == *pac-t* ]]; }

pac_of() { case $1 in *pac-t*) echo t ;; *pac-f*) echo f ;; *) echo u ;; esac; }

# cache_readable, cache_writable: under the cell's settings the package reads, writes the Lake cache: its own
# `enableArtifactCache`, else LAKE_ARTIFACT_CACHE, else reads and does not write (`Package.isArtifactCacheReadable`,
# `isArtifactCacheWritable`)
cache_readable() {
  case $(pac_of "$var") in t) true ;; f) false ;; *) [ "${LAKE_ARTIFACT_CACHE:-}" != false ] ;; esac
}
cache_writable() {
  case $(pac_of "$var") in t) true ;; f) false ;; *) [ "${LAKE_ARTIFACT_CACHE:-}" = true ] ;; esac
}

# entry_expected EXT: the start left an entry of T.B's EXT in the cell's Lake cache. Only a build that writes the cache
# stores a file in it, and only a file that it has on disk: in lazy mode T.B's `.olean` when the start asks for it, and
# every output of a build without lazy fetches (F16 `rel`, a reference Lake without the lazy reader). F15's start
# writes the cache with the package's setting, else LAKE_ARTIFACT_CACHE=true when the combination turns it on; F16's
# `rst` start with the cutoff on (LAKE_ARTIFACT_CACHE=true, the package's setting comes after it), which asks for the
# file, its `rel` start with lac-t, but not by a reference with the lazy reader, as it asks for T.C only; F5's and F17's
# starts never.
entry_expected() {
  case $fault:$var in
    F15:*) [ "$1" = olean ] && [[ $var == *pac-t* || $var == *lac-t.pac-u* ]] ;;
    F16:rst*) [ "$1" = olean ] && [ "$cut" = c1 ] ;;
    F16:rel*) [[ $var == *lac-t* ]] && ! lazy_reference ;;
    *) false ;;
  esac
}

# matrix_lakefile TREE PAC [native]: package `cutoff` whose default target is library T, made of T's submodules (there is
# no `T.lean`, so plain `lake shake`'s check of the default targets builds the chain); PAC sets the package's
# `enableArtifactCache` (`t`, `f`, or `u` for unset); `native` precompiles the library's modules
matrix_lakefile() {
  {
    echo 'name = "cutoff"'
    echo 'defaultTargets = ["T"]'
    case $2 in t) echo 'enableArtifactCache = true' ;; f) echo 'enableArtifactCache = false' ;; esac
    echo
    echo '[[lean_lib]]'
    echo 'name = "T"'
    echo 'globs = ["T.+"]'
    if [ "${3:-}" = native ]; then echo 'precompileModules = true'; fi
  } > "$1/lakefile.toml"
}

# make_fixture KIND TREE PAC GROUP_VARIANT
make_fixture() {
  local kind=$1 tree=$2 native=''
  case $4 in native*) native=native ;; esac
  case $kind in
    chain) make_chain "$tree" ;;
    mchain)
      mkdir -p "$tree/T"
      printf 'module\n/-! The import of the module-system chain. -/\npublic def a : Nat := 1\n' > "$tree/T/A.lean"
      printf 'module\nimport T.A\n/-! A module-system user of `a`. -/\npublic def b : Nat := a + 1\n' > "$tree/T/B.lean"
      printf 'module\nimport T.B\n/-! A module-system user of `b`. -/\npublic def c : Nat := b + 1\n' > "$tree/T/C.lean"
      ;;
    recheck)
      make_pkg "$tree"
      write_a "$tree" '1 - 1'
      printf 'import T.A\n/-! A proof that a kept-module check can accept after an edit of `a`. -/\ntheorem b : a = 0 := rfl\n' \
        > "$tree/T/B.lean"
      printf 'import T.B\n/-! An importer of the checked proof. -/\ntheorem c : a = 0 := b\n' > "$tree/T/C.lean"
      ;;
  esac
  matrix_lakefile "$tree" "$3" $native
}

# The fault steps below run in a group's side, with `side`, `d` (the side's directory), `T` (its tree), `L` (its label
# prefix), `G`, `fix`, `fault`, `gvar` and `key` set.

setup_check() {
  local what=$1
  shift
  if ! "$@"; then
    echo "setup: $what" >> "$G/error"
    exit 1
  fi
}

# lose_blob MODULE EXT: deletes the blob of MODULE's recorded output EXT from the fake's store, which must hold it
lose_blob() {
  local digest blob
  digest=$(remote_digest "$T" "$1" "$2")
  blob=$FAKE_CAS/${digest%%/*}
  setup_check "the fake's store holds the blob of $1's .$2 before its loss" test -n "$digest" -a -f "$blob"
  rm -f -- "$blob"
}

drop_local() {
  local f=$T/.lake/build/lib/lean/${1//.//}.$2
  rm -f -- "$f" "$f.hash"
}

save_orig() { cp "$T/$1" "$d/orig/${1##*/}"; }

# lake_identity LAKE: the SHA-256 of the executable LAKE and of each Lake library that the loader binds it to. A shared
# build's bin/lake is a small launcher, the same in each release with one compiler; the Lake is its libLake_shared.so.
lake_identity() {
  local lib
  sha256sum < "$1" | cut -c1-64
  for lib in $(ldd "$1" 2> /dev/null | awk '$1 ~ /^libLake/ && $3 ~ /^\// { print $3 }'); do
    sha256sum < "$lib" | cut -c1-64
  done
}

# has_lazy_reader LAKE: the Lake LAKE has the lazy reader: its executable or a Lake library that the loader binds it to
# holds the name of its switch, `LAKE_REMOTE_EXEC_LAZY`
has_lazy_reader() {
  local f
  for f in "$1" $(ldd "$1" 2> /dev/null | awk '$1 ~ /^libLake/ && $3 ~ /^\// { print $3 }'); do
    if grep -qaF LAKE_REMOTE_EXEC_LAZY "$f"; then return 0; fi
  done
  return 1
}
lacks_lazy_reader() { ! has_lazy_reader "$1"; }

# named_reference: the path of the Lake that builds F16's `rel` starts, one in a run: PRE_LAZY_READER_LAKE, a Lake without
# the lazy reader; else C_SOURCE_REFERENCE_LAKE, the release before the tested one, which can have it; else the Job
# toolchain's own release Lake, `$BUILD_DIR/bin/lake`
named_reference() { echo "${PRE_LAZY_READER_LAKE:-${C_SOURCE_REFERENCE_LAKE:-${BUILD_DIR:+$BUILD_DIR/bin/lake}}}"; }

# reference_lake: `named_reference`, checked before it builds a start. It must be an executable other than the tested
# Lake, by its own bytes or by the Lake library it loads (`lake_identity`), and PRE_LAZY_READER_LAKE must be without the
# lazy reader (`has_lazy_reader`). A reference with it leaves the mark of `lazy_reference` in the group's directory. The
# harness runs no `rel` cell where no such Lake is named (`no_reference_lake`), so a failure here is a named reference's.
reference_lake() {
  local ref tested
  ref=$(named_reference)
  tested=$(command -v "$LAKE")
  setup_check 'F16 needs a reference Lake: PRE_LAZY_READER_LAKE, C_SOURCE_REFERENCE_LAKE or $BUILD_DIR/bin/lake' \
    test -x "${ref:-/nonexistent}"
  echo "reference Lake $ref: $(lake_identity "$ref" | paste -sd ' ');" \
    "tested Lake $tested: $(lake_identity "$tested" | paste -sd ' ')" | tee "$G/reference-lake" >&2
  setup_check 'the reference Lake is the tested Lake' test "$(lake_identity "$ref")" != "$(lake_identity "$tested")"
  if [ -n "${PRE_LAZY_READER_LAKE:-}" ]; then
    setup_check 'the reference Lake has the lazy reader (it reads LAKE_REMOTE_EXEC_LAZY)' lacks_lazy_reader "$ref"
  elif has_lazy_reader "$ref"; then
    touch "$G/lazy-reference"
  fi
  echo "$ref"
}

# lazy_reference: the Lake that built the group's `rel` start has the lazy reader, so that with the setting on its start
# left T.B's files at the service: none in the tree, no entry in the Lake cache, as an `rst` start leaves them once its
# entry is set aside
lazy_reference() { [ -e "$G/lazy-reference" ]; }

# record_version TREE: the version of T.A's read record in TREE, or `none` where TREE has no such record
record_version() {
  if [ -f "$1/$OUT/A.reads.json" ]; then
    "$PYTHON" -c 'import json, sys; print(json.load(open(sys.argv[1]))["version"])' "$1/$OUT/A.reads.json"
  else
    echo none
  fi
}

# reference_kind START AFTER: the kind of the Lake that built F16's `rel` start, in the group's `reference-kind`, told
# from T.A's read record: its version in the start (START) against its version once this Lake has built that start
# (AFTER). `same`: one version, so this Lake reads the start's records. `older`: this Lake wrote a newer version, as it
# does where it does not read the start's records by design, so the start's modules compile once in the first build
# after it (`older_reference`). A reference with a newer version, or no record, fails the group's start.
reference_kind() {
  local kind
  setup_check "T.A's read record has a version in the start ($1) and after this Lake's builds ($2)" \
    "$PYTHON" -c 'import sys; a, b = map(int, sys.argv[1:]); sys.exit(0 if a <= b else 1)' "$1" "$2"
  if [ "$1" = "$2" ]; then kind=same; else kind=older; fi
  if [ -e "$G/reference-kind" ]; then
    setup_check "the reference's kind is $(cat "$G/reference-kind") for one reference of the group, $kind for another" \
      same_value "$(cat "$G/reference-kind")" "$kind"
  fi
  echo "$kind" > "$G/reference-kind"
  echo "reference kind $kind: T.A's read record has version $1 in the start, $2 after this Lake's builds" >&2
}

# older_reference: the Lake that built the group's `rel` start writes older read records (`reference_kind`)
older_reference() { [ "$(cat "$G/reference-kind" 2> /dev/null)" = older ]; }

# no_reference_lake: succeeds, printing why, when no Lake other than the tested one is there to build F16's `rel` start:
# none is named (PRE_LAZY_READER_LAKE, C_SOURCE_REFERENCE_LAKE), and the toolchain's `$BUILD_DIR/bin/lake` is missing, is
# the tested Lake (`lake_identity`), as in the repository's CI, or has the lazy reader (`has_lazy_reader`), so that it
# is no older release that somebody chose
no_reference_lake() {
  local ref=${BUILD_DIR:+$BUILD_DIR/bin/lake} tested unset='PRE_LAZY_READER_LAKE and C_SOURCE_REFERENCE_LAKE are unset'
  [ -z "${PRE_LAZY_READER_LAKE:-}${C_SOURCE_REFERENCE_LAKE:-}" ] || return 1
  tested=$(command -v "$LAKE")
  if [ -z "$ref" ] || [ ! -x "$ref" ]; then
    echo "$unset and no \$BUILD_DIR/bin/lake is an executable (BUILD_DIR ${BUILD_DIR:-unset})"
  elif [ "$(lake_identity "$ref")" = "$(lake_identity "$tested")" ]; then
    echo "$unset and \$BUILD_DIR/bin/lake ($ref) is the tested Lake $tested:" \
      "$(lake_identity "$tested" | paste -sd ' ')"
  elif has_lazy_reader "$ref"; then
    echo "$unset and \$BUILD_DIR/bin/lake ($ref) has the lazy reader"
  else
    return 1
  fi
}

# B's usage entry binds a readable A.olean. A lazy B seed independently
# leaves B's own bytes at the worker, so a later keep can use the held entry.
seed_kept_chain() {
  local lazy=${LAKE_REMOTE_EXEC_LAZY}
  local entry
  local -a facets
  unused_edit "$T"
  if [ "$fault" != F18 ]; then lazy=1; fi
  LAKE_REMOTE_EXEC_LAZY=$lazy remote_build "$L-seed-a" "$T" +T.A:olean
  setup_check 'A has the bytes named by its service record' mx service-file "$T" T.A olean
  LAKE_REMOTE_EXEC_LAZY=$lazy remote_build "$L-seed-b" "$T" +T.B:elabArts
  entry=$(usage_entries "$(usage_store)" T.B)
  setup_check 'B seeded one indexed service entry' test -f "$(usage_store)/service/$entry"
  if [ "$lazy" = 1 ]; then
    setup_check "the seed left B's compiled bytes at the worker" held_only "$T" T.B
  fi

  if [ "$fault" = F18 ]; then
    # Give C the same bound inputs on both sides. This read must not turn
    # B's service-only usage entry into a local entry.
    LAKE_REMOTE_EXEC_LAZY=$lazy remote_build "$L-seed-b-olean" "$T" +T.B:olean
    LAKE_REMOTE_EXEC_LAZY=$lazy remote_build "$L-seed" "$T" T.C
    return
  fi

  sed_i 's/^def unused : Nat := 0$/def unused : Nat := 1/' "$T/T/A.lean"
  LAKE_REMOTE_EXEC_LAZY=1 remote_build "$L-edit-a" "$T" +T.A:olean
  setup_check 'the edit executed T.A' match_text 'executed T.A' <(remote_results "$L-edit-a")
  setup_check 'the edited A has its verified .olean' mx service-file "$T" T.A olean
  cp "$T/$OUT/B.trace" "$d/B-seed.trace"
  LAKE_REMOTE_EXEC_LAZY=1 remote_build "$L-keep" "$T" T.C
  setup_check 'the usage cutoff kept the indexed service record for T.B' \
    mx kept-service "$d/B-seed.trace" "$T/$OUT/B.trace" "$entry" "$(decisions "$L-keep")" "$(usage_store)"
  setup_check 'keeping B did not compile it' test -z "$(module_runs "$L-keep" T.B)"
  setup_check 'keeping B left its compiled outputs at the worker' held_only "$T" T.B --kept

  # The eager reader starts with the same kept trace but has the files on
  # disk. Prime only B.olean on the lazy side when its variant has a cache.
  if [ "$side" = off ]; then
    mapfile -t facets < <(mx facets "$T" reads qtrace qkeys qcontrib qtimes)
    LAKE_REMOTE_EXEC_LAZY=0 remote_build "$L-eager-files" "$T" "${facets[@]}"
    setup_check 'the eager seed read the artifacts without changing the B producer' \
      mx kept-service "$d/B-seed.trace" "$T/$OUT/B.trace" "$entry" "$(decisions "$L-keep")"
    setup_check 'the eager seed did not submit a compile' test -z "$(module_runs "$L-eager-files")"
  elif [ "$fault" = F15u ] || [[ $gvar == *pac-t* || $gvar == *lac-t.pac-u* ]]; then
    LAKE_REMOTE_EXEC_LAZY=1 remote_build "$L-olean" "$T" +T.B:olean
  fi
}

fault_setup() {
  local ref
  case $fault:$gvar in
    F13:nrec*) build_at "$L-local" "$T" T.A ;;
  esac
  case $fault:$gvar in
    F16:rel*)
      ref=$(reference_lake)
      LAKE=$ref remote_build "$L-seed" "$T" T.C ;;
    F16:rst* | F16u:rst*)
      make_fixture "$fix" "$d/source" u "$gvar"
      LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true remote_build "$L-source" "$d/source" T.C
      LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true remote_build "$L-seed" "$T" T.C
      setup_check 'T.B came from the Lake cache, not the service' test -z "$(module_runs "$L-seed" T.B)"
      # A build leaves T.B's `.olean` at the worker, so its cache entry comes from a build that names the file
      if [ "$fault:$cut" = F16:c1 ]; then
        LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true remote_build "$L-entry" "$T" +T.B:olean
      fi ;;
    F15:* | F15u:* | F18:*) seed_kept_chain ;;
    *) remote_build "$L-seed" "$T" T.C ;;
  esac
  # T.A's input hash of its current source, which names the mapping that a restore of T.A looks up: in the Lake cache
  # (F13) or in the mock shared cache (F14)
  case $fault in F13 | F14) mx dep-hash "$T" T.A > "$d/A.input" ;; esac
  # F14's mock shared cache holds what a restore of this T.A takes, which looks it up by that input hash: the mapping
  # that the push of the same source made (`push_tree`, ../remoteExec/restore.sh's plain route, which hashes other
  # inputs), under the cell's input hash. Nothing of T.B, whose lost blob is the cell's fault.
  local push=''
  if [ "$fault" = F14 ]; then
    push=$(push_tree "$fix" "$gvar")
    mx rc-rekey "$(mapping_of "$push" T.A)" "$(cat "$d/A.input")"
  fi
  case $fault in
    F2) if [ "$gvar" = cfile ]; then remote_build "$L-fetch" "$T" +T.B:c; fi ;;
    F8) service_at "$L-fetch" "$T" build +T.A:olean < /dev/null ;;
    F13 | F14)
      case ${gvar%.ac} in
        missing) rm -f "$T/$OUT/A.trace" ;;
        stale)
          cp "$T/T/A.lean" "$d/stale-A.lean"
          printf '\ndef staleEdit : Nat := 0\n' >> "$T/T/A.lean"
          remote_build "$L-stale" "$T" T.A
          cp "$d/stale-A.lean" "$T/T/A.lean" ;;
        nrec)
          rm -f -- "$T/$OUT/A.olean" "$T/$OUT/A.olean.hash" "$T/$OUT/A.ilean" "$T/$OUT/A.ilean.hash" \
            "$T/.lake/build/ir/T/A.c" "$T/.lake/build/ir/T/A.c.hash" ;;
        usepack)
          setup_check "a contribution exists before removing it" test -s "$T/$OUT/A.qcontrib"
          rm -f "$T/$OUT/A.qcontrib" ;;
        native | native.cross)
          remote_build "$L-dynlib" "$T" +T.A:dynlib
          # The start's precompiled T.A: in `native` the push's own files (`start_cc`), so that a restore from the mock
          # writes the same bytes; in `native.cross` its own compile, which a restore replaces with the push's bytes
          if [ "$fault" = F14 ]; then
            setup_check "the start's and the push's precompiled T.A are on disk or in a service record" \
              native_known "$T" "$push"
          fi
          case $fault:$gvar in
            F14:native)
              if [ "$(native_bytes "$T")" != "$(native_bytes "$push")" ]; then native_diff "$push"; fi
              setup_check "the start's precompiled T.A has the bytes of the push's, which the mock holds" \
                same_value "$(native_bytes "$T")" "$(native_bytes "$push")" ;;
            F14:native.cross)
              if [ "$(native_bytes "$T")" = "$(native_bytes "$push")" ]; then native_diff "$push"; fi
              setup_check "the start's precompiled T.A has other bytes than the push's, which the mock holds" \
                test "$(native_bytes "$T")" != "$(native_bytes "$push")" ;;
          esac ;;
      esac
      # F14 `absent`: then only the mock shared cache holds T.A. In `native` and `native.cross` the Lake cache keeps T.A
      # too, as the mock supplies its precompiled outputs: their keys in the Lake cache do not mix in LAKE_REMOTE_CACHE
      # (`mixNativeService`)
      if [ "$fault" = F14 ] && [[ $gvar != native* ]]; then
        mx drop-module "$T" "$d/cache" T.A "$(cat "$d/A.input")"
      fi ;;
    F16 | F16u)
      # The package's own setting comes after the start, which the reference Lake and the restore make without it
      matrix_lakefile "$T" "$(pac_of "$gvar")" ;;
    F17)
      rm -f "$d/cache/usage/v1/ctl/cutoff"
      remote_build "$L-outputs" "$T" +T.B:olean +T.B:ilean
      cp "$T/$OUT/B.olean" "$d/B-before-keep.olean"
      printf '\ndef keepControlUnused : Nat := 0\n' >> "$T/T/A.lean"
      # On the service, as the seed: a build without it does not take what the service compiled
      remote_build "$L-accept" "$T" -v T.C
      setup_check 'the decision kept T.B' usage_kept "$(decisions "$L-accept")" T.B
      # A keep of outputs that the service holds can leave T.B's file to be fetched again
      if [ -e "$T/$OUT/B.olean" ]; then echo "F17: the keep left T.B's .olean on disk"; else
        echo "F17: T.B's .olean is not on disk after the keep"
        remote_build "$L-kept-outputs" "$T" +T.B:olean +T.B:ilean
      fi
      setup_check 'the keep preserved the verified bytes' cmp "$d/B-before-keep.olean" "$T/$OUT/B.olean"
      setup_check 'the kept trace has a generation' usage_trace_kept "$T/$OUT/B.trace" ;;
  esac
  case $fault in
    F16 | F16u)
      setup_check "T.B's trace holds a service record" "$PYTHON" -c \
        'import json,sys; sys.exit(0 if json.load(open(sys.argv[1])).get("remote") else 1)' "$T/$OUT/B.trace" ;;
  esac
  if [ "$fault" = F16u ]; then remote_build "$L-olean" "$T" +T.B:olean; fi
}

# keeps_own_files: the start whose T.B .olean stays on disk with the setting on (F15u, F16u, and the `.c` cell of F2)
keeps_own_files() { [[ $fault == F15u || $fault == F16u || $fault == F17 || $fault:$gvar == F2:cfile ]]; }

fault_mutate() {
  case $fault in
    F5 | F7 | F8 | F12 | F13 | F14) lose_blob T.B olean; lose_blob T.B ilean ;;
    F15 | F16) if lost "$gvar"; then lose_blob T.B olean; lose_blob T.B ilean; fi ;;
    F17)
      if lost "$gvar"; then
        local key
        key=$(remote_digest "$T" T.B olean 2>/dev/null || true)
        setup_check "F17: T.B's trace names its .olean on the service" test -n "$key"
        lose_blob T.B olean
      fi ;;
  esac
  case $fault in
    F7) save_orig T/A.lean; printf '\ndef readerEdit : Nat := 0\n' >> "$T/T/A.lean" ;;
    F8) lose_blob T.A olean ;;
    F10)
      local ext digest
      for ext in olean ilean; do
        digest=$(remote_digest "$T" T.B "$ext")
        mx corrupt-blob "$FAKE_CAS" "$digest"
      done ;;
    F11) drop_local T.B olean; drop_local T.B ilean ;;
    F12) save_orig T/B.lean; printf '\ndef readerEdit : Nat := 0\n' >> "$T/T/B.lean" ;;
    F18) save_orig T/A.lean; sed_i 's/^def unused : Nat := 0$/def unused : Nat := 1/' "$T/T/A.lean" ;;
    F15u | F16u)
      setup_check "T.B's service record has the contribution to lose" mx record-has "$T/$OUT/B.trace" qcontrib
      lose_blob T.B qcontrib ;;
  esac
  # With the setting on, T.B's .olean and .ilean are held, so that the reader must fetch them: with the usage cutoff
  # T.B's own compile fetched its .olean. With the setting off Lake reads them from the tree.
  if [ "$side" = on ] && ! keeps_own_files; then drop_local T.B olean; drop_local T.B ilean; fi
}

prep_side() {
  local side=$1
  local d=$G/$side
  local T=$d/tree L=g/$key/$side lazy=1
  [ "$side" = on ] || lazy=0
  [ "$fault" != F11 ] || lazy=0
  mkdir -p "$d/orig" "$d/cache"
  export LAKE_CACHE_DIR=$d/cache FAKE_CAS=$d/cas LAKE_REMOTE_EXEC_LAZY=$lazy
  if [ "$cut" = c0 ]; then usage_cutoff_off; fi
  make_fixture "$fix" "$T" "$(case $fault in F16 | F16u) echo u ;; *) pac_of "$gvar" ;; esac)" "$gvar"
  fault_setup
  fault_mutate
}

revert_sources() {
  local f
  for f in A B; do
    if [ -f "$1/orig/$f.lean" ]; then cp "$1/orig/$f.lean" "$1/tree/T/$f.lean"; fi
  done
}

# after_builds LABEL TREE: three builds of T.C, each with its facts (`matrix.py facts`) in LABEL-b<i>.facts
after_builds() {
  local i st
  for i in 1 2 3; do
    st=0
    remote_build "$1-b$i" "$2" T.C || st=$?
    echo "$st" > "$W/$1-b$i.status"
    mx facts "$W/$1-b$i.out" "$W/$1-b$i.requests" "$W/$1-b$i.status" "$W/$1-b$i.facts"
  done
}

# The post-keep fetch can retry an outage. The earlier worker hash check
# must succeed while the old B bytes are still held.
f18_fetch_after_keep() (
  local label=$1 dst=$2 tree=$2/tree digest pid
  digest=$(remote_digest "$tree" T.B olean) || return
  setup_check 'B.olean and its hash are absent before the fault' absent_b_olean "$tree"
  cp "$tree/$OUT/B.trace" "$dst/B-kept.trace" || return
  FAKE_DOWN_FILE="$dst/down" FAKE_DOWN_AT_DOWNLOAD_DIGEST="$digest" LAKE_REMOTE_EXEC_FALLBACK=wait \
    remote_build "$label-fetch" "$tree" +T.B:olean &
  pid=$!
  trap 'rm -f "$dst/down"; kill "$pid" 2>/dev/null || true; wait "$pid" || true' EXIT
  await_marker "$pid" "$label-fetch" grep -qE '"answer": "probe".*"reachable": false' "$W/$label-fetch.requests" ||
    return
  setup_check 'the exact held digest tripped the outage' test -f "$dst/down.tripped"
  setup_check 'the unavailable fetch left no output or hash' absent_b_olean "$tree"
  rm "$dst/down" || return
  wait "$pid" || return
  trap - EXIT
  mx held-download-retry "$W/$label-fetch.requests" "$digest" || return
  cmp "$dst/B-kept.trace" "$tree/$OUT/B.trace" || return
  mx service-file "$tree" T.B olean
)

absent_b_olean() {
  [ ! -e "$1/$OUT/B.olean" ] && [ ! -e "$1/$OUT/B.olean.hash" ]
}

f18_keep() {
  local label=$1 dst=$2 lazy=$3 tree=$2/tree entry digest
  local store
  store=$(usage_store) || return
  entry=$(usage_entries "$store" T.B) || return
  setup_check 'the start names an indexed B service entry' test -f "$store/service/$entry"
  if [ "$lazy" = 1 ]; then
    digest=$(remote_digest "$tree" T.B olean) || return
    setup_check 'the indexed B.olean still has no local usage-store blob' \
      no_file "$store/cas/${digest%%/*}"
  fi
  cp "$tree/$OUT/B.trace" "$dst/B-seed.trace" || return
  remote_build "$label-edit-a" "$tree" +T.A:olean || return
  mx service-file "$tree" T.A olean || return
  setup_check 'the edit compiled only A' same_value "$(module_runs "$label-edit-a")" T.A
  remote_build "$label-select-b" "$tree" +T.B:elabArts || return
  setup_check 'B was kept without a producer action' keeps_b "$label-select-b"
  setup_check 'the decision selected the original indexed entry' \
    same_value "$(usage_decision "$(decisions "$label-select-b")" T.B entry)" "$entry"
  if [ "$lazy" = 1 ]; then
    mx kept-service "$dst/B-seed.trace" "$tree/$OUT/B.trace" "$entry" "$(decisions "$label-select-b")" || return
    mx held-presence "$W/$label-select-b.requests" "$digest" || return
    f18_fetch_after_keep "$label" "$dst" || return
  else
    mx service-file "$dst/B-seed.trace" T.B olean "$tree/$OUT/B.olean" || return
  fi
}

# Build C after the separate keep/retry, using the requested reader setting.
keep_build() {
  local st=0
  cp -a "$2" "$3" || return
  (
    export LAKE_CACHE_DIR="$3/cache" FAKE_CAS="$3/cas" LAKE_REMOTE_EXEC_LAZY=$4
    if [ "$fault" = F18 ]; then f18_keep "$1" "$3" "$4" || exit; fi
    remote_build "$1" "$3/tree" T.C
  ) || st=$?
  if [ "$fault" = F18 ]; then setup_check 'the post-keep build of C completed' same_value "$st" 0; fi
  echo "$st" > "$W/$1.status"
  mx facts "$W/$1.out" "$W/$1.requests" "$W/$1.status" "$W/$1.facts"
}

# keeps_b LABEL: the build LABEL kept T.B (its LAKE_REMOTE_EXEC_LOG) and sent no run of T.B
keeps_b() { match_text 'kept T.B' <(remote_results "$1") && [ -z "$(module_runs "$1" T.B)" ]; }

# mock_mark FILE: the size of F14's mock shared cache's log (`SERVER_LOG`) in FILE; mock_window FILE DEST: the requests
# that the log got since that mark, in DEST. F14's cells run one at a time, so that a window holds the requests of one
# command.
mock_mark() { wc -c < "$SERVER_LOG" > "$1"; }
mock_window() { tail -c "+$(($(cat "$1") + 1))" "$SERVER_LOG" > "$2"; }

final_snapshot() {
  local tree=$1 dest=$2
  if [ "$fault" = F15 ] || [ "$fault" = F15u ]; then
    mx final "$tree" "$dest" --kept-b "${MODULES[@]}"
  else
    mx final "$tree" "$dest" "${MODULES[@]}"
  fi
}

# prep_group KEY [rc]: the starts of the group's cells, after the fault, with the setting off (`off`) and on (`on`), and
# the references of (d), made once for every cell of the group: the builds with the setting off from the same start
# (F11: of its start, with the setting on, and no command) and F12's and F18's build with the edit kept from the setting
# on's start. With `rc` (F14 and the `rc` cells), the start if no plain cell made it, and the references with
# LAKE_REMOTE_CACHE set, as those cells' command and builds run: the setting mixes the service into native outputs' keys
# (`mixNativeService`), so that a first build after a start made without it builds them again.
prep_group() {
  local key=$1 rc=${2:-} fix fault cut gvar ref=ref
  IFS=. read -r fix fault cut gvar <<< "$key"
  local G=$W/g/$key
  mkdir -p "$G"
  set -o errtrace
  trap 'echo "line $LINENO: $BASH_COMMAND" >> "$G/error"' ERR
  group_env "$fault" "$cut" "$gvar" "$fix"
  if [ ! -f "$G/started" ]; then
    # A start that failed for the plain cells is not made again
    [ ! -e "$G/error" ] || exit 1
    if [ "$fault" = F11 ]; then prep_side on; else prep_side off; prep_side on; fi
    touch "$G/started"
  fi
  if [ -n "$rc" ]; then ref=rcref; export LAKE_REMOTE_CACHE=ok; fi
  local src=$G/off lazy=0 R=$G/$ref
  if [ "$fault" = F11 ]; then src=$G/on lazy=1; fi
  if [ "$fault" = F12 ] || [ "$fault" = F18 ]; then
    if [ "$fault" = F18 ]; then
      setup_check "the Lake cache holds no entry of T.B's .olean before the build with the edit kept" same_value \
        "$(mx own-entry "$G/on/tree" "$G/on/cache" T.B olean "$G/${ref}keep-entry.json")" absent
    fi
    keep_build "g/$key/${ref}keep" "$G/on" "$G/${ref}keep" 1
    if [ "$fault" = F18 ]; then
      setup_check "the service went down while explicitly reading the kept B.olean" \
        test -e "$G/${ref}keep/down.tripped"
    fi
  fi
  cp -a "$src" "$R"
  local start_version=''
  if [[ $fault:$gvar == F16:rel* ]]; then start_version=$(record_version "$R/tree"); fi
  revert_sources "$R"
  LAKE_CACHE_DIR="$R/cache" FAKE_CAS="$R/cas" LAKE_REMOTE_EXEC_LAZY=$lazy after_builds "g/$key/$ref" "$R/tree"
  if [ -n "$start_version" ]; then reference_kind "$start_version" "$(record_version "$R/tree")"; fi
  final_snapshot "$R/tree" "$G/$ref-final.json"
  touch "$G/$ref-ready"
}

prep_rc_group() { prep_group "$1" rc; }

# run_command COMMAND LABEL TREE: the matrix command, its exit code in LABEL.status and its whole output in LABEL.all
run_command() {
  local st=0
  case $1 in
    env) service_at "$2" "$3" env lean T/C.lean ;;
    serve) SERVE_MARK="$W/$2.server-started" LAKE="$SERVE_LAKE" service_at "$2" "$3" serve ;;
    pack) service_at "$2" "$3" pack ;;
    pack-nobuild) service_at "$2" "$3" pack --no-build ;;
    upload) PATH="$GH_DIR:$PATH" service_at "$2" "$3" upload matrix-tag ;;
    shake) service_at "$2" "$3" shake T.C ;;
    shake-force) service_at "$2" "$3" shake --force T.C ;;
    setup-file-nobuild) service_at "$2" "$3" setup-file T/C.lean --no-build --no-cache ;;
    build-file-off) service_at "$2" "$3" build +T.B:olean ;;
    setup-file-off) LAKE_RESTORE_ARTIFACTS=true service_at "$2" "$3" setup-file T/C.lean ;;
    build-file-nobuild) service_at "$2" "$3" build --no-build +T.B:olean ;;
  esac < /dev/null || st=$?
  echo "$st" > "$W/$2.status"
  cat "$W/$2.stdout" "$W/$2.stderr" > "$W/$2.all" 2> /dev/null || true
}

# The cell steps below run with `id`, `cmd`, `fault`, `cut`, `var` (the variant without `rc`), `fix`, `key`, `G`, `C`
# (the cell's directory) and `L` (its label prefix) set.

own_ext() { if [ "$cmd" = serve ]; then echo ilean; else echo olean; fi; }

# The named policies below use the native route. The old local-policy cells
# exercise configuration refusal where they explicitly select that option.
fault_command() (
  local side=$1
  local d=$C/$side
  local down=$d/down ext
  unset LAKE_REMOTE_EXEC_FALLBACK
  case $fault:$var in
    F1:*) touch "$down"; export FAKE_DOWN_FILE=$down LAKE_REMOTE_EXEC_FALLBACK=fail ;;
    F2:* | F11:down) touch "$down"; export FAKE_DOWN_FILE=$down ;;
    F3:*)
      touch "$down"
      # Back at the second probe, however long the command takes to its first one
      export FAKE_DOWN_FILE=$down FAKE_UP_AFTER_HELLOS=2 LAKE_REMOTE_EXEC_FALLBACK=wait ;;
    F4:*)
      # The historical `local` label tests the native default here so it still reaches the download.
      ext=$(own_ext)
      export FAKE_DOWNLOAD_TIMEOUT_DIGEST="$(remote_digest "$d/tree" T.B "$ext")"
      if [ "$var" = fail ]; then export LAKE_REMOTE_EXEC_FALLBACK=fail; fi ;;
    F15:* | F15u:*) export LAKE_REMOTE_EXEC_FALLBACK=fail ;;
    F9:unverified.local | F9:local) export LAKE_REMOTE_EXEC_FALLBACK=local ;;
    F9:unverified.*) export FAKE_REFUSE_REVISION=1 LAKE_REMOTE_EXEC_FALLBACK=${var#unverified.} ;;
    F9:wait | F9:fail) export FAKE_GITHASH=$OTHER_GITHASH LAKE_REMOTE_EXEC_FALLBACK=$var ;;
    F9:*) export FAKE_GITHASH=$OTHER_GITHASH ;;
    F10:*)
      export FAKE_DOWNLOAD_UNCHECKED_DIGESTS="$(remote_digest "$d/tree" T.B olean) $(remote_digest "$d/tree" T.B ilean)" ;;
  esac
  local start=$SECONDS
  run_command "$cmd" "$L/$side-cmd" "$d/tree"
  echo "$((SECONDS - start))" > "$W/$L/$side-cmd.seconds"
  rm -f "$down"
)

# run_side SIDE: the cell's command on SIDE (`on`: with the setting on, but a `*-off` row's), with the listings of (b)
# and the records before it; for the build rows, also whether the Lake cache holds T.B's `.olean` entry, under F13
# and F14 whether it holds T.A's mapping and entries of its current source, and under F14 whether the mock shared cache
# holds T.A's mapping of that source (`MAPPINGS`, ../remoteExec/restore.sh), whether nothing else holds T.A
# (`shared-only`), and the command's requests to the mock (`mock_window`)
run_side() {
  local side=$1 lazy=1
  local d=$C/$side
  if [ "$side" != on ] || [[ $cmd == *-off ]]; then lazy=0; fi
  cp -a "$G/$side" "$d"
  export LAKE_CACHE_DIR=$d/cache FAKE_CAS=$d/cas LAKE_REMOTE_EXEC_LAZY=$lazy
  if [ "$side" = on ] && [[ $fault == F15 || $fault:$var == F16:rst* ]] && entry_expected olean &&
      [[ " ${BUILD_COMMANDS[*]} " != *" $cmd "* ]]; then
    local original entry
    original=$(mx own-entry "$d/tree" "$d/cache" T.B olean "$d/B-reader-entry.json")
    setup_check "the cache-enabled start retained B.olean for the named build" same_value "$original" present
    entry=$("$PYTHON" -c 'import json,sys; print(json.load(open(sys.argv[1]))["entry"])' "$d/B-reader-entry.json")
    # Require the reader to observe the worker. The later named build gets
    # its real, previously verified artifact cache entry back.
    mx service-file "$d/tree/$OUT/B.trace" T.B olean "$entry"
    mv -- "$entry" "$d/B-recovery-olean"
  fi
  mx list "$d/tree" "$d/cache" "$d/before.json"
  mx records "$d/tree" "$d/records.json" "${MODULES[@]}"
  if [[ " ${BUILD_COMMANDS[*]} " == *" $cmd "* ]]; then
    mx own-entry "$d/tree" "$d/cache" T.B olean "$d/entry.json" > "$d/entry"
  fi
  case $fault in F13 | F14) mx cache-mapping "$d/cache" "$(cat "$d/A.input")" > "$d/A-mapping" ;; esac
  if [ "$fault" = F14 ]; then
    mx shared-mapping "$MAPPINGS" "$(cat "$d/A.input")" > "$d/A-shared"
    mx shared-only "$d/tree" "$d/cache" "$MAPPINGS" "$(cat "$d/A.input")" T.A > "$d/A-only"
    mock_mark "$d/mock-mark"
  fi
  fault_command "$side"
  if [ "$fault" = F14 ]; then mock_window "$d/mock-mark" "$W/$L/$side-cmd.mock"; fi
  mx list "$d/tree" "$d/cache" "$d/after.json"
}

FAILS=()
# check TAG COMMAND...: an assertion; a failure is recorded and the cell goes on
check() {
  local tag=$1
  shift
  if "$@"; then
    echo "ok $tag"
  else
    echo "FAILED $tag"
    FAILS+=("$tag")
  fi
}

# check_py TAG ARGS...: a `matrix.py` assertion, whose `(x) ...` lines are recorded
check_py() {
  local tag=$1 out st=0 line found=0
  shift
  out=$(mx "$@" 2>&1) || st=$?
  printf '%s\n' "$out"
  if [ "$st" = 0 ]; then
    echo "ok $tag"
    return
  fi
  echo "FAILED $tag"
  while IFS= read -r line; do
    if [[ $line == '('* ]]; then FAILS+=("$tag: $line"); found=1; fi
  done <<< "$out"
  [ "$found" = 1 ] || FAILS+=("$tag: $(tail -n 1 <<< "$out")")
}

markers_of() { find "$1/.lake" -name '*.remote-rejected-*' 2> /dev/null | sort; }
has_text() { grep -qF -- "$1" "$2"; }
lacks_text() { ! grep -qF -- "$1" "$2"; }
no_file() { [ ! -e "$1" ]; }
same_value() { [ "$1" = "$2" ]; }
# no_run_but_probe LABEL: `no_run`, for a build, which may ask the service for its runtime before it decides on a keep
no_run_but_probe() {
  local runs
  runs=$(mx runs "$W/$1.requests" | awk '$2 != "LeanRuntimeProbe"')
  [ -z "$runs" ] || { printf '%s\n' "$runs"; return 1; }
}
# no_run LABEL: the fake's log of LABEL's command holds no `run` request; prints those it holds
no_run() {
  local runs
  runs=$(mx runs "$W/$1.requests")
  [ -z "$runs" ] || { printf '%s\n' "$runs"; return 1; }
}

# succeeded LABEL: the cell's command did what it does when nothing fails: `lake serve` started the server (whose
# stdin is closed, so it exits 1), a `lake shake` of a plain chain reached Shake, which takes only module-system files,
# any other command exited 0
succeeded() {
  local st
  st=$(cat "$W/$1.status")
  case $cmd:$fix in
    serve:*) [ -e "$W/$1.server-started" ] ;;
    shake:chain | shake:recheck | shake-force:chain | shake-force:recheck)
      [ "$st" = 1 ] && grep -qF 'only works with `module`s' "$W/$1.all" ;;
    *) [ "$st" = 0 ] ;;
  esac
}

# Each cause that a reader message gives (`ReaderFetchFailure.reason`)
CAUSE_LOST='the build service lost it, and a reader runs no action'
# An error above the message gives the reason: here, that the service did not answer
CAUSE_ABOVE='the build service could not supply it (see the error above)'

# expect_cell selects the exit, diagnostic, fault receipt and guards for the cell.
# Reader commands do not send compile actions.
expect_cell() {
  EXP_EXIT=1 EXP_MOD='' EXP_FACET='' EXP_CAUSE='' E_CHECKS=() G_CHECKS=()
  if [[ $fault:$var == F9:local || $fault:$var == F9:unverified.local ]]; then
    EXP=policy
    return
  fi
  if [[ $cmd == *-nobuild || " ${BUILD_COMMANDS[*]} " == *" $cmd "* ]]; then
    EXP=baseline
    return
  fi
  local own
  own="$(remote_digest "$C/on/tree" T.B olean 2>/dev/null || true) $(remote_digest "$C/on/tree" T.B ilean 2>/dev/null || true)"
  case $fault in
    F0) EXP=success ;;
    F1) EXP=reader EXP_EXIT=75 EXP_CAUSE=$CAUSE_ABOVE E_CHECKS=(down) ;;
    F2) EXP=reader EXP_EXIT=75 E_CHECKS=(down); if [ "$var" = cfile ]; then EXP_FACET=c; fi ;;
    F3) EXP=success E_CHECKS=(back) ;;
    F4) EXP=download-failure ;;
    F5 | F7 | F8 | F12 | F13 | F14) EXP=reader EXP_MOD=T.B EXP_CAUSE=$CAUSE_LOST E_CHECKS=("lost $own") ;;
    F17) EXP=success ;;
    F15 | F16)
      if lost "$var"; then
        EXP=reader EXP_MOD=T.B EXP_CAUSE=$CAUSE_LOST E_CHECKS=("lost $own")
      else
        EXP=success E_CHECKS=(fetched)
      fi ;;
    F9)
      # Require the probe's revision or refusal and no subsequent work.
      if [[ $var == unverified.* ]]; then
        EXP=reader E_CHECKS=("refused $LOCAL_GITHASH") G_CHECKS=(probe-only)
      else
        EXP=reader EXP_EXIT=75 E_CHECKS=("mismatch $OTHER_GITHASH")
        G_CHECKS=(probe-only)
      fi ;;
    F10) EXP=download-failure ;;
    F11) if [ "$var" = up ]; then EXP=success E_CHECKS=(fetched); else EXP=reader EXP_EXIT=75 E_CHECKS=(down); fi ;;
    F15u | F16u)
      EXP=success
      # T.B's contribution, and its question trace, which a build stores only with `LAKE_USAGE_FULL_TRACE=1`
      local ext records=
      for ext in qcontrib $([ "${LAKE_USAGE_FULL_TRACE:-}" != 1 ] || echo qtrace); do
        records+=" $(remote_digest "$C/on/tree" T.B "$ext")"
      done
      E_CHECKS=("no-record-fetch$records") ;;
    F18) EXP=success E_CHECKS=(fetched) ;;
  esac
  if [ "$EXP_MOD" = T.B ]; then
    case $cmd in serve) EXP_FACET=ilean ;; env | shake | shake-force) EXP_FACET=olean ;; esac
  fi
  if [ "$cmd" = shake ] && [ -f "$W/$L/off-cmd.all" ] && has_text 'there are out of date oleans' "$W/$L/off-cmd.all"; then
    EXP=checknobuild E_CHECKS=(no-fetch)
  fi
}

# assert_command: (a), (b), (c) and (e) of the cell's command with the setting on (a `*-off` row's: off)
assert_command() {
  local on=$W/$L/on-cmd st tree=$C/on/tree setting=on
  st=$(cat "$on.status")
  if [[ $cmd == *-off ]]; then setting=off; fi
  echo "### $id: setting $setting: exit $st; expected $EXP (exit $EXP_EXIT on failure)"
  if [ -f "$W/$L/off-cmd.status" ]; then echo "### $id: setting off: exit $(cat "$W/$L/off-cmd.status")"; fi
  if ! keeps_own_files; then
    check_py "(a) T.B's .olean and .ilean are absent before the command" absent "$C/on/before.json" \
      .lake/build/lib/lean/T/B.olean .lake/build/lib/lean/T/B.olean.hash .lake/build/lib/lean/T/B.ilean \
      .lake/build/lib/lean/T/B.ilean.hash
  fi
  # F13's and F14's start must hold what a restore would take: without it, "no restore" holds for any Lake. F14's T.A is
  # only in the mock shared cache, but in `native` and `native.cross` (`fault_setup`), and the mock must answer a
  # restore's read of it.
  case $fault:$var in
    F13:* | F14:native*)
      check "(a) T.A's Lake cache mapping and entries of its current source are readable before the command" \
        same_value "$(cat "$C/on/A-mapping")" present ;;
    F14:*)
      check '(a) only the mock shared cache holds T.A before the command' same_value "$(cat "$C/on/A-only")" only ;;
  esac
  if [ "$fault" = F14 ]; then
    check "(a) the mock shared cache holds T.A's mapping of its current source before the command" \
      same_value "$(cat "$C/on/A-shared")" present
    check_py "(a) the reference's first build restores T.A from the mock shared cache" shared-restore \
      "$W/g/$key/$ref-b1.jsonl" T.A
    # That restore reads T.A's mappings from the mock, and no later build of the reference reads them again. Only plain
    # shake's checkNoBuild and `setup-file-nobuild` restore T.A in the cell's own commands (outside reader mode, with
    # each setting), so only their reads show more: that the mock answers the lookup of each side's T.A.
    case $cmd in
      shake | setup-file-nobuild)
        local facets=-
        if [[ $var == native* ]]; then facets=c.o.export,dynlib; fi
        check_py "(a) the command reads T.A's mapping from the mock shared cache with each setting" mapping-read \
          "$MAPPINGS" T.A "$facets" "$(cat "$C/on/A.input")" "$W/$L/on-cmd.mock" "$(cat "$C/off/A.input")" \
          "$W/$L/off-cmd.mock" ;;
    esac
    # The restore of T.A's precompiled outputs writes the push's bytes over the start's other ones (CROSS_CC)
    if [ "$var" = native.cross ]; then
      check "(b) each side's precompiled T.A is on disk or in a service record" native_known "$C/on/tree" "$C/off/tree"
      check "(b) the command writes the push's precompiled T.A over the start's, with each setting" restored_from \
        "$(push_tree "$fix" "$var")"
    fi
  fi
  case $EXP in
    success)
      check '(a) the command succeeds' succeeded "$L/on-cmd"
      if mx reader-message "$on.all" > /dev/null; then FAILS+=('(a) a reader message where the command succeeds'); fi ;;
    policy)
      check '(a) invalid fallback fails before worker traffic' test "$st" -ne 0
      check '(a) the refused option is named' has_text 'must be wait or fail' "$on.all"
      check '(c) configuration refusal has no native receipt' no_file "$on.requests" ;;
    reader)
      check "(a) exit $EXP_EXIT" same_value "$st" "$EXP_EXIT"
      local args=()
      [ -z "$EXP_MOD" ] || args+=(--module "$EXP_MOD")
      [ -z "$EXP_FACET" ] || args+=(--facet "$EXP_FACET")
      [ -z "$EXP_CAUSE" ] || args+=(--cause "$EXP_CAUSE")
      check_py '(a) the reader message' reader-message "$on.all" "${args[@]}"
      if [ "$EXP_CAUSE" = "$CAUSE_ABOVE" ]; then
        check '(a) the error above says that the service did not answer' match_pat \
          '^error: build service at [^ ]+ did not answer: ' "$on.all"
      fi
      if [ "$cmd" = serve ]; then check '(a) the server is not started' no_file "$W/$L/on-cmd.server-started"; fi ;;
    download-failure)
      check '(a) exit 1' same_value "$st" 1
      local parts
      parts=$(own_ext)
      if [[ $fault:$cmd == F10:pack || $fault:$cmd == F10:upload ]]; then parts=olean,ilean; fi
      check_py '(a)(b)(e) native download failure' download-failure "$fault" "$parts" \
        "$on.all" "$on.requests" "$C/on/before.json" "$C/on/after.json" "$C/on/records.json" "$C/on/cas"
      if [ "$cmd" = serve ]; then check '(a) the server is not started' no_file "$on.server-started"; fi ;;
    checknobuild)
      check '(a) exit 1' same_value "$st" 1
      check "(a) shake's checkNoBuild message" has_text 'there are out of date oleans' "$on.all" ;;
    baseline)
      local full=() names=(--names "$C/on/tree" --records "$C/on/records.json" --cas "$C/on/cas")
      if [[ " ${BUILD_COMMANDS[*]} " == *" $cmd "* ]]; then
        full=(--full)
        check "(a) T.B's .olean entry is in the Lake cache before the command" same_value "$(cat "$C/on/entry")" present
      fi
      if [ -d "$C/off/tree" ]; then names+=(--names "$C/off/tree"); fi
      if [[ $fault:$var == F16:rel* ]] && lazy_reference; then names+=(--lazy-reference); fi
      if [[ $fault:$var == F16:rel* ]] && older_reference; then names+=(--older-reference); fi
      check_py '(a)(b) the record at c180a1e4' baseline "$id" "$BASELINE" "$on.status" "$on.all" "$on.requests" \
        "$C/on/before.json" "$C/on/after.json" "${full[@]}" "${names[@]}"
      if [ -s "$C/off/before.json" ] && [ -s "$C/off/after.json" ]; then
        mx off-writes "$C/off/before.json" "$C/off/after.json"
      fi
      # The setting changes nothing of a restore from the mock with --no-build, so F14's native records hold for both,
      # but for T.A's object, which the start with the setting on leaves at the service (the record's `on`)
      if [ "$fault:$cmd" = F14:setup-file-nobuild ] && [[ $var == native* ]]; then
        check_py '(a)(b) the record at c180a1e4, setting off' baseline "$id" "$BASELINE" "$W/$L/off-cmd.status" \
          "$W/$L/off-cmd.all" "$W/$L/off-cmd.requests" "$C/off/before.json" "$C/off/after.json" "${names[@]}" --off
      fi ;;
  esac
  if [ "$EXP" != baseline ]; then check '(a) no --no-build text' lacks_text '--no-build' "$on.all"; fi
  # A reader that refuses the toolchain-mismatch service compiles nothing, so its warning must not say it falls back
  if [ "$fault" = F9 ] && [ "$EXP" != baseline ]; then
    check '(a) no "falling back to local compilation"' lacks_text 'falling back to local compilation' "$on.all"
  fi
  if [ "$cmd" = shake ] && { [ "$fault" = F7 ] || [ "$fault" = F12 ]; }; then
    check '(a) plain shake stops at checkNoBuild with the setting off too' same_value "$EXP" checknobuild
  fi
  if [ "$EXP" != baseline ]; then
    # F11 has no setting-off command; under F13 and F14 the setting off restores from the cache, which a reader must not,
    # but plain shake's checkNoBuild runs outside reader mode
    local off_b=- off_a=- off_l=- bargs=()
    case $fault in
      F11) ;;
      F13 | F14) if [ "$cmd" = shake ]; then off_b=$C/off/before.json off_a=$C/off/after.json off_l=$W/$L/off-cmd.jsonl; fi ;;
      *) off_b=$C/off/before.json off_a=$C/off/after.json off_l=$W/$L/off-cmd.jsonl ;;
    esac
    [ "$EXP" = success ] || bargs+=(--fails)
    if [ "$fault" = F11 ]; then case $cmd in pack | upload) bargs+=(--archive) ;; esac; fi
    if [ "$cmd" = shake ]; then bargs+=(--check-build); fi
    if [[ $fault:$var == F16:rel* ]] && older_reference; then bargs+=(--older-reference); fi
    if [ "$fault" = F15 ] && [[ $var == present.* ]] && entry_expected olean; then
      bargs+=("--f15-cache-stat=$C/on")
    fi
    if [ "$fault:$cmd" = F15u:pack ]; then bargs+=("--f15u-archive=$C" "--f15u-group=$G"); fi
    check_py '(b) the writes' check-b "$C/on/before.json" "$C/on/after.json" "$on.jsonl" "$off_b" "$off_a" "$off_l" \
      "$C/on/records.json" "${bargs[@]}"
  fi
  # A `*-off` row runs with the setting off, whose requests its record at c180a1e4 gives
  if [[ $cmd != *-off ]]; then check_py '(c) the requests' check-c "$on.requests"; fi
  check '(c) no marker' test -z "$(markers_of "$tree")"
  local e kind rest
  if [ "$EXP" = policy ]; then
    return
  fi
  for e in "${E_CHECKS[@]}"; do
    kind=${e%% *} rest=''
    if [[ $e == *' '* ]]; then rest=${e#* }; fi
    check_py "(e) the fault: $kind" fault "$kind" "$on.requests" $rest
  done
  for e in "${G_CHECKS[@]}"; do
    check_py "(e) guard of the client, which no change of the reader can fail: $e" fault "$e" "$on.requests"
  done
}

# assert_builds: (d), the build of F12 and F18 with the edit kept, and the recovery of F5, F15, F16 and F17. A `*-off`
# row, a build with the setting off, is judged by its record at c180a1e4 alone. F14's plain shake and
# `setup-file-nobuild`, whose commands run outside reader mode and restore T.A from the mock as the setting off's do, are
# judged against the setting off's builds after that command.
assert_builds() {
  local tree=$C/on/tree i lb copts
  if [[ $cmd == *-off ]]; then return; fi
  if [ "$fault" = F12 ] || [ "$fault" = F18 ]; then
    if [ "$fault" = F18 ]; then
      check "(d) the reader left T.B's .olean and hash held for the explicit read" absent_b_olean "$tree"
      check "(d) the Lake cache holds no entry of T.B's .olean before the build with the edit kept" same_value \
        "$(mx own-entry "$tree" "$C/on/cache" T.B olean "$C/keep-entry.json")" absent
    fi
    keep_build "$L/keep" "$C/on" "$C/keep" 1
    keep_build "$L/keep-off" "$C/off" "$C/keep-off" 0
    check_py '(d) the build with the edit kept, setting on against off' compare keep "$W/$L/keep-off.facts" \
      "$W/$L/keep.facts"
    check_py '(d) the build with the edit kept, against the setting on without the command' compare keep \
      "$G/${ref}keep.facts" "$W/$L/keep.facts"
    if [ "$fault" = F18 ]; then
      check "(d) the service went down during the kept output's explicit read" test -e "$C/keep/down.tripped"
      for lb in "$L/keep" "$L/keep-off" "g/$key/${ref}keep"; do
        check "(d) the selection ($lb) keeps T.B with no run of T.B" keeps_b "$lb-select-b"
      done
    fi
  fi
  if [ -f "$C/on/B-recovery-olean" ]; then
    local entry
    entry=$("$PYTHON" -c 'import json,sys; print(json.load(open(sys.argv[1]))["entry"])' "$C/on/B-reader-entry.json")
    if [ -e "$entry" ]; then
      check "(d) the reader cached only the original verified B.olean" cmp "$entry" "$C/on/B-recovery-olean"
    else
      check "(d) restore the named build's verified cache artifact" mv -- "$C/on/B-recovery-olean" "$entry"
    fi
  fi
  revert_sources "$C/on"
  after_builds "$L/on" "$tree"
  local refb=$G/$ref
  if [ "$fault" = F14 ] && { [ "$cmd" = shake ] || [ "$cmd" = setup-file-nobuild ]; }; then
    refb=$W/$L/off
    LAKE_CACHE_DIR="$C/off/cache" FAKE_CAS="$C/off/cas" LAKE_REMOTE_EXEC_LAZY=0 after_builds "$L/off" "$C/off/tree"
    final_snapshot "$C/off/tree" "$refb-final.json"
  fi
  for i in 1 2 3; do
    copts=()
    if [ "$i:$fault:$var" = 1:F14:native ]; then copts=(--held-native T.A); fi
    if [ "$i" = 1 ] && [[ $fault:$var == F16:rel.lost* ]] && older_reference; then copts=(--older-lost); fi
    check_py "(d) build $i" compare "b$i" "$refb-b$i.facts" "$W/$L/on-b$i.facts" "${copts[@]}"
  done
  final_snapshot "$tree" "$C/on-final.json"
  check_py '(d) the final traces' compare final "$refb-final.json" "$C/on-final.json"
  if [ "$EXP" = reader ]; then case $fault in F5 | F15 | F16) recover ;; esac; fi
}

# look WHEN ARGS...: (w), `matrix.py bytes` of the cell's tree and Lake cache as they are now; its verdict goes to
# `looks`
look() {
  local when=$1
  shift
  [ "$when" = command ] || mx list "$C/on/tree" "$C/on/cache" "$C/on/bytes-$when.json"
  check_py "(w) the bytes: $when" bytes "$when" "$C/on/bytes-$when.json" "$@" > "$C/bytes-$when"
  cat "$C/bytes-$when"
  looks+=("$(sed -n 's/^BYTES //p' "$C/bytes-$when")")
}

# damaged_blob FILE: FILE says that T.B's fetch failed on a blob with other bytes than its digest
damaged_blob() {
  match_pat 'materializing T\.B from the build service failed: .*(digest mismatch|does not match)' "$1"
}

# assert_bytes: (w), the bytes of every output on disk, in the Lake cache and in a packed archive: right after the
# cell's command (the listing of (b)), after the builds of (d), and after a build that then fetches every output.
# PLANT_BYTES=1 changes a byte of T.B's `.olean` before the last look, so that every cell that reaches it must fail.
# F10's damaged blobs of T.B stay at the service, so that last build must fail and give none of T.B's files.
assert_bytes() {
  local tree=$C/on/tree st=0 want=0 looks=() need=(--need T.A --need T.B --need T.C)
  if [ "$fault" = F10 ]; then want=1 need=(--need T.A); fi
  ln -f "$C/on/after.json" "$C/on/bytes-command.json"
  look command --archives
  if [[ $cmd != *-off ]] && [ "$EXP" != policy ]; then
    look builds
    LAKE_REMOTE_EXEC_LAZY=0 remote_build "$L/on-bytes" "$tree" "${MODULES[@]}" "${MODULES[@]/%/:olean}" \
      "${MODULES[@]/%/:ilean}" "${MODULES[@]/%/:c}" || st=$?
    check "(w) the build that fetches every output exits $want" same_value "$st" "$want"
    if [ "$fault" = F10 ]; then
      check "(w) T.B's .olean, whose blob is damaged, stays absent" absent_b_olean "$tree"
      check '(w) it says that the blob is damaged' damaged_blob "$W/$L/on-bytes.out"
    fi
    if [ "${PLANT_BYTES:-}" = 1 ]; then mx plant-byte "$tree/.lake/build/lib/lean/T/B.olean"; fi
    look end "${need[@]}"
  fi
  echo "$(cat "$C/summary"); bytes $(printf '%s | ' "${looks[@]}")" > "$C/summary"
}

# recover: after (d), the build that the reader message names (`named_build`), then the command again; while the command
# then fails with the reader message of another file of T.B (`lake pack` also reads T.B's `.ilean`, whose blob is lost
# too), the build that it names, and the command again; plain shake's `checkNoBuild` can find T.C out of date after
# T.B's compile and name `lake build`, which the recovery then runs. The command at last succeeds with no run.
recover() {
  local tree=$C/on/tree out=$L/on-cmd target named=' ' k=0
  while :; do
    k=$((k + 1))
    target=$(mx reader-facet "$W/$out.all" T.B)
    if [ "$k" = 1 ]; then
      check '(r) the reader names an actual module facet' test -n "$target"
    fi
    if [ -z "$target" ] || [[ $named == *" $target "* ]]; then break; fi
    named+="$target "
    named_build "$target" "$L/on-r$k"
    out=$L/on-r${k}c
    run_command "$cmd" "$out" "$tree"
    if [ "$cmd" = shake ] && has_text 'there are out of date oleans' "$W/$out.all"; then
      echo 'recovery: lake build, which plain shake names'
      run_build_cmd "$L/on-r${k}d" "$tree"
      check '(r) lake build succeeds' same_value "$(cat "$W/$L/on-r${k}d.status")" 0
      mx own-files "$L/on-r${k}d" "$tree" "$LAKE_CACHE_DIR" T.B "$W/$L/on-r$k.entry.json"
      out=$L/on-r${k}e
      run_command "$cmd" "$out" "$tree"
    fi
    if succeeded "$out"; then break; fi
  done
  check '(r) the command then succeeds' succeeded "$out"
  check '(r) with no run' no_run "$out"
}

# named_build TARGET LABEL: `lake build TARGET`, as a reader message names it (`+<module>:<facet>`). Its case is the one
# that the cell's settings and start give, asserted before it runs: with the file's entry in the Lake cache
# (`entry_expected`), which the package reads, the build sends no run and links the entry into the build directory,
# with its `.hash` and the record's digest. Otherwise it sends one run of T.B's action of today, which under F5 and F16
# is the record's and recovers alone. F15 retires the usage entry without
# replaying it and compiles in the same build (`recover_lost_keep`). F16's changed entry must leave no corrupt bytes
# behind.
named_build() {
  local target=$1 lb=$2 tree=$C/on/tree
  local facet=${target#+}
  local mod=${facet%%:*} ext=${facet#*:} want=absent got readable=no writable=no changed='' st keys
  if entry_expected "$ext"; then want=present; fi
  if cache_readable; then readable=yes; fi
  if cache_writable; then writable=yes; fi
  got=$(mx own-entry "$tree" "$LAKE_CACHE_DIR" "$mod" "$ext" "$W/$lb.entry.json")
  echo "recovery: lake build $target; Lake cache entry $want (expected), cache readable $readable, writable $writable," \
    "LAKE_RESTORE_ARTIFACTS=${LAKE_RESTORE_ARTIFACTS:-unset}"
  check "(r) $facet's entry is $want in the Lake cache before the named build" same_value "$got" "$want"
  if [[ $var == *.changedentry ]] && [ "$got" = present ]; then
    changed=$(mx change-byte "$W/$lb.entry.json")
    echo "changed one byte of the entry, at the same size: sha $changed"
  fi
  if [ "$fault" = F15 ] && { [ "$want" != present ] || [ "$readable" != yes ]; }; then
    recover_lost_keep "$target" "$lb" "$tree" "$mod" "$ext"
    return
  fi
  run_build_cmd "$lb" "$tree" "$target"
  mx own-files "$lb" "$tree" "$LAKE_CACHE_DIR" "$mod" "$W/$lb.entry.json"
  st=$(cat "$W/$lb.status")
  if [ "$want" = present ] && [ "$readable" = yes ] && [ -z "$changed" ]; then
    check '(r) the named build sends no run but the probe of the runtime' no_run_but_probe "$lb"
    check '(r) the named build succeeds' same_value "$st" 0
    check_py "(r) it links the entry of $facet into the build directory" restored "$W/$lb.entry.json"
    return
  fi
  keys=$(mx run-keys "$W/$lb.requests" "$mod")
  check "(r) the named build sends one run of $mod" same_value "$(module_runs "$lb" | sed 's/!$//' | paste -sd ' ')" "$mod"
  if [ -n "$changed" ]; then
    check "(r) it warns that the entry lacks the record's bytes" warns_about "$W/$lb.entry.json" "$W/$lb.all"
    check_py '(r) no file in the build directory has the changed bytes' no-bytes "$tree" "$changed"
  fi
  case $fault in
    F5 | F16)
      check '(r) the named build recovers alone' same_value "$st" 0
      check "(r) its run is $mod's action of today, the record's" same_value "$keys" \
        "$("$PYTHON" -c 'import json,sys; print(json.load(open(sys.argv[1]))[sys.argv[2]]["action"])' \
          "$C/on/records.json" "$mod")" ;;
  esac
}

# recover_lost_keep TARGET LABEL TREE MOD EXT: the build of TARGET reads an output of the kept module MOD that the
# service lost. It never runs the old producer again: it retires the entry, starts over once and compiles MOD.
recover_lost_keep() {
  local target=$1 lb=$2 tree=$3 mod=$4 ext=$5 entry digest marker
  local trace="$tree/$OUT/B.trace" file="$tree/$OUT/B.$ext"
  cp "$trace" "$W/$lb.before.trace"
  entry=$("$PYTHON" -c 'import json,sys; print(json.load(open(sys.argv[1]))["outputs"]["he"])' "$trace")
  digest=$(remote_digest "$tree" "$mod" "$ext")
  marker="$(usage_store)/service-retired/$entry"
  check '(r) the old entry was live before the named build' no_file "$marker"
  run_build_cmd "$lb" "$tree" "$target"
  check '(r) the named build succeeds' same_value "$(cat "$W/$lb.status")" 0
  check_py '(r) the download missed the held digest' fault lost "$W/$lb.requests" "$digest"
  check '(r) the loss names its entry and digest' has_text \
    "$mod: kept usage entry $entry lost build-service output $digest" "$W/$lb.all"
  check '(r) the store retires the entry' test -f "$marker"
  check '(r) the build starts over' has_text 'the build starts over once, without these kept modules' "$W/$lb.all"
  check '(r) it compiles only B' same_value "$(module_runs "$lb")" "$mod"
  check_py '(r) the new B action used the current A and replaced the retired record' \
    replacement-producer "$W/$lb.requests" "$W/$lb.before.trace" "$trace" "$(remote_digest "$tree" T.A olean)"
  check '(r) the output is the one of the new record' \
    same_value "$(sha256sum < "$file" | cut -d' ' -f1)/$(stat -c %s "$file")" "$(remote_digest "$tree" "$mod" "$ext")"
  check '(r) its .hash is the one of the new record' same_value "$(cat "$file.hash")" \
    "$("$PYTHON" ../remoteExecLazyReaderReplay/rows_check.py hash-of "$tree" "$mod" "$ext")"

  run_build_cmd "${lb}b" "$tree" "+$mod"
  check '(r) the next module build succeeds' same_value "$(cat "$W/${lb}b.status")" 0
  check '(r) the next build compiles nothing' same_value "$(module_runs "${lb}b")" ''
}

# warns_about ENTRY_JSON OUT: a warning line of OUT names the cache entry of ENTRY_JSON (`matrix.py own-entry`)
warns_about() {
  local descr
  descr=$("$PYTHON" -c 'import json,sys; print(json.load(open(sys.argv[1]))["descr"])' "$1")
  grep -qi warning < <(grep -F -- "$descr" "$2")
}

run_build_cmd() {
  local st=0
  service_at "$1" "$2" build "${@:3}" < /dev/null || st=$?
  echo "$st" > "$W/$1.status"
  cat "$W/$1.stdout" "$W/$1.stderr" > "$W/$1.all" 2> /dev/null || true
}

run_cell() {
  local id=$1 cmd fault cut var rc=0 ref=ref
  IFS=: read -r cmd fault cut var <<< "$id"
  if needs_rc "$id"; then rc=1 ref=rcref; fi
  var=$(base_var "$var")
  local key
  key=$(group_of "$id")
  local fix=${key%%.*} G=$W/g/$key cdir=${id//:/_}
  local C=$W/c/$cdir L=c/$cdir gvar
  gvar=$(start_var "$fault" "$var")
  mkdir -p "$C"
  echo "### CELL $id (group $key, references $ref)"
  if [ ! -f "$G/$ref-ready" ]; then
    echo "the start of group $key failed: $(cat "$G/error" 2> /dev/null)" | tee "$C/error"
    return 1
  fi
  set -o errtrace
  trap 'echo "line $LINENO: $BASH_COMMAND" >> "$C/error"' ERR
  group_env "$fault" "$cut" "$gvar" "$fix"
  if [ "$rc" = 1 ]; then export LAKE_REMOTE_CACHE=ok; fi
  if [ "$fault" != F11 ]; then run_side off; fi
  run_side on
  expect_cell
  local off_exit=-
  if [ -f "$W/$L/off-cmd.status" ]; then off_exit=$(cat "$W/$L/off-cmd.status"); fi
  echo "expected $EXP; exit on $(cat "$W/$L/on-cmd.status"), off $off_exit" > "$C/summary"
  assert_command
  export LAKE_CACHE_DIR=$C/on/cache FAKE_CAS=$C/on/cas LAKE_REMOTE_EXEC_LAZY=1
  assert_builds
  assert_bytes
  if [ "${#FAILS[@]}" = 0 ]; then
    echo PASS > "$C/result"
  else
    printf '%s\n' "${FAILS[@]}" > "$C/failures"
    echo FAIL > "$C/result"
  fi
  echo "### CELL $id: $(cat "$C/result")"
}
