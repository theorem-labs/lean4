#!/usr/bin/env bash
# A module whose compile has no key publishes nothing to a cache, so `lake build -o` records no outputs entry for it
# (LINUX-2693, round 1 blocking finding 12): the entry would sit under the job's trace, the key every fresh tree
# computes, and `lake cache put` would publish it. Nor does it get an entry in the usage store, from which a later
# decision could restore it. Rows, the two trees sharing one Lake cache:
#   keyless  T.A reads `data.txt`, which the library does not declare, at compile time, so it gets no key (Lake warns
#            so); `lake build T.A -o out.jsonl` must write no entry for it (else GAP)
#   control  the same module without the read: the file holds its entry
#   store    the usage store of the shared cache holds one entry of T.A, the control's (GAP with a second one, the
#            keyless compile's; INVALID with none)
source ../common.sh
./clean.sh
mkdir work
export LAKE_ARTIFACT_CACHE=true
results=()
tree() {  # tree DIR READ: READ is 1 for the compile-time read of data.txt
  mkdir -p "$1/T"
  printf 'name = "t"\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  echo data > "$1/data.txt"
  if [ "$2" = 1 ]; then
    printf '#eval show IO Unit from do discard (IO.FS.readFile "data.txt")\ndef a : Nat := 1\n' > "$1/T/A.lean"
  else printf 'def a : Nat := 1\n' > "$1/T/A.lean"; fi
}
# entries FILE: the outputs entries of the -o file FILE, the lines after its schema version
entries() { if [ -s "$1" ]; then tail -n +2 "$1" | grep -c . || true; else echo 0; fi; }
for mode in build; do
  export LAKE_CACHE_DIR=$PWD/work/cache-$mode
  tree work/k-$mode 1; tree work/c-$mode 0
  (cd work/k-$mode && "$LAKE" build T.A -o out.jsonl) > work/k-$mode.log 2>&1
  cat work/k-$mode.log
  n=$(entries work/k-$mode/out.jsonl)
  [ -s work/k-$mode/out.jsonl ] && cut -c1-300 work/k-$mode/out.jsonl
  if ! grep -q "which its key does not determine" work/k-$mode.log; then
    results+=("keyless-$mode: INVALID (T.A kept its key)")
  elif [ "$n" = 0 ]; then results+=("keyless-$mode: NO GAP")
  else results+=("keyless-$mode: GAP ($n outputs entries for a module with no key)"); fi
  (cd work/c-$mode && "$LAKE" build T.A -o out.jsonl) > work/c-$mode.log 2>&1
  cat work/c-$mode.log
  n=$(entries work/c-$mode/out.jsonl)
  if [ "$n" -ge 1 ]; then results+=("control-$mode: NO GAP")
  else results+=("control-$mode: ERROR (no outputs entry for a keyed module)"); fi
  stored=$(usage_entries "$(usage_store)" T.A) || true
  echo "usage store entries of T.A: ${stored:-none}"
  ns=$(printf '%s' "$stored" | grep -c . || true)
  if [[ $stored == UNKNOWN* ]] || [ "$ns" = 0 ]; then results+=("store-$mode: INVALID (no entry of the control)")
  elif [ "$ns" = 1 ]; then results+=("store-$mode: NO GAP")
  else results+=("store-$mode: GAP ($ns entries of T.A: the keyless compile has one)"); fi
done
echo "LAYER1-SUMMARY: [$(printf '"%s", ' "${results[@]}" | sed 's/, $//')]"
ok=1
for r in "${results[@]}"; do case "$r" in *"NO GAP") ;; *) ok=0 ;; esac; done
[ "$ok" = 1 ]
