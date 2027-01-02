#!/usr/bin/env bash
# The check of the toolchain at each checkpoint of a build (`Lake.checkToolchain`) takes the stamps of the pinned files
# in parts, each on its own thread (`Lake.admitAgainstSplit`). A change of one pinned file during the build must fail
# the build and name that file, in whichever part the file is: the first file of the pin, a file of a middle part and
# the last file (which a cut that rounds the part size down would leave out). With nothing changed, the build commits.
# The tree, on a toolchain of its own (remoteExec's `toolchain`): `T.A` reads `data.txt` at elaboration, so it gets no
# key and compiles whenever Lake builds it, held before it publishes (`LAKE_TEST_HOLD_PUBLISH`); `T.B` imports it.
# Each change is made while A is held. It replaces the file by a copy of its bytes, with its mode and times: only the
# inode and status-change time of its stamp move, and no byte, so only the stamp check can see it. A file that the
# toolchain copy reaches through a link into the shared toolchain is reached through a link of its own first (made
# before the first build; stamps follow links, so this changes no stamp), and only that link is replaced.
source ../common.sh

./clean.sh
mkdir -p work
W=$PWD/work
source ../remoteExec/toolchain.sh
toolchain "$W/tc"
LK="$W/tc/bin/lake"
VER=$W/tc/lib/lean/compiler-digest.verified
mkdir -p "$W/t/T"
cd "$W/t"
export LAKE_CACHE_DIR="$W/cache"
printf 'name = "t"\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > lakefile.toml
printf 'import T.A\ndef b : Nat := a + 1\n' > T/B.lean
echo data > data.txt
OUT=.lake/build/lib/lean/T
edit_a() {
  printf '#eval show IO Unit from do IO.println (← IO.FS.readFile "data.txt")\ndef a : Nat := 1\ndef unused_%s : Nat := 0\n' \
    "$1" > T/A.lean
}

# The pinned files in the order of the `.verified` file, and the part of each as `admitAgainstSplit` cuts them
edit_a first
"$LK" build -v T.B > first.out 2>&1 || { cat first.out; echo "FAILURE: the first build fails"; exit 1; }
if [ ! -f "$VER" ]; then echo "FAILURE: UNKNOWN: the first build wrote no $VER"; exit 1; fi
python3 - "$VER" > parts.txt << 'EOF'
import sys
lines = open(sys.argv[1]).read().split('\n')
files = [l.split('\t')[-1] for l in lines[2:-1]]
parts = 8
size = (len(files) + parts - 1) // parts
for i, f in enumerate(files):
    print(i // size, f)
EOF
n=$(wc -l < parts.txt)
last_part=$(tail -n 1 parts.txt | cut -d' ' -f1)
echo "pinned files: $n, in parts 0 to $last_part"
if [ "$n" -lt 16 ] || [ "$last_part" -lt 2 ]; then echo "FAILURE: UNKNOWN: too few pinned files to fill three parts"; exit 1; fi
FIRST=$(head -n 1 parts.txt | cut -d' ' -f2-)
MIDDLE=$(awk -v p=$((last_part / 2)) '$1 == p {print $2; exit}' parts.txt)
LAST=$(tail -n 1 parts.txt | cut -d' ' -f2-)
echo "rows: first $FIRST (part 0), middle $MIDDLE (part $((last_part / 2))), last $LAST (part $last_part)"

# own_link REL: every link on the way to REL under the copy becomes a directory of links to what the link reached, down
# to REL itself, which is then a link of its own
own_link() {
  local rel=$1 path=$W/tc part target
  while [ -n "$rel" ]; do
    part=${rel%%/*}
    if [ "$part" = "$rel" ]; then rel=""; else rel=${rel#*/}; fi
    path=$path/$part
    if [ -L "$path" ] && [ -d "$path" ] && [ -n "$rel" ]; then
      target=$(readlink -f "$path")
      rm "$path"
      mkdir "$path"
      for f in "$target"/* "$target"/.[!.]*; do [ -e "$f" ] || [ -L "$f" ] && ln -s "$f" "$path/"; done
    fi
  done
}
for f in "$FIRST" "$MIDDLE" "$LAST"; do own_link "$f"; done
# The links changed no stamp: the toolchain is still the one verified
edit_a links
"$LK" build -v T.B > links.out 2>&1 || { cat links.out; echo "FAILURE: the build after the links fails"; exit 1; }
no_match_text "is not the one Lake verified" links.out

# build NAME [CHANGE]: one build held at A's publication; CHANGE is made while A is held. Sets RC and HELD.
build() {
  local name=$1 change=${2:-} hold pid
  rm -f "$OUT/A.trace" "$OUT/B.trace"
  edit_a "$name"
  hold=$(mktemp -d "$W/hold.XXXXXX")
  : > "$hold/T.A.hold"
  (LAKE_TEST_HOLD_PUBLISH="$hold" "$LK" build -v T.B > "$name.out" 2>&1) &
  pid=$!
  for _ in $(seq 1 6000); do
    [ ! -e "$hold/T.A.staged" ] && kill -0 "$pid" 2> /dev/null || break
    sleep 0.1
  done
  HELD=no
  if [ -e "$hold/T.A.staged" ]; then HELD=yes; fi
  if [ -n "$change" ]; then "$change"; fi
  : > "$hold/T.A.go"
  RC=0
  wait "$pid" || RC=$?
  cat "$name.out"
}
# replace REL: REL becomes a copy of the bytes it reaches, with their mode and times
replace() { cp -L --preserve=mode,timestamps "$W/tc/$1" "$W/tc/$1.new" && mv -f "$W/tc/$1.new" "$W/tc/$1"; }

build none
test_exp $HELD = yes
test_exp $RC = 0
no_match_text "the toolchain changed during the build" none.out

for row in FIRST MIDDLE LAST; do
  rel=${!row}
  change() { replace "$rel"; }
  build "$row" change
  echo "row $row: $rel"
  test_exp $HELD = yes
  test_exp $RC != 0
  match_text "the toolchain changed during the build" "$row.out"
  match_text "/$rel: its stamp differs from the one verified" "$row.out"
  # the copy's own verification goes, so the next build hashes every file again and pins the copy as it is now
  rm -f "$VER"
done

# With every change in place and the toolchain verified again, a build commits
build after
test_exp $HELD = yes
test_exp $RC = 0
no_match_text "the toolchain changed during the build" after.out

cd "$W/.."
./clean.sh
