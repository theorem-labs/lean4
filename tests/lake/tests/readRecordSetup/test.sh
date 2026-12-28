#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

./clean.sh

# Every read record names the setup its compile read (`setup`, format version 10), and Lake gives no key to a compile that
# read another setup than the one Lake wrote for it. `lean` reads the setup before it records anything, so no observation
# shows that. The setup is the compile's own file (`compileSetupShared`), so no other build changes it: this is the check
# that a change by anything else is seen. `Watch.c`, loaded into `lean`, keeps each compile's arguments, setup and raw
# record, and can change the setup after Lake wrote it, with no listed file changed.
#   named      the record names the setup, by the SHA-256 of its bytes
#   same       control: the setup written again with the same bytes: the key stays
#   option, retarget, relabel  the setup changed (`edit.py`): no key, naming the setup
#   verdict    the classifier by hand (`verdict.lean`)
fails=0
fail() { echo "FAILURE: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
mkdir -p work
WORK=$PWD/work
LEAN_ROOT=$(dirname "$(dirname "$(command -v lean)")")
cc -shared -fPIC -O1 -o "$WORK/watch.so" Watch.c || { echo "UNKNOWN: Watch.c does not compile"; exit 1; }

# build NAME [EDIT]: `lake build -v` of a new package, with the watcher in every compile and `EDIT` made to `T.K2`'s setup
build() {
  local dir=$WORK/$1
  rm -rf "$dir"; mkdir -p "$dir/T" "$dir/rr"
  printf 'name = "t"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > "$dir/lakefile.toml"
  printf 'def T.k : Nat := 1\n' > "$dir/T/K.lean"
  printf 'import T.K\ndef T.k2 : Nat := T.k + 1\n' > "$dir/T/K2.lean"
  cp edit.py "$dir/rr/"
  if [ -n "${2:-}" ]; then echo "$2" > "$dir/rr/K2.edit"; fi
  (cd "$dir" && env LAKE_CACHE_DIR="$dir/cache" LAKE_ARTIFACT_CACHE=false LD_PRELOAD="$WORK/watch.so" RR_DIR="$dir/rr" \
    RR_TOOLCHAIN="$LEAN_ROOT" LAKE_LEAN_ENV=LD_PRELOAD,RR_DIR,RR_TOOLCHAIN "$LEAN_ROOT/bin/lake" build -v) > "$WORK/$1.log" 2>&1
}
nokey() { grep -q "T.K2: its compile observed 'setup' (filtered), which its key does not determine" "$WORK/$1.log"; }

echo "# ROW named"
build named || fail "named: UNKNOWN: the build failed: $(tail -n 20 "$WORK/named.log")"
f=$(python3 - "$WORK/named/rr/K2" <<'EOF' || echo "no record"
import hashlib, json, sys
r = json.load(open(sys.argv[1] + ".reads"))
want = hashlib.sha256(open(sys.argv[1] + ".setup", "rb").read()).hexdigest()
s = r.get("setup")
print(r["version"], "absent" if s is None else "matches" if s == want else "differs")
EOF
)
[ "$f" = "10 matches" ] && ok "named: version 10, the setup's SHA-256" || fail "named: '$f'"

for kind in same option retarget relabel; do
  echo "# ROW $kind"
  build "$kind" "$kind" || { fail "$kind: UNKNOWN: the build failed: $(tail -n 20 "$WORK/$kind.log")"; continue; }
  grep -q "^$kind: " "$WORK/$kind/rr/K2.edited" ||
    { fail "$kind: UNKNOWN: the setup was not edited: $(cat "$WORK/$kind/rr/K2.edited")"; continue; }
  if [ "$kind" = same ]; then
    if nokey same; then fail "same: the unchanged setup lost the key"; else ok "same: the key stays"; fi
  elif nokey "$kind"; then ok "$kind: no key, naming the setup"
  else fail "$kind: the compile has a key: $(grep -m 2 'T\.K2' "$WORK/$kind.log")"; fi
done

echo "# ROW verdict"
lean verdict.lean > "$WORK/verdict.log" 2>&1 && ok "verdict: $(tail -n 1 "$WORK/verdict.log")" || fail "verdict: $(cat "$WORK/verdict.log")"

echo "readRecordSetup: $fails failure(s)"
[ "$fails" = 0 ]
