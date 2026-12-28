#!/usr/bin/env bash
# LINUX-2693: the usage decision takes a closure module's seal status (`sealedRead`) from the contribution record that
# it binds to that module's outputs (C5 step 3), not from whatever `.qcontrib` lies at the module's build-directory path.
#
# Cases (CASES, default all), each with the outcome it requires:
#   control     NO GAP  K (library TK, precompiled, so that N runs K's code natively and names no reader itself) reads
#                       M's extension entries through constructed private names, so K's `.qcontrib` says `sealedRead`;
#                       after an edit of M, N compiles again (`sealed-closure`, provider TK.K) and prints what a fresh
#                       build prints
#   tampered    NO GAP  the same with K's `.qcontrib` rewritten with `sealedRead` false and its output binding intact:
#                       the record is not the one K's compile wrote, so Lake removes it and compiles K again, and N is
#                       refused as in `control`. So no decision here sees the edited record. The decision's own refusal of
#                       a record that is not its producer's (`binding`, naming its module) is in `usageCutoffFacts`,
#                       `usageCutoffSharedDep` and `usageCutoffModulesRace`, where another workspace replaces the record
#                       during the build; that of a record that does not decode is `usageFaults`' `ib_edit`
#   cacheonly   KEPT    a clean K without its own `.qtrace`, which only K's own decision reads: an edit of M that N does
#                       not use keeps N, through K's contribution record as the decision binds it
# A case prints `BIND-RESULT[CASE]: <outcome>: ...`: NO GAP (N recompiled and printed the fresh value), KEPT (N
# replayed), GAP (N kept with another value than a fresh build), INVALID (a build failed or printed nothing),
# UNKNOWN, with N's decision record (DECISION.json); a case that requires a rule fails with another. The test fails
# unless every case gives its outcome, and when it ran no case.
: "${CASES=control tampered cacheonly}"
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
# The first compiles' store entries and question traces are read here. A compile writes no question trace unless it is
# told to, and the caller's environment can turn off the questions of a first compile (this suite does not read `common.sh`)
export LAKE_USAGE_FIRST_QUESTIONS=1 LAKE_USAGE_FULL_TRACE=1
TOOLS=$(cd "$(dirname "$0")/.." && pwd)
rm -rf work && mkdir work && cd work

required() { case "$1" in cacheonly) echo KEPT ;; *) echo "NO GAP" ;; esac; }
required_rule() { case "$1" in control|tampered) echo sealed-closure ;; *) echo ;; esac; }

PRIV='open Lean Elab Term in
elab "priv% " m:ident n:ident : term =>
  elabTerm (mkIdent (mkPrivateNameCore m.getId.eraseMacroScopes n.getId.eraseMacroScopes)) none'

# mk DIR KIND -- the package: M, the library TK with K (KIND sealed: K reads M's entries past the seal; clean: K
# returns a constant), and N, which prints K's answer at elaboration
mk() {
  rm -rf "$1"; mkdir -p "$1/T" "$1/TK"
  printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\n\n[[lean_lib]]\nname = "TK"\nroots = ["TK.K"]\nprecompileModules = true\n' \
    > "$1/lakefile.toml"
  printf 'theorem T.m1 : True := trivial\n' > "$1/T/M.lean"
  if [ "$2" = sealed ]; then
    { printf 'import Lean\n%s\n' "$PRIV"
      printf 'open Lean in\n/-- The number of extension entries of module `T.M`, read past the seal. -/\n'
      printf 'def TK.cnt (env : Environment) : Nat := match env.getModuleHandle? `T.M with\n'
      printf '  | some i => ((priv%% Lean.Environment Lean.ModuleData.entriesRaw) ((priv%% Lean.ConstTrie Lean.SealedData.get)\n'
      printf '      ((priv%% Lean.Environment Lean.EnvironmentHeader.moduleDataSealed) env.header))[i.toNat]!).foldl\n'
      printf '      (fun n e => n + e.2.size) 0\n  | none => 0\n'
    } > "$1/TK/K.lean"
  else
    printf 'import Lean\n/-- A constant: reads nothing. -/\ndef TK.cnt (_ : Lean.Environment) : Nat := 7\n' > "$1/TK/K.lean"
  fi
  printf 'import Lean\nimport TK.K\nimport T.M\nopen Lean in\n#eval show CoreM Unit from do\n  IO.println s!"entries of T.M: {TK.cnt (← getEnv)}"\n' \
    > "$1/T/N.lean"
  printf 'import T.N\n' > "$1/T.lean"
}
edit() { printf '@[simp] theorem T.m2 : True := trivial\n' >> "$1/T/M.lean"; }
value() { grep -oE 'entries of T\.M: [^ ]+' "$1" | tail -n 1; }
# field FILE MOD FIELD: FIELD of MOD's last decision record in FILE, or nothing
field() {
  python3 -c 'import json, sys
rs = [json.loads(l) for l in open(sys.argv[1]) if l.strip()]
rs = [r for r in rs if r.get("module") == sys.argv[2]]
v = rs[-1].get(sys.argv[3]) if rs else None
print("" if v is None else v)' "$1" "$2" "$3" 2> /dev/null || true
}

run_case() {
  local c=$1 rc=0 kind=sealed
  [ "$c" = cacheonly ] && kind=clean
  # the reference: a fresh build of state 1
  mk "$c-r1" "$kind"; edit "$c-r1"
  (cd "$c-r1" && $LAKE build -v T) > "$c-r1.out" 2>&1 || rc=$?
  local r1; r1=$(value "$c-r1.out")
  if [ "$rc" -ne 0 ] || [ -z "$r1" ]; then cat "$c-r1.out"; echo "BIND-RESULT[$c]: INVALID: the fresh build failed (exit $rc)"; return; fi
  mk "$c" "$kind"
  local dir=$c lib=$c/.lake/build/lib/lean/TK
  (cd "$dir" && $LAKE build -v T) > "$c-s0.out" 2>&1 || rc=$?
  if [ "$rc" -ne 0 ]; then cat "$c-s0.out"; echo "BIND-RESULT[$c]: INVALID: state 0 failed (exit $rc)"; return; fi
  if [ "$c" = cacheonly ]; then
    if [ ! -f "$lib/K.qtrace" ] || [ ! -f "$lib/K.qcontrib" ]; then
      echo "BIND-RESULT[$c]: INVALID: K has no trace or no contribution record to start from"; return
    fi
    rm -f "$lib/K.qtrace"
  fi
  if [ "$c" = tampered ]; then
    if ! lean --run "$TOOLS/qcontrib.lean" dump "$lib/K.qcontrib" > k.cur || ! grep -qx 'sealedRead true' k.cur; then
      echo "BIND-RESULT[$c]: INVALID: K's contribution record does not say sealedRead ($(grep '^sealedRead' k.cur))"
      return
    fi
    lean --run "$TOOLS/qcontrib.lean" unseal "$lib/K.qcontrib" k.tmp
    lean --run "$TOOLS/qcontrib.lean" dump k.tmp > k.new
    if ! grep -qx 'sealedRead false' k.new ||
        ! diff <(grep '^output ' k.cur) <(grep '^output ' k.new) > /dev/null; then
      echo "BIND-RESULT[$c]: INVALID: the tampering did not clear sealedRead with the output binding intact"; return
    fi
    rm -f "$lib/K.qcontrib"; cp k.tmp "$lib/K.qcontrib"
  fi
  edit "$dir"
  (cd "$dir" && LAKE_USAGE_DECISIONS="$PWD/../$c-s1.dec.jsonl" $LAKE build -v T) > "$c-s1.out" 2>&1 || rc=$?
  cat "$c-s1.out"
  local s1 rebuilt=no why rule
  s1=$(value "$c-s1.out")
  grep -qE 'Built T\.N\b' "$c-s1.out" && rebuilt=yes
  why=$(grep -F '"module":"T.N"' "$c-s1.dec.jsonl" 2> /dev/null | tail -n 1 | cut -c1-400)
  rule=$(field "$c-s1.dec.jsonl" T.N rule)
  local want_rule; want_rule=$(required_rule "$c")
  if [ "$rc" -ne 0 ]; then echo "BIND-RESULT[$c]: INVALID: state 1 failed (exit $rc)"
  elif [ -n "$want_rule" ] && [ "$rule" != "$want_rule" ]; then
    echo "BIND-RESULT[$c]: UNKNOWN: N's rule '$rule', not '$want_rule'; $why"
  elif [ -n "$want_rule" ] && [ "$(field "$c-s1.dec.jsonl" T.N provider)" != TK.K ]; then
    echo "BIND-RESULT[$c]: UNKNOWN: N's sealed-closure names $(field "$c-s1.dec.jsonl" T.N provider), not TK.K; $why"
  elif [ "$c" = tampered ] &&
      ! grep -qE "K\.qcontrib' does not hold the bytes its trace records; removed it" "$c-s1.out"; then
    echo "BIND-RESULT[$c]: UNKNOWN: Lake did not refuse K's rewritten record; $why"
  elif [ "$rebuilt" = yes ] && [ "$s1" = "$r1" ]; then echo "BIND-RESULT[$c]: NO GAP: N recompiled, printed '$s1'; $why"
  elif [ "$rebuilt" = no ] && [ "$s1" = "$r1" ]; then echo "BIND-RESULT[$c]: KEPT: N replayed ('$s1'); $why"
  elif [ "$rebuilt" = no ]; then echo "BIND-RESULT[$c]: GAP: N kept, printed '$s1', a fresh build prints '$r1'; $why"
  else echo "BIND-RESULT[$c]: UNKNOWN: rebuilt=$rebuilt printed '$s1' fresh '$r1'; $why"
  fi
}

failed=() ran=0
for c in $CASES; do
  ran=$((ran + 1))
  run_case "$c" > "case-$c.log" 2>&1
  cat "case-$c.log"
  line=$(grep -E '^BIND-RESULT\[' "case-$c.log" | tail -n 1)
  echo "$line"
  got=$(echo "$line" | sed -E 's/^BIND-RESULT\[[^]]*\]: ([A-Z ]+):.*/\1/')
  want=$(required "$c")
  [ "$got" = "$want" ] || failed+=("$c=${got:-none} (requires $want)")
done
if [ "$ran" -eq 0 ]; then echo "BIND-SUMMARY: FAIL: no case to run"; exit 2; fi
if [ "${#failed[@]}" -ne 0 ]; then echo "BIND-SUMMARY: FAIL: ${failed[*]}"; exit 1; fi
echo "BIND-SUMMARY: ok: every case gave its required outcome ($CASES)"
