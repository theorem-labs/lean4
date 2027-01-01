#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# A store entry names the files its compile read, and workspaces with one cache share the store (LINUX-2693). A decision
# must ask about the files that this build's compile would read, not about the ones of the workspace that wrote the entry.
# P.M's text is the file `data/x.txt` of its package, a `needs` file. Each row builds in one tree, then in another with
# the same cache. A row that expects a compile is red where the entry's check is made of the first tree's file:
#   dep         a/App and b/App depend on ../P, whose file differs: P.M compiles in b, with b's text
#   below       P built alone, then below another root that has a file of the same name with the old text: it compiles
#   copied      P.M's code loads the `needs` file data/x.so, in the first tree a copy of a library that the build hands P.M
#               too; the second tree's data/x.so has other bytes: P.M compiles. The setup does not name data/x.so, so no
#               decision can judge its code (`loadsRefusal?`), and P.M gets no entry
#   dropped     T.M asks whether the file of its import T.B is there. T.A drops T.B, and another tree never builds it
#   linked      as `worktree`, but P of the second tree is a link to a folder elsewhere, so `P/../data/x.txt` reaches a file
#               there that Lake does not hand over, with the same bytes. P.M is kept, and the keep's read record has the
#               check of that file; when that file gets another text, P.M is not kept with the old one
# and the twins that must keep:
#   same        one tree, an edit that P.M does not use, the file unchanged. The keep's read record is the compile's own: the
#               file is in P.M's key, so neither has a check of it
#   worktree    two trees of one package, with equal files below their roots
# with a control of the twins:
#   changed     as `worktree`, with another text in the second tree: it compiles
# and an accepted miss, where a keep would be right:
#   plugin      a module that loads the library of the path dependency ../P: the other tree's library has the same bytes. The
#               entry names the place where the loader opened the first tree's library, which this setup does not name
#               (`loadsRefusal?`): T.R compiles
source ../common.sh
./clean.sh
W=$PWD/work
mkdir -p "$W"
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
unset LAKE_USAGE_KEEP LAKE_REMOTE_CACHE LAKE_REMOTE_EXEC LAKE_USAGE_DECISIONS
failed=0
check() {  # check ROW TEXT COMMAND...
  local row=$1 text=$2
  shift 2
  if "$@"; then echo "PASS $row: $text"; else echo "FAIL $row: $text"; failed=1; fi
}
invalid() { echo "INVALID $1: $2"; failed=1; }

# build ROW TREE TARGET: the build's output in $W/ROW.out and its decisions in $W/ROW.dec
build() {
  : > "$W/$1.dec"
  LAKE_USAGE_DECISIONS="$W/$1.dec" "$LAKE" -d "$2" build -v "$3" > "$W/$1.out" 2>&1 && return 0
  cat "$W/$1.out"
  invalid "$1" "the build failed"
  return 1
}
# twice ROW TREE TARGET FILE...: `build ROW-1`, before the build whose decision ROW reads. With
# `LAKE_USAGE_FIRST_QUESTIONS=0` a tree's first compile of a module makes no entry: there another version
# of each FILE, the source of a module, compiles before it
twice() {
  local row=$1 tree=$2 target=$3 f
  shift 3
  if [ "${LAKE_USAGE_FIRST_QUESTIONS-}" = 0 ]; then
    for f in "$@"; do
      cp "$f" "$f.first"
      printf '\n-- another version\n' >> "$f"
    done
    build "$row-before" "$tree" "$target" || return 1
    for f in "$@"; do mv "$f.first" "$f"; done
  fi
  build "$row-1" "$tree" "$target"
}
# first ROW TREE TARGET MODULE FILE...: `twice`, which must leave an entry of MODULE
first() {
  local row=$1 tree=$2 target=$3 mod=$4
  shift 4
  twice "$row" "$tree" "$target" "$@" || return 1
  usage_has_entry "$(usage_store)" "$mod" || { invalid "$row" "the build left no entry of $mod"; return 1; }
}
# says TREE MODULE NAME TEXT: NAME, of the module MODULE as it is built in TREE, is TEXT
says() {
  local got
  printf 'import %s\n#eval IO.println %s\n' "$2" "$3" > "$W/Says.lean"
  got=$(cd "$1" && "$LAKE" env lean "$W/Says.lean" 2>&1) || true
  [ "$got" = "$4" ] || { echo "$2: $3 is '$got', not '$4'"; return 1; }
}
unused() { printf 'def unused : Nat := 1\n' >> "$1"; }

# package DIR TEXT: the package `p` with P.A and P.M, which imports it and reads data/x.txt
package() {
  mkdir -p "$1/P" "$1/data"
  printf 'name = "p"\n\n[[lean_lib]]\nname = "P"\nneeds = ["x"]\n\n[[input_file]]\nname = "x"\npath = "data/x.txt"\n' \
    > "$1/lakefile.toml"
  printf 'def a : Nat := 1\n' > "$1/P/A.lean"
  printf 'import P.A\ndef text : String := include_str "../data/x.txt"\ndef m : Nat := a\n' > "$1/P/M.lean"
  printf '%s' "$2" > "$1/data/x.txt"
}
# app DIR PATH: a root package that requires `p` at PATH, with T.Q, which imports P.M
app() {
  mkdir -p "$1/T"
  printf 'name = "app"\n\n[[require]]\nname = "p"\npath = "%s"\n\n[[lean_lib]]\nname = "T"\n' "$2" > "$1/lakefile.toml"
  printf 'import P.M\ndef q : String := text\n' > "$1/T/Q.lean"
}

# dep
(
  export LAKE_CACHE_DIR=$W/dep.cache
  for t in a b; do app "$W/dep/$t/App" ../P; done
  package "$W/dep/a/P" one
  package "$W/dep/b/P" two
  first dep "$W/dep/a/App" T.Q P.M "$W/dep/a/P/P/M.lean" && build dep-2 "$W/dep/b/App" T.Q || exit 1
  says "$W/dep/a/App" P.M text one || invalid dep "the first tree has another text"
  check dep "P.M compiles in the second tree" usage_compiled "$W/dep-2.dec" P.M io
  check dep "P.M has the second tree's text" says "$W/dep/b/App" P.M text two
  exit "$failed"
) || failed=1

# below: the entry's check names `ws:P/../data/x.txt`, as `include_str` opened the file: below the other root that is the
# root's own data/x.txt, if the root has a folder P
(
  export LAKE_CACHE_DIR=$W/below.cache
  package "$W/below/P" one
  app "$W/below/w2" .lake/packages/P
  package "$W/below/w2/.lake/packages/P" two
  mkdir -p "$W/below/w2/data" "$W/below/w2/P"
  printf one > "$W/below/w2/data/x.txt"
  [ "$(cat "$W/below/w2/P/../data/x.txt")" = one ] || invalid below "the entry's path names no file with the old text"
  first below "$W/below/P" P.M P.M "$W/below/P/P/M.lean" && build below-2 "$W/below/w2" T.Q || exit 1
  check below "P.M compiles below the other root" usage_compiled "$W/below-2.dec" P.M io
  check below "P.M has the text of its own package's file" says "$W/below/w2" P.M text two
  exit "$failed"
) || failed=1

# same
(
  export LAKE_CACHE_DIR=$W/same.cache
  app "$W/same/App" ../P
  package "$W/same/P" one
  first same "$W/same/App" T.Q P.M "$W/same/P/P/M.lean" || exit 1
  cp "$W/same/P/.lake/build/lib/lean/P/M.reads.json" "$W/same-1.reads.json"
  unused "$W/same/P/P/A.lean"
  build same-2 "$W/same/App" T.Q || exit 1
  check same "P.M is kept" usage_kept "$W/same-2.dec" P.M
  check same "the keep has the compile's read record" cmp "$W/same-1.reads.json" \
    "$W/same/P/.lake/build/lib/lean/P/M.reads.json"
  check same "P.M has its text" says "$W/same/App" P.M text one
  exit "$failed"
) || failed=1

# worktree, changed
(
  export LAKE_CACHE_DIR=$W/worktree.cache
  package "$W/worktree/a" one
  package "$W/worktree/b" one
  package "$W/worktree/c" two
  unused "$W/worktree/b/P/A.lean"
  first worktree "$W/worktree/a" P.M P.M "$W/worktree/a/P/M.lean" && build worktree-2 "$W/worktree/b" P.M || exit 1
  check worktree "P.M is kept in the second tree" usage_kept "$W/worktree-2.dec" P.M
  check worktree "P.M has its text" says "$W/worktree/b" P.M text one
  build changed "$W/worktree/c" P.M || exit 1
  check changed "P.M compiles where the file differs" usage_compiled "$W/changed.dec" P.M io
  check changed "P.M has the third tree's text" says "$W/worktree/c" P.M text two
  exit "$failed"
) || failed=1

# linked
(
  export LAKE_CACHE_DIR=$W/linked.cache
  package "$W/linked/a" one
  package "$W/linked/b" one
  package "$W/linked/far" one
  unused "$W/linked/far/P/A.lean"
  rm "$W/linked/b/P/A.lean" "$W/linked/b/P/M.lean"
  rmdir "$W/linked/b/P"
  ln -s ../far/P "$W/linked/b/P"
  if [ "$W/linked/b/P/../data/x.txt" -ef "$W/linked/b/data/x.txt" ]; then invalid linked "the two names reach one file"; fi
  first linked "$W/linked/a" P.M P.M "$W/linked/a/P/M.lean" && build linked-2 "$W/linked/b" P.M || exit 1
  usage_kept "$W/linked-2.dec" P.M || { invalid linked "P.M is not kept in the second tree"; exit 1; }
  check linked "the keep's read record has the check of the file elsewhere" \
    grep -qF 'P/../data/x.txt' "$W/linked/b/.lake/build/lib/lean/P/M.reads.json"
  printf two > "$W/linked/far/data/x.txt"
  # The compile reads another file than the one its key holds, so Lake may refuse it: any end but the old text will do
  if "$LAKE" -d "$W/linked/b" build -v P.M > "$W/linked-3.out" 2>&1; then
    check linked "P.M does not keep the old text" says "$W/linked/b" P.M text two
  else
    check linked "the build says which file" grep -qF 'data/x.txt' "$W/linked-3.out"
  fi
  exit "$failed"
) || failed=1

# plugin: P is precompiled, so T.R's compile loads the library of ../P
(
  export LAKE_CACHE_DIR=$W/plugin.cache
  for t in a b; do
    mkdir -p "$W/plugin/$t/P" "$W/plugin/$t/App/T"
    printf 'name = "p"\n\n[[lean_lib]]\nname = "P"\nprecompileModules = true\n' > "$W/plugin/$t/P/lakefile.toml"
    printf 'def k : Nat := 1\n' > "$W/plugin/$t/P/P.lean"
    app "$W/plugin/$t/App" ../P
    printf 'def a : Nat := 1\n' > "$W/plugin/$t/App/T/A.lean"
    printf 'import T.A\nimport P\ndef r : Nat := a + k\n' > "$W/plugin/$t/App/T/R.lean"
  done
  unused "$W/plugin/b/App/T/A.lean"
  first plugin "$W/plugin/a/App" T.R T.R "$W/plugin/a/App/T/R.lean" && build plugin-2 "$W/plugin/b/App" T.R || exit 1
  libs=$(cd "$W/plugin" && find a/P b/P -name '*.so' -exec sha256sum {} + | sort)
  # The same bytes at two places; without a library, or with other bytes, the row asks nothing
  if [ -z "$libs" ] || grep -qv '^ *2 ' < <(printf '%s\n' "$libs" | awk '{print $1}' | uniq -c); then
    printf '%s\n' "$libs"
    invalid plugin "the two trees' libraries differ, or there is none"
  fi
  check plugin "T.R compiles with the other tree's library" usage_compiled "$W/plugin-2.dec" T.R incomplete-closure
  check plugin "T.R has its value" says "$W/plugin/b/App" T.R r 2
  exit "$failed"
) || failed=1

# copied
(
  export LAKE_CACHE_DIR=$W/copied.cache
  for t in a b; do
    app "$W/copied/$t/App" ../P
    mkdir -p "$W/copied/$t/P/P" "$W/copied/$t/P/data"
    printf 'name = "p"\n\n[[lean_lib]]\nname = "P"\nneeds = ["x"]\nglobs = ["P.+"]\n\n[[lean_lib]]\nname = "K"\n%s\n%s\n' \
      'precompileModules = true' $'\n[[input_file]]\nname = "x"\npath = "data/x.so"' > "$W/copied/$t/P/lakefile.toml"
    printf 'def k : Nat := 1\n' > "$W/copied/$t/P/K.lean"
    printf 'import K\ndef t : Nat := k\n' > "$W/copied/$t/App/T/K.lean"
    cat > "$W/copied/$t/P/P/M.lean" <<'LEAN'
import Lean
import K
#eval Lean.loadDynlib "data/x.so"
def text : String := toString k
LEAN
  done
  build copied-0 "$W/copied/a/App" T.K || exit 1
  lib=$(find "$W/copied/a/P/.lake" -name '*.so')
  if [ "$(printf '%s\n' "$lib" | grep -c .)" != 1 ]; then invalid copied "not one library: $lib"; exit 1; fi
  cp "$lib" "$W/copied/a/P/data/x.so"
  # Bytes after the end of the last section change nothing for the loader
  { cat "$lib"; echo other; } > "$W/copied/b/P/data/x.so"
  # K compiles twice too, so that the store has an entry of some module, which `usage_refused` asks
  twice copied "$W/copied/a/App" T.Q "$W/copied/a/P/P/M.lean" "$W/copied/a/P/K.lean" && build copied-2 "$W/copied/b/App" T.Q ||
    exit 1
  check copied "P.M gets no entry" usage_refused "$(usage_store)" P.M incomplete-closure - "$W/copied-1.dec"
  check copied "P.M compiles where its own file differs" usage_compiled "$W/copied-2.dec" P.M no-entry
  exit "$failed"
) || failed=1

# dropped: in the second tree nothing builds T.B, so a compile of T.M finds no file
(
  export LAKE_CACHE_DIR=$W/dropped.cache
  for t in a b; do
    mkdir -p "$W/dropped/$t/T"
    printf 'name = "t"\n\n[[lean_lib]]\nname = "T"\n' > "$W/dropped/$t/lakefile.toml"
    printf 'def b : Nat := 1\n' > "$W/dropped/$t/T/B.lean"
    cat > "$W/dropped/$t/T/M.lean" <<'LEAN'
import Lean
import T.A
elab "isThere" : term => do
  let there ← System.FilePath.pathExists ".lake/build/lib/lean/T/B.olean"
  return Lean.mkStrLit (if there then "there" else "missing")
def answer : String := isThere
def m : Nat := a
LEAN
  done
  printf 'import T.B\ndef a : Nat := 1\n' > "$W/dropped/a/T/A.lean"
  printf 'def a : Nat := 1\n' > "$W/dropped/b/T/A.lean"
  # T.M itself need not have an entry: a compile that asks for the file of an import has no key. T.A's shows that this
  # build writes them
  first dropped "$W/dropped/a" T.M T.A "$W/dropped/a/T/A.lean" "$W/dropped/a/T/M.lean" || exit 1
  says "$W/dropped/a" T.M answer there || invalid dropped "the first compile found no file"
  build dropped-2 "$W/dropped/b" T.M || exit 1
  [ ! -e "$W/dropped/b/.lake/build/lib/lean/T/B.olean" ] || invalid dropped "the second tree built T.B"
  check dropped "T.M says that the file is missing" says "$W/dropped/b" T.M answer missing
  exit "$failed"
) || failed=1

[ "$failed" = 0 ] && echo "usageHandedFiles: all rows pass"
exit "$failed"
