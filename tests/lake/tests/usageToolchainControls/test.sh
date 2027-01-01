#!/usr/bin/env bash
# Copyright (c) 2026 Lean FRO. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.
source ../common.sh

./clean.sh

# The controls that need no second toolchain build (the Lake-only pair is usageLakeOnlyPair, the two build
# directories twoDirBuild). Each row builds a small workspace, empties `.lake/build` so that the next build decides
# from the store, and judges the decision records:
#   runtime    a copy of the system `libm.so.6` in a directory on the compile's `LD_LIBRARY_PATH` (`LAKE_LEAN_ENV`): the
#              runtime digest binds its bytes; one byte of its `.comment` section changed in place, path, inode, size and
#              modification time kept: the next compile has another identity, and the entry recorded before is not kept
#   interposer an entry recorded with the system `libm.so.6`, then another `libm.so.6` (other bytes, same soname) first
#              on `LD_LIBRARY_PATH`: another identity, the entry not kept; without it again, the entry kept
#   admission  a copy of the toolchain, verified: a core `.olean` edited in place (size kept, its `.qcontrib` kept), then
#              unchanged sources rebuilt: no module is reused by any route (trace, cache, decision), with reason
#              `toolchain-unverified`; the same after `bin/lean` is replaced with `cp -p` of itself with one byte changed
#   lakefiles  a copy of the toolchain with a file of Lake that its manifest does not list, a planted `.olean` in
#              `lib/lean/Lake` or one whose line was taken out: `lean --verify-toolchain` passes, and Lake refuses the
#              copy (`toolchain-unverified`, naming the file) and reuses nothing; records of the toolchain's own build
#              (`Planted.trace`, `Planted.reads.json`), which the manifest leaves out by rule, refuse nothing
#   pack       an update of Lake alone, as it is installed: an archive of Lake's files with the manifest of the
#              toolchain they come from, laid over a release with an older Lake and no launcher, in its folder
#              (`over`) or in a new one that then gets the release's other files (`beside`): Lake refuses neither, and
#              keeps a module
#   prefixes   the same toolchain copied to two directories: a module that logs `IO.getEnv "LD_LIBRARY_PATH"` compiles
#              under both (uncacheable), and its twin that reads nothing of the environment keeps under the second
#   verify     `lean --verify-toolchain` passes on a copy of the toolchain, and fails once one byte of a core `.qcontrib`
#              changed
#   corerecord a copy of the toolchain keeps from the store; a copy whose core `.qcontrib` was edited with its manifest
#              line (the manifest replaced by a rename) is admitted but has another identity, and keeps nothing
#   lakeimport a module that imports a Lake module has a key, and keeps after an unrelated edit
#   outsiderecord  a copy whose `.qcontrib` of a toolchain module outside the compiler (Lake's) was edited with its
#              manifest line is admitted with the same identity, and its importer keeps nothing: every answer mixes it
#   coreoutput a copy whose core `.olean` was edited with its manifest lines (manifest renamed) is refused by full
#              verification (it derives compilerDigest again); with the digest rewritten too but not the digest file's
#              own manifest line, it is refused on that file; with that line too, it is admitted and keeps nothing
#   slices     a copy whose slice file lists a slice its `lean` does not register, with its manifest line (manifest
#              renamed), is refused by copy admission's full verification
#   relocated  a pristine copy of the toolchain at another path (`cp -a`): an importer of a Lake module
#              (`Lake.Util.Lift`, which no other row's closure holds) keeps its identity and keeps, the setup's
#              toolchain entries being relative to the toolchain's `lib/lean`
#   redirect   in that copy, that module's parts and record made symbolic links (inside the toolchain tree) to
#              another Lake module's (`Lake.Util.Error`), the manifest's lines rewritten to match (coherent, so the copy
#              is admitted): the importer's decision refuses it, `binding` naming the module. Control: a mutant that
#              classifies that one toolchain entry as a workspace entry (commit 8debbab206d8 on sjawhar/lean4; the
#              toolchain still loads, and every other row's closure is classified as before); it fails these two rows
#              and no other
#   norecords  a copy with every `.qcontrib` removed, their manifest lines dropped: Lake lists the toolchain closure
#              from the `.olean` headers, so the setup sets `importArtsComplete` and leaves the toolchain's modules to their
#              names (`toolchainByName`); an
#              unchanged build reuses its outputs; and nothing is kept over a toolchain module with no record (no question
#              about it can hold, C1 R2): each compile's self-check refuses its entry (`incomplete-closure`, naming that
#              module), so the next decision is `no-entry`; and a decision over an entry, planted, is `incomplete-closure`
#   nodigest   a copy with no `compilerDigest` (its digest, manifest and `.verified` files removed, as a toolchain built
#              without the identity steps has none): the build succeeds, each module compiles (`toolchain-unverified`,
#              naming the manifest), though the store holds the module's entry, and publishes nothing
#   olean      in such a copy, the manifest's line of a closure module's `.olean` rewritten to another SHA-256: the
#              listing reads no header the manifest does not bind, so the setup has no `importArtsComplete`
#   entryold   a store entry of entry version 2 (its Lake left the checks of `needs` files out of a service compile's
#              entry) is refused with rule `version`, and the module compiles; before that rewrite it keeps
#   startadmission  a toolchain that fails admission at the build's start: the build succeeds, compiling, and writes no
#              commit record, mapping or store entry; after verification the next build compiles again
#   waited     a build waits for the workspace's lock, and the toolchain is replaced meanwhile by another build of Lean, whole
#              and verified: the build uses the new one for no key of the old one (`toolchain-unverified`, naming the digest
#              file), writes no commit record, mapping or store entry, and the old toolchain, put back, reuses nothing of it
#   runtimekey the module's key binds the runtime its identity uses: a build on R1, then R2, neither replays nor
#              restores R1's results; R1 again restores
# The LLVM archive row (another compiler builds another compilerDigest) is in twoDirBuild: the archive
# binds the toolchain through the bytes it builds, which only a second build shows.
fails=0
fail() { echo "FAILURE: $*"; fails=$((fails + 1)); }
mkdir -p work
WORK=$PWD/work
LEAN_ROOT=$(dirname "$(dirname "$(command -v lean)")")
echo "toolchain under test: $LEAN_ROOT"

pkg() {  # pkg DIR: a workspace whose module K reads nothing of its environment and whose module E logs LD_LIBRARY_PATH
  rm -rf "$1"; mkdir -p "$1/T"
  printf 'name = "t"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > "$1/lakefile.toml"
  printf 'def T.k : Nat := 1\n' > "$1/T/K.lean"
  printf 'import T.K\ndef T.k2 : Nat := T.k + 1\n' > "$1/T/K2.lean"
  printf '#eval show IO Unit from do IO.println (((← IO.getEnv "LD_LIBRARY_PATH").getD "").length != 0)\n' > "$1/T/E.lean"
}
# build TOOLCHAIN DIR CACHE NAME [ENV...]: `lake build -v` with TOOLCHAIN's `lake`, decisions in WORK/NAME.dec
build() {
  local tc=$1 dir=$2 cache=$3 name=$4; shift 4
  rm -f "$WORK/$name.dec"
  (cd "$dir" && env PATH="$tc/bin:$PATH" LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=false \
    LAKE_USAGE_DECISIONS="$WORK/$name.dec" "$@" "$tc/bin/lake" build -v) > "$WORK/$name.log" 2>&1
}
verdict() { usage_decision "$WORK/$1.dec" "$2" verdict 2>/dev/null || echo none; }
rule() { usage_decision "$WORK/$1.dec" "$2" rule 2>/dev/null || echo none; }
expect() {  # expect NAME MODULE keep|compile [RULE]
  local v r; v=$(verdict "$1" "$2"); r=$(rule "$1" "$2")
  if [ "$v" = "$3" ] && { [ -z "${4:-}" ] || [ "$r" = "$4" ]; }; then echo "EXPECT ok: $1: $2 $v $r"
  else fail "$1: $2 is '$v' ($r), not $3${4:+ ($4)}"; fi
}
# reused NAME: the lines by which the build NAME says that it took a module of T without compiling it: a replay or a fetch
# (`ℹ [9/10] Replayed T.K`) or a keep (`trace: Kept T.K (...)`). `admission` requires it to see the reuse in adm2, so that
# a build where it sees none has none
reused() { grep -E '\] (Replayed|Fetched) T\.|^trace: Kept T\.' "$WORK/$1.log"; }
# expect_unadmitted NAME MODULE FILE: MODULE's decision in the build NAME is `compile` with rule `toolchain-unverified`, and
# its record names the toolchain's FILE, the first that differs (C3; C5's first check, before the compile has an identity)
expect_unadmitted() {
  local q
  expect "$1" "$2" compile toolchain-unverified
  q=$(usage_decision "$WORK/$1.dec" "$2" question 2> /dev/null) || q=
  if [[ $q == "io "*"/$3" ]]; then echo "EXPECT ok: $1: $2's record names $3"
  else fail "$1: $2's record names '$q', not $3"; fi
}
# expect_advice NAME unlisted|changed: the warning of the build NAME sends its reader to something that can help. For a
# file that the manifest does not list, `lean --verify-toolchain` reads the manifest's lines, so it passes and cannot
# find the fault: the warning must say that instead of asking for a run of it. Each shape must leave the other out, so
# a message that stops fitting the reason fails here (`unlisted` for the rows below, `changed` for adm1)
expect_advice() {
  local yes='checks the files the manifest lists, so it passes here' no='if that fails too, install the toolchain again'
  [ "$2" = unlisted ] || { yes=$no; no='checks the files the manifest lists, so it passes here'; }
  grep -qF "$yes" "$WORK/$1.log" ||
    fail "$1: the warning does not say '$yes': $(grep -m 1 'is not the one Lake verified' "$WORK/$1.log" | cut -c1-240)"
  ! grep -qF "$no" "$WORK/$1.log" || fail "$1: the warning says '$no' as well"
  echo "EXPECT ok: $1: the advice of a $2 file"
}
# raise_control CACHE: the control of the usage store of CACHE at generation 5, the rest of it, the store's identity among it,
# as the build that made the store wrote it; `lower_control CACHE` puts that build's control back
raise_control() {
  cp "$1/usage/v1/ctl/cutoff" "$1/cutoff.kept"
  python3 - "$1/usage/v1/ctl/cutoff" <<'EOF'
import json, sys
control = json.load(open(sys.argv[1]))
assert control["enabled"] is True and control["generation"] != 5 and control.get("store"), control
control["generation"] = 5
open(sys.argv[1], "w").write(json.dumps(control, sort_keys=True, separators=(",", ":")) + "\n")
EOF
}
lower_control() { mv "$1/cutoff.kept" "$1/usage/v1/ctl/cutoff"; }
# same_record NAME MODULE TOOLCHAIN CACHE: one refusal has one record, whoever asks (spec R4): the build NAME's decision of
# MODULE is the DECISION.json that `lake decide` gives for a compile of MODULE under TOOLCHAIN over the same store, whose
# control `raise_control` raised, and it names no identity and that generation. Only the build's record names a build and
# the route of its compile, which `lake decide` has not. The compile is
# usageContracts' COMPILE.json with MODULE and TOOLCHAIN put in; the refusal reads nothing else of it
same_record() {
  local c=$WORK/$1.compile.json d=$WORK/$1.decide.json out
  rm -f "$d"
  python3 - ../usageContracts/compile.json "$2" "$3" "$c" <<'EOF'
import json, sys
compile = json.load(open(sys.argv[1]))
compile["module"], compile["components"], compile["toolchain_root"] = sys.argv[2], sys.argv[2].split("."), sys.argv[3]
open(sys.argv[4], "w").write(json.dumps(compile, sort_keys=True, separators=(",", ":")) + "\n")
EOF
  "$3/bin/lake" decide --compile "$c" --store "$4/usage/v1" --out "$d" > "$WORK/$1.decide.log" 2>&1 ||
    fail "$1: lake decide failed: $(tail -n 3 "$WORK/$1.decide.log")"
  if out=$(python3 - "$WORK/$1.dec" "$d" "$2" 2>&1 <<'EOF'
import json, sys
rows = [l for l in open(sys.argv[1]).read().splitlines() if l.strip()]
build = [r for r in map(json.loads, rows) if r["record"] == "decision" and r["module"] == sys.argv[3]][-1]
decide = json.load(open(sys.argv[2]))
own = [(r.pop("build"), r.pop("route")) for r in (build, decide)]
if build != decide or own[0][0] is None or own[1] != (None, None) or build["identity"] is not None or build["generation"] != 5:
    sys.exit(f"the build wrote {build}, lake decide {decide}; build and route: {own}")
EOF
  ); then echo "EXPECT ok: $1: the build and lake decide give one record of $2, with no identity and generation 5"
  else fail "$1: $2's record is not one: $out"; fi
}
copy_toolchain() {  # copy_toolchain TO: a copy of the toolchain, its files new (no hard link shares the original's inodes)
  rm -rf "$1"; mkdir -p "$1"
  cp -a "$LEAN_ROOT/bin" "$LEAN_ROOT/lib" "$1/"
  for d in include share; do if [ -d "$LEAN_ROOT/$d" ]; then cp -a "$LEAN_ROOT/$d" "$1/"; fi; done
  "$1/bin/lean" --verify-toolchain > "$WORK/verify-$(basename "$1").log" 2>&1
}
# unloaded_byte FILE: the offset of a byte of the ELF file FILE that the dynamic loader never reads, the last letter of
# the section-header string table's own name (`.shstrtab`, in no loaded segment); -1 when FILE has none
unloaded_byte() {
  python3 -c 'import sys; b = open(sys.argv[1], "rb").read(); i = b.find(b".shstrtab\0"); print(i + 8 if i >= 0 else -1)' "$1"
}
# manifest_set TOOLCHAIN REL: the manifest's exact SHA-256 of REL set to its file's, the line added (with no normalized
# SHA-256, in path order) when the manifest has none, and the manifest replaced by a rename, as a forger would
manifest_set() {
  python3 - "$1" "$2" <<'EOF'
import hashlib, os, sys
root, rel = sys.argv[1], sys.argv[2]
man = os.path.join(root, "lib/lean/compiler-digest.manifest")
sha = hashlib.sha256(open(os.path.join(root, rel), "rb").read()).hexdigest()
lines = open(man).read().split("\n")
named = [i for i, l in enumerate(lines) if len(l.split("\t")) == 3 and l.split("\t")[2] == rel]
assert len(named) <= 1, f"{len(named)} manifest lines name {rel}"
if named:
    f = lines[named[0]].split("\t")
    lines[named[0]] = "\t".join([f[0], sha, f[2]])
else:
    files = [i for i, l in enumerate(lines) if len(l.split("\t")) == 3]
    at = next((i for i in files if lines[i].split("\t")[2].encode() > rel.encode()), files[-1] + 1)
    lines.insert(at, "\t".join(["null", sha, rel]))
open(man + ".forge", "w").write("\n".join(lines))
os.replace(man + ".forge", man)
print(f"manifest: {rel} now {sha[:16]}{'' if named else ' (added)'}")
EOF
}

echo "# ROW runtime"
LIBM=$(ldd "$(command -v lean)" | awk '/libm\.so\.6/ {print $3}')
if [ -z "$LIBM" ] || [ ! -f "$LIBM" ]; then fail "runtime: UNKNOWN: lean loads no libm.so.6 ($(ldd "$(command -v lean)" | tr '\n' ' '))"
else
  # each copy is changed in place below, and a copy from a Nix store keeps its read-only mode (555)
  RT=$WORK/rtlib; mkdir -p "$RT"; cp "$LIBM" "$RT/libm.so.6"; chmod u+w "$RT/libm.so.6"
  pkg "$WORK/rt"
  RTENV=(LAKE_LEAN_ENV=LD_LIBRARY_PATH LD_LIBRARY_PATH="$RT")
  build "$LEAN_ROOT" "$WORK/rt" "$WORK/rt-cache" rt0 "${RTENV[@]}" || fail "runtime: the first build failed"
  rm -rf "$WORK/rt/.lake/build"
  build "$LEAN_ROOT" "$WORK/rt" "$WORK/rt-cache" rt1 "${RTENV[@]}" || fail "runtime: the second build failed"
  expect rt1 T.K keep
  # one byte the loader never reads (`unloaded_byte`), changed in place, the modification time put back
  off=$(unloaded_byte "$RT/libm.so.6")
  if [ "$off" -lt 0 ]; then fail "runtime: UNKNOWN: no section-header string table in the copied libm"
  else
    stat -c '%i %s %Y' "$RT/libm.so.6" > "$WORK/rt-before"
    mt=$(stat -c '%y' "$RT/libm.so.6")
    printf '[' | dd of="$RT/libm.so.6" bs=1 seek="$off" conv=notrunc status=none
    touch -d "$mt" "$RT/libm.so.6"
    stat -c '%i %s %Y' "$RT/libm.so.6" > "$WORK/rt-after"
    cmp -s "$WORK/rt-before" "$WORK/rt-after" || fail "runtime: UNKNOWN: the in-place change moved the inode, size or time"
    rm -rf "$WORK/rt/.lake/build"
    build "$LEAN_ROOT" "$WORK/rt" "$WORK/rt-cache" rt2 "${RTENV[@]}" || fail "runtime: the build after the change failed"
    expect rt2 T.K compile no-entry
  fi
fi

echo "# ROW runtimekey"
# The module's key binds the runtime its compile identity uses: a build on runtime R1 (a copy of the
# system `libm.so.6` first on the compile's `LD_LIBRARY_PATH`) publishes T.K's Lake cache entry and store entry; on R2
# (one unloaded byte of that copy changed in place; the same environment, so only the runtime differs), a build from an
# empty build directory restores neither (rk1, artifact cache on): T.K compiles. That build left R2's trace; with R1
# back and the build directory kept (rk2, no artifact cache), T.K does not replay R2's trace: it compiles or is kept
# from R1's entry, never a plain replay. With R1 and an empty build directory (rk3), R1's entry restores or keeps: T.K
# does not compile. The mutant whose key holds the runtime only for a module whose code generation is postponed (the
# earlier key) restores R1's entry at rk1.
if [ -z "$LIBM" ] || [ ! -f "$LIBM" ]; then fail "runtimekey: UNKNOWN: lean loads no libm.so.6"
else
  RK=$WORK/rklib; mkdir -p "$RK"; cp "$LIBM" "$RK/libm.so.6"; chmod u+w "$RK/libm.so.6"
  pkg "$WORK/rk"
  RKENV=(LAKE_LEAN_ENV=LD_LIBRARY_PATH LD_LIBRARY_PATH="$RK")
  build "$LEAN_ROOT" "$WORK/rk" "$WORK/rk-cache" rk0 "${RKENV[@]}" LAKE_ARTIFACT_CACHE=true ||
    fail "runtimekey: the build on R1 failed: $(tail -n 20 "$WORK/rk0.log")"
  grep -q 'Built T\.K' "$WORK/rk0.log" || fail "runtimekey: UNKNOWN: the build on R1 did not compile T.K"
  off=$(unloaded_byte "$RK/libm.so.6")
  if [ "$off" -lt 0 ]; then fail "runtimekey: UNKNOWN: no section-header string table in the copied libm"
  else
    mt=$(stat -c '%y' "$RK/libm.so.6")
    printf '[' | dd of="$RK/libm.so.6" bs=1 seek="$off" conv=notrunc status=none
    touch -d "$mt" "$RK/libm.so.6"
    cmp -s "$LIBM" "$RK/libm.so.6" && fail "runtimekey: UNKNOWN: R2 has R1's bytes"
    rm -rf "$WORK/rk/.lake/build"
    build "$LEAN_ROOT" "$WORK/rk" "$WORK/rk-cache" rk1 "${RKENV[@]}" LAKE_ARTIFACT_CACHE=true ||
      fail "runtimekey: the build on R2 from an empty build directory failed: $(tail -n 20 "$WORK/rk1.log")"
    grep -q 'Built T\.K' "$WORK/rk1.log" ||
      fail "runtimekey: on R2, T.K reused R1's results ($(grep 'T\.K' "$WORK/rk1.log" | head -n 3 | tr '\n' ' '))"
    cp "$LIBM" "$RK/libm.so.6.new" && mv "$RK/libm.so.6.new" "$RK/libm.so.6"
    build "$LEAN_ROOT" "$WORK/rk" "$WORK/rk-cache" rk2 "${RKENV[@]}" ||
      fail "runtimekey: the build on R1 with R2's trace failed: $(tail -n 20 "$WORK/rk2.log")"
    if grep -q 'Replayed T\.K' "$WORK/rk2.log" && ! grep -q 'Kept T\.K' "$WORK/rk2.log"; then
      fail "runtimekey: on R1, T.K replayed the trace of R2"
    fi
    rm -rf "$WORK/rk/.lake/build"
    build "$LEAN_ROOT" "$WORK/rk" "$WORK/rk-cache" rk3 "${RKENV[@]}" LAKE_ARTIFACT_CACHE=true ||
      fail "runtimekey: the build on R1 again failed: $(tail -n 20 "$WORK/rk3.log")"
    grep -q 'Built T\.K' "$WORK/rk3.log" && fail "runtimekey: on R1 again, T.K compiled instead of restoring R1's entry"
    grep -q 'T\.K' "$WORK/rk3.log" || fail "runtimekey: UNKNOWN: the build on R1 again names no T.K job"
  fi
fi

echo "# ROW interposer"
# An entry recorded with the system `libm.so.6`; then the same workspace, emptied, built with another `libm.so.6`
# (other bytes, the same soname) first on the compile's `LD_LIBRARY_PATH`: another runtime digest, so another identity,
# and the entry is not kept. Control: emptied again and built without it, the entry is kept.
if [ -z "$LIBM" ] || [ ! -f "$LIBM" ]; then fail "interposer: UNKNOWN: lean loads no libm.so.6"
else
  IP=$WORK/iplib; mkdir -p "$IP"; cp "$LIBM" "$IP/libm.so.6"; chmod u+w "$IP/libm.so.6"
  off=$(unloaded_byte "$IP/libm.so.6")
  if [ "$off" -lt 0 ]; then fail "interposer: UNKNOWN: no section-header string table in the copied libm"
  else
    printf '[' | dd of="$IP/libm.so.6" bs=1 seek="$off" conv=notrunc status=none
    cmp -s "$LIBM" "$IP/libm.so.6" && fail "interposer: UNKNOWN: the copy has the system library's bytes"
    pkg "$WORK/ip"
    build "$LEAN_ROOT" "$WORK/ip" "$WORK/ip-cache" ip0 || fail "interposer: the first build failed"
    rm -rf "$WORK/ip/.lake/build"
    build "$LEAN_ROOT" "$WORK/ip" "$WORK/ip-cache" ip1 LAKE_LEAN_ENV=LD_LIBRARY_PATH LD_LIBRARY_PATH="$IP" ||
      fail "interposer: the build with the other libm failed"
    expect ip1 T.K compile no-entry
    rm -rf "$WORK/ip/.lake/build"
    build "$LEAN_ROOT" "$WORK/ip" "$WORK/ip-cache" ip2 || fail "interposer: the build without it failed"
    expect ip2 T.K keep
  fi
fi

echo "# ROW admission"
TA=$WORK/tc-admit
copy_toolchain "$TA" || fail "admission: the copied toolchain does not verify: $(cat "$WORK/verify-tc-admit.log")"
pkg "$WORK/adm"
build "$TA" "$WORK/adm" "$WORK/adm-cache" adm0 LAKE_USAGE_FIRST_QUESTIONS=1 || fail "admission: the first build failed: $(tail -n 20 "$WORK/adm0.log")"
CORE=$TA/lib/lean/Init/Core.olean
sz=$(stat -c %s "$CORE")
off=$((sz - 64))
printf '\x01' | dd of="$CORE" bs=1 seek="$off" conv=notrunc status=none
[ "$(stat -c %s "$CORE")" = "$sz" ] || fail "admission: UNKNOWN: the edit changed the size"
raise_control "$WORK/adm-cache"
build "$TA" "$WORK/adm" "$WORK/adm-cache" adm1
if reused adm1; then fail "admission: a module was reused after the core edit"; fi
expect_unadmitted adm1 T.K lib/lean/Init/Core.olean
expect_advice adm1 changed
same_record adm1 T.K "$TA" "$WORK/adm-cache"
# bin/lean's bytes replaced by those of a copy with one byte changed, its inode and time kept (`cp -p`). An ELF file ends
# in a zero byte, so the byte written is another, and `cmp` checks that it is
copy_toolchain "$TA" || fail "admission: the second copy does not verify"
lower_control "$WORK/adm-cache"  # the rebuild may keep from adm0's entries, which are of that generation
build "$TA" "$WORK/adm" "$WORK/adm-cache" adm2 || fail "admission: the rebuild on a fresh copy failed"
if out=$(reused adm2); then echo "EXPECT ok: admission: the admitted rebuild reuses a module: $(head -n 1 <<<"$out")"
else fail "admission: UNKNOWN: no reuse is seen in the admitted rebuild, so none seen elsewhere proves nothing"; fi
cp -p "$TA/bin/lean" "$WORK/lean.copy"
lsz=$(stat -c %s "$WORK/lean.copy")
printf '\x01' | dd of="$WORK/lean.copy" bs=1 seek=$((lsz - 1)) conv=notrunc status=none
cmp -s "$TA/bin/lean" "$WORK/lean.copy" && fail "admission: UNKNOWN: the copy has bin/lean's bytes"
cp -p "$WORK/lean.copy" "$TA/bin/lean"
build "$TA" "$WORK/adm" "$WORK/adm-cache" adm3
if reused adm3; then fail "admission: a module was reused after bin/lean changed"; fi
expect_unadmitted adm3 T.K bin/lean

rm -rf "$TA"  # the copies of the rows above (copy_toolchain)
echo "# ROW lakefiles"
TL=$WORK/tc-lakefiles
copy_toolchain "$TL" || fail "lakefiles: the copy does not verify: $(cat "$WORK/verify-tc-lakefiles.log")"
pkg "$WORK/lf"
build "$TL" "$WORK/lf" "$WORK/lf-cache" lf0 LAKE_USAGE_FIRST_QUESTIONS=1 ||
  fail "lakefiles: the first build failed: $(tail -n 20 "$WORK/lf0.log")"
# unlist TOOLCHAIN REL: takes the line of the file REL out of TOOLCHAIN's manifest
unlist() {
  python3 - "$1/lib/lean/compiler-digest.manifest" "$2" <<'EOF'
import os, sys
man, rel = sys.argv[1:]
lines = open(man).read().split("\n")
kept = [l for l in lines if l.split("\t")[-1] != rel]
assert len(kept) == len(lines) - 1, f"{len(lines) - len(kept)} lines name {rel}"
open(man + ".new", "w").write("\n".join(kept))
os.replace(man + ".new", man)
EOF
}
# lakefiles_verify NAME: the compiler's own check passes over the copy, so what refuses it is Lake's
lakefiles_verify() {
  "$TL/bin/lean" --verify-toolchain > "$WORK/$1.verify" 2>&1 ||
    fail "$1: UNKNOWN: lean --verify-toolchain refuses the copy itself: $(head -n 2 "$WORK/$1.verify")"
}
printf 'x' > "$TL/lib/lean/Lake/Planted.trace"
printf '{}' > "$TL/lib/lean/Lake/Planted.reads.json"
lakefiles_verify lf1
build "$TL" "$WORK/lf" "$WORK/lf-cache" lf1 || fail "lakefiles: the build beside the two planted records failed"
if out=$(reused lf1); then
  echo "EXPECT ok: lf1: with Planted.trace and Planted.reads.json the build reuses a module: $(head -n 1 <<<"$out")"
else fail "lakefiles: with the two planted records, which the manifest leaves out by rule, nothing is reused"; fi
cp "$TL/lib/lean/Lake/Version.olean" "$TL/lib/lean/Lake/Planted.olean"
lakefiles_verify lf2
rm -rf "$WORK/lf/.lake/build"
build "$TL" "$WORK/lf" "$WORK/lf-cache" lf2 || fail "lakefiles: the build with the planted file failed"
if reused lf2; then fail "lakefiles: a module was reused with a planted file in lib/lean/Lake"; fi
expect_unadmitted lf2 T.K lib/lean/Lake/Planted.olean
expect_advice lf2 unlisted
rm "$TL/lib/lean/Lake/Planted.olean"
rm -rf "$WORK/lf/.lake/build"
build "$TL" "$WORK/lf" "$WORK/lf-cache" lf3 || fail "lakefiles: the build without the planted file failed"
expect lf3 T.K keep
# Each file with the one that is copied there where the toolchain has none, so that the manifest does not list it. `lake`
# finds its library in `lib` before the one in `lib/lean`
for row in lib/lean/Lake/Version.olean: bin/lake: lib/libLake_shared.so:lib/lean/libLake_shared.so \
    bin/lake-launch:bin/lake; do
  rel=${row%%:*}; n=lf-$(basename "$rel")
  copy_toolchain "$TL" || fail "$n: the copy does not verify"
  if [ ! -e "$TL/$rel" ]; then cp "$TL/${row#*:}" "$TL/$rel"
  else unlist "$TL" "$rel" || fail "$n: UNKNOWN: the line was not taken out"; fi
  lakefiles_verify "$n"
  rm -rf "$WORK/lf/.lake/build"
  build "$TL" "$WORK/lf" "$WORK/lf-cache" "$n" || fail "$n: the build failed"
  if reused "$n"; then fail "$n: a module was reused though the manifest leaves out $rel"; fi
  expect_unadmitted "$n" T.K "$rel"
  expect_advice "$n" unlisted
done
rm -rf "$TL"

echo "# ROW pack"
PR=$WORK/tc-release PL=$WORK/tc-laid
(cd "$LEAN_ROOT" && for f in bin/lake bin/lake-launch lib/libLake* lib/lean/libLake* lib/lean/Lake lib/lean/Lake.* \
    lib/lean/LakeMain.* lib/lean/compiler-digest.manifest; do [ ! -e "$f" ] || echo "$f"; done) > "$WORK/pack.files"
tar -C "$LEAN_ROOT" -cf "$WORK/pack.tar" -T "$WORK/pack.files"
for how in over beside; do
  n=pack-$how
  copy_toolchain "$PR" || fail "$n: the copy does not verify"
  python3 ../toolchainTrace/setfile.py "$PR" lib/lean/Lake/Version.olean older
  if [ -e "$PR/bin/lake-launch" ]; then
    unlist "$PR" bin/lake-launch || fail "$n: UNKNOWN: the launcher's line was not taken out"
    rm "$PR/bin/lake-launch"
  fi
  "$PR/bin/lean" --verify-toolchain > "$WORK/$n.release" 2>&1 ||
    fail "$n: UNKNOWN: the release does not verify: $(head -n 2 "$WORK/$n.release")"
  rm -rf "$PL"
  if [ "$how" = over ]; then tar -xf "$WORK/pack.tar" -C "$PR"; mv "$PR" "$PL"
  else mkdir "$PL"; tar -xf "$WORK/pack.tar" -C "$PL"; cp -a --update=none "$PR/." "$PL/"; rm -rf "$PR"; fi
  "$PL/bin/lean" --verify-toolchain > "$WORK/$n.verify" 2>&1 ||
    fail "$n: the laid toolchain does not verify: $(head -n 2 "$WORK/$n.verify")"
  pkg "$WORK/$n"
  build "$PL" "$WORK/$n" "$WORK/$n-cache" "$n-first" LAKE_USAGE_FIRST_QUESTIONS=1 || fail "$n: the first build failed"
  rm -rf "$WORK/$n/.lake/build"
  build "$PL" "$WORK/$n" "$WORK/$n-cache" "$n-again" || fail "$n: the second build failed"
  expect "$n-again" T.K keep
done
rm -rf "$PL" "$WORK/pack.tar"

echo "# ROW prefixes"
P1=$WORK/tc-p1 P2=$WORK/tc-p2
copy_toolchain "$P1" || fail "prefixes: the first copy does not verify"
copy_toolchain "$P2" || fail "prefixes: the second copy does not verify"
pkg "$WORK/pre1"
build "$P1" "$WORK/pre1" "$WORK/pre-cache" pre1 || fail "prefixes: the build under the first prefix failed"
pkg "$WORK/pre2"
build "$P2" "$WORK/pre2" "$WORK/pre-cache" pre2 || fail "prefixes: the build under the second prefix failed"
expect pre1 T.E compile
expect pre2 T.E compile
expect pre2 T.K keep
id1=$(usage_decision "$WORK/pre1.dec" T.K identity 2>/dev/null || echo none)
id2=$(usage_decision "$WORK/pre2.dec" T.K identity 2>/dev/null || echo none)
echo "T.K's identity under the two prefixes: $id1 / $id2"
[ "$id1" != none ] && [ "$id1" = "$id2" ] || fail "prefixes: T.K's identity differs between the two prefixes"

rm -rf "$P1" "$P2"  # the copies of the rows above (copy_toolchain)
echo "# ROW verify"
TV=$WORK/tc-verify
copy_toolchain "$TV" || fail "verify: the copy does not verify: $(cat "$WORK/verify-tc-verify.log")"
# The cost of each path on this toolchain: a full verification (every file hashed, the identity's files normalized and
# compilerDigest derived again) and the stamp comparison a build runs (`admit`, no bytes read)
t0=$(date +%s%N)
"$TV/bin/lean" --verify-toolchain > "$WORK/verify-time.log" 2>&1 || fail "verify: a second full verification failed"
t1=$(date +%s%N)
lean --run ../compilerDigest/admit.lean "$TV" "$WORK/fb-verify" > "$WORK/admit-time.log" 2>&1 ||
  fail "verify: the stamp comparison failed: $(cat "$WORK/admit-time.log")"
t2=$(date +%s%N)
echo "verify: $(du -sh "$TV" | cut -f1) toolchain, $(wc -l < "$TV/lib/lean/compiler-digest.manifest") manifest lines:" \
  "full verification $(( (t1 - t0) / 1000000 )) ms, stamp comparison (lean --run, startup included) $(( (t2 - t1) / 1000000 )) ms"
QC=$TV/lib/lean/Init/Prelude.qcontrib
if [ ! -f "$QC" ]; then fail "verify: UNKNOWN: no core .qcontrib ($QC)"
else
  printf '\xff' | dd of="$QC" bs=1 seek=8 conv=notrunc status=none
  if "$TV/bin/lean" --verify-toolchain > "$WORK/verify-bad.log" 2>&1; then
    fail "verify: verification passed after a core .qcontrib changed"
  else echo "EXPECT ok: verify: refused: $(head -n 2 "$WORK/verify-bad.log")"; fi
fi

rm -rf "$TV"  # the copies of the rows above (copy_toolchain)
echo "# ROW corerecord"
# A copy of the toolchain keeps from the store the toolchain filled (it is verified again and has the same identity);
# a copy whose core contribution record was edited, its manifest line edited with it and the manifest replaced by a
# rename, is admitted (verification checks the files against that manifest) but has another compile identity
# (`coreContribDigest`), so nothing keeps. The edit changes the exact digest of one constant of `Lean.Data.NameMap.Basic`
# (a core record with digested rows), which T.K does not import, so that without the identity field the decision's
# answers would hold and it would keep.
TP=$WORK/tc-pristine TF=$WORK/tc-forged REC=lib/lean/Lean/Data/NameMap/Basic.qcontrib
copy_toolchain "$TP" || fail "corerecord: the pristine copy does not verify: $(cat "$WORK/verify-tc-pristine.log")"
copy_toolchain "$TF" || fail "corerecord: the copy to forge does not verify: $(cat "$WORK/verify-tc-forged.log")"
pkg "$WORK/cr"
build "$LEAN_ROOT" "$WORK/cr" "$WORK/cr-cache" cr0 || fail "corerecord: the first build failed"
rm -rf "$WORK/cr/.lake/build"
build "$TP" "$WORK/cr" "$WORK/cr-cache" cr1 || fail "corerecord: the pristine copy's build failed"
if grep -q 'toolchain-unverified' "$WORK/cr1.log"; then fail "corerecord: UNKNOWN: the pristine copy was not admitted"; fi
expect cr1 T.K keep
if [ ! -f "$TF/$REC" ]; then fail "corerecord: UNKNOWN: no core record $REC"
else
  lean --run forge.lean "$TF/$REC" || fail "corerecord: the forge failed"
  manifest_set "$TF" "$REC" || fail "corerecord: the manifest edit failed"
  rm -rf "$WORK/cr/.lake/build"
  build "$TF" "$WORK/cr" "$WORK/cr-cache" cr2 || fail "corerecord: the forged copy's build failed"
  if grep -q 'toolchain-unverified' "$WORK/cr2.log"; then
    fail "corerecord: UNKNOWN: the forged copy was not admitted, so the row shows nothing of the identity"
  fi
  expect cr2 T.K compile no-entry
fi

rm -rf "$TP" "$TF"  # the copies of the rows above (copy_toolchain)
echo "# ROW selfcheckmiss"
# A self-check miss publishes nothing (Module.recordEntry, SelfCheck.run): on a copy of the toolchain whose record of
# `Lean.Data.NameMap.Basic` has `Lean.NameMap.find?`'s exact digest changed (the manifest line rewritten with it, so the
# copy is admitted), a module that asks about that constant records the compile's own answer, which the copy's record
# does not give: the build logs the miss, writes a `selfCheck` record (rule `selfCheckMiss`), and the store gets no entry
# of it, so the next build of the module on an empty build directory compiles it again (`no-entry`). A build compares the
# recorded answers only with `LAKE_USAGE_DELTA_CHECK=1`; without it the entry is written, and a keep over the same records
# is a clean build's result.
TM=$WORK/tc-miss
copy_toolchain "$TM" || fail "selfcheckmiss: the copy does not verify: $(cat "$WORK/verify-tc-miss.log")"
lean --run forge.lean "$TM/$REC" Lean.NameMap.find? || fail "selfcheckmiss: the forge failed"
manifest_set "$TM" "$REC" || fail "selfcheckmiss: the manifest edit failed"
rm -rf "$WORK/sm"; mkdir -p "$WORK/sm/T"
printf 'name = "t"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n' > "$WORK/sm/lakefile.toml"
printf 'import Lean.Data.NameMap.Basic\ndef T.f : Option Nat := Lean.NameMap.find? (Lean.NameMap.insert {} `a 1) `a\n' \
  > "$WORK/sm/T/F.lean"
(cd "$WORK/sm" && LAKE_CACHE_DIR="$WORK/sm-cache" allow_plants)
build "$TM" "$WORK/sm" "$WORK/sm-cache" sm0 LAKE_USAGE_DELTA_CHECK=1 || fail "selfcheckmiss: the build failed: $(tail -n 20 "$WORK/sm0.log")"
if grep -q 'toolchain-unverified' "$WORK/sm0.log"; then fail "selfcheckmiss: UNKNOWN: the forged copy was not admitted"; fi
grep -q 'T.F: its compile recorded' "$WORK/sm0.log" || fail "selfcheckmiss: no self-check miss was logged for T.F"
python3 - "$WORK/sm0.dec" <<'EOF' || fail "selfcheckmiss: no selfCheck record of T.F"
import json, sys
rs = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
m = [r for r in rs if r.get("module") == "T.F" and r.get("record") == "selfCheck"]
print(f"selfCheck records of T.F: {len(m)}; first: {m[0].get('question') if m else None}")
sys.exit(0 if m and all(r.get("rule") == "selfCheckMiss" and r.get("verdict") is None for r in m) else 1)
EOF
if grep -rqs '"module":"T.F"' "$WORK/sm-cache/usage/v1/cas"; then fail "selfcheckmiss: the store holds an entry of T.F"
else echo "EXPECT ok: selfcheckmiss: the store holds no entry of T.F"; fi
rm -rf "$WORK/sm/.lake/build"
build "$TM" "$WORK/sm" "$WORK/sm-cache" sm1 || fail "selfcheckmiss: the second build failed"
expect sm1 T.F compile no-entry

rm -rf "$TM"  # the copies of the rows above (copy_toolchain)
echo "# ROW lakeimport"
# A module that imports a Lake module (T.L) has a key and keeps after an unrelated edit (T.K2's source), its outputs
# emptied so that the build decides: the trace writer reads the toolchain's manifest for the outside mix (C1 R2), and
# that read is the writer's, not the compile's (`Lean.ReadRecord.mark`), so it leaves no observation without a key.
pkg "$WORK/li"
printf 'import Lake.Util.Error\ndef T.l : Nat := 1\n' > "$WORK/li/T/L.lean"
build "$LEAN_ROOT" "$WORK/li" "$WORK/li-cache" li0 || fail "lakeimport: the first build failed: $(tail -n 20 "$WORK/li0.log")"
if grep -q 'T.L: its compile observed' "$WORK/li0.log"; then
  fail "lakeimport: T.L's compile observed what its key does not determine: $(grep -m1 'T.L: its compile observed' "$WORK/li0.log")"
fi
rm -rf "$WORK/li/.lake/build"
printf 'import T.K\ndef T.k2 : Nat := T.k + 2\n' > "$WORK/li/T/K2.lean"
build "$LEAN_ROOT" "$WORK/li" "$WORK/li-cache" li1 || fail "lakeimport: the build after the edit failed"
expect li1 T.L keep
expect li1 T.K2 compile

echo "# ROW outsiderecord"
# A copy whose contribution record of a toolchain module outside the compiler's identity (`Lake.Util.Error`) was edited,
# its manifest line edited with it and the manifest replaced by a rename, is admitted and has the same identity (only
# core records are in it), but every answer of a compile whose closure holds that module mixes the record's exact
# SHA-256 (C1 R2), so its importer T.L keeps nothing. The edit changes the exact digest of one constant, which T.L does
# not ask about, so that without the record in the mix the decision's answers would hold and T.L would keep.
TO=$WORK/tc-outside OREC=lib/lean/Lake/Util/Error.qcontrib
copy_toolchain "$TO" || fail "outsiderecord: the copy does not verify: $(cat "$WORK/verify-tc-outside.log")"
pkg "$WORK/or"
printf 'import Lake.Util.Error\ndef T.l : Nat := 1\n' > "$WORK/or/T/L.lean"
build "$LEAN_ROOT" "$WORK/or" "$WORK/or-cache" or0 || fail "outsiderecord: the first build failed: $(tail -n 20 "$WORK/or0.log")"
rm -rf "$WORK/or/.lake/build"
build "$TO" "$WORK/or" "$WORK/or-cache" or1 || fail "outsiderecord: the pristine copy's build failed"
if grep -q 'toolchain-unverified' "$WORK/or1.log"; then fail "outsiderecord: UNKNOWN: the copy was not admitted"; fi
expect or1 T.L keep
if [ ! -f "$TO/$OREC" ]; then fail "outsiderecord: UNKNOWN: no record $OREC"
else
  lean --run forge.lean "$TO/$OREC" || fail "outsiderecord: the forge failed"
  manifest_set "$TO" "$OREC" || fail "outsiderecord: the manifest edit failed"
  rm -rf "$WORK/or/.lake/build"
  build "$TO" "$WORK/or" "$WORK/or-cache" or2 || fail "outsiderecord: the forged copy's build failed"
  if grep -q 'toolchain-unverified' "$WORK/or2.log"; then
    fail "outsiderecord: UNKNOWN: the forged copy was not admitted, so the row shows nothing of the answers"
  fi
  id1=$(usage_decision "$WORK/or1.dec" T.L identity 2>/dev/null || echo none)
  id2=$(usage_decision "$WORK/or2.dec" T.L identity 2>/dev/null || echo none)
  [ "$id1" != none ] && [ "$id1" = "$id2" ] || fail "outsiderecord: UNKNOWN: T.L's identity moved ($id1 / $id2)"
  # the list of T.L's entry holds the digest of the toolchain modules outside the compiler that its compile ran with
  expect or2 T.L compile binding
  grep -q 'T.L: binding: .*other toolchain modules outside the compiler' "$WORK/or2.log" ||
    fail "outsiderecord: the refusal does not say that the toolchain's other modules differ: $(grep -m1 'T\.L' "$WORK/or2.log")"
fi

rm -rf "$TO"  # the copies of the rows above (copy_toolchain)
echo "# ROW coreoutput"
# A copy whose core output (in compilerDigest's projection) was edited, its manifest's exact and normalized lines
# rewritten to match and the manifest replaced by a rename: (a) with the manifest's digest kept, full verification
# derives compilerDigest from the normalized bytes, finds another digest and refuses the copy (`toolchain-unverified`);
# (b) with the manifest's digest line and `lib/lean/compiler-digest` rewritten to that digest, but not the manifest's
# exact line for `lib/lean/compiler-digest` itself, verification refuses it on that file's bytes; (c) with that line
# rewritten too (a forgery consistent in every file the manifest lists), the copy is admitted, its compilerDigest, and
# so every identity, is another, and nothing keeps (`no-entry`). The edited file is `Std.Data.HashMap`'s `.olean`, which
# T.K does not load, so the builds run whatever its bytes are. (The stamp inside each `.olean` header and binary is not
# rewritten: each still matches the running `lean`, and Lake reads the digest from `lib/lean/compiler-digest`.)
DIGEST_PY="$(cd ../../../.. && pwd)/script/usage/compiler-digest.py"
CO=lib/lean/Std/Data/HashMap.olean
# forge_core TOOLCHAIN PATH [digest|full]: see forge_core.py
forge_core() {
  python3 ./forge_core.py "$DIGEST_PY" "$1" "$2" "${3:-}"
}
TOA=$WORK/tc-core-a TOB=$WORK/tc-core-b TOC=$WORK/tc-core-c
copy_toolchain "$TOA" || fail "coreoutput: copy a does not verify: $(cat "$WORK/verify-tc-core-a.log")"
copy_toolchain "$TOB" || fail "coreoutput: copy b does not verify: $(cat "$WORK/verify-tc-core-b.log")"
copy_toolchain "$TOC" || fail "coreoutput: copy c does not verify: $(cat "$WORK/verify-tc-core-c.log")"
pkg "$WORK/co"
build "$LEAN_ROOT" "$WORK/co" "$WORK/co-cache" co0 || fail "coreoutput: the first build failed"
if [ ! -f "$TOA/$CO" ]; then fail "coreoutput: UNKNOWN: no core output $CO"
else
  forge_core "$TOA" "$CO" || fail "coreoutput: the forge (a) failed"
  OUT=$("$TOA/bin/lean" --verify-toolchain 2>&1) && rc=0 || rc=$?
  echo "verify (a): rc=$rc $OUT"
  [ "$rc" != 0 ] && grep -q "is not the compilerDigest of the files' normalized bytes" <<<"$OUT" ||
    fail "coreoutput: (a) verification did not refuse the forged core output: $OUT"
  rm -rf "$WORK/co/.lake/build"
  build "$TOA" "$WORK/co" "$WORK/co-cache" co1 || fail "coreoutput: the build with copy a failed"
  expect co1 T.K compile toolchain-unverified
  forge_core "$TOB" "$CO" digest || fail "coreoutput: the forge (b) failed"
  OUT=$("$TOB/bin/lean" --verify-toolchain 2>&1) && rc=0 || rc=$?
  echo "verify (b): rc=$rc $OUT"
  [ "$rc" != 0 ] && grep -q "lib/lean/compiler-digest: its bytes differ from the manifest's exact SHA-256" <<<"$OUT" ||
    fail "coreoutput: (b) verification did not refuse the digest file on its bytes: $OUT"
  rm -rf "$WORK/co/.lake/build"
  build "$TOB" "$WORK/co" "$WORK/co-cache" co2 || fail "coreoutput: the build with copy b failed"
  expect co2 T.K compile toolchain-unverified
  forge_core "$TOC" "$CO" full || fail "coreoutput: the forge (c) failed"
  OUT=$("$TOC/bin/lean" --verify-toolchain 2>&1) && rc=0 || rc=$?
  echo "verify (c): rc=$rc $OUT"
  rm -rf "$WORK/co/.lake/build"
  build "$TOC" "$WORK/co" "$WORK/co-cache" co3 || fail "coreoutput: the build with copy c failed"
  if grep -q 'toolchain-unverified' "$WORK/co3.log"; then
    fail "coreoutput: UNKNOWN: copy c was not admitted: $(grep -m1 'toolchain-unverified' "$WORK/co3.log")"
  fi
  expect co3 T.K compile no-entry
  # A `.lake` that arrives without the Lake cache and was made by a toolchain with another digest: its own record counts
  # (with the toolchain that made it nothing compiles), and with copy c everything compiles
  pkg "$WORK/cod"
  build "$LEAN_ROOT" "$WORK/cod" "$WORK/cod-cache" cod0 || fail "coreoutput: the build of the moved tree failed"
  rm -rf "$WORK/cod-cache"
  build "$LEAN_ROOT" "$WORK/cod" "$WORK/cod-cache" cod1 || fail "coreoutput: the moved tree's second build failed"
  # T.E reads the environment, so it compiles in every build and says nothing
  if grep -Eq 'Built T\.K2?( |$)' "$WORK/cod1.log"; then fail "coreoutput: UNKNOWN: the moved tree is not reused"; fi
  rm -rf "$WORK/cod-cache"
  build "$TOC" "$WORK/cod" "$WORK/cod-cache" cod2 || fail "coreoutput: the moved tree's build with copy c failed"
  for m in K K2; do
    grep -Eq "Built T\.$m( |\$)" "$WORK/cod2.log" || fail "coreoutput: T.$m of a toolchain with another digest was reused"
  done
fi

rm -rf "$TOA" "$TOB" "$TOC"  # the copies of the rows above (copy_toolchain)
echo "# ROW slices"
# A copy whose `lib/lean/usage-slices.json` lists a slice its `bin/lean` does not register (a name no slice takes),
# the file's manifest line rewritten to match and the manifest replaced by a rename: copy admission verifies it again
# (another inode), and full verification compares the file with `bin/lean --usage-slices`, whichever slices that
# registers, so the copy is refused (`toolchain-unverified`) where the pristine copy (row corerecord) is admitted.
TS=$WORK/tc-slices
copy_toolchain "$TS" || fail "slices: the copy does not verify: $(cat "$WORK/verify-tc-slices.log")"
SLICES_TS=$("$TS/bin/lean" --usage-slices) || fail "slices: bin/lean --usage-slices did not run"
FORGED='["S1-unregistered-slice"]'
[ "$SLICES_TS" != "$FORGED" ] || fail "slices: the toolchain registers the forged name"
printf '%s\n' "$FORGED" > "$TS/lib/lean/usage-slices.json.forge"
mv -f "$TS/lib/lean/usage-slices.json.forge" "$TS/lib/lean/usage-slices.json"
python3 - "$TS" <<'EOF' || fail "slices: the manifest edit failed"
import hashlib, os, sys
root = sys.argv[1]
rel = "lib/lean/usage-slices.json"
man = os.path.join(root, "lib/lean/compiler-digest.manifest")
sha = hashlib.sha256(open(os.path.join(root, rel), "rb").read()).hexdigest()
lines = open(man).read().split("\n")
n = 0
for i, l in enumerate(lines):
    f = l.split("\t")
    if len(f) == 3 and f[2] == rel:
        lines[i] = "\t".join([f[0], sha, f[2]])
        n += 1
assert n == 1, f"{n} manifest lines name {rel}"
open(man + ".forge", "w").write("\n".join(lines))
os.replace(man + ".forge", man)
EOF
OUT=$("$TS/bin/lean" --verify-toolchain 2>&1) && rc=0 || rc=$?
echo "verify (slices): rc=$rc $OUT"
[ "$rc" != 0 ] && grep -qF "usage-slices.json: it holds $FORGED, but bin/lean --usage-slices prints $SLICES_TS" <<<"$OUT" ||
  fail "slices: verification did not refuse the forged slice file: $OUT"
pkg "$WORK/sl"
build "$TS" "$WORK/sl" "$WORK/sl-cache" sl1 || fail "slices: the build with the forged copy failed"
expect sl1 T.K compile toolchain-unverified

rm -rf "$TS"  # the copies of the rows above (copy_toolchain)
echo "# ROW relocated"
TR=$WORK/tc-redirect LAKEMOD=Lake/Util/Lift OTHER=Lake/Util/Error
copy_toolchain "$TR" || fail "relocated: the copy does not verify: $(cat "$WORK/verify-tc-redirect.log")"
pkg "$WORK/rd"
printf 'import Lake.Util.Lift\ndef T.l : Nat := 1\n' > "$WORK/rd/T/L.lean"
build "$LEAN_ROOT" "$WORK/rd" "$WORK/rd-cache" rd0 || fail "relocated: the first build failed: $(tail -n 20 "$WORK/rd0.log")"
rm -rf "$WORK/rd/.lake/build"
build "$TR" "$WORK/rd" "$WORK/rd-cache" rd1 || fail "relocated: the copy's build failed: $(tail -n 20 "$WORK/rd1.log")"
if grep -q 'toolchain-unverified' "$WORK/rd1.log"; then fail "relocated: UNKNOWN: the copy was not admitted"; fi
expect rd1 T.L keep
rdid0=$(usage_decision "$WORK/rd0.dec" T.L identity 2>/dev/null || echo none)
rdid1=$(usage_decision "$WORK/rd1.dec" T.L identity 2>/dev/null || echo none)
[ "$rdid0" != none ] && [ "$rdid0" = "$rdid1" ] && echo "EXPECT ok: relocated: T.L's identity is the same" ||
  fail "relocated: T.L's identity moved ($rdid0 / $rdid1)"

echo "# ROW redirect"
for ext in olean olean.server olean.private ir.sig ir qcontrib; do
  if [ -e "$TR/lib/lean/$OTHER.$ext" ]; then
    rm -f "$TR/lib/lean/$LAKEMOD.$ext"
    ln -s "$(basename "$OTHER").$ext" "$TR/lib/lean/$LAKEMOD.$ext"
    manifest_set "$TR" "lib/lean/$LAKEMOD.$ext" || fail "redirect: the manifest edit of $ext failed"
  fi
done
rm -rf "$WORK/rd/.lake/build"
build "$TR" "$WORK/rd" "$WORK/rd-cache" rd2 || true
if grep -q 'toolchain-unverified' "$WORK/rd2.log"; then
  fail "redirect: UNKNOWN: the redirected copy was not admitted, so the row shows nothing of the decision"
fi
expect rd2 T.L compile binding
if grep -q "Compiling T.L: binding: .*Lake.Util.Lift" "$WORK/rd2.log"; then echo "EXPECT ok: redirect: the refusal names the module"
else fail "redirect: the refusal does not name Lake.Util.Lift: $(grep -m1 'Compiling T.L' "$WORK/rd2.log")"; fi

# drop_records TOOLCHAIN: every `.qcontrib` of TOOLCHAIN's `lib/lean` removed, and its manifest line dropped (the
# manifest replaced by a rename)
drop_records() {
  find "$1/lib/lean" -name '*.qcontrib' -delete
  python3 - "$1" <<'EOF'
import os, sys
man = os.path.join(sys.argv[1], "lib/lean/compiler-digest.manifest")
lines = [l for l in open(man).read().split("\n") if not (len(l.split("\t")) == 3 and l.split("\t")[2].endswith(".qcontrib"))]
open(man + ".forge", "w").write("\n".join(lines))
os.replace(man + ".forge", man)
EOF
}
# setup_flag DIR MODULE-PATH: whether the build's setup of the module sets importArtsComplete and toolchainByName, and how
# many toolchain entries it has, as `<flag> <by name> <entries>`
setup_flag() {
  python3 - "$1/.lake/build/ir/$2.setup.json" <<'EOF'
import json, sys
s = json.load(open(sys.argv[1]))
tc = [e for e in s["importArts"].values() if isinstance(e, dict) and e.get("origin") == "toolchain"]
print(s.get("importArtsComplete"), s.get("toolchainByName"), len(tc))
EOF
}

rm -rf "$TR"  # the copies of the rows above (copy_toolchain)
echo "# ROW norecords"
TN=$WORK/tc-norecords
copy_toolchain "$TN" || fail "norecords: the copy does not verify: $(cat "$WORK/verify-tc-norecords.log")"
drop_records "$TN"
pkg "$WORK/nr"
build "$TN" "$WORK/nr" "$WORK/nr-cache" nr0 || fail "norecords: the first build failed: $(tail -n 20 "$WORK/nr0.log")"
if grep -q 'toolchain-unverified' "$WORK/nr0.log"; then fail "norecords: UNKNOWN: the copy was not admitted"; fi
read -r flag byname ents <<<"$(setup_flag "$WORK/nr" T/K)"
if [ "$flag $byname $ents" = "True True 0" ]; then
  echo "EXPECT ok: norecords: T.K's setup sets importArtsComplete and toolchainByName, and names no toolchain module"
else fail "norecords: T.K's setup: importArtsComplete $flag, toolchainByName $byname, $ents toolchain entries"; fi
"$TN/bin/lake" usage dump "$WORK/nr/.lake/build/lib/lean/T/K.qtrace" > "$WORK/nr0.dump" 2>&1 || true
grep -qx 'searchFree true' "$WORK/nr0.dump" && echo "EXPECT ok: norecords: T.K's trace has searchFree" ||
  fail "norecords: T.K's trace has no searchFree: $(head -n 6 "$WORK/nr0.dump")"
build "$TN" "$WORK/nr" "$WORK/nr-cache" nr1 || fail "norecords: the unchanged build failed"
if grep -qE '^trace: (Compiling|Kept) T\.K( |:)' "$WORK/nr1.log" || grep -q 'T.K: its outputs are not reused' "$WORK/nr1.log" ||
    ! grep -qE '\] Replayed T\.K( |$)' "$WORK/nr1.log"; then
  fail "norecords: the unchanged build did not reuse T.K's outputs: $(grep -m2 'T\.K' "$WORK/nr1.log")"
else echo "EXPECT ok: norecords: the unchanged build reuses T.K's outputs"; fi
rm -rf "$WORK/nr/.lake/build"
build "$TN" "$WORK/nr" "$WORK/nr-cache" nr2 || fail "norecords: the build after emptying failed"
# without an entry: the self-check of each compile of T.K names a toolchain module with no record, and publishes nothing
# (`Init`, the first of its closure)
NRM=Init
for n in nr0 nr2; do
  expect $n T.K compile no-entry
  if out=$(usage_selfcheck "$WORK/$n.dec" T.K incomplete-closure "$NRM" 2>&1); then
    echo "EXPECT ok: $n: T.K's self-check refuses it, incomplete-closure"
  else fail "$n: $out"; fi
done
NRS=$WORK/nr-cache/usage/v1
[ -z "$(ls -A "$NRS/idx" 2> /dev/null)" ] || fail "norecords: a compile over a toolchain with no records wrote an entry"
# over an entry: the toolchain with its records writes one of T.K to the same store (so the store is the one the check
# above looked in), which is then listed under T.K's identity on the copy, and the decision refuses it on its closure
rm -rf "$WORK/nr/.lake/build"
build "$LEAN_ROOT" "$WORK/nr" "$WORK/nr-cache" nr3 || fail "norecords: the build with the records failed"
NRE=$(usage_entries "$NRS" T.K) || NRE=
NRI=$(usage_decision "$WORK/nr2.dec" T.K identity) || NRI=
if [[ $NRE =~ ^[0-9a-f]{64}$ && $NRI =~ ^[0-9a-f]{64}$ ]]; then
  printf '["%s"]' "$NRE" > "$NRS/idx/$NRI"
  rm -rf "$WORK/nr/.lake/build"
  build "$TN" "$WORK/nr" "$WORK/nr-cache" nr4 || fail "norecords: the build over the planted entry failed"
  expect nr4 T.K compile incomplete-closure
  if grep -q "Compiling T.K: incomplete-closure: the toolchain has no contribution record of $NRM" "$WORK/nr4.log"; then
    echo "EXPECT ok: norecords: the refusal names the toolchain module without a record"
  else fail "norecords: the refusal does not name $NRM: $(grep -m1 'Compiling T.K' "$WORK/nr4.log")"; fi
else fail "norecords: UNKNOWN: no one entry of T.K ('$NRE') or no identity on the copy ('$NRI') to plant it under"; fi

rm -rf "$TN"  # the copies of the rows above (copy_toolchain)
echo "# ROW nodigest"
TD=$WORK/tc-nodigest
copy_toolchain "$TD" || fail "nodigest: the copy does not verify: $(cat "$WORK/verify-tc-nodigest.log")"
pkg "$WORK/nd"
build "$TD" "$WORK/nd" "$WORK/nd-cache" nd0 LAKE_USAGE_FIRST_QUESTIONS=1 || fail "nodigest: the build with the digest failed: $(tail -n 20 "$WORK/nd0.log")"
NDS=$WORK/nd-cache/usage/v1
NDE=$(usage_entries "$NDS" T.K) || NDE=
[ -n "$NDE" ] || fail "nodigest: UNKNOWN: the build with the digest wrote no entry of T.K"
raise_control "$WORK/nd-cache"
rm -f "$TD/lib/lean/compiler-digest" "$TD/lib/lean/compiler-digest.manifest" "$TD/lib/lean/compiler-digest.verified"
rm -rf "$WORK/nd/.lake/build"
if build "$TD" "$WORK/nd" "$WORK/nd-cache" nd1; then
  expect_unadmitted nd1 T.K lib/lean/compiler-digest.manifest
  same_record nd1 T.K "$TD" "$WORK/nd-cache"
  if reused nd1; then fail "nodigest: a module was reused"; fi
  [ "$(usage_entries "$NDS" T.K)" = "$NDE" ] || fail "nodigest: the build without a digest wrote an entry of T.K"
else fail "nodigest: the build without a digest failed: $(tail -n 20 "$WORK/nd1.log")"; fi

rm -rf "$TD"  # the copies of the rows above (copy_toolchain)
echo "# ROW olean"
TL=$WORK/tc-olean
copy_toolchain "$TL" || fail "olean: the copy does not verify: $(cat "$WORK/verify-tc-olean.log")"
drop_records "$TL"
python3 - "$TL" <<'EOF' || fail "olean: the manifest edit failed"
import os, sys
man = os.path.join(sys.argv[1], "lib/lean/compiler-digest.manifest")
lines = open(man).read().split("\n")
n = 0
for i, l in enumerate(lines):
    f = l.split("\t")
    if len(f) == 3 and f[2] == "lib/lean/Init/Core.olean":
        lines[i] = "\t".join([f[0], "0" * 64, f[2]])
        n += 1
assert n == 1, f"{n} manifest lines name lib/lean/Init/Core.olean"
open(man + ".forge", "w").write("\n".join(lines))
os.replace(man + ".forge", man)
EOF
pkg "$WORK/ol"
build "$TL" "$WORK/ol" "$WORK/ol-cache" ol0 || true
read -r flag byname ents <<<"$(setup_flag "$WORK/ol" T/K)"
if [ "$flag" != True ]; then echo "EXPECT ok: olean: T.K's setup has no importArtsComplete ($flag, $ents toolchain entries)"
else fail "olean: T.K's setup sets importArtsComplete, its closure listed from an .olean the manifest does not bind"; fi

rm -rf "$TL"  # the copies of the rows above (copy_toolchain)
echo "# ROW entryold"
# A store entry of version 2 can lack the checks of its library's `needs` files without saying so
# (`Lake.ReadVerdict.checks`): it is refused by the rule `version`, and the module compiles. The workspace's entries written again at
# version 2 (each under its new name, the index of this Lake's identity pointing at it; a Lake that wrote version 2 has
# its index under another identity, and one of version 7 shares this one), its outputs emptied: T.K compiles with rule
# `version`. Control: before that
# rewrite, emptied the same way, T.K keeps. The mutant that reads version-2 entries keeps T.K after the rewrite.
pkg "$WORK/ev"
build "$LEAN_ROOT" "$WORK/ev" "$WORK/ev-cache" ev0 || fail "entryold: the first build failed: $(tail -n 20 "$WORK/ev0.log")"
rm -rf "$WORK/ev/.lake/build"
build "$LEAN_ROOT" "$WORK/ev" "$WORK/ev-cache" ev1 || fail "entryold: the second build failed"
expect ev1 T.K keep
n=$(python3 - "$WORK/ev-cache/usage/v1" <<'EOF'
import hashlib, json, os, re, sys
store = sys.argv[1]
idx, cas = os.path.join(store, "idx"), os.path.join(store, "cas")
n = 0
for ident in sorted(os.listdir(idx)) if os.path.isdir(idx) else []:
    if ".tmp." in ident:
        continue
    path = os.path.join(idx, ident)
    names = json.load(open(path))
    new = []
    for name in names:
        b = open(os.path.join(cas, name), "rb").read()
        # the version this Lake writes, whichever it is
        now = re.search(rb'"v":(\d+),', b)
        if now is None or int(now.group(1)) <= 2:
            new.append(name)
            continue
        old = b.replace(now.group(0), b'"v":2,', 1)
        h = hashlib.sha256(old).hexdigest()
        open(os.path.join(cas, h), "wb").write(old)
        new.append(h)
        n += 1
    json.dump(new, open(path, "w"))
print(n)
EOF
)
if [ "${n:-0}" -gt 0 ]; then
  rm -rf "$WORK/ev/.lake/build"
  build "$LEAN_ROOT" "$WORK/ev" "$WORK/ev-cache" ev2 || fail "entryold: the build after the rewrite failed"
  expect ev2 T.K compile version
else fail "entryold: UNKNOWN: the store holds no entry of a later version than 2 to write again"; fi

echo "# ROW startadmission"
# A toolchain that fails admission when the build starts: a listed file rewritten with its own bytes (a new inode, so
# its stamp is not its `.verified` line's). The build succeeds, each module compiles (`toolchain-unverified`), and it
# writes no commit record, no Lake cache mapping and no store entry: its results are local only. With the toolchain
# verified again, the next build compiles them again. Mutants: an unadmitted build commits its checkpoints (the next
# build replays); an unadmitted build fails at its end.
TS=$WORK/tc-start
copy_toolchain "$TS" || fail "startadmission: the copy does not verify: $(cat "$WORK/verify-tc-start.log")"
pkg "$WORK/sa"
PRELUDE=$TS/lib/lean/Init/Prelude.olean
cp -p "$PRELUDE" "$PRELUDE.new" && mv "$PRELUDE.new" "$PRELUDE"
if build "$TS" "$WORK/sa" "$WORK/sa-cache" sa0 LAKE_ARTIFACT_CACHE=true; then
  grep -q '^.*Built T\.K' "$WORK/sa0.log" || fail "startadmission: T.K did not compile: $(tail -n 10 "$WORK/sa0.log")"
  expect_unadmitted sa0 T.K lib/lean/Init/Prelude.olean
  [ -z "$(find "$WORK/sa-cache/builds" "$WORK/sa/.lake/builds" -type f 2> /dev/null)" ] ||
    fail "startadmission: the build wrote a commit record"
  [ -z "$(find "$WORK/sa-cache/outputs" -name '*.json' 2> /dev/null)" ] || fail "startadmission: the build wrote a mapping"
  [ ! -d "$WORK/sa-cache/usage/v1/idx" ] || [ -z "$(ls -A "$WORK/sa-cache/usage/v1/idx")" ] ||
    fail "startadmission: the build wrote a store entry"
else fail "startadmission: the build failed: $(tail -n 20 "$WORK/sa0.log")"; fi
"$TS/bin/lean" --verify-toolchain > "$WORK/verify-tc-start2.log" 2>&1 ||
  fail "startadmission: the toolchain does not verify again: $(cat "$WORK/verify-tc-start2.log")"
build "$TS" "$WORK/sa" "$WORK/sa-cache" sa1 LAKE_ARTIFACT_CACHE=true ||
  fail "startadmission: the build after verification failed: $(tail -n 20 "$WORK/sa1.log")"
grep -q 'Built T\.K' "$WORK/sa1.log" || fail "startadmission: T.K was reused from an unadmitted build"

rm -rf "$TS"  # the copies of the rows above (copy_toolchain)
echo "# ROW waited"
# Lake reads the toolchain's compiler digest when it starts, and admits the toolchain once it has the workspace's lock.
TW=$WORK/tc-waited TN=$WORK/tc-waited-new
copy_toolchain "$TW" || fail "waited: the copy does not verify: $(cat "$WORK/verify-tc-waited.log")"
copy_toolchain "$TN" || fail "waited: the second copy does not verify: $(cat "$WORK/verify-tc-waited-new.log")"
forge_core "$TN" lib/lean/Std/Data/HashMap.olean full || fail "waited: the forge failed"
"$TN/bin/lean" --verify-toolchain > "$WORK/verify-tc-waited-new.log" 2>&1 ||
  fail "waited: UNKNOWN: the other build does not verify: $(cat "$WORK/verify-tc-waited-new.log")"
cmp -s "$TW/lib/lean/compiler-digest" "$TN/lib/lean/compiler-digest" && fail "waited: UNKNOWN: both have one compiler digest"
pkg "$WORK/wa"
mkdir -p "$WORK/wa/.lake"
exec 7> "$WORK/wa/.lake/build.lock"
flock 7
build "$TW" "$WORK/wa" "$WORK/wa-cache" wa0 LAKE_ARTIFACT_CACHE=true LAKE_USAGE_FIRST_QUESTIONS=1 7>&- &
waiting=$!
for _ in $(seq 300); do grep -q 'waiting for another Lake process' "$WORK/wa0.log" 2> /dev/null && break; sleep 0.1; done
grep -q 'waiting for another Lake process' "$WORK/wa0.log" || fail "waited: UNKNOWN: the build does not wait: $(cat "$WORK/wa0.log")"
mv "$TW" "$TW-old" && mv "$TN" "$TW"
exec 7>&-
if wait "$waiting"; then
  grep -q 'Built T\.K' "$WORK/wa0.log" || fail "waited: T.K did not compile: $(tail -n 10 "$WORK/wa0.log")"
  expect_unadmitted wa0 T.K lib/lean/compiler-digest
  [ -z "$(find "$WORK/wa-cache/builds" "$WORK/wa/.lake/builds" -type f 2> /dev/null)" ] ||
    fail "waited: the build wrote a commit record"
  [ -z "$(find "$WORK/wa-cache/outputs" -name '*.json' 2> /dev/null)" ] || fail "waited: the build wrote a mapping"
  [ ! -d "$WORK/wa-cache/usage/v1/idx" ] || [ -z "$(ls -A "$WORK/wa-cache/usage/v1/idx")" ] ||
    fail "waited: the build wrote a store entry"
else fail "waited: the build failed: $(tail -n 20 "$WORK/wa0.log")"; fi
mv "$TW" "$TN" && mv "$TW-old" "$TW"
build "$TW" "$WORK/wa" "$WORK/wa-cache" wa1 LAKE_ARTIFACT_CACHE=true ||
  fail "waited: the build with the old toolchain failed: $(tail -n 20 "$WORK/wa1.log")"
if reused wa1; then fail "waited: the old toolchain reuses what the other build of Lean compiled"
else echo "EXPECT ok: waited: the old toolchain, put back, compiles"; fi

if [ $fails -gt 0 ]; then echo "FAILURE: $fails checks failed"; exit 1; fi
echo "the toolchain controls hold"
