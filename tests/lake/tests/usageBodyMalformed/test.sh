#!/usr/bin/env bash
source ../common.sh

# The first read of an importee's `.usekey` checks its whole key, even where no check of the build reads the key's
# body. The reference is that read's warning, the checks' verdicts and which modules get a `.usekey`.
#
# The packages `ctl` and `bad` are the same: `P.B` imports `P.A`, and `P.C` imports `P.B` and proves `b = 1` with
# `rfl`. After a build of each, `P.A`'s key in `bad` gets an `importer.own` that is a string (valid JSON, its other
# bytes as they were), and both get an unused definition in `P.B`. In the next build `P.B` compiles (its source
# changed), and its closure read before the compile binds `P.A`: in `ctl` `P.B` gets a key and `P.C` is replayed; in
# `bad` the read of `P.A`'s key warns that `own` is not an array, `P.A` has no record that importers trust, so `P.B`
# gets no key, and `P.C`, whose check stops at `P.B`'s missing key, compiles and gets none. No check reads `P.A`'s
# body: `P.B`'s stops at its changed source, `P.C`'s at `P.B`'s key, and a closure read takes only the head.
./clean.sh
mkdir -p work && cd work
unset LAKE_KEPT_CHECKER LAKE_KEPT_EXCLUDE LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS
# No Lake cache outside the packages; the checks' `usage cutoff: decision ...` lines (with `-v`)
export LAKE_USAGE_CUTOFF=1 LAKE_CACHE_DIR= LAKE_USAGE_CUTOFF_TRACE=1
OUT=.lake/build/lib/lean/P

# mkpkg DIR: the package in DIR
mkpkg() {
  mkdir -p "$1/P"
  printf 'name = "p"\n[[lean_lib]]\nname = "P"\n' > "$1/lakefile.toml"
  printf 'def a : Nat := 1\n' > "$1/P/A.lean"
  printf 'import P.A\ndef b : Nat := a\n' > "$1/P/B.lean"
  printf 'import P.B\ntheorem c : b = 1 := rfl\n' > "$1/P/C.lean"
}
# edit_b DIR: an unused definition in `P.B`
edit_b() { printf 'import P.A\ndef b : Nat := a\ndef unused : Nat := 0\n' > "$1/P/B.lean"; }
# has_key DIR MOD: whether MOD's pack in DIR holds a `.usekey`
has_key() { usepack_has "$1/$OUT/$2.usepack" k; }
# the log of MOD's job in FILE: its caption line and what follows, up to the next job's caption
joblog() {
  awk -v m=" $1" '/^[^ ]+ \[[0-9]+\/[0-9]+\]/ {
    s = $0; sub(/ \([0-9.]+m?s\)$/, "", s); show = substr(s, length(s) - length(m) + 1) == m }
    show' "$2"
}

for pkg in ctl bad; do
  mkpkg $pkg
  (cd $pkg && test_run build P.C)
  for m in A B C; do test_cmd has_key $pkg $m; done
done

# `P.A`'s key in `bad`: `importer.own` a string, the rest as it was; its pack is rewritten by a rename
usepack_part bad/$OUT/A.usepack k > A.usekey.tmp
python3 - A.usekey.tmp <<'EOF'
import json, sys
path = sys.argv[1]
key = json.load(open(path))
key["importer"]["own"] = "wrong"
open(path, "w").write(json.dumps(key, separators=(",", ":")))
EOF
test_cmd usepack_set bad/$OUT/A.usepack k A.usekey.tmp
usepack_part bad/$OUT/A.usepack k > A.usekey.tmp
test_cmd grep -q '"own":"wrong"' A.usekey.tmp

for pkg in ctl bad; do
  edit_b $pkg
  (cd $pkg && "$LAKE" build -v P.C) > $pkg.log 2>&1 && rc=0 || rc=$?
  cat $pkg.log
  test_exp $rc = 0
done

# The control: no warning, `P.B` compiles and gets a key, `P.C` is replayed
no_match_text "usekey:" ctl.log
match_text "Built P.B" ctl.log
match_text "Replayed P.C" ctl.log
test_cmd has_key ctl B
test_cmd has_key ctl C

# The reference: one warning in each of `P.B`'s and `P.C`'s jobs, from their closure reads before their compiles; both
# are decided (their checks ran) and compile; `P.A` is not rebuilt and keeps its key, and neither `P.B` nor `P.C` gets
# one
warning="P/A\\.usekey: expected JSON array, got '\"wrong\"'"
test_exp "$(grep -c "$warning" bad.log)" = 2
joblog P.B bad.log > bad-b.log
test_exp "$(grep -c "$warning" bad-b.log)" = 1
joblog P.C bad.log > bad-c.log
test_exp "$(grep -c "$warning" bad-c.log)" = 1
match_text "usage cutoff: decision P.B" bad-b.log
match_text "usage cutoff: decision P.C" bad-c.log
match_text "Built P.B" bad.log
match_text "Built P.C" bad.log
no_match_text "Replayed P.C" bad.log
no_match_text "Built P.A" bad.log
no_match_text "usage cutoff: decision P.A" bad.log
test_cmd has_key bad A
test_cmd_fails has_key bad B
test_cmd_fails has_key bad C
usepack_part bad/$OUT/A.usepack k > A.usekey.tmp
test_cmd grep -q '"own":"wrong"' A.usekey.tmp
