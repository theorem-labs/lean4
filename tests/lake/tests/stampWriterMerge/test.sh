#!/usr/bin/env bash
source ../common.sh

# Two processes write one stamp file (`Writer.lean`): the first writes K1, the second K2, then the first K3. The first
# writer's last write is no longer the file there, so it reads the file again and all three records stay.
# The control, in the same run: the first writer takes its own last records as current (as a writer without the
# signature test would), and K2 is lost. So the check of the three records can fail.
# The file calls Lake code with its state (`stampWritten`), so it runs with Lake's library (`lake_plugin`).
rm -rf work
mkdir -p work
W=$PWD/work
lake_plugin
# run CASE MODE: the two writers at once on a new file; prints the records that the file holds after both. A failure's
# text and the writers' output go to standard error, so that they reach the log when the records go to a file
run() {
  local d="$W/$1" a b
  mkdir -p "$d"
  lean "${LAKE_PLUGIN_ARGS[@]}" --run Writer.lean a "$d/s.stamps" "$d" "$2" > "$d/a.out" 2>&1 &
  a=$!
  lean "${LAKE_PLUGIN_ARGS[@]}" --run Writer.lean b "$d/s.stamps" "$d" > "$d/b.out" 2>&1 &
  b=$!
  wait $b || { cat "$d/b.out" >&2; echo "FAILURE: $1: the second writer failed" >&2; exit 1; }
  if wait $a; then :; else
    rc=$?; cat "$d/a.out" >&2
    [ $rc = 3 ] && { echo "FAILURE: UNKNOWN: $1 did not run as it must" >&2; exit 1; }
    echo "FAILURE: $1: the first writer failed" >&2; exit 1
  fi
  for k in K1 K2 K3; do
    if lean --run ../stamps.lean get "$d/s.stamps" $k > /dev/null; then echo "$1: $k"; fi
  done
}
run merge plain > "$W/merge.txt"
run plant plant > "$W/plant.txt"
cat "$W/merge.txt" "$W/plant.txt"
test_exp "$(paste -sd' ' "$W/merge.txt")" = "merge: K1 merge: K2 merge: K3"
# The control: without the signature test the second writer's record is lost
test_exp "$(paste -sd' ' "$W/plant.txt")" = "plant: K1 plant: K3"
rm -rf work
