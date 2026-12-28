#!/usr/bin/env bash
# The decision looks the identity's entries up before it reads the closure (C5, "Lookup first"): a first build gives
# `no-entry` and runs no closure check, and the self-check after the compile runs it (steps 3 and 4) over the closure
# the compile was handed. A fault there is a `selfCheck` record with its closure rule naming the module, and the compile
# gets no store entry (C5, "The self-check's closure check").
# The tree (usageCutoffSealedBinding's): `TK.K`, precompiled, reads `T.M`'s extension entries past the seal, so its
# record says `sealedRead`; `T.N` imports K and M and prints K's count of M's entries. Every answer N's compile records
# is the one K's record gives, so the self-check's answer comparison finds nothing: only its closure check refuses N
# (step 4, `sealed-closure`, provider TK.K).
# - first: N decides `no-entry`; a `selfCheck` line for N with rule `sealed-closure` and provider `TK.K`, no question
#   and no verdict; no store entry of N.
# - edit: M gains a `simp` entry; N, which has no entry, decides `no-entry` again and prints M's new count.
source ../common.sh

./clean.sh
mkdir -p work && cd work
export LAKE_CACHE_DIR="$PWD/cache" LAKE_ARTIFACT_CACHE=false
PRIV='open Lean Elab Term in
elab "priv% " m:ident n:ident : term =>
  elabTerm (mkIdent (mkPrivateNameCore m.getId.eraseMacroScopes n.getId.eraseMacroScopes)) none'
mkdir -p T TK
printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\n\n[[lean_lib]]\nname = "TK"\nroots = ["TK.K"]\nprecompileModules = true\n' \
  > lakefile.toml
printf 'theorem T.m1 : True := trivial\n' > T/M.lean
{
  printf 'import Lean\n%s\n' "$PRIV"
  printf 'open Lean in\n/-- The number of extension entries of module `T.M`, read past the seal. -/\n'
  printf 'def TK.cnt (env : Environment) : Nat := match env.getModuleHandle? `T.M with\n'
  printf '  | some i => ((priv%% Lean.Environment Lean.ModuleData.entriesRaw) ((priv%% Lean.ConstTrie Lean.SealedData.get)\n'
  printf '      ((priv%% Lean.Environment Lean.EnvironmentHeader.moduleDataSealed) env.header))[i.toNat]!).foldl\n'
  printf '      (fun n e => n + e.2.size) 0\n  | none => 0\n'
} > TK/K.lean
printf 'import Lean\nimport TK.K\nimport T.M\nopen Lean in\n#eval show CoreM Unit from do\n  IO.println s!"entries of T.M: {TK.cnt (← getEnv)}"\n' \
  > T/N.lean
printf 'import T.N\n' > T.lean
# build NAME: `lake build -v` with the decisions in NAME.jsonl
build() {
  : > "$1.jsonl"
  echo "\$ lake build -v ($1)"
  LAKE_USAGE_DECISIONS="$PWD/$1.jsonl" "$LAKE" build -v > "$1.out" 2>&1 || { cat "$1.out"; exit 1; }
  cat "$1.out"
}
# selfcheck_closure FILE MOD RULE PROVIDER: FILE holds exactly one selfCheck line of MOD, with RULE and PROVIDER, no
# question and no verdict
selfcheck_closure() {
  echo "? selfcheck_closure $2 $3 $4 ($1)"
  python3 - "$@" <<'EOF'
import json, sys
path, module, rule, provider = sys.argv[1:5]
rows = [json.loads(l) for l in open(path) if l.strip()]
mine = [r for r in rows if r.get("record") == "selfCheck" and r.get("module") == module]
if len(mine) != 1:
    sys.exit(f"FAILURE: {len(mine)} selfCheck lines of {module} in {path}: {mine}")
r = mine[0]
want = {"rule": rule, "provider": provider, "question": None, "verdict": None, "flag": None}
bad = {k: r.get(k) for k in want if r.get(k) != want[k]}
if bad:
    sys.exit(f"FAILURE: {module}'s selfCheck line differs: {bad}")
print(f"{module}: selfCheck {rule} naming {provider}")
EOF
}

build first
test_cmd usage_compiled first.jsonl T.N no-entry
test_cmd selfcheck_closure first.jsonl T.N sealed-closure TK.K
test_cmd usage_no_entry "$(usage_store)" T.N
# the control that the store is the one the build wrote: M's entry is there
test_cmd usage_has_entry "$(usage_store)" T.M
before=$(grep -oE 'entries of T\.M: [0-9]+' first.out | tail -n 1)
test_exp -n "$before"

printf '@[simp] theorem T.m2 : True := trivial\n' >> T/M.lean
build edit
test_cmd usage_compiled edit.jsonl T.N no-entry
test_cmd selfcheck_closure edit.jsonl T.N sealed-closure TK.K
test_cmd usage_no_entry "$(usage_store)" T.N
after=$(grep -oE 'entries of T\.M: [0-9]+' edit.out | tail -n 1)
echo "N printed '$before', then '$after'"
test_exp -n "$after"
test_exp "$after" != "$before"
