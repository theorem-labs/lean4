#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh

export LAKE_ARTIFACT_CACHE=false
for arm in ctl bad; do (
  tree="$W/$arm"
  export LAKE_CACHE_DIR="$tree-cache"
  make_pkg "$tree"
  write_a "$tree"
  printf 'import T.A\ndef b : Nat := a\n' > "$tree/T/B.lean"
  printf 'import T.B\ntheorem c : b = 1 := rfl\n' > "$tree/T/C.lean"
  build_at "$arm-seed" "$tree" T.C
  "$LAKE" usage dump "$tree/$OUT/A.qcontrib" > "$W/$arm-valid"
  test_exp -s "$W/$arm-valid"
  cp "$tree/$OUT/C.olean" "$W/$arm-C.olean"
  if [ "$arm" = bad ]; then
    "$PYTHON" -c 'from pathlib import Path; import sys
p = Path(sys.argv[1]); data = p.read_bytes(); assert len(data) > 1
Path(sys.argv[2]).write_bytes(data[:-1])' "$tree/$OUT/A.qcontrib" "$W/truncated"
    test_cmd_fails "$LAKE" usage dump "$W/truncated"
    test_cmd "$PYTHON" "$HERE/../usageFaults/uftool.py" plant-traced "$tree/$OUT/A.trace" qc \
      "$tree/$OUT/A.qcontrib" "$W/truncated"
  fi
  printf '\ndef unused : Nat := 0\n' >> "$tree/T/B.lean"
  build_at "$arm-edit" "$tree" -v T.C
  match_text 'Built T.B' "$W/$arm-edit.out"
  test_cmd cmp "$W/$arm-C.olean" "$tree/$OUT/C.olean"
  if [ "$arm" = bad ]; then
    test_cmd cmp "$W/truncated" "$tree/$OUT/A.qcontrib"
    test_cmd usage_compiled "$(decisions "$arm-edit")" T.C binding
    test_cmd_eq T.A usage_decision "$(decisions "$arm-edit")" T.C provider
  else
    test_cmd usage_kept "$(decisions "$arm-edit")" T.C
  fi
); done
