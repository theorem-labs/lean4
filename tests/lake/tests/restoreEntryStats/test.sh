#!/usr/bin/env bash
# A cache entry is stored with its stat (`<cache>/artifact-stats/<entry>.stat`) by the build that saved it: at the save
# where its timestamp tick has passed, else from a read of its bytes at rest at the end of that build, so
# that a tree that restores from the cache reads no entry in full: it checks each entry's stat against the stored one.
# Tree x builds 20 modules cold into a Lake cache; then every entry has a stored stat (else GAP: the restore would read
# it), and tree y, with the same sources, restores them all at once and reads none (else GAP: a stored stat was written
# again, so the restore read the entry). Control: the entries of tree w's build lose their stored stats, as those of a
# build that ends before it stores them (killed while its last saves are in their tick); tree v, with the same sources,
# restores them all, so it is the first to read them, and it stores their stats. Killed: tree k's build is killed before
# its end, after 19 of its modules are saved; after the next build of the same sources (tree u), no entry of that cache
# is left with no stored stat.
source ../common.sh
./clean.sh
if [ "$(uname)" != Linux ]; then echo "SKIPPED: the killed row kills a build by its process group"; exit 0; fi
mkdir work
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
results=()

tree() {  # tree DIR [HOLD]: 20 modules in a chain; with HOLD, M20's compile waits 120 s
  mkdir -p "$1/T"
  printf 'name = "t"\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  printf 'def a1 : Nat := 1\n' > "$1/T/M1.lean"
  for i in $(seq 2 20); do
    printf 'import T.M%s\ndef a%s : Nat := a%s + 1\n' "$((i-1))" "$i" "$((i-1))" > "$1/T/M$i.lean"
  done
  [ -n "${2:-}" ] && printf '#eval IO.sleep 120000\n' >> "$1/T/M20.lean"
  return 0
}
# unstored CACHE: the entries of CACHE with no stored stat, one per line
unstored() {
  local e
  for e in "$1"/artifacts/*; do
    [ -e "$e" ] || continue
    [ -f "$1/artifact-stats/$(basename "$e").stat" ] || echo "$e"
  done
}
# stats CACHE: each stored stat file with its inode and modification time
stats() {
  local f
  for f in "$1"/artifact-stats/*.stat; do
    [ -f "$f" ] || continue
    stat -c '%n %i %y' "$f"
  done | sort
}

export LAKE_CACHE_DIR=$PWD/work/cache
tree work/x; tree work/y
(cd work/x && test_run build T.M20)
n=$(unstored work/cache | wc -l)
if [ "$n" = 0 ]; then results+=("producer: NO GAP")
else results+=("producer: GAP ($n entries with no stored stat)"); fi
stats work/cache > work/before-y.txt
(cd work/y && lake_out build T.M20)
no_match_text "Built T." work/y/produced.out
stats work/cache > work/after-y.txt
if cmp -s work/before-y.txt work/after-y.txt; then results+=("restorer: NO GAP")
else
  m=$(diff work/before-y.txt work/after-y.txt | grep -c '^>' || true)
  results+=("restorer: GAP (the restore stored $m stats again)")
fi

# The control: a cache whose entries have no stored stat
export LAKE_CACHE_DIR=$PWD/work/cache-w
tree work/w; tree work/v
(cd work/w && test_run build T.M20)
rm -f work/cache-w/artifact-stats/*.stat
unstored work/cache-w > work/unstored-w.txt
k=$(grep -c . work/unstored-w.txt || true)
(cd work/v && lake_out build T.M20)
no_match_text "Built T." work/v/produced.out
left=0
while read -r e; do
  [ -f "work/cache-w/artifact-stats/$(basename "$e").stat" ] || left=$((left+1))
done < work/unstored-w.txt
if [ "$k" -gt 0 ] && [ "$left" = 0 ]; then
  results+=("control: NO GAP ($k entries with no stored stat, read by the first restorer)")
else
  results+=("control: GAP ($k entries with no stored stat, $left still none after the restore)")
fi

# Killed: a producer killed before its end. A producer stores each entry's stat at the save where the entry's tick has
# passed, so the kill leaves at most the entries saved within their last tick with none (often none at all): this row
# cannot show that the check fails, the control does. It needs the 19 `.olean` entries of the killed build
export LAKE_CACHE_DIR=$PWD/work/cache-k
tree work/k hold; tree work/u
( cd work/k && exec setsid "$LAKE" build T.M20 ) > work/k.log 2>&1 &
pid=$!
for _ in $(seq 1 600); do
  [ "$(ls work/cache-k/artifacts 2>/dev/null | grep -c '\.olean$')" -ge 19 ] && break
  sleep 0.2
done
sleep 0.5
kill -9 -- -"$pid" 2>/dev/null || kill -9 "$pid"
wait "$pid" 2>/dev/null || true
oleans=$(ls work/cache-k/artifacts 2>/dev/null | grep -c '\.olean$' || true)
j=$(unstored work/cache-k | wc -l)
(cd work/u && test_run build T.M19)
still=$(unstored work/cache-k | wc -l)
if [ "$oleans" -lt 19 ]; then
  results+=("killed: GAP (the killed build saved $oleans of 19 .olean entries)")
elif [ "$still" = 0 ]; then
  results+=("killed: NO GAP ($j entries with no stored stat after the kill, none after the next build)")
else
  results+=("killed: GAP ($j entries with no stored stat after the kill, $still still none after the next build)")
fi

echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do case "$r" in *"NO GAP"*) ;; *) ok=0 ;; esac; done
[ "$ok" = 1 ]
