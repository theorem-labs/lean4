#!/usr/bin/env bash
# A grade keeps nothing by usage. A submitted workspace may bring a usage store in which an entry says that a proof that
# does not compile did, and outputs that carry that store's stamp. A grader copies the sources alone and builds them with
# `LAKE_USAGE_KEEP=off`: the proof compiles there, and fails, also when the store lies in the grader's own cache.
#   planted      a control: in the submitted workspace Lake keeps the bad proof from the planted entry
#   replayed     a control: there, `LAKE_USAGE_KEEP=off` alone still replays the stamped outputs, so a grader must not
#                copy `.lake`
#   home-kept    a control: a copy of the sources, with the store in the user's cache, and no switch: kept
#   grade, grade-home   the grader's build, with an empty home, and with the store in its home's cache
source ../common.sh
here=$(pwd)
work=$here/work
rm -rf "$work"
mkdir -p "$work"
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
unset LAKE_USAGE_DECISIONS LAKE_USAGE_KEEP LAKE_USAGE_CUTOFF LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD LAKE_RESTORE_ARTIFACTS
# The plant is a compile's entry, and a first compile writes one only when it records its questions.
export LAKE_USAGE_FIRST_QUESTIONS=1 LAKE_ARTIFACT_CACHE=false

sub=$work/sub
mkdir -p "$sub/P"
cat > "$sub/lakefile.toml" <<'EOF'
name = "grade"
defaultTargets = ["P"]

[[lean_lib]]
name = "P"
globs = ["P.+"]
EOF
printf 'prelude\ninductive Yes : Prop where\n  | yes : Yes\ninductive No : Prop\n' > "$sub/P/Base.lean"
good() { printf 'prelude\nimport P.Base\ntheorem mine : Yes := Yes.yes\n'; }
bad() { printf 'prelude\nimport P.Base\ntheorem mine : No := Yes.yes\n'; }

# submit NAME [VAR=VALUE...]: a build of P.Mine in the submitted workspace, whose store is in its own `.lake/cache`; its
# decisions in work/NAME.dec, its output in work/NAME.out. The exit code is the function's.
submit() {
  local name=$1 rc=0
  shift
  : > "$work/$name.dec"
  (cd "$sub" && env LAKE_CACHE_DIR= LAKE_USAGE_DECISIONS="$work/$name.dec" "$@" "$LAKE" build -v P.Mine) \
    > "$work/$name.out" 2>&1 || rc=$?
  return $rc
}
# copied NAME HOME [VAR=VALUE...]: the same build in a copy of the sources, in an environment that holds PATH, HOME and
# TMPDIR and the variables given, and nothing else.
copied() {
  local name=$1 home=$2 rc=0
  shift 2
  mkdir -p "$work/$name/P" "$home" "$work/$name.tmp"
  cp "$sub/lakefile.toml" "$work/$name/"
  cp "$sub"/P/*.lean "$work/$name/P/"
  (cd "$work/$name" && env -i PATH="$PATH" HOME="$home" TMPDIR="$work/$name.tmp" "$@" "$LAKE" build -v P.Mine) \
    > "$work/$name.out" 2>&1 || rc=$?
  return $rc
}
# refused NAME: P.Mine compiled in work/NAME and failed with the proof's error, and nothing of it was kept or replayed.
refused() {
  if grep -qE 'error: (\./)?P/Mine\.lean:3:' "$work/$1.out" && grep -q 'LAKE_USAGE_KEEP=off: this build keeps no module' "$work/$1.out" &&
      ! grep -qE 'Kept P\.|Replayed P\.Mine' "$work/$1.out" && [ ! -e "$work/$1/.lake/build/lib/lean/P/Mine.olean" ]; then
    ok "$1: P.Mine compiled and failed, nothing kept"
  else fail "$1: $(cat "$work/$1.out")"; fi
}

## The plant: the entry of the good proof under the identity of the bad one, which its failed compile's decision names.
good > "$sub/P/Mine.lean"
submit good || fail "good: $(cat "$work/good.out")"
usage_compiled "$work/good.dec" P.Mine no-entry || fail "good: not a first compile"
bad > "$sub/P/Mine.lean"
if submit bad; then fail "bad: UNKNOWN: the bad proof compiles: $(cat "$work/bad.out")"; fi
usage_compiled "$work/bad.dec" P.Mine no-entry || fail "bad: another decision"
store=$sub/.lake/cache/usage/v1
python3 - "$store" "$(usage_decision "$work/good.dec" P.Mine identity)" "$(usage_decision "$work/bad.dec" P.Mine identity)" <<'EOF' ||
import hashlib, json, os, sys
store, good, bad = sys.argv[1:4]
def put(data):
    name = hashlib.sha256(data).hexdigest()
    with open(os.path.join(store, "cas", name), "wb") as f:
        f.write(data)
    return name
def get(name):
    with open(os.path.join(store, "cas", name), "rb") as f:
        return f.read()
def text(j):
    return json.dumps(j, sort_keys=True, separators=(",", ":")).encode()
assert good != bad, "one identity"
entry = json.loads(get(json.load(open(os.path.join(store, "idx", good)))[0]))
keys = get(entry["keys"])
assert keys.count(bytes.fromhex(good)) == 1, "the key record names its compile another way"
entry.update(identity=bad, keys=put(keys.replace(bytes.fromhex(good), bytes.fromhex(bad))), trace=None)
with open(os.path.join(store, "idx", bad), "wb") as f:
    f.write(text([put(text(entry))]))
print("planted: an entry of", good[:12], "under", bad[:12])
EOF
  fail "plant: UNKNOWN: no entry planted"

## The controls: what the plant does where it is believed.
submit planted && usage_kept "$work/planted.dec" P.Mine && ok "planted: the bad proof is kept" ||
  fail "planted: UNKNOWN: the plant is not believed: $(cat "$work/planted.out")"
submit replayed LAKE_USAGE_KEEP=off && [ ! -s "$work/replayed.dec" ] && ok "replayed: the stamped outputs count with the switch too" ||
  fail "replayed: $(cat "$work/replayed.out")"
for h in home-kept grade-home; do
  mkdir -p "$work/$h.home/.cache/lake"
  cp -r "$sub/.lake/cache/usage" "$work/$h.home/.cache/lake/"
done
copied home-kept "$work/home-kept.home" LAKE_ARTIFACT_CACHE=false && grep -q 'Kept P\.Mine ' "$work/home-kept.out" &&
  ok "home-kept: a store in the user's cache is believed without the switch" ||
  fail "home-kept: UNKNOWN: the store in the home is not read: $(cat "$work/home-kept.out")"

## The grader's builds.
for n in grade grade-home; do
  if copied $n "$work/$n.home" LAKE_USAGE_KEEP=off LAKE_ARTIFACT_CACHE=false; then fail "$n: the bad proof passes"; fi
  refused $n
done

[ $fails = 0 ] || { echo "FAILURE: $fails checks failed"; exit 1; }
echo "all rows as wanted"
rm -rf "$work"
