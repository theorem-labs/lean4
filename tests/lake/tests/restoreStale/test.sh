#!/usr/bin/env bash
# A module's outputs that a build takes from another compile (a Lake cache restore, a keep from the usage store) come
# with that compile's read record and contribution record, and with its question trace and command times or none, never
# with the ones an earlier compile in this tree left. (The trace serves only the tests' switches: no cache holds it.)
# Package `rs`: `R.Imp` (`a` and `b`, both 1) and `R.M`, whose version v1 asks of `R.Imp` only `a` (`theorem t :
# Imp.a = 1 := rfl`) and v2 only `b`. Trees T1 and T2 share one Lake cache and store.
#   1. T1 builds v1 (its compile publishes R.M's outputs and store entry). T2 builds v2 (its own compile's files).
#   2. T2 changes R.M to v1 and builds: R.M's outputs come from T1's compile (a restore or a keep, the log names which),
#      not from a compile. Then R.M's `.reads.json` and `.qcontrib` are T1's, byte for byte, and its `.qtrace` and
#      `.qtimes` are T1's or absent: none is v2's.
#   3. T2 changes only `Imp.a` (to 2), the answer T1's compile asked and v2's did not. R.M must compile, and the compile
#      fails (`rfl`), as a clean build of the same sources does (T1 with the same change). A build that succeeds kept
#      R.M against v2's questions: the red row.
#   2b. The same input's restore, as in remoteExec D13-b (see below).
#   2c. A read record of another compile beside that trace is not believed, and the build leaves none behind.
# Mutants: a restore that leaves the tree's earlier `.qtrace`, and one that leaves the earlier `.qtimes` (the code before
# f617cdfc): step 2b fails on both.
source ../common.sh
./clean.sh
mkdir work
cd work
TEST=$PWD
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_CACHE_DIR=$TEST/cache
unset LAKE_TEST_HOLD_AFTER LAKE_TEST_HOLD_DIR
LIB=.lake/build/lib/lean/R

mktree() {  # mktree DIR: package `rs` in DIR, R.M at v1
  mkdir -p "$1/R"
  printf 'name = "rs"\n\n[[lean_lib]]\nname = "R"\nglobs = ["R.+"]\n' > "$1/lakefile.toml"
  printf 'def Imp.a : Nat := 1\ndef Imp.b : Nat := 1\n' > "$1/R/Imp.lean"
  m_at "$1" v1
}
m_at() {  # m_at DIR VERSION: R.M at VERSION in DIR
  case $2 in
    v1) printf 'import R.Imp\n\ntheorem R.t : Imp.a = 1 := rfl\n' > "$1/R/M.lean" ;;
    v2) printf 'import R.Imp\n\ntheorem R.t : Imp.b = 1 := rfl\n' > "$1/R/M.lean" ;;
  esac
}
save() {  # save DIR NAME: R.M's question trace, read record, contribution record and times in DIR, as NAME.*
  local ext
  for ext in qtrace reads.json reads.json.hash qcontrib qcontrib.hash qtimes; do
    if [ -f "$1/$LIB/M.$ext" ]; then cp "$1/$LIB/M.$ext" "$TEST/$2.$ext"; else rm -f "$TEST/$2.$ext"; fi
  done
}

absent_or_t1() {  # absent_or_t1 NAME EXT: NAME.EXT is not there, or holds the bytes of T1's
  if [ -f "$TEST/$1.$2" ]; then test_cmd cmp "$TEST/t1.$2" "$TEST/$1.$2"; else echo "$1.$2: absent"; fi
}

# 1.
mktree t1
(cd t1 && test_out "Built R.M" build R)
save t1 t1
test_exp -f "$TEST/t1.qtrace"
test_exp -f "$TEST/t1.reads.json"
mktree t2
m_at t2 v2
(cd t2 && test_out "Built R.M" build R)
save t2 t2v2
test_exp -f "$TEST/t2v2.qtrace"
# The two compiles asked different questions, so their traces differ (else the row cannot see a stale one)
test_cmd_fails cmp -s "$TEST/t1.qtrace" "$TEST/t2v2.qtrace"

# 2.
m_at t2 v1
cd t2
test_out_pat 'R\.M' build R -v
no_match_text "Built R.M" produced.out
cd "$TEST"
save t2 t2v1
absent_or_t1 t2v1 qtrace
test_cmd cmp "$TEST/t1.reads.json" "$TEST/t2v1.reads.json"
if [ -f "$TEST/t1.qcontrib" ]; then test_cmd cmp "$TEST/t1.qcontrib" "$TEST/t2v1.qcontrib"; fi
if [ -f "$TEST/t2v1.qtimes" ]; then
  test_exp -f "$TEST/t1.qtimes"
  test_cmd cmp "$TEST/t1.qtimes" "$TEST/t2v1.qtimes"
fi

# 2b. The same input's restore, as in remoteExec D13-b: R.M's trace in T2 already has this input, an output is gone, and
# the build directory holds R.M's question trace, times and contribution record of another compile (v2's, planted, with
# their `.hash` files). The read record stays the one the trace names: one of other bytes is not believed (2c). The
# restore, under the input lock (`fetchFromCache?`, its `replayCachedIfUpToDate` branch, which clears nothing first),
# puts back the outputs and T1's contribution record, and leaves no other compile's question trace or times.
test_exp -f "$TEST/t2v2.qtimes"
test_exp -f "$TEST/t1.qcontrib"
test_cmd_fails cmp -s "$TEST/t1.qcontrib" "$TEST/t2v2.qcontrib"
test_cmd cmp "$TEST/t1.reads.json" "t2/$LIB/M.reads.json"
for ext in qtrace qtimes qcontrib; do
  rm -f "t2/$LIB/M.$ext" "t2/$LIB/M.$ext.hash"
  cp "$TEST/t2v2.$ext" "t2/$LIB/M.$ext"
  if [ -f "$TEST/t2v2.$ext.hash" ]; then cp "$TEST/t2v2.$ext.hash" "t2/$LIB/M.$ext.hash"; fi
done
rm "t2/$LIB/M.olean"
cd t2
test_out "restored artifact from cache to: $PWD/$LIB/M.olean" build R -v
no_match_text "Built R.M" produced.out
cd "$TEST"
save t2 t2same
absent_or_t1 t2same qtrace
test_cmd cmp "$TEST/t1.reads.json" "$TEST/t2same.reads.json"
test_cmd cmp "$TEST/t1.qcontrib" "$TEST/t2same.qcontrib"
test_exp ! -f "$TEST/t2same.qtimes"

# 2c. A read record of another compile beside the same trace (v2's, with one more space, as the two compiles can read
# the same files, and its `.hash` file rewritten), and an output gone: its bytes are not the ones the trace names, so it
# is not believed, as a missing record is not (`Module.believedReads`). R.M compiles or is kept, and the build leaves a
# record that the next build believes, not the planted one.
cp "$TEST/t2v2.reads.json" "$TEST/planted.reads.json"
chmod u+w "$TEST/planted.reads.json"
printf ' ' >> "$TEST/planted.reads.json"
rm -f "t2/$LIB/M.reads.json" "t2/$LIB/M.reads.json.hash"
cp "$TEST/planted.reads.json" "t2/$LIB/M.reads.json"
if [ -f "$TEST/t2v2.reads.json.hash" ]; then
  lean --run ../../buildCommit/hash.lean "$TEST/planted.reads.json" | tr -d '\n' > "t2/$LIB/M.reads.json.hash"
fi
rm "t2/$LIB/M.olean"
cd t2
test_out "R.M: its read record holds other bytes than the ones its trace names" build R -v
cd "$TEST"
test_exp -f "t2/$LIB/M.olean"
test_cmd_fails cmp -s "$TEST/planted.reads.json" "t2/$LIB/M.reads.json"
cd t2
test_out "Build completed successfully" build R -v
no_match_text "holds other bytes" produced.out
no_match_text "Built R.M" produced.out
cd "$TEST"

# 3.
for t in t1 t2; do printf 'def Imp.a : Nat := 2\ndef Imp.b : Nat := 1\n' > "$t/R/Imp.lean"; done
(cd t1 && test_status_out 1 "R.M" build R)
cd t2
test_status_out 1 "R.M" build R -v
no_match_pat 'Kept R\.M \(' produced.out
