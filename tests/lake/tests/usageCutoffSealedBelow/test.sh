#!/usr/bin/env bash
# LINUX-2693: a module that read past the seal, or opens a sealed one (`import all`, `Lean.sealedDataModules`), below a
# private import. The compile of a `module` file does not load it, so its record is not in the closure that a decision looks
# at, while an import's exported code can hold a read past the seal that shows neither a name nor a field. A decision that
# would keep a `module` file looks at the record of every workspace module below it (`Lake.Usage.checkBelow`).
#
# R opens Lean.ExtraModUses, whose `IndirectModUseIdxs` has one sealed field: the positions of modules in the import order.
# T.deep reads it. N imports R privately, and T.f calls T.deep through a function that is not exposed. The compiler puts
# these small functions into T.f only in its second phase, where a structure with one field is that field: T.f's exported
# code returns its argument. M imports N, and an `#eval` stores the position of B in M's `.olean`. The edit gives A, which
# comes before B, an import of an empty module, so that B's position grows by one.
#
# plain   KEPT      control: a tree without `module` files; M reads no position
# quiet   KEPT      control: N imports privately a module that opens nothing; M reads no position
# uses    COMPILED  M stores the position that it gets from N
# chain   COMPILED  as uses, with one more private import: M imports N2, which imports N privately
# outside COMPILED  as chain, but the module that opens the sealed one is neither the workspace's nor the toolchain's: its
#                   `.olean` lies in the library directory, and Lake has no record of it. (In the shape of uses, M loads N,
#                   whose import Lake does not know, so M's setup is not complete and M is never kept.)
# marked  COMPILED  as quiet, but the module that N imports privately evaluates a raw projection of a sealed field: it is
#                   marked and opens nothing
# nomark  COMPILED  as marked, but the compile of that module had no recorder heap: its record is incomplete, without a mark
# idle    COMPILED  M imports N and reads no position: what the rule costs
# Each part of M must equal that of a build from nothing in every row.
set -u
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
# a module's first compile in a tree writes no question trace unless it is told to
export LAKE_USAGE_FIRST_QUESTIONS=1 LAKE_USAGE_FULL_TRACE=1
rm -rf work && mkdir work && cd work

failed=()
fail() { echo "SEAL-BELOW[$1]: $2"; failed+=("$1"); }
MAP='Std.HashMap Name (Array Nat)'
# ws DIR CASE STATE
ws() {
  local d=$1/T module='module' public='public ' expose='@[expose] ' extra= f ret=$MAP open=T.R read='(T.f ⟨⟨indirectModUseExt.getState env⟩⟩)' import=T.N
  mkdir -p "$d"
  printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  if [ "$2" = plain ]; then module= public= expose=; fi
  # in the rows that read no position, the functions hand the state on as it is
  case $2 in plain|quiet|marked|nomark) ret=IndirectModUseIdxs ;; esac
  [ "$3" = 0 ] || extra="${public}import T.Extra"
  printf '%s\n' "$module" > "$d/Extra.lean"
  printf '%s\n%s\n%stheorem T.a1 : True := trivial\n' "$module" "$extra" "$public" > "$d/A.lean"
  cat > "$d/B.lean" <<EOF
$module
import Lean
${module:+meta import Lean}
${public}theorem T.b1 : True := trivial
open Lean Elab Command in
run_cmd recordIndirectModUse "t" \`T.b1
EOF
  cat > "$d/S.lean" <<EOF
$module
${public}import Lean
open Lean
${public}structure T.V where
  s : IndirectModUseIdxs
${public}structure T.W where
  val : T.V
${public}structure T.X where
  val : T.W
EOF
  case $2 in
  plain|quiet)
    cat > "$d/R.lean" <<EOF
$module
${public}import T.S
open Lean
${expose}${public}def T.deep (v : T.V) : $ret := v.s
EOF
    ;;
  marked|nomark)
    cat > "$d/R.lean" <<EOF
module
public import T.S
meta import Lean
open Lean Meta Elab Command
@[expose] public def T.deep (v : T.V) : $ret := v.s
run_cmd liftTermElabM do
  let ty ← mkArrow (mkConst \`\`EnvironmentHeader) (mkConst \`\`Nat)
  let e ← withLocalDeclD \`h (mkConst \`\`EnvironmentHeader) fun h => do
    mkLambdaFVars #[h] (← mkAppM \`\`Array.size #[.proj \`\`EnvironmentHeader 6 h])
  let f ← unsafe evalExpr (EnvironmentHeader → Nat) ty e
  logInfo m!"modules {f (← getEnv).header}"
EOF
    ;;
  *)
    f=$d/R.lean
    if [ "$2" = outside ]; then open=Ext.R f=$1/ext/Ext/R.lean; mkdir -p "$1/ext/Ext"; fi
    cat > "$f" <<EOF
module
public import T.S
import all Lean.ExtraModUses
open Lean
@[inline] public def T.raw (s : IndirectModUseIdxs) : $MAP := s.positions
@[expose] public def T.deep (v : T.V) : $MAP := T.raw v.s
EOF
    ;;
  esac
  cat > "$d/N.lean" <<EOF
$module
${public}import T.S
import $open
open Lean
${public}def T.step (v : T.V) : $ret := T.deep v
${expose}${public}def T.f (w : T.W) : $ret := T.step w.val
EOF
  if [ "$2" = chain ] || [ "$2" = outside ]; then
    cat > "$d/N2.lean" <<EOF
module
public import T.S
import T.N
open Lean
public def T.step2 (w : T.W) : $MAP := T.f w
@[expose] public def T.g (x : T.X) : $MAP := T.step2 x.val
EOF
    read='(T.g ⟨⟨⟨indirectModUseExt.getState env⟩⟩⟩)' import=T.N2
  fi
  case $2 in
  uses|chain|outside) read="($read[\`T.b1]?.getD #[]).foldl (· + ·) 0" ;;
  idle) read="($read[\`T.b1]?.getD #[]).size" ;;
  *) read="(fun _ => 1) $read" ;;
  esac
  cat > "$d/M.lean" <<EOF
$module
import Lean
${module:+meta import Lean}
import T.A
import T.B
import $import
open Lean
def T.count (env : Environment) : Nat := $read
#eval show CoreM Unit from do
  let n := T.count (← getEnv)
  addDecl <| .defnDecl { name := \`T.number, levelParams := [], type := mkConst \`\`Nat, value := mkNatLit n, hints := .abbrev, safety := .safe }
  logInfo m!"number {n}"
EOF
  printf 'import T.M\n' > "$1/T.lean"
}
build() { # build DIR LOG [VAR=VALUE...]
  local d=$1 log=$2
  shift 2
  if [[ $d == outside* ]] && [ ! -d "$d/.lake" ]; then
    # Lake gives a compile no search path but the workspace's library directories
    (cd "$d" && $LAKE build T.S && mkdir -p .lake/build/lib/lean/Ext &&
      LEAN_PATH=.lake/build/lib/lean lean --root=ext -o .lake/build/lib/lean/Ext/R.olean ext/Ext/R.lean) > "$log" 2>&1 || return
  fi
  if [[ $d == nomark* ]] && [ ! -d "$d/.lake" ]; then
    # R alone is compiled without the recorder heap: a reservation of this size fails
    (cd "$d" && $LAKE build T.S && LEAN_USAGE_HEAP_RESERVE_TEST=4611686018427387904 $LAKE build T.R) > "$log" 2>&1 || return
  fi
  (cd "$d" && env "$@" $LAKE build -v T) > "$log" 2>&1
}
number() { grep -oE 'number [0-9]+' "$1" | tail -n 1; }
# row CASE WANT [RULE [MODULE]]: MODULE is the one that the decision must name
row() {
  local c=$1 want=$2 rule=${3:-sealed-closure} below=${4:-T.R} got=COMPILED part parts= same=yes decision lib=.lake/build/lib/lean/T/M
  ws "$c" "$c" 0
  ws "$c-new" "$c" 1
  build "$c" "$c-0.out" || { cat "$c-0.out"; fail "$c" "INVALID: state 0 failed"; return; }
  ws "$c" "$c" 1
  build "$c" "$c-1.out" LAKE_USAGE_DECISIONS="$PWD/$c.jsonl" || { cat "$c-1.out"; fail "$c" "INVALID: state 1 failed"; return; }
  build "$c-new" "$c-new.out" || { cat "$c-new.out"; fail "$c" "INVALID: the build from nothing failed"; return; }
  grep -qE 'Built T\.A\b' "$c-1.out" || { fail "$c" "INVALID: the edit did not recompile T.A"; return; }
  grep -qE 'Built T\.M\b' "$c-1.out" || got=KEPT
  for part in olean olean.server olean.private; do
    [ -f "$c-new/$lib.$part" ] || continue
    parts="$parts $part"
    cmp -s "$c/$lib.$part" "$c-new/$lib.$part" || { same=no; parts="$parts(differs)"; }
  done
  [ -n "$parts" ] || { fail "$c" "INVALID: the build from nothing made no part of M"; return; }
  decision=$(grep -F '"module":"T.M"' "$c.jsonl" 2> /dev/null | tail -n 1 | grep -oE '"(rule|provider|question)":("[^"]*"|null)' | sort | tr '\n' ' ')
  echo "SEAL-BELOW[$c]: $got (requires $want), equal to a build from nothing: $same:$parts; before $(number "$c-0.out"), from nothing $(number "$c-new.out"); $decision"
  [ "$got" = "$want" ] || { failed+=("$c"); return; }
  [ "$same" = yes ] || fail "$c" "M differs from a build from nothing"
  case $c in
  uses|chain|outside) # the edit must change the number that M stores, else the row shows nothing
    [ "$(number "$c-0.out")" != "$(number "$c-new.out")" ] || fail "$c" "INVALID: the edit does not change the number" ;;
  esac
  if [ "$want" = COMPILED ] && [ "$decision" != "\"provider\":\"$below\" \"question\":null \"rule\":\"$rule\" " ]; then
    fail "$c" "M is compiled for another reason than $below ($rule)"
  fi
}
row plain KEPT
row quiet KEPT
row uses COMPILED
row chain COMPILED
row outside COMPILED binding Ext.R
row marked COMPILED
row nomark COMPILED incomplete-closure
row idle COMPILED

[ "${#failed[@]}" -eq 0 ] || { echo "SEAL-BELOW-SUMMARY: FAIL: ${failed[*]}"; exit 1; }
echo "SEAL-BELOW-SUMMARY: ok"
