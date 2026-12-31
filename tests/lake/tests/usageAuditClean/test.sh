#!/usr/bin/env bash
# The clean audit and the re-enable (C4 `ctl/audits`): `lake usage audit clean` in manifest mode (an external builder's
# clean build and confirmations) and in Lake mode (a clean `lake build`), its record `ctl/audits/<run-id>`, `lake usage
# control enable`'s seven checks, and `lake usage audit ingest`, the controller job's reading of the merge-queue
# sample, on local stores and on a shared one (a fake Cloud Storage bucket). The cutoff build is a Lake workspace whose
# second build keeps B, C and D; its manifest comes from that build's decision records and store (`act.py`). Verdicts
# are read from exit codes, the commands' lines, the records and `ctl/cutoff` read back.
source ../common.sh
here=$(pwd)
work=$here/work
rm -rf "$work"
mkdir -p "$work"
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
act() { python3 "$here/act.py" "$@"; }
export LAKE_ARTIFACT_CACHE=false
unset LAKE_USAGE_DECISIONS LAKE_CACHE_DIR LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD

tree() {
  mkdir -p "$1"
  printf 'name = "audit"\ndefaultTargets = ["D"]\n\n[[lean_lib]]\nname = "A"\n\n[[lean_lib]]\nname = "B"\n\n[[lean_lib]]\nname = "C"\n\n[[lean_lib]]\nname = "D"\n' \
    > "$1/lakefile.toml"
  printf 'prelude\ninductive TA where\n  | a\n  | b\n' > "$1/A.lean"
  printf 'prelude\nimport A\ndef tb : TA := TA.a\n' > "$1/B.lean"
  printf 'prelude\nimport A\ndef tc : TA := TA.b\n' > "$1/C.lean"
  printf 'prelude\nimport B\nimport C\ndef td : TA := tb\n' > "$1/D.lean"
}
edit_a() { printf 'def aUnrelated : TA := TA.b\n' >> "$1/A.lean"; }
build() {
  local name=$1 dir=$2 rc=0
  shift 2
  : > "$work/$name.dec"
  (cd "$dir" && LAKE_USAGE_DECISIONS="$work/$name.dec" "$LAKE" build -v "$@") > "$work/$name.out" 2>&1 || rc=$?
  return $rc
}
# run NAME DIR ARGS...: `lake ARGS` in DIR, its output in work/NAME.out; sets `rc`.
run() {
  local name=$1 dir=$2
  shift 2
  rc=0
  (cd "$dir" && "$LAKE" "$@") > "$work/$name.out" 2>&1 || rc=$?
}
has() { grep -qF -- "$2" "$work/$1.out"; }
digest() { if [ -e "$1" ]; then sha256sum < "$1" | cut -c1-64; else echo missing; fi; }
githash=$(lean --githash)

## The cutoff build: build 1 compiles; after A's change, build 2 keeps B, C and D.
w=$work/w
tree "$w"
export LAKE_CACHE_DIR=$work/w.cache
store=$LAKE_CACHE_DIR/usage/v1
build b1 "$w" || fail "b1: the build failed"
edit_a "$w"
build b2 "$w" || fail "b2: the build failed"
for m in B C D; do usage_kept "$work/b2.dec" $m || fail "b2: $m not kept"; done
unset LAKE_CACHE_DIR
commit=c0ffeec0ffeec0ffeec0ffeec0ffeec0ffeec0ff
act manifest "$store" "$work/b2.dec" "$commit" buck "$work/cut.json" || fail "the cutoff manifest"
# The clean build's manifest: the same compiles, none kept; the planted wrong keep: B's kept .olean is C's bytes.
act edit "$work/cut.json" "$work/clean.json" 'for r in m["modules"].values(): r["kept"] = False'
act edit "$work/cut.json" "$work/cut-b.json" 'm["modules"]["B"]["parts"]["olean"] = m["modules"]["C"]["parts"]["olean"]'
act edit "$work/clean.json" "$work/fresh-b2.json" 'm["modules"]["B"]["parts"]["olean"] = "0" * 64 + ":1"'
# Second fresh compiles with the same bytes as the first: two deterministic compiles give two such manifests, which are
# two files, never one file given twice (row m13)
cp "$work/clean.json" "$work/clean2.json"
cp "$work/fresh-b2.json" "$work/fresh-b2-2.json"
act edit "$work/cut.json" "$work/cut-none.json" 'for r in m["modules"].values(): r["kept"] = False'
act edit "$work/clean.json" "$work/clean-id.json" 'm["modules"]["B"]["identity"] = "0" * 64'
act edit "$work/clean.json" "$work/clean-nob.json" 'del m["modules"]["B"]'
# cut-b's rows as an external builder's clean build would give them (none kept)
act edit "$work/cut-b.json" "$work/clean-b.json" 'for r in m["modules"].values(): r["kept"] = False'
# A wrong .olean beside an .ilean that is another one in every compile: the clean compile's B and two more fresh compiles
# of B each give another .ilean, and all three B's own .olean, where the cutoff build kept C's (cut-b).
act edit "$work/clean.json" "$work/clean-il.json" 'm["modules"]["B"]["parts"]["ilean"] = "0" * 63 + "a:1"'
act edit "$work/clean.json" "$work/fresh-il1.json" 'm["modules"]["B"]["parts"]["ilean"] = "0" * 63 + "b:1"'
act edit "$work/clean.json" "$work/fresh-il2.json" 'm["modules"]["B"]["parts"]["ilean"] = "0" * 63 + "c:1"'
# fresh_store NAME: a copy of the workspace's store (its entries, its enabled control) for one row.
fresh_store() { rm -rf "$work/$1"; cp -r "$work/w.cache/usage" "$work/$1"; echo "$work/$1/v1"; }
ctl() { act field "$1/ctl/cutoff" "$2"; }

## Manifest mode

st=$(fresh_store m1)
run m1 "$work" usage audit clean --commit "$commit" --manifest "$work/cut.json" --clean-manifest "$work/clean.json" --store "$st"
[ $rc = 0 ] && has m1 "usage audit: 3 kept modules recompiled, 0 differ" && ok "m1: every kept module is the clean one: 0" ||
  fail "m1: exit $rc: $(cat "$work/m1.out")"

st=$(fresh_store m2)
before=$(digest "$st/ctl/cutoff")
run m2 "$work" usage audit clean --commit "$commit" --manifest "$work/cut-b.json" --clean-manifest "$work/clean.json" --store "$st"
if [ $rc = 3 ] && has m2 "usage audit: needs confirmation: B" && [ "$(digest "$st/ctl/cutoff")" = "$before" ]
then ok "m2: a mismatch with no fresh compiles to confirm it: exit 3, nothing written"
else fail "m2: exit $rc: $(cat "$work/m2.out")"; fi

st=$(fresh_store m3)
g0=$(ctl "$st" generation)
run m3 "$work" usage audit clean --commit "$commit" --manifest "$work/cut-b.json" --clean-manifest "$work/clean.json" \
  --confirm-manifest "$work/clean.json" --confirm-manifest "$work/clean2.json" --store "$st"
if [ $rc = 1 ] && has m3 "usage audit: differs: B: olean (confirmed)" &&
    has m3 "usage audit: 3 kept modules recompiled, 1 differ" && [ "$(ctl "$st" enabled)" = false ] &&
    [ "$(ctl "$st" generation)" = $((g0 + 1)) ] && grep -q "clean audit of $commit.*B (olean)" <<< "$(ctl "$st" reason)"
then ok "m3: a planted wrong keep, confirmed by two fresh compiles: exit 1, disabled at generation $((g0 + 1))"
else fail "m3: exit $rc: $(cat "$work/m3.out"); ctl/cutoff: $(cat "$st/ctl/cutoff")"; fi
# One file given for both --confirm-manifest is one compile, which agrees with itself: refused (UNKNOWN, exit 2), also
# by another path to it, and nothing is written. Equal bytes in two files are no refusal (m3 gives clean.json and
# clean2.json).
ln -sf "$work/clean.json" "$work/clean-link.json"
for how in same link; do
  second=$work/clean.json; [ $how = link ] && second=$work/clean-link.json
  st=$(fresh_store m13-$how)
  before=$(digest "$st/ctl/cutoff")
  run m13-$how "$work" usage audit clean --commit "$commit" --manifest "$work/cut-b.json" --clean-manifest "$work/clean.json" \
    --confirm-manifest "$work/clean.json" --confirm-manifest "$second" --store "$st"
  if [ $rc = 2 ] && has m13-$how "both --confirm-manifest are the file" && ! has m13-$how "(confirmed)" &&
      [ "$(digest "$st/ctl/cutoff")" = "$before" ]
  then ok "m13-$how: one file given for both confirmations ($how path) is refused: UNKNOWN, exit 2, nothing written"
  else fail "m13-$how: exit $rc: $(cat "$work/m13-$how.out")"; fi
done

st=$(fresh_store m4)
before=$(digest "$st/ctl/cutoff")
run m4 "$work" usage audit clean --commit "$commit" --manifest "$work/cut-b.json" --clean-manifest "$work/clean.json" \
  --confirm-manifest "$work/clean.json" --confirm-manifest "$work/fresh-b2.json" --store "$st"
# Exit 6, not 0: a nondeterministic module's keep is neither confirmed nor cleared, so the audit does not pass. This is
# also the control of m9: when the parts that vary are all that differs, nothing is confirmed.
if [ $rc = 6 ] && has m4 "usage audit: nondeterministic: B: olean" && has m4 "3 kept modules recompiled, 0 differ" &&
    [ "$(digest "$st/ctl/cutoff")" = "$before" ]
then ok "m4: fresh compiles that differ from each other: nondeterministic, exit 6, the cutoff stays on"
else fail "m4: exit $rc: $(cat "$work/m4.out"); ctl/cutoff: $(cat "$st/ctl/cutoff")"; fi

st=$(fresh_store m9)
g0=$(ctl "$st" generation)
run m9 "$work" usage audit clean --commit "$commit" --manifest "$work/cut-b.json" --clean-manifest "$work/clean-il.json" \
  --confirm-manifest "$work/fresh-il1.json" --confirm-manifest "$work/fresh-il2.json" --store "$st"
if [ $rc = 1 ] && has m9 "usage audit: differs: B: olean (confirmed); nondeterministic: ilean" &&
    has m9 "usage audit: 3 kept modules recompiled, 1 differ" && [ "$(ctl "$st" enabled)" = false ] &&
    [ "$(ctl "$st" generation)" = $((g0 + 1)) ]
then ok "m9: a wrong .olean beside an .ilean that varies: confirmed on the .olean, the .ilean named, the cutoff goes off"
else fail "m9: exit $rc: $(cat "$work/m9.out"); ctl/cutoff: $(cat "$st/ctl/cutoff")"; fi

st=$(fresh_store m5)
run m5 "$work" usage audit clean --commit "$commit" --manifest "$work/cut-none.json" --clean-manifest "$work/clean.json" --store "$st"
[ $rc = 2 ] && has m5 "usage audit: UNKNOWN: no kept module could be compared (0 kept" &&
  ok "m5: a manifest set with no kept module: UNKNOWN, exit 2" || fail "m5: exit $rc: $(cat "$work/m5.out")"

st=$(fresh_store m6)
run m6 "$work" usage audit clean --commit "$commit" --manifest "$work/cut.json" --clean-manifest "$work/clean-id.json" --store "$st"
# Exit 2, not 0: B, not compared, may be a wrong keep that the audit did not see.
[ $rc = 2 ] && has m6 "usage audit: not comparable: B: identity 0000" &&
  has m6 "usage audit: UNKNOWN: compared 2 of 3 kept modules (1 not comparable)" &&
  ok "m6: a clean compile of another identity is not comparable: UNKNOWN, exit 2" || fail "m6: exit $rc: $(cat "$work/m6.out")"

# A mismatch whose fresh compiles cannot be had (a confirmation manifest has no row of B) stays a mismatch that waits
# for confirmation: exit 3, nothing written, and the line says why; it is never set aside as not comparable, which would
# pass C and D alone.
st=$(fresh_store m10)
before=$(digest "$st/ctl/cutoff")
run m10 "$work" usage audit clean --commit "$commit" --manifest "$work/cut-b.json" --clean-manifest "$work/clean.json" \
  --confirm-manifest "$work/clean.json" --confirm-manifest "$work/clean-nob.json" --store "$st"
if [ $rc = 3 ] && has m10 "usage audit: needs confirmation: B: a confirmation manifest has no row of it" &&
    ! has m10 "not comparable" &&
    [ "$(digest "$st/ctl/cutoff")" = "$before" ]
then ok "m10: a mismatch a confirmation manifest has no row of waits for confirmation: exit 3, nothing written"
else fail "m10: exit $rc: $(cat "$work/m10.out")"; fi

# A row that a build kept is no compile of that build. The cutoff manifest given as the clean build's: every kept
# module, the planted wrong keep B among them, would be compared with itself; none is comparable (exit 2).
st=$(fresh_store m11)
run m11 "$work" usage audit clean --commit "$commit" --manifest "$work/cut-b.json" --clean-manifest "$work/cut-b.json" \
  --store "$st"
[ $rc = 2 ] && has m11 "usage audit: not comparable: B: the clean build kept it" &&
  has m11 "usage audit: UNKNOWN: no kept module could be compared (3 kept, 3 not comparable)" &&
  ok "m11: a clean manifest whose rows say kept is no clean build: UNKNOWN, exit 2" ||
  fail "m11: exit $rc: $(cat "$work/m11.out")"
# A confirmation manifest whose row of B says kept gives no fresh compile of B: B waits for confirmation (exit 3), not
# nondeterministic against its own kept bytes, and the line says why.
st=$(fresh_store m12)
before=$(digest "$st/ctl/cutoff")
run m12 "$work" usage audit clean --commit "$commit" --manifest "$work/cut-b.json" --clean-manifest "$work/clean.json" \
  --confirm-manifest "$work/cut-b.json" --confirm-manifest "$work/clean.json" --store "$st"
if [ $rc = 3 ] && has m12 "usage audit: needs confirmation: B: a confirmation manifest kept it, so it is no fresh compile" &&
    ! has m12 "nondeterministic" &&
    [ "$(digest "$st/ctl/cutoff")" = "$before" ]
then ok "m12: a confirmation manifest that kept the module gives no fresh compile: exit 3, nothing written"
else fail "m12: exit $rc: $(cat "$work/m12.out")"; fi

run m7 "$work" usage audit clean --commit 1111111111111111111111111111111111111111 --manifest "$work/cut.json" \
  --clean-manifest "$work/clean.json" --store "$(fresh_store m7)"
[ $rc != 0 ] && has m7 "is a manifest of $commit, not of 1111" && ok "m7: a manifest of another commit is refused" ||
  fail "m7: exit $rc: $(cat "$work/m7.out")"

st=$(fresh_store m8)
run m8 "$work" usage audit clean --commit "$commit" --manifest "$work/cut-b.json" --clean-manifest "$work/clean.json" --json --store "$st"
if [ $rc = 3 ] && [ "$(python3 -c 'import json,sys; j=json.load(open(sys.argv[1])); print(j["kept"], j["compared"], j["confirm"])' "$work/m8.out")" = "3 3 ['B']" ]
then ok "m8: --json gives the counts and the modules to confirm"
else fail "m8: exit $rc: $(cat "$work/m8.out")"; fi

## Lake mode: a clean `lake build` of a fresh tree at the audited commit

# lake_tree DIR: a fresh tree of the workspace as build 2 saw it, committed with fixed names and dates, so that every
# such tree is the same commit; prints it.
lake_tree() {
  tree "$1"
  edit_a "$1"
  (cd "$1" && export GIT_AUTHOR_NAME=t GIT_AUTHOR_EMAIL=t@e GIT_COMMITTER_NAME=t GIT_COMMITTER_EMAIL=t@e \
      GIT_AUTHOR_DATE='2026-01-01T00:00:00Z' GIT_COMMITTER_DATE='2026-01-01T00:00:00Z' &&
    git init -q && git add -A && git commit -qm t && git rev-parse HEAD)
}
l1=$work/l1
lcommit=$(lake_tree "$l1")
act manifest "$store" "$work/b2.dec" "$lcommit" lake "$work/lake-cut.json" || fail "the Lake manifest"
# a file that git ignores is no change of the tree (the control of l5 and l6)
mkdir -p "$l1/.git/info" && printf 'scratch.txt\n' >> "$l1/.git/info/exclude"
echo notes > "$l1/scratch.txt"
LAKE_CACHE_DIR=$work/l1.cache run l1 "$l1" usage audit clean --commit "$lcommit" --manifest "$work/lake-cut.json"
[ $rc = 0 ] && has l1 "usage audit: 3 kept modules recompiled, 0 differ" &&
  ok "l1: Lake mode, a clean build of a fresh tree with an ignored file: every kept module is the clean one" ||
  fail "l1: exit $rc: $(cat "$work/l1.out")"

l2=$work/l2
lcommit2=$(lake_tree "$l2")
[ "$lcommit2" = "$lcommit" ] || fail "l2: the fresh tree's commit is $lcommit2, not $lcommit"
act edit "$work/lake-cut.json" "$work/lake-cut-b.json" \
  'm["modules"]["B"]["parts"]["olean"] = m["modules"]["C"]["parts"]["olean"]'
LAKE_CACHE_DIR=$work/l2.cache run l2 "$l2" usage audit clean --commit "$lcommit" --manifest "$work/lake-cut-b.json"
l2ctl=$work/l2.cache/usage/v1
if [ $rc = 1 ] && has l2 "usage audit: differs: B: olean" && has l2 "(confirmed)" && [ "$(ctl "$l2ctl" enabled)" = false ]
then ok "l2: Lake mode, a planted wrong keep: two recompiles agree with each other, differ from it, the cutoff goes off"
else fail "l2: exit $rc: $(cat "$work/l2.out"); ctl/cutoff: $(cat "$l2ctl/ctl/cutoff" 2> /dev/null)"; fi

# A tree that has a build directory is not built clean; nor is one at another commit.
LAKE_CACHE_DIR=$work/l3.cache run l3 "$l1" usage audit clean --commit "$lcommit" --manifest "$work/lake-cut.json"
[ $rc != 0 ] && has l3 "a clean build needs a tree without a build directory" &&
  ok "l3: a tree with a build directory is refused" || fail "l3: exit $rc: $(cat "$work/l3.out")"
l4=$work/l4
lake_tree "$l4" > /dev/null
LAKE_CACHE_DIR=$work/l4.cache run l4 "$l4" usage audit clean --commit "$commit" --manifest "$work/cut.json"
[ $rc != 0 ] && has l4 "not $commit; a clean build is of the audited commit" &&
  ok "l4: a workspace at another commit is refused" || fail "l4: exit $rc: $(cat "$work/l4.out")"
# A tree at the audited commit with a change that the commit does not hold is refused before it is built: the build
# would compile the files as they are. An uncommitted edit of B, and an untracked source file.
l5=$work/l5
lake_tree "$l5" > /dev/null
printf 'def tb2 : TA := TA.b\n' >> "$l5/B.lean"
LAKE_CACHE_DIR=$work/l5.cache run l5 "$l5" usage audit clean --commit "$lcommit" --manifest "$work/lake-cut.json"
if [ $rc != 0 ] && has l5 "has changes that it does not hold ( M B.lean" && has l5 "commit or stash them" &&
    [ ! -e "$l5/.lake/build" ] && [ "$(ctl "$work/l5.cache/usage/v1" enabled 2> /dev/null)" != false ]
then ok "l5: a tree with an uncommitted edit is refused: nothing is built, the cutoff stays on"
else fail "l5: exit $rc: $(cat "$work/l5.out"); $(ls -A "$l5" "$l5/.lake" 2> /dev/null | tr '\n' ' ')"; fi
l6=$work/l6
lake_tree "$l6" > /dev/null
printf 'prelude\nimport A\ndef te : TA := TA.a\n' > "$l6/E.lean"
LAKE_CACHE_DIR=$work/l6.cache run l6 "$l6" usage audit clean --commit "$lcommit" --manifest "$work/lake-cut.json"
if [ $rc != 0 ] && has l6 "has changes that it does not hold (?? E.lean" && [ ! -e "$l6/.lake/build" ]
then ok "l6: a tree with an untracked file is refused, and nothing is built"
else fail "l6: exit $rc: $(cat "$work/l6.out")"; fi
# Git's settings do not hide a change: an untracked file with `status.showUntrackedFiles=no`, and an edited submodule
# whose committed `.gitmodules` says `ignore = dirty`.
l7=$work/l7
lake_tree "$l7" > /dev/null
git -C "$l7" config status.showUntrackedFiles no
printf 'prelude\nimport A\ndef te : TA := TA.a\n' > "$l7/E.lean"
LAKE_CACHE_DIR=$work/l7.cache run l7 "$l7" usage audit clean --commit "$lcommit" --manifest "$work/lake-cut.json"
if [ $rc != 0 ] && has l7 "has changes that it does not hold (?? E.lean" && [ ! -e "$l7/.lake/build" ]
then ok "l7: an untracked file is refused also with status.showUntrackedFiles=no"
else fail "l7: exit $rc: $(cat "$work/l7.out")"; fi
# gcommit DIR: commits all of DIR with fixed names and dates; prints the commit.
gcommit() {
  (cd "$1" && export GIT_AUTHOR_NAME=t GIT_AUTHOR_EMAIL=t@e GIT_COMMITTER_NAME=t GIT_COMMITTER_EMAIL=t@e \
      GIT_AUTHOR_DATE='2026-01-01T00:00:00Z' GIT_COMMITTER_DATE='2026-01-01T00:00:00Z' &&
    git add -A && git commit -qm t && git rev-parse HEAD)
}
subrepo=$work/subrepo
mkdir -p "$subrepo" && echo one > "$subrepo/f.txt" && git -C "$subrepo" init -q && gcommit "$subrepo" > /dev/null
l8=$work/l8
lake_tree "$l8" > /dev/null
git -C "$l8" -c protocol.file.allow=always submodule add -q "$subrepo" sub
git -C "$l8" config -f .gitmodules submodule.sub.ignore dirty
l8commit=$(gcommit "$l8")
act manifest "$store" "$work/b2.dec" "$l8commit" lake "$work/l8-cut.json" || fail "the l8 manifest"
echo two >> "$l8/sub/f.txt"
LAKE_CACHE_DIR=$work/l8.cache run l8 "$l8" usage audit clean --commit "$l8commit" --manifest "$work/l8-cut.json"
if [ $rc != 0 ] && has l8 "has changes that it does not hold ( M sub" && [ ! -e "$l8/.lake/build" ]
then ok "l8: an edited submodule is refused also when .gitmodules says ignore = dirty"
else fail "l8: exit $rc: $(cat "$work/l8.out")"; fi
# A package the workspace requires is a tree of its own: an uncommitted edit in a path dependency outside the
# repository is refused, naming the package; so is a dependency that no commit holds (no repository of its own).
dep=$work/dep
mkdir -p "$dep" && printf 'name = "dep"\n' > "$dep/lakefile.toml" && printf '/.lake\n' > "$dep/.gitignore"
git -C "$dep" init -q && gcommit "$dep" > /dev/null
l9=$work/l9
lake_tree "$l9" > /dev/null
printf '\n[[require]]\nname = "dep"\npath = "%s"\n' "$dep" >> "$l9/lakefile.toml"
l9commit=$(gcommit "$l9")
act manifest "$store" "$work/b2.dec" "$l9commit" lake "$work/l9-cut.json" || fail "the l9 manifest"
printf '# an edit no commit holds\n' >> "$dep/lakefile.toml"
LAKE_CACHE_DIR=$work/l9.cache run l9 "$l9" usage audit clean --commit "$l9commit" --manifest "$work/l9-cut.json"
if [ $rc != 0 ] && has l9 "dep:  M lakefile.toml" && [ ! -e "$l9/.lake/build" ]
then ok "l9: an uncommitted edit in a required package's directory is refused, naming the package"
else fail "l9: exit $rc: $(cat "$work/l9.out")"; fi
dep2=$work/dep2
mkdir -p "$dep2" && printf 'name = "dep2"\n' > "$dep2/lakefile.toml"
l10=$work/l10
lake_tree "$l10" > /dev/null
printf '\n[[require]]\nname = "dep2"\npath = "%s"\n' "$dep2" >> "$l10/lakefile.toml"
l10commit=$(gcommit "$l10")
act manifest "$store" "$work/b2.dec" "$l10commit" lake "$work/l10-cut.json" || fail "the l10 manifest"
LAKE_CACHE_DIR=$work/l10.cache run l10 "$l10" usage audit clean --commit "$l10commit" --manifest "$work/l10-cut.json"
# (dep2 lies below this test's directory: in a repository that ignores it, its configuration file is not tracked; in
# one that does not, it is untracked; in none, git cannot read it; each names the package)
if [ $rc != 0 ] && has l10 "dep2" && [ ! -e "$l10/.lake/build" ]
then ok "l10: a required package that no commit holds is refused, naming the package"
else fail "l10: exit $rc: $(cat "$work/l10.out")"; fi
# A source that git ignores and the clean build compiles (B imports the ignored Gen) is not the commit's: refused.
l11=$work/l11
lake_tree "$l11" > /dev/null
printf '\n[[lean_lib]]\nname = "Gen"\n' >> "$l11/lakefile.toml"
printf 'prelude\nimport A\nimport Gen\ndef tb : TA := TA.a\n' > "$l11/B.lean"
printf 'Gen.lean\n' > "$l11/.gitignore"
l11commit=$(gcommit "$l11")
printf 'prelude\nimport A\ndef tg : TA := TA.a\n' > "$l11/Gen.lean"
act manifest "$store" "$work/b2.dec" "$l11commit" lake "$work/l11-cut.json" || fail "the l11 manifest"
LAKE_CACHE_DIR=$work/l11.cache run l11 "$l11" usage audit clean --commit "$l11commit" --manifest "$work/l11-cut.json"
if [ $rc != 0 ] && has l11 "compiled sources that git does not track" && has l11 "Gen.lean" &&
    ! has l11 "kept modules recompiled"
then ok "l11: a clean build that compiled a source git ignores is refused"
else fail "l11: exit $rc: $(cat "$work/l11.out")"; fi
# A source in a git submodule (the library Gen, whose `srcDir` is the submodule `vendor`, which B imports) is the
# commit's: git lists it only with --recurse-submodules, and the audit does not refuse it as untracked; it compares.
subsrc=$work/subsrc
mkdir -p "$subsrc" && printf 'prelude\nimport A\ndef tg : TA := TA.a\n' > "$subsrc/Gen.lean"
git -C "$subsrc" init -q && gcommit "$subsrc" > /dev/null
l12=$work/l12
lake_tree "$l12" > /dev/null
git -C "$l12" -c protocol.file.allow=always submodule add -q "$subsrc" vendor
printf '\n[[lean_lib]]\nname = "Gen"\nsrcDir = "vendor"\n' >> "$l12/lakefile.toml"
printf 'prelude\nimport A\nimport Gen\ndef tb : TA := TA.a\n' > "$l12/B.lean"
l12commit=$(gcommit "$l12")
act manifest "$store" "$work/b2.dec" "$l12commit" lake "$work/l12-cut.json" || fail "the l12 manifest"
LAKE_CACHE_DIR=$work/l12.cache run l12 "$l12" usage audit clean --commit "$l12commit" --manifest "$work/l12-cut.json"
if [ -e "$l12/.lake/build" ] && ! has l12 "compiled sources that git does not track" &&
    ! has l12 "has changes that it does not hold" && has l12 "kept module"
then ok "l12: a compiled source in a git submodule is the commit's: not refused, the audit compares (exit $rc)"
else fail "l12: exit $rc: $(cat "$work/l12.out")"; fi
# A tracked file whose edits git is told not to look at (`update-index --skip-worktree`, `--assume-unchanged`) and
# that is edited: `git status` prints nothing, so the audit asks `git ls-files -v`, and refuses the tree, saying how to
# clear the mark.
for flag in skip-worktree assume-unchanged; do
  t=$work/l13-$flag
  lake_tree "$t" > /dev/null
  git -C "$t" update-index --$flag B.lean
  printf 'def tb2 : TA := TA.b\n' >> "$t/B.lean"
  [ -z "$(git -C "$t" status --porcelain)" ] || fail "l13-$flag: UNKNOWN: git status shows the edit, so the row tests nothing"
  LAKE_CACHE_DIR=$work/l13-$flag.cache run l13-$flag "$t" usage audit clean --commit "$lcommit" --manifest "$work/lake-cut.json"
  if [ $rc != 0 ] && has l13-$flag "B.lean: git does not look at its edits" &&
      has l13-$flag "git update-index --no-skip-worktree --no-assume-unchanged" && [ ! -e "$t/.lake/build" ]
  then ok "l13-$flag: an edited file that git does not look at ($flag) is refused, and nothing is built"
  else fail "l13-$flag: exit $rc: $(cat "$work/l13-$flag.out")"; fi
done
# A sparse checkout marks each file outside its cone skip-worktree, here C.lean, which is then missing from the tree:
# refused, saying how to leave the sparse checkout.
l13s=$work/l13s
lake_tree "$l13s" > /dev/null
git -C "$l13s" sparse-checkout set --no-cone '/*' '!/C.lean' > "$work/l13s-sparse.out" 2>&1
[ ! -e "$l13s/C.lean" ] && [ -z "$(git -C "$l13s" status --porcelain)" ] ||
  fail "l13s: UNKNOWN: the sparse checkout left C.lean or git status shows a change, so the row tests nothing"
LAKE_CACHE_DIR=$work/l13s.cache run l13s "$l13s" usage audit clean --commit "$lcommit" --manifest "$work/lake-cut.json"
if [ $rc != 0 ] && has l13s "C.lean: git does not look at its edits" && has l13s "git sparse-checkout disable" &&
    [ ! -e "$l13s/.lake/build" ]
then ok "l13s: a sparse checkout is refused, naming a file outside its cone, and nothing is built"
else fail "l13s: exit $rc: $(cat "$work/l13s.out")"; fi
# Sources outside the package's directory, in its repository (`srcDir = "../src/../src"`; tests/lake has
# `../../src/lake`): the audit reads the repository from its top and compares real paths, so they are the commit's,
# and it compares.
# src_tree DIR: a repository with the workspace in DIR/pkg and its sources in DIR/src, committed; prints the commit.
src_tree() {
  tree "$1/src" && edit_a "$1/src" && mkdir -p "$1/pkg"
  sed '1a srcDir = "../src/../src"' "$1/src/lakefile.toml" > "$1/pkg/lakefile.toml" && rm "$1/src/lakefile.toml"
  git -C "$1" init -q && gcommit "$1"
}
l14=$work/l14
l14commit=$(src_tree "$l14")
act manifest "$store" "$work/b2.dec" "$l14commit" lake "$work/l14-cut.json" || fail "the l14 manifest"
LAKE_CACHE_DIR=$work/l14.cache run l14 "$l14/pkg" usage audit clean --commit "$l14commit" --manifest "$work/l14-cut.json"
if [ -e "$l14/pkg/.lake/build" ] && ! has l14 "does not track" && ! has l14 "has changes that it does not hold" &&
    has l14 "kept module"
then ok "l14: sources outside the package's directory (srcDir with an inner ..) are the commit's: the audit compares (exit $rc)"
else fail "l14: exit $rc: $(cat "$work/l14.out")"; fi
# The same layout with an edited source outside the package's directory that git is told not to look at: refused.
l14h=$work/l14h
[ "$(src_tree "$l14h")" = "$l14commit" ] || fail "l14h: the tree's commit is not l14's"
git -C "$l14h" update-index --skip-worktree src/B.lean
printf 'def tb2 : TA := TA.b\n' >> "$l14h/src/B.lean"
[ -z "$(git -C "$l14h" status --porcelain)" ] || fail "l14h: UNKNOWN: git status shows the edit, so the row tests nothing"
LAKE_CACHE_DIR=$work/l14h.cache run l14h "$l14h/pkg" usage audit clean --commit "$l14commit" --manifest "$work/l14-cut.json"
if [ $rc != 0 ] && has l14h "src/B.lean: git does not look at its edits" && [ ! -e "$l14h/pkg/.lake/build" ]
then ok "l14h: an edit outside the package's directory that git does not look at is refused, and nothing is built"
else fail "l14h: exit $rc: $(cat "$work/l14h.out")"; fi
# A clean required package (a path dependency, a repository of its own) passes the check: l9 and l10 are refusals.
dep3=$work/dep3
mkdir -p "$dep3" && printf 'name = "dep3"\n' > "$dep3/lakefile.toml" && printf '/.lake\n' > "$dep3/.gitignore"
git -C "$dep3" init -q && gcommit "$dep3" > /dev/null
l15=$work/l15
lake_tree "$l15" > /dev/null
printf '\n[[require]]\nname = "dep3"\npath = "%s"\n' "$dep3" >> "$l15/lakefile.toml"
l15commit=$(gcommit "$l15")
act manifest "$store" "$work/b2.dec" "$l15commit" lake "$work/l15-cut.json" || fail "the l15 manifest"
LAKE_CACHE_DIR=$work/l15.cache run l15 "$l15" usage audit clean --commit "$l15commit" --manifest "$work/l15-cut.json"
if [ -e "$l15/.lake/build" ] && ! has l15 "has changes that it does not hold" && ! has l15 "no git checkout" &&
    ! has l15 "is not tracked by git there" && ! has l15 "does not track" && has l15 "kept module"
then ok "l15: a clean required package passes the check: the audit compares (exit $rc)"
else fail "l15: exit $rc: $(cat "$work/l15.out")"; fi
# An edited file in a git submodule that git is told not to look at: `git status` prints nothing; `git ls-files -v
# --recurse-submodules` shows it. Refused.
l17=$work/l17
lake_tree "$l17" > /dev/null
git -C "$l17" -c protocol.file.allow=always submodule add -q "$subsrc" vendor
printf '\n[[lean_lib]]\nname = "Gen"\nsrcDir = "vendor"\n' >> "$l17/lakefile.toml"
printf 'prelude\nimport A\nimport Gen\ndef tb : TA := TA.a\n' > "$l17/B.lean"
l17commit=$(gcommit "$l17")
act manifest "$store" "$work/b2.dec" "$l17commit" lake "$work/l17-cut.json" || fail "the l17 manifest"
git -C "$l17/vendor" update-index --skip-worktree Gen.lean
printf 'def tg2 : TA := TA.b\n' >> "$l17/vendor/Gen.lean"
[ -z "$(git -C "$l17" status --porcelain)" ] || fail "l17: UNKNOWN: git status shows the edit, so the row tests nothing"
LAKE_CACHE_DIR=$work/l17.cache run l17 "$l17" usage audit clean --commit "$l17commit" --manifest "$work/l17-cut.json"
if [ $rc != 0 ] && has l17 "vendor/Gen.lean: git does not look at its edits" && [ ! -e "$l17/.lake/build" ]
then ok "l17: an edited file in a submodule that git does not look at is refused, and nothing is built"
else fail "l17: exit $rc: $(cat "$work/l17.out")"; fi
# A required package that an earlier build left with a build directory (here with an ignored source, Gen.lean): its
# modules would be replayed, not compiled, so nothing would show their sources. Refused, naming the package.
dep4=$work/dep4
mkdir -p "$dep4" && printf 'name = "dep4"\n\n[[lean_lib]]\nname = "Gen"\n' > "$dep4/lakefile.toml"
printf '/.lake\nGen.lean\nlake-manifest.json\n' > "$dep4/.gitignore"
git -C "$dep4" init -q && gcommit "$dep4" > /dev/null
printf 'prelude\ninductive TG where\n  | g\n' > "$dep4/Gen.lean"
(cd "$dep4" && "$LAKE" build Gen) > "$work/dep4-build.out" 2>&1 || fail "dep4: its build failed: $(cat "$work/dep4-build.out")"
[ -d "$dep4/.lake/build" ] || fail "l16: UNKNOWN: dep4 has no build directory, so the row tests nothing"
l16=$work/l16
lake_tree "$l16" > /dev/null
printf '\n[[require]]\nname = "dep4"\npath = "%s"\n' "$dep4" >> "$l16/lakefile.toml"
l16commit=$(gcommit "$l16")
act manifest "$store" "$work/b2.dec" "$l16commit" lake "$work/l16-cut.json" || fail "the l16 manifest"
LAKE_CACHE_DIR=$work/l16.cache run l16 "$l16" usage audit clean --commit "$l16commit" --manifest "$work/l16-cut.json"
if [ $rc != 0 ] && has l16 "dep4: its build directory" && [ ! -e "$l16/.lake/build" ]
then ok "l16: a required package with a build directory from an earlier build is refused, naming it; nothing is built"
else fail "l16: exit $rc: $(cat "$work/l16.out")"; fi
# An ignored lakefile.lean beside the tracked lakefile.toml, which Lake loads instead: refused, naming the file.
l18=$work/l18
lake_tree "$l18" > /dev/null
printf '/.lake\nlakefile.lean\n' > "$l18/.gitignore"
l18commit=$(gcommit "$l18")
printf 'import Lake\nopen Lake DSL\npackage audit\nlean_lib A\nlean_lib B\nlean_lib C\n@[default_target] lean_lib D\n' \
  > "$l18/lakefile.lean"
act manifest "$store" "$work/b2.dec" "$l18commit" lake "$work/l18-cut.json" || fail "the l18 manifest"
LAKE_CACHE_DIR=$work/l18.cache run l18 "$l18" usage audit clean --commit "$l18commit" --manifest "$work/l18-cut.json"
if [ $rc != 0 ] && has l18 "lakefile.lean is not tracked by git there" && [ ! -e "$l18/.lake/build" ]
then ok "l18: an ignored lakefile.lean that Lake loads instead of the tracked lakefile.toml is refused"
else fail "l18: exit $rc: $(cat "$work/l18.out")"; fi
# Package overrides, which put another package where the manifest names one: `.lake/package-overrides.json` (ignored
# with /.lake), and `--packages`, which the clean build does not get. Each puts a copy of the required package dep3 (a
# clean checkout of its own) in its place, in a tree of its own. Both refused.
dep3b=$work/dep3b
cp -r "$dep3" "$dep3b"
over() {
  printf '{"version": "1.1.0", "packages": [{"type": "path", "name": "dep3", "inherited": false, "dir": "%s"}]}\n' \
    "$dep3b" > "$1"
}
over_tree() {
  lake_tree "$1" > /dev/null
  printf '/.lake\n' > "$1/.gitignore"
  printf '\n[[require]]\nname = "dep3"\npath = "%s"\n' "$dep3" >> "$1/lakefile.toml"
  gcommit "$1"
}
l19=$work/l19
l19commit=$(over_tree "$l19")
mkdir -p "$l19/.lake" && over "$l19/.lake/package-overrides.json"
act manifest "$store" "$work/b2.dec" "$l19commit" lake "$work/l19-cut.json" || fail "the l19 manifest"
LAKE_CACHE_DIR=$work/l19.cache run l19 "$l19" usage audit clean --commit "$l19commit" --manifest "$work/l19-cut.json"
if [ $rc != 0 ] && has l19 "package-overrides.json" && [ ! -e "$l19/.lake/build" ]
then ok "l19: a package-overrides.json that puts another dep3 in place is refused, and nothing is built"
else fail "l19: exit $rc: $(cat "$work/l19.out")"; fi
l20=$work/l20
l20commit=$(over_tree "$l20")
over "$work/overrides.json"
act manifest "$store" "$work/b2.dec" "$l20commit" lake "$work/l20-cut.json" || fail "the l20 manifest"
LAKE_CACHE_DIR=$work/l20.cache run l20 "$l20" usage audit clean --commit "$l20commit" --manifest "$work/l20-cut.json" \
  --packages "$work/overrides.json"
if [ $rc != 0 ] && has l20 "--packages" && [ ! -e "$l20/.lake/build" ]
then ok "l20: --packages that puts another dep3 in place is refused, and nothing is built"
else fail "l20: exit $rc: $(cat "$work/l20.out")"; fi
# Options that change the workspace that the audit loads, which the clean build (a bare `lake build`) does not get: -K,
# another configuration file (here lakefile.toml named beside an ignored lakefile.lean, which the clean build would load:
# l18's fault again), and --update. Each is refused in a tree of its own, and nothing is built.
opt_row() {  # opt_row NAME WANT LEAN ARGS...: LEAN=1 puts an ignored lakefile.lean beside the tracked lakefile.toml
  local name=$1 want=$2 lean=$3 dir=$work/$1 c
  shift 3
  lake_tree "$dir" > /dev/null
  printf '/.lake\nlakefile.lean\n' > "$dir/.gitignore"
  c=$(gcommit "$dir")
  [ "$lean" = 1 ] && printf 'import Lake\nopen Lake DSL\npackage audit\nlean_lib A\nlean_lib B\nlean_lib C\n@[default_target] lean_lib D\n' \
    > "$dir/lakefile.lean"
  act manifest "$store" "$work/b2.dec" "$c" lake "$work/$name-cut.json" || fail "the $name manifest"
  LAKE_CACHE_DIR=$work/$name.cache run "$name" "$dir" usage audit clean --commit "$c" --manifest "$work/$name-cut.json" "$@"
  if [ $rc != 0 ] && has "$name" "$want would load another workspace" && [ ! -e "$dir/.lake/build" ]
  then ok "$name: $want is refused, and nothing is built"
  else fail "$name: exit $rc: $(cat "$work/$name.out")"; fi
}
opt_row l23 -K 0 -K audit.x=1
opt_row l24 --file 1 --file lakefile.toml
opt_row l25 --update 0 --update
# A package from git at a branch, whose commit the root's manifest gives: when git ignores that manifest, the commit
# does not fix the package's commit (with no manifest, Lake takes the branch as it is today, as a fresh clone does).
# Refused, naming the manifest, which the load wrote. The control l22 is the same tree with the manifest committed.
dep5=$work/dep5
mkdir -p "$dep5" && printf 'name = "dep5"\n' > "$dep5/lakefile.toml" && printf '/.lake\n' > "$dep5/.gitignore"
git -C "$dep5" init -q && gcommit "$dep5" > /dev/null && git -C "$dep5" branch -M master
git_dep5() { printf '\n[[require]]\nname = "dep5"\ngit = "%s"\nrev = "master"\n' "$dep5" >> "$1/lakefile.toml"; }
l21=$work/l21
lake_tree "$l21" > /dev/null
printf '/.lake\nlake-manifest.json\n' > "$l21/.gitignore"
git_dep5 "$l21"
l21commit=$(gcommit "$l21")
act manifest "$store" "$work/b2.dec" "$l21commit" lake "$work/l21-cut.json" || fail "the l21 manifest"
LAKE_CACHE_DIR=$work/l21.cache run l21 "$l21" usage audit clean --commit "$l21commit" --manifest "$work/l21-cut.json"
if [ $rc != 0 ] && has l21 "lake-manifest.json names a package from git but is not tracked by git there" &&
    [ -e "$l21/lake-manifest.json" ] && [ ! -e "$l21/.lake/build" ]
then ok "l21: an ignored root manifest that names a package from git is refused, and nothing is built"
else fail "l21: exit $rc: $(cat "$work/l21.out")"; fi
l22=$work/l22
lake_tree "$l22" > /dev/null
printf '/.lake\n' > "$l22/.gitignore"
git_dep5 "$l22"
(cd "$l22" && "$LAKE" resolve-deps) > "$work/l22-resolve.out" 2>&1 || fail "l22: resolve-deps: $(cat "$work/l22-resolve.out")"
[ -e "$l22/lake-manifest.json" ] || fail "l22: UNKNOWN: resolve-deps wrote no manifest, so the row tests nothing"
l22commit=$(gcommit "$l22")
act manifest "$store" "$work/b2.dec" "$l22commit" lake "$work/l22-cut.json" || fail "the l22 manifest"
LAKE_CACHE_DIR=$work/l22.cache run l22 "$l22" usage audit clean --commit "$l22commit" --manifest "$work/l22-cut.json"
if [ -e "$l22/.lake/build" ] && ! has l22 "is not tracked by git there" && ! has l22 "has changes that it does not hold" &&
    has l22 "kept module"
then ok "l22: the same package from git with the root's manifest committed passes the check: the audit compares (exit $rc)"
else fail "l22: exit $rc: $(cat "$work/l22.out")"; fi

# Options that an earlier `lake -K` saved in `.lake/config` (its build directory removed, its configuration kept): Lake
# reuses them without -R, and git shows nothing. The audit elaborates the configuration again, so neither it nor its
# clean build loads them. With x set, the tracked lakefile.lean puts the tracked root X in D, which the clean build
# would compile.
l26=$work/l26
tree "$l26"
edit_a "$l26"
rm "$l26/lakefile.toml"
printf 'import Lake\nopen Lake DSL\npackage audit\nlean_lib A\nlean_lib B\nlean_lib C\n@[default_target] lean_lib D where\n  roots := if (get_config? x).isSome then #[`D, `X] else #[`D]\n' \
  > "$l26/lakefile.lean"
printf 'prelude\nimport A\ndef tx : TA := TA.a\n' > "$l26/X.lean"
printf '/.lake\n' > "$l26/.gitignore"
(cd "$l26" && LAKE_CACHE_DIR=$work/l26-k.cache "$LAKE" -R -K x=1 build) > "$work/l26-k.out" 2>&1 ||
  fail "l26: the build with -K x=1: $(cat "$work/l26-k.out")"
[ -e "$l26/.lake/build/lib/lean/X.olean" ] || fail "l26: UNKNOWN: the build with -K x=1 compiled no X, so the row tests nothing"
rm -rf "$l26/.lake/build"
git -C "$l26" init -q
l26commit=$(gcommit "$l26")
act manifest "$store" "$work/b2.dec" "$l26commit" lake "$work/l26-cut.json" || fail "the l26 manifest"
LAKE_CACHE_DIR=$work/l26.cache run l26 "$l26" usage audit clean --commit "$l26commit" --manifest "$work/l26-cut.json"
if [ -e "$l26/.lake/build/lib/lean/D.olean" ] && [ ! -e "$l26/.lake/build/lib/lean/X.olean" ] &&
    ! has l26 "has changes that it does not hold" && ! has l26 "would load another workspace"
then ok "l26: options that an earlier lake -K saved are not used: the clean build compiles D and no X (exit $rc)"
else fail "l26: exit $rc, X compiled: $([ -e "$l26/.lake/build/lib/lean/X.olean" ] && echo yes || echo no): $(cat "$work/l26.out")"; fi

# A module that postpones code generation (`compiler.postponeCompile`) and whose code-generation job the clean build
# runs, because X `meta import`s it and evaluates its function: its build directory then holds its `.ir.sig` and `.ir`,
# which its compile does not make and its entry lists as not made. The audit compares the compile's parts (the clean
# build's entry) and passes. (An `initialize`d declaration is left out: the interpreter cannot run one of a postponed
# module before its IR record lands.)
pp_tree() {
  mkdir -p "$1/T"
  printf 'name = "pp"\ndefaultTargets = ["T"]\n[leanOptions]\ncompiler.postponeCompile = true\n[[lean_lib]]\nname = "T"\n' \
    > "$1/lakefile.toml"
  printf 'module\nimport T.X\nimport T.N\n' > "$1/T.lean"
  printf 'module\npublic def h0 : Nat := 0\n' > "$1/T/H.lean"
  printf 'module\nimport T.H\npublic def aFn (n : Nat) : Nat := n + 1\n' > "$1/T/A.lean"
  printf 'module\npublic meta import T.A\nimport T.H\n#eval show IO Unit from do IO.println s!"aFn: {aFn 1}"\n' \
    > "$1/T/X.lean"
  printf 'module\nimport T.A\nimport T.H\npublic def n0 : Nat := aFn 2\n' > "$1/T/N.lean"
}
pp_edit() { printf 'module\npublic def h0 : Nat := 0\npublic def h1 : Nat := 1\n' > "$1/T/H.lean"; }
pp=$work/pp
pp_tree "$pp"
LAKE_CACHE_DIR=$work/pp.cache build pp1 "$pp" || fail "pp1: the build failed"
pp_edit "$pp"
LAKE_CACHE_DIR=$work/pp.cache build pp2 "$pp" || fail "pp2: the build failed"
usage_kept "$work/pp2.dec" T.A && ok "pp2: the postponed module T.A is kept (premise)" || fail "pp2: T.A not kept"
ppl=$work/ppl
ppcommit=$(pp_tree "$ppl" && pp_edit "$ppl" && cd "$ppl" && export GIT_AUTHOR_NAME=t GIT_AUTHOR_EMAIL=t@e \
  GIT_COMMITTER_NAME=t GIT_COMMITTER_EMAIL=t@e GIT_AUTHOR_DATE='2026-01-01T00:00:00Z' \
  GIT_COMMITTER_DATE='2026-01-01T00:00:00Z' && git init -q && git add -A && git commit -qm t && git rev-parse HEAD)
act manifest "$work/pp.cache/usage/v1" "$work/pp2.dec" "$ppcommit" lake "$work/pp-cut.json" > "$work/pp-cut.txt" ||
  fail "the postponed manifest"
npp=$(python3 -c 'import json,sys; print(sum(r["kept"] for r in json.load(open(sys.argv[1]))["modules"].values()))' \
  "$work/pp-cut.json")
LAKE_CACHE_DIR=$work/ppl.cache run pp "$ppl" usage audit clean --commit "$ppcommit" --manifest "$work/pp-cut.json"
if [ $rc = 0 ] && has pp "usage audit: $npp kept modules recompiled, 0 differ" && ! has pp "not comparable" &&
    [ -e "$ppl/.lake/build/lib/lean/T/A.ir" ]
then ok "pp: Lake mode passes a kept postponed module whose code generation the clean build ran ($npp kept)"
else fail "pp: exit $rc: $(cat "$work/pp.out"); A.ir: $(ls "$ppl/.lake/build/lib/lean/T/" 2> /dev/null | tr '\n' ' ')"; fi

## The record and the re-enable

T=$work/target/usage/v1
S=$work/staging/usage/v1
t0=1111111111111111111111111111111111111111
run t-init "$work" usage control init --store "$T"
[ $rc = 0 ] || fail "target init: $(cat "$work/t-init.out")"
run t-off "$work" usage control disable --reason planted --toolchain $t0 --store "$T"
[ $rc = 0 ] || fail "target disable: $(cat "$work/t-off.out")"
run s-init "$work" usage control init --store "$S"
[ $rc = 0 ] || fail "staging init: $(cat "$work/s-init.out")"
mkdir -p "$S/manifests/$commit"
cp "$work/cut.json" "$S/manifests/$commit/buck.json"
printf '{"createdAt":"2026-12-24T00:00:00Z","nonce":"5eed5eed5eed5eed5eed5eed5eed5eed"}' > "$S/ctl/staging"
sleep 1
audit_run() {
  local name=$1 id=$2
  shift 2
  run "$name" "$work" usage audit clean --commit "$commit" --manifest buck --audit-run "$id" --target "$T" --staging "$S" "$@"
}
audit_run r1 r1 --clean-manifest "$work/clean.json"
rec=$T/ctl/audits/r1
if [ $rc = 0 ] && has r1 "usage audit: recorded ctl/audits/r1: verdict pass" && [ "$(act field "$rec" verdict)" = pass ] &&
    [ "$(act field "$rec" kept)" = 3 ] && [ "$(act field "$rec" compared)" = 3 ] && [ "$(act field "$rec" target)" = "$T" ] &&
    [ "$(act field "$rec" staging)" = "$S" ] && [ "$(act field "$rec" stagingCreated)" = 5eed5eed5eed5eed5eed5eed5eed5eed ] &&
    [ "$(act field "$rec" toolchain)" = "$githash" ] && [ "$(act field "$rec" disableGeneration)" = "$(ctl "$T" generation)" ] &&
    [ "$(act field "$rec" manifest sha256)" = "$(digest "$work/cut.json")" ] && [ "$(act field "$rec" manifest builder)" = buck ]
then ok "r1: the audit records a pass, bound to the target's disable, the staging store and the audited manifest"
else fail "r1: exit $rc: $(cat "$work/r1.out"); record: $(cat "$rec" 2> /dev/null)"; fi
before=$(digest "$rec")
audit_run r1b r1 --clean-manifest "$work/clean.json"
[ $rc = 4 ] && has r1b "ctl/audits/r1 is there already" && [ "$(digest "$rec")" = "$before" ] &&
  ok "r1b: a second record of the run is refused (4), the first stays" || fail "r1b: exit $rc: $(cat "$work/r1b.out")"
audit_run r3 r3 --clean-manifest "$work/clean-nob.json"
[ "$(act field "$T/ctl/audits/r3" verdict)" = unknown ] && [ "$(act field "$T/ctl/audits/r3" notComparable)" = 1 ] &&
  ok "r3: a kept module the clean build lacks: verdict unknown" || fail "r3: record: $(cat "$T/ctl/audits/r3" 2> /dev/null)"
# The audited manifest itself given as the clean build's: no record that `control enable` could take for a pass.
audit_run r9 r9 --clean-manifest "$work/cut.json"
[ $rc = 2 ] && [ "$(act field "$T/ctl/audits/r9" verdict)" = unknown ] && [ "$(act field "$T/ctl/audits/r9" compared)" = 0 ] &&
  ok "r9: a clean manifest whose rows say kept: verdict unknown, exit 2" ||
  fail "r9: exit $rc: $(cat "$work/r9.out"); record: $(cat "$T/ctl/audits/r9" 2> /dev/null)"
# The audit workflow calls a run twice when a mismatch needs confirming: the first call (exit 3) is not finished and
# writes no record, which would otherwise pass by its counts; the second, with the two fresh compiles, writes the one.
# The audited manifest binds its entries (a record needs that); the clean build and the fresh compiles of B differ
# from the kept B and agree with each other.
run r4a "$work" usage audit clean --commit "$commit" --manifest buck --audit-run r4 --target "$T" --staging "$S" \
  --clean-manifest "$work/fresh-b2.json"
[ $rc = 3 ] && has r4a "no record: 1 mismatch(es) wait for confirmation" && [ ! -e "$T/ctl/audits/r4" ] &&
  ok "r4a: an audit that waits for confirmation writes no record" ||
  fail "r4a: exit $rc: $(cat "$work/r4a.out"); $(cat "$T/ctl/audits/r4" 2> /dev/null)"
run r4 "$work" usage audit clean --commit "$commit" --manifest buck --audit-run r4 --target "$T" --staging "$S" \
  --clean-manifest "$work/fresh-b2.json" --confirm-manifest "$work/fresh-b2.json" --confirm-manifest "$work/fresh-b2-2.json"
[ $rc = 1 ] && [ "$(act field "$T/ctl/audits/r4" verdict)" = fail ] && [ "$(act field "$T/ctl/audits/r4" differ)" = 1 ] &&
  ok "r4: the same run, confirmed: one record, verdict fail" ||
  fail "r4: exit $rc: $(cat "$work/r4.out"); $(cat "$T/ctl/audits/r4" 2> /dev/null)"
# An audited manifest whose kept rows do not bind their entries gets no record: one whose row parts are not its entry's
# (cut-b, audited against a clean build that made those parts, clean-b, so that nothing waits for confirmation), and one whose
# entries are version 1, as a Lake before entry version 2 wrote them (a version-1 entry is refused). The
# control is r1: the same manifest at the current version records.
cp "$work/cut-b.json" "$S/manifests/$commit/unbound.json"
act v1manifest "$work/cut.json" "$S/manifests/$commit/v1.json"
for b in unbound:clean-b v1:clean; do
  run "r7-${b%%:*}" "$work" usage audit clean --commit "$commit" --manifest "${b%%:*}" --audit-run "r7-${b%%:*}" \
    --target "$T" --staging "$S" --clean-manifest "$work/${b#*:}.json"
  has "r7-${b%%:*}" "no record: the audited manifest does not bind its entries" && [ ! -e "$T/ctl/audits/r7-${b%%:*}" ] &&
    ok "r7-${b%%:*}: no record for a manifest that does not bind its entries" ||
    fail "r7-${b%%:*}: $(cat "$work/r7-${b%%:*}.out")"
done
# No record when the target's cutoff is on, or the staging store has no ctl/staging.
T2=$work/target2/usage/v1
run t2 "$work" usage control init --store "$T2"
run r5 "$work" usage audit clean --commit "$commit" --manifest buck --audit-run r5 --target "$T2" --staging "$S" \
  --clean-manifest "$work/clean.json"
has r5 "no record: the target's cutoff is enabled" && [ ! -e "$T2/ctl/audits/r5" ] &&
  ok "r5: no record when the target's cutoff is on" || fail "r5: $(cat "$work/r5.out")"
S2=$work/staging2/usage/v1
run s2 "$work" usage control init --store "$S2"
mkdir -p "$S2/manifests/$commit"
cp "$work/cut.json" "$S2/manifests/$commit/buck.json"
run r6 "$work" usage audit clean --commit "$commit" --manifest buck --audit-run r6 --target "$T" --staging "$S2" \
  --clean-manifest "$work/clean.json"
has r6 "not a staging store" && [ ! -e "$T/ctl/audits/r6" ] && ok "r6: no record when the staging store has no ctl/staging" ||
  fail "r6: $(cat "$work/r6.out")"

# enable_refused NAME ID WHY: `enable --audit-run ID` refuses, naming WHY, and leaves ctl/cutoff as it was.
enable_refused() {
  local before
  before=$(digest "$T/ctl/cutoff")
  run "$1" "$work" usage control enable --audit-run "$2" --store "$T"
  if [ $rc = 4 ] && has "$1" "refused: ctl/audits/$2" && has "$1" "$3" && [ "$(digest "$T/ctl/cutoff")" = "$before" ]
  then ok "$1: enable refuses: $3"
  else fail "$1: exit $rc: $(cat "$work/$1.out")"; fi
}
# plant ID CODE: a record ID made from r1's, changed by the Python CODE (as the dict `m`), written as a raw object.
plant() { act edit "$rec" "$T/ctl/audits/$1" "m['run'] = '$1'; $2"; }
plant e1 "m['run'] = 'someone-else'"
enable_refused e1 e1 "run: the record is of run someone-else"
plant e2 "m['target'] = '/elsewhere/usage/v1'"
enable_refused e2 e2 "target:"
plant e4 "m['compared'] = m['kept'] - 1"
enable_refused e4 e4 "verdict: pass, but the counts do not pass"
plant e4b "m['verdict'] = 'fail'"
enable_refused e4b e4b "verdict: fail"
plant e5 "m['staging'] = m['target']"
enable_refused e5 e5 "staging:"
plant e5b "m['stagingCreated'] = ''"
enable_refused e5b e5b "stagingCreated:"
plant e6 "m['toolchain'] = '$t0'"
enable_refused e6 e6 "toolchain: the audit ran on $t0"
plant e7 "m['at'] = '2000-01-01T00:00:00Z'"
enable_refused e7 e7 "at: the record"
enable_refused e8 nope "there is no such record"
id=$(ctl "$T" store)
g=$(ctl "$T" generation)
run en1 "$work" usage control enable --audit-run r1 --store "$T"
if [ $rc = 0 ] && [ "$(ctl "$T" enabled)" = true ] && [ "$(ctl "$T" generation)" = $((g + 1)) ] &&
    [ "$(ctl "$T" store)" = "$id" ] && [ "$(ctl "$T" reason)" = "audit run r1 passed" ]
then ok "en1: the qualifying record re-enables: generation $((g + 1)), the store identity kept"
else fail "en1: exit $rc: $(cat "$work/en1.out"); ctl/cutoff: $(cat "$T/ctl/cutoff")"; fi
# A record that answers an earlier disable (r1 answered generation $g; a new disable raises it) refuses, also when it was
# written after the new disable, so that only the generation check can refuse it.
run t-off2 "$work" usage control disable --reason again --toolchain $t0 --store "$T"
sleep 1
plant e3 "m['at'] = '$(date -u +%Y-%m-%dT%H:%M:%SZ)'"
enable_refused e3 e3 "disableGeneration:"
# An audit of a run that kept nothing passes by no count: a planted record with kept 0, compared 0 and verdict pass.
plant e10 "m['kept'] = 0; m['compared'] = 0; m['disableGeneration'] = $(ctl "$T" generation); \
m['disableAt'] = '$(ctl "$T" at)'; m['at'] = '$(date -u +%Y-%m-%dT%H:%M:%SZ)'"
enable_refused e10 e10 "verdict: pass, but the counts do not pass (kept 0, compared 0"
# Check 3's time half alone: a record of the disable in force in every way but its time.
plant e11 "m['disableGeneration'] = $(ctl "$T" generation); m['disableAt'] = '2000-01-01T00:00:00Z'; \
m['at'] = '$(date -u +%Y-%m-%dT%H:%M:%SZ)'"
enable_refused e11 e11 "disableAt:"

# The stale verdict: the target's control moves while the audit runs. The audit's clean manifest is a FIFO that
# `act.py fifo` opens once the audit reads it (after it read the target's control), then raises the target's
# generation, then writes the manifest: the record says `stale`, whatever the counts.
T3=$work/target3/usage/v1
run t3-init "$work" usage control init --store "$T3"
run t3-off "$work" usage control disable --reason planted --toolchain $t0 --store "$T3"
mkfifo "$work/clean.fifo"
(cd "$work" && "$LAKE" usage audit clean --commit "$commit" --manifest buck --audit-run r8 --target "$T3" \
  --staging "$S" --clean-manifest "$work/clean.fifo") > "$work/r8.out" 2>&1 &
audit=$!
act fifo "$work/clean.fifo" "$T3/ctl/cutoff" "$work/clean.json" || fail "r8: the FIFO was never read"
wait $audit && rc=0 || rc=$?
[ "$(act field "$T3/ctl/audits/r8" verdict 2> /dev/null)" = stale ] && [ "$(act field "$T3/ctl/audits/r8" kept)" = 3 ] &&
  ok "r8: the target's control moved during the audit: verdict stale" ||
  fail "r8: exit $rc: $(cat "$work/r8.out"); record: $(cat "$T3/ctl/audits/r8" 2> /dev/null)"

## Ingestion of the merge-queue sample

st=$(fresh_store i)
gi=$(ctl "$st" generation)
act evidence "$store" "$work/b2.dec" 77 1 "$commit" "$gi" "$githash" "$work/ev.json" || fail "the evidence"
act edit "$work/ev.json" "$work/ev-b.json" \
  'f = m["modules"]["B"]["fresh"]; [p.__setitem__("olean", "0" * 63 + "1") for p in f]'
act edit "$work/ev.json" "$work/ev-nd.json" 'm["modules"]["B"]["fresh"][1]["olean"] = "0" * 63 + "2"'
act edit "$work/ev.json" "$work/ev-entry.json" 'm["modules"]["B"]["entry"] = m["modules"]["C"]["entry"]'
act edit "$work/ev.json" "$work/ev-tc.json" 'm["toolchain"] = "x"'
ingest() { local name=$1; shift; run "$name" "$work" usage audit ingest --store "$st" --toolchain "$githash" "$@"; }
before=$(digest "$st/ctl/cutoff")
ingest i1 --evidence "$work/ev.json" --commit "$commit" --run 77 --attempt 1
[ $rc = 0 ] && has i1 "3 kept modules recompiled, 0 differ" && [ "$(digest "$st/ctl/cutoff")" = "$before" ] &&
  ok "i1: a sample whose fresh compiles are the kept entries: nothing written" || fail "i1: exit $rc: $(cat "$work/i1.out")"
ingest i5 --evidence "$work/ev-nd.json" --commit "$commit" --run 77 --attempt 1
# Exit 6, not 0, as in m4: a nondeterministic module is neither confirmed nor cleared.
[ $rc = 6 ] && has i5 "usage audit: nondeterministic: B: olean" && [ "$(digest "$st/ctl/cutoff")" = "$before" ] &&
  ok "i5: fresh compiles that differ from each other: exit 6, nothing written" || fail "i5: exit $rc: $(cat "$work/i5.out")"
ingest i6 --evidence "$work/ev-entry.json" --commit "$commit" --run 77 --attempt 1
has i6 "usage audit: not comparable: B: its entry" && [ "$(digest "$st/ctl/cutoff")" = "$before" ] &&
  ok "i6: an entry that is not the module's, read from the store, is not comparable" || fail "i6: $(cat "$work/i6.out")"
ingest i7 --evidence "$work/ev-tc.json" --commit "$commit" --run 77 --attempt 1
[ $rc = 4 ] && has i7 "it is the evidence of toolchain x, not $githash" && [ "$(digest "$st/ctl/cutoff")" = "$before" ] &&
  ok "i7: evidence of another toolchain than the workflow's is refused whole" || fail "i7: exit $rc: $(cat "$work/i7.out")"
# A kept entry at version 1, as a Lake before entry version 2 wrote it, is refused when read: B is not comparable and
# nothing is written. The control is i1: the same module's entry at the current version compares.
b_v1=$(act v1entry "$st" "$(act field "$work/ev.json" modules B entry)")
act edit "$work/ev.json" "$work/ev-v1.json" "m['modules']['B']['entry'] = '$b_v1'"
ingest i8 --evidence "$work/ev-v1.json" --commit "$commit" --run 77 --attempt 1
[ $rc = 2 ] && has i8 "usage audit: not comparable: B: its entry $b_v1 has version 1" &&
  has i8 "usage audit: UNKNOWN: compared 2 of 3 kept modules (1 not comparable)" &&
  [ "$(digest "$st/ctl/cutoff")" = "$before" ] &&
  ok "i8: a version-1 entry is refused: B not comparable, UNKNOWN, exit 2, nothing written" ||
  fail "i8: exit $rc: $(cat "$work/i8.out")"
for bad in "--run 78 --attempt 1 --commit $commit" "--run 77 --attempt 2 --commit $commit" \
    "--run 77 --attempt 1 --commit 1111111111111111111111111111111111111111"; do
  # shellcheck disable=SC2086
  ingest i4 --evidence "$work/ev-b.json" $bad
  [ $rc = 4 ] && has i4 "refused:" && [ "$(digest "$st/ctl/cutoff")" = "$before" ] &&
    ok "i4: evidence of another run, attempt or commit is refused ($bad)" || fail "i4 ($bad): exit $rc: $(cat "$work/i4.out")"
done
ingest i2 --evidence "$work/ev-b.json" --commit "$commit" --run 77 --attempt 1
if [ $rc = 1 ] && has i2 "usage audit: differs: B: olean (confirmed)" && [ "$(ctl "$st" enabled)" = false ] &&
    [ "$(ctl "$st" generation)" = $((gi + 1)) ] && grep -q ingested <<< "$(ctl "$st" reason)"
then ok "i2: a mismatch both fresh compiles agree on disables, generation $((gi + 1))"
else fail "i2: exit $rc: $(cat "$work/i2.out"); ctl/cutoff: $(cat "$st/ctl/cutoff")"; fi
before=$(digest "$st/ctl/cutoff")
ingest i3 --evidence "$work/ev-b.json" --commit "$commit" --run 77 --attempt 1
[ $rc = 4 ] && has i3 "made under control generation $gi" && [ "$(digest "$st/ctl/cutoff")" = "$before" ] &&
  ok "i3: the same claim replayed after the disable changes nothing" || fail "i3: exit $rc: $(cat "$work/i3.out")"
# A wrong .olean that both fresh compiles agree on, beside an .ilean on which they differ: confirmed on the .olean, on a
# store of its own at the evidence's generation.
act edit "$work/ev.json" "$work/ev-il.json" \
  'f = m["modules"]["B"]["fresh"]; [p.__setitem__("olean", "0" * 63 + "1") for p in f]; f[0]["ilean"] = "0" * 63 + "3"; f[1]["ilean"] = "0" * 63 + "4"'
st=$(fresh_store i9)
ingest i9 --evidence "$work/ev-il.json" --commit "$commit" --run 77 --attempt 1
if [ $rc = 1 ] && has i9 "usage audit: differs: B: olean (confirmed); nondeterministic: ilean" &&
    [ "$(ctl "$st" enabled)" = false ] && [ "$(ctl "$st" generation)" = $((gi + 1)) ]
then ok "i9: a wrong .olean beside an .ilean that varies: confirmed on the .olean, the cutoff goes off"
else fail "i9: exit $rc: $(cat "$work/i9.out"); ctl/cutoff: $(cat "$st/ctl/cutoff")"; fi

## On a shared store (a fake Cloud Storage bucket, `../usageSharedStore/fake_cache.py`): `auditor` may read and write
## the target stores and the staging store.

bucket=$work/bucket
mkdir -p "$bucket"
cat > "$work/policy.json" <<'EOF'
{"tokens": {"auditor-token": {"name": "auditor", "read": ["lake-usage/", "lake-staging/"],
  "write": ["lake-usage/", "lake-staging/"]}}, "anonymous": {"name": "anonymous", "read": []}}
EOF
echo '{}' > "$work/faults.json"
python3 ../usageSharedStore/fake_cache.py --root "$bucket" --port-file "$work/port" --policy "$work/policy.json" \
  --faults "$work/faults.json" > "$work/requests.log" 2>&1 &
server=$!
trap 'kill $server 2> /dev/null || true' EXIT
for _ in $(seq 100); do [ -s "$work/port" ] && break; sleep 0.1; done
base=http://127.0.0.1:$(cat "$work/port")
srun() {
  local name=$1
  shift
  rc=0
  (cd "$work" && LAKE_CACHE_TOKEN_CMD="echo auditor-token" "$LAKE" "$@") > "$work/$name.out" 2>&1 || rc=$?
}
fault() { printf '%s' "$1" > "$work/faults.json"; }

# A confirmed wrong keep whose disable loses a race on the shared `ctl/cutoff` (another writer first): a disable that
# expects no generation tries again on the control read anew, and here the other writer's object is no control, so it
# cannot: the audit says the cutoff was not turned off (UNKNOWN), and exits 5, not 1.
u1=$base/lake-usage/t1/usage/v1
srun s1-init usage control init --store "$u1"
fault '{"race": {"lake-usage/t1/usage/v1/ctl/cutoff": ["other", 1]}}'
srun s1 usage audit clean --commit "$commit" --manifest "$work/cut-b.json" --clean-manifest "$work/clean.json" \
  --confirm-manifest "$work/clean.json" --confirm-manifest "$work/clean2.json" --store "$u1"
fault '{}'
if [ $rc = 5 ] && has s1 "usage audit: differs: B: olean (confirmed)" && has s1 "usage control: UNKNOWN:" &&
    ! act field "$bucket/lake-usage/t1/usage/v1/ctl/cutoff" enabled > /dev/null 2>&1
then ok "s1: a confirmed mismatch whose disable another writer beat with no control exits 5"
else fail "s1: exit $rc: $(cat "$work/s1.out")"; fi
# The same race where the other writer's object is a control (one generation later, still on): the disable tries
# again on it and turns it off one generation later still: exit 1.
u1r=$base/lake-usage/t1r/usage/v1
srun s1r-init usage control init --store "$u1r"
c1r=$bucket/lake-usage/t1r/usage/v1/ctl/cutoff
g1r=$(act field "$c1r" generation)
python3 - "$c1r" "$work/faults.json" <<'EOF'
import json, sys
c = json.load(open(sys.argv[1]))
c["generation"] += 1
c["reason"] = "another writer"
body = json.dumps(c, sort_keys=True, separators=(",", ":"))
json.dump({"win": {"lake-usage/t1r/usage/v1/ctl/cutoff": [body, 1]}}, open(sys.argv[2], "w"))
EOF
srun s1r usage audit clean --commit "$commit" --manifest "$work/cut-b.json" --clean-manifest "$work/clean.json" \
  --confirm-manifest "$work/clean.json" --confirm-manifest "$work/clean2.json" --store "$u1r"
fault '{}'
if [ $rc = 1 ] && [ "$(act field "$c1r" enabled)" = false ] && [ "$(act field "$c1r" generation)" = $((g1r + 2)) ]
then ok "s1r: the disable lost to another writer's control, tried again on it, and turned it off: exit 1"
else fail "s1r: exit $rc (generation was $g1r): $(cat "$work/s1r.out"); ctl/cutoff: $(cat "$c1r" 2> /dev/null)"; fi
# Control: the same audit with no race turns the shared cutoff off and exits 1.
u1b=$base/lake-usage/t1b/usage/v1
srun s1b-init usage control init --store "$u1b"
srun s1b usage audit clean --commit "$commit" --manifest "$work/cut-b.json" --clean-manifest "$work/clean.json" \
  --confirm-manifest "$work/clean.json" --confirm-manifest "$work/clean2.json" --store "$u1b"
[ $rc = 1 ] && [ "$(act field "$bucket/lake-usage/t1b/usage/v1/ctl/cutoff" enabled)" = false ] &&
  ok "s1b: with no race the shared cutoff goes off: exit 1" || fail "s1b: exit $rc: $(cat "$work/s1b.out")"

# The record on a shared target is created once: another writer's object at its name (generation match 0 fails, 412)
# refuses it (4) and stays. Control: the next run records.
u2=$base/lake-usage/t2/usage/v1
us=$base/lake-staging/usage/v1
srun s2-init usage control init --store "$u2"
srun s2-off usage control disable --reason planted --toolchain $t0 --store "$u2"
srun s2-staging usage control init --store "$us"
mkdir -p "$bucket/lake-staging/usage/v1/manifests/$commit"
cp "$work/cut.json" "$bucket/lake-staging/usage/v1/manifests/$commit/buck.json"
printf '{"attempt":"1","commit":"%s","nonce":"5eed5eed5eed5eed5eed5eed5eed5eed","run":"9","v":1}' "$commit" \
  > "$bucket/lake-staging/usage/v1/ctl/staging"
sleep 1
fault '{"race": {"lake-usage/t2/usage/v1/ctl/audits/rs1": ["other", 1]}}'
srun s2 usage audit clean --commit "$commit" --manifest buck --audit-run rs1 --target "$u2" --staging "$us" \
  --clean-manifest "$work/clean.json"
fault '{}'
[ $rc = 4 ] && has s2 "ctl/audits/rs1 is there already" &&
  [ "$(cat "$bucket/lake-usage/t2/usage/v1/ctl/audits/rs1")" = '["other"]' ] &&
  ok "s2: a shared record another writer created first is refused (4) and stays" ||
  fail "s2: exit $rc: $(cat "$work/s2.out")"
srun s2b usage audit clean --commit "$commit" --manifest buck --audit-run rs2 --target "$u2" --staging "$us" \
  --clean-manifest "$work/clean.json"
[ $rc = 0 ] && [ "$(act field "$bucket/lake-usage/t2/usage/v1/ctl/audits/rs2" verdict)" = pass ] &&
  [ "$(act field "$bucket/lake-usage/t2/usage/v1/ctl/audits/rs2" target)" = "$u2" ] &&
  ok "s2b: with no race the shared record is created: verdict pass" || fail "s2b: exit $rc: $(cat "$work/s2b.out")"

# Two writers create the shared control at once: the one that loses (412) adopts the winner's identity, and every later
# write keeps it.
u3=$base/lake-usage/t3/usage/v1
winner=abcdefabcdefabcdefabcdefabcdef01
fault "{\"win\": {\"lake-usage/t3/usage/v1/ctl/cutoff\": [\"{\\\"at\\\":null,\\\"commit\\\":null,\\\"enabled\\\":true,\\\"generation\\\":0,\\\"reason\\\":null,\\\"store\\\":\\\"$winner\\\",\\\"toolchain\\\":null}\", 1]}}"
srun s3 usage control init --json --store "$u3"
fault '{}'
[ $rc = 0 ] && [ "$(python3 -c 'import json,sys; print(json.load(open(sys.argv[1]))["store"])' "$work/s3.out")" = "$winner" ] &&
  ok "s3: the initializer that lost the create adopts the winner's identity" || fail "s3: exit $rc: $(cat "$work/s3.out")"
srun s3b usage control disable --reason r --store "$u3"
[ $rc = 0 ] && [ "$(act field "$bucket/lake-usage/t3/usage/v1/ctl/cutoff" store)" = "$winner" ] &&
  [ "$(act field "$bucket/lake-usage/t3/usage/v1/ctl/cutoff" generation)" = 1 ] &&
  ok "s3b: the next write keeps the winner's identity" || fail "s3b: exit $rc: $(cat "$work/s3b.out")"

if [ $fails -gt 0 ]; then
  echo "$fails checks failed"
  exit 1
fi
echo "all checks passed"
