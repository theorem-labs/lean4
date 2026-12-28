#!/usr/bin/env bash
source ../common.sh
# Fresh package trees that share one Lake cache root share its usage store (`<cache>/usage/v1`): a build whose module
# misses the artifact cache by input hash decides it against the store's entries of the same compile identity (source,
# options, toolchain, ...; never a path or an import's contents), which any tree may have written, and keeps the newest
# entry whose questions all hold, restoring its outputs from the store, instead of compiling.
#
# Each case runs in its own directory under `work/`, with a Lake cache root of its own that one or more fresh package
# directories share. Restored and cached outputs are read-only hard links into the cache, so a case edits one by
# replacing it, never by writing through it. `./test.sh CASE...` runs only the cases listed (e.g. `./test.sh 4 6a`).
./clean.sh
LAKEFILE="$PWD/lakefile.toml"
mkdir -p work && cd work
# The file that releases a held build (case 6a's `waiter`), and `release.waiting`, which a held compile writes: outside
# the compiles, which the runtime holds (`hold_eval`), so that the modules that wait keep their store entries
GATES=$(mktemp -d /tmp/lake-usageCutoffCrossTree-XXXXXX)
trap 'rm -rf "$GATES"' EXIT
export LAKE_TEST_HOLD_AFTER="lake-test-hold-release=$GATES/release"
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true

OUT=.lake/build/lib/lean/Test
ALL="Test.B Test.C Test.D Test.E Test.G"

# mkpkg DIR [A] -- the filling sources in package dir DIR, with `def a := A` (default 1): `A` defines `a`, `ta`
# and `a3`; `B`, `C` and `D` import `A` and `X` and use `a`, `a3`, and `ta` (and `a`); `E` imports `B`; `MS` is
# a module-system file whose macro `mkms` `G` (importing `MS` and `X`) uses
mkpkg() {
  mkdir -p "$1/Test"
  # writable, since cases append to it: `cp` keeps the mode of the checked-in file, which CI makes read-only
  cp "$LAKEFILE" "$1/lakefile.toml"
  chmod u+w "$1/lakefile.toml"
  seta "$1" "${2:-1}"
  printf 'def x := 0\n' > "$1/Test/X.lean"
  printf 'import Test.A\nimport Test.X\ndef b := a + 1\n' > "$1/Test/B.lean"
  printf 'import Test.A\nimport Test.X\ndef c := a3\n' > "$1/Test/C.lean"
  printf 'import Test.A\nimport Test.X\ntheorem td : a = 1 := ta\n' > "$1/Test/D.lean"
  printf 'import Test.B\ndef e := b + 1\n' > "$1/Test/E.lean"
  printf 'module\npublic section\nmacro "mkms" : term => `(1)\n' > "$1/Test/MS.lean"
  printf 'import Test.MS\nimport Test.X\ndef g : Nat := mkms\n' > "$1/Test/G.lean"
}
# seta DIR V [PROOF] -- `A` with `def a := V`, and `ta` proved by PROOF (default `sorry`)
seta() { printf 'def a := %s\ntheorem ta : a = 1 := %s\ndef a3 := 7\n' "$2" "${3:-sorry}" > "$1/Test/A.lean"; }
# edx DIR [V] -- "the unused edit": `X` gains `def x2 := V` (default 1), which no module uses, and which gives every
# module above `X` a new input hash
edx() { printf 'def x := 0\ndef x2 := %s\n' "${2:-1}" > "$1/Test/X.lean"; }
# setb DIR -- `B` uses `a` without synthesizing an instance
setb() { printf 'import Test.A\nimport Test.X\ndef b : Nat := a\n' > "$1/Test/B.lean"; }
# setnum DIR -- `A` also defines a private constant and a macro whose expansion names a hygienic one, and `B` uses
# both, so `B`'s question trace names constants with numeric components (`_private.….0.Secret`, `…._hyg.3`)
setnum() {
  cat >> "$1/Test/A.lean" <<'EOS'
private def Secret : Type := Nat
def pubv : Secret := (5 : Nat)
macro "mkt" n:ident : command => `(structure Hid where v : Nat
  def $n : Hid := ⟨3⟩)
mkt hv
EOS
  printf 'import Test.A\nimport Test.X\ndef bv := pubv\ndef bh := hv\ndef b := a + 1\n' > "$1/Test/B.lean"
}

# (sed, not jq: entries and traces are pretty-printed, one key per line)
depHash() { sed -n 's/.*"depHash": *"\([0-9a-f]*\)".*/\1/p' "$1"; }
# entry DIR MOD [OUTDIR] -- the Lake cache's outputs entry for MOD's current input hash in package dir DIR
entry() { echo "$LAKE_CACHE_DIR/outputs/${PKG:-test}/$(depHash "$1/${3:-$OUT}/$2.trace").json"; }
# store -- the usage store of the case's cache root
store() { echo "$LAKE_CACHE_DIR/usage/v1"; }
# entries MOD -- the names of MOD's store entries, newest first (`usage_entries`)
entries() { usage_entries "$(store)" "$1"; }
# newest MOD -- the name of MOD's newest store entry
newest() { entries "$1" | head -n 1; }
# blob ENTRY FIELD -- the path in the store of the blob that entry ENTRY names under FIELD: `trace`, `contrib`, or an
# output part (`olean`, `ilean`, `c`, ...)
blob() {
  python3 - "$(store)" "$1" "$2" <<'EOF'
import json, os, sys
store, name, field = sys.argv[1:4]
e = json.load(open(os.path.join(store, "cas", name)))
h = e[field] if field in e else e["outputs"][field]
print(os.path.join(store, "cas", h))
EOF
}
# lake_d NAME DIR TARGET... -- `lake -d DIR build -v TARGET...`, its output in `produced.out` and its decisions in
# NAME.dec
lake_d() {
  local name=$1 dir=$2
  shift 2
  rm -f "$name.dec"
  LAKE_USAGE_DECISIONS="$PWD/$name.dec" lake_out -d "$dir" build -v "$@"
}
# kept_job MOD -- the last build (`produced.out`) kept MOD: its job is captioned `Replayed` and says `Kept`
kept_job() { jobhas "$1" "Replayed $1"; jobhas "$1" "Kept $1 ("; no_match_text "Built $1" produced.out; }
# joblog MOD [FILE] -- what a build's output (FILE, default `produced.out`) prints for MOD's job: its caption line
# and the log after it, up to the next job's caption
joblog() {
  awk -v m=" $1" '/^[^ ]+ \[[0-9]+\/[0-9]+\]/ {
    s = $0; sub(/ \([0-9.]+m?s\)$/, "", s); show = substr(s, length(s) - length(m) + 1) == m }
    show' "${2:-produced.out}"
}
# jobhas MOD TEXT [FILE] / jobnot MOD TEXT [FILE] -- MOD's job prints TEXT / does not
jobhas() { joblog "$1" "${3:-produced.out}" > job.out; match_text "$2" job.out; }
jobnot() { joblog "$1" "${3:-produced.out}" > job.out; no_match_text "$2" job.out; }
# damage FILE -- FILE replaced by its bytes with a line appended (a new file: a blob is never written through)
damage() {
  cat "$1" > good.tmp
  { cat good.tmp; printf '\n/* replaced */\n'; } > bad.tmp
  mv -f bad.tmp "$1"
}

# 1. A keep when only an unused import changed: no tree built B and G against the edited `X`, and the entries of the
# compiles of them that tree f wrote hold. G uses the macro of `MS`, a module-system file.
case1() {
  mkpkg f
  test_run -d f build $ALL
  mkpkg t
  edx t
  lake_d t t Test.B Test.G
  kept_job Test.B
  usage_kept t.dec Test.B
  test_exp "$(usage_decision t.dec Test.B candidates)" = 1
  test_cmd cmp f/$OUT/B.olean t/$OUT/B.olean
  kept_job Test.G
  usage_kept t.dec Test.G
}

# 2. A compile when a used constant changed meaning: a theorem's proof (part of its meaning: `const ta`'s semantic
# digest), then a definition's value. C, which uses neither, is kept in the same build. The proof's change also
# changes `ta`'s exported axioms (`sorry` uses `sorryAx`, `rfl` none), which D's declaration reads, so D's decision
# may name either question first.
case2() {
  mkpkg f
  test_run -d f build $ALL
  mkpkg t
  edx t
  seta t 1 rfl
  lake_d t t Test.C Test.D
  kept_job Test.C
  usage_kept t.dec Test.C
  jobhas Test.D "Built Test.D"
  usage_compiled t.dec Test.D question
  case "$(usage_decision t.dec Test.D question)" in
    'const ta' | 'entry _private.Lean.Util.CollectAxioms.0.Lean.exportedAxiomsExt ta') ;;
    *) usage_decision_show t.dec Test.D; echo "FAIL: Test.D compiled for a question that is not about ta"; exit 1 ;;
  esac
  mkpkg t2 2
  edx t2
  lake_d t2 t2 Test.B Test.C
  kept_job Test.C
  usage_kept t2.dec Test.C
  jobhas Test.B "Built Test.B"
  usage_compiled t2.dec Test.B question 'const a'
}

# 3. Other local inputs give another compile identity, which no entry has: another source of B (C is kept in the same
# build), and other options
case3() {
  mkpkg f
  test_run -d f build $ALL
  mkpkg t
  edx t
  printf 'import Test.A\nimport Test.X\ndef b := a + 2\n' > t/Test/B.lean
  lake_d t t Test.B Test.C
  kept_job Test.C
  jobhas Test.B "Built Test.B"
  usage_compiled t.dec Test.B no-entry
  mkpkg t2
  edx t2
  printf '[leanOptions]\nmaxRecDepth = 1000\n' >> t2/lakefile.toml
  lake_d t2 t2 Test.B
  match_text "Built Test.B" produced.out
  usage_compiled t2.dec Test.B no-entry
}

# 4. A damaged entry: the store's blob of its `.c`, then, with a cache root of its own, of its `.olean`, replaced by
# other bytes. The decision keeps the entry, its restore finds that the blob does not have its SHA-256, and B compiles
# (`store-unreadable`); C, which does not import B, is kept in the same build.
case4() {
  local round b
  for round in c olean; do
    export LAKE_CACHE_DIR="$PWD/cache-$round"
    mkpkg f-$round
    test_run -d f-$round build $ALL
    b=$(blob "$(newest Test.B)" $round)
    damage "$b"
    mkpkg t-$round
    edx t-$round
    lake_d t-$round t-$round Test.B Test.C
    kept_job Test.C
    jobhas Test.B "Built Test.B"
    usage_compiled t-$round.dec Test.B store-unreadable
    test_cmd cmp good.tmp t-$round/.lake/build/$([ $round = c ] && echo ir/Test/B.c || echo lib/lean/Test/B.olean)
    # the compile's put replaces the damaged blob (`Store.putBytes`), so the next keep restores it
    test_cmd cmp good.tmp "$b"
  done
}

# 5. A keep publishes the restored outputs under the module's input hash (C4, task 1.14), which the next lookup by
# input hash finds, in the same tree (a replay) and in a fresh one (a reuse from the cache, with no decision)
case5() {
  mkpkg f
  test_run -d f build $ALL
  mkpkg t
  edx t
  lake_d t t Test.B
  kept_job Test.B
  usage_kept t.dec Test.B
  test_exp -f "$(entry t B)"
  lake_out -d t build -v Test.B
  no_match_text "Built" produced.out
  no_match_text "Kept" produced.out
  mkpkg t2
  edx t2
  lake_d t2 t2 Test.B
  jobhas Test.B "Reused Test.B"
  usage_undecided t2.dec Test.B
}

# 6a. Another workspace rewrites a dependency the build has read: workspaces `a` and `b` require the same path
# dependency `D`, and each build holds only its own workspace's lock, so `b` rebuilds `D` while a build of `a` holds.
# `M0` is decided before the rewrite and kept from the entry of tree `fill`; then `D`'s `shared_eq` gets another proof.
# `M`, which uses `shared_eq`, and `M2`, which uses only `otherValue`, are decided after it: `D`'s record is no longer
# the one this build's job for `D` took, so neither is kept (`binding`, naming `D`). Their compiles read another `D.olean`
# than the one their keys hold, so Lake runs each again, and then the build fails and asks for another one, which succeeds.
case6a() {
  waiter() { hold_eval release; }
  mka() {
    mkdir -p "$1/T"
    printf 'name = "a"\n[[require]]\nname = "shared"\npath = "../dep"\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
    printf 'def u := 0\n' > "$1/T/U.lean"
    printf 'import D\nimport T.U\ntheorem m0t : otherValue = 3 := rfl\n' > "$1/T/M0.lean"
    { printf 'import T.M0\nimport T.U\n'; waiter; } > "$1/T/Slow.lean"
    printf 'import T.Slow\nimport D\ntheorem kept : sharedValue = 1 := shared_eq\n' > "$1/T/M.lean"
    printf 'import T.Slow\nimport D\ntheorem m2t : otherValue = 3 := rfl\n' > "$1/T/M2.lean"
  }
  local d_src='def sharedValue : Nat := 1\ntheorem shared_eq : sharedValue = 1 := %s\ndef otherValue : Nat := 3\n'
  mkdir -p dep b
  printf 'name = "shared"\n[[lean_lib]]\nname = "D"\n' > dep/lakefile.toml
  printf "$d_src" sorry > dep/D.lean
  printf 'name = "b"\n[[require]]\nname = "shared"\npath = "../dep"\n' > b/lakefile.toml
  # a copy of `a` fills the store
  mka fill
  touch "$GATES/release"
  test_run -d fill build T.M T.M2
  test_run -d b build D
  # the tree under test: `U` and `Slow` gain a definition
  mka a
  printf 'def u2 := 0\n' >> a/T/U.lean
  printf 'def slow2 := 0\n' >> a/T/Slow.lean
  rm -f "$GATES/release.waiting" "$GATES/release" race.dec
  LAKE_USAGE_DECISIONS="$PWD/race.dec" "$LAKE" -d a build -v T.M T.M2 > race.log 2>&1 &
  local pid=$!
  for _ in $(seq 600); do
    test -f "$GATES/release.waiting" && break
    sleep 0.1
  done
  test_exp -f "$GATES/release.waiting"
  printf "$d_src" rfl > dep/D.lean
  test_run -d b build D
  touch "$GATES/release"
  local rc=0
  wait $pid || rc=$?
  cat race.log
  # `M` and `M2` run again, and then the build fails: `D`'s file is not the one it hashed (`Module.withHashedImports`)
  test_exp $rc != 0
  jobhas T.M0 "Kept T.M0 (" race.log
  usage_kept race.dec T.M0
  local m
  for m in T.M T.M2; do
    usage_compiled race.dec $m binding
    test_exp "$(usage_decision race.dec $m provider)" = D
    match_text "$m: it ran against the import" race.log
    match_text "$m: another process replaced the import" race.log
  done
  match_text "build it again" race.log
  # the build that the error asks for succeeds, and what it keeps or compiles is what a build from nothing makes
  LAKE_USAGE_DECISIONS="$PWD/after.dec" lake_out -d a build -v T.M T.M2
  no_match_text "another process replaced" produced.out
  mkdir clean
  cp -r a/T a/lakefile.toml clean/
  LAKE_CACHE_DIR="$PWD/clean-cache" LAKE_USAGE_KEEP=off test_run -d clean build T.M T.M2
  for m in M0 Slow M M2; do
    test_cmd cmp a/.lake/build/lib/lean/T/$m.olean clean/.lake/build/lib/lean/T/$m.olean
  done
}

# 6b. Concurrent writers of one module's index: 20 trees, two of them with the same sources, build B at once, one
# compile identity in 19 states. The index holds at most `indexSize` (16) names, newest first; two writers at once can
# lose a name, never add a wrong one, so each name it holds is a complete entry of B whose blobs are all there.
case6b() {
  local i n name v=
  for i in $(seq 20); do
    mkpkg t$i $((i < 20 ? i : 1))
    test_run -d t$i build Test.A Test.X
  done
  local pids=() rc=0
  for i in $(seq 20); do
    "$LAKE" -d t$i build Test.B > t$i.log 2>&1 &
    pids+=($!)
  done
  for i in $(seq 20); do
    wait ${pids[$((i - 1))]} || { rc=$?; cat t$i.log; }
  done
  test_exp $rc = 0
  test_exp -z "$(find "$(store)" -name '*.tmp.*')"
  entries Test.B > names.txt
  cat names.txt
  n=$(wc -l < names.txt)
  test_exp "$n" -ge 1
  test_exp "$n" -le 16
  # every name is a complete entry of B whose blobs are in the store
  for name in $(cat names.txt); do
    for f in trace contrib olean ilean c; do test_exp -f "$(blob "$name" $f)"; done
  done
  # a fresh tree with the sources of the oldest entry's compile, and the unused edit, which no tree built: B is kept
  name=$(tail -n 1 names.txt)
  for i in $(seq 20); do
    if cmp -s "$(blob "$name" olean)" t$i/$OUT/B.olean; then v=$((i < 20 ? i : 1)); fi
  done
  test_exp -n "$v"
  mkpkg tf $v
  edx tf
  lake_d tf tf Test.B
  kept_job Test.B
  test_exp "$(usage_decision tf.dec Test.B entry)" = "$name"
}

# 7. A tree with a stale previous build of its own: T builds the filling sources with `a := 1`, then another tree
# builds them with `a := 2`. In T, the decision runs when its trace is stale: for `a` (7a), with an output that is not
# what the trace describes (7b), without outputs (7c), and for the unused edit alone (7d); each time the newest entry,
# the other tree's, holds, and its outputs are restored over T's. B is `setb`'s, which synthesizes no instance: `a + 1`
# reads the `HAdd` instances of every closure module.
case7() {
  local fname
  mkpkg T
  setb T
  test_run -d T build Test.B
  mkpkg f 2
  setb f
  test_run -d f build Test.B
  fname=$(newest Test.B)
  # 7a
  seta T 2
  edx T 1
  lake_d 7a T Test.B
  kept_job Test.B
  test_exp "$(usage_decision 7a.dec Test.B entry)" = "$fname"
  # 7b
  edx T 2
  damage T/$OUT/B.ilean
  lake_d 7b T Test.B
  kept_job Test.B
  usage_kept 7b.dec Test.B
  test_cmd cmp good.tmp T/$OUT/B.ilean
  # 7c
  edx T 3
  rm -f T/$OUT/B.olean
  lake_d 7c T Test.B
  kept_job Test.B
  usage_kept 7c.dec Test.B
  # 7d
  edx T 4
  lake_d 7d T Test.B
  kept_job Test.B
  usage_kept 7d.dec Test.B
}

# 8. A chain of keeps: E's decision reads the contribution record that B's keep restored
case8() {
  mkpkg f
  test_run -d f build $ALL
  mkpkg t
  edx t
  lake_d t t Test.E
  kept_job Test.B
  usage_kept t.dec Test.B
  kept_job Test.E
  usage_kept t.dec Test.E
}

# 9. A compile identity's index keeps the 16 newest entries (`indexSize`). t's compiles of `a := 1` to `17` are 17
# entries of B: the first one's name goes. The `a := 2` entry is then the oldest of the 16, so t2's keep takes the last
# candidate the decision reads; a keep writes no entry, so t3's compile of `a := 18` then removes `a := 2`'s name.
case9() {
  local v names=()
  mkpkg t
  for v in $(seq 17); do
    seta t $v
    test_run -d t build Test.B
    names[$v]=$(newest Test.B)
  done
  entries Test.B > names.txt
  test_exp "$(wc -l < names.txt)" = 16
  test_cmd_fails grep -qx "${names[1]}" names.txt
  test_cmd grep -qx "${names[2]}" names.txt
  test_exp "$(head -n 1 names.txt)" = "${names[17]}"
  mkpkg t2 2
  edx t2
  lake_d t2 t2 Test.B
  kept_job Test.B
  test_exp "$(usage_decision t2.dec Test.B candidates)" = 16
  test_exp "$(usage_decision t2.dec Test.B entry)" = "${names[2]}"
  mkpkg t3 18
  edx t3
  lake_d t3 t3 Test.B
  jobhas Test.B "Built Test.B"
  usage_compiled t3.dec Test.B question 'const a'
  test_exp "$(usage_decision t3.dec Test.B candidates)" = 16
  entries Test.B > names.txt
  test_exp "$(wc -l < names.txt)" = 16
  test_cmd_fails grep -qx "${names[2]}" names.txt
  test_cmd grep -qx "${names[3]}" names.txt
}

# 10. The decision runs whatever the artifact cache's settings (each tree has its own value of the unused edit, so each
# misses by input hash): with the cache's artifacts not restored, and with the cache read-only (`LAKE_ARTIFACT_CACHE`
# unset), where the keep publishes no mapping. The kept outputs are a clean build's: a tree with the same sources and a
# cache root of its own compiles B to the same bytes.
case10() {
  mkpkg f
  test_run -d f build $ALL
  mkpkg ta
  edx ta 1
  LAKE_RESTORE_ARTIFACTS=false lake_d ta ta Test.B
  kept_job Test.B
  usage_kept ta.dec Test.B
  mkpkg tb
  edx tb 2
  (unset LAKE_ARTIFACT_CACHE; lake_d tb tb Test.B)
  kept_job Test.B
  usage_kept tb.dec Test.B
  test_exp ! -e "$(entry tb B)"
  mkpkg clean
  edx clean 2
  LAKE_CACHE_DIR="$PWD/cache-clean" test_run -d clean build Test.B
  for t in ta tb; do test_cmd cmp clean/$OUT/B.olean $t/$OUT/B.olean; done
}

# 12. An entry whose `.olean` blob cannot be read when the keep restores it (here it has no read permission, as for a
# blob another process deletes in between) compiles: B is compiled (`store-unreadable`), and the build succeeds. C, in
# the same build, is kept.
case12() {
  local b
  mkpkg f
  test_run -d f build $ALL
  b=$(blob "$(newest Test.B)" olean)
  test_cmd chmod 000 "$b"
  if cat "$b" > /dev/null 2>&1; then
    echo "SKIPPED: the blob is still readable (running as root?)"
  else
    mkpkg t
    edx t
    lake_d t t Test.B Test.C
    kept_job Test.C
    jobhas Test.B "Built Test.B"
    usage_compiled t.dec Test.B store-unreadable
  fi
  test_cmd chmod 444 "$b"
}

# 13. An entry of B one of whose blobs holds other bytes than its name records (they do not decode either). `keys`: the
# decision, which asks the key record, reads nothing from it, and B compiles (`store-unreadable`). `trace`: the question
# trace serves only the tests' switches, so the decision does not read it, and B is kept with the outputs of a clean
# build. C is kept both times.
case13() {
  local b part f
  for part in keys trace; do
    mkdir "$part"
    pushd "$part" > /dev/null
    export LAKE_CACHE_DIR="$PWD/cache"
    mkpkg f
    test_run -d f build $ALL
    b=$(blob "$(newest Test.B)" $part)
    printf 'not a record\n' > bad.tmp
    mv -f bad.tmp "$b"
    mkpkg t
    edx t
    lake_d t t Test.B Test.C
    kept_job Test.C
    if [ $part = keys ]; then
      jobhas Test.B "Built Test.B"
      usage_compiled t.dec Test.B store-unreadable
    else
      kept_job Test.B
      usage_kept t.dec Test.B
    fi
    mkpkg clean
    edx clean
    LAKE_CACHE_DIR="$PWD/cache-clean" test_run -d clean build Test.B Test.C
    for f in lib/lean/Test/{B,C}.{olean,ilean} ir/Test/{B,C}.c; do
      test_cmd cmp clean/.lake/build/$f t/.lake/build/$f
    done
    popd > /dev/null
  done
}

# 14. An entry whose questions name constants with numeric components: a private name (`_private.<module>.0.Secret`)
# and a macro's hygienic one (`Hid._@.Test.A.<n>._hygCtx._hyg.3`), which the trace encodes through the name table's
# number branch. The trace round-trips through the store: the next tree's decision decodes it, asks the questions again,
# and keeps B.
case14() {
  mkpkg f
  setnum f
  test_run -d f build Test.B Test.C
  # (premise) B's question trace names a private and a hygienic constant of A, both with a numeric component
  qtrace_dump f/$OUT/B.qtrace > dump.txt
  match_pat '_private\.Test\.A\.0\.Secret' dump.txt
  match_pat '_hyg\.[0-9]+' dump.txt
  mkpkg t
  setnum t
  edx t
  lake_d t t Test.B Test.C
  kept_job Test.B
  usage_kept t.dec Test.B
  kept_job Test.C
}

# 16. Every restored part must have the bytes its entry records: an entry whose `.ilean` blob is replaced by other
# bytes compiles (`store-unreadable`), as one whose `.olean` or `.c` is (case 4).
case16() {
  local b
  mkpkg f
  test_run -d f build Test.B
  b=$(blob "$(newest Test.B)" ilean)
  damage "$b"
  mkpkg t
  edx t
  lake_d t t Test.B
  jobhas Test.B "Built Test.B"
  usage_compiled t.dec Test.B store-unreadable
}

# 17. A state that comes back after other trees wrote, as when many trees share one cache: T compiles B at `a := 1`,
# then at `a := 2`, and ten other trees compile B at `a := 3` to `12`. Back at `a := 1`, with the unused edit (so
# that B misses the cache by input hash), T's own outputs are of `a := 2`, and the decision still finds the entry of
# `a := 1`, the oldest of the 12 entries B's identity holds: B is kept, not compiled.
case17() {
  local v first
  mkpkg T
  test_run -d T build Test.B
  first=$(newest Test.B)
  seta T 2
  test_run -d T build Test.B
  for v in $(seq 3 12); do
    mkpkg o$v $v
    test_run -d o$v build Test.B
  done
  test_exp "$(entries Test.B | wc -l)" = 12
  seta T 1
  edx T
  lake_d T T Test.B
  kept_job Test.B
  test_exp "$(usage_decision T.dec Test.B candidates)" = 12
  test_exp "$(usage_decision T.dec Test.B entry)" = "$first"
}

# 20. Entries serve only their own compile identity. B with another source (a comment) and B with other options of its
# library have identities of their own, which no entry has; and an entry of B's first identity, listed under the
# identity of B's other source, is refused (`binding`), not kept.
case20() {
  local name id id3
  mkpkg t1
  edx t1 1
  lake_d t1 t1 Test.B
  name=$(newest Test.B)
  id=$(usage_decision t1.dec Test.B identity)
  # another source of B: another identity, no entry
  mkpkg t3
  printf -- '-- another source\n' >> t3/Test/B.lean
  edx t3 3
  lake_d t3 t3 Test.B
  jobhas Test.B "Built Test.B"
  usage_compiled t3.dec Test.B no-entry
  id3=$(usage_decision t3.dec Test.B identity)
  test_exp "$id3" != "$id"
  # other options of B's library: another identity too
  mkpkg t5
  printf 'leanOptions = { maxRecDepth = 600 }\n' >> t5/lakefile.toml
  edx t5 5
  lake_d t5 t5 Test.B
  jobhas Test.B "Built Test.B"
  usage_compiled t5.dec Test.B no-entry
  test_exp "$(usage_decision t5.dec Test.B identity)" != "$id"
  # t1's entry alone in the index of B's other source
  printf '["%s"]' "$name" > "$(store)/idx/$id3"
  mkpkg t4
  printf -- '-- another source\n' >> t4/Test/B.lean
  edx t4 4
  lake_d t4 t4 Test.B
  jobhas Test.B "Built Test.B"
  usage_compiled t4.dec Test.B binding
}

runcase() {
  echo "=== case $1"
  mkdir -p "c$1"
  (
    cd "c$1"
    export LAKE_CACHE_DIR="$PWD/cache"
    "case$1"
  )
}

if [ $# = 0 ]; then set -- 1 2 3 4 5 6a 6b 7 8 9 10 12 13 14 16 17 20; fi
for c in "$@"; do runcase "$c"; done

rm -f produced.out
