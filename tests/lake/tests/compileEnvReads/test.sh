#!/usr/bin/env bash
# A compile-time read of the working directory or of an environment variable whose value the key does not hold gives
# the module no key (LINUX-2693, round 1, the architect's item 1): the working directory and `LEAN_PATH` name the tree's
# own paths, so a module whose outputs depend on them must not share them under a key every tree computes. A variable
# whose value the key holds, or that the fixed environment leaves unset, is keyed. T.A's compile-time code makes one
# read; the row passes when T.A's read record is known as the row requires:
#   leanpath  `IO.getEnv "LEAN_PATH"`                    no key
#   cwd       `IO.currentDir`                            no key
#   cwd2      `IO.Process.getCurrentDir`                 no key
#   environ   `Std.Internal.UV.System.osEnviron`         no key (it holds `LEAN_PATH`)
#   path      `IO.getEnv "PATH"`                         keyed (Lake's constant, unless `LAKE_LEAN_ENV` names `PATH`)
#   leanenv   `IO.getEnv "LAKE_TEST_ENV_VAR"`, a name `LAKE_LEAN_ENV` names, so its value is in the key: keyed
#   unset     `IO.getEnv "LAKE_TEST_NO_SUCH_VAR"`, which the fixed environment leaves unset: keyed
# The rows of `PATH`: T.A prints the first directory of its `PATH` as it compiles, and a second build decides over it:
#   named       `LAKE_LEAN_ENV` names `PATH`, which changed: T.A compiles and prints the new one
#   named-same  the same `PATH`, and an edit of an import that T.A does not read: T.A is kept
#   own         `PATH` is not named; the shell's changed, and the import: T.A is kept, its `PATH` being Lake's own
# The row `switches`: with `LAKE_USAGE_KEEP=off` and `LAKE_KEEP_ENTRIES=off`, T.A prints that its compile has neither, and
# the variable that `LAKE_LEAN_ENV` names (the control). The next build without them finds T.A up to date: no key has them.
source ../common.sh
./clean.sh
mkdir work
results=()
tree() {  # tree DIR CODE
  mkdir -p "$1/T"
  printf 'name = "t"\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  printf 'import Std.Internal.UV.System\n#eval show IO Unit from do\n  discard <| %s\ndef a : Nat := 1\n' "$2" \
    > "$1/T/A.lean"
}
known() {
  python3 -c 'import json,sys; print(json.load(open(sys.argv[1])).get("known"))' \
    "$1/.lake/build/lib/lean/T/A.reads.json"
}
export LAKE_LEAN_ENV=LAKE_TEST_ENV_VAR LAKE_TEST_ENV_VAR=one
unset LAKE_TEST_NO_SUCH_VAR
for mode in build; do
  while read -r row want code; do
    d=work/$row-$mode; tree $d "$code"
    (cd $d && "$LAKE" build T.A) > $d.log 2>&1 && rc=0 || rc=$?
    cat $d.log
    k=$(known $d 2>/dev/null || echo missing)
    if [ $rc != 0 ]; then results+=("$row-$mode: ERROR (the build failed)")
    elif [ "$k" = "$want" ]; then results+=("$row-$mode: NO GAP")
    elif [ "$want" = False ]; then results+=("$row-$mode: GAP (keyed though it read what its key does not hold)")
    else results+=("$row-$mode: COST (no key though its read is keyed: $k)"); fi
  done <<'ROWS'
leanpath False IO.getEnv "LEAN_PATH"
cwd False IO.currentDir
cwd2 False IO.Process.getCurrentDir
environ False Std.Internal.UV.System.osEnviron
path True IO.getEnv "PATH"
leanenv True IO.getEnv "LAKE_TEST_ENV_VAR"
unset True IO.getEnv "LAKE_TEST_NO_SUCH_VAR"
ROWS
done
export LAKE_USAGE_FIRST_QUESTIONS=1  # the first compile leaves the entry that the second build decides over
path_build() {  # path_build ROW N NAMED DIR: build N of ROW's tree with DIR first on `PATH`
  (cd "work/$1" && env PATH="$4:$PATH" LAKE_LEAN_ENV="$3" LAKE_CACHE_DIR="$PWD/../$1.cache" \
    LAKE_USAGE_DECISIONS="$PWD/../$1-$2.jsonl" "$LAKE" build T.A) > "work/$1-$2.log" 2>&1 || { cat "work/$1-$2.log"; return 1; }
  cat "work/$1-$2.log"
}
while read -r row named second edit want; do
  mkdir -p "work/$row/T"
  printf 'name = "t"\n[[lean_lib]]\nname = "T"\n' > "work/$row/lakefile.toml"
  echo 'def b : Nat := 1' > "work/$row/T/B.lean"
  printf 'import T.B\n#eval show IO Unit from do\n  %s\n' \
    'IO.println s!"FIRST-DIR {(((← IO.getEnv "PATH").getD "").splitOn ":").head!}"' > "work/$row/T/A.lean"
  path_build "$row" 1 "$named" /w3/one || { results+=("$row: ERROR (the first build failed)"); continue; }
  first=$(grep -o 'FIRST-DIR .*' "work/$row-1.log" || true)
  if [ "$edit" = edit ]; then echo 'def c : Nat := 2' >> "work/$row/T/B.lean"; fi
  path_build "$row" 2 "$named" "$second" || { results+=("$row: ERROR (the second build failed)"); continue; }
  got="$(usage_decision "work/$row-2.jsonl" T.A verdict || true) $(grep -o 'FIRST-DIR .*' "work/$row-2.log" || true)"
  case $want in changed) want="compile FIRST-DIR $second" ;; kept) want="keep ${first:-no value}" ;; esac
  if [ "$got" = "$want" ]; then results+=("$row: NO GAP"); else results+=("$row: GAP ($got, not $want)"); fi
done <<'ROWS'
named PATH /w3/two none changed
named-same PATH /w3/one edit kept
own LAKE_TEST_ENV_VAR /w3/two edit kept
ROWS
d=work/switches
tree $d 'IO.println s!"SWITCHES {← IO.getEnv "LAKE_USAGE_KEEP"} {← IO.getEnv "LAKE_KEEP_ENTRIES"} {← IO.getEnv "LAKE_TEST_ENV_VAR"}"'
sed -i 's/^  discard <| /  /' $d/T/A.lean
switches_build() { (cd $d && env LAKE_USAGE_DECISIONS="$PWD/../switches-$1.jsonl" "${@:2}" "$LAKE" build T.A) > "work/switches-$1.log" 2>&1; }
if ! switches_build 1 LAKE_USAGE_KEEP=off LAKE_KEEP_ENTRIES=off || ! switches_build 2; then
  results+=("switches: ERROR ($(cat work/switches-*.log))")
elif ! grep -qF 'SWITCHES none none (some one)' work/switches-1.log; then
  results+=("switches: GAP ($(grep -o 'SWITCHES .*' work/switches-1.log || echo 'nothing printed'))")
elif [ -s work/switches-2.jsonl ]; then results+=("switches: GAP (the next build decided: $(cat work/switches-2.jsonl))")
else results+=("switches: NO GAP"); fi
echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do case "$r" in *"NO GAP") ;; *) ok=0 ;; esac; done
[ "$ok" = 1 ]
