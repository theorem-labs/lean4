#!/usr/bin/env bash
source ../common.sh

./clean.sh

#---
# A library's modules are taken in module-name order, not in the order a directory lists its entries (LINUX-2693).
# `L`'s shared library depends on `P`'s and `Q`'s in the order `L`'s modules reach them, and `R`, which imports a module
# of `L` from outside it, loads `L`'s, so the order of `P` and `Q` in `R`'s setup follows `L`'s module order. A
# directory lists its entries in an order its filesystem chooses: a hash order on ext4, which differs between
# filesystems. Lake took that order before this change, so the same sources could give setups whose native-library
# order differed. The test builds two copies of the workspace. In one, `L` lists the module that imports `P` after the
# one that imports `Q`; in the other, before. Each copy builds `R`, whose compile loads `L`'s, `P`'s and `Q`'s shared
# libraries, and both must load `P` before `Q`: by name, not by listing.
#---

copy_to_work lakefile.lean

# two module names, `a` < `b`, that a directory here lists as `b` before `a` (`reverse`) or as `a` before `b` (`same`),
# and the order in which to create them so that it does: "first second a b", or "none"
pick() {
python3 - "$1" <<'EOF'
import os, shutil, sys, tempfile
want = sys.argv[1]
d = tempfile.mkdtemp(dir='.')
try:
    for i in range(64):
        a, b = f'X{i}', f'Y{i}'
        for order in ((a, b), (b, a)):
            t = os.path.join(d, f'{order[0]}-{order[1]}')
            os.makedirs(t)
            for n in order:
                open(os.path.join(t, n + '.lean'), 'w').close()
            listed = [n[:-len('.lean')] for n in os.listdir(t)]
            if listed == ([b, a] if want == 'reverse' else [a, b]):
                print(order[0], order[1], a, b)
                raise SystemExit(0)
finally:
    shutil.rmtree(d)
print('none')
EOF
}

# the workspace copy WS whose module of `L` named A imports P and whose module named B imports Q, made in the order
# FIRST, SECOND
make_ws() {
  local ws=$1 first=$2 second=$3 a=$4 b=$5
  mkdir -p "$ws/L"
  cp lakefile.lean "$ws/"
  printf 'def p := 1\n' > "$ws/P.lean"
  printf 'def q := 1\n' > "$ws/Q.lean"
  printf 'import L.W\ndef r := w\n' > "$ws/R.lean"
  printf 'def w := 1\n' > "$ws/L/W.lean"
  for n in "$first" "$second"; do
    if [ "$n" = "$a" ]; then
      printf 'import P\ndef m := p\n' > "$ws/L/$n.lean"
    else
      printf 'import Q\ndef n := q\n' > "$ws/L/$n.lean"
    fi
  done
  echo "$ws lists L as $(python3 -c 'import os, sys; print(os.listdir(sys.argv[1]))' "$ws/L")"
}

# the libraries that the setup FILE loads, in order, by library name
loads_of() {
python3 - "$1" <<'EOF'
import json, os, sys
s = json.load(open(sys.argv[1]))
names = []
for p in s.get('plugins', []) + s.get('dynlibs', []):
    # a plugin is an object with its path
    b = os.path.basename(p['path'] if isinstance(p, dict) else p).split('.')[0]
    b = b[3:] if b.startswith('lib') else b
    # a library's file name starts with its package's name
    names.append(b[len('test_'):] if b.startswith('test_') else b)
print(' '.join(names))
EOF
}

for want in reverse same; do
  picked=$(pick "$want")
  echo "picked ($want): $picked"
  if [ "$picked" = none ]; then
    echo "SKIPPED: the $want order: no two names were listed in it here; the name order is still checked"
    set -- X0 Y0 X0 Y0
  else
    read -r -a names <<< "$picked"
    set -- "${names[@]}"
  fi
  make_ws "ws-$want" "$@"
  # R's compile loads the shared libraries of its setup
  test_run -d "ws-$want" build R
  loads_of "ws-$want/.lake/build/ir/R.setup.json" > "loads-$want.txt"
  echo "R ($want) loads: $(cat "loads-$want.txt")"
  # R loads P and Q through L, or the check below shows nothing
  test_cmd grep -qw P "loads-$want.txt"
  test_cmd grep -qw Q "loads-$want.txt"
  # by name: the module named `a` (which imports P) before the one named `b` (which imports Q)
  test_cmd_out 'P Q L' cat "loads-$want.txt"
done
# the same load order whichever order the directory lists
test_cmd cmp loads-reverse.txt loads-same.txt

cd ..
rm -rf work produced.out
