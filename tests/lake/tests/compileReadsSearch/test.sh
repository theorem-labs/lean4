#!/usr/bin/env bash
# The import loader's own search of the search path goes unrecorded, and only it (LINUX-2693, layer 1, c-seal's search
# cases): its header phase ends after the loader's search and loads, once per process, so code that runs later and
# searches the search path is recorded like any compile-time observation. Between the two builds of each case, the
# package root `Zz` of a module `Zz.M` is created inside an existing `LEAN_PATH` entry (the workspace's library
# directory), with `Zz/M.olean` in it and `LEAN_PATH` unchanged, so `findModuleWithExt` for `Zz.M` finds it in the
# second build only:
#   init     an imported module's `initialize` code calls it while the importer loads its imports
#   wrap     compile-time code calls it inside `Lean.ReadRecord.whileHeader`; a toolchain that exposes no public
#            function entering the header phase does not elaborate it (NOT ELABORATED, which passes)
#   plain    (control) compile-time code calls it plainly, which the record always held
# (Compile-time code cannot bind the runtime's header begin itself: the interpreter finds no native implementation of
# an `@[extern]` that a module declares, only of a precompiled one, which is code written to evade the record.)
# Each case prints the result; the second build must print the found path: GAP when it replays the first build's
# `none`, NO GAP when it prints the path. The `init` case's module has no key, so it also must warn naming the found
# module's directory, get no usage store entry and publish nothing to its own Lake cache (else KEYED OR PUBLISHED).
# Each case's tree has a Lake cache, and so a usage store, of its own. Control `imports`: a module that only imports
# keeps its key: its second build with nothing changed compiles nothing (KEPT).
source ../common.sh
./clean.sh
mkdir -p work
results=()

mkcase() {  # mkcase DIR CASE: a workspace whose library T has the case's modules
  mkdir -p "$1/T"
  printf 'name = "search"\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  local find='Lean.SearchPath.findModuleWithExt (← Lean.searchPathRef.get) "olean" `Zz.M'
  case "$2" in
    init)
      printf 'import Lean\n/-! Searches the search path in its initializer. -/\ninitialize searchResult : String ← do\n  return toString (← %s)\n' "$find" > "$1/T/I.lean"
      printf 'import T.I\n#eval IO.println s!"SEARCH-VALUE: {searchResult}"\n' > "$1/T/N.lean" ;;
    wrap)
      printf 'import Lean\n#eval show IO Unit from do\n  let r ← Lean.ReadRecord.whileHeader do %s\n  IO.println s!"SEARCH-VALUE: {r}"\n' "$find" > "$1/T/N.lean" ;;
    plain)
      printf 'import Lean\n#eval show IO Unit from do\n  let r ← %s\n  IO.println s!"SEARCH-VALUE: {r}"\n' "$find" > "$1/T/N.lean" ;;
  esac
}

value() { grep -oE 'SEARCH-VALUE: [^ ]+' "$1" | tail -n 1 | cut -d' ' -f2- || true; }

# no_key_published_nothing TREE CACHE: the usage store of CACHE holds no entry of `T.N`, and no file of CACHE (the
# store's blobs included) has the bytes of its `.olean`
no_key_published_nothing() {
  local lib="$1/.lake/build/lib/lean/T" f
  usage_no_entry "$2/usage/v1" T.N || return 1
  while IFS= read -r -d '' f; do
    if cmp -s "$f" "$lib/N.olean"; then echo "PUBLISHED: $f has the bytes of N.olean"; return 1; fi
  done < <(find "$2" -type f -print0)
}

for mode in build; do
  for c in init wrap plain; do
    d=work/$c-$mode
    mkcase $d $c
    export LAKE_CACHE_DIR="$PWD/$d.cache" LAKE_ARTIFACT_CACHE=true
    rc0=0; (cd $d && "$LAKE" build -v T.N) > $d.s0 2>&1 || rc0=$?
    cat $d.s0
    if [ $c = wrap ] && [ $rc0 != 0 ] && grep -q "whileHeader" $d.s0; then
      results+=("$c-$mode: NOT ELABORATED"); continue
    fi
    mkdir -p $d/.lake/build/lib/lean/Zz
    touch $d/.lake/build/lib/lean/Zz/M.olean
    rc1=0; (cd $d && "$LAKE" build -v T.N) > $d.s1 2>&1 || rc1=$?
    cat $d.s1
    v0=$(value $d.s0); v1=$(value $d.s1)
    if [ $rc0 != 0 ] || [ $rc1 != 0 ] || [ "$v0" != none ] || [ -z "$v1" ]; then
      results+=("$c-$mode: INVALID (exits $rc0 $rc1, values '$v0' '$v1')")
    elif [ "$v1" = none ]; then
      results+=("$c-$mode: GAP")
    elif [ $c = init ] && ! { grep -q "T.N: its compile observed '[^']*/Zz[/']" $d.s1 &&
        no_key_published_nothing "$d" "$d.cache"; }; then
      results+=("$c-$mode: KEYED OR PUBLISHED")
    else
      results+=("$c-$mode: NO GAP")
    fi
  done
  d=work/imports-$mode
  mkdir -p $d/T
  printf 'name = "search"\n[[lean_lib]]\nname = "T"\n' > $d/lakefile.toml
  printf 'def a : Nat := 1\n' > $d/T/A.lean
  printf 'import T.A\ndef k : Nat := a\n' > $d/T/K.lean
  (cd $d && test_run build T.K)
  rc=0; (cd $d && "$LAKE" build -v T.K) > $d.s1 2>&1 || rc=$?
  cat $d.s1
  if [ $rc != 0 ]; then results+=("imports-$mode: INVALID")
  elif grep -q 'Built T.K' $d.s1; then results+=("imports-$mode: RECOMPILED")
  else results+=("imports-$mode: KEPT"); fi
done

echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do
  case "$r" in *": NO GAP"|*": NOT ELABORATED"|imports-*": KEPT") ;; *) ok=0 ;; esac
done
[ "$ok" = 1 ]
