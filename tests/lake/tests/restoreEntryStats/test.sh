#!/usr/bin/env bash
# A cache entry is stored with its stat (`<cache>/artifact-stats/<entry>.stat`) by the build that saved it, once its
# timestamp tick has passed, from a read of its bytes at rest at the end of that build (LINUX-2693), so that a tree
# that restores from the cache reads no entry in full: it checks each entry's stat against the stored one. Tree x
# builds 20 modules cold into a Lake cache; then every entry has a stored stat (else GAP: the restore would read it),
# and tree y, with the same sources, restores them all at once and reads none (else GAP: a stored stat was written
# again, so the restore read the entry). Control: tree w's build is killed before its end, after some of its entries
# are saved; those keep no stored stat, and tree v, the first to restore them, reads them and stores their stats.
source ../common.sh
./clean.sh
if [ "$(uname)" != Linux ]; then echo "SKIPPED: the control kills a build by its process group"; exit 0; fi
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
(cd work/y && test_run build T.M20)
no_match_text "Built T." produced.out
stats work/cache > work/after-y.txt
if cmp -s work/before-y.txt work/after-y.txt; then results+=("restorer: NO GAP")
else
  m=$(diff work/before-y.txt work/after-y.txt | grep -c '^>' || true)
  results+=("restorer: GAP (the restore stored $m stats again)")
fi

# The control: a producer killed before its end
export LAKE_CACHE_DIR=$PWD/work/cache-w
tree work/w hold; tree work/v
( cd work/w && exec setsid "$LAKE" build T.M20 ) > work/w.log 2>&1 &
pid=$!
for _ in $(seq 1 600); do
  [ "$(ls work/cache-w/artifacts 2>/dev/null | grep -c '\.olean$')" -ge 19 ] && break
  sleep 0.2
done
sleep 0.5
kill -9 -- -"$pid" 2>/dev/null || kill -9 "$pid"
wait "$pid" 2>/dev/null || true
unstored work/cache-w > work/unstored-w.txt
k=$(grep -c . work/unstored-w.txt || true)
(cd work/v && test_run build T.M19)
left=0
while read -r e; do
  [ -f "work/cache-w/artifact-stats/$(basename "$e").stat" ] || left=$((left+1))
done < work/unstored-w.txt
if [ "$k" -gt 0 ] && [ "$left" = 0 ]; then
  results+=("control: NO GAP ($k entries of the killed build, read by the first restorer)")
else
  results+=("control: GAP ($k entries with no stored stat after the kill, $left still none after the restore)")
fi

echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do case "$r" in *"NO GAP"*) ;; *) ok=0 ;; esac; done
[ "$ok" = 1 ]
