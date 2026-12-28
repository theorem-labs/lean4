#!/usr/bin/env bash
source ../common.sh

# A module whose compile asked a question whose answer changed compiles (`Lake.Usage.decide` gives `compile`, rule
# `question`, naming the question), and one whose questions all hold is kept. Among the questions a module asks are
# those that code it ran while elaborating asked of its imports: an `#eval` of an imported constant, and an
# `include_str` whose path is a term over one. Their outputs are the values the code computed, so a module that kept
# them after such a change would hold stale values: `P.E` prints `n=<A.n>`, and `P.I` reads the file `A.file` names and
# prints it.
#
# The package `p`: `P.A` defines `A.n`, `A.file` and `A.v`; `P.E` and `P.I` import `P.A`. The meaning edit gives `A.n`
# and `A.file` other values; the unused edit gives `A.v`, which neither uses, another value (control). The library
# `needs` the directory `data`, so `P.I`'s read of a file of it is keyed (LINUX-2693: an undeclared read gives no key).
./clean.sh
mkdir -p work && cd work
unset LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS
# The store in the workspace's `.lake/cache`, so that `../fresh` has a store of its own
export LAKE_CACHE_DIR=

# lake_v NAME ARGS...: `lake build -v ARGS`, its output in `produced.out` and its decisions in NAME.dec
lake_v() {
  rm -f "$1.dec"
  local name=$1
  shift
  LAKE_USAGE_DECISIONS="$PWD/$name.dec" lake_out build -v "$@"
}

# seta N FILE V -- replace `P/A.lean` (a new file, as a checkout writes it)
seta() {
  rm -f P/A.lean
  printf 'def A.n : Nat := %s\ndef A.file : String := "%s"\ndef A.v : Nat := %s\n' "$1" "$2" "$3" > P/A.lean
}
mkdir -p P data
printf 'name = "p"\n[[input_dir]]\nname = "data"\npath = "data"\n[[lean_lib]]\nname = "P"\nneeds = ["data"]\n' > lakefile.toml
printf 'import P.E\nimport P.I\n' > P.lean
printf 'import P.A\n#eval IO.println s!"n={A.n}"\n' > P/E.lean
printf 'import P.A\ndef I.s : String := include_str ("../data/" ++ A.file)\n#eval IO.println s!"file={I.s}"\n' > P/I.lean
printf one > data/one.txt
printf two > data/two.txt
seta 1 one.txt 7
test_out 'n=1' build P
match_text 'file=one' produced.out

echo "# TEST: an edit of what neither module used keeps both (control)"
seta 1 one.txt 8
lake_v unused P
match_text 'Replayed P.E' produced.out
match_text 'Replayed P.I' produced.out
match_text 'Kept P.E (' produced.out
match_text 'Kept P.I (' produced.out
no_match_text 'Built P.E' produced.out
no_match_text 'Built P.I' produced.out
usage_kept unused.dec P.E
usage_kept unused.dec P.I

echo "# TEST: an imported constant that an #eval ran changed meaning: the module compiles and prints the new value"
seta 2 one.txt 8
lake_v evaln P
match_text 'Built P.E' produced.out
match_text 'n=2' produced.out
no_match_text 'n=1' produced.out
usage_compiled evaln.dec P.E question 'const A.n'

echo "# TEST: the term an include_str evaluated changed: the module compiles and reads the other file"
seta 2 two.txt 8
lake_v evalfile P
match_text 'Built P.I' produced.out
match_text 'file=two' produced.out
no_match_text 'file=one' produced.out
usage_compiled evalfile.dec P.I question 'const A.file'

echo "# TEST: the outputs are the ones a fresh build writes (a workspace with a store of its own)"
mkdir -p ../fresh && cp -r lakefile.toml P.lean P data ../fresh/
(cd ../fresh && test_run build P)
for m in E I; do test_cmd cmp .lake/build/lib/lean/P/$m.olean ../fresh/.lake/build/lib/lean/P/$m.olean; done

cd ..
rm -rf work fresh produced.out
