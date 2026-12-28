#!/usr/bin/env bash
# LINUX-2693 (ruling c554ea81): a reader past the seal (`Lean.sealedDataReaders`) that a compile only finds by name,
# reading its declaration, is no sealed read; one the compile runs is, whatever path runs it, as the IR interpreter
# records every declaration it resolves (`recordUsedName`, `src/library/ir_interpreter.cpp`).
#
# keep     a module B runs machcsl's axiom-route walk (AxiomRouteGate.lean.in, copied unchanged) from a `MetaM` root
#          at compile time, which looks up the declarations of toolchain readers by name. An edit of B's import A that
#          changes nothing B read keeps B, whose `.olean` is byte-equal to a fresh build's.
# keepcopy B prints a list of strings with a specialization that a reader of the toolchain made: kept, as in `keep`.
# keeprun  control: B also runs a reader it found by name (`evalConst`), so the same edit recompiles B
#          (`uncacheable:sealed`).
# Each module of the `plant` workspace runs the reader `ModuleData.entriesRaw` through one path, and must name it among
# its trace's sealed readers (MARKED), or runs none of it and must name none (UNMARKED):
#   EvalConst      MARKED    `evalConst` of the name built at run time (`T.entriesRawName`)
#   EvalConstCheck UNMARKED  `evalConstCheck` refuses the reader before it runs it: its type is no constant, as no
#                            member of S has one
#   EvalExpr       MARKED    `Meta.evalExpr` of `mkConst T.entriesRawName`
#   EvalTerm       MARKED    `Term.evalTerm` of the identifier `T.entriesRawName`
#   Eval           MARKED    `#eval` of a term that names the reader (`priv%`)
#   RunCmd         MARKED    `run_cmd` of such a term
#   ImplBy         MARKED    an opaque of the module, `@[implemented_by]` the reader, run by `run_cmd`
#   NativeDecide   MARKED    `native_decide` of a proposition that runs the reader
#   Interp         MARKED    the interpreter runs a definition of the module that calls the reader's native code
#   FindOnly       UNMARKED  `Environment.find?` of the reader's name, without running it
#   Walk           UNMARKED  the axiom-route walk of `keep`
#   Recording      UNMARKED  the same count through the recording reader `ModuleData.entries`
# MARKED requires the trace (`.qtrace`, beside the `.olean`) to name the reader, UNMARKED requires it to name none.
#
# A module that calls a specialization which another module made is judged by that specialization's code, not by the
# declaration that happened to need it first (`ModuleUsage.sealedReadsOf`):
#   Gate Strings Sort Occurs  UNMARKED  plain code, whose specializations readers of the toolchain made
#   LamSecond   MARKED    calls the one that T.lamFirst made for a lambda that runs the reader; none of its own terms
#                         names a reader
#   InstSecond  MARKED    calls the one that T.instFirst made for an instance whose field runs the reader; its code calls
#                         the reader only in a further specialization
#   Both        MARKED    calls one that a reader made, and names that reader too
#   NoCode      a specialization with no code loaded counts as its maker, not as another one whose name begins its name
# Each of the first seven is compiled again with no specialization ready (T.Own..., `no_ready_copies`) and must get the
# same sealed readers. T.Ready prints the specializations of other modules that each calls: a row whose code calls none
# of those makers', or whose T.Own... still calls one, shows nothing and is INVALID.
set -u
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
# The first compiles' store entries and question traces are read here. A compile writes no question trace unless it is
# told to, and the caller's environment can turn off the questions of a first compile (this suite does not read `common.sh`)
export LAKE_USAGE_FIRST_QUESTIONS=1 LAKE_USAGE_FULL_TRACE=1
here=$(pwd)
rm -rf work && mkdir work && cd work

# sealed_readers QTRACE: the sealed readers the trace names, one per line (`../qtrace.lean`); fails when the trace
# cannot be read
sealed_readers() {
  local d
  d=$(lean --run "$here/../qtrace.lean" "$1") || return 1
  printf '%s\n' "$d" | sed -n 's/^sealed reader //p'
}
# decision FILE: B's last decision record in FILE (DECISION.json); nothing when FILE has none
decision() { grep -F '"module":"T.B"' "$1" 2> /dev/null | tail -n 1 | cut -c1-400 || true; }
READER='_private.Lean.Environment.0.Lean.ModuleData.entriesRaw'
failed=()
ws() {
  rm -rf "$1"; mkdir -p "$1/T"
  printf 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
}
# T.Names: the reader's private name, built at run time from name literals, which are no constants
names() {
  cat > "$1/T/Names.lean" <<'EOF'
import Lean
open Lean
/-- `ModuleData.entriesRaw`'s private name, built from name literals: no term of an importer names the reader. -/
def T.entriesRawName : Name := mkPrivateNameCore (`Lean ++ `Environment) (`Lean ++ `ModuleData ++ `entriesRaw)
EOF
}
# strings, sort_, occurs, lam, both, inst: the definition of the row, with the argument at the end of its name
strings() { printf 'def T.strings%s (xs : List String) : String := toString xs\n' "$1"; }
sort_() { printf 'def T.sort%s (lt : Nat → Nat → Bool) (xs : Array Nat) : Array Nat := xs.qsort lt\n' "$1"; }
occurs() { printf 'def T.occurs%s (m : MVarId) (e : Expr) : Elab.Tactic.TacticM Bool := occursCheck m e\n' "$1"; }
lam() { printf 'def T.lam%s (xs : List Environment) : List Nat := T.counts xs\n' "$1"; }
both() { printf 'def T.both%s (s : Std.HashSet (Name × Name)) (a b : Name) :=\n  (s.insert (a, b), priv%% Lean.Util.ModuleUsage Lean.ModuleUsage.mapSearchesAt)\n' "$1"; }
inst() { printf 'def T.inst%s (xs : List Environment) : Nat := T.countAll xs\n' "$1"; }
WALK='/-- A `MetaM` root, as machcsl'"'"'s `SvecLensCtxLoan.checkLoanProjections` is. -/
def T.probeMeta : MetaM Unit := do
  let _ ← getConstInfo ``Nat
  pure ()
run_cmd do
  let env ← getEnv
  logInfo m!"walk from T.probeMeta clean: {(auditClean env #[``T.probeMeta] #[]) matches .ok _}"'

# keep, keeprun: DIR CASE STATE
keep_ws() {
  ws "$1"; names "$1"
  cp "$here/AxiomRouteGate.lean.in" "$1/T/Gate.lean"
  printf 'theorem T.a1 : True := trivial\n' > "$1/T/A.lean"
  [ "$3" = 1 ] && printf 'theorem T.a2 : True := trivial\n' >> "$1/T/A.lean"
  if [ "$2" = keepcopy ]; then
    { printf 'import Lean\nimport T.A\n'; strings ''; printf '#guard T.strings ["a", "b"] == "[a, b]"\n'; } > "$1/T/B.lean"
    printf 'import T.B\n' > "$1/T.lean"
    return
  fi
  { printf 'import Lean\nimport T.Gate\nimport T.Names\nimport T.A\nopen Lean Meta LinuxMmu.UnitTest.AxiomRouteGate\n%s\n' "$WALK"
    if [ "$2" = keeprun ]; then
      cat <<'EOF'
run_cmd do
  let env ← getEnv
  let f ← unsafe evalConst (ModuleData → Array (Name × Array EnvExtensionEntry)) T.entriesRawName
  logInfo m!"entries of the first module: {(f env.header.moduleData[0]!).size}"
EOF
    fi
  } > "$1/T/B.lean"
  printf 'import T.B\n' > "$1/T.lean"
}
run_keep() {
  local c=$1 rc
  keep_ws "$c" "$c" 0
  rc=0; (cd "$c" && $LAKE build -v T) > "$c-s0.out" 2>&1 || rc=$?
  [ "$rc" -eq 0 ] || { cat "$c-s0.out"; echo "SEAL-FOUND[$c]: INVALID: state 0 failed"; failed+=("$c"); return; }
  printf 'theorem T.a2 : True := trivial\n' >> "$c/T/A.lean"
  rc=0; (cd "$c" && LAKE_USAGE_DECISIONS="$PWD/../$c-s1.dec.jsonl" $LAKE build -v T) > "$c-s1.out" 2>&1 || rc=$?
  [ "$rc" -eq 0 ] || { cat "$c-s1.out"; echo "SEAL-FOUND[$c]: INVALID: state 1 failed"; failed+=("$c"); return; }
  keep_ws "$c-r1" "$c" 1
  rc=0; (cd "$c-r1" && $LAKE build -v T) > "$c-r1.out" 2>&1 || rc=$?
  [ "$rc" -eq 0 ] || { cat "$c-r1.out"; echo "SEAL-FOUND[$c]: INVALID: the fresh build of state 1 failed"; failed+=("$c"); return; }
  local decision sealed same=no
  decision=$(decision "$c-s1.dec.jsonl")
  sealed=$(sealed_readers "$c/.lake/build/lib/lean/T/B.qtrace" | tr '\n' ' ') || sealed='(no trace)'
  cmp -s "$c/.lake/build/lib/lean/T/B.olean" "$c-r1/.lake/build/lib/lean/T/B.olean" && same=yes
  if ! grep -qE 'Built T\.A\b' "$c-s1.out"; then
    echo "SEAL-FOUND[$c]: INVALID: state 1 did not recompile T.A, so the edit did not reach the build"; failed+=("$c")
  elif [ "$c" != keeprun ]; then
    if ! grep -qE 'Built T\.B\b' "$c-s1.out" && [ "$same" = yes ]; then
      echo "SEAL-FOUND[$c]: KEPT: B kept, its .olean byte-equal to a fresh build's; sealed readers: $sealed; $decision"
    else
      echo "SEAL-FOUND[$c]: FAIL: B recompiled or differs from a fresh build (olean equal: $same); sealed readers: $sealed; $decision"
      failed+=("$c")
    fi
  elif grep -qE 'Built T\.B\b' "$c-s1.out" && printf '%s\n' "$sealed" | grep -qF "$READER" &&
      printf '%s' "$decision" | grep -qF '"rule":"uncacheable"' && printf '%s' "$decision" | grep -qF '"flag":"sealed"'; then
    echo "SEAL-FOUND[$c]: RECOMPILED: B runs the reader it found, so the edit recompiles it; $decision"
  else
    echo "SEAL-FOUND[$c]: FAIL: B was kept, or its trace does not name $READER; sealed readers: $sealed; $decision"
    failed+=("$c")
  fi
}
run_keep keep
run_keep keepcopy
run_keep keeprun

# plant: each module runs the reader through one path, or none
ws plant; names plant
cp "$here/AxiomRouteGate.lean.in" plant/T/Gate.lean
cp "$here/OpenPrivate.lean.in" plant/T/OpenPrivate.lean
cat > plant/T/Priv.lean <<'EOF'
import Lean
open Lean Elab Term in
/-- `priv% M N`: the private declaration `N` of module `M`, by its private name. -/
elab "priv% " m:ident n:ident : term =>
  elabTerm (mkIdent (mkPrivateNameCore m.getId.eraseMacroScopes n.getId.eraseMacroScopes)) none
EOF
TY='(ModuleData → Array (Name × Array EnvExtensionEntry))'
plant() { printf 'import Lean\nimport T.Names\nimport T.Priv\nopen Lean Elab Command Meta\n%s\n' "$2" > "plant/T/$1.lean"; }
plant EvalConst "run_cmd do
  let env ← getEnv
  let f ← unsafe evalConst $TY T.entriesRawName
  logInfo m!\"{(f env.header.moduleData[0]!).size}\""
plant EvalConstCheck "run_cmd do
  try
    let f ← unsafe evalConstCheck $TY \`\`ModuleData T.entriesRawName
    let env ← getEnv
    logInfo m!\"ran: {(f env.header.moduleData[0]!).size}\"
  catch e => logInfo m!\"refused: {e.toMessageData}\""
plant EvalExpr "run_cmd liftTermElabM do
  let env ← getEnv
  let ty ← inferType (mkConst T.entriesRawName)
  let f ← unsafe evalExpr $TY ty (mkConst T.entriesRawName)
  logInfo m!\"{(f env.header.moduleData[0]!).size}\""
plant EvalTerm "run_cmd liftTermElabM do
  let env ← getEnv
  let ty ← inferType (mkConst T.entriesRawName)
  let f ← unsafe Term.evalTerm $TY ty (mkIdent T.entriesRawName)
  logInfo m!\"{(f env.header.moduleData[0]!).size}\""
plant Eval '#eval show CoreM Nat from do
  let env ← getEnv
  return ((priv% Lean.Environment Lean.ModuleData.entriesRaw) env.header.moduleData[0]!).size'
plant RunCmd 'run_cmd do
  let env ← getEnv
  logInfo m!"{((priv% Lean.Environment Lean.ModuleData.entriesRaw) env.header.moduleData[0]!).size}"'
printf 'import Lean\nimport T.OpenPrivate\nopen Lean\nopen private ModuleData.entriesRaw from Lean.Environment\n%s\n' \
  "/-- The entries of a module datum, run by the reader. -/
@[implemented_by ModuleData.entriesRaw] opaque T.ents : $TY
run_cmd do
  let env ← getEnv
  logInfo m!\"{(T.ents env.header.moduleData[0]!).size}\"" > plant/T/ImplBy.lean
plant NativeDecide 'example : ((priv% Lean.Environment Lean.ModuleData.entriesRaw) default).size = 0 := by native_decide'
plant Interp '/-- Calls the reader, whose code is native, from code the interpreter runs. -/
def T.cnt (m : ModuleData) : Nat := ((priv% Lean.Environment Lean.ModuleData.entriesRaw) m).size
run_cmd do
  let env ← getEnv
  logInfo m!"{T.cnt env.header.moduleData[0]!}"'
plant FindOnly 'run_cmd do
  let env ← getEnv
  logInfo m!"found: {(env.find? T.entriesRawName).isSome}"'
printf 'import Lean\nimport T.Gate\nopen Lean Meta LinuxMmu.UnitTest.AxiomRouteGate\n%s\n' "$WALK" > plant/T/Walk.lean
plant Recording 'run_cmd do
  let env ← getEnv
  logInfo m!"{(env.header.moduleData[0]!).entries.size}"'
# specializations that another module made
# (their reader is `@[noinline]`: `ModuleData.entriesRaw` is a field's load, which the compiler puts into its callers'
# code without the name, and the module that holds the definition then names it, `checkClosure`)
cat > plant/T/Reads.lean <<'EOF'
import Lean
import T.Priv
open Lean
/-- Inlined into its callers, each of which then specializes the map for a lambda that runs the reader. -/
@[inline] def T.counts (xs : List Environment) : List Nat :=
  xs.map fun e => (((priv% Lean.Environment Lean.Environment.getKernelDeclarersIfOther?) e `Nat none).getD #[]).size
class T.Count where
  count : Environment → Nat
instance T.instCount : T.Count :=
  ⟨fun e => (((priv% Lean.Environment Lean.Environment.getKernelDeclarersIfOther?) e `Nat none).getD #[]).size⟩
/-- Too large to be inlined, so that its specialization calls that of the fold. -/
@[noinline, specialize] def T.countAll [T.Count] (xs : List Environment) : Nat :=
  let n := xs.foldl (fun n e => n + T.Count.count e) 0
  n * n + xs.length * n + xs.length
EOF
# row_module NAME IMPORTS CODE
row_module() { { printf 'import %s\n' Lean $2; printf 'open Lean\n%s\n' "$3"; } > "plant/T/$1.lean"; }
row_module Strings "" "$(strings '')"
row_module Sort "" "$(sort_ '')"
row_module Occurs "" "$(occurs '')"
row_module LamFirst T.Reads "$(lam First)"
row_module LamSecond T.LamFirst "$(lam Second)"
row_module Both T.Priv "$(both '')"
row_module InstFirst T.Reads "$(inst First)"
row_module InstSecond T.InstFirst "$(inst Second)"
cat > plant/T/NoReady.lean <<'EOF'
import Lean
import T.Priv
open Lean
/-- Empties the imported specialization cache: the rest of the module is compiled as if no import had made one. -/
elab "no_ready_copies" : command =>
  modifyEnv fun env =>
    SimplePersistentEnvExtension.modifyState
      (priv% Lean.Compiler.LCNF.Specialize Lean.Compiler.LCNF.Specialize.specCacheExt) env fun c =>
        (priv% Lean.Compiler.LCNF.Specialize Lean.Compiler.LCNF.Specialize.Cache.mk) (.pure {})
          ((priv% Lean.Compiler.LCNF.Specialize Lean.Compiler.LCNF.Specialize.Cache.current) c)
EOF
own_module() { row_module "Own$1" "$2 T.NoReady" "no_ready_copies
$3"; }
own_module None "" ''
own_module Gate "" "$(sed -e '/^import /d' -e 's/AxiomRouteGate/AxiomRouteGateOwn/g' "$here/AxiomRouteGate.lean.in")"
own_module Strings "" "$(strings Own)"
own_module Sort "" "$(sort_ Own)"
own_module Occurs "" "$(occurs Own)"
own_module LamSecond T.LamFirst "$(lam Own)"
own_module Both T.Priv "$(both Own)"
own_module InstSecond T.InstFirst "$(inst Own)"
copyunmarked="Gate Strings Sort Occurs"
copymarked="LamSecond InstSecond Both"
{ printf 'import Lean\n'
  for m in $copyunmarked $copymarked; do printf 'import T.%s\nimport T.Own%s\n' "$m" "$m"; done
  cat <<'EOF'
open Lean Compiler.LCNF
partial def T.namesIn (c : Code .pure) (acc : NameSet) : NameSet :=
  match c with
  | .let d k => T.namesIn k (match d.value with | .const n .. => acc.insert n | _ => acc)
  | .fun d k _ | .jp d k => T.namesIn k (T.namesIn d.value acc)
  | .cases c => c.alts.foldl (init := acc) fun acc a => T.namesIn a.getCode acc
  | _ => acc
/-- `ready MODULE: SPECIALIZATION made by MAKER[, a reader]` for each of another module that the module's code calls. -/
def T.ready (env : Environment) (m : Name) : IO Unit := do
  let some i := env.getModuleHandle? m | throw <| IO.userError s!"no module {m}"
  let decls := PersistentEnvExtension.getModuleEntries baseExt env i ++ PersistentEnvExtension.getModuleEntries monoExt env i
  let names := decls.foldl (init := ({} : NameSet)) fun s d =>
    match d.value with | .code c => T.namesIn c s | _ => s
  let readers := sealedDataReaders.map fun (m, u) => mkPrivateNameCore m u
  for n in names.toArray do
    if (n.toString.splitOn "_at_").length > 1 && !decls.any (·.name == n) then
      let maker := ModuleUsage.ownerOf (fun c => (env.find? c).isSome) n
      IO.println s!"ready {m}: {n} made by {maker}{if readers.contains maker then ", a reader" else ""}"
run_cmd do
  let env ← getEnv
EOF
  for m in $copyunmarked $copymarked; do printf '  T.ready env `T.%s\n  T.ready env `T.Own%s\n' "$m" "$m"; done
} > plant/T/Ready.lean
# run by itself after the build
cat > plant/T/NoCode.lean <<'EOF'
import Lean
import T.LamFirst
open Lean
/-- The sealed readers of a use of a specialization of `f` that `maker` made and no import has code for. -/
def T.noCode (env : Environment) (maker : Name) (f := `List.map) : Array Name :=
  let copy := Name.str ((f.appendCore `_at_).appendCore maker) "spec_9999"
  ModuleUsage.sealedReadsOf env #[{ name := `T.x, localDigest := default, refs := #[], specRefs := #[copy] }] {}
run_cmd do
  let env ← getEnv
  let reader := mkPrivateNameCore (`Lean ++ `Environment) (`Lean ++ `ModuleData ++ `entriesRaw)
  -- T.lamFirst's specialization, whose code runs the reader; its name begins that of the one without code
  let some i := env.getModuleHandle? `T.LamFirst | throwError "no module T.LamFirst"
  let some known := (PersistentEnvExtension.getModuleEntries Compiler.LCNF.baseExt env i).findSome? fun d =>
      if ModuleUsage.isSpecialization d.name then some d.name else none
    | throwError "T.lamFirst made no specialization"
  IO.println s!"no code: a reader's {T.noCode env reader == #[reader]}, another's {T.noCode env `T.lamFirst == #[]}, \
    beside one with code {T.noCode env `T.lamFirst known == #[]}"
EOF
marked="EvalConst EvalExpr EvalTerm Eval RunCmd ImplBy NativeDecide Interp"
unmarked="EvalConstCheck FindOnly Walk Recording OwnNone"
{ for m in $marked $unmarked Ready; do printf 'import T.%s\n' "$m"; done; } > plant/T.lean
rc=0; (cd plant && $LAKE build -v T) > plant.out 2>&1 || rc=$?
if [ "$rc" -ne 0 ]; then
  cat plant.out; echo "SEAL-FOUND[plant]: INVALID: the build failed (exit $rc)"; failed+=(plant)
else
  grep -E '^info: \./T/' plant.out
  for m in $marked $unmarked; do
    sealed=$(sealed_readers "plant/.lake/build/lib/lean/T/$m.qtrace") ||
      { echo "SEAL-FOUND[$m]: INVALID: no trace"; failed+=("$m"); continue; }
    want=UNMARKED
    case " $marked " in *" $m "*) want=MARKED ;; esac
    # MARKED: the trace names the reader it ran; UNMARKED: it names no reader at all
    got=OTHER
    [ -z "$sealed" ] && got=UNMARKED
    printf '%s\n' "$sealed" | grep -qxF "$READER" && got=MARKED
    echo "SEAL-FOUND[$m]: $got (requires $want): sealed readers: $(printf '%s' "$sealed" | tr '\n' ' ')"
    [ "$got" = "$want" ] || failed+=("$m")
  done
  for m in $copyunmarked $copymarked; do
    want=UNMARKED; maker=', a reader$'
    case " $copymarked " in *" $m "*) want=MARKED ;; esac
    case $m in *Second) maker=' made by T\.[a-z]*First$' ;; esac
    grep -E "ready T\.$m: " plant.out | grep -qE "$maker" ||
      { echo "SEAL-FOUND[$m]: INVALID: its code calls no ready specialization '$maker'"; failed+=("$m"); continue; }
    grep -E "ready T\.Own$m: " plant.out | grep -E "$maker" &&
      { echo "SEAL-FOUND[$m]: INVALID: T.Own$m still calls such a specialization"; failed+=("$m"); continue; }
    sealed=$(sealed_readers "plant/.lake/build/lib/lean/T/$m.qtrace") &&
      own=$(sealed_readers "plant/.lake/build/lib/lean/T/Own$m.qtrace") ||
      { echo "SEAL-FOUND[$m]: INVALID: no trace"; failed+=("$m"); continue; }
    got=MARKED
    [ -z "$sealed" ] && got=UNMARKED
    echo "SEAL-FOUND[$m]: $got (requires $want): sealed readers: $(printf '%s' "$sealed" | tr '\n' ' '); with none ready: $(printf '%s' "$own" | tr '\n' ' ')"
    [ "$got" = "$want" ] && [ "$sealed" = "$own" ] || failed+=("$m")
  done
  nocode=$(cd plant && $LAKE env lean T/NoCode.lean 2>&1)
  case "$nocode" in
  *"no code: a reader's true, another's true, beside one with code true"*) echo "SEAL-FOUND[NoCode]: its maker counts" ;;
  *) echo "SEAL-FOUND[NoCode]: FAIL: $nocode"; failed+=(NoCode) ;;
  esac
  # the refusal is the reason EvalConstCheck runs nothing
  grep -qE "T/EvalConstCheck\.lean.*refused: .*unexpected type" plant.out ||
    { echo "SEAL-FOUND[EvalConstCheck]: INVALID: evalConstCheck did not refuse the reader"; failed+=(EvalConstCheck); }
fi
[ "${#failed[@]}" -eq 0 ] || { echo "SEAL-FOUND-SUMMARY: FAIL: ${failed[*]}"; exit 1; }
echo "SEAL-FOUND-SUMMARY: ok"
