#!/usr/bin/env bash
# The keys level (LINUX-2693): `lean -o --qcontrib --qkeys` keeps which keys the compile read, without their answers and
# without the commands that read them. Every module is compiled three ways, each on the imports that way built: `offer`
# (`--qcontrib` alone), `keys` (`--qkeys` too), and `full` (`--qtrace`, the whole collector).
#   outputs   every part an importer loads, and the contribution record, equal in the three, byte for byte
#   keys      the key record asks every question of the full recording's trace, and no other but the two sorts that
#             `keys.lean` names
#   plants    a key record that leaves out what one recorder keeps (`LEAN_USAGE_KEYS_DROP_TEST`, one table) turns `keys`
#             red, for each table that some module here gives a key no other table has
#   twice     two compiles write the same key record
#   lost      a record that cannot be written costs the compile nothing: it ends with 0 and `offer`'s outputs, says why,
#             and leaves no record at any path it was given, an older one included
#   function  a command state that holds a function (a user's linter keeps one) fails no compile, at any level
# A check that could not read what it checks prints UNKNOWN, which fails the test as a FAIL does.
source ../common.sh

./clean.sh

export LEAN_BACKTRACE=0
identity=$(printf '0%.0s' $(seq 64))
here=$PWD
failures=0
row() {  # row MODULE NAME RESULT [DETAIL]
  echo "ROW $1 $2 $3${4:+ $4}"
  [ "$3" = PASS ] || failures=$((failures + 1))
}

fixtures() {
  mkdir -p "$1/T"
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
def slowF (n : Nat) : Nat := n
def fastF (n : Nat) : Nat := n
@[csimp] theorem slowF_eq : @slowF = @fastF := by rfl
@[specialize] def twice (f : Nat → Nat) (n : Nat) : Nat := f (f n)
def useTwice (n : Nat) : Nat := twice (· + 1) n
@[grind =] theorem double_eq (n : Nat) : double n = 2 * n := by rfl
@[deprecated double (since := "2026-01-01")] def oldDouble : Nat → Nat := double
meta def metaHelper (n : Nat) : Nat := n + 1
end Base
namespace Base.Inner
def deep : Nat := 1
end Base.Inner
end
EOF
  cat > "$1/T/Use.lean" <<'EOF'
module
public import T.Base
import all T.Base
meta import T.Base
import Lean.Elab.Command
public section
open Base
def sizeOfPt : Nat := Size.size (Pt.mk 1 2)
theorem quad_zero : quad 0 = 0 := rfl
theorem hidden_zero : useHidden 0 = 7 := by simp [useHidden, hidden]
private def privateUse : Nat := useHidden 1 + Inner.deep
def publicUse : Nat := privateUse
instance : Size Box := ⟨Box.v⟩
run_cmd Lean.logInfo m!"value: {metaHelper 1}"
end
EOF
  cat > "$1/T/Plain.lean" <<'EOF'
import Lean
import T.Base
open Lean Elab Command
namespace PlainNS
def useBase : Nat := Base.double 3 + Base.triple 1 + Base.useTwice 2 + Base.slowF 2
instance : Base.Size Nat := ⟨id⟩
syntax "plainstx" : term
macro_rules | `(plainstx) => `(42)
def answer : Nat := plainstx
theorem answer_eq : answer = 42 := rfl
initialize plainRef : IO.Ref Nat ← IO.mkRef 1
initialize marked : TagAttribute ← registerTagAttribute `marked "a tag"
register_simp_attr plain_simp
scoped notation "⟪" n "⟫" => Base.double n
def pts : List Base.Pt := [⟨1, 2⟩]
#eval pts.length
example : answer = 42 := rfl
def isBig : Nat → Bool
  | 0 => false
  | n + 1 => n > 10 || isBig n
partial def loop (n : Nat) : Nat := if n == 0 then 0 else loop (n - 1)
end PlainNS
export PlainNS (answer)
EOF
  cat > "$1/T/Plain2.lean" <<'EOF'
import T.Plain
import T.Use
open Lean Meta Elab Command
attribute [plain_simp] PlainNS.answer_eq
example : PlainNS.answer = 42 := by simp only [plain_simp]
example (n : Nat) : Base.double n = n + n := by grind
example (a b : Nat) (h : a ≤ b) : a < b + 1 := by omega
example : (Base.Pt.mk 1 2).x = 1 := by simp
theorem big : PlainNS.isBig 30 = true := by decide
open PlainNS in
def usesScoped : Nat := ⟪ 2 ⟫
@[marked] def tagged : Nat := Base.oldDouble 2
def specialized (n : Nat) : Nat := Base.twice (· * 3) n
theorem byCases (c : Base.Color) : c = .red ∨ c = .green := by cases c <;> simp
#eval show CoreM Unit from do logInfo m!"value: {usesScoped + answer}"
run_cmd
  let env ← getEnv
  logInfo m!"value: {env.header.moduleNames.size} {env.contains `Base.double} {PlainNS.marked.hasTag env `tagged} {
    isExtern env `Nat.add} {(← liftCoreM <| findDocString? env `Nat.add).isSome} {env.isNamespace `Base.Inner}"
run_cmd do
  let env ← getEnv
  logInfo m!"value: {decide (env.header.moduleData.size > 10)} {decide (env.const2ModIdx.size > 1000)} {
    env.getModuleIdx? `T.Base |>.isSome}"
EOF
  # Compiled names of a workspace module under the toolchain's own prefixes: the key record's writer asks about the
  # compiled code of a name only if a workspace module declares it, and must not go by the prefix
  cat > "$1/T/Solo.lean" <<'EOF'
module
public import Lean
public section
def Nat.soloStep (n : Nat) : Nat := n + 3
def Lean.Expr.soloLoop (n : Nat) : Nat := Id.run do
  let mut s := 0
  for i in [0:n] do s := s + i.soloStep
  return s
end
EOF
  cat > "$1/T/SoloUse.lean" <<'EOF'
module
public import T.Solo
meta import T.Solo
import Lean.Elab.Command
public section
run_cmd Lean.logInfo m!"value: {Nat.soloStep 2} {Lean.Expr.soloLoop 4}"
def usesSolo : Nat := Nat.soloStep 1
end
EOF
  # A command that loads environments and frees them. The recorders keep the names of the first one's modules by address
  # and compare the next one's with them: `lean` ended with signal 11 here, with `--qkeys` as with `--qtrace`
  cat > "$1/T/Freed.lean" <<'EOF'
import Lean
open Lean
#eval show IO Unit from do
  for _ in [0:3] do
    let found ← unsafe withImportModules #[{ module := `Init }] {} fun env => do
      return env.header.moduleData.size > 100 && env.contains `Nat.add_comm && (env.getModuleIdxFor? `Nat.add).isSome
    unless found do throw <| IO.userError "the environment of Init lacks something"
def freed : Nat := 1
EOF
}
MODS="Base Use Plain Plain2 Solo SoloUse Freed"

# build ARM: compile the modules in order in work/ARM, on that arm's own outputs
build() {
  local dir=work/$1 m rec
  fixtures "$dir"
  for m in $MODS; do
    rec=("--qcontrib=T/$m.qcontrib")
    case $1 in
      keys*) rec+=("--qkeys=T/$m.qkeys" "--qtrace-identity=$identity") ;;
      full) rec+=("--qtrace=T/$m.qtrace" "--qtrace-identity=$identity") ;;
    esac
    if ! (cd "$dir" && LEAN_PATH="$PWD" lean --root=. -o "T/$m.olean" -i "T/$m.ilean" "${rec[@]}" "T/$m.lean" \
        > "T/$m.log" 2>&1); then
      row "$m" "compile-$1" UNKNOWN; tail -n 20 "$dir/T/$m.log" | sed 's/^/    /'
      return 1
    fi
  done
}
for arm in offer keys full keys2; do build "$arm" || { echo "failures: $failures"; exit 1; }; done

# compare MODULE KEYS: the key record KEYS against the full recording's trace of MODULE; keys.lean's exit code
compare() {
  (cd work/keys && lean --run "$here/keys.lean" "$here/work/full/T/$1.qtrace" "$here/$2") 2>&1 | sed 's/^/    /'
  return "${PIPESTATUS[0]}"
}

for m in $MODS; do
  for arm in keys full; do
    seen=0 bad=
    for ext in olean olean.server olean.private ir ir.sig ilean qcontrib; do
      [ -e "work/offer/T/$m.$ext" ] || { [ -e "work/$arm/T/$m.$ext" ] && bad+=" $ext"; continue; }
      seen=$((seen + 1))
      cmp -s "work/offer/T/$m.$ext" "work/$arm/T/$m.$ext" || bad+=" $ext"
    done
    if [ "$seen" -lt 3 ]; then row "$m" "outputs-$arm" UNKNOWN "($seen files)"
    elif [ -n "$bad" ]; then row "$m" "outputs-$arm" FAIL "(differ:$bad)"
    else row "$m" "outputs-$arm" PASS "($seen files)"; fi
  done
  rc=0; compare "$m" "work/keys/T/$m.qkeys" || rc=$?
  case $rc in 0) row "$m" keys PASS ;; 1) row "$m" keys FAIL ;; *) row "$m" keys UNKNOWN ;; esac
  # The full recording must ask for T.Solo's compiled code, else that row shows nothing about it
  if [ "$m" = SoloUse ] && ! grep -q 'T\.Solo' < <( (cd work/keys && lean --run "$here/../qtrace.lean" "$here/work/full/T/$m.qtrace") |
      grep 'declMapExt'); then
    row "$m" keys UNKNOWN "(no question for the compiled code of T.Solo)"
  fi
  if cmp -s "work/keys/T/$m.qkeys" "work/keys2/T/$m.qkeys"; then row "$m" twice PASS; else row "$m" twice FAIL; fi
done

# The plants, one table each, by the number of the recorder's kind (`Lean.AttributedRead`) or the writer's own table
# (`keySiteDeclConst` 47 and on), or `ns`, the answers about namespaces. Each compiles T.Plain2, or T.Use for the kinds
# that only a `module` file reads.
for plant in Plain2:2 Plain2:3 Plain2:5 Plain2:6 Plain2:7 Plain2:9 Plain2:10 Plain2:14 Plain2:19 Plain2:34 Plain2:47 \
    Plain2:48 Plain2:49 Plain2:50 Plain2:ns Use:18 Use:33; do
  m=${plant%:*} kind=${plant#*:}
  out=work/plant-$m-$kind.qkeys
  if ! (cd work/keys && LEAN_USAGE_KEYS_DROP_TEST=$kind LEAN_PATH="$PWD" lean --root=. -o "$here/work/plant.olean" \
      "--qkeys=$here/$out" "--qtrace-identity=$identity" "T/$m.lean" > "$here/work/plant.log" 2>&1); then
    row "$m" "plant-$kind" UNKNOWN; tail -n 5 work/plant.log | sed 's/^/    /'; continue
  fi
  rc=0; compare "$m" "$out" > work/plant.out || rc=$?
  case $rc in
    1) if lost=$(grep -m1 -oE '(missing|namespace answers): .*' work/plant.out); then
         row "$m" "plant-$kind" PASS "($lost, as it must be)"
       else row "$m" "plant-$kind" FAIL "(red, but nothing missing)"; fi ;;
    0) row "$m" "plant-$kind" FAIL "(the plant left the check green)" ;;
    *) row "$m" "plant-$kind" UNKNOWN ;;
  esac
done

# lost NAME ARM OLD OPTION...: compiles T.Plain on ARM's imports with a record option whose file cannot be written, as
# its directory does not exist, and with an older file at OLD, the path of another record of the same compile. The outputs
# are those of the same compile with a record: the offer's, or for `reads`, which stores no digests in the `.olean`, those
# of a compile with no record option.
lost() {
  local name=$1 dir=work/$2 old=$3 out=work/lost-$1 rc=0 bad= ext ref=work/offer/T/Plain
  [ "$name" != reads ] || ref=work/lost-none/Plain
  shift 3
  rm -rf "$out"; mkdir -p "$out"
  [ "$old" = - ] || echo old > "$out/$old"
  (cd "$dir" && LEAN_PATH="$PWD" lean --root=. -o "$here/$out/Plain.olean" -i "$here/$out/Plain.ilean" \
    "${@//@/$here/$out}" T/Plain.lean > "$here/$out/log" 2> "$here/$out/err") || rc=$?
  for ext in olean ilean; do cmp -s "$ref.$ext" "$out/Plain.$ext" || bad+=" $ext"; done
  if [ "$rc" != 0 ]; then row Plain "lost-$name" FAIL "(exit $rc: $(head -c 300 "$out/err" | tr '\n' ' '))"
  elif [ -n "$bad" ]; then row Plain "lost-$name" FAIL "(differ from $ref:$bad)"
  elif ls "$out"/*.q* > /dev/null 2>&1; then row Plain "lost-$name" FAIL "(left $(cd "$out" && echo *.q*))"
  elif ! grep -q 'record of this compile is written' "$out/err"; then
    row Plain "lost-$name" FAIL "(no reason on standard error)"
  else row Plain "lost-$name" PASS; fi
}
rm -rf work/lost-none; mkdir work/lost-none
(cd work/offer && LEAN_PATH="$PWD" lean --root=. -o "$here/work/lost-none/Plain.olean" \
  -i "$here/work/lost-none/Plain.ilean" T/Plain.lean) > work/lost-none/log 2>&1 || cat work/lost-none/log
lost contrib offer - "--qcontrib=@/none/Plain.qcontrib"
lost reads offer - "--reads=@/none/reads.json"
lost keys keys Plain.qcontrib "--qcontrib=@/Plain.qcontrib" "--qkeys=@/none/Plain.qkeys" "--qtrace-identity=$identity"
lost trace full Plain.qcontrib "--qcontrib=@/Plain.qcontrib" "--qtrace=@/none/Plain.qtrace" \
  "--qtrace-identity=$identity"

# A linter of the module's import keeps a function as its state, which every command's state then holds
for arm in plain offer keys full; do
  dir=work/function-$arm rec=() rc=0
  mkdir -p "$dir/T"
  cat > "$dir/T/Lint.lean" <<'EOF'
import Lean
open Lean Elab Command
initialize fnLinter : StatefulLinter (Nat → Nat) Unit ←
  registerStatefulLinter (fun n => n + 1) (post := fun _ f _ _ _ => pure fun n => f n + 1)
EOF
  cat > "$dir/T/Linted.lean" <<'EOF'
import T.Lint
def linted : Nat := 1
theorem linted_eq : linted = 1 := rfl
EOF
  case $arm in
    offer) rec=("--qcontrib=T/Linted.qcontrib") ;;
    keys) rec=("--qcontrib=T/Linted.qcontrib" "--qkeys=T/Linted.qkeys" "--qtrace-identity=$identity") ;;
    full) rec=("--qcontrib=T/Linted.qcontrib" "--qtrace=T/Linted.qtrace" "--qtrace-identity=$identity") ;;
  esac
  if ! (cd "$dir" && LEAN_PATH="$PWD" lean --root=. -o T/Lint.olean T/Lint.lean) > work/function.log 2>&1; then
    row Linted "function-$arm" UNKNOWN "(T.Lint: $(head -c 300 work/function.log | tr '\n' ' '))"; continue
  fi
  (cd "$dir" && LEAN_PATH="$PWD" lean --root=. -o T/Linted.olean "${rec[@]}" T/Linted.lean) \
    > work/function.log 2>&1 || rc=$?
  if [ "$rc" != 0 ]; then row Linted "function-$arm" FAIL "(exit $rc: $(head -c 300 work/function.log | tr '\n' ' '))"
  elif [ "$arm" != plain ] && [ ! -s "$dir/T/Linted.qcontrib" ]; then row Linted "function-$arm" FAIL "(no record)"
  else row Linted "function-$arm" PASS; fi
done

echo "failures: $failures"
[ "$failures" = 0 ]
