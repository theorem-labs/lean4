#!/usr/bin/env bash
# Two compiles of the same inputs write byte-identical question records. The demo package
# (`tests/lake/examples/usageDemo/states.sh`, its step-4 state: `Demo.N` with `helper` and a simp lemma, imported by
# `Demo.A`) is built from scratch at one path, each time with an empty store, with `LEAN_NUM_THREADS=1` and with
# `LEAN_NUM_THREADS=8`, two ways:
# - `slots`: the variable is set for Lake, whose build slots it sets; a compile does not receive it, so both builds
#   have one compile identity per module, and every `.qtrace` and `.qcontrib` must be the same bytes;
# - `lean`: `LAKE_LEAN_ENV` also hands it to every compile, so `lean` elaborates on 1 or 8 threads; it is then in the
#   compile identity, which differs (the check that the variable arrived), and every `.qcontrib` must be the same bytes
#   and every `.qtrace` too once each build's own identity is zeroed in it.
source ../common.sh
here=$(pwd)
uf_tool() { python3 "$here/../usageFaults/uftool.py" "$@"; }
rm -rf work
mkdir -p work
export LAKE_ARTIFACT_CACHE=false

# build WAY THREADS: the demo's step-4 state in a fresh `work/pkg`, built; its records copied to `work/WAY.THREADS`,
# its decision records in `work/WAY.THREADS.dec`.
build() {
  local out=$here/work/$1.$2
  local -a env=(LEAN_NUM_THREADS="$2" LAKE_CACHE_DIR="$out.cache" LAKE_USAGE_DECISIONS="$out.dec")
  if [ "$1" = lean ]; then env+=(LAKE_LEAN_ENV=LEAN_NUM_THREADS); fi
  rm -rf work/pkg
  mkdir -p work/pkg "$out"
  (cd work/pkg && source "$here/../../examples/usageDemo/states.sh" && demo_files && demo_n_simp && demo_a_imports_n)
  if ! (cd work/pkg && env "${env[@]}" "$LAKE" build -v) > "$out.log" 2>&1; then
    cat "$out.log"
    echo "FAILURE: the $1 build with LEAN_NUM_THREADS=$2 fails"
    exit 1
  fi
  (cd work/pkg/.lake/build && find . -type f \( -name '*.qtrace' -o -name '*.qcontrib' \) -exec cp --parents {} "$out/" \;)
}
records() { (cd "work/$1" && find . -type f | LC_ALL=C sort); }
# The dotted module of a record path (`./lib/lean/Demo/A.qtrace` -> `Demo.A`).
module_of() { local p=${1#./lib/lean/}; p=${p%.*}; echo "${p//\//.}"; }

fails=0
for way in slots lean; do
  build $way 1
  build $way 8
  traces=$(records $way.1 | grep -c '\.qtrace$' || true)
  contribs=$(records $way.1 | grep -c '\.qcontrib$' || true)
  if [ "$traces" -lt 4 ] || [ "$contribs" -lt 4 ]; then
    echo "UNKNOWN: $way: a build of the 4 demo modules wrote $traces .qtrace and $contribs .qcontrib, too few to compare"
    exit 1
  fi
  n=0
  differ=()
  for f in $( (records $way.1; records $way.8) | LC_ALL=C sort -u); do
    n=$((n + 1))
    a=work/$way.1/$f
    b=work/$way.8/$f
    if [ $way = lean ] && [[ $f == *.qtrace ]] && [ -e "$a" ] && [ -e "$b" ]; then
      m=$(module_of "$f")
      i1=$(usage_decision "work/$way.1.dec" "$m" identity) || :
      i8=$(usage_decision "work/$way.8.dec" "$m" identity) || :
      if [ "$i1" = "$i8" ]; then
        echo "FAILURE: lean: $m has one identity ($i1) under both thread counts, so LEAN_NUM_THREADS did not reach its compile"
        fails=$((fails + 1))
      fi
      uf_tool mask-identity "$a" "$i1" "$a.masked" && uf_tool mask-identity "$b" "$i8" "$b.masked" || {
        differ+=("${f#./} (identity not found once)")
        continue
      }
      a=$a.masked
      b=$b.masked
    fi
    cmp -s "$a" "$b" || differ+=("${f#./}")
  done
  echo "$way: $traces .qtrace and $contribs .qcontrib per build, $n files compared"
  if [ ${#differ[@]} -gt 0 ]; then
    echo "FAILURE: $way: records that differ between LEAN_NUM_THREADS=1 and 8 (or that one build lacks): ${differ[*]}"
    fails=$((fails + 1))
  fi
done
if [ $fails -gt 0 ]; then exit 1; fi
echo "every record is the same bytes under both thread counts, both ways"
