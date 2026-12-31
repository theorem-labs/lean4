#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Two toolchains of one `compilerDigest` and two githashes (`second.sh`): the digest leaves the githash out, so that a
# change to Lake alone keeps it, and so no key of a module tells the two apart. Outputs that can hold the first one's
# githash are reused by no route under the second one; all others are.
#   T.Githash  logs `Lean.githash`                      T.Use     imports T.Held and logs what it holds
#   T.Length   logs its length, equal in both           T.Spawn   logs what the toolchain's `lean --version` prints
#   T.Held     holds the githash in a definition        T.Twin    reads nothing of the toolchain
# Rows (each builds under the second toolchain what the first one built):
#   folder     in the first one's build directory
#   store      in an empty directory over the first one's usage store. T.Length compiles by the question `toolchainInfo`,
#              whose answer is the githash, though no text of it changes
#   artifacts  in an empty directory over the first one's Lake cache, with no usage store
#   remote     in an empty directory with an empty cache, over the first one's shared remote cache
#   records    T.Twin's saved trace and record changed, in the first one's build directory: a record of a compile whose
#              recording is incomplete counts as one that read the githash, so its outputs are reused under the first
#              toolchain and not under the second, and under neither once they name no githash, as outputs of a Lake
#              before this check do not. A complete record that shows no such read needs no githash. Outputs without a
#              record are reused under neither
# In each of the first four rows T.Twin is reused: a check that compiled every module again would pass all others.
source ../common.sh

./clean.sh
# a folder of its own, which the row `remote` leaves out of the repository that it makes in `work`
W=$PWD/work/pair
mkdir -p "$W"
echo '*' > "$W/.gitignore"
A=$(lean --print-prefix) B=$W/second
GA=$(lean --githash) GB=0123456789abcdef0123456789abcdef01234567
fails=0
fail() { echo "FAILURE: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
MODULES="Githash Length Held Use Spawn Twin"

files() {  # files DIR: a workspace of the modules above
  mkdir -p "$1/T"
  printf 'name = "pair"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > "$1/lakefile.toml"
  printf '#eval Lean.githash\n' > "$1/T/Githash.lean"
  printf '#eval Lean.githash.length\n' > "$1/T/Length.lean"
  cat > "$1/T/Held.lean" <<'EOF'
import Lean
open Lean Elab Term
elab "the_githash" : term => return mkStrLit Lean.githash
def T.held : String := the_githash
EOF
  printf 'import T.Held\n#eval T.held\n' > "$1/T/Use.lean"
  cat > "$1/T/Spawn.lean" <<'EOF'
#eval show IO Unit from do
  let out ← IO.Process.output {cmd := "lean", args := #["--version"]}
  IO.print out.stdout
EOF
  printf '#eval (40 : Nat)\n' > "$1/T/Twin.lean"
}
# build TOOLCHAIN DIR CACHE NAME [ENV...]: `lake build -v` with TOOLCHAIN's `lake`, its output in NAME.log and its
# decisions in NAME.dec
build() {
  local tc=$1 dir=$2 cache=$3 name=$4; shift 4
  rm -f "$W/$name.dec"
  (cd "$dir" && env -u LEAN_GITHASH -u LEAN_SYSROOT -u LEAN_PATH PATH="$tc/bin:$PATH" LAKE_CACHE_DIR="$cache" \
    LAKE_ARTIFACT_CACHE=false LAKE_USAGE_DECISIONS="$W/$name.dec" "$@" "$tc/bin/lake" build -v) > "$W/$name.log" 2>&1 ||
    fail "$name: the build failed: $(tail -n 20 "$W/$name.log")"
}
# value NAME MODULE: what MODULE's command logged in the build NAME, or none
value() {
  local v; v=$(sed -nE "s|^info: ([^ ]*/)?T/$2\.lean:[0-9]+:[0-9]+: ?||p" "$W/$1.log"); echo "${v:-none}"
}
compiled() { grep -qE "\] Built T\.$2( |\$)" "$W/$1.log"; }  # compiled NAME MODULE
# reused NAME MODULE: the line by which the build NAME says that it took MODULE without compiling it
reused() { grep -E "\] (Reused|Replayed|Fetched|Unpacked) T\.$2( |\$)|^trace: Kept T\.$2( |:|\$)" "$W/$1.log"; }
right() {  # right NAME MODULE WHAT: MODULE's logged value in the build NAME is the one that WHAT, a build from nothing, logs
  local got want; got=$(value "$1" "$2") want=$(value "$3" "$2")
  if [ "$want" = none ]; then fail "$1: UNKNOWN: T.$2 logs nothing in $3"
  elif [ "$got" = "$want" ]; then ok "$1: T.$2 logs its own toolchain's value"
  else fail "$1: T.$2 logs $got, not $want"; fi
}
# crossed NAME: the build NAME under the second toolchain: each module that can hold the githash compiled, with its own
# toolchain's value, and T.Twin was reused
crossed() {
  local m line
  for m in Githash Length Use Spawn; do right "$1" "$m" nothing; done
  for m in Githash Length Held Spawn; do
    if compiled "$1" "$m"; then ok "$1: T.$m compiles"; else fail "$1: T.$m did not compile: $(reused "$1" "$m")"; fi
  done
  if ! compiled "$1" Twin && line=$(reused "$1" Twin); then ok "$1: T.Twin is reused: $(head -n 1 <<<"$line")"
  else fail "$1: T.Twin, which reads nothing of the toolchain, was not reused"; fi
}

echo "# ROW pair"
if out=$(bash ./second.sh "$B" "$GB"); then echo "$out"; else fail "pair: $out"; exit 1; fi
files "$W/first"
build "$A" "$W/first" "$W/first-cache" first
files "$W/nothing"
build "$B" "$W/nothing" "$W/nothing-cache" nothing
for m in Githash Use Spawn; do  # (the values are none where the row could show nothing)
  a=$(value first $m) b=$(value nothing $m)
  if [ "$a" != none ] && [ "$b" != none ] && [ "$a" != "$b" ]; then ok "pair: T.$m differs: $a, $b"
  else fail "pair: UNKNOWN: T.$m logs $a and $b"; fi
done
for m in Length Twin; do
  a=$(value first $m) b=$(value nothing $m)
  if [ "$a" != none ] && [ "$a" = "$b" ]; then ok "pair: T.$m is equal: $a"; else fail "pair: UNKNOWN: T.$m logs $a and $b"; fi
done
[ "$(value first Githash)" = "\"$GA\"" ] || fail "pair: UNKNOWN: T.Githash logs $(value first Githash), not $GA"

echo "# ROW folder"
cp -a "$W/first" "$W/folder"
cp -a "$W/first-cache" "$W/folder-cache"
build "$A" "$W/folder" "$W/folder-cache" folder-same
for m in $MODULES; do
  if compiled folder-same "$m"; then fail "folder: UNKNOWN: T.$m compiles again under the first toolchain"; fi
done
build "$B" "$W/folder" "$W/folder-cache" folder
crossed folder
build "$B" "$W/folder" "$W/folder-cache" folder-again
for m in $MODULES; do
  if compiled folder-again "$m"; then fail "folder: T.$m compiles again in an unchanged build of the second toolchain"
  else ok "folder: T.$m is reused once the second toolchain has compiled it"; fi
done

echo "# ROW store"
cp -a "$W/first-cache" "$W/store-cache"
files "$W/store"
build "$B" "$W/store" "$W/store-cache" store
crossed store
for m in Githash Length; do
  q=$(usage_decision "$W/store.dec" "T.$m" question) || true
  if [ "$(usage_decision "$W/store.dec" "T.$m" rule)" = question ] && [[ $q == toolchainInfo* ]]; then
    ok "store: T.$m compiles by the question toolchainInfo"
  else fail "store: T.$m's decision: $(usage_decision_show "$W/store.dec" "T.$m")"; fi
done
usage_kept "$W/store.dec" T.Twin || fail "store: T.Twin was not kept"

echo "# ROW artifacts"
files "$W/artifacts-first"
build "$A" "$W/artifacts-first" "$W/artifacts-cache" artifacts-first LAKE_ARTIFACT_CACHE=true
rm -rf "$W/artifacts-cache/usage"
files "$W/artifacts"
build "$B" "$W/artifacts" "$W/artifacts-cache" artifacts LAKE_ARTIFACT_CACHE=true
crossed artifacts

echo "# ROW records"
# saved DIR HOW: changes what the build directory DIR holds of T.Twin's outputs: `incomplete`, its record as an incomplete
# recording leaves it, with the trace naming that record; `unnamed`, the trace names no githash; `recordless`, it names
# neither a record nor a githash
saved() {
  local out=$1/.lake/build/lib/lean/T/Twin
  if [ "$2" = incomplete ]; then
    lean --run ../qcontrib.lean incomplete "$out.qcontrib" "$W/incomplete.qcontrib" || return 1
    lean --run ../qcontrib.lean dump "$W/incomplete.qcontrib" > "$W/incomplete.dump" || return 1
    grep -qx 'complete false' "$W/incomplete.dump" && grep -qx 'readsGithash false' "$W/incomplete.dump" ||
      { echo "UNKNOWN: $(head -n 20 "$W/incomplete.dump")"; return 1; }
  fi
  python3 - "$out" "$2" "$W/incomplete.qcontrib" ../usageFaults <<'EOF'
import hashlib, json, os, sys
out, how, other, tools = sys.argv[1:]
sys.path.insert(0, tools)
from uftool import lake_hash
def put(path, data):  # Lake's files are read-only, and may be links to stored objects: a new file replaces the old one
    if os.path.lexists(path):
        os.remove(path)
    with open(path, "wb") as f:
        f.write(data)
with open(out + ".trace") as f:
    trace = json.load(f)
o = trace["outputs"]
if how == "incomplete":
    with open(other, "rb") as f:
        data = f.read()
    o["qc"] = lake_hash(data) + "." + o["qc"].split(".", 1)[1]
    o["qcs"] = hashlib.sha256(data).hexdigest()
    put(out + ".qcontrib", data)
    put(out + ".qcontrib.hash", lake_hash(data).encode())
elif how == "unnamed":
    # (a Lake that writes none leaves nothing to take out: what this row then shows is that such outputs are reused)
    print("the outputs named the githash", o.pop("gh", None))
elif how == "recordless":
    for k in ("gh", "qc", "qcs"):
        o.pop(k, None)
    os.remove(out + ".qcontrib")
else:
    sys.exit(f"unknown change {how}")
put(out + ".trace", json.dumps(trace).encode())
EOF
}
# record NAME TOOLCHAIN WANT HOW...: T.Twin in a copy of the first toolchain's build directory with the changes HOW, built
# with TOOLCHAIN and an empty cache but for the build records, which say that the saved traces count: reused or compiled
record() {
  local name=$1 tc=$2 want=$3 how got; shift 3
  cp -a "$W/first" "$W/$name"
  mkdir -p "$W/$name-cache"
  cp -a "$W/first-cache/builds" "$W/$name-cache/"
  for how in "$@"; do saved "$W/$name" "$how" || { fail "$name: UNKNOWN: the change '$how' failed"; return; }; done
  build "$tc" "$W/$name" "$W/$name-cache" "$name"
  if compiled "$name" Twin; then got=compiled; elif reused "$name" Twin > /dev/null; then got=reused; else got=unknown; fi
  if [ $got = "$want" ]; then ok "$name: T.Twin is $want"; else fail "$name: T.Twin is $got, not $want"; fi
}
record rec-same "$A" reused
record rec-other "$B" reused
record rec-incomplete-same "$A" reused incomplete
record rec-incomplete-other "$B" compiled incomplete
record rec-incomplete-unnamed "$A" compiled incomplete unnamed
record rec-unnamed-same "$A" reused unnamed
record rec-unnamed-other "$B" reused unnamed
record rec-recordless "$A" compiled recordless
for n in rec-incomplete-other rec-incomplete-unnamed; do
  if grep -q "T.Twin: .*their compile can have read the toolchain's githash" "$W/$n.log"; then ok "$n: the build says why"
  else fail "$n: the build does not say why: $(grep -m 3 'T\.Twin' "$W/$n.log")"; fi
done
[ "$fails" = 0 ] || { echo "$fails failures before the row remote"; exit 1; }

# The setup of the shared remote cache's tests: a mock server, its address in `LAKE_CONFIG`, and a token. It ends the test
# with 77 where the machine has not what it needs, so it comes last. It works in `work`, and changes to it
source ../remoteCache/lib.sh
echo "# ROW remote"
remote() {  # remote TOOLCHAIN DIR CACHE NAME [ENV...]: a build that reads the shared remote cache, and queues what it makes
  build "$@" LAKE_ARTIFACT_CACHE=true LAKE_REMOTE_CACHE=bearer LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" \
    LAKE_REMOTE_CACHE_QUEUE=true LAKE_REMOTE_CACHE_CLAIMS=false
}
files "$W/remote-first"
remote "$A" "$W/remote-first" "$W/remote-first-cache" remote-first
(cd "$W/remote-first" && env -u LEAN_GITHASH -u LEAN_SYSROOT -u LEAN_PATH PATH="$A/bin:$PATH" \
  LAKE_CACHE_DIR="$W/remote-first-cache" LAKE_REMOTE_CACHE=bearer LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" \
  "$A/bin/lake" cache push) > "$W/remote-push.log" 2>&1 || fail "remote: the push failed: $(tail -n 20 "$W/remote-push.log")"
# the first toolchain itself takes each module from there, or the row could show nothing
files "$W/remote-same"
remote "$A" "$W/remote-same" "$W/remote-same-cache" remote-same
for m in $MODULES; do
  if compiled remote-same "$m"; then fail "remote: UNKNOWN: the first toolchain itself compiles T.$m again"; fi
done
files "$W/remote"
remote "$B" "$W/remote" "$W/remote-cache" remote
crossed remote
[ "$fails" = 0 ] || { echo "$fails failures"; exit 1; }
