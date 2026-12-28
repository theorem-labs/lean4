#!/usr/bin/env bash
# A compile-time read of an import's build output through the file layer is part of the importer's key (LINUX-2693,
# layer 1, class 4; ported from seal-routes red cases r4c and r4b, dispatch://LINUX-2693/artifact/honest-cut-md@v2).
# The decision answers questions about a handed import's `.olean` from its contribution record, not from its bytes, so
# a read of those bytes that no question sees would escape it.
#
# `T.M` holds `theorem T.m1`; state 1 adds `theorem T.m2`, a name N does not use and no entry of an extension, so that a
# Lake whose key leaves the read out keeps N (v5's cutoff recompiled N, the control included, when M added a `@[simp]`
# theorem). `T.N` imports `T.M` and prints a value it reads at compile time, from M's `.olean` in the first `LEAN_PATH`
# entry (not through `findOLean`, whose search of the search path is an observation of its own, so that the read is the
# case's one observation its key does not determine). The one tree of each case restores its artifacts into the build
# directory (LAKE_RESTORE_ARTIFACTS), so that the `.olean` N reads is the import artifact Lake hands it, which the rule
# for a handed import decides (without the restore Lake hands the cache's file, and the build directory's copy is a
# file it does not hand). Cases:
#   r4c_readmoduledata_consts  N reads M's `.olean` with `readModuleData` and prints `constNames.size`
#   r4b_binfile                N reads M's `.olean` with `IO.FS.readBinFile` and prints its size
#   r4i_importmodules          N imports M with `importModules`, handing it that `.olean` (`arts`, so that it does not
#                              search the search path for `T`), and prints how many constants the environment imports.
#                              M is a `prelude` module: an import of its own would be searched for first.
#                              A read of an imported environment is recorded, so N's question trace also recompiles N
#                              (it read every imported declaration): without the rule for a handed import, this case
#                              goes stale only where the question trace misses the read, as at 22413c9152
#   r4s_importmodules_search   r4i_importmodules with an M that imports `Init`, which `arts` does not hold: the warning
#                              names N's search for it in the build directory, the first observation that N's key does
#                              not determine, not M's `.olean`
#   r4m_binfile_module         r4b_binfile in module form (M and N are `module` files, M's theorems public)
#   c_plainimport              N reads nothing of M's files; it prints a constant (control: M's edit leaves N KEPT,
#                              so the header's own load of M is not a recorded read)
#   c_plainimport_module       c_plainimport in module form (the control of r4m_binfile_module)
# Each case: fresh builds of states 0 and 1, each in a tree with a usage store of its own (they must differ, but for a
# control), then one tree: state 0, the edit, state 1. Each build writes its decisions (`OUT.dec.jsonl`). Result:
#   GAP         state 1 did not compile N (no `Built T.N`) and N's replayed value differs from the fresh state 1's
#   NO GAP      state 1 recompiled N, which printed the fresh value, and (Verification v43, a read case) warned naming
#               M's `.olean` (r4s: the search for `Init`), wrote no usage store entry for N and published nothing of
#               N's outputs to the tree's own Lake cache, the store included (else KEYED OR PUBLISHED)
#   KEPT        the decision kept N, which printed the fresh value (a control's expected result)
#   RECOMPILED  state 1 recompiled a control's N
#   INVALID     a build failed, the fresh builds agree in a read case, or a control's N was neither compiled nor kept
# The script exits 0 when the read cases are NO GAP and the controls are KEPT.
source ../common.sh

./clean.sh
mkdir -p work && cd work
: "${CASES=r4c_readmoduledata_consts r4b_binfile r4i_importmodules r4s_importmodules_search r4m_binfile_module \
  c_plainimport c_plainimport_module}"
unset LAKE_REMOTE_EXEC LAKE_REMOTE_CACHE LAKE_USAGE_DECISIONS
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false LAKE_RESTORE_ARTIFACTS=false

edit() {
  case "$1" in
    r4i_*) printf 'axiom T.m2 : Prop\n' >> "$1/T/M.lean" ;;
    *_module*) printf 'public theorem T.m2 : True := trivial\n' >> "$1/T/M.lean" ;;
    *) printf 'theorem T.m2 : True := trivial\n' >> "$1/T/M.lean" ;;
  esac
}

# mk DIR CASE STATE -- the package of CASE at STATE (1: M has the extra theorem)
mk() {
  rm -rf "$1"; mkdir -p "$1/T"
  printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  case "$2" in
    r4i_*) printf 'prelude\naxiom T.m1 : Prop\n' > "$1/T/M.lean" ;;
    *_module) printf 'module\npublic theorem T.m1 : True := trivial\n' > "$1/T/M.lean" ;;
    *) printf 'theorem T.m1 : True := trivial\n' > "$1/T/M.lean" ;;
  esac
  [ "$3" = 1 ] && edit "$1"
  local body
  case "$2" in
    r4c_readmoduledata_consts) body='#eval show CoreM Unit from do
  let f : System.FilePath := ((← IO.getEnv "LEAN_PATH").getD "" |>.splitOn ":")[0]! / "T" / "M.olean"
  let (md, _) ← readModuleData f
  IO.println s!"value of N: consts={md.constNames.size}"
' ;;
    r4b_binfile | r4m_binfile_module) body='#eval show CoreM Unit from do
  let f : System.FilePath := ((← IO.getEnv "LEAN_PATH").getD "" |>.splitOn ":")[0]! / "T" / "M.olean"
  let bytes ← IO.FS.readBinFile f
  IO.println s!"value of N: bytes={bytes.size}"
' ;;
    r4i_importmodules | r4s_importmodules_search) body='#eval show CoreM Unit from do
  let f : System.FilePath := ((← IO.getEnv "LEAN_PATH").getD "" |>.splitOn ":")[0]! / "T" / "M.olean"
  let arts : NameMap ImportArtifacts := ({} : NameMap ImportArtifacts).insert `T.M (.ofArrays #[#[f]])
  let env ← importModules #[{module := `T.M}] {} (arts := arts)
  IO.println s!"value of N: consts={env.constants.map₁.size}"
' ;;
    c_plainimport | c_plainimport_module) body='#eval show CoreM Unit from do
  IO.println s!"value of N: same"
' ;;
  esac
  case "$2" in
    *_module) { printf 'module\nmeta import Lean\nimport T.M\nopen Lean\n\n'; printf '%s' "$body"; } > "$1/T/N.lean" ;;
    *) { printf 'import Lean\nimport T.M\nopen Lean\n\n'; printf '%s' "$body"; } > "$1/T/N.lean" ;;
  esac
  printf 'import T.N\n' > "$1/T.lean"
}
# (`common.sh` runs this script with `set -euo pipefail`: a lookup that finds nothing, or a build that fails, must not
# end it, so each is guarded)
value() { grep -oE 'value of N: [^ ]+' "$1" | tail -n 1 || true; }
# decision OUT: N's decision in the build whose output is OUT (`verdict rule question`), or why there is none
decision() {
  local v r q
  v=$(usage_decision "$1.dec.jsonl" T.N verdict) || { echo "$v"; return 0; }
  r=$(usage_decision "$1.dec.jsonl" T.N rule) || r=?
  q=$(usage_decision "$1.dec.jsonl" T.N question) || q=?
  echo "$v $r $q"
}
# build DIR OUT: `lake build -v T` in DIR, its output in OUT and its decisions in OUT.dec.jsonl; prints its exit code.
# A fresh tree (`-f0`, `-f1`) has the usage store of its own `.lake/cache`; the one tree of each case has a Lake cache
# of its own with the artifact cache on (`DIR.cache`), restored into the build directory
build() {
  local rc=0 cache= on=false dec="$PWD/$2.dec.jsonl"
  case "$1" in *-f0|*-f1) ;; *) cache="$PWD/$1.cache" on=true ;; esac
  (cd "$1" && LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=$on LAKE_RESTORE_ARTIFACTS=$on LAKE_USAGE_DECISIONS="$dec" \
    $LAKE build -v T) > "$2" 2>&1 || rc=$?
  echo "$rc"
}
# observed CASE: the observation that N's warning names, as a pattern
observed() { case "$1" in r4s_*) echo "/build/lib/lean/Init' (exists)" ;; *) echo "M\.olean'" ;; esac; }
# no_key_published_nothing DIR: the usage store of DIR's Lake cache holds no entry of N, and no file of that cache (the
# store's blobs included) has the bytes of N's `.olean`
no_key_published_nothing() {
  local lib="$1/.lake/build/lib/lean/T" f
  usage_no_entry "$PWD/$1.cache/usage/v1" T.N || return 1
  while IFS= read -r -d '' f; do
    if cmp -s "$f" "$lib/N.olean"; then echo "PUBLISHED: $f has the bytes of N.olean"; return 1; fi
  done < <(find "$1.cache" -type f -print0)
}

results=()
for c in $CASES; do
  mk "$c-f0" "$c" 0; rcf0=$(build "$c-f0" "$c-f0.out")
  mk "$c-f1" "$c" 1; rcf1=$(build "$c-f1" "$c-f1.out")
  f0=$(value "$c-f0.out"); f1=$(value "$c-f1.out")
  mk "$c" "$c" 0; rc0=$(build "$c" "$c-s0.out")
  edit "$c"
  rc1=$(build "$c" "$c-s1.out")
  cat "$c-s1.out"
  s1=$(value "$c-s1.out"); d=$(decision "$c-s1.out"); rebuilt=no
  if grep -qE 'Built T\.N\b' "$c-s1.out"; then rebuilt=yes; fi
  if [ "$rcf0" -ne 0 ] || [ "$rcf1" -ne 0 ] || [ "$rc0" -ne 0 ] || [ "$rc1" -ne 0 ] ||
      [ -z "$f0" ] || [ -z "$f1" ] || [ -z "$s1" ]; then
    cat "$c-f0.out" "$c-f1.out" "$c-s0.out"
    status=INVALID
  elif [[ $c != c_* ]] && [ "$f0" = "$f1" ]; then
    status=INVALID
  elif [ "$rebuilt" = no ] && [ "$s1" != "$f1" ]; then
    status=GAP
  elif [[ $c == c_* ]] && [ "$rebuilt" = yes ]; then
    status=RECOMPILED
  elif [ "$rebuilt" = yes ] && [ "$s1" = "$f1" ] &&
      ! { grep -q "T.N: its compile observed '[^']*$(observed "$c")" "$c-s1.out" &&
        no_key_published_nothing "$c"; }; then
    status="KEYED OR PUBLISHED"
  elif [ "$rebuilt" = yes ] && [ "$s1" = "$f1" ]; then
    status="NO GAP"
  elif [ "$rebuilt" = no ] && usage_kept "$c-s1.out.dec.jsonl" T.N; then
    status=KEPT
  else
    status=INVALID
  fi
  echo "LAYER1-RESULT[$c]: $status: state 1 printed '$s1' (rebuilt=$rebuilt), fresh '$f0' then '$f1'; decision '$d'"
  results+=("[\"$c\", \"$status\"]")
done
echo "LAYER1-SUMMARY: [$(IFS=,; echo "${results[*]}" | sed 's/\]\[/], [/g')]"
ok=1
for r in "${results[@]}"; do
  case "$r" in
    *'["c_'*) [[ "$r" == *'"KEPT"'* ]] || ok=0 ;;
    *) [[ "$r" == *'"NO GAP"'* ]] || ok=0 ;;
  esac
done
[ "$ok" = 1 ]
