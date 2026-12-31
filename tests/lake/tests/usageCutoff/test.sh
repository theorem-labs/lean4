#!/usr/bin/env bash
source ../common.sh
./clean.sh
# Work on a copy: the test edits `lakefile.toml`, and CI makes tracked files read-only
copy_to_work lakefile.toml
# Store the Lake cache, and so the usage store, in the package, never the system cache (the artifact cache rows at the
# end set their own directory)
export LAKE_CACHE_DIR=
# Each build appends its decisions (DECISION.json) to DEC; `newdec` empties it before a build whose decisions a row reads
DEC="$PWD/decisions.jsonl"
export LAKE_USAGE_DECISIONS="$DEC"
newdec() { : > "$DEC"; }
# kept MOD: the last build (`produced.out`, verbose) kept MOD: its decision keeps an entry, and its job is a replay
kept() { usage_kept "$DEC" "$1"; match_text "Replayed $1" produced.out; match_text "Kept $1 (" produced.out; }
# compiled MOD [RULE [QUESTION]]: the last build's decision of MOD compiles (`usage_compiled`)
compiled() { usage_compiled "$DEC" "$@"; }
# built_or_kept MOD -- the last build (`produced.out`, verbose) did not replay MOD on its trace: it compiled MOD, or its
# decision kept MOD's entry, whose outputs it restored from the store
built_or_kept() {
  if grep -qF "Kept $1 (" produced.out; then
    usage_kept "$DEC" "$1"
  else
    no_match_text "Replayed $1" produced.out
    match_text "Built $1" produced.out
  fi
}
mkdir -p Test
printf 'def a := 1\ntheorem ta : a = 1 := sorry\n' > Test/A.lean
printf 'import Test.A\ndef b := a + 1\n' > Test/B.lean
printf 'import Test.A\nexample : a = 1 := rfl\n' > Test/C.lean
printf 'import Test.A\n#print axioms ta\n' > Test/D.lean
printf 'macro "mk" : command => `(def hyg := 5)\nmk\ndef h := 1\n' > Test/H.lean
printf 'import Test.H\ndef hu := h\n' > Test/HU.lean
printf 'syntax "mk2" : term\n' > Test/Syn.lean
printf 'import Test.Syn\nmacro_rules | `(mk2) => `(2)\n' > Test/Rules.lean
printf 'import Test.Rules\nexample : (mk2 : Nat) = 2 := rfl\n' > Test/Ex.lean
test_run build Test.B Test.C Test.D Test.HU Test.Ex
# an unrelated edit to H keeps HU with no warning: its question trace names H's macro-scoped constant by its
# components, which the decision reads back
printf 'macro "mk" : command => `(def hyg := 5)\nmk\ndef h := 1\ndef unrelatedH := 0\n' > Test/H.lean
newdec
test_not_out "warning" build -v Test.HU
kept Test.HU
# unrelated addition: A recompiles, B, C and D are kept
printf 'def a := 1\ntheorem ta : a = 1 := sorry\ndef unrelated := 2\n' > Test/A.lean
newdec
lake_out build -v Test.B Test.C Test.D
match_text "Built Test.A" produced.out
kept Test.B
kept Test.C
kept Test.D
# ta's proof changes: D's #print axioms output changes, so D compiles; B and C do not use ta
printf 'def a := 1\ntheorem ta : a = 1 := rfl\ndef unrelated := 2\n' > Test/A.lean
newdec
lake_out build -v Test.B Test.C Test.D
match_text "Built Test.D" produced.out
compiled Test.D question
kept Test.B
kept Test.C
# a's value changes: B compiles; C's example compiles and now fails
printf 'def a := 2\ntheorem ta : a = 2 := rfl\ndef unrelated := 2\n' > Test/A.lean
newdec
test_out "Built Test.B" build -v Test.B
compiled Test.B question 'const a'
test_err "Test.C" build Test.C
printf 'import Test.A\nexample : a = 2 := rfl\n' > Test/C.lean
test_run build Test.C
# an option change: the compile identity differs, and no entry has it
cp lakefile.toml lakefile.toml.bak
printf '[leanOptions]\nmaxRecDepth = 1000\n' >> lakefile.toml
newdec
test_out "Built Test.B" build -v Test.B
compiled Test.B no-entry
cp lakefile.toml.bak lakefile.toml
test_run build Test.B
# an importer's decision takes an import's record only as the job that made the import's outputs recorded it: A's
# contribution record from before A's rebuild, put back next to the new A.olean, still records the old `a`. A's own job finds at rest
# that its `.qcontrib` is not the one its trace records, removes it and compiles A again, so B is decided against A's
# new records, where `a` changed: B compiles, whatever the rule
cp .lake/build/lib/lean/Test/A.qcontrib old-A.qcontrib
printf 'def a := 7\ntheorem ta : a = 7 := rfl\ndef unrelated := 3\n' > Test/A.lean
test_run build Test.A
cp old-A.qcontrib A.tmp
mv -f A.tmp .lake/build/lib/lean/Test/A.qcontrib
newdec
lake_out build -v Test.B
match_text "A.qcontrib' does not hold the bytes its trace records" produced.out
match_text "Built Test.B" produced.out
compiled Test.B
# the same put-back where no job of A sees it: A's compile is held after Lake hashed its staged outputs and before it
# publishes them (`LAKE_TEST_HOLD_PUBLISH`), the old record replaces the staged one, so A publishes it under the SHA-256
# of the new one; B's decision catches the record that is not the one A's job recorded (`binding`, provider A)
printf 'def a := 7\ntheorem ta : a = 7 := rfl\ndef unrelated := 13\n' > Test/A.lean
hold=$(mktemp -d "$PWD/hold.XXXXXX")
: > "$hold/Test.A.hold"
newdec
(LAKE_TEST_HOLD_PUBLISH="$hold" "$LAKE" build -v Test.B > produced.out 2>&1) &
held=$!
for _ in $(seq 600); do [ -e "$hold/Test.A.staged" ] && break; sleep 0.1; done
test -e "$hold/Test.A.staged"
stage=$(dirname "$(cat "$hold/Test.A.staged")")
test -e "$stage/A.qcontrib"
cp old-A.qcontrib "$stage/A.qcontrib.tmp"
mv -f "$stage/A.qcontrib.tmp" "$stage/A.qcontrib"
: > "$hold/Test.A.go"
wait $held
cat produced.out
compiled Test.B binding
test_exp "$(usage_decision "$DEC" Test.B provider)" = Test.A
# an import with no contribution record: once A has its own records again (it compiles for an unrelated edit, and B
# with it, whose compile above got no entry), B is kept across an unrelated edit to A; with A's `.qcontrib` removed,
# A's own job does not reuse A's outputs by their trace. The store has the entry of A's compile, so A is kept from it, with
# the record that the compile wrote, and B is decided against that record: B is kept, no decision reads a missing record,
# and both have a clean build's outputs
printf 'def a := 7\ntheorem ta : a = 7 := rfl\ndef unrelated := 4\n' > Test/A.lean
test_run build Test.B
printf 'def a := 7\ntheorem ta : a = 7 := rfl\ndef unrelated := 5\n' > Test/A.lean
newdec
lake_out build -v Test.B
kept Test.B
printf 'def a := 7\ntheorem ta : a = 7 := rfl\ndef unrelated := 6\n' > Test/A.lean
test_run build Test.A
cp .lake/build/lib/lean/Test/A.qcontrib own-A.qcontrib
rm .lake/build/lib/lean/Test/A.qcontrib
newdec
lake_out build -v Test.B
match_text "Test.A: its outputs are not reused by their saved trace: no contribution record is stored with them" produced.out
kept Test.A
test_cmd cmp own-A.qcontrib .lake/build/lib/lean/Test/A.qcontrib
kept Test.B
mkdir -p clean/Test
cp lakefile.toml clean/
cp Test/A.lean Test/B.lean clean/Test/
LAKE_CACHE_DIR="$PWD/clean-cache" test_run -d clean build Test.B
for f in lib/lean/Test/{A,B}.{olean,ilean} ir/Test/{A,B}.c; do test_cmd cmp clean/.lake/build/$f .lake/build/$f; done
# an .olean rewritten behind Lake's back (e.g. by another toolchain, which keeps the old records) is not replayed:
# B compiles, or is kept from the store, whose entry's outputs replace the rewritten bytes
printf 'def a := 7\ntheorem ta : a = 7 := rfl\ndef unrelated := 7\n' > Test/A.lean
{ cat .lake/build/lib/lean/Test/B.olean; printf 'x'; } > B.tmp
cp B.tmp replaced.tmp
mv -f B.tmp .lake/build/lib/lean/Test/B.olean
rm .lake/build/lib/lean/Test/B.olean.hash
newdec
lake_out build -v Test.B
built_or_kept Test.B
test_cmd_fails cmp -s replaced.tmp .lake/build/lib/lean/Test/B.olean
# `lean -o` without the record flags rewrites an .olean and leaves its old records (and, without `--rehash`, its old
# `.hash`). Lake never replays such an output, with the artifact cache on or off: its stat is not the one the outputs
# stamp holds, so Lake reads it, finds other bytes than its trace's, and compiles the module again before the importer
# is decided, so the importer is decided against the module's own records and gets an entry; it then compiles again
# (and fails) once that import changes. This block and the next two run with the cache off
printf 'def ow := 1\n' > Test/OW.lean
LAKE_ARTIFACT_CACHE=false test_run build Test.OW
"$LAKE" env lean Test/OW.lean -o .lake/build/lib/lean/Test/OW.olean
printf 'import Test.OW\ntheorem om : ow = 1 := rfl\n' > Test/OM.lean
LAKE_ARTIFACT_CACHE=false test_out "Test/OW.olean' does not hold the bytes its trace records" build Test.OM
match_text "Built Test.OW" produced.out
usage_has_entry "$(usage_store)" Test.OM
printf 'def ow := 2\n' > Test/OW.lean
newdec
LAKE_ARTIFACT_CACHE=false test_err "error: ./Test/OM.lean" build -v Test.OM
no_match_text "Replayed Test.OM" produced.out
compiled Test.OM question 'const ow'
# the same with `--rehash`
printf 'def rw1 := 1\n' > Test/RW.lean
LAKE_ARTIFACT_CACHE=false test_run build Test.RW
"$LAKE" env lean Test/RW.lean -o .lake/build/lib/lean/Test/RW.olean
printf 'import Test.RW\ntheorem rm : rw1 = 1 := rfl\n' > Test/RM.lean
LAKE_ARTIFACT_CACHE=false test_out "Test/RW.olean' does not hold the bytes its trace records" --rehash build Test.RM
match_text "Built Test.RW" produced.out
usage_has_entry "$(usage_store)" Test.RM
printf 'def rw1 := 2\n' > Test/RW.lean
newdec
LAKE_ARTIFACT_CACHE=false test_err "error: ./Test/RM.lean" --rehash build -v Test.RM
no_match_text "Replayed Test.RM" produced.out
compiled Test.RM question 'const rw1'
# the same through an intermediate import
printf 'def ot := 1\n' > Test/OT.lean
printf 'import Test.OT\ndef oi := 0\n' > Test/OI.lean
LAKE_ARTIFACT_CACHE=false test_run build Test.OI
"$LAKE" env lean Test/OT.lean -o .lake/build/lib/lean/Test/OT.olean
printf 'import Test.OI\ntheorem oj : ot = 1 := rfl\n' > Test/OJ.lean
LAKE_ARTIFACT_CACHE=false test_out "Test/OT.olean' does not hold the bytes its trace records" build Test.OJ
match_text "Built Test.OT" produced.out
usage_has_entry "$(usage_store)" Test.OJ
printf 'def ot := 2\n' > Test/OT.lean
newdec
LAKE_ARTIFACT_CACHE=false test_err "error: ./Test/OJ.lean" build -v Test.OJ
no_match_text "Replayed Test.OJ" produced.out
compiled Test.OJ question 'const ot'
# an import's .olean compiled from other contents behind Lake's back, with its source and records as
# they were: with the artifact cache on or off (and under `--rehash`), Lake never replays it: it reads the
# file, finds other bytes than VA's trace, and compiles VA again, so VM's trace stays up to date and VM
# replays: this block runs with the cache off
printf 'def va := 1\n' > Test/VA.lean
printf 'import Test.VA\ntheorem vm : va = 1 := rfl\n' > Test/VM.lean
LAKE_ARTIFACT_CACHE=false test_run build Test.VM
printf 'def va := 2\n' > Test/VA.lean
"$LAKE" env lean Test/VA.lean -o .lake/build/lib/lean/Test/VA.olean
printf 'def va := 1\n' > Test/VA.lean
LAKE_ARTIFACT_CACHE=false test_out "Test/VA.olean' does not hold the bytes its trace records" --rehash build -v Test.VM
match_text "Built Test.VA" produced.out
match_text "Replayed Test.VM" produced.out
# without `--rehash`, such an .olean keeps its old `.hash`, but its stat is not the one its outputs stamp
# holds, so Lake reads it and compiles HA again. HM's trace goes stale through an unrelated edit to HX, so HM
# is decided against the repaired HA. With the artifact cache on, Lake restores the rewritten .olean from its
# cache entry instead: this block and the next two run with the cache off
printf 'def ha := 1\n' > Test/HA.lean
printf 'def hx := 0\n' > Test/HX.lean
printf 'import Test.HA\nimport Test.HX\ntheorem hm : ha = 1 := rfl\n' > Test/HM.lean
LAKE_ARTIFACT_CACHE=false test_run build Test.HM
printf 'def ha := 2\n' > Test/HA.lean
"$LAKE" env lean Test/HA.lean -o .lake/build/lib/lean/Test/HA.olean
printf 'def ha := 1\n' > Test/HA.lean
printf 'def hx := 0\ndef hx2 := 0\n' > Test/HX.lean
LAKE_ARTIFACT_CACHE=false test_out "Test/HA.olean' does not hold the bytes its trace records" build -v Test.HM
match_text "Built Test.HA" produced.out
# the same for the module's own .olean: GM does not keep the rewritten one (it compiles, or the decision restores its
# entry's bytes)
printf 'def gx := 0\n' > Test/GX.lean
printf 'import Test.GX\ndef gm := 1\n' > Test/GM.lean
LAKE_ARTIFACT_CACHE=false test_run build Test.GM
cp .lake/build/lib/lean/Test/GM.olean GM.good
printf 'import Test.GX\ndef gm := 2\n' > Test/GM.lean
"$LAKE" env lean Test/GM.lean -o .lake/build/lib/lean/Test/GM.olean
printf 'import Test.GX\ndef gm := 1\n' > Test/GM.lean
printf 'def gx := 0\ndef gx2 := 0\n' > Test/GX.lean
newdec
LAKE_ARTIFACT_CACHE=false lake_out build -v Test.GM
built_or_kept Test.GM
test_cmd cmp GM.good .lake/build/lib/lean/Test/GM.olean
# and for a module-system import
printf 'module\npublic def du : Nat := 1\n' > Test/UH.lean
printf 'def ux := 0\n' > Test/UX.lean
printf 'import Test.UH\nimport Test.UX\ntheorem un : du = 1 := rfl\n' > Test/UN.lean
LAKE_ARTIFACT_CACHE=false test_run build Test.UN
printf 'module\npublic def du : Nat := 2\n' > Test/UH.lean
"$LAKE" env lean Test/UH.lean -o .lake/build/lib/lean/Test/UH.olean
printf 'module\npublic def du : Nat := 1\n' > Test/UH.lean
printf 'def ux := 0\ndef ux2 := 0\n' > Test/UX.lean
LAKE_ARTIFACT_CACHE=false test_out "Test/UH.olean' does not hold the bytes its trace records" build -v Test.UN
match_text "Built Test.UH" produced.out
# a compile that fails before its publication changes nothing: the older outputs stay with the trace that describes them
b=.lake/build/lib/lean/Test/B
cp $b.olean B.olean.before && cp $b.qcontrib B.qcontrib.before && cp $b.trace B.trace.before
printf 'import Test.A\ndef b : Bool := a\n' > Test/B.lean
test_err "Test.B" build Test.B
for ext in olean qcontrib trace; do test_cmd cmp B.$ext.before $b.$ext; done
test_status 3 build --no-build Test.B
# module-system files in a non-module file's closure: K imports U's exported level, and an edit to U's private body
# must still rebuild the non-module importer N, which loads its whole closure at the private level (here N's proof
# becomes false)
printf 'module\npublic def d : Nat := 1\n' > Test/U.lean
printf 'module\npublic import Test.U\npublic def c : Nat := d\n' > Test/K.lean
printf 'import Test.K\ntheorem t : c = 1 := rfl\n' > Test/N.lean
test_run build Test.N
usage_has_entry "$(usage_store)" Test.N
printf 'module\npublic def d : Nat := 2\n' > Test/U.lean
newdec
test_err "Building Test.N" build -v Test.N
compiled Test.N question
# `import all` reads past the recording readers (here a module's entries, `ModuleData.entriesRaw`), and only a
# module-system file may write it. The decision keeps `module` files, but never one whose own header reaches a sealed
# module through `import all` (`seal-breach`, C5 step 4): IA is refused in both its builds, and compiles again when its
# import IX gains an unused constant. Control: NB, a non-module file whose import NX gains one, is kept
printf 'module\npublic def ix : Nat := 1\n' > Test/IX.lean
printf 'module\npublic import Lean\nimport all Lean.Environment\npublic import Test.IX\nopen Lean\ndef ia (md : ModuleData) : Nat := md.entriesRaw.size + ix\n' > Test/IA.lean
printf 'def nx := 0\n' > Test/NX.lean
printf 'import Test.NX\ndef nb := 1\n' > Test/NB.lean
newdec
test_run build Test.IA Test.NB
cp "$DEC" "$DEC.ia0"
printf 'module\npublic def ix : Nat := 1\npublic def ix2 : Nat := 0\n' > Test/IX.lean
printf 'def nx := 0\ndef nx2 := 0\n' > Test/NX.lean
newdec
lake_out build -v Test.IA Test.NB
match_text "Built Test.IA" produced.out
test_cmd usage_refused "$(usage_store)" Test.IA seal-breach Test.IA "$DEC.ia0" "$DEC"
kept Test.NB
# a module of a `precompileModules` library is never kept either (`ineligible`, C5 step 2): PP compiles again when its
# import PY gains an unused constant (it would in any case, since PY's shared library is in its trace, so the case
# reads the decision). Control: PQ, a module of a library that is not precompiled, with the same import, is kept
mkdir -p pre
cat > pre/lakefile.toml <<'EOF'
name = "pre"
[[lean_lib]]
name = "PP"
precompileModules = true
[[lean_lib]]
name = "PQ"
[[lean_lib]]
name = "PY"
EOF
printf 'def py := 0\n' > pre/PY.lean
printf 'import PY\ndef pp := 1\n' > pre/PP.lean
printf 'import PY\ndef pq := 1\n' > pre/PQ.lean
test_run -d pre build PP PQ
printf 'def py := 0\ndef py2 := 0\n' > pre/PY.lean
newdec
lake_out -d pre build -v PP PQ
match_text "Built PP" produced.out
compiled PP ineligible
no_match_text "Built PQ" produced.out
kept PQ
# toolchain modules in the closure: KS drops `import Std.Data.HashMap`, which MS reaches only through KS.
# MS must rebuild and fail as it does from scratch, not be kept and leave the error to a new importer PS. The HashMap's
# modules that leave MS's closure have more records than a decision compares (`Lake.Usage.displacedBytes`), so MS
# compiles by the rule `large-import-change`, whose reason names the counts: none joined, some left, none moved.
printf 'import Std.Data.HashMap\ndef k := 1\n' > Test/KS.lean
printf 'import Test.KS\ndef m : Std.HashMap Nat Nat := {}\n' > Test/MS.lean
printf 'import Test.MS\ndef n := m\n' > Test/NS.lean
test_run build Test.NS
printf 'def k := 2\n' > Test/KS.lean
newdec
test_err "error: ./Test/MS.lean" build -v Test.NS
compiled Test.MS large-import-change
match_pat 'Compiling Test\.MS: large-import-change: 0 modules joined its imports, [1-9][0-9]* left and 0 moved since its stored compile' produced.out
printf 'import Test.MS\ntheorem t : m.size = 0 := rfl\n' > Test/PS.lean
test_err "error: ./Test/MS.lean" build Test.PS
# two levels: KK -> J -> MM, MM uses Lean.Json, which only KK imports. Lean.Data.Json's modules have fewer records than a
# decision compares (usageImportChange, row `many`), so a decision of J below compares them
printf 'import Lean.Data.Json\ndef kk := 1\n' > Test/KK.lean
printf 'import Test.KK\ndef j := 1\n' > Test/J.lean
printf 'import Test.J\ndef mm : Lean.Json := .null\n' > Test/MM.lean
test_run build Test.MM
# an edit that keeps KK's imports: KK rebuilds, J and MM are kept
printf 'import Lean.Data.Json\ndef kk := 1\ndef kk2 := 2\n' > Test/KK.lean
newdec
lake_out build -v Test.MM
match_text "Built Test.KK" produced.out
kept Test.J
kept Test.MM
# J also imports Lean.Data.Json directly, before KK: KK drops it, MM's closure keeps its modules, and MM is kept
printf 'import Lean.Data.Json\nimport Test.KK\ndef j := 1\n' > Test/J.lean
test_run build Test.MM
printf 'def kk := 1\n' > Test/KK.lean
newdec
lake_out build -v Test.MM
match_text "Built Test.KK" produced.out
kept Test.MM
# J drops it too: MM must rebuild and fail as from scratch
printf 'import Test.KK\ndef j := 2\n' > Test/J.lean
test_err "error: ./Test/MM.lean" build -v Test.MM
# J's source unchanged and KK drops the import: Lean.Data.Json's modules leave J's closure, and with them what J's compile
# asked about of the closure (the first answer that changes is a constant of Std.TreeSet, which Json's closure holds), so
# J compiles in the same run on that question, not by the size of the change; MM, decided after J, rebuilds and fails
printf 'import Lean.Data.Json\ndef kk := 1\n' > Test/KK.lean
printf 'import Test.KK\ndef j := 1\n' > Test/J.lean
test_run build Test.MM
printf 'def kk := 1\n' > Test/KK.lean
newdec
test_err "error: ./Test/MM.lean" build -v Test.MM
match_text "Built Test.J" produced.out
compiled Test.J question
no_match_text "Replayed Test.MM" produced.out
compiled Test.MM
# a recursive `partial def` runs its compiled body `f._unsafe_rec`, which `native_decide` trusts: a change to
# that body alone must rebuild M, which then fails as it does from scratch
printf 'partial def f (n : Nat) : Nat := if n = 0 then 2 else f (n - 1)\n' > Test/PX.lean
printf 'import Test.PX\ntheorem t : f 1 = 2 := by native_decide\n' > Test/PM.lean
test_run build Test.PM
printf 'partial def f (n : Nat) : Nat := if n = 0 then 3 else f (n - 1)\n' > Test/PX.lean
newdec
test_err "error: ./Test/PM.lean" build -v Test.PM
compiled Test.PM
# a user constant named `_moduleUsage` is a constant like any other: a change to its value rebuilds a module that
# proved it through an intermediate `def`. The same for a name declared by `addDecl` from `run_cmd`, which can declare
# any name (no compiled code, so the intermediate is `noncomputable`)
printf 'def _moduleUsage : Nat := 1\n' > Test/MX.lean
printf 'import Test.MX\ndef md : Nat := _moduleUsage\n' > Test/MA.lean
printf 'import Test.MA\ntheorem mb : md = 1 := rfl\n' > Test/MB.lean
test_run build Test.MB
printf 'def _moduleUsage : Nat := 2\n' > Test/MX.lean
test_err "error: ./Test/MB.lean" build -v Test.MB
mkDecl() {
  printf 'import Lean\nopen Lean Elab Command in\nrun_cmd liftCoreM <| addDecl <| .defnDecl { name := `_moduleUsage, levelParams := [], type := mkConst ``Nat, value := mkNatLit %s, hints := .abbrev, safety := .safe }\n' "$1"
}
mkDecl 1 > Test/MY.lean
printf 'import Test.MY\nnoncomputable def me : Nat := _moduleUsage\n' > Test/MC.lean
printf 'import Test.MC\ntheorem mf : me = 1 := rfl\n' > Test/MD.lean
test_run build Test.MD
mkDecl 2 > Test/MY.lean
test_err "error: ./Test/MD.lean" build -v Test.MD
# `bv_decide` checks its certificate with compiled toolchain code only: its module stays keepable
printf 'def y := 1\n' > Test/BY.lean
printf 'import Test.BY\nimport Std.Tactic.BVDecide\ntheorem tb (x : BitVec 8) : x + 0#8 = x := by bv_decide\n' \
  > Test/BV.lean
test_run build Test.BV
printf 'def y := 1\ndef y2 := 2\n' > Test/BY.lean
newdec
lake_out build -v Test.BV
match_text "Built Test.BY" produced.out
kept Test.BV
# a theorem two closure modules declare: the import keeps one copy, and the importer depends on both. An unrelated
# change to the declarer the resolver does not answer, which keeps its copy, keeps the importer
printf 'theorem qt : True := trivial\n' > Test/QR.lean
printf 'def qk := 0\ntheorem qt : True := trivial\n' > Test/QK.lean
printf 'import Test.QR\nimport Test.QK\ndef qd := 0\n' > Test/QD.lean
test_run build Test.QD
printf 'def qk := 0\ntheorem qt : True := trivial\ndef qk2 := 1\n' > Test/QK.lean
newdec
lake_out build -v Test.QD
match_text "Built Test.QK" produced.out
kept Test.QD
# compiled code can call a specialization another module created (the specialization cache), a name no kernel
# term mentions: when that module drops it, the importer compiles again, as from scratch
printf '@[specialize] def specMap (f : Nat → Nat) : List Nat → List Nat\n  | [] => []\n  | x :: xs => f x :: specMap f xs\n' > Test/SpB.lean
printf 'import Test.SpB\ndef sh (xs : List Nat) : List Nat := specMap Nat.succ xs\n' > Test/SpA.lean
printf 'import Test.SpA\ndef sk (xs : List Nat) : List Nat := specMap Nat.succ xs\n' > Test/SpM.lean
test_run build Test.SpM
printf 'import Test.SpB\ndef sh (xs : List Nat) : List Nat := xs\n' > Test/SpA.lean
newdec
lake_out build -v Test.SpM
match_text "Built Test.SpM" produced.out
compiled Test.SpM question
printf 'import Test.SpM\n#eval sk [1, 2, 3]\n' > Test/SpCheck.lean
test_cmd_out "[2, 3, 4]" "$LAKE" env lean Test/SpCheck.lean
# ... when its specializations are renumbered (here of core `List.map`)
printf 'def ch (xs : List Nat) : List Nat × List Nat :=\n  (xs.map (· + 1), xs.map (· * 10))\n' > Test/CoA.lean
printf 'import Test.CoA\ndef ck (xs : List Nat) : List Nat := xs.map (· * 10)\n' > Test/CoM.lean
test_run build Test.CoM
printf 'def ch (xs : List Nat) : List Nat × List Nat :=\n  (xs.map (· * 10), xs.map (· + 1))\n' > Test/CoA.lean
newdec
lake_out build -v Test.CoM
match_text "Built Test.CoM" produced.out
compiled Test.CoM question
printf 'import Test.CoM\n#eval ck [1, 2, 3]\n' > Test/CoCheck.lean
test_cmd_out "[10, 20, 30]" "$LAKE" env lean Test/CoCheck.lean
# ... and when the name now denotes another function: a `native_decide` over the importer's code must fail
# as it does from scratch, not prove a false equation
printf '@[specialize] def wrMap (f : Nat → Nat) : List Nat → List Nat\n  | [] => []\n  | x :: xs => f x :: wrMap f xs\n' > Test/WrB.lean
printf 'import Test.WrB\ndef wh (xs : List Nat) : List Nat := wrMap Nat.succ xs\n' > Test/WrA.lean
printf 'import Test.WrA\ndef wk (xs : List Nat) : List Nat := wrMap Nat.succ xs\n' > Test/WrM.lean
test_run build Test.WrM
printf 'import Test.WrB\ndef wh (xs : List Nat) : List Nat := wrMap (· * 10) xs\n' > Test/WrA.lean
printf 'import Test.WrM\ntheorem bad : wk [1, 2, 3] = [10, 20, 30] := by native_decide\n' > Test/WrN.lean
newdec
test_err "error: ./Test/WrN.lean" build -v Test.WrN
match_text "Built Test.WrM" produced.out
compiled Test.WrM question
# an importee's calling convention: dropping `@&` makes `bf` consume its argument, so the importer's compiled
# code, which still releases it after the call, must be compiled again
printf '@[noinline] def bf (a : @& Array Nat) : Array Nat := a.set! 0 99\n' > Test/BoB.lean
printf 'import Test.BoB\n@[noinline] def bk (n : Nat) : Nat :=\n  let a := Array.replicate 3 n\n  let b := bf a\n  a[0]! * 1000 + b[0]!\n' > Test/BoM.lean
test_run build Test.BoM
printf '@[noinline] def bf (a : Array Nat) : Array Nat := a.set! 0 99\n' > Test/BoB.lean
newdec
lake_out build -v Test.BoM
match_text "Built Test.BoM" produced.out
compiled Test.BoM question
printf 'import Test.BoM\n#eval bk 2\n' > Test/BoCheck.lean
test_cmd_out "2099" "$LAKE" env lean Test/BoCheck.lean
# an importee's own `@[macro_inline]`: the callee is inlined into its callers and no longer compiled on its
# own, so its callers compile again, and no longer evaluate the argument it ignores
printf 'def mi (x y : Nat) : Nat := if x = 42 then x else y\n' > Test/MiB.lean
printf 'import Test.MiB\ndef mk : Nat := mi 42 (dbg_trace "eager"; 0)\n' > Test/MiM.lean
test_run build Test.MiM
printf '@[macro_inline] def mi (x y : Nat) : Nat := if x = 42 then x else y\n' > Test/MiB.lean
newdec
lake_out build -v Test.MiM
match_text "Built Test.MiM" produced.out
compiled Test.MiM question
printf 'import Test.MiM\n#eval mk\n' > Test/MiCheck.lean
test_out "42" env lean Test/MiCheck.lean
no_match_text "eager" produced.out
# an importee's own `@[never_extract]`: its callers must stop sharing one evaluation of a closed application
printf 'def ne (n : Nat) : Nat := dbg_trace s!"ran {n}"; n + 1\n' > Test/NeB.lean
printf 'import Test.NeB\ndef nk : Nat := ne 1 + ne 1\n' > Test/NeM.lean
test_run build Test.NeM
printf '@[never_extract] def ne (n : Nat) : Nat := dbg_trace s!"ran {n}"; n + 1\n' > Test/NeB.lean
newdec
lake_out build -v Test.NeM
match_text "Built Test.NeM" produced.out
compiled Test.NeM question
printf 'import Test.NeM\n#eval nk\n' > Test/NeCheck.lean
test_out "4" env lean Test/NeCheck.lean
test_exp "$(grep -c "ran 1" produced.out)" = 2
# a closure of 71 workspace modules (PP, PQ0-PQ69): an unrelated edit to PP keeps PN, which needs every closure
# module's record read and each bound to its own module; an edit to a value PN uses must still compile it; and so must
# a constant PP now duplicates from the first or the last PQ module (the build then fails, as from scratch)
for i in $(seq 0 69); do printf 'def pq%s : Nat := %s\n' $i $i > Test/PQ$i.lean; done
printf 'def pp : Nat := 0\n' > Test/PP.lean
{ printf 'import Test.PP\n'; for i in $(seq 0 69); do printf 'import Test.PQ%s\n' $i; done
  printf 'theorem pn : pq0 + pq69 = 69 := rfl\ndef pv : Nat := pp\n'; } > Test/PN.lean
test_run build Test.PN
printf 'def pp : Nat := 0\ndef unrelated := 1\n' > Test/PP.lean
newdec
lake_out build -v Test.PN
match_text "Built Test.PP" produced.out
kept Test.PN
printf 'def pq69 : Nat := 70\n' > Test/PQ69.lean
test_err "error: ./Test/PN.lean" build -v Test.PN
printf 'def pq69 : Nat := 69\n' > Test/PQ69.lean
test_run build Test.PN
for k in 69 0; do
  printf 'def pp : Nat := 0\ndef unrelated := 1\ndef pq%s : Nat := 0\n' $k > Test/PP.lean
  test_err "environment already contains 'pq$k'" build -v Test.PN
  no_match_text "Replayed Test.PN" produced.out
  printf 'def pp : Nat := 0\ndef unrelated := 1\n' > Test/PP.lean
  test_run build Test.PN
done
# a constant that a changed workspace module newly declares and a toolchain module of the importer's closure declares
# too: DN imports DP and `Std.Data.HashMap`. An unrelated edit to DP keeps DN; DP declaring `Std.HashMap.insertMany`
# makes DN fail at the import, as from scratch
printf 'def dp : Nat := 0\n' > Test/DP.lean
printf 'import Test.DP\nimport Std.Data.HashMap\ndef dn := dp\n' > Test/DN.lean
test_run build Test.DN
printf 'def dp : Nat := 0\ndef unrelated := 1\n' > Test/DP.lean
newdec
test_out "Replayed Test.DN" build -v Test.DN
kept Test.DN
printf 'def dp : Nat := 0\ndef unrelated := 1\ndef Std.HashMap.insertMany : Nat := 0\n' > Test/DP.lean
test_err "environment already contains 'Std.HashMap.insertMany'" build -v Test.DN
no_match_text "Replayed Test.DN" produced.out
# the same with the toolchain modules first read by an earlier decision of the build: DA imports DQ and
# `Std.Data.HashMap`, and DN reaches the toolchain modules only through DA. DQ gains a constant, so DA's decision, which
# comes first, reads them
printf 'def dq : Nat := 0\n' > Test/DQ.lean
printf 'def dp : Nat := 0\n' > Test/DP.lean
printf 'import Test.DQ\nimport Std.Data.HashMap\ndef da := dq\n' > Test/DA.lean
printf 'import Test.DA\nimport Test.DP\ndef dn := dp + da\n' > Test/DN.lean
test_run build Test.DN
printf 'def dq : Nat := 0\ndef u0 := 1\n' > Test/DQ.lean
printf 'def dp : Nat := 0\ndef unrelated := 1\n' > Test/DP.lean
newdec
lake_out build -v Test.DN
kept Test.DA
kept Test.DN
printf 'def dq : Nat := 0\ndef u0 := 1\ndef u1 := 2\n' > Test/DQ.lean
printf 'def dp : Nat := 0\ndef unrelated := 1\ndef Std.HashMap.insertMany : Nat := 0\n' > Test/DP.lean
test_err "environment already contains 'Std.HashMap.insertMany'" build -v Test.DN
match_text "Replayed Test.DA" produced.out
no_match_text "Replayed Test.DN" produced.out
# a C body change behind a precompiled module's `@[extern]`: it changes `libleanext.so`, a shared library that M's
# compile loads, which the compile identity holds by digest, so M compiles (`no-entry`) and its `native_decide` fails,
# as it does from scratch
mkdir -p ext/X ext/M
cat > ext/lakefile.lean <<'EOF'
import Lake
open System Lake DSL
package ext
lean_lib X where
  precompileModules := true
lean_lib M
target ext.o pkg : FilePath := do
  let srcJob ← inputTextFile <| pkg.dir / "ext.c"
  buildO (pkg.buildDir / "c" / "ext.o") srcJob #["-I", (← getLeanIncludeDir).toString] #["-fPIC"] (← getLeanCc) getLeanTrace
extern_lib libleanext pkg := do
  buildStaticLib (pkg.staticLibDir / nameToStaticLib "leanext") #[← ext.o.fetch]
EOF
printf '@[extern "ext_val"] opaque extVal : Unit → UInt32\n' > ext/X.lean
printf 'import X\ntheorem t : extVal () = 1 := by native_decide\n' > ext/M.lean
printf '#include <stdint.h>\nuint32_t ext_val(void *u) { return 1; }\n' > ext/ext.c
test_run -d ext build M
printf '#include <stdint.h>\nuint32_t ext_val(void *u) { return 2; }\n' > ext/ext.c
newdec
test_err "error: ./M.lean" -d ext build -v M
no_match_text "Replayed M" produced.out
compiled M no-entry
mkdir -p extf
cp ext/lakefile.lean ext/X.lean ext/M.lean ext/ext.c extf/
test_err "error: ./M.lean" -d extf build M
# Under a writable artifact cache with restored artifacts (`LAKE_ARTIFACT_CACHE` and
# `LAKE_RESTORE_ARTIFACTS`), in fresh package dirs sharing a cache root, and so a usage store, of their own. Restored
# and cached outputs are read-only hard links into the cache, so a test edits one by replacing it, never by writing
# through it.
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_CACHE_DIR="$PWD/lakecache"
mkdir -p cache1/Test cache2/Test
cp lakefile.toml cache1/
cp lakefile.toml cache2/
cd cache1
printf 'def a := 1\ntheorem ta : a = 1 := sorry\n' > Test/A.lean
printf 'import Test.A\ndef b := a + 1\n' > Test/B.lean
printf 'import Test.A\nexample : a = 1 := rfl\n' > Test/C.lean
printf 'import Test.A\n#print axioms ta\n' > Test/D.lean
test_run build Test.B Test.C Test.D
# unrelated addition: A recompiles, B, C and D are kept
printf 'def a := 1\ntheorem ta : a = 1 := sorry\ndef unrelated := 2\n' > Test/A.lean
newdec
lake_out build -v Test.B Test.C Test.D
match_text "Built Test.A" produced.out
kept Test.B
kept Test.C
kept Test.D
# a second tree with the same sources restores every module from the cache (B's mapping exists only because the keep
# above published it), each with its contribution record (`Module.restoreContrib`)
cd ../cache2
cp ../cache1/Test/*.lean Test/
test_not_out "Built" build -v Test.B Test.C Test.D
test_cmd cmp ../cache1/.lake/build/lib/lean/Test/B.qcontrib .lake/build/lib/lean/Test/B.qcontrib
# an unrelated edit no tree has seen: B misses the cache by input hash and is kept from the store
printf 'def a := 1\ntheorem ta : a = 1 := sorry\ndef unrelated := 3\n' > Test/A.lean
newdec
lake_out build -v Test.B Test.C Test.D
match_text "Built Test.A" produced.out
kept Test.B
kept Test.C
kept Test.D
# B.olean replaced behind Lake's back is not replayed: B compiles, or is kept from the store, and its .olean is the
# cache's entry again
printf 'def a := 1\ntheorem ta : a = 1 := sorry\ndef unrelated := 4\n' > Test/A.lean
{ cat .lake/build/lib/lean/Test/B.olean; printf 'x'; } > B.tmp
cp B.tmp replaced.tmp
mv -f B.tmp .lake/build/lib/lean/Test/B.olean
rm .lake/build/lib/lean/Test/B.olean.hash
newdec
lake_out build -v Test.B
built_or_kept Test.B
test_cmd_fails cmp replaced.tmp .lake/build/lib/lean/Test/B.olean
test_cmd cmp .lake/build/lib/lean/Test/B.olean \
  "$LAKE_CACHE_DIR/artifacts/$(cat .lake/build/lib/lean/Test/B.olean.hash).olean"
# as is the rest of what its trace describes: B.ilean or B.c replaced behind Lake's back is not replayed, and no cache
# entry takes the replaced bytes
u=4
for f in lib/lean/Test/B.ilean ir/Test/B.c; do
  u=$((u + 1))
  printf 'def a := 1\ntheorem ta : a = 1 := sorry\ndef unrelated := %s\n' $u > Test/A.lean
  # `cat`, not `cp`: the output is a read-only link into the cache, whose mode `cp` would copy
  cat .lake/build/$f > good$u.tmp
  { cat good$u.tmp; printf '\n/* replaced */\n'; } > B.tmp
  mv -f B.tmp .lake/build/$f
  newdec
  lake_out build -v Test.B
  built_or_kept Test.B
  test_cmd cmp good$u.tmp .lake/build/$f
  test_cmd_fails grep -rqF -- '/* replaced */' "$LAKE_CACHE_DIR/artifacts"
done
# a module-system file in the closure still forces the rebuild (N's proof becomes false)
printf 'module\npublic def d : Nat := 1\n' > Test/U.lean
printf 'module\npublic import Test.U\npublic def c : Nat := d\n' > Test/K.lean
printf 'import Test.K\ntheorem t : c = 1 := rfl\n' > Test/N.lean
test_run build Test.N
printf 'module\npublic def d : Nat := 2\n' > Test/U.lean
test_err "Building Test.N" build -v Test.N
cd ..

rm -f produced.out
