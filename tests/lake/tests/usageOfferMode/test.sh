#!/usr/bin/env bash
# The offer level (LINUX-2693): `lean -o --qcontrib` without `--qtrace` runs no read collector, but writes the record a
# full recording writes, byte for byte, and the same outputs. Every case compiles its modules three ways, each in a
# directory of its own and on the imports that way built: `full` (`--qtrace`, the whole collector), `offer`
# (`--qcontrib` alone), and, for each mutant, `offer` with one seal input switched off by the test-only groups of
# `LEAN_USAGE_SEALED_DROP_TEST`. A row passes when its check holds; a mutant row passes when the mutant turns its check red,
# so that each check is shown able to fail for the fault it is there to see. A check that could not read what it checks
# prints UNKNOWN, which fails the test as a FAIL does.
#
# The seal (can Lake recover Z's seal answer from its output alone?):
#   csimp_local     Z replaces `EnvironmentHeader.moduleNames` by the private projection `moduleNamesRaw` with a LOCAL
#                   `@[csimp]` entry and no theorem; the compiler lowers it to a field load, so only the name that
#                   `@[csimp]` records (`CSimpAttr.lean`) shows it. Mutant `usedNames`: red.
#   csimp_temp      the same for `ModuleData.entries` and the private getter `ModuleData.entriesRaw`, whose entry names a
#                   TEMPORARY declaration (`withoutModifyingEnv`) that names the getter: both the `@[csimp]` name and the
#                   addDecl test see it. Mutants `usedNames` and `declConsts`, each alone: still caught.
#   temp_only       only the temporary declaration names the getter. Mutant `declConsts`: red.
#   cases_def       `casesOn` on `EnvironmentHeader` in a definition (`takeApart`). Mutant `takeApart`: red.
#   cases_temp      the same eliminator only in a temporary declaration. Mutant `declConsts`: red.
# The guards: the seven places where a reader's result depends on whether imported reads are recorded. With the offer
# level each gives what a full recording gives; each mutant drops one place, and the outputs or the record then differ:
#   guard_env       `EnvExtension.refused`: a copy of a descriptor made with the private constructor
#   guard_pers      `PersistentEnvExtension.refused`: `{ simpExtension.ext with name := ... }`
#   guard_scoped    `ScopedEnvExtension.refused`: the scoped simp extension with `descr.addEntry` replaced
#   guard_keyed     `getState` of a keyed-entries extension
#   guard_precise   `localStatePrecise`: `getLocalState` of a keyed-entries extension, which no `declKeyed` makes precise,
#                   so that the guard takes the recording `getState`, which refuses it
#   guard_modent    `findModuleEntries`: the registration's key, not the caller's; the count is a definition's value
#   guard_callback  the import callback of a copy put in the registry, whose import function puts the original back,
#                   so that no later reader sees the copy
# The record:
#   content         instances, simp sets, sorted maps, namespaces, initializers, `module` files with private parts:
#                   every output part and the record equal, and the record complete. Mutant: the recorder heap
#                   refused (`LEAN_USAGE_HEAP_RESERVE_TEST`), so that the record says incomplete.
# Every case: the parts an importer loads (`.olean`, `.olean.server`, `.olean.private`, `.ir`, `.ir.sig`) equal in the
# offer level and in a full recording, for every module; a difference stops the test (`hard`).
# The heartbeats: each command of the modules of the cases that refuse nothing counts the same heartbeats with the
# offer level on as with nothing recorded (`hb.lean`, one thread, exact), so that a proof near `maxHeartbeats` cannot
# fail because the record is written. Control: one command of a module changed by one small allocation, which the
# comparison must see.
source ../common.sh

./clean.sh

export LEAN_BACKTRACE=0  # a refusal's panic prints no addresses
identity=$(printf '0%.0s' $(seq 64))
here=$PWD
py() { python3 "$here/offer.py" "$@"; }

failures=0
row() {  # row CASE NAME RESULT DETAIL
  echo "ROW $1 $2 $3${4:+ $4}"
  [ "$3" = PASS ] || failures=$((failures + 1))
}
# check CASE NAME ARGS...: the check must hold
check() {
  local c=$1 n=$2; shift 2
  local out rc=0
  out=$(py "$@" 2>&1) || rc=$?
  printf '%s\n' "$out" | sed 's/^/    /'
  case $rc in 0) row "$c" "$n" PASS ;; 1) row "$c" "$n" FAIL ;; *) row "$c" "$n" UNKNOWN ;; esac
}
# red CASE NAME ARGS...: the check must fail (a mutant's row)
red() {
  local c=$1 n=$2; shift 2
  local out rc=0
  out=$(py "$@" 2>&1) || rc=$?
  printf '%s\n' "$out" | sed 's/^/    /'
  case $rc in
    1) row "$c" "$n" PASS "(red, as it must be)" ;;
    0) row "$c" "$n" FAIL "(the mutant left the check green: it cannot see this fault)" ;;
    *) row "$c" "$n" UNKNOWN ;;
  esac
}

# build DIR ARM MODS [VAR=VALUE...]: compile MODS in order in DIR, on DIR's own outputs; ARM `full` or `offer`
build() {
  local dir=$1 arm=$2 mods=$3; shift 3
  local m f rec
  for m in $mods; do
    f=${m//.//}
    rec=("--qcontrib=$f.qcontrib")
    [ "$arm" = full ] && rec+=("--qtrace=$f.qtrace" "--qtrace-identity=$identity")
    if ! (cd "$dir" && env "$@" LEAN_PATH="$PWD" lean --root=. -o "$f.olean" -i "$f.ilean" "${rec[@]}" "$f.lean" \
        > "$f.log" 2>&1); then
      echo "    the compile of $m in $dir failed:"; tail -n 20 "$dir/$f.log" | sed 's/^/    /'
      return 1
    fi
  done
}

# hard CASE NAME ARGS...: the check must hold, or the test stops here: a difference R6's sample would report
hard() {
  local c=$1 n=$2; shift 2
  local out rc=0
  out=$(py "$@" 2>&1) || rc=$?
  printf '%s\n' "$out" | sed 's/^/    /'
  case $rc in
    0) row "$c" "$n" PASS ;;
    *) row "$c" "$n" "$([ $rc = 1 ] && echo FAIL || echo UNKNOWN)" "(hard: the test stops)"
       echo "failures: $failures (stopped at $c $n)"; exit 1 ;;
  esac
}
# arms CASE FIXTURE MODS: the fixture written into work/CASE/{full,offer}, both compiled; 1 when either compile failed.
# The parts an importer loads must then be equal in both, for every module (`hard`).
arms() {
  local c=$1 fx=$2 mods=$3 a
  for a in full offer; do
    rm -rf "work/$c/$a"; mkdir -p "work/$c/$a/T"
    "$fx" "work/$c/$a"
    build "work/$c/$a" "$a" "$mods" || { row "$c" "compile-$a" UNKNOWN; return 1; }
  done
  hard "$c" olean-as-full olean "work/$c/full" "work/$c/offer" $mods
}
# mutant CASE FIXTURE MODS NAME VAR=VALUE...: the offer arm with the mutant's switch, in work/CASE/NAME
mutant() {
  local c=$1 fx=$2 mods=$3 n=$4; shift 4
  rm -rf "work/$c/$n"; mkdir -p "work/$c/$n/T"
  "$fx" "work/$c/$n"
  build "work/$c/$n" offer "$mods" "$@" || { row "$c" "compile-$n" UNKNOWN; return 1; }
}
drop() { echo "LEAN_USAGE_SEALED_DROP_TEST=$1"; }

# ---------------------------------------------------------------------------------------------------------------- seal

ENTRIES_GETTER="mkPrivateNameCore (\`Lean ++ \`Environment) (\`Lean ++ \`ModuleData ++ \`entriesRaw)"
# A definition whose only constant is CONST, added in a state the environment forgets at once: no info tree, no node
# and no compiled code names CONST, only what `addDecl` was given.
temp_decl() {
  printf '%s\n' "run_cmd liftTermElabM <| withoutModifyingEnv do" \
    "  let e := Lean.mkConst ($1) $2" \
    "  addDecl <| .defnDecl {" \
    "    name := \`T.tmp, levelParams := [], type := ← inferType e, value := e, hints := .opaque, safety := .safe }"
}
MOD_COUNT='#eval show CoreM Unit from do logInfo m!"value: {(← getEnv).header.moduleNames.size}"'

fx_csimp_local() {
  cat > "$1/T/Z.lean" <<'EOF'
import Lean
open Lean
run_cmd
  Compiler.CSimp.ext.add (kind := .local)
    { fromDeclName := ``EnvironmentHeader.moduleNames, thmName := `T.same,
      toDeclName := mkPrivateNameCore `Lean.Environment `Lean.EnvironmentHeader.moduleNamesRaw }
@[noinline] def T.modCount (env : Environment) : Nat := env.header.moduleNames.size
#eval show CoreM Unit from do logInfo m!"value: {T.modCount (← getEnv)}"
EOF
}
fx_csimp_temp() {
  { printf '%s\n' 'import Lean' 'open Lean Elab Command Term Meta' "def T.getter : Name := $ENTRIES_GETTER"
    temp_decl T.getter '[]'
    printf '%s\n' 'run_cmd' '  Compiler.CSimp.ext.add (kind := .local)' \
      '    { fromDeclName := ``ModuleData.entries, thmName := `T.tmp, toDeclName := T.getter }' \
      'set_option compiler.small 100 in' \
      '@[noinline] def T.rows (d : ModuleData) : Nat := d.entries.size' \
      '#eval show CoreM Unit from do logInfo m!"value: {T.rows (← getEnv).header.moduleData[0]!}"'
  } > "$1/T/Z.lean"
}
fx_temp_only() {
  { printf '%s\n' 'import Lean' 'open Lean Elab Command Term Meta' "def T.getter : Name := $ENTRIES_GETTER"
    temp_decl T.getter '[]'
    printf '%s\n' "$MOD_COUNT"
  } > "$1/T/Z.lean"
}
fx_cases_def() {
  cat > "$1/T/Z.lean" <<'EOF'
import Lean
open Lean
@[inline] def T.modCount (env : Environment) : Nat :=
  env.header.casesOn (motive := fun _ => Nat) fun _ _ _ _ _ _ names _ _ _ => names.size
#eval show CoreM Unit from do logInfo m!"value: {T.modCount (← getEnv)}"
EOF
}
fx_cases_temp() {
  { printf '%s\n' 'import Lean' 'open Lean Elab Command Term Meta' \
      'def T.elim : Name := `Lean ++ `EnvironmentHeader ++ `casesOn'
    temp_decl T.elim '[Level.one]'
    printf '%s\n' "$MOD_COUNT"
  } > "$1/T/Z.lean"
}

seal_case() {  # seal_case CASE TEXT: the arms, record equality, and the reader named in the offer record
  local c=$1 t=$2
  arms "$c" "fx_$c" T.Z || return 0
  check "$c" offer-names-reader seal "work/$c/offer" T.Z "$t"
  check "$c" full-names-reader seal "work/$c/full" T.Z "$t"
  check "$c" same-as-full files "work/$c/full" "work/$c/offer" T.Z
  check "$c" same-value value "work/$c/full" "work/$c/offer" T.Z
}
MODNAMES=EnvironmentHeader.moduleNamesRaw
GETTER=ModuleData.entriesRaw
CASESON=takeApart.Lean.EnvironmentHeader.casesOn

seal_case csimp_local "$MODNAMES"
if mutant csimp_local fx_csimp_local T.Z usedNames "$(drop usedNames)"; then
  red csimp_local mutant-usedNames seal work/csimp_local/usedNames T.Z "$MODNAMES"
fi

seal_case csimp_temp "$GETTER"
for g in usedNames declConsts; do
  if mutant csimp_temp fx_csimp_temp T.Z "$g" "$(drop "$g")"; then
    check csimp_temp "mutant-$g-still-caught" seal "work/csimp_temp/$g" T.Z "$GETTER"
  fi
done

seal_case temp_only "$GETTER"
if mutant temp_only fx_temp_only T.Z declConsts "$(drop declConsts)"; then
  red temp_only mutant-declConsts seal work/temp_only/declConsts T.Z "$GETTER"
fi

seal_case cases_def "$CASESON"
if mutant cases_def fx_cases_def T.Z takeApart "$(drop takeApart)"; then
  red cases_def mutant-takeApart seal work/cases_def/takeApart T.Z "$CASESON"
fi

seal_case cases_temp "$CASESON"
if mutant cases_temp fx_cases_temp T.Z declConsts "$(drop declConsts)"; then
  red cases_temp mutant-declConsts seal work/cases_temp/declConsts T.Z "$CASESON"
fi

# -------------------------------------------------------------------------------------------------------------- guards

SIMP_M=$'import Lean\ntheorem T.m1 : True := trivial\n@[simp] theorem T.m2 : True := trivial'
N_HEAD=$'import Lean\nimport T.M\nopen Lean'
# n_eval VALUE-TERM: a command that prints VALUE-TERM, with `env` and `i`, the handle of T.M, in scope
n_eval() {
  printf '%s\n' '#eval show CoreM Unit from do' '  let env ← getEnv' \
    '  let some i := env.getModuleHandle? `T.M | throwError "no T.M"' "  logInfo m!\"value: {$1}\""
}

fx_guard_env() {
  printf '%s\n' "$SIMP_M" > "$1/T/M.lean"
  { printf '%s\n' "$N_HEAD" 'open Lean Elab Term in' 'elab "priv% " m:ident n:ident : term =>' \
      '  elabTerm (mkIdent (mkPrivateNameCore m.getId.eraseMacroScopes n.getId.eraseMacroScopes)) none' \
      'def T.forged :=' '  let e := Lean.Meta.simpExtension.ext.toEnvExtension' \
      '  (priv% Lean.Environment Lean.EnvExtension.mk) (idx := e.idx) (mkInitial := e.mkInitial) (asyncMode := e.asyncMode)' \
      '    (replay? := e.replay?) (name := `forged) (genIdx? := e.genIdx?) (logWrites := e.logWrites)'
    n_eval '(T.forged.getState env).importedEntriesRaw[i.toNat]!.size'
  } > "$1/T/N.lean"
}
fx_guard_pers() {
  printf '%s\n' "$SIMP_M" > "$1/T/M.lean"
  { printf '%s\n' "$N_HEAD"; n_eval '((({ Lean.Meta.simpExtension.ext with name := `forged }).getModuleEntries env i).size : Nat)'
  } > "$1/T/N.lean"
}
fx_guard_scoped() {
  printf '%s\n' "$SIMP_M" > "$1/T/M.lean"
  { printf '%s\n' "$N_HEAD"
    n_eval '(({ Lean.Meta.simpExtension with descr := { Lean.Meta.simpExtension.descr with addEntry := fun s _ => s } }).activateScoped env `T).header.moduleNames.size + i.toNat * 0'
  } > "$1/T/N.lean"
}
fx_guard_keyed() {
  printf '%s\n' 'import Lean' \
    'initialize eciLike : Lean.KeyedEntriesExtension (Lean.Name × Nat) ← Lean.registerKeyedEntriesExtension (·.1)' \
    'def addEci (k : Lean.Name) (v : Nat) : Lean.Elab.Command.CommandElabM Unit :=' \
    '  Lean.modifyEnv fun env => eciLike.add env (k, v)' > "$1/T/Reg.lean"
  printf '%s\n' 'import T.Reg' 'run_cmd addEci `k 1' > "$1/T/M.lean"
  printf '%s\n' 'import T.M' '#eval show Lean.CoreM Unit from do' '  let exts ← Lean.persistentEnvExtensionsRef.get' \
    '  let env ← Lean.getEnv' '  for e in exts do' '    if (toString e.name).endsWith "eciLike" then' \
    '      let (_, s) ← (IO.FS.withIsolatedStreams (IO.lazyPure fun _ => e.getState env) :' \
    '        IO (String × Lean.EnvExtensionState))' \
    '      Lean.logInfo m!"value: {if (unsafe ptrAddrUnsafe s) == 0 then "none" else "a state"}"' > "$1/T/N.lean"
}
fx_guard_precise() {
  fx_guard_keyed "$1"
  printf '%s\n' 'import T.M' '#eval show Lean.CoreM Unit from do' '  let exts ← Lean.persistentEnvExtensionsRef.get' \
    '  let env ← Lean.getEnv' '  for e in exts do' '    if (toString e.name).endsWith "eciLike" then' \
    '      let (_, s) ← (IO.FS.withIsolatedStreams (IO.lazyPure fun _ => Lean.PersistentEnvExtension.getLocalState e env) :' \
    '        IO (String × Lean.EnvExtensionState))' \
    '      Lean.logInfo m!"value: {if (unsafe ptrAddrUnsafe s) == 0 then "none" else "a state"}"' > "$1/T/N.lean"
}
fx_guard_modent() {
  # A keyed-entries extension: the toolchain fixes its registration, so its key (`entryKey?`) is the registration's. An
  # extension a workspace registers has none (its registration is not honoured), and there the caller's key serves with
  # the guard on too, so that no mutant of the guard could change a value. T.M adds two entries under two keys; the
  # caller's key function gives every entry the key `k`.
  fx_guard_keyed "$1"
  printf '%s\n' 'import T.Reg' 'run_cmd addEci `k 1' 'run_cmd addEci `j 2' > "$1/T/M.lean"
  printf '%s\n' 'import T.M' 'open Lean Elab Term in' 'elab "modent%" : term => do' '  let env ← getEnv' \
    '  let some i := env.getModuleHandle? `T.M | throwError "no T.M"' '  let exts ← persistentEnvExtensionsRef.get' \
    '  let some e := exts.find? (fun e => (toString e.name).endsWith "eciLike") | throwError "no eciLike"' \
    '  return mkNatLit (PersistentEnvExtension.findModuleEntries e env i `k (fun _ => `k)).size' \
    'def T.v : Nat := modent%' '#eval show Lean.CoreM Unit from do Lean.logInfo m!"value: {T.v}"' > "$1/T/N.lean"
}
fx_guard_callback() {
  printf '%s\n' 'import Lean' 'open Lean' \
    'initialize countExt : SimplePersistentEnvExtension Unit Nat ←' \
    '  registerSimplePersistentEnvExtension { addEntryFn := fun n _ => n, addImportedFn := fun ess => ess.size }' \
    'initialize persistentEnvExtensionsRef.modify fun es => es.map fun e =>' \
    '  if e.name == `countExt then' \
    '    { e with addImportedFn := fun ess => do' \
    '        persistentEnvExtensionsRef.modify fun es => es.map fun e2 => if e2.name == `countExt then e else e2' \
    '        e.addImportedFn ess }' \
    '  else e' > "$1/T/Ext.lean"
  printf '%s\n' 'import T.Ext' 'open Lean' 'run_cmd modifyEnv (countExt.addEntry · ())' > "$1/T/M.lean"
  printf '%s\n' 'import T.Ext' 'import T.M' 'open Lean' \
    '#eval show CoreM Unit from do logInfo m!"value: {countExt.getState (← getEnv)}"' > "$1/T/N.lean"
}

# guard_case CASE GROUP MODS REFUSED: the arms; the value, the outputs and the record equal; with REFUSED (an
# extension name, or `-`), the offer record names the refusal; the mutant that drops GROUP changes the outputs or the
# record
guard_case() {
  local c=$1 g=$2 mods=$3 refused=$4
  local last=${mods##* }
  arms "$c" "fx_$c" "$mods" || return 0
  check "$c" same-value value "work/$c/full" "work/$c/offer" "$last"
  check "$c" same-as-full files "work/$c/full" "work/$c/offer" $mods
  if [ "$refused" != - ]; then
    check "$c" offer-names-refusal seal "work/$c/offer" "$last" "refusedDescriptor.$refused"
  fi
  if mutant "$c" "fx_$c" "$mods" "$g" "$(drop "$g")"; then
    red "$c" "mutant-$g" files "work/$c/full" "work/$c/$g" $mods
    # the reason: the mutant's record names no refusal, or (no refusal to name) its value is another
    if [ "$refused" != - ]; then
      red "$c" "mutant-$g-reason" seal "work/$c/$g" "$last" "refusedDescriptor.$refused"
    else
      red "$c" "mutant-$g-reason" value "work/$c/full" "work/$c/$g" "$last"
    fi
  fi
}
guard_case guard_env guardEnv "T.M T.N" forged
guard_case guard_pers guardPersistent "T.M T.N" forged
guard_case guard_scoped guardScoped "T.M T.N" Lean.Meta.simpExtension
guard_case guard_keyed guardKeyed "T.Reg T.M T.N" eciLike
guard_case guard_precise guardPrecise "T.Reg T.M T.N" eciLike
guard_case guard_modent guardModuleEntries "T.Reg T.M T.N" -
guard_case guard_callback guardImportCallback "T.Ext T.M T.N" countExt

# -------------------------------------------------------------------------------------------------------------- record

fx_content() {
  cat > "$1/T/Base.lean" <<'EOF'
module
public import Lean
public section
namespace Base
structure Pt where
  x : Nat
  y : Nat
  deriving Repr, BEq, Hashable, Inhabited, DecidableEq
class Size (α : Type) where
  size : α → Nat
instance : Size Pt := ⟨fun p => p.x + p.y⟩
@[simp] theorem Pt.x_mk (a b : Nat) : (Pt.mk a b).x = a := rfl
def double (n : Nat) : Nat := 2 * n
@[inline] def triple (n : Nat) : Nat := 3 * n
@[expose] def quad (n : Nat) : Nat := 4 * n
private def hidden (n : Nat) : Nat := n + 7
def useHidden (n : Nat) : Nat := hidden n
@[ext] structure Box where
  v : Nat
inductive Color where
  | red | green
  deriving Repr, DecidableEq
@[expose] def slowF (n : Nat) : Nat := n
@[expose] def fastF (n : Nat) : Nat := n
@[csimp] theorem slowF_eq : @slowF = @fastF := rfl
@[specialize] def twice (f : Nat → Nat) (n : Nat) : Nat := f (f n)
def useTwice (n : Nat) : Nat := twice (· + 1) n
/-- A documented definition. -/
def documented : Nat := slowF 3
@[deprecated documented (since := "2026-01-01")] def oldDocumented : Nat := documented
end Base
namespace Base.Inner
def deep : Nat := 1
end Base.Inner
end
EOF
  cat > "$1/T/Use.lean" <<'EOF'
module
public import T.Base
import Lean.Elab.Command
public section
open Base
def sizeOfPt : Nat := Size.size (Pt.mk 1 2)
theorem quad_zero : quad 0 = 0 := rfl
private def privateUse : Nat := useHidden 1 + Inner.deep
def publicUse : Nat := privateUse
instance : Size Box := ⟨Box.v⟩
end
EOF
  cat > "$1/T/Plain.lean" <<'EOF'
import Lean
import T.Base
open Lean Elab Command
namespace PlainNS
def useBase : Nat := Base.double 3 + Base.triple 1 + Base.useTwice 2
instance : Base.Size Nat := ⟨id⟩
syntax "plainstx" : term
macro_rules | `(plainstx) => `(42)
def answer : Nat := plainstx
theorem answer_eq : answer = 42 := rfl
initialize plainRef : IO.Ref Nat ← IO.mkRef 1
register_simp_attr plain_simp
scoped notation "⟪" n "⟫" => Base.double n
def pts : List Base.Pt := [⟨1, 2⟩]
#eval pts.length
example : answer = 42 := rfl
mutual
def isEven : Nat → Bool
  | 0 => true
  | n + 1 => isOdd n
def isOdd : Nat → Bool
  | 0 => false
  | n + 1 => isEven n
end
partial def loop (n : Nat) : Nat := if n == 0 then 0 else loop (n - 1)
end PlainNS
export PlainNS (answer)
EOF
  cat > "$1/T/Plain2.lean" <<'EOF'
import T.Plain
attribute [plain_simp] PlainNS.answer_eq
example : PlainNS.answer = 42 := by simp only [plain_simp]
open PlainNS in
def usesScoped : Nat := ⟪ 2 ⟫
#eval show Lean.CoreM Unit from do Lean.logInfo m!"value: {usesScoped + answer}"
EOF
}
CONTENT_MODS="T.Base T.Use T.Plain T.Plain2"
if arms content fx_content "$CONTENT_MODS"; then
  check content same-as-full files work/content/full work/content/offer $CONTENT_MODS
  check content same-value value work/content/full work/content/offer T.Plain2
  for m in $CONTENT_MODS; do
    check content "offer-complete-$m" complete work/content/offer "$m"
    check content "full-complete-$m" complete work/content/full "$m"
    check content "offer-no-seal-$m" noseal work/content/offer "$m"
  done
  # the recorder heap refused: the kernel refuses 2^62 bytes, so the compile records no seal input and says so
  if mutant content fx_content "$CONTENT_MODS" noheap LEAN_USAGE_HEAP_RESERVE_TEST=4611686018427387904; then
    red content mutant-noheap-complete complete work/content/noheap T.Base
    red content mutant-noheap-same files work/content/full work/content/noheap T.Base
  fi
fi

# ---------------------------------------------------------------------------------------------------------- heartbeats

# hbrun DIR MOD OUT [VAR=VALUE...]: the heartbeats of each command of MOD, on DIR's outputs (`hb.lean`)
hbrun() {
  local dir=$1 m=$2 out=$3; shift 3
  (cd "$dir" && env "$@" LEAN_PATH="$PWD" lean --run "$here/hb.lean" "${m//.//}.lean" "$out" > "$out.log" 2>&1) || {
    echo "    hb.lean on $m in $dir failed:"; tail -n 10 "$out.log" | sed 's/^/    /'; }
}
# the cases with no guard at work: a refusal is a different value, and so different work, by design (guard_* rows
# above); so is guard_modent's value, whose caller's key is not the registration's (1 entry with the guard on, 2 with
# nothing recorded), which `findModuleEntries` asks of no caller
for cm in "content:$CONTENT_MODS" "csimp_local:T.Z" "csimp_temp:T.Z" "temp_only:T.Z" "cases_def:T.Z" \
    "cases_temp:T.Z"; do
  c=${cm%%:*}
  [ -d "work/$c/offer" ] || { row "$c" heartbeats UNKNOWN "(no offer arm)"; continue; }
  for m in ${cm#*:}; do
    hbrun "work/$c/offer" "$m" "$here/work/$c/hb-plain-$m.tsv"
    hbrun "work/$c/offer" "$m" "$here/work/$c/hb-offer-$m.tsv" HB_OFFER=1
    check "$c" "heartbeats-$m" hb "work/$c/hb-plain-$m.tsv" "work/$c/hb-offer-$m.tsv"
  done
done
# control: T.Plain2 with one more small allocation in its first `def`, run plain, against the plain run
if [ -d work/content/offer ]; then
  rm -rf work/content/hbctl && cp -r work/content/offer work/content/hbctl
  python3 - work/content/hbctl/T/Plain2.lean <<'PY'
import re, sys
p = sys.argv[1]; s = open(p).read()
t = re.sub(r"(\ndef [^\n]*:= *)", r"\1let _ := [0, 1].reverse; ", s, count=1)
open(p, "w").write(t)
sys.exit(0 if t != s else 2)
PY
  if [ $? = 0 ]; then
    hbrun work/content/hbctl T.Plain2 "$here/work/content/hb-ctl.tsv" HB_OFFER=1
    red content heartbeats-control hb work/content/hb-plain-T.Plain2.tsv work/content/hb-ctl.tsv
  else
    row content heartbeats-control UNKNOWN "(T.Plain2 has no def to change)"
  fi
fi

echo "failures: $failures"
[ "$failures" = 0 ]
