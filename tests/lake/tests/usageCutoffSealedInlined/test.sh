#!/usr/bin/env bash
# LINUX-2693: a read past the seal (`Lean.sealedDataReaders`) that the compiler inlined from another module's definition.
# The module that writes the reader is marked by its own term, but a `module` file's closure has no module behind a
# private import, so the module whose code runs the read marks itself: the code it compiled reads a sealed field
# (`Compiler.LCNF.sealedFieldReads`).
#
# R `import all`s Lean.Environment and has a public inline function that runs `ModuleData.entriesRaw`. N wraps it in one of
# its own. M imports N, and an `#eval` stores the number of extension entries of its import A in M's `.olean`. The edit adds
# an attribute to a theorem of A: one extension entry changes, no constant and no header does.
#
# noread   KEPT      control: M reads nothing and does not import N, so the edit keeps it
# idle     COMPILED  M imports N and reads nothing: N's own code reads a sealed field, so no importer of N is kept
# record   COMPILED  control: M reads the entries through the recording `ModuleData.entries` and does not import N: a
#                    question fails
# public   COMPILED  N imports R publicly: R is in M's closure
# call     COMPILED  N's function is not inlined, and M runs it through a `meta import`: R is in M's closure
# plain    COMPILED  M is no `module` file: R is in M's closure
# shape    COMPILED  N imports R privately: R is not in M's closure
# far      COMPILED  as shape, with one more module between M and N
# temp     COMPILED  as shape, but the function that reads is one that M compiles, runs and forgets (`setEnv`)
# gone     COMPILED  M imports A alone, evaluates a raw projection of the header (`Meta.evalExpr`) and stores how many modules it
#                    loads. No module below M opens a sealed one, so M's own mark alone refuses the keep. The edit gives A
#                    an import of an empty module
# dropped  KEPT      as gone, without the mark (`LEAN_USAGE_SEALED_DROP_TEST=takeApart`): M's number is wrong
# In every row but dropped each part of M must equal that of a build from nothing.
#
# The marks of one compile, by its trace (`.qtrace`): the sealed readers of
# mark-shape, mark-temp  M in shape and in temp: the structure ModuleData
# mark-handle  a module whose inlined read is of ModuleHandle, whose constructor a `module` file does not see
# mark-idle    M in idle: none, so the mark is of the module whose code reads
# mark-gone    a module that evaluates a raw projection of EnvironmentHeader (`Meta.evalExpr`), which its environment drops
# mark-moved   a module that builds a new ModuleData from another, whose entries it moves and does not read: none
# mark-public  a module that inlines public readers of the environment's own fields, and records a module's entries: none
set -u
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
# a module's first compile in a tree writes no question trace unless it is told to
export LAKE_USAGE_FIRST_QUESTIONS=1 LAKE_USAGE_FULL_TRACE=1
here=$(pwd)
rm -rf work && mkdir work && cd work

failed=()
fail() { echo "SEAL-INLINED[$1]: $2"; failed+=("$1"); }
# sealed_readers QTRACE: the sealed readers the trace names, on one line; fails when the trace cannot be read
sealed_readers() {
  local d
  d=$(lean --run "$here/../qtrace.lean" "$1") || return 1
  printf '%s\n' "$d" | sed -n 's/^sealed reader //p' | tr '\n' ' '
}
a_file() {
  local attr=
  [ "$1" = 0 ] || attr='@[deprecated "no" (since := "2026-01-01")] '
  printf 'module\n%spublic theorem T.a1 : True := trivial\n' "$attr"
}
TY='Array (Name × Array EnvExtensionEntry)'
# n_file IMPORT ATTRIBUTE
n_file() {
  printf 'module\npublic import Lean\n%s T.R\nopen Lean\n' "$1"
  printf '%s public def T.wrap (m : ModuleData) : %s := T.raw m\n' "$2" "$TY"
  printf '%s public def T.wrapPos (m : ModuleHandle) : Nat := T.rawPos m\n' "$2"
}
# m_file HEADER READ [temp]: the number stands in a definition's value and in a theorem's statement; with temp, no
# declaration that M's environment keeps reads it
m_file() {
  local indent=
  printf '%s\nopen Lean\n' "$1"
  if [ "${3:-}" = temp ]; then
    indent='  '
    cat <<EOF
open Elab Command in
run_cmd do
  let saved ← getEnv
  elabCommand (← \`(def \$(mkIdent \`T.count) (env : Environment) : Nat := Id.run do
    let some i := env.header.moduleNames.idxOf? \`T.A | return 0
    let entries : $TY := $2
    return entries.foldl (fun n e => n + e.2.size) 0))
  let count ← liftCoreM <| unsafe (evalConst (Environment → Nat) (mkPrivateName saved \`T.count) (checkMeta := false))
  setEnv saved
  let n := mkNatLit (count saved)
  liftCoreM do
EOF
  else
    cat <<EOF
def T.count (env : Environment) : Nat := Id.run do
  let some i := env.header.moduleNames.idxOf? \`T.A | return 0
  let entries : $TY := $2
  return entries.foldl (fun n e => n + e.2.size) 0
#eval show CoreM Unit from do
  let n := mkNatLit (T.count (← getEnv))
EOF
  fi
  sed "s/^/$indent/" <<EOF
  addDecl <| .defnDecl { name := \`T.number, levelParams := [], type := mkConst \`\`Nat, value := n, hints := .abbrev, safety := .safe }
  addDecl <| .thmDecl { name := \`T.numberIs, levelParams := [], type := mkApp3 (mkConst \`\`Eq [1]) (mkConst \`\`Nat) n n
                        value := mkApp2 (mkConst \`\`rfl [1]) (mkConst \`\`Nat) n }
  logInfo m!"number {n}"
EOF
}
MODULE='module
import Lean
meta import Lean
import T.A'
WRAP='T.wrap env.header.moduleData[i]!'
# ws DIR CASE STATE
ws() {
  local d=$1/T header read=$WRAP n_import=import attr='@[inline]' form=
  mkdir -p "$d"
  printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  a_file "$3" > "$d/A.lean"
  cat > "$d/R.lean" <<EOF
module
public import Lean
import all Lean.Environment
open Lean
@[inline] public def T.raw (m : ModuleData) : $TY := m.entriesRaw
@[inline] public def T.rawPos (m : ModuleHandle) : Nat := m.idx
EOF
  header="$MODULE
import T.N"
  case $2 in
  noread) header=$MODULE; read='(fun _ => #[]) env.header.moduleData[i]!' ;;
  idle) read='(fun _ => #[]) env.header.moduleData[i]!' ;;
  record) header=$MODULE; read='env.header.moduleData[i]!.entries' ;;
  public) n_import='public import' ;;
  call) attr='@[noinline]'; header="$header
meta import T.N" ;;
  plain) header='import Lean
import T.A
import T.N' ;;
  temp) form=temp ;;
  gone)
    printf 'module\n' > "$d/Extra.lean"
    [ "$3" = 0 ] || printf 'module\npublic import T.Extra\npublic theorem T.a1 : True := trivial\n' > "$d/A.lean" ;;
  far) header="$MODULE
import T.Far"; printf 'module\npublic import T.N\n' > "$d/Far.lean" ;;
  marks)
    printf 'module\npublic import Lean\nimport T.N\nopen Lean\npublic def T.position (m : ModuleHandle) : Nat := T.wrapPos m + 1\n' > "$d/Handle.lean"
    cat > "$d/Public.lean" <<'EOF'
module
public import Lean
open Lean
public def T.sizes (env : Environment) : Nat :=
  let env := env.setExporting true
  env.header.moduleData.foldl (fun n m => n + m.entries.size + m.constNames.size) env.header.imports.size
EOF
    printf 'module\npublic import Lean\nopen Lean\npublic def T.flip (m : ModuleData) : ModuleData := { m with isModule := !m.isModule }\n' > "$d/Moved.lean"
    cat > "$d/Gone.lean" <<'EOF'
module
import Lean
meta import Lean
open Lean Meta Elab Command
run_cmd liftTermElabM do
  let ty ← mkArrow (mkConst ``EnvironmentHeader) (mkConst ``Nat)
  let e ← withLocalDeclD `h (mkConst ``EnvironmentHeader) fun h => do
    mkLambdaFVars #[h] (← mkAppM ``Array.size #[.proj ``EnvironmentHeader 6 h])
  let f ← unsafe evalExpr (EnvironmentHeader → Nat) ty e
  logInfo m!"modules {f (← getEnv).header}"
EOF
    printf 'import T.Handle\nimport T.Moved\nimport T.Public\nimport T.Gone\n' > "$1/T.lean" ;;
  esac
  n_file "$n_import" "$attr" > "$d/N.lean"
  if [ "$2" = gone ]; then
    cat > "$d/M.lean" <<EOF
$MODULE
open Lean Meta Elab Command
run_cmd liftTermElabM do
  let ty ← mkArrow (mkConst \`\`EnvironmentHeader) (mkConst \`\`Nat)
  let e ← withLocalDeclD \`h (mkConst \`\`EnvironmentHeader) fun h => do
    mkLambdaFVars #[h] (← mkAppM \`\`Array.size #[.proj \`\`EnvironmentHeader 6 h])
  let f ← unsafe evalExpr (EnvironmentHeader → Nat) ty e
  let n := f (← getEnv).header
  addDecl <| .defnDecl { name := \`T.number, levelParams := [], type := mkConst \`\`Nat, value := mkNatLit n, hints := .abbrev, safety := .safe }
  logInfo m!"number {n}"
EOF
  else
    m_file "$header" "$read" "$form" > "$d/M.lean"
  fi
  [ "$2" = marks ] || printf 'import T.M\n' > "$1/T.lean"
}
build() { # build DIR LOG [VAR=VALUE...]
  local d=$1 log=$2
  shift 2
  (cd "$d" && env "$@" $LAKE build -v T) > "$log" 2>&1
}
number() { grep -oE 'number [0-9]+' "$1" | tail -n 1; }
# row CASE WANT [VAR=VALUE...]
row() {
  local c=$1 want=$2 got=COMPILED part parts= same=yes decision
  shift 2
  local case=$c
  [ "$c" = dropped ] && case=gone
  ws "$c" "$case" 0
  ws "$c-new" "$case" 1
  if [ "$c" = dropped ]; then
    # Lake plants a fault only in a test's own usage store
    mkdir -p "$c/.lake/cache/usage/v1"
    : > "$c/.lake/cache/usage/v1/FOR-TESTS-ONLY.planted-faults-allowed"
  fi
  build "$c" "$c-0.out" "$@" || { cat "$c-0.out"; fail "$c" "INVALID: state 0 failed"; return; }
  cp "$c/.lake/build/lib/lean/T/M.qtrace" "$c.qtrace"
  ws "$c" "$case" 1
  build "$c" "$c-1.out" LAKE_USAGE_DECISIONS="$PWD/$c.jsonl" "$@" || { cat "$c-1.out"; fail "$c" "INVALID: state 1 failed"; return; }
  build "$c-new" "$c-new.out" || { cat "$c-new.out"; fail "$c" "INVALID: the build from nothing failed"; return; }
  grep -qE 'Built T\.A\b' "$c-1.out" || { fail "$c" "INVALID: the edit did not recompile T.A"; return; }
  grep -qE 'Built T\.M\b' "$c-1.out" || got=KEPT
  for part in olean olean.server olean.private; do
    [ -f "$c-new/.lake/build/lib/lean/T/M.$part" ] || continue
    parts="$parts $part"
    cmp -s "$c/.lake/build/lib/lean/T/M.$part" "$c-new/.lake/build/lib/lean/T/M.$part" || { same=no; parts="$parts(differs)"; }
  done
  decision=$(grep -F '"module":"T.M"' "$c.jsonl" 2> /dev/null | tail -n 1 | grep -oE '"(rule|provider|question|flag)":("[^"]*"|null)' | tr '\n' ' ')
  echo "SEAL-INLINED[$c]: $got (requires $want), equal to a build from nothing: $same:$parts; before $(number "$c-0.out"), from nothing $(number "$c-new.out"); $decision"
  [ "$got" = "$want" ] || { failed+=("$c"); return; }
  # the edit must change the number that M reads, else the row shows nothing
  if [ "$c" != noread ] && [ "$c" != idle ] && [ "$(number "$c-0.out")" = "$(number "$c-new.out")" ]; then
    fail "$c" "INVALID: the edit does not change the number"
  elif [ "$c" = dropped ]; then
    [ "$same" = no ] || fail "$c" "INVALID: without the rule M is still right"
  else
    [ "$same" = yes ] || fail "$c" "M differs from a build from nothing"
  fi
}
row noread KEPT
row idle COMPILED
row record COMPILED
row public COMPILED
row call COMPILED
row plain COMPILED
row shape COMPILED
row far COMPILED
row temp COMPILED
row gone COMPILED
row dropped KEPT LEAN_USAGE_SEALED_DROP_TEST=takeApart

# mark NAME QTRACE WANT
mark() {
  local got
  got=$(sealed_readers "$2") || { fail "$1" "INVALID: no trace"; return; }
  echo "SEAL-INLINED[$1]: sealed readers '$got' (requires '$3')"
  [ "$got" = "$3" ] || failed+=("$1")
}
mark mark-shape shape.qtrace 'takeApart.proj.Lean.ModuleData '
mark mark-temp temp.qtrace 'takeApart.proj.Lean.ModuleData '
lib=marks/.lake/build/lib/lean/T
ws marks marks 0
if build marks marks.out; then
  mark mark-handle "$lib/Handle.qtrace" 'takeApart.proj.Lean.ModuleHandle '
  mark mark-gone "$lib/Gone.qtrace" 'takeApart.proj.Lean.EnvironmentHeader '
  mark mark-moved "$lib/Moved.qtrace" ''
  mark mark-public "$lib/Public.qtrace" ''
else
  cat marks.out
  fail marks "INVALID: the build failed"
fi
mark mark-idle idle.qtrace ''

[ "${#failed[@]}" -eq 0 ] || { echo "SEAL-INLINED-SUMMARY: FAIL: ${failed[*]}"; exit 1; }
echo "SEAL-INLINED-SUMMARY: ok"
