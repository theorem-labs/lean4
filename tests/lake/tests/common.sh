set -euo pipefail

# Elan configuration

ELAN=${ELAN:-elan}
echo "ELAN=$ELAN"

# Lake configuration

LAKE=${LAKE:-lake}
echo "LAKE=$LAKE"

# Platform-specific configuration

OS="${OS:-}"
echo "OS=$OS"

UNAME="`uname`"
echo "UNAME=$UNAME"

if [ "$OS" = Windows_NT ]; then
LIB_PREFIX=
SHARED_LIB_EXT=dll
elif [ "$UNAME" = Darwin ]; then
LIB_PREFIX=lib
SHARED_LIB_EXT=dylib
else
LIB_PREFIX=lib
SHARED_LIB_EXT=so
fi

if [ "$UNAME" = Darwin ] || [ "$UNAME" = FreeBSD ]; then
  sed_i() { sed -i '' "$@"; }
  stat_ch() { stat -f %l -- "$1"; }
  TAIL=gtail
else
  sed_i() { sed -i "$@"; }
  stat_ch() { stat -c %h -- "$1"; }
  TAIL=tail
fi

if [ "$OS" = Windows_NT ]; then
  norm_path() { cygpath -u "$1";  }
else
  norm_path() { echo "$1";  }
fi
norm_dirname() { norm_path "$(dirname -- "$1")";  }

# Copy the given paths into the ignored `work/` directory and `cd` into it, so that tests
# which mutate their inputs or initialize a Git repository leave the checked-in source tree
# untouched. The copies are made writable because `cp` propagates the source mode and CI
# runs the suite with tracked files read-only.
copy_to_work() {
  mkdir -p work
  cp -r "$@" work/
  chmod -R u+w work
  cd work
}

init_git() {
  echo "# initialize test repository"
  set -x
  git init
  git checkout -b master
  git config user.name test
  git config user.email test@example.com
  git add --all
  git commit -m "initial commit"
  set +x
}

# Test functions

test_cmd() {
  echo '$' "$@"
  if "$@" 2>&1; then
    return 0
  else
    rc=$?
    echo "Program exited with code $rc"
    return $rc
  fi
}

test_exp() {
  echo '$' test "$@"
  test "$@"
}

test_cmd_fails() {
  if test_cmd "$@"; then
    echo "FAILURE: Program unexpectedly succeeded"
    return 1
  else
    return 0
  fi
}

test_run() {
  echo '$' lake "$@"
  if "$LAKE" "$@" 2>&1; then
    return 0
  else
    rc=$?
    echo "Lake exited with code $rc"
    return $rc
  fi
}

test_fails() {
  if test_run "$@"; then
    echo "FAILURE: Lake unexpectedly succeeded"
    return 1
  else
    return 0
  fi
}

test_status() {
  expected=$1; shift
  if test_run "$@"; then rc=$?; else rc=$?; fi
  if [ $rc = $expected ]; then
    return 0
  else
    echo "FAILURE: Expected Lake to exit with code $expected."
    return 1
  fi
}

test_status_out() {
  expected_rc=$1; shift
  expected=$1; shift
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  match_text "$expected" produced.out
  if [ $rc = $expected_rc ]; then
    return 0
  else
    echo "FAILURE: Expected Lake to exit with code $expected_rc."
    return 1
  fi
}

program_out() {
  echo '$' "$@"
  if "$@" >produced.out 2>&1; then
    cat produced.out
    return 0
  else
    rc=$?
    cat produced.out
    echo "Program exited with code $rc"
    return $rc
  fi
}

lake_out() {
  echo '$' lake "$@"
  if "$LAKE" "$@" >produced.out 2>&1; then
    cat produced.out
    return 0
  else
    rc=$?
    cat produced.out
    echo "Lake exited with code $rc"
    return $rc
  fi
}

match_text() {
  echo "? grep -F \"$1\""
  if grep --color -F -- "$1" $2; then
    return 0
  else
    echo "No match found"
    return 1
  fi
}

match_pat() {
  echo "? grep -E \"$1\""
  if grep --color -E -- "$1" $2; then
    return 0
  else
    echo "No match found"
    return 1
  fi
}


no_match_text() {
  echo "! grep -F \"$1\""
  if grep --color -F -- "$1" $2; then
    return 1
  else
    return 0
  fi
}

no_match_pat() {
  echo "! grep -E \"$1\""
  if grep --color -E -- "$1" $2; then
    return 1
  else
    return 0
  fi
}

test_out() {
  expected=$1; shift
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  match_text "$expected" produced.out
  return $rc
}

test_out_pat() {
  expected=$1; shift
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  match_pat "$expected" produced.out
  return $rc
}

test_cmd_out() {
  expected=$1; shift
  if program_out "$@"; then rc=$?; else rc=$?; fi
  match_text "$expected" produced.out
  return $rc
}

test_not_out() {
  expected=$1; shift
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  no_match_text "$expected" produced.out
  return $rc
}

test_not_pat() {
  expected=$1; shift
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  no_match_pat "$expected" produced.out
  return $rc
}

test_err() {
  expected=$1; shift
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  if match_text "$expected" produced.out; then
    if [ $rc == 0 ]; then
      echo "FAILURE: Lake unexpectedly succeeded"
      return 1
    fi
  else
    return 1
  fi
}

test_maybe_err() {
  expected=$1; shift
  lake_out "$@" || true
  match_text "$expected" produced.out
}

check_diff_core() {
  expected=$1; actual=$2
  if diff -u --strip-trailing-cr "$expected" "$actual"; then
    cat "$actual"
    echo "Output matched expectations"
    return 0
  else
    return 1
  fi
}

check_diff() {
  expected=$1; actual=$2
  cat "$actual" > produced.out
  check_diff_core "$expected" produced.out
}

test_out_diff() {
  expected=$1; shift
  # We avoid a `.expected.out` name here so `lint.py` does not pick up these orphaned files
  cat "$expected" > produced.expected
  echo '$' lake "$@"
  if "$LAKE" "$@" >produced.out 2>&1; then rc=$?; else rc=$?; fi
  if check_diff_core produced.expected produced.out; then
    if [ $rc != 0 ]; then
      echo "FAILURE: Program exited with code $rc"
      return 1
    fi
  else
    if [ $rc != 0 ]; then
      echo "Program exited with code $rc"
    fi
    return 1
  fi
}

test_err_diff() {
  expected=$1; shift
  cat "$expected" > produced.expected
  echo '$' lake "$@"
  if "$LAKE" "$@" >produced.out 2>&1; then rc=$?; else rc=$?; fi
  if check_diff_core produced.expected produced.out; then
    if [ $rc == 0 ]; then
      echo "FAILURE: Lake unexpectedly succeeded"
      return 1
    fi
    echo "Lake exited with code $rc"
  else
    echo "Lake exited with code $rc"
    return 1
  fi
}


test_no_out() {
  if lake_out "$@"; then rc=$?; else rc=$?; fi
  diff produced.out /dev/null
  return $rc
}

test_no_stderr() {
  echo '$' lake "$@"
  if "$LAKE" "$@" 2>produced.out; then
    diff produced.out /dev/null
  else
    rc=$?
    cat produced.out
    echo "FAILURE: Lake exited with code $rc"
    return 1
  fi
}

test_cmd_eq() {
  expected=$1; shift
  echo '$' "$@"
  if "$@" >produced.out; then
    echo "? output \"`cat produced.out`\" = \"$expected\""
    if test "`cat produced.out`" = "$expected"; then
      return 0
    else
      return 1
    fi
  else
    rc=$?
    cat produced.out
    echo "FAILURE: Program exited with code $rc"
    return 1
  fi
}

test_eq() {
  expected=$1; shift
  echo '$' lake "$@"
  if "$LAKE" "$@" >produced.out; then
    echo "? output \"`cat produced.out`\" = \"$expected\""
    if test "`cat produced.out`" = "$expected"; then
      return 0
    else
      return 1
    fi
  else
    rc=$?
    cat produced.out
    echo "FAILURE: Lake exited with code $rc"
    return 1
  fi
}

# Usage-cutoff packs (`X.usepack`, `Lake.UsagePack`): the header line `lake-usepack 1 k=<n>:<d> u=<n>:<d> v=<n>:<d>`,
# then the parts `k` (the `.usekey`), `u` (the `.usage`) and `v` (the `.resolved`), in that order. `<n>` is the
# part's size in bytes and `<d>` the first 32 hex digits of its SHA-256; a part the pack does not hold is `k=-` (etc.).

# usepack_part PACK PART: the bytes of part PART (k, u or v) of PACK on stdout; fails if PACK does not hold it. (`tail`
# reads all that `head` writes, so a large part after PART never ends the pipe early with SIGPIPE under `pipefail`.)
usepack_part() {
  local pack=$1 want=$2 header off w tag n
  header=$(head -n 1 -- "$pack") || return 1
  off=$(( ${#header} + 1 ))
  for w in $header; do
    case $w in
      [kuv]=*)
        tag=${w%%=*} n=${w#*=} n=${n%%:*}
        if [ "$tag" = "$want" ]; then
          [ "$n" != - ] || return 1
          head -c $((off + n)) -- "$pack" | tail -c "$n"
          return
        fi
        [ "$n" = - ] || off=$((off + n)) ;;
    esac
  done
  return 1
}

# usepack_has PACK PART: whether PACK exists and holds part PART.
usepack_has() {
  [ -f "$1" ] && usepack_part "$1" "$2" > /dev/null
}

# usepack_alone STEM...: each STEM.usepack exists, and no loose record (STEM.usage, STEM.resolved, STEM.usekey) and no
# STEM.usepack.hash is beside it.
usepack_alone() {
  local stem ext
  for stem in "$@"; do
    echo "? usepack_alone $stem"
    if [ ! -f "$stem.usepack" ]; then echo "FAILURE: $stem.usepack does not exist"; return 1; fi
    for ext in usage resolved usekey usepack.hash; do
      if [ -e "$stem.$ext" ]; then echo "FAILURE: $stem.$ext exists beside $stem.usepack"; return 1; fi
    done
  done
}

# usepack_write PACK K U V: writes PACK of the parts in the files K, U and V (`-` for a part it does not hold), as a new
# file renamed over PACK, never through it (it can be a read-only link to a cache entry).
usepack_write() {
  local pack=$1 header="lake-usepack 1" tag f
  local -a parts=("$2" "$3" "$4")
  local i=0
  for tag in k u v; do
    f=${parts[$i]}
    if [ "$f" = - ]; then
      header="$header $tag=-"
    else
      header="$header $tag=$(( $(wc -c < "$f") )):$(sha256sum < "$f" | cut -c1-32)"
    fi
    i=$((i + 1))
  done
  { printf '%s\n' "$header"; for f in "${parts[@]}"; do [ "$f" = - ] || cat -- "$f"; done; } > "$pack.tmp"
  mv -f -- "$pack.tmp" "$pack"
}

# usepack_set PACK PART FILE: rewrites PACK with part PART replaced by the bytes of FILE, or without it if FILE is `-`.
# A PACK that does not exist is made of that part alone.
usepack_set() {
  local pack=$1 part=$2 src=$3 t tag
  local -a files=()
  t=$(mktemp -d)
  for tag in k u v; do
    if [ "$tag" = "$part" ]; then
      if [ "$src" = - ]; then files+=(-); else cat -- "$src" > "$t/$tag"; files+=("$t/$tag"); fi
    elif [ -f "$pack" ] && usepack_part "$pack" "$tag" > "$t/$tag"; then
      files+=("$t/$tag")
    else
      files+=(-)
    fi
  done
  usepack_write "$pack" "${files[@]}"
  rm -rf -- "$t"
}

# lake_plugin: sets the array LAKE_PLUGIN_ARGS to the `lean` arguments that load the shared library of the Lake under
# test and initialize every Lake module. The library is found beside the Lake binary (in `lib/lean`, where a toolchain
# has it, or `lib`, where a package's build puts its shared libraries) as the one whose file's stem, less `lib` and
# `_shared`, is `Lake` or ends in `_Lake` (`libLake_shared` in a toolchain; `liblake_Lake` in tests/lake's own build,
# whose package is `lake`), and which exports the initializer of `Lake.All`, that stem with `_All`:
# `initialize_Lake_All` or `initialize_lake_Lake_All`. `Lake.All` imports every Lake module, so its initializer runs
# every module's, `builtin_initialize` declarations included; `Lake`'s own covers only part of Lake (not `Lake.Load` or
# `Lake.CLI`). The library is loaded with `--plugin=FILE=INITIALIZER`. A toolchain's library also holds `LeanExport`,
# but a package's build puts each `lean_lib` in a library of its own and links none into another, so first each other
# library of the same package (stem `<package>_*`, in the same directory) that defines an initializer of the package
# (`initialize_<package>_*`) that the Lake library leaves undefined (`liblake_LeanExport`) is loaded with
# `--load-dynlib`, which makes its symbols global and runs nothing: the Lake library's initializers run its modules'.
# Prints each library's path and SHA-256 beside the binary's, and fails if there is no Lake library or if no library
# of the package defines one of those initializers, naming it. A file run with `lean --run` loads them to call Lake
# code outside the modules it imports with `import all`, which the interpreter runs only natively. The symbols come
# from `nm -D`, which reads none from a Windows DLL, so on Windows the test that calls it ends here as skipped.
lake_plugin() {
  local bin root f stem init lib= needs syms
  if [ "$OS" = Windows_NT ]; then
    echo "SKIPPED: lake_plugin reads the Lake library's dynamic symbols with nm -D, which reads none from a Windows DLL"
    exit 0
  fi
  bin=$(command -v "$LAKE")
  root=$(dirname "$bin")/..
  LAKE_PLUGIN_ARGS=()
  for f in "$root"/lib/lean/*."$SHARED_LIB_EXT" "$root"/lib/*."$SHARED_LIB_EXT"; do
    [ -f "$f" ] || continue
    stem=$(basename "$f" ".$SHARED_LIB_EXT"); stem=${stem#lib}; stem=${stem%_shared}
    case $stem in Lake | *_Lake) ;; *) continue ;; esac
    init=initialize_${stem}_All
    if grep -qx "$init" <<< "$(dyn_syms defined "$f")"; then lib=$f; break; fi
    echo "Lake library candidate $f exports no $init"
  done
  if [ -z "$lib" ]; then
    echo "FAILURE: no Lake library in $root/lib/lean or $root/lib exports the initializer of Lake.All; there:"
    ls -l "$root"/lib/lean/*."$SHARED_LIB_EXT" "$root"/lib/*."$SHARED_LIB_EXT" 2> /dev/null || true
    return 1
  fi
  echo "Lake binary: $bin sha256 $(sha256_of "$bin")"
  if [ "$stem" != Lake ]; then
    needs=$(dyn_syms undefined "$lib" | awk -v p="initialize_${stem%_Lake}_" 'index($0, p) == 1')
    for f in "$(dirname "$lib")/lib${stem%_Lake}"_*."$SHARED_LIB_EXT"; do
      [ -n "$needs" ] && [ -f "$f" ] && [ "$f" != "$lib" ] || continue
      syms=$(dyn_syms defined "$f")
      if grep -qxF "$needs" <<< "$syms"; then
        echo "Lake library dependency: $f sha256 $(sha256_of "$f")"
        LAKE_PLUGIN_ARGS+=("--load-dynlib=$f")
        needs=$(grep -vxF -f <(printf '%s\n' "$syms") <<< "$needs" || true)
      fi
    done
    if [ -n "$needs" ]; then
      echo "FAILURE: no library of the package beside $lib defines the initializers it needs:" $needs
      return 1
    fi
  fi
  echo "Lake library: $lib sha256 $(sha256_of "$lib"), initializer $init"
  LAKE_PLUGIN_ARGS+=("--plugin=$lib=$init")
}

# dyn_syms defined|undefined FILE: the names of the dynamic symbols that the shared library FILE defines or needs
dyn_syms() {
  if [ "$UNAME" = Darwin ]; then
    if [ "$1" = defined ]; then nm -gU "$2"; else nm -gu "$2"; fi | sed 's/^.* _//; s/^_//'
  else
    nm -D "--$1-only" "$2" | awk '{print $NF}'
  fi
}

# sha256_of FILE: the SHA-256 of FILE in hexadecimal
sha256_of() {
  { sha256sum "$1" 2> /dev/null || shasum -a 256 "$1"; } | cut -d' ' -f1
}
