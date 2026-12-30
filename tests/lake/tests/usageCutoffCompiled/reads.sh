#!/usr/bin/env bash
# Imported-data reads (LINUX-2693, plan 3.2), selected by usageCutoffReads rather than all_cases.
# Fixtures stay outside the module system unless `MODULE_FIXTURES=1` (usageCutoffModulesReads) makes them `module` files.

rd_package() {
  printf 'name = "test"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\n' > lakefile.toml
  mkdir_t
  printf 'import T.B\n' > T.lean
}

# run_case calls checks in cut/NAME or cut/NAME_cache, before its clean rebuild.
rd_log() { printf '../%s.%s.log\n' "${PWD##*/}" "$1"; }
# rd_dec N: the decision records (DECISION.json lines) of the build of state N, for `usage_kept`/`usage_compiled`
rd_dec() { printf '../%s.%s.dec.jsonl\n' "${PWD##*/}" "$1"; }
rd_message() {
  grep -qE "^info: \./T/${3:-B}[.]lean:[0-9]+:[0-9]+: $1$" "$(rd_log "${2:-1}")"
}
# B compiled, whether or not its messages change: for a reader whose result reaches B's own output, not a message.
rd_built() {
  local n=${PWD##*/} log
  log=$(rd_log 1)
  grep -q '^build: ok$' "../$n.obs" && grep -qE 'Built T\.B( |$)' "$log" &&
    ! grep -qE '(Replayed|Reused|Restored|Unpacked) T\.B( |$)' "$log"
}
rd_compiled() {
  local observer=${1:-B}
  rd_built &&
    # A successful compile must actually observe different data, not just rerun the same message.
    ! diff -q <(grep -E "^info: \./T/${observer}[.]lean:[0-9]+:[0-9]+: " "$(rd_log 0)") \
      <(grep -E "^info: \./T/${observer}[.]lean:[0-9]+:[0-9]+: " "$(rd_log 1)")
}
rd_kept() {
  local n=${PWD##*/} status=Replayed
  if [[ $n = *_cache ]]; then status='(Replayed|Reused|Restored|Unpacked)'; fi
  grep -q '^build: ok$' "../$n.obs" &&
    grep -qE "$status T\\.B( |$)" "$(rd_log 1)" &&
    ! grep -qE '(Building|Built) T\.B( |$)' "$(rd_log 1)"
}

# A computed Name must not turn into an elaborator-resolved (two-backtick) reference to f.
rd_doc_a() {
  printf 'import Lean\n%s\ndef f : Nat := 1\n/-- untouched -/\ndef g : Nat := 2\n' "$1" > T/A.lean
}
rd_doc_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let n := Name.str .anonymous (String.singleton 'f')
  logInfo m!"doc: {repr ((← findDocString? (← getEnv) n).getD "<none>")}"
EOF
}
rd_doc_s0() { rd_package; rd_doc_a '/-- old -/'; rd_doc_b; }
rd_doc_s1() { rd_doc_a '/-- new -/'; }
rd_doc_c_check() { rd_compiled && rd_message 'doc: "new"'; }

rd_doc_first_s0() { rd_package; rd_doc_a ''; rd_doc_b; }
rd_doc_first_s1() { rd_doc_s1; }
rd_doc_first_c_check() {
  rd_compiled && rd_message 'doc: "<none>"' 0 && rd_message 'doc: "new"'
}

rd_doc_inherit_a() {
  printf 'import Lean\n/-- %s -/\ndef f : Nat := 1\n@[inherit_doc f] def g : Nat := 2\n' "$1" > T/A.lean
}
rd_doc_inherit_s0() {
  rd_package; rd_doc_inherit_a old
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"doc: {repr ((← findDocString? (← getEnv) `g).getD "<none>")}"
EOF
}
rd_doc_inherit_s1() { rd_doc_inherit_a new; }
rd_doc_inherit_c_check() { rd_compiled && rd_message 'doc: "new"'; }

rd_doc_verso_a() {
  printf 'import Lean\nset_option doc.verso true\n/-- %s -/\ndef f : Nat := 1\n' "$1" > T/A.lean
}
rd_doc_verso_s0() { rd_package; rd_doc_verso_a old; rd_doc_b; }
rd_doc_verso_s1() { rd_doc_verso_a new; }
rd_doc_verso_c_check() { rd_compiled && rd_message 'doc: .*new.*'; }

rd_range_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let some ranges ← findDeclarationRanges? `f | throwError "missing f range"
  logInfo m!"line: {ranges.range.pos.line}"
EOF
}
rd_range_s0() {
  rd_package
  printf 'import Lean\ndef f : Nat := 1\ndef g : Nat := 2\n' > T/A.lean
  rd_range_b
}
rd_range_s1() { printf 'import Lean\n-- move f\ndef f : Nat := 1\ndef g : Nat := 2\n' > T/A.lean; }
rd_range_c_check() { rd_compiled && rd_message 'line: 2' 0 && rd_message 'line: 3'; }

rd_tag_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize myTag : TagAttribute ← registerTagAttribute `my_tag "read-matrix tag"
EOF
}
rd_tag_a() {
  printf 'import T.Attr\n%sdef f : Nat := 1\n%sdef g : Nat := 2\n' "$1" "$2" > T/A.lean
}
rd_tag_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"tag: {myTag.hasTag (← getEnv) `f}"
EOF
}
rd_tag_s0() { rd_package; rd_tag_attr; rd_tag_a '@[my_tag] ' ''; rd_tag_b; }
rd_tag_s1() { rd_tag_a '' ''; }
rd_tag_c_check() { rd_compiled && rd_message 'tag: true' 0 && rd_message 'tag: false'; }

rd_param_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
syntax (name := my_param) "my_param" num : attr
initialize myParam : ParametricAttribute Nat ← registerParametricAttribute {
  name := `my_param
  descr := "read-matrix parameter"
  getParam := fun _ stx =>
    match stx with
    | `(attr| my_param $n:num) => pure n.getNat
    | _ => throwError "unexpected my_param attribute"
}
EOF
}
rd_param_a() {
  printf 'import T.Attr\n@[my_param %s] def f : Nat := 1\n@[my_param %s] def g : Nat := 2\n' "$1" "$2" > T/A.lean
}
rd_param_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"param: {(myParam.getParam? (← getEnv) `f).getD 0}"
EOF
}
rd_param_s0() { rd_package; rd_param_attr; rd_param_a 1 1; rd_param_b; }
rd_param_s1() { rd_param_a 2 1; }
rd_param_c_check() { rd_compiled && rd_message 'param: 2'; }

rd_dupkey_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
/-! A user extension whose declaration keys can repeat. -/
open Lean
initialize myDup : SimplePersistentEnvExtension (Name × Nat) Unit ←
  registerSimplePersistentEnvExtensionWithPolicy
    (usagePolicy := { declKeyed := true, stateImports := false }) (entryKey? := some Prod.fst) {
      addEntryFn := fun _ _ => ()
      addImportedFn := fun _ => ()
    }
syntax (name := my_dup) "my_dup" num : attr
initialize registerBuiltinAttribute {
  name := `my_dup
  descr := "read-matrix duplicate declaration key"
  add := fun decl stx _ => do
    match stx with
    | `(attr| my_dup $value:num) =>
      modifyEnv fun env => myDup.addEntry env (decl, value.getNat)
    | _ => throwError "unexpected my_dup attribute"
}
def dupValue? (env : Environment) (n : Name) (last : Bool) : Option Nat := do
  let i ← env.getModuleHandleFor? n
  let entries := myDup.findModuleEntries env i n Prod.fst
  let entry ← if last then entries.back? else entries[0]?
  return entry.2
EOF
}
rd_dupkey_a() {
  cat > T/A.lean <<EOF
import T.Attr
/-! Export every entry, including repeated declaration keys, in insertion order. -/
def foo : Nat := 0
attribute [my_dup $1] foo
$2
EOF
}
rd_dupkey_b() {
  cat > T/B.lean <<EOF
import T.A
/-! Read one of a declaration's duplicate entries. -/
open Lean
#eval show CoreM Unit from do
  logInfo m!"duplicate value: {(dupValue? (← getEnv) \`foo $1).getD 0}"
EOF
}
rd_dupkey_c_check() { rd_compiled && rd_message 'duplicate value: 1' 0 && rd_message 'duplicate value: 2'; }
rd_dupkey_last_s0() {
  rd_package; rd_dupkey_attr; rd_dupkey_a 2 'attribute [my_dup 1] foo'; rd_dupkey_b true
}
rd_dupkey_last_s1() { rd_dupkey_a 2 ''; }
rd_dupkey_last_c_check() { rd_dupkey_c_check; }
rd_dupkey_first_s0() { rd_package; rd_dupkey_attr; rd_dupkey_a 1 ''; rd_dupkey_b false; }
rd_dupkey_first_s1() { rd_dupkey_a 2 'attribute [my_dup 1] foo'; }
rd_dupkey_first_c_check() { rd_dupkey_c_check; }

rd_dupscope_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
/-! A user extension whose namespace keys can repeat. -/
open Lean
initialize myDupScope : SimplePersistentEnvExtension (Name × Nat) (Array (Name × Nat)) ←
  registerSimplePersistentEnvExtensionWithPolicy
    (usagePolicy := { namespaceKeyed := true, stateImports := false }) (entryKey? := some Prod.fst) {
      addEntryFn := fun entries entry => entries.push entry
      addImportedFn := fun ess => ess.foldl (· ++ ·) #[]
    }
syntax (name := my_dup_scope) "my_dup_scope" num : attr
initialize registerBuiltinAttribute {
  name := `my_dup_scope
  descr := "read-matrix duplicate namespace key"
  add := fun decl stx _ => do
    match stx with
    | `(attr| my_dup_scope $value:num) =>
      modifyEnv fun env => myDupScope.addEntry env (decl.getPrefix, value.getNat)
    | _ => throwError "unexpected my_dup_scope attribute"
}
def dupScopeValues (env : Environment) (ns : Name) : Array Nat :=
  noteUsageScope myDupScope.name ns <|
    ((myDupScope.getStateRaw env).filter (·.1 == ns)).map Prod.snd
EOF
}
rd_dupscope_a() {
  cat > T/A.lean <<EOF
import T.Attr
/-! Change a non-last entry of a repeated namespace key. -/
namespace N
def a : Nat := 0
def b : Nat := 0
attribute [my_dup_scope $1] a
attribute [my_dup_scope 2] b
end N
EOF
}
rd_dupscope_b() {
  cat > T/B.lean <<'EOF'
import T.A
/-! Read all entries for one namespace. -/
open Lean
#eval show CoreM Unit from do
  logInfo m!"namespace values: {repr (dupScopeValues (← getEnv) `N)}"
EOF
}
rd_dupscope_s0() { rd_package; rd_dupscope_attr; rd_dupscope_a 1; rd_dupscope_b; }
rd_dupscope_s1() { rd_dupscope_a 3; }
rd_dupscope_c_check() {
  rd_compiled && rd_message 'namespace values: #\[1, 2\]' 0 && rd_message 'namespace values: #\[3, 2\]'
}

rd_enum_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize myEnum : EnumAttributes Nat ← registerEnumAttributes [
  (`my_enum_one, "read-matrix first value", 1),
  (`my_enum_two, "read-matrix second value", 2)]
EOF
}
rd_enum_a() {
  printf 'import T.Attr\n@[%s] def f : Nat := 1\n@[%s] def g : Nat := 2\n' "$1" "$2" > T/A.lean
}
rd_enum_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"enum: {(myEnum.getValue (← getEnv) `f).getD 0}"
EOF
}
rd_enum_s0() { rd_package; rd_enum_attr; rd_enum_a my_enum_one my_enum_one; rd_enum_b; }
rd_enum_s1() { rd_enum_a my_enum_two my_enum_one; }
rd_enum_c_check() { rd_compiled && rd_message 'enum: 2'; }

rd_state_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize myExt : SimplePersistentEnvExtension Nat (Array Nat) ←
  registerSimplePersistentEnvExtension {
    addEntryFn := fun s n => s.push n
    addImportedFn := fun ess => ess.foldl (· ++ ·) #[]
  }
EOF
}
rd_state_a() {
  cat > T/A.lean <<EOF
import T.Attr
run_cmd Lean.modifyEnv fun env => myExt.addEntry env $1
EOF
}
rd_state_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"state: {repr (myExt.getState (← getEnv))}"
EOF
}
rd_state_s0() { rd_package; rd_state_attr; rd_state_a 1; rd_state_b; }
rd_state_s1() { rd_state_a 2; }
rd_state_c_check() { rd_compiled && rd_message 'state: #\[2\]'; }

# The callback's imported input affects B's exported entries without any getter in B.
rd_callback_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize sharedState : PersistentEnvExtension Nat Nat Nat ← registerPersistentEnvExtension {
  name := `sharedState
  mkInitial := pure 0
  addImportedFn := fun ess => pure <| ess.foldl (fun n xs => xs.foldl (· + ·) n) 0
  addEntryFn := (· + ·)
  exportEntriesFn := fun n => #[n]
}
EOF
}
rd_callback_a() {
  printf 'import T.Attr\nrun_cmd Lean.modifyEnv fun env => sharedState.addEntry env %s\n' "$1" > T/A.lean
}
rd_callback_chain() {
  rd_package; rd_callback_attr; rd_callback_a 1
  cat > T/C.lean <<'EOF'
import T.B
open Lean
#eval show CoreM Unit from do
  logInfo m!"callback state: {sharedState.getState (← getEnv)}"
EOF
  printf 'import T.C\n' > T.lean
}
rd_callback_c_check() {
  local module log
  log=$(rd_log 1)
  rd_compiled C && rd_message 'callback state: 3' 0 C && rd_message 'callback state: 5' 1 C || return 1
  for module in A C; do
    grep -qE "Built T[.]$module( |$)" "$log" &&
      ! grep -qE "(Replayed|Reused|Restored|Unpacked) T[.]$module( |$)" "$log" || return 1
  done
}
rd_write_state_s0() {
  rd_callback_chain
  printf 'import T.A\nrun_cmd Lean.modifyEnv fun env => sharedState.addEntry env 1\n' > T/B.lean
}
rd_write_state_s1() { rd_callback_a 2; }
rd_write_state_c_check() { rd_callback_c_check; }

rd_modify_state_s0() {
  rd_callback_chain
  printf 'import T.A\nrun_cmd Lean.modifyEnv fun env => sharedState.modifyState env (· + 1)\n' > T/B.lean
}
rd_modify_state_s1() { rd_callback_a 2; }
rd_modify_state_c_check() { rd_callback_c_check; }

rd_modify_env_state_s0() {
  rd_callback_chain
  cat > T/B.lean <<'EOF'
import T.A
run_cmd Lean.modifyEnv fun env =>
  sharedState.toEnvExtension.modifyState env fun s => { s with state := s.state + 1 }
EOF
}
rd_modify_env_state_s1() { rd_callback_a 2; }
rd_modify_env_state_c_check() { rd_callback_c_check; }

rd_exported_entries_s0() {
  rd_package; rd_callback_attr; rd_callback_a 1
  cat > T/B.lean <<'EOF'
import T.A
open Lean
run_cmd do
  let entries := sharedState.exportedEntries (← getEnv)
  logInfo m!"exported state: {repr entries.private}"
EOF
}
rd_exported_entries_s1() { rd_callback_a 2; }
rd_exported_entries_c_check() {
  rd_compiled && rd_message 'exported state: #\[1\]' 0 && rd_message 'exported state: #\[2\]'
}

# B has no commands: its exporter owns the summary computed from A's imported state.
rd_auto_export_s0() {
  rd_package; rd_callback_attr; rd_callback_a 1
  printf 'import T.A\n' > T/B.lean
  cat > T/C.lean <<'EOF'
import T.B
open Lean
run_cmd do
  let env ← getEnv
  let some a := env.getModuleHandle? `T.A | throwError "missing T.A"
  let some b := env.getModuleHandle? `T.B | throwError "missing T.B"
  logInfo m!"automatic exports: A={repr (sharedState.getModuleEntries env a)}, B={repr (sharedState.getModuleEntries env b)}"
EOF
  printf 'import T.C\n' > T.lean
}
rd_auto_export_s1() { rd_callback_a 2; }
rd_auto_export_c_check() {
  rd_compiled C &&
    rd_message 'automatic exports: A=#\[1\], B=#\[1\]' 0 C &&
    rd_message 'automatic exports: A=#\[2\], B=#\[2\]' 1 C &&
    grep -qE 'Built T\.C( |$)' "$(rd_log 1)" &&
    ! grep -qE '(Replayed|Reused|Restored|Unpacked) T\.C( |$)' "$(rd_log 1)"
}

rd_scoped_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize myScoped : SimpleScopedEnvExtension Nat (Array Nat) ←
  registerSimpleScopedEnvExtension {
    addEntry := fun s n => s.push n
    initial := #[]
  }
EOF
}
rd_scoped_a() {
  cat > T/A.lean <<EOF
import T.Attr
namespace Foo
run_cmd Lean.modifyEnv fun env => myScoped.addScopedEntry env \`Foo $1
end Foo
EOF
}
rd_scoped_s0() {
  rd_package; rd_scoped_attr; rd_scoped_a 1
  cat > T/B.lean <<'EOF'
import T.A
open Lean
open Foo
#eval show CoreM Unit from do
  logInfo m!"scoped: {repr (myScoped.getState (← getEnv))}"
EOF
}
rd_scoped_s1() { rd_scoped_a 2; }
rd_scoped_c_check() { rd_compiled && rd_message 'scoped: #\[2\]'; }

rd_open_scoped_a() {
  printf 'import Lean\nnamespace Foo\nscoped notation "scopeValue" => (%s : Nat)\nend Foo\n' "$1" > T/A.lean
}
rd_open_scoped_s0() {
  rd_package; rd_open_scoped_a 1
  cat > T/B.lean <<'EOF'
import T.A
open Lean
open Foo
#eval show CoreM Unit from do
  logInfo m!"notation: {(scopeValue : Nat)}"
EOF
}
rd_open_scoped_s1() { rd_open_scoped_a 2; }
rd_open_scoped_c_check() { rd_compiled && rd_message 'notation: 2'; }

# B asks whether a name computed at run time is a namespace, which A then declares (`rd_ns`). In `rd_ns_other`, A
# declares a namespace B never asks about, while B registers its own namespaces `Foo` and `Bar`, opens `Foo` and asks
# whether `Foo` is a namespace.
rd_ns_a() { printf 'import Lean\n%s\n' "$1" > T/A.lean; }
rd_ns_s0() {
  rd_package; rd_ns_a 'def f : Nat := 1'
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"ns: {(← getEnv).isNamespace (Name.str .anonymous "Other")}"
EOF
}
rd_ns_s1() { printf 'structure Other where y : Nat\n' >> T/A.lean; }
rd_ns_c_check() { rd_compiled && rd_message 'ns: true'; }

rd_ns_other_s0() {
  rd_package; rd_ns_a 'def Foo.x : Nat := 1'
  cat > T/B.lean <<'EOF'
import T.A
open Lean
def Foo.y : Nat := Foo.x + 1
def Bar.z : Nat := 3
open Foo in
def w : Nat := y + x
#eval show CoreM Unit from do
  logInfo m!"ns: {(← getEnv).isNamespace (Name.str .anonymous "Foo")}"
EOF
}
rd_ns_other_s1() { rd_ns_s1; }
rd_ns_other_c_check() { rd_kept && rd_message 'ns: true'; }

# In state 0 simp uses only a core lemma; the later attribute changes its suggested proof.
rd_simp_a() {
  printf 'import Lean\n%stheorem shortcut (n : Nat) : 0 + n = n := Nat.zero_add n\n' "$1" > T/A.lean
}
rd_simp_s0() {
  rd_package; rd_simp_a ''
  cat > T/B.lean <<'EOF'
import T.A
-- Flatten the real suggestion: the harness observes only the first line of each info message.
example (n : Nat) : 0 + n = n := by
  run_tac do
    let (_, messages) ← Lean.Elab.Tactic.withCapturedMessages do
      Lean.Elab.Tactic.evalTactic (← `(tactic| simp?))
    for msg in messages do
      Lean.logInfo m!"simp result: {(← msg.data.toString).replace "\n" " "}"
EOF
}
rd_simp_s1() { rd_simp_a '@[simp high] '; }
rd_simp_c_check() {
  rd_compiled && rd_message 'simp result: .*Nat.zero_add.*' 0 && rd_message 'simp result: .*shortcut.*'
}

# Whether a name computed at run time is a simp lemma, where `P` and `Q` prove one theorem `tw`, `Q` alone marks it and `D`
# imports `P` first: it is, whichever of them comes first. `rd_simp_name_order`: `D` imports `Q` first. `rd_simp_name_mark`:
# `P` marks its copy too. Neither changes the answer. `rd_simp_name_unmark`: `Q`, which is not the first module that
# declares `tw`, takes its mark away. `rd_simp_name_proof`: `P`'s proof changes, which no answer about the lemmas depends
# on, so B is kept.
rd_simp_name_mod() { printf 'import Lean\n%stheorem tw (n : Nat) : 0 + n = n := %s\n' "$2" "$3" > T/$1.lean; }
rd_simp_name_d() { printf 'import T.%s\nimport T.%s\ndef dd : Nat := 0\n' "$1" "$2" > T/D.lean; }
rd_simp_name_s0() {
  rd_package
  rd_simp_name_mod P '' 'Nat.zero_add n'
  rd_simp_name_mod Q '@[simp] ' 'Nat.zero_add n'
  rd_simp_name_d P Q
  cat > T/B.lean <<'EOF'
import T.D
open Lean Meta
#eval show CoreM Unit from do
  let n := Name.str .anonymous "tw"
  logInfo m!"simp lemma: {(← getSimpTheorems).isLemma (.decl n)}"
EOF
}
rd_simp_name_order_s0() { rd_simp_name_s0; }
rd_simp_name_order_s1() { rd_simp_name_d Q P; }
rd_simp_name_order_c_check() { rd_message 'simp lemma: true' 0 && rd_message 'simp lemma: true'; }
rd_simp_name_mark_s0() { rd_simp_name_s0; }
rd_simp_name_mark_s1() { rd_simp_name_mod P '@[simp] ' 'Nat.zero_add n'; }
rd_simp_name_mark_c_check() { rd_simp_name_order_c_check; }
rd_simp_name_proof_s0() { rd_simp_name_s0; }
rd_simp_name_proof_s1() { rd_simp_name_mod P '' '(Nat.zero_add n).trans rfl'; }
rd_simp_name_proof_c_check() { rd_kept && rd_message 'simp lemma: true'; }
rd_simp_name_unmark_s0() { rd_simp_name_s0; }
rd_simp_name_unmark_s1() { rd_simp_name_mod Q '' 'Nat.zero_add n'; }
rd_simp_name_unmark_c_check() { rd_compiled && rd_message 'simp lemma: true' 0 && rd_message 'simp lemma: false'; }

# Parsers. An import reads what the declaring module stores about each parser (its name, its first tokens, whether it is a
# leading one, its priority) and builds a parser when the text first asks for it (Lean's #16413); that use records what the
# parser is made of. Only `def` depends on that record alone. The other edits reach B in a second way too: an import
# evaluates A's macro (`form`, `trail`, `scoped`, `deep`) or runs C's `initialize` (`alias`), the parser table stores
# something else (`tried`, `cat`), or the parser that B's text used before changes (`through`). The `_unread` twins make the
# same edit, and B's text never asks for the parser: B is kept. In those of `form`, `deep` and `scoped` A declares no macro.
#   form     the precedence of the parser's argument
#   tried    a second parser that also starts with `pq%`: B's text asks for both, and first one matches, then the other
#   alias    the parser's argument is an alias that C registers, whose precedence changes
#   deep     the parser's argument is a parser of C, whose precedence changes
#   cat      a parser that starts with a category, so it has no first token and is tried for every term (its macro gives a
#            term without a numeral, which the parser would take again)
#   trail    a trailing parser, whose own precedences change: `a +% b +% c` groups the other way
#   scoped   a parser that B gets by opening its namespace
#   through  the first token of A's parser comes from a parser of C: the stored entry changes
#   def      a parser written as a definition, which B's text tries and which loses: it leaves no node in the parsed command,
#            whose syntax kinds are recorded too, so the record made when it is tried is B's only link to its code. An import
#            evaluates the parenthesizer and the formatter that Lean makes for such a parser: the node is made in `pbody`,
#            whose own two are given, so they do not change. The parser that wins and the macros are in other modules, since
#            Lean shares literals between a module's declarations, and a shared one counts as the declaration that made it
rd_parser_a() { printf 'import %s\n%s\n' "$1" "$2" > T/A.lean; }
rd_parser_b() { printf 'import T.A\n%s\n' "$1" > T/B.lean; }
rd_parser_c() { printf 'import Lean\n%s\n' "$1" > T/C.lean; }
rd_parser_double='macro_rules (kind := pq) | `(pq% $t) => `($t * 2)'

rd_parser_form_a() { rd_parser_a Lean "syntax (name := pq) \"pq%\" term:$1 : term"$'\n'"${2:-}"; }
rd_parser_form_s0() { rd_package; rd_parser_form_a max "$rd_parser_double"; rd_parser_b '#eval pq% 1 + 1'; }
rd_parser_form_s1() { rd_parser_form_a 10 "$rd_parser_double"; }
rd_parser_form_c_check() { rd_compiled && rd_message 3 0 && rd_message 4; }
rd_parser_form_unread_s0() { rd_package; rd_parser_form_a max; rd_parser_b '#eval 1 + 1'; }
rd_parser_form_unread_s1() { rd_parser_form_a 10; }
rd_parser_form_unread_c_check() { rd_kept && rd_message 2; }

rd_parser_tried_a() {
  rd_parser_a Lean "syntax (name := pa) \"pq%\" num : term
syntax (name := pb) \"pq%\" $1 : term
macro_rules (kind := pa) | _x => \`(10)
macro_rules (kind := pb) | _x => \`(20)"
}
rd_parser_tried_s0() { rd_package; rd_parser_tried_a str; rd_parser_b '#eval pq% 1 + 1'; }
rd_parser_tried_s1() { rd_parser_tried_a 'num "+" num'; }
rd_parser_tried_c_check() { rd_compiled && rd_message 11 0 && rd_message 20; }

rd_parser_deep_c() { rd_parser_c "syntax pbody := term:$1"; }
rd_parser_deep_s0() {
  rd_package; rd_parser_deep_c max
  rd_parser_a T.C 'syntax (name := pa) "pa%" pbody : term
macro_rules (kind := pa) | `(pa% $t:term) => `($t * 2)'
  rd_parser_b '#eval pa% 1 + 1'
}
rd_parser_deep_s1() { rd_parser_deep_c 10; }
rd_parser_deep_c_check() { rd_compiled && rd_message 3 0 && rd_message 4; }
rd_parser_deep_unread_s0() {
  rd_package; rd_parser_deep_c max; rd_parser_a T.C 'syntax (name := pa) "pa%" pbody : term'; rd_parser_b '#eval 1 + 1'
}
rd_parser_deep_unread_s1() { rd_parser_deep_s1; }
rd_parser_deep_unread_c_check() { rd_kept && rd_message 2; }

rd_parser_cat_a() {
  rd_parser_a T.C "syntax (name := pu) (priority := high) pcat $1 : term
macro_rules (kind := pu) | _x => \`(\"abc\".length)"
}
rd_parser_cat_s0() {
  rd_package; rd_parser_c 'declare_syntax_cat pcat
syntax num : pcat'
  rd_parser_cat_a '"!!"'; rd_parser_b '#eval 1'
}
rd_parser_cat_s1() { rd_parser_cat_a '("!!")?'; }
rd_parser_cat_c_check() { rd_compiled && rd_message 1 0 && rd_message 3; }

rd_parser_trail_a() {
  rd_parser_a Lean "syntax:65 (name := pp) term:$1 \" +% \" term:$2 : term
macro_rules (kind := pp) | \`(\$a +% \$b) => \`(\$a - \$b)"
}
rd_parser_trail_s0() { rd_package; rd_parser_trail_a 65 66; rd_parser_b '#eval 10 +% 3 +% 2'; }
rd_parser_trail_s1() { rd_parser_trail_a 66 65; }
rd_parser_trail_c_check() { rd_compiled && rd_message 5 0 && rd_message 9; }

rd_parser_alias_c() {
  rd_parser_c "open Lean Parser
@[run_parser_attribute_hooks] def palias : Parser := termParser $1
initialize register_parser_alias palias"
}
rd_parser_alias_s0() {
  rd_package; rd_parser_alias_c maxPrec
  rd_parser_a T.C 'syntax (name := pa) "pa%" palias : term
macro_rules (kind := pa) | x => let t : Lean.Term := ⟨x[1]⟩; `($t * 2)'
  rd_parser_b '#eval pa% 1 + 1'
}
rd_parser_alias_s1() { rd_parser_alias_c 10; }
rd_parser_alias_c_check() { rd_compiled && rd_message 3 0 && rd_message 4; }

rd_parser_scoped_a() {
  rd_parser_a Lean "namespace N
scoped syntax (name := ps) \"ps%\" term:$1 : term
${2:-}
end N"
}
rd_parser_scoped_double='macro_rules (kind := ps) | `(ps% $t) => `($t * 2)'
rd_parser_scoped_s0() {
  rd_package; rd_parser_scoped_a max "$rd_parser_scoped_double"; rd_parser_b 'open N in
#eval ps% 1 + 1'
}
rd_parser_scoped_s1() { rd_parser_scoped_a 10 "$rd_parser_scoped_double"; }
rd_parser_scoped_c_check() { rd_compiled && rd_message 3 0 && rd_message 4; }
rd_parser_scoped_unread_s0() {
  rd_package; rd_parser_scoped_a max; rd_parser_b 'open N in
#eval 1 + 1'
}
rd_parser_scoped_unread_s1() { rd_parser_scoped_a 10; }
rd_parser_scoped_unread_c_check() { rd_kept && rd_message 2; }

rd_parser_through_s0() {
  rd_package; rd_parser_c 'syntax pfirst := "pc%"'
  rd_parser_a T.C 'syntax (name := pa) (priority := high) pfirst num : term
syntax (name := pb) "pd%" num : term
macro_rules (kind := pa) | _x => `(7)
macro_rules (kind := pb) | _x => `(8)'
  rd_parser_b '#eval pd% 1'
}
rd_parser_through_s1() { rd_parser_c 'syntax pfirst := ("pc%" <|> "pd%")'; }
rd_parser_through_c_check() { rd_compiled && rd_message 8 0 && rd_message 7; }

rd_parser_def_a() {
  local def=def
  if [ "${MODULE_FIXTURES:-}" = 1 ]; then def='meta def'; fi
  rd_parser_a Lean "import T.C
open Lean Parser
$def pbody : Parser := leadingNode \`pq maxPrec (\"pq%\" >> termParser $1 >> \"qp%\")
@[combinator_parenthesizer pbody] $def pbody.parenthesizer := PrettyPrinter.Parenthesizer.visitToken
@[combinator_formatter pbody] $def pbody.formatter := PrettyPrinter.Formatter.visitAtom Name.anonymous
@[term_parser 2000] $def pq : Parser := pbody"
}
rd_parser_def_new() {
  rd_package; rd_parser_c 'syntax (name := pr) "pq%" term:10 "qp%" : term'; rd_parser_def_a maxPrec
  printf 'import T.A
%s
' 'macro_rules (kind := pr) | _x => `(10)
macro_rules (kind := pq) | _x => `(20)' > T/M.lean
  rd_parser_b "import T.M
$1"
}
rd_parser_def_s0() { rd_parser_def_new '#eval pq% 1 + 1 qp%'; }
rd_parser_def_s1() { rd_parser_def_a 10; }
rd_parser_def_c_check() {
  rd_compiled && rd_message 10 0 && rd_message 20 &&
    usage_compiled "$(rd_dec 1)" T.B question 'const pbody semantic'
}
rd_parser_def_unread_s0() { rd_parser_def_new '#eval 1 + 1'; }
rd_parser_def_unread_s1() { rd_parser_def_a 10; }
rd_parser_def_unread_c_check() { rd_kept && rd_message 2; }

rd_importmodules_s0() {
  rd_package; rd_doc_a '/-- old -/'
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  unsafe enableInitializersExecution
  let env ← importModules #[{ module := `T.A }] {} (loadExts := true)
  logInfo m!"second env doc: {repr ((← findDocString? env `f).getD "<none>")}"
EOF
}
rd_importmodules_s1() { rd_doc_s1; }
rd_importmodules_c_check() { rd_compiled && rd_message 'second env doc: "new"'; }

rd_modentries_s0() {
  rd_package; rd_state_attr; rd_state_a 1
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let some i := env.getModuleHandle? `T.A | throwError "missing T.A"
  logInfo m!"entries: {repr (myExt.getModuleEntries env i)}"
EOF
}
rd_modentries_s1() { rd_state_a 2; }
rd_modentries_c_check() { rd_compiled && rd_message 'entries: #\[2\]'; }

rd_impentries_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
-- `findDocString?` appends the extensions to the tactic's own docstring, and returns nothing without one.
/-- base -/
syntax (name := myTac) "my_read_tactic" : tactic
EOF
}
rd_impentries_a() {
  printf 'import T.Attr\n/-- %s -/\ntactic_extension myTac\n' "$1" > T/A.lean
}
rd_impentries_s0() {
  rd_package; rd_impentries_attr; rd_impentries_a old
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"tactic doc: {repr ((← findDocString? (← getEnv) `myTac).getD "<none>")}"
EOF
}
rd_impentries_s1() { rd_impentries_a new; }
rd_impentries_c_check() { rd_compiled && rd_message 'tactic doc: .*new.*'; }

rd_moddoc_a() { printf 'import Lean\n/-! %s -/\ndef f : Nat := 1\n' "$1" > T/A.lean; }
rd_moddoc_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let docs := (getModuleDoc? (← getEnv) `T.A).getD #[]
  logInfo m!"module doc: {repr (docs.map (·.doc))}"
EOF
}
rd_moddoc_s0() { rd_package; rd_moddoc_a old; rd_moddoc_b; }
rd_moddoc_s1() { rd_moddoc_a new; }
rd_moddoc_c_check() { rd_compiled && rd_message 'module doc: .*new.*'; }

rd_struct_a() {
  printf 'import Lean\nstructure S where\n  x : Nat\n%s' "$1" > T/A.lean
}
rd_struct_s0() {
  rd_package; rd_struct_a ''
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let some info := getStructureInfo? (← getEnv) `S | throwError "missing S"
  logInfo m!"fields: {info.fieldNames.size}: {info.fieldNames}"
EOF
}
rd_struct_s1() { rd_struct_a $'  y : Bool\n'; }
rd_struct_c_check() { rd_compiled && rd_message 'fields: 2: .*'; }

rd_find_a() { printf 'import Lean\ndef f : Nat := nat_lit %s\ndef g : Nat := %s\n' "$1" "$2" > T/A.lean; }
rd_find_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let some info := (← getEnv).find? `f | throwError "missing f"
  let some n := info.value?.bind Expr.rawNatLit? | throwError "f is not a Nat literal"
  logInfo m!"value: {n}"
EOF
}
rd_find_s0() { rd_package; rd_find_a 1 10; rd_find_b; }
rd_find_s1() { rd_find_a 2 10; }
rd_find_c_check() { rd_compiled && rd_message 'value: 2'; }

rd_inst_b() {
  cat > T/B.lean <<'EOF'
import T.A
example : (default : Nat) = 0 := rfl
#eval (default : Nat)
#eval show Lean.CoreM Unit from do
  Lean.logInfo m!"default: {(default : Nat)}"
EOF
}
rd_inst_s0() { rd_package; printf 'import Lean\n' > T/A.lean; rd_inst_b; }
rd_inst_s1() {
  printf 'import Lean\ninstance (priority := high) myInh : Inhabited Nat := ⟨42⟩\n' > T/A.lean
}
rd_inst_c_check() {
  local n=${PWD##*/} log
  log=$(rd_log 1)
  grep -q '^build: failed$' "../$n.obs" &&
    grep -q '^build: failed$' "../../fresh/$n.obs" &&
    grep -qE 'Building T\.B( |$)' "$log" &&
    ! grep -qE '(Built|Replayed|Reused|Restored|Unpacked) T\.B( |$)' "$log" &&
    grep -q 'Type mismatch' "$log" && grep -q 'Type mismatch' "../../fresh/$n.log" &&
    rd_message 'default: 0' 0 && rd_message 'default: 42'
}

rd_inst_other_s0() {
  rd_inst_s0
  printf 'import Lean\nclass MyCls (α : Type) where x : α\n' > T/A.lean
}
rd_inst_other_s1() { printf 'instance : MyCls Nat := ⟨1⟩\n' >> T/A.lean; }
rd_inst_other_c_check() { rd_kept && rd_message 'default: 0'; }

rd_class_other_s0() { rd_inst_s0; }
rd_class_other_s1() { printf 'class MyCls2 (α : Type) where y : α\n' >> T/A.lean; }
rd_class_other_c_check() { rd_kept && rd_message 'default: 0'; }

rd_match_a() {
  printf 'import Lean\n/-- %s -/\ndef f : Nat := 1\n%s' "$1" "$2" > T/A.lean
}
rd_match_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let some i := env.getModuleHandle? `T.A | throwError "missing T.A"
  let entries := Meta.Match.Extension.extension.getModuleEntries env i
  logInfo m!"matchers: {entries.size}: {entries.map (·.name)}"
EOF
}
rd_match_s0() { rd_package; rd_match_a old ''; rd_match_b; }
rd_match_s1() { rd_match_a old $'def g (n : Nat) : Nat := match n with | 0 => 1 | _ => 2\n'; }
rd_match_c_check() { rd_compiled && rd_message 'matchers: [1-9][0-9]*: .*g.*'; }

rd_match_other_s0() { rd_package; rd_match_s1; rd_match_b; }
rd_match_other_s1() { rd_match_a new $'def g (n : Nat) : Nat := match n with | 0 => 1 | _ => 2\n'; }
rd_match_other_c_check() { rd_kept && rd_message 'matchers: [1-9][0-9]*: .*g.*'; }

# `isClass` of a name computed at run time: A turns the structure into a class (`rd_class`), or adds another class
# (`rd_class_key_other`).
rd_class_a() { printf 'import Lean\n%s MyCls (α : Type) where x : α\n' "$1" > T/A.lean; }
rd_class_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"class: {isClass (← getEnv) (Name.str .anonymous "MyCls")}"
EOF
}
rd_class_s0() { rd_package; rd_class_a structure; rd_class_b; }
rd_class_s1() { rd_class_a class; }
rd_class_c_check() { rd_compiled && rd_message 'class: false' 0 && rd_message 'class: true'; }
rd_class_key_other_s0() { rd_package; rd_class_a class; rd_class_b; }
rd_class_key_other_s1() { rd_class_other_s1; }
rd_class_key_other_c_check() { rd_kept && rd_message 'class: true'; }

# `getOutParamPositions?`: A makes the class's second parameter an `outParam` (`rd_outparam`), or adds another class
# with one (`rd_outparam_other`).
rd_outparam_a() {
  printf 'import Lean\nclass MyOut (α : Type) (β : %s) where f : α → β\n%s' "$1" "$2" > T/A.lean
}
rd_outparam_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"outParams: {repr (getOutParamPositions? (← getEnv) (Name.str .anonymous "MyOut"))}"
EOF
}
rd_outparam_s0() { rd_package; rd_outparam_a Type ''; rd_outparam_b; }
rd_outparam_s1() { rd_outparam_a 'outParam Type' ''; }
rd_outparam_c_check() { rd_compiled && rd_message 'outParams: some #\[\]' 0 && rd_message 'outParams: some #\[1\]'; }
rd_outparam_other_s0() { rd_package; rd_outparam_a 'outParam Type' ''; rd_outparam_b; }
rd_outparam_other_s1() {
  rd_outparam_a 'outParam Type' $'class MyOut2 (α : Type) (β : outParam Type) where g : α → β\n'
}
rd_outparam_other_c_check() { rd_kept && rd_message 'outParams: some #\[1\]'; }

# The instance-name readers, each on its own: B logs `$1` about `myInst`. A changes `myInst` (`rd_isinst`,
# `rd_instprio`, `rd_instkind`), or adds another instance (their `_other` cases). `$1` of `rd_instname_a` declares it.
rd_instname_a() {
  printf 'import Lean\nset_option warn.classDefReducibility false\nclass MyC (α : Type) where x : α\n%s myInst : MyC Nat := ⟨1⟩\n' \
    "$1" > T/A.lean
}
rd_instname_b() {
  cat > T/B.lean <<EOF
import T.A
open Lean Meta
#eval show CoreM Unit from do
  let n := Name.str .anonymous "myInst"
  logInfo m!"instance: {$1}"
EOF
}
rd_instname_other() { printf 'instance (priority := low) myOther : MyC Bool := ⟨true⟩\n' >> T/A.lean; }
rd_isinst_s0() { rd_package; rd_instname_a def; rd_instname_b 'isInstanceCore (← getEnv) n'; }
rd_isinst_s1() { rd_instname_a instance; }
rd_isinst_c_check() { rd_compiled && rd_message 'instance: false' 0 && rd_message 'instance: true'; }
rd_isinst_other_s0() { rd_package; rd_instname_a instance; rd_instname_b 'isInstanceCore (← getEnv) n'; }
rd_isinst_other_s1() { rd_instname_other; }
rd_isinst_other_c_check() { rd_kept && rd_message 'instance: true'; }
# The value of `myInst` changes, which its place in the instance table does not depend on.
rd_isinst_value_s0() { rd_isinst_other_s0; }
rd_isinst_value_s1() { rd_instname_a instance; sed -i 's/⟨1⟩/⟨2⟩/' T/A.lean; }
rd_isinst_value_c_check() { rd_kept && rd_message 'instance: true'; }
# `P` and `Q` prove one theorem, `P` is imported first and `Q` alone makes it an instance: `Q` takes that away.
rd_isinst_second_mod() { printf 'import T.C\n%stheorem myInst : MyP := ⟨trivial⟩\n' "$2" > T/$1.lean; }
rd_isinst_second_s0() {
  rd_package
  printf 'import Lean\nclass MyP : Prop where x : True\n' > T/C.lean
  rd_isinst_second_mod P ''
  rd_isinst_second_mod Q '@[instance] '
  printf 'import T.P\nimport T.Q\ndef dd : Nat := 0\n' > T/A.lean
  rd_instname_b 'isInstanceCore (← getEnv) n'
}
rd_isinst_second_s1() { rd_isinst_second_mod Q ''; }
rd_isinst_second_c_check() { rd_compiled && rd_message 'instance: true' 0 && rd_message 'instance: false'; }
rd_instprio_s0() { rd_package; rd_instname_a instance; rd_instname_b '(← getInstancePriority? n).getD 0'; }
rd_instprio_s1() { rd_instname_a 'instance (priority := low)'; }
rd_instprio_c_check() { rd_compiled && rd_message 'instance: 1000' 0 && rd_message 'instance: 100'; }
rd_instprio_other_s0() { rd_instprio_s0; }
rd_instprio_other_s1() { rd_instname_other; }
rd_instprio_other_c_check() { rd_kept && rd_message 'instance: 1000'; }
rd_instkind_s0() { rd_package; rd_instname_a instance; rd_instname_b '(← getInstanceAttrKind? n).isSome'; }
rd_instkind_s1() { rd_instname_a def; }
rd_instkind_c_check() { rd_compiled && rd_message 'instance: true' 0 && rd_message 'instance: false'; }
rd_instkind_other_s0() { rd_instkind_s0; }
rd_instkind_other_s1() { rd_instname_other; }
rd_instkind_other_c_check() { rd_kept && rd_message 'instance: true'; }

# `Meta.Match.Extension.getMatcherInfo?` of a matcher named at run time: A gives `g`'s match a second discriminant
# (`rd_matchinfo`), or adds another function with a match (`rd_matchinfo_other`).
rd_matchinfo_a() { printf 'import Lean\n%s%s' "$1" "$2" > T/A.lean; }
rd_matchinfo_g1() { printf 'def g (n : Nat) : Nat := match n with | 0 => 1 | _ => 2\n'; }
rd_matchinfo_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let n := Name.str (Name.str .anonymous "g") "match_1"
  logInfo m!"matcher: {repr ((Meta.Match.Extension.getMatcherInfo? (← getEnv) n).map (·.numDiscrs))}"
EOF
}
rd_matchinfo_s0() { rd_package; rd_matchinfo_a "$(rd_matchinfo_g1)"$'\n' ''; rd_matchinfo_b; }
rd_matchinfo_s1() {
  rd_matchinfo_a $'def g (n m : Nat) : Nat := match n, m with | 0, _ => 1 | _, _ => 2\n' ''
}
rd_matchinfo_c_check() { rd_compiled && rd_message 'matcher: some 1' 0 && rd_message 'matcher: some 2'; }
rd_matchinfo_other_s0() { rd_matchinfo_s0; }
rd_matchinfo_other_s1() {
  rd_matchinfo_a "$(rd_matchinfo_g1)"$'\n' $'def h (n : Nat) : Nat := match n with | 0 => 3 | _ => 4\n'
}
rd_matchinfo_other_c_check() { rd_kept && rd_message 'matcher: some 1'; }

# `registerNamespace` alone: B declares `Foo.y`, which registers `Foo` unless an import declares it publicly, as A then
# does. Its result is B's own namespace entries, not a message, so the check is that B compiled.
rd_ns_register_s0() {
  rd_package; rd_ns_a 'def f : Nat := 1'
  printf 'import T.A\ndef Foo.y : Nat := 1\n' > T/B.lean
}
rd_ns_register_s1() { printf 'def Foo.x : Nat := 1\n' >> T/A.lean; }
rd_ns_register_c_check() { rd_built; }
rd_ns_register_other_s0() { rd_ns_register_s0; }
rd_ns_register_other_s1() { printf 'def Bar.x : Nat := 1\n' >> T/A.lean; }
rd_ns_register_other_c_check() { rd_kept; }

# `activateScoped` alone: B opens `Foo` and reads nothing else. A changes the scoped entry of `Foo` (`rd_scoped_key`),
# which a later read in B would see, or adds one in another namespace (`rd_scoped_other`).
rd_scoped_key_a() { rd_scoped_a "$1"; printf '%s\n' "$2" >> T/A.lean; }
rd_scoped_key_s0() {
  rd_package; rd_scoped_attr; rd_scoped_key_a 1 ''
  printf 'import T.A\nopen Foo\n#eval show Lean.CoreM Unit from Lean.logInfo "opened"\n' > T/B.lean
}
rd_scoped_key_s1() { rd_scoped_key_a 2 ''; }
rd_scoped_key_c_check() { rd_built; }
rd_scoped_other_s0() { rd_scoped_key_s0; }
rd_scoped_other_s1() {
  rd_scoped_key_a 1 $'namespace Bar\nrun_cmd Lean.modifyEnv fun env => myScoped.addScopedEntry env `Bar 7\nend Bar'
}
# `myScoped` is a workspace registration whose `addEntry` the import runs on every imported entry: its relaxed flags
# (the simple scoped helper's `pureImport`) do not hold (`ImportReadPolicy.strict`), so the import records
# a read of its entries, and A's new entry in `Bar` compiles B again, with the same message (LINUX-2693).
rd_scoped_other_c_check() { rd_built && rd_message opened; }

rd_find_computed_s0() {
  rd_package; rd_find_a 1 10
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let name := Name.str .anonymous (String.singleton 'f')
  let some info := (← getEnv).find? name | throwError "missing f"
  let some n := info.value?.bind Expr.rawNatLit? | throwError "f is not a Nat literal"
  logInfo m!"value: {n}"
EOF
}
rd_find_computed_s1() { rd_find_s1; }
rd_find_computed_c_check() { rd_compiled && rd_message 'value: 2'; }

rd_find_async_s0() {
  rd_package; rd_find_a 1 10
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let some info := (← getEnv).findAsync? `f | throwError "missing f"
  logInfo m!"Bool type: {info.toConstantInfo.type.isConstOf `Bool}"
EOF
}
rd_find_async_s1() { printf 'import Lean\ndef f : Bool := true\ndef g : Nat := 10\n' > T/A.lean; }
rd_find_async_c_check() { rd_compiled && rd_message 'Bool type: true'; }

rd_absent_a() { printf 'import Lean\ndef f : Nat := 1\n' > T/A.lean; }
rd_add_g() { printf 'def g : Nat := 2\n' >> T/A.lean; }
rd_contains_s0() {
  rd_package; rd_absent_a
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"present: {(← getEnv).contains `g}"
EOF
}
rd_contains_s1() { rd_add_g; }
rd_contains_c_check() { rd_compiled && rd_message 'present: false' 0 && rd_message 'present: true'; }

rd_find_miss_s0() {
  rd_package; rd_absent_a
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"found: {((← getEnv).find? `g).isSome}"
EOF
}
rd_find_miss_s1() { rd_add_g; }
rd_find_miss_c_check() { rd_compiled && rd_message 'found: false' 0 && rd_message 'found: true'; }

rd_fold_a() {
  printf 'import Lean\nnamespace FoldData\ndef a : Nat := nat_lit 10\ndef b : Nat := nat_lit %s\nend FoldData\n' "$1" > T/A.lean
}
rd_fold_s0() {
  rd_package; rd_fold_a 20
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let total := (← getEnv).constants.fold (fun sum name info =>
    if name.getPrefix == `FoldData && info.type.isConstOf `Nat then
      sum + (info.value?.bind Expr.rawNatLit?).getD 0
    else sum) 0
  logInfo m!"sum: {total}"
EOF
}
rd_fold_s1() { rd_fold_a 30; }
rd_fold_c_check() { rd_compiled && rd_message 'sum: 30' 0 && rd_message 'sum: 40'; }

rd_moddata_b() {
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let some i := env.getModuleHandle? `T.A | throwError "missing T.A"
  let names := env.header.moduleData[i.toNat]!.constNames
  logInfo m!"names: {names.size}: {names}"
EOF
}
rd_moddata_s0() { rd_package; rd_absent_a; rd_moddata_b; }
rd_moddata_s1() { rd_add_g; }
rd_moddata_c_check() { rd_compiled && rd_message 'names: 2: .*g.*'; }

rd_moddata_entries_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize myMap : MapDeclarationExtension Nat ← mkMapDeclarationExtension
EOF
}
rd_moddata_entries_a() {
  cat > T/A.lean <<EOF
import T.Attr
def f : Nat := 1
run_cmd Lean.modifyEnv fun env => myMap.insert env \`f $1
EOF
}
rd_moddata_entries_s0() {
  rd_package; rd_moddata_entries_attr; rd_moddata_entries_a 1
  cat > T/B.lean <<'EOF'
import T.A
open Lean
unsafe def showModuleEntries : CoreM Unit := do
  let env ← getEnv
  let some i := env.getModuleHandle? `T.A | throwError "missing T.A"
  let some (_, entries) := env.header.moduleData[i.toNat]!.entries.find? (·.1 == myMap.name)
    | throwError "missing myMap entries"
  let entries : Array (Name × Nat) := entries.map (unsafeCast ·)
  logInfo m!"raw entries: {entries.foldl (fun sum e => sum + e.2) 0}"
#eval showModuleEntries
EOF
}
rd_moddata_entries_s1() { rd_moddata_entries_a 2; }
rd_moddata_entries_c_check() { rd_compiled && rd_message 'raw entries: 2'; }

# The thunk captures B's environment. Only output serialization/digesting may force it in B.
rd_deferred_thunk_s0() {
  rd_package; rd_moddata_entries_attr; rd_moddata_entries_a 1
  cat >> T/Attr.lean <<'EOF'
initialize delayed : SimplePersistentEnvExtension (Thunk Nat) (Array (Thunk Nat)) ←
  registerSimplePersistentEnvExtension {
    name := `delayed
    addEntryFn := fun s value => s.push value
    addImportedFn := fun ess => ess.foldl (· ++ ·) #[]
  }
EOF
  cat > T/B.lean <<'EOF'
import T.A
open Lean
run_cmd do
  let captured ← getEnv
  let value := Thunk.mk fun _ =>
    let n := Name.str .anonymous (String.singleton 'f')
    (myMap.find? captured n).getD 0
  modifyEnv fun env => delayed.addEntry env value
EOF
  cat > T/C.lean <<'EOF'
import T.B
open Lean
run_cmd do
  let env ← getEnv
  let some b := env.getModuleHandle? `T.B | throwError "missing T.B"
  let #[value] := delayed.getModuleEntries env b | throwError "expected B's single thunk"
  logInfo m!"serialized thunk: {value.get}"
EOF
  printf 'import T.C\n' > T.lean
}
rd_deferred_thunk_s1() { rd_moddata_entries_a 2; }
rd_deferred_thunk_c_check() {
  rd_compiled C && rd_message 'serialized thunk: 1' 0 C && rd_message 'serialized thunk: 2' 1 C &&
    grep -qE 'Built T\.C( |$)' "$(rd_log 1)" &&
    ! grep -qE '(Replayed|Reused|Restored|Unpacked) T\.C( |$)' "$(rd_log 1)"
}

# MapDeclarationExtension drops imports from sigma, not from the public persistent wrapper.
rd_wrapper_state_s0() {
  rd_package; rd_moddata_entries_attr; rd_moddata_entries_a 1
  cat > T/B.lean <<'EOF'
import T.A
open Lean
run_cmd do
  let ⟨imported, _⟩ := myMap.toEnvExtension.getState (asyncMode := .local) (← getEnv)
  let value : Nat := imported.foldl (fun sum entries =>
    entries.foldl (fun sum entry => sum + entry.2) sum) 0
  logInfo m!"wrapper state: {value}"
EOF
}
rd_wrapper_state_s1() { rd_moddata_entries_a 2; }
rd_wrapper_state_c_check() {
  rd_compiled && rd_message 'wrapper state: 1' 0 && rd_message 'wrapper state: 2'
}

rd_wrapper_modify_state_s0() {
  rd_package; rd_moddata_entries_attr; rd_moddata_entries_a 1
  cat > T/B.lean <<'EOF'
import T.A
open Lean
def result : Nat := 0
run_cmd do
  modifyEnv fun env =>
    myMap.toEnvExtension.modifyState (asyncDecl := `result) env fun ⟨imported, state⟩ =>
      let value : Nat := imported.foldl (fun sum entries =>
        entries.foldl (fun sum entry => sum + entry.2) sum) 0
      ⟨imported, state.insert `result value⟩
  let state := myMap.toPersistentEnvExtension.getState (asyncMode := .local) (← getEnv)
  logInfo m!"wrapper callback: {(state.find? `result).getD 0}"
EOF
}
rd_wrapper_modify_state_s1() { rd_moddata_entries_a 2; }
rd_wrapper_modify_state_c_check() {
  rd_compiled && rd_message 'wrapper callback: 1' 0 && rd_message 'wrapper callback: 2'
}

rd_moddata_other_s0() { rd_package; rd_doc_a '/-- old -/'; rd_moddata_b; }
rd_moddata_other_s1() { rd_doc_s1; }
rd_moddata_other_c_check() { rd_kept && rd_message 'names: 2: .*'; }

rd_trace_s0() { rd_doc_s0; }
rd_trace_s1() { rd_doc_s1; }
rd_trace_c_check() {
  rd_compiled && rd_message 'doc: "new"' && usage_compiled "$(rd_dec 1)" T.B question entry &&
    grep -qE 'docStringExt.* f mapFind$' <<< "$(usage_decision "$(rd_dec 1)" T.B question)"
}

rd_doc_other_s0() {
  rd_package; rd_doc_a '/-- old -/'
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"doc: {repr ((← findDocString? (← getEnv) `g).getD "<none>")}"
EOF
}
rd_doc_other_s1() { rd_doc_s1; }
rd_doc_other_c_check() { rd_kept && rd_message 'doc: "untouched"'; }

rd_range_other_s0() { rd_range_s0; }
rd_range_other_s1() { printf 'import Lean\ndef f : Nat := 1\n-- move only g\ndef g : Nat := 2\n' > T/A.lean; }
rd_range_other_c_check() { rd_kept && rd_message 'line: 2'; }

rd_tag_other_s0() { rd_tag_s0; }
rd_tag_other_s1() { rd_tag_a '@[my_tag] ' '@[my_tag] '; }
rd_tag_other_c_check() { rd_kept && rd_message 'tag: true'; }

rd_param_other_s0() { rd_param_s0; }
rd_param_other_s1() { rd_param_a 1 2; }
rd_param_other_c_check() { rd_kept && rd_message 'param: 1'; }

rd_enum_other_s0() { rd_enum_s0; }
rd_enum_other_s1() { rd_enum_a my_enum_one my_enum_two; }
rd_enum_other_c_check() { rd_kept && rd_message 'enum: 1'; }

rd_find_other_s0() { rd_find_s0; }
rd_find_other_s1() { rd_find_a 1 20; }
rd_find_other_c_check() { rd_kept && rd_message 'value: 1'; }

rd_moddoc_other_a2() { printf 'import Lean\n/-! %s -/\ndef a2 : Nat := 2\n' "$1" > T/A2.lean; }
rd_moddoc_other_s0() {
  rd_package
  printf 'import Lean\n/-! untouched -/\ndef a1 : Nat := 1\n' > T/A1.lean
  rd_moddoc_other_a2 old
  printf 'import T.A1\nimport T.A2\n' > T/A.lean
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let docs := (getModuleDoc? (← getEnv) `T.A1).getD #[]
  logInfo m!"module doc: {repr (docs.map (·.doc))}"
EOF
}
rd_moddoc_other_s1() { rd_moddoc_other_a2 new; }
rd_moddoc_other_c_check() { rd_kept && rd_message 'module doc: .*untouched.*'; }

rd_state_other_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize ext1 : SimplePersistentEnvExtension Nat (Array Nat) ←
  registerSimplePersistentEnvExtension {
    addEntryFn := fun s n => s.push n
    addImportedFn := fun ess => ess.foldl (· ++ ·) #[]
  }
initialize ext2 : SimplePersistentEnvExtension Nat (Array Nat) ←
  registerSimplePersistentEnvExtension {
    addEntryFn := fun s n => s.push n
    addImportedFn := fun ess => ess.foldl (· ++ ·) #[]
  }
EOF
}
rd_state_other_a() {
  cat > T/A.lean <<EOF
import T.Attr
run_cmd Lean.modifyEnv fun env => ext1.addEntry env 1
run_cmd Lean.modifyEnv fun env => ext2.addEntry env $1
EOF
}
rd_state_other_s0() {
  rd_package; rd_state_other_attr; rd_state_other_a 1
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"state: {repr (ext1.getState (← getEnv))}"
EOF
}
rd_state_other_s1() { rd_state_other_a 2; }
# `ext2`'s `addImportedFn` is the registrant's own, so the import records a read of its entries (LINUX-2693): A's
# changed `ext2` entry compiles B again, which still prints `ext1`'s state.
rd_state_other_c_check() { rd_built && rd_message 'state: #\[1\]'; }

# Real elaboration and code generation must keep their per-declaration/per-class precision.
rd_none_a() {
  local doc=old proof=rfl tag='' extra='' alternative=''
  case $1 in
    doc) doc=new ;;
    proof) proof='by exact Eq.symm (Eq.refl 0)' ;;
    tag) tag='@[my_tag] ' ;;
    use) extra='instance : MyCls Nat := ⟨1⟩'; alternative='| 1 => 3 ' ;;
  esac
  cat > T/A.lean <<EOF
import T.Attr
structure S where
  n : Nat
instance : Inhabited S := ⟨⟨7⟩⟩
/-- $doc -/
EOF
  if [ "$1" = range ]; then printf '%s\n' '-- move f' >> T/A.lean; fi
  cat >> T/A.lean <<EOF
def f : Nat := 1
@[simp] theorem peel (n : Nat) : (S.mk n).n = n := rfl
theorem t : 0 = 0 := $proof
class MyCls (α : Type) where x : α
${tag}def g (n : Nat) : Nat := match n with | 0 => 1 ${alternative}| _ => 2
$extra
EOF
}
rd_none_b() {
  cat > T/B.lean <<'EOF'
import T.A
def useF : Nat := f
example (n : Nat) : n + 0 = n := by simp
#eval show Lean.CoreM Unit from do
  Lean.logInfo m!"realistic: {f}, {(default : S).n}"
EOF
}
rd_none_s0() { rd_package; rd_tag_attr; rd_none_a base; rd_none_b; }
rd_none_doc_s0() { rd_none_s0; }
rd_none_doc_s1() { rd_none_a doc; }
rd_none_doc_c_check() {
  local n=${PWD##*/} m
  rd_kept && rd_message 'realistic: 1, 7' &&
    if [[ $n = *_cache ]]; then
      for m in T.Attr T.A T.B T; do
        grep -qE "Replayed ${m//./\\.}( |$)" "$(rd_log 2)" || return 1
      done
      ! grep -qE '(Building|Built) T(\.[A-Za-z0-9_]+)?( |$)' "$(rd_log 2)"
    fi
}
rd_none_range_s0() { rd_none_s0; }
rd_none_range_s1() { rd_none_a range; }
rd_none_range_c_check() { rd_kept && rd_message 'realistic: 1, 7'; }
rd_none_proof_s0() { rd_none_s0; }
rd_none_proof_s1() { rd_none_a proof; }
rd_none_proof_c_check() { rd_kept && rd_message 'realistic: 1, 7'; }
rd_none_tag_s0() { rd_none_s0; }
rd_none_tag_s1() { rd_none_a tag; }
rd_none_tag_c_check() { rd_kept && rd_message 'realistic: 1, 7'; }
rd_none_use_s0() {
  rd_none_s0
  cat >> T/B.lean <<'EOF'
def h : Nat := f + 1
example : f = 1 := rfl
EOF
}
rd_none_use_s1() { rd_none_a use; }
rd_none_use_c_check() { rd_kept && rd_message 'realistic: 1, 7'; }

# Exact theorem observations do not replace semantic own or penalize an unread theorem.
rd_thm_a() {
  printf 'import Lean\ntheorem p : ∀ x : Nat, x = x := fun %s => rfl\n' "$1" > T/A.lean
}
rd_thm_annotations_s0() {
  rd_package; rd_thm_a a
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let n := `p
  let some (.thmInfo info) := (← getEnv).find? n | throwError "missing theorem"
  let .lam binder _ _ _ := info.value.consumeMData | throwError "missing proof lambda"
  logInfo m!"proof binder: {binder}"
EOF
}
rd_thm_annotations_s1() { rd_thm_a b; }
rd_thm_annotations_c_check() { rd_compiled && rd_message 'proof binder: b'; }

rd_thm_fold_s0() {
  rd_package; rd_thm_a a
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let n := `p
  let binder := (← getEnv).constants.fold (init := Name.anonymous) fun result k ci =>
    if k != n then result else
      match (ci.value? (allowOpaque := true)).map Expr.consumeMData with
      | some (.lam binder _ _ _) => binder
      | _ => result
  logInfo m!"proof binder: {binder}"
EOF
}
rd_thm_fold_s1() { rd_thm_a b; }
rd_thm_fold_c_check() { rd_compiled && rd_message 'proof binder: b'; }

rd_thm_unread_s0() {
  rd_package; rd_thm_a a
  printf 'import T.A\ndef stable : Nat := 1\n' > T/B.lean
}
rd_thm_unread_s1() { rd_thm_a b; }
rd_thm_unread_c_check() { rd_kept; }

# These ordinary elaboration paths discard an error before rendering its hint.
rd_field_backtrack_s0() {
  rd_package; rd_absent_a
  cat > T/B.lean <<'EOF'
import T.A
/-! Discarded field-error hints must not depend on every imported declaration. -/
example : True := by
  first
  | have h := fun x => x.usageCutoffField
    exact h
  | trivial
EOF
}
rd_field_backtrack_s1() { rd_add_g; }
rd_field_backtrack_c_check() { rd_kept; }

rd_dotted_backtrack_s0() {
  rd_package; rd_absent_a
  cat > T/B.lean <<'EOF'
import T.A
/-! Discarded dotted-identifier hints must not force their suggestion lookup. -/
example : True := by
  first
  | have h := .usageCutoffDotted
    exact h
  | trivial
EOF
}
rd_dotted_backtrack_s1() { rd_add_g; }
rd_dotted_backtrack_c_check() { rd_kept; }

# Saving a snapshot must preserve the deferred closure, not force discarded suggestion lookups. `--incr-save` writes
# the snapshot (`B.snap` from C++, through a temporary file renamed over it, and `B.snap.deps` through
# `IO.FS.writeFile`) at the fixed names its command line gives, and no scratch rule covers a fixed name in the
# package's directory (only the compile's stage directory, a random name, or a name in a directory the compile made:
# `Lake.ModuleReads.classify`), so those writes give T.B no key, whether or not the files existed before
# (`rd_dotted_snapshot_new` checks that), and its keep cannot show the property (LINUX-2693, blocking finding 8). The
# check instead compiles `T/B.lean` twice through `lake env lean` into a directory of its own, without and with
# `--incr-save`, and compares the questions of both traces: a lookup that the save forced is a read of `T.A`'s
# names that only the second would hold.
rd_snapshot_lib() { printf '[[lean_lib]]\nname = "T.B"\nmoreLeanArgs = ["--incr-save=B.snap"]\n' >> lakefile.toml; }
rd_snapshot_show() {
  echo "${PWD##*/}: B.snap files:"; ls -la B.snap* 2>&1 | sed 's/^/  /'
  for i in 0 1; do echo "${PWD##*/}: T.B in the build of state $i:"; grep 'T\.B' "$(rd_log $i)" | sed 's/^/  /'; done
  false
}
# The parsers of the imported modules are such deferred values too, and the save builds each one that the compile did not:
# their code is read then, as every import read it before it left them to their first use. So the second trace holds the
# first one's questions, and each further one must come from an imported parser (`parserQuestions.lean`). The hint goes over
# all constants, which is the question `allConsts`; the first trace must not ask it, or the second could not show it.
# rd_snapshot_reads_same [EXTRA]: compares the two traces of T.B so; with EXTRA, lines appended to `T/B.lean` for the
# second compile only (the check's control: a read the first does not make)
rd_snapshot_reads_same() {
  local d rc=0 id s other
  d=$(mktemp -d)
  id=$(printf '%064d' 0)
  cp T/B.lean "$d/B.lean.orig"
  "$LAKE" env lean -o "$d/B.olean" --qtrace="$d/plain.qtrace" --qtrace-identity="$id" T/B.lean > "$d/plain.out" 2>&1 &&
    rm -f "$d/B.olean" &&
    { if [ -n "${1:-}" ]; then printf '%s\n' "$1" >> T/B.lean; fi; } &&
    "$LAKE" env lean -o "$d/B.olean" --qtrace="$d/snap.qtrace" --qtrace-identity="$id" --incr-save="$d/B.snap" \
      T/B.lean > "$d/snap.out" 2>&1 &&
    test -s "$d/B.snap" && qtrace_dump "$d/plain.qtrace" > "$d/plain.q" && qtrace_dump "$d/snap.qtrace" > "$d/snap.q" || rc=1
  if [ $rc = 0 ]; then
    for s in plain snap; do sed -n 's/^question [0-9]*: //p' "$d/$s.q" | LC_ALL=C sort -u > "$d/$s.s"; done
    LC_ALL=C comm -13 "$d/plain.s" "$d/snap.s" > "$d/more.s"
    if ! test -s "$d/plain.s"; then echo "${PWD##*/}: T.B's trace holds no question"; rc=1
    elif grep -q '^allConsts' "$d/plain.s"; then echo "${PWD##*/}: T.B asks the hint's question without the save"; rc=1
    elif ! other=$("$LAKE" env lean --run "$LAKE_TESTS_DIR/usageCutoffCompiled/parserQuestions.lean" "$d/more.s"); then rc=1
    elif [ -n "$(LC_ALL=C comm -23 "$d/plain.s" "$d/snap.s")" ]; then
      echo "${PWD##*/}: questions that only the trace without --incr-save asks:"; LC_ALL=C comm -23 "$d/plain.s" "$d/snap.s" | head -n 20; rc=1
    elif [ -n "$other" ]; then echo "${PWD##*/}: questions that the save adds, about no imported parser:"; if [ -n "${1:-}" ]; then echo "$other"; else head -n 20 <<< "$other"; fi; rc=1
    fi
  fi
  cp "$d/B.lean.orig" T/B.lean
  if [ $rc != 0 ]; then
    echo "${PWD##*/}: the traces of T.B without and with --incr-save, $(wc -l < "$d/more.s" 2>/dev/null) questions more:"
    ls -la "$d" | sed 's/^/  /'; cat "$d/plain.out" "$d/snap.out" 2>/dev/null | sed 's/^/  /'
  fi
  rm -rf "$d"
  return $rc
}
# The control: a second compile that renders the hint; the check must report the hint's own question
rd_snapshot_sees_hint() {
  local out
  ! out=$(rd_snapshot_reads_same "$RD_DOTTED_HINT") &&
    grep -q 'questions that the save adds, about no imported parser:' <<< "$out" && grep -q '^allConsts' <<< "$out" ||
    { echo "${PWD##*/}: the check does not see a hint that is rendered:"; echo "$out"; false; }
}
RD_DOTTED_HINT='/--
error: Invalid dotted identifier notation: The expected type of `.usageCutoffDotted` could not be determined
-/
#guard_msgs in
#check .usageCutoffDotted'
rd_dotted_snapshot_s0() { rd_dotted_backtrack_s0; rd_snapshot_lib; }
rd_dotted_snapshot_s1() { rd_add_g; }
rd_dotted_snapshot_c_check() { test -s B.snap && rd_snapshot_reads_same && rd_snapshot_sees_hint || rd_snapshot_show; }
# The snapshot's writes themselves: the first build creates `B.snap` and `B.snap.deps` at fixed names in the
# package's directory, whose success observed what was at those names, which the key does not determine: the module
# gets no key, the build names one of them as a `create`, and the next build compiles it again. (A write over a file
# that exists gives no key either: `compileReads`' nokey-write-existing and nokey-append-existing.)
rd_dotted_snapshot_new_s0() { rd_dotted_backtrack_s0; rd_snapshot_lib; }
rd_dotted_snapshot_new_s1() { rd_add_g; }
rd_dotted_snapshot_new_c_check() {
  test -s B.snap && rd_built &&
    grep -qE "T.B: its compile observed '[^']*/B\.snap(\.deps)?' \(create\)" "$(rd_log 0)" || rd_snapshot_show
}

rd_pattern_backtrack_s0() {
  rd_package; rd_absent_a
  cat > T/B.lean <<'EOF'
import T.A
/-! Prechecking a double-backtick quotation can discard a constructor-expected error. -/
macro "keepQuotedMatch" e:term : term =>
  ``(match $e:term with | usageCutoffCtor x => x)
EOF
}
rd_pattern_backtrack_s1() { rd_add_g; }
rd_pattern_backtrack_c_check() { rd_kept; }

# Rendering a no-match hint is a real read too: adding the first candidate invalidates B's guard.
rd_field_hint_s0() {
  rd_package; rd_absent_a
  cat > T/B.lean <<'EOF'
import T.A
/-! A consumed field-error hint depends on candidates that imports may add. -/
/--
error: Invalid field notation: Type of
  x
is not known; cannot resolve field `usageCutoffField`
-/
#guard_msgs in
example := fun x => x.usageCutoffField
EOF
}
rd_field_hint_s1() { printf 'def NewHint.usageCutoffField (_ : Nat) : Nat := 0\n' >> T/A.lean; }
rd_hint_changed() {
  local n=${PWD##*/} log fresh
  log=$(rd_log 1)
  fresh="../../fresh/$n.log"
  grep -q '^build: failed$' "../$n.obs" &&
    grep -q '^build: failed$' "../../fresh/$n.obs" &&
    grep -qE 'Building T\.B( |$)' "$log" &&
    ! grep -qE '(Built|Replayed|Reused|Restored|Unpacked) T\.B( |$)' "$log" &&
    ! grep -qF "$1" "$(rd_log 0)" &&
    grep -qF "$1" "$log" && grep -qF "$1" "$fresh" &&
    diff -u <(grep -A3 '^Hint: ' "$fresh") \
      <(grep -A3 '^Hint: ' "$log")
}
rd_field_hint_c_check() { rd_hint_changed 'Hint: Consider replacing the field projection `.usageCutoffField`'; }

rd_dotted_hint_s0() {
  rd_package; rd_absent_a
  cat > T/B.lean <<'EOF'
import T.A
/-! A consumed dotted-identifier hint depends on the first imported candidate. -/
/--
error: Invalid dotted identifier notation: The expected type of `.usageCutoffDotted` could not be determined
-/
#guard_msgs in
#check .usageCutoffDotted
EOF
}
rd_dotted_hint_s1() { printf 'def NewHint.usageCutoffDotted : Nat := 0\n' >> T/A.lean; }
rd_dotted_hint_c_check() { rd_hint_changed 'Hint: Using `NewHint.usageCutoffDotted'; }

rd_pattern_hint_s0() {
  rd_package; rd_absent_a
  cat > T/B.lean <<'EOF'
import T.A
/-! A consumed constructor hint depends on the first imported candidate. -/
/--
error: Invalid pattern: Expected a constructor or constant marked with `[match_pattern]`
-/
#guard_msgs in
example (n : Nat) : Nat := match n with
  | usageCutoffCtor x => x
EOF
}
rd_pattern_hint_s1() { printf 'inductive NewHint where\n  | usageCutoffCtor : Nat → NewHint\n' >> T/A.lean; }
rd_pattern_hint_c_check() { rd_hint_changed 'Hint: Using `NewHint.usageCutoffCtor` would be valid:'; }

rd_suggestions_a() {
  printf 'import Lean\ndef corrected : Nat := 1\nattribute [suggest_for %s] corrected\n' "$1" > T/A.lean
}
rd_suggestions_s0() {
  rd_package; rd_suggestions_a old_typo
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"suggestion: {(← getSuggestions `old_typo).contains `corrected}"
EOF
}
rd_suggestions_s1() { rd_suggestions_a new_typo; }
rd_suggestions_c_check() { rd_compiled && rd_message 'suggestion: true' 0 && rd_message 'suggestion: false'; }
rd_stored_suggestions_s0() {
  rd_package; rd_suggestions_a old_typo
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"stored: {(← getStoredSuggestions `corrected).contains `old_typo}"
EOF
}
rd_stored_suggestions_s1() { rd_suggestions_a new_typo; }
rd_stored_suggestions_c_check() { rd_compiled && rd_message 'stored: true' 0 && rd_message 'stored: false'; }

rd_deprecated_a() {
  printf 'import Lean\ndeprecated_module "%s deprecation" (since := "2026-03-19")\ndef f : Nat := 1\n' "$1" > T/A.lean
}
rd_deprecated_s0() {
  rd_package; rd_deprecated_a old
  printf 'import T.A\ndef stable : Nat := 1\n' > T/B.lean
}
rd_deprecated_s1() { rd_deprecated_a new; }
rd_deprecated_c_check() {
  local n=${PWD##*/} log
  log=$(rd_log 1)
  grep -q '^build: ok$' "../$n.obs" &&
    grep -qE 'Built T\.B( |$)' "$log" &&
    ! grep -qE '(Replayed|Reused|Restored|Unpacked) T\.B( |$)' "$log" &&
    grep -qE '^warning: \./T/B[.]lean:[0-9]+:[0-9]+: old deprecation$' "$(rd_log 0)" &&
    grep -qE '^warning: \./T/B[.]lean:[0-9]+:[0-9]+: new deprecation$' "$log" &&
    diff -u <(grep -A3 -E '^warning: \./T/B[.]lean:[0-9]+:[0-9]+: ' "../../fresh/$n.log") \
      <(grep -A3 -E '^warning: \./T/B[.]lean:[0-9]+:[0-9]+: ' "$log")
}

rd_init_modules_s0() {
  rd_package
  printf 'import Lean\ndef f : Nat := 1\n' > T/A.lean
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let some idx := env.getModuleHandle? `T.A | throwError "missing T.A"
  logInfo m!"initializer: {(getRegularInitAttrModIdxs env).contains idx.toNat}"
EOF
}
rd_init_modules_s1() { printf 'initialize warmup : IO.Ref Nat ← IO.mkRef 0\n' >> T/A.lean; }
rd_init_modules_c_check() { rd_compiled && rd_message 'initializer: false' 0 && rd_message 'initializer: true'; }

rd_ref_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize refEntries : MapDeclarationExtension (Nat × Option (IO.Ref Nat)) ←
  mkMapDeclarationExtension `refEntries
EOF
}
rd_ref_a() {
  cat > T/A.lean <<EOF
import T.Attr
open Lean
def f : Nat := 1
def g : Nat := 2
def h : Nat := 3
run_cmd do
  let first ← IO.mkRef 0
  let second ← $1
  modifyEnv fun env => refEntries.insert env \`f (7, some first)
  modifyEnv fun env => refEntries.insert env \`g (7, some second)
  modifyEnv fun env => refEntries.insert env \`h (7, none)
EOF
}
rd_ref_alias_s0() {
  rd_package; rd_ref_attr; rd_ref_a 'pure first'
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let some (_, some first) := refEntries.find? env `f | throwError "missing first reference"
  let some (_, some second) := refEntries.find? env `g | throwError "missing second reference"
  first.set 1
  logInfo m!"alias: {← second.get}"
EOF
}
rd_ref_alias_s1() { rd_ref_a 'IO.mkRef 0'; }
# B reads references that A's entries hold, which no digest can see into: its trace answers its searches for `f` and
# `g` (`entry` questions of field `mapFind`) with the unvouched marker (R7), so no decision keeps B against them and B
# compiles in state 1. A trace is searched as a here-string and not through a pipe: `grep -q` closes the pipe at its first
# match, the writer then fails, and under `pipefail` a line that is there reads as missing (`md_qtrace_has`)
rd_ref_alias_c_check() {
  local q
  rd_compiled && rd_message 'alias: 1' 0 && rd_message 'alias: 0' &&
    q=$(qtrace_dump .lake/build/lib/lean/T/B.qtrace) &&
    grep -qE '^question [0-9]+: entry refEntries f mapFind \[loaded\] = f{32}( |$)' <<< "$q" &&
    grep -qE '^question [0-9]+: entry refEntries g mapFind \[loaded\] = f{32}( |$)' <<< "$q"
}
rd_ref_unread_s0() {
  rd_package; rd_ref_attr; rd_ref_a 'pure first'
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let some (value, none) := refEntries.find? (← getEnv) `h | throwError "wrong reference-free entry"
  logInfo m!"ref-free: {value}"
EOF
}
rd_ref_unread_s1() { rd_ref_alias_s1; }
# A keep leaves no `.qtrace` beside the `.olean`, so the trace is then the one that B's entry names (`rf_flag`).
rd_ref_unread_c_check() { rd_kept && rd_message 'ref-free: 7' && rf_flag -; }

rd_header_a() {
  printf 'import T.X\n%sdef f : Nat := 1\n' "$1" > T/A.lean
}
rd_header_s0() {
  rd_package
  printf 'import Lean\ndef x : Nat := 0\n' > T/X.lean
  rd_header_a ''
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let some idx := env.getModuleHandle? `T.A | throwError "missing T.A"
  logInfo m!"imports: {env.header.moduleData[idx.toNat]!.imports.size}"
EOF
}
rd_header_s1() { rd_header_a $'import Lean\n'; }
rd_header_c_check() { rd_compiled && rd_message 'imports: 3' 0 && rd_message 'imports: 4'; }
rd_header_decls_s0() {
  rd_header_s0
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let count := (← getEnv).constants.toList.foldl (init := (0 : Nat)) fun n (name, _) =>
    if name == `f then n + 1 else n
  logInfo m!"declarations: {count}"
EOF
}
rd_header_decls_s1() { rd_header_s1; }
rd_header_decls_c_check() { rd_kept && rd_message 'declarations: 1'; }

# c-cover: the axioms an importer's compile observes through `collectAxioms` (`#print axioms`). B's term holds `a`, and
# B prints the axioms of its own theorem, which reach `a`, directly (`rd_axioms_direct`) or only through the proof of
# `c` in C (`rd_axioms_through`). State 1 is a proof-only edit of `a` that adds an axiom: `a`'s statement is the same,
# so B must compile again for its axioms alone, and print the axiom list of a fresh build. Controls: A gains the axiom
# but `a`'s proof does not use it, which keeps B.
rd_axioms_a() {
  case $1 in
    base) printf 'theorem a : True := trivial\n' ;;
    uses) printf 'axiom ax : True\ntheorem a : True := ax\n' ;;
    unused) printf 'axiom ax : True\ntheorem a : True := trivial\n' ;;
  esac > T/A.lean
}
rd_axioms_direct_s0() {
  rd_package; rd_axioms_a base
  printf 'import T.A\ntheorem b : True := a\n#print axioms b\n' > T/B.lean
}
rd_axioms_direct_s1() { rd_axioms_a uses; }
rd_axioms_direct_c_check() {
  rd_compiled && rd_message "'b' does not depend on any axioms" 0 && rd_message "'b' depends on axioms: \[ax\]"
}
rd_axioms_direct_control_s0() { rd_axioms_direct_s0; }
rd_axioms_direct_control_s1() { rd_axioms_a unused; }
rd_axioms_direct_control_c_check() { rd_kept && rd_message "'b' does not depend on any axioms"; }
rd_axioms_through_s0() {
  rd_package; rd_axioms_a base
  printf 'import T.A\ntheorem c : True := a\n' > T/C.lean
  printf 'import T.C\ntheorem b : True := c\n#print axioms b\n' > T/B.lean
}
rd_axioms_through_s1() { rd_axioms_a uses; }
rd_axioms_through_c_check() { rd_axioms_direct_c_check; }
rd_axioms_through_control_s0() { rd_axioms_through_s0; }
rd_axioms_through_control_s1() { rd_axioms_a unused; }
rd_axioms_through_control_c_check() { rd_axioms_direct_control_c_check; }

## Refusals (LINUX-2693 step 2), selected by usageCutoffRefusals: the decision never keeps a module whose store entry
## cannot vouch for what it read, nor one whose closure lost a module it names, nor one a new declaration shadows a
## name for.

rf_lib=.lake/build/lib/lean/T
# The cut tree's store (`usage_store`: `run_case` builds the refusal cases with `LAKE_CACHE_DIR=`).
rf_store() { usage_store .; }
# rf_built_tree: whether this tree has had its state-0 build (the fresh tree runs `CASE_s1` before its only build).
rf_built_tree() { [ -e "$(rd_dec 0)" ]; }
# rf_id MOD: T.MOD's compile identity, as its decision in the state-0 build names it.
rf_id() { usage_decision "$(rd_dec 0)" "T.$1" identity; }
# rf_entry MOD: the name of T.MOD's newest store entry (the first its index names, C4).
rf_entry() { python3 -c 'import json, sys; print(json.load(open(sys.argv[1]))[0])' "$(rf_store)/idx/$(rf_id "$1")"; }
# rf_blob MOD FIELD: the file of blob FIELD (`keys`, `trace`, `contrib`) of T.MOD's newest entry.
rf_blob() {
  local e
  e=$(rf_entry "$1") &&
    printf '%s/cas/%s\n' "$(rf_store)" \
      "$(python3 -c 'import json, sys; print(json.load(open(sys.argv[1]))[sys.argv[2]])' "$(rf_store)/cas/$e" "$2")"
}
# rf_replace FILE SOURCE: FILE now holds the bytes of SOURCE (a new file: store blobs can be read-only); both must exist.
# Notes the damage in the case's evidence (`rf_note`).
rf_replace() {
  if [ ! -f "$1" ] || [ ! -f "$2" ]; then rf_note "damage: missing $1 or $2"; return 1; fi
  rm -f -- "$1" && cp -- "$2" "$1" && rf_note "damage: ${1#"$(rf_store)/"} now holds ${2#"$(rf_store)/"}"
}
# rf_remove FILE: FILE removed, which must exist; noted in the evidence.
rf_remove() {
  if [ ! -f "$1" ]; then rf_note "damage: missing $1"; return 1; fi
  rm -f -- "$1" && rf_note "damage: ${1#"$(rf_store)/"} removed"
}
# rf_damaged: the state-1 edit damaged the store as its case says (`rf_replace`, `rf_remove`).
rf_damaged() {
  local e="../${PWD##*/}.evidence"
  grep -q '^damage: ' "$e" && ! grep -q '^damage: missing ' "$e"
}
# rf_rule RULE [QUESTION]: B's decision in the state-1 build compiles with RULE (and a question that starts with
# QUESTION): this names the check that refused B.
rf_rule() { usage_compiled "$(rd_dec 1)" T.B "$@"; }
# rf_flag FLAG: B's trace has the flag FLAG (C1, "Trace flags"); `-`: it has none. A compile leaves the trace beside the
# `.olean` (`.qtrace`); a keep leaves none there, and then it is the one that B's newest entry names.
rf_flag() {
  local q f=$rf_lib/B.qtrace
  if [ ! -f "$f" ]; then f=$(rf_blob B trace) || return 1; fi
  q=$(qtrace_dump "$f") || return 1
  if [ "$1" = - ]; then ! grep -q '^flag ' <<< "$q"; else grep -qE "^flag $1(:|\$)" <<< "$q"; fi
}
# B was compiled again in the cut tree and failed, as the fresh build does.
rf_failed_b() {
  local n=${PWD##*/}
  grep -q '^build: failed$' "../$n.obs" && grep -qE 'error: .*T/B\.lean:[0-9]+:[0-9]+:' "$(rd_log 1)" &&
    ! grep -qE '(Replayed|Reused|Restored|Unpacked) T\.B( |$)' "$(rd_log 1)"
}

# B proves a fact of A's `f` (no code runs); state 1 adds a declaration to A that B does not read. That alone keeps B
# (`rf_control`). Each other case also damages B's store entry after the state-0 build, and B must compile.
rf_files() {
  rd_package
  printf 'def f : Nat := 1\n' > T/A.lean
  printf 'import T.A\ntheorem b : f = 1 := rfl\n' > T/B.lean
}
rf_add() { printf 'def unrelatedA : Nat := 0\n' >> T/A.lean; }
rf_control_s0() { rf_files; }
rf_control_s1() { rf_add; }
rf_control_c_check() { rd_kept; }
# A part of B's entry missing: its key record's blob (the decision compares its keys), its index (no entry names B's
# identity), or its contribution record's blob (the keep cannot restore it). No decision reads the question trace, which
# an entry names for tests and tools alone, so B is kept without its blob (`rf_no_trace`).
rf_no_keys_s0() { rf_files; }
rf_no_keys_s1() { rf_add; ! rf_built_tree || rf_remove "$(rf_blob B keys)"; }
rf_no_keys_c_check() { rf_damaged && rd_built && rf_rule store-unreadable; }
rf_no_trace_s0() { rf_files; }
rf_no_trace_s1() { rf_add; ! rf_built_tree || rf_remove "$(rf_blob B trace)"; }
rf_no_trace_c_check() { rf_damaged && rd_kept; }
rf_no_index_s0() { rf_files; }
rf_no_index_s1() { rf_add; ! rf_built_tree || rf_remove "$(rf_store)/idx/$(rf_id B)"; }
rf_no_index_c_check() { rf_damaged && rd_built && rf_rule no-entry; }
rf_no_contrib_s0() { rf_files; }
rf_no_contrib_s1() { rf_add; ! rf_built_tree || rf_remove "$(rf_blob B contrib)"; }
rf_no_contrib_c_check() { rf_damaged && rd_built; }
# Another module's entry in place of B's: B's key record's blob holds A's (the blob is not the one the entry names), and
# the same with the trace, which no decision reads; or B's index names A's entry (an entry of another identity). And A's
# `.olean` in place of B's, at rest: B ends with its own `.olean`, kept from its entry or compiled, never A's.
rf_foreign_keys_s0() { rf_files; }
rf_foreign_keys_s1() { rf_add; ! rf_built_tree || rf_replace "$(rf_blob B keys)" "$(rf_blob A keys)"; }
rf_foreign_keys_c_check() { rf_damaged && rd_built && rf_rule store-unreadable; }
rf_foreign_trace_s0() { rf_files; }
rf_foreign_trace_s1() { rf_add; ! rf_built_tree || rf_replace "$(rf_blob B trace)" "$(rf_blob A trace)"; }
rf_foreign_trace_c_check() { rf_damaged && rd_kept; }
rf_foreign_entry_s0() { rf_files; }
rf_foreign_entry_s1() {
  rf_add; ! rf_built_tree || rf_replace "$(rf_store)/idx/$(rf_id B)" "$(rf_store)/idx/$(rf_id A)"
}
rf_foreign_entry_c_check() { rf_damaged && rd_built && rf_rule binding; }
rf_foreign_olean_s0() { rf_files; }
rf_foreign_olean_s1() {
  rf_add
  if [ -f "$rf_lib/B.olean" ]; then
    cp -- "$rf_lib/A.olean" "../${PWD##*/}.foreign.olean"
    cp --remove-destination -- "$rf_lib/A.olean" "$rf_lib/B.olean"
  fi
}
rf_foreign_olean_c_check() {
  { rd_kept || rd_built; } && [ -f "../${PWD##*/}.foreign.olean" ] && ! cmp -s "../${PWD##*/}.foreign.olean" "$rf_lib/B.olean"
}

# A reference no digest can vouch for: B reads A's `refEntries` entry of `g`, which holds one, so no compile of B gets a
# store entry (`Memo.unvouched?`), and Lake says why; state 1 adds a docstring to A's `f`, which B does not read. B must
# compile (`no-entry`). Control: B reads the entry of `f`, which holds none, and is kept after the same edit.
rf_ref_a() {
  cat > T/A.lean <<EOF
import T.Attr
open Lean
$1
def f : Nat := 1
def g : Nat := 2
run_cmd do
  let r ← IO.mkRef 0
  modifyEnv fun env => refEntries.insert env \`g (7, some r)
  modifyEnv fun env => refEntries.insert env \`f (7, none)
EOF
}
rf_ref_b() {
  cat > T/B.lean <<EOF
import T.A
open Lean
#eval show CoreM Unit from do
  let some (value, _) := refEntries.find? (← getEnv) \`$1 | throwError "missing entry"
  logInfo m!"value: {value}"
EOF
}
rf_noskip_s0() { rd_package; rd_ref_attr; rf_ref_a ''; rf_ref_b g; }
rf_noskip_s1() { rf_ref_a '/-- f -/'; }
rf_noskip_c_check() {
  local s
  rd_built && rd_message 'value: 7' && rf_rule no-entry && usage_no_entry "$(usage_store)" T.B || return 1
  for s in 0 1; do
    grep -qE 'T\.B: no store entry: .*no digest vouches for what the compile read' "$(rd_log $s)" || return 1
  done
}
rf_noskip_control_s0() { rd_package; rd_ref_attr; rf_ref_a ''; rf_ref_b f; }
rf_noskip_control_s1() { rf_noskip_s1; }
rf_noskip_control_c_check() { rd_kept && rf_flag -; }

# A heartbeat limit exceeded during B's compile, the exception caught, and B compiling anyway: B synthesizes `ToString`
# of 200 nested products with `synthInstance.maxHeartbeats` set to 1 around that call alone, catches the timeout and
# checks that it did. B's trace then has the flag `heartbeats`, so after an edit of A that B does not read (`rf_add`,
# which `rf_control` keeps) B must compile again (`uncacheable:heartbeats`). Control: the same B with a limit the
# synthesis stays within, which must stay keepable.
rf_hb_b() {
  cat > T/B.lean <<EOF
import T.A
import Lean
open Lean Meta
run_meta do
  let ty := (List.range 200).foldl (fun acc _ => mkApp2 (mkConst \`\`Prod [0, 0]) (mkConst \`\`Nat) acc) (mkConst \`\`Nat)
  let caught ← try
      withOptions (synthInstance.maxHeartbeats.set · $1) do
        discard <| synthInstance (mkApp (mkConst \`\`ToString [0]) ty)
      pure false
    catch e => pure (((← e.toMessageData.toString).splitOn "heartbeats").length > 1)
  unless caught == $2 do throwError "heartbeat timeout caught: {caught}"
theorem b : f = 1 := rfl
EOF
}
rf_hb_files() { rd_package; printf 'def f : Nat := 1\n' > T/A.lean; rf_hb_b "$@"; }
rf_hb_caught_s0() { rf_hb_files 1 true; }
rf_hb_caught_s1() { rf_add; }
rf_hb_caught_c_check() { rd_built && rf_flag heartbeats && rf_rule uncacheable:heartbeats; }
rf_hb_caught_control_s0() { rf_hb_files 200000 false; }
rf_hb_caught_control_s1() { rf_add; }
rf_hb_caught_control_c_check() { rd_kept && rf_flag -; }

# Closure loss: A stops importing Q, and B names `Q.q`, which no module of its closure then provides. A fresh build
# fails at B; B must compile again and fail too.
rf_closure_loss_s0() {
  rd_package
  printf 'namespace Q\ndef q : Nat := 1\nend Q\n' > T/Q.lean
  printf 'import T.Q\ndef a : Nat := 2\n' > T/A.lean
  printf 'import T.A\ntheorem b : Q.q + a = 3 := rfl\n' > T/B.lean
}
rf_closure_loss_s1() { printf 'def a : Nat := 2\n' > T/A.lean; }
rf_closure_loss_c_check() { rf_failed_b; }

# A new name shadows a resolution: B opens namespace `Foo` and names `bar`, which only `_root_.bar` provides; A adds
# `Foo.bar`, so `bar` is ambiguous. A fresh build fails at B; B must compile again and fail too.
rf_shadow_s0() {
  rd_package
  printf 'namespace Foo\ndef other : Nat := 0\nend Foo\n' > T/A.lean
  printf 'def bar : Nat := 1\n' > T/Bar.lean
  printf 'import T.A\nimport T.Bar\nopen Foo in\ntheorem b : bar = 1 := rfl\n' > T/B.lean
}
rf_shadow_s1() { printf 'namespace Foo\ndef other : Nat := 0\ndef bar : Nat := 2\nend Foo\n' > T/A.lean; }
rf_shadow_c_check() { rf_failed_b; }

# A by-name read of a theorem that the module also uses as a term: B uses `observed` and reads its proof's binder
# name through `find?`, which a semantic digest leaves out. State 1 renames the binder: a fresh compile of B fails, so
# B must compile again and fail. Control: the same rename in `other`, which B neither uses nor reads, keeps B.
rf_found_a() {
  printf 'theorem observed : Nat → True := fun %s => True.intro\ntheorem other : Nat → True := fun %s => True.intro\n' \
    "$1" "$2" > T/A.lean
}
rf_found_files() {
  rd_package
  rf_found_a left left
  cat > T/B.lean <<'EOF'
import T.A
import Lean
open Lean
example : Nat → True := observed
run_cmd do
  let some (.thmInfo v) := (← getEnv).find? `observed | throwError "no theorem"
  let .lam n .. := v.value | throwError "not a lambda"
  unless n == `left do throwError "binder {n}"
EOF
}
rf_found_binder_s0() { rf_found_files; }
rf_found_binder_s1() { rf_found_a right left; }
rf_found_binder_c_check() { rf_failed_b; }
rf_found_binder_control_s0() { rf_found_files; }
rf_found_binder_control_s1() { rf_found_a left right; }
rf_found_binder_control_c_check() { rd_kept; }
# The same read where B uses only `user`, whose proof refers to `observed`: the reference reaches `observed`, whose
# semantic digest `user`'s digest covers, but not its binder names. B must compile again and fail.
rf_found_reached_s0() {
  rf_found_files
  printf 'theorem user : Nat → True := observed\n' >> T/A.lean
  sed -i 's/^example : Nat → True := observed$/example : Nat → True := user/' T/B.lean
}
rf_found_reached_s1() { rf_found_a right left; printf 'theorem user : Nat → True := observed\n' >> T/A.lean; }
rf_found_reached_c_check() { rf_failed_b; }

# A class's universe output parameters (`@[univ_out_params]`): B reads those of A's class `C`. State 1 changes them; a
# fresh compile of B fails, so B must compile again and fail. (B's `run_meta` makes A a module whose machinery it used,
# so no change to A can keep B: the case has no kept control.)
rf_outlevel_a() {
  cat > T/A.lean <<EOF
@[univ_out_params $1]
class C.{u, v} : Type where
  dummy : ∀ (_ : Sort u) (_ : Sort v), True := fun _ _ => trivial
@[univ_out_params $2]
class D.{u, v} : Type where
  dummy : ∀ (_ : Sort u) (_ : Sort v), True := fun _ _ => trivial
EOF
}
rf_outlevel_files() {
  rd_package
  rf_outlevel_a v v
  cat > T/B.lean <<'EOF'
import T.A
import Lean
open Lean
run_meta do
  unless Lean.getOutLevelParamPositions? (← getEnv) ``C == some #[1] do throwError "out level params changed"
EOF
}
rf_outlevel_s0() { rf_outlevel_files; }
rf_outlevel_s1() { rf_outlevel_a u v; }
rf_outlevel_c_check() { rf_failed_b; }

# A cross-module table entry written without a read of the declaration it names: B adds a unification hint for A's
# `h` with `unificationHintExtension.add` and never looks `h` up, so only B's table record (its `.olean`) holds `h`'s
# digest. State 1 changes `h`'s value: a fresh compile of B stores another record, so B must compile. Control: the
# same change to A's `other`, which B's record does not name, keeps B. The hint has a key: `DiscrTree.insertKeyValue`
# panics on an empty key sequence, and a compile that panics may get no key.
rf_table_a() { printf 'def h : Nat := %s\ndef other : Nat := %s\n' "$1" "$2" > T/A.lean; }
rf_table_files() {
  rd_package
  rf_table_a 1 0
  printf 'import T.A\nimport Lean.Meta.UnificationHint\nopen Lean Meta\nrun_meta unificationHintExtension.add { keys := #[DiscrTree.Key.other], val := `h }\n' > T/B.lean
}
rf_table_hint_s0() { rf_table_files; }
rf_table_hint_s1() { rf_table_a 2 0; }
rf_table_hint_c_check() { rd_built; }
rf_table_hint_control_s0() { rf_table_files; }
rf_table_hint_control_s1() { rf_table_a 1 1; }
rf_table_hint_control_c_check() { rd_kept; }

# The contract's boundary (`syntaxEnc`): source positions inside an imported value are not observed. A's `val` holds
# its defining command's syntax in an `mdata`. State 1 moves the command one line down, which changes only those
# positions: B is kept. A change of the value's content instead makes a fresh compile of B fail, so B must compile
# again and fail.
rf_pos_a() {
  cat > T/A.lean <<EOF
import Lean
open Lean Meta Elab Command
$1
run_meta do
  let v := Expr.mdata (KVMap.empty.insert \`pos (.ofSyntax (← getRef))) (mkNatLit $2)
  addDecl (.defnDecl (mkDefinitionValEx \`val [] (mkConst \`\`Nat) v .abbrev .safe []))
EOF
}
rf_pos_files() {
  rd_package
  rf_pos_a '' 1
  printf 'import T.A\ntheorem b : val = 1 := rfl\n' > T/B.lean
}
rf_pos_only_s0() { rf_pos_files; }
rf_pos_only_s1() { rf_pos_a $'\n' 1; }
rf_pos_only_c_check() { rd_kept; }
rf_pos_content_s0() { rf_pos_files; }
rf_pos_content_s1() { rf_pos_a '' 2; }
rf_pos_content_c_check() { rf_failed_b; }

# `findModuleEntries` with a key that A does not declare. B reads A's `nsEntries` entries for `Foo`; state 1 changes
# their value, so a fresh compile of B fails and B must compile again and fail. In `rf_nskey`, `Foo` is no declaration
# (a namespace); in `rf_nskey_owned`, Q declares it, so a record of the entries of `Foo` in their declaring module
# would look at Q's. Control: a new declaration in A, which leaves A's entries alone, keeps B.
rf_nskey_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize nsEntries : SimplePersistentEnvExtension (Name × Nat) Unit ←
  registerSimplePersistentEnvExtensionWithPolicy
    (usagePolicy := { declKeyed := true, stateImports := false }) (entryKey? := some Prod.fst) {
      addEntryFn := fun _ _ => ()
      addImportedFn := fun _ => ()
    }
EOF
}
rf_nskey_a() {
  printf 'import T.Attr\n%sopen Lean\nrun_cmd modifyEnv (nsEntries.addEntry · (`Foo, %s))\n%s' "${2:-}" "$1" "${3:-}" > T/A.lean
}
rf_nskey_files() {
  rd_package
  rf_nskey_attr
  rf_nskey_a 11 "$1"
  cat > T/B.lean <<'EOF'
import T.A
open Lean
run_cmd do
  let env ← getEnv
  let some i := env.getModuleHandle? `T.A | throwError "no T.A"
  unless (nsEntries.findModuleEntries env i `Foo Prod.fst).map (·.2) == #[11] do throwError "entries changed"
EOF
}
rf_nskey_s0() { rf_nskey_files ''; }
rf_nskey_s1() { rf_nskey_a 12 ''; }
rf_nskey_c_check() { rf_failed_b; }
rf_nskey_owned_s0() { rf_nskey_files $'import T.Q\n'; printf 'def Foo : Nat := 0\n' > T/Q.lean; }
rf_nskey_owned_s1() { rf_nskey_a 12 $'import T.Q\n'; }
rf_nskey_owned_c_check() { rf_failed_b; }
rf_nskey_control_s0() { rf_nskey_files ''; }
rf_nskey_control_s1() { rf_nskey_a 11 '' $'def unrelated : Nat := 0\n'; }
rf_nskey_control_c_check() { rd_kept; }

# `PersistentEnvExtension.modifyState` hands its callback the state that imports made, for a simple extension its own
# entries with a `Thunk` of the state: B copies the sum of the imported entries of `sumExt` into its own exported
# entries. State 1 changes A's entry from 11 to 12, so a fresh compile of B exports another entry and B must compile.
# Control: a new declaration in A keeps B.
rf_modstate_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize sumExt : SimplePersistentEnvExtension Nat Nat ←
  registerSimplePersistentEnvExtension {
    addEntryFn := (· + ·)
    addImportedFn := fun ess => ess.foldl (fun s es => es.foldl (· + ·) s) 0
  }
EOF
}
rf_modstate_a() { printf 'import T.Attr\nopen Lean\nrun_cmd modifyEnv (sumExt.addEntry · %s)\n%s' "$1" "$2" > T/A.lean; }
rf_modstate_files() {
  rd_package
  rf_modstate_attr
  rf_modstate_a 11 ''
  printf 'import T.A\nopen Lean\nrun_cmd modifyEnv fun env => PersistentEnvExtension.modifyState sumExt env fun (es, s) => (s.get :: es, s)\n' > T/B.lean
}
rf_modstate_s0() { rf_modstate_files; }
rf_modstate_s1() { rf_modstate_a 12 ''; }
rf_modstate_c_check() { rd_built; }
rf_modstate_control_s0() { rf_modstate_files; }
rf_modstate_control_s1() { rf_modstate_a 11 $'def unrelated : Nat := 0\n'; }
rf_modstate_control_c_check() { rd_kept; }

# The specialization cache's entries, which the cache's own reader (`findSpecCache?`) never hands out whole. B checks
# that A's cache holds one entry, through `ModuleData.entries` (`rf_allentries`) or `getModuleEntries`
# (`rf_specentries`). State 1 caches A's key a second time, so a fresh compile of B fails and B must compile again and
# fail. Controls: B reads A's module data but not its entries, after the same edit (`rf_allentries_control`), or the
# same entries after a new declaration in A (`rf_specentries_control`), and is kept.
rf_spec_a() {
  { printf 'import Lean\nrun_meta do\n'
    for _ in $(seq "$1"); do printf '  Lean.Compiler.LCNF.Specialize.cacheSpec (Lean.mkNatLit 7) ``Nat.succ\n'; done
    printf '%s' "$2"; } > T/A.lean
}
rf_spec_files() {
  rd_package
  rf_spec_a 1 ''
  {
    printf 'import T.A\nopen Lean\nrun_cmd do\n  let env ← getEnv\n'
    printf '  let some i := env.getModuleHandle? `T.A | throwError "no T.A"\n'
    printf '  let isSpec (n : Name) := (privateToUserName? n).getD n == `Lean.Compiler.LCNF.Specialize.specCacheExt\n'
    printf '%s\n' "$1"
  } > T/B.lean
}
rf_spec_entries='  let spec := env.header.moduleData[i.toNat]!.entries.filter (isSpec ·.1)
  unless spec.map (·.2.size) == #[1] do throwError "specialization cache changed"'
rf_spec_generic='  let some e := (← persistentEnvExtensionsRef.get).find? (isSpec ·.name) | throwError "no cache"
  unless (e.getModuleEntries env i).size == 1 do throwError "specialization cache changed"'
rf_allentries_s0() { rf_spec_files "$rf_spec_entries"; }
rf_allentries_s1() { rf_spec_a 2 ''; }
rf_allentries_c_check() { rf_failed_b; }
rf_allentries_control_s0() {
  rf_spec_files '  logInfo m!"constants: {env.header.moduleData[i.toNat]!.constNames.size} {isSpec `x}"'
}
rf_allentries_control_s1() { rf_spec_a 2 ''; }
rf_allentries_control_c_check() { rd_kept; }
rf_specentries_s0() { rf_spec_files "$rf_spec_generic"; }
rf_specentries_s1() { rf_spec_a 2 ''; }
rf_specentries_c_check() { rf_failed_b; }
rf_specentries_control_s0() { rf_spec_files "$rf_spec_generic"; }
rf_specentries_control_s1() { rf_spec_a 1 $'def unrelated : Nat := 0\n'; }
rf_specentries_control_c_check() { rd_kept; }

# A usage writer's own table, which no module row describes, read through a generic accessor: B reads how many entries
# A's `Lean.ModuleUsage.ext` (its digests) holds. State 1 adds a declaration to A, which changes that count, so B must
# compile. B's message does not depend on the count: a build without the cutoff writes no such table. Control: the
# same read of A's `Lean.deprecatedModuleExt` entries, which the new declaration leaves alone, keeps B.
rf_owntable_files() {
  rd_package
  printf 'def f : Nat := 1\n' > T/A.lean
  cat > T/B.lean <<EOF
import Lean
import T.A
open Lean
run_cmd do
  let env ← getEnv
  let some i := env.getModuleHandle? \`T.A | throwError "no T.A"
  let some e := (← persistentEnvExtensionsRef.get).find? (fun e => (privateToUserName? e.name).getD e.name == \`$1)
    | throwError "no table"
  let n := (e.getModuleEntries env i).size
  logInfo m!"read: {decide (n + 1 > 0)}"
EOF
}
rf_owntable_s0() { rf_owntable_files Lean.ModuleUsage.ext; }
rf_owntable_s1() { printf 'def f : Nat := 1\ndef g : Nat := 2\n' > T/A.lean; }
rf_owntable_c_check() { rd_built; }
rf_owntable_control_s0() { rf_owntable_files Lean.deprecatedModuleExt; }
rf_owntable_control_s1() { rf_owntable_s1; }
rf_owntable_control_c_check() { rd_kept; }

# An IO-unit initializer's attribute: A's `foo` gains `@[init]`, which B reads through `isIOUnitRegularInitFn`. B names
# `foo` without resolving it (`` `foo ``), so only that read records it. A fresh compile of B then fails, so B must
# compile again and fail.
rf_init_attr_a() { printf '%sdef foo : IO Unit := pure ()\n' "$1" > T/A.lean; }
rf_init_attr_s0() {
  rd_package
  rf_init_attr_a ''
  printf 'import T.A\nimport Lean\nopen Lean\nrun_meta do\n  if isIOUnitRegularInitFn (← getEnv) `foo then throwError "foo is an initializer"\n' > T/B.lean
}
rf_init_attr_s1() { rf_init_attr_a $'@[init]\n'; }
rf_init_attr_c_check() { rf_failed_b; }

# A declaration's own entry in a redirected own table: B reads `neverExtractAttr.hasTag` of A's `root._child`, whose
# inherited answer (`hasNeverExtractAttribute`) is true either way, through `root`'s tag. State 1 tags the child itself,
# so a fresh compile of B fails and B must compile again and fail. Control: the same tag on `other`, which B does not
# read, keeps B.
rf_tag_a() {
  printf '@[never_extract] def root : Nat := 0\n%sdef root.«_child» : Nat := 1\n%sdef other : Nat := 2\n' "$1" "$2" \
    > T/A.lean
}
rf_tag_files() {
  rd_package
  rf_tag_a '' ''
  printf 'import T.A\nimport Lean\nopen Lean\nrun_meta do\n  if neverExtractAttr.hasTag (← getEnv) (Name.mkStr `root "_child") then\n    throwError "the child is tagged"\n' > T/B.lean
}
rf_tag_direct_s0() { rf_tag_files; }
rf_tag_direct_s1() { rf_tag_a $'@[never_extract]\n' ''; }
rf_tag_direct_c_check() { rf_failed_b; }
rf_tag_direct_control_s0() { rf_tag_files; }
rf_tag_direct_control_s1() { rf_tag_a '' $'@[never_extract]\n'; }
rf_tag_direct_control_c_check() { rd_kept; }

# A value an imported initializer leaves in a global: A sets `counter` to 5 in an anonymous initializer, which runs
# while B's imports load. State 1 sets it to 6, so a fresh compile of B fails and B must compile again and fail.
rf_init_state_a() {
  printf 'initialize counter : IO.Ref Nat ← IO.mkRef 0\ninitialize do counter.set %s\n' "$1" > T/A.lean
}
rf_init_state_s0() {
  rd_package
  rf_init_state_a 5
  printf 'import T.A\n#eval show IO Unit from do\n  unless (← counter.get) == 5 do throw (IO.userError "counter changed")\n' > T/B.lean
}
rf_init_state_s1() { rf_init_state_a 6; }
rf_init_state_c_check() { rf_failed_b; }

# A read an extension makes while imports load: `seenExt`'s `addImportedFn` reads A's `f` by name into its state,
# which B reads through `seenValue`. State 1 changes `f` to 2, so a fresh compile of B fails and B must compile again
# and fail. Control: a new declaration in A, which the hook does not read, keeps B.
rf_import_read_attr() {
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize seenExt : PersistentEnvExtension Unit Unit (Option Expr) ←
  registerPersistentEnvExtension {
    mkInitial := pure none
    addImportedFn := fun _ => return ((← read).env.find? (Name.mkSimple "f")).bind (·.value?)
    addEntryFn := fun s _ => s
    exportEntriesFn := fun _ => #[]
  }
def seenValue (env : Environment) : Option Expr := seenExt.getState env
EOF
}
rf_import_read_files() {
  rd_package
  rf_import_read_attr
  printf 'def f : Nat := 1\n' > T/A.lean
  printf 'import T.Attr\nimport T.A\nopen Lean\nrun_cmd do\n  unless seenValue (← getEnv) == some (mkNatLit 1) do throwError "seen value changed"\n' > T/B.lean
}
rf_import_read_s0() { rf_import_read_files; }
rf_import_read_s1() { printf 'def f : Nat := 2\n' > T/A.lean; }
rf_import_read_c_check() { rf_failed_b; }
rf_import_read_control_s0() { rf_import_read_files; }
rf_import_read_control_s1() { printf 'def f : Nat := 1\ndef g : Nat := 0\n' > T/A.lean; }
rf_import_read_control_c_check() { rd_kept; }

# A hook's read reaches an importer that reads nothing of its extension: `checkExt`'s `addImportedFn` throws once A's
# `f` is 2, which fails the import of every module that imports both T.Attr and A. B is such a module and reads nothing
# of `checkExt`; state 1 changes `f` to 2, so a fresh compile of B fails and B must compile again and fail. Control: a
# new declaration in A, which the hook does not read, keeps B.
rf_import_throw_files() {
  rd_package
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize checkExt : PersistentEnvExtension Unit Unit Unit ←
  registerPersistentEnvExtension {
    mkInitial := pure ()
    addImportedFn := fun _ => do
      if ((← read).env.find? (Name.mkSimple "f")).bind (·.value?) == some (mkNatLit 2) then
        throw (IO.userError "f is 2")
    addEntryFn := fun s _ => s
    exportEntriesFn := fun _ => #[]
  }
EOF
  printf 'def f : Nat := 1\n' > T/A.lean
  printf 'import T.Attr\nimport T.A\ntheorem b : True := trivial\n' > T/B.lean
}
rf_import_throw_s0() { rf_import_throw_files; }
rf_import_throw_s1() { printf 'def f : Nat := 2\n' > T/A.lean; }
rf_import_throw_c_check() { rf_failed_b; }
rf_import_throw_control_s0() { rf_import_throw_files; }
rf_import_throw_control_s1() { printf 'def f : Nat := 1\ndef g : Nat := 0\n' > T/A.lean; }
rf_import_throw_control_c_check() { rd_kept; }

# An import callback that observes an imported entry its importer never reads: `entryExt`'s `ofOLeanEntry`, which runs
# for every imported entry while imports load (`finalizePersistentExtensions`), throws on an entry of 2. B imports A's
# entry and reads nothing of `entryExt`. State 1 makes A's entry 2, so a fresh compile of B fails at its import and B
# must compile again and fail. Control: a new declaration in A, which adds no entry, keeps B.
rf_import_entry_a() { printf 'import T.Attr\nrun_meta entryExt.add %s\ndef f : Nat := 0\n%s' "$1" "${2:-}" > T/A.lean; }
rf_import_entry_files() {
  rd_package
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize entryExt : ScopedEnvExtension Nat Nat (List Nat) ←
  registerScopedEnvExtension {
    mkInitial := pure []
    ofOLeanEntry := fun _ n => do
      if n == 2 then throw (IO.userError "an imported entry of 2")
      return n
    toOLeanEntry := id
    addEntry := fun s n => n :: s
  }
EOF
  rf_import_entry_a 1
  printf 'import T.A\ntheorem b : True := trivial\n' > T/B.lean
}
rf_import_entry_s0() { rf_import_entry_files; }
rf_import_entry_s1() { rf_import_entry_a 2; }
rf_import_entry_c_check() { rf_failed_b; }
rf_import_entry_control_s0() { rf_import_entry_files; }
rf_import_entry_control_s1() { rf_import_entry_a 1 $'def g : Nat := 0\n'; }
rf_import_entry_control_c_check() { rd_kept; }

# The same through a persistent extension's own `addImportedFn`, which receives every imported module's entries:
# `rawExt`'s throws when one of them is 2. Its exporter reads only the local entries, which it declares
# (`exportStateImports := false`), so B's own export records no read of the extension's state either.
rf_import_entries_raw_a() {
  printf 'import T.Attr\nopen Lean\nrun_cmd modifyEnv (rawExt.addEntry · %s)\ndef f : Nat := 0\n%s' "$1" "${2:-}" > T/A.lean
}
rf_import_entries_raw_files() {
  rd_package
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize rawExt : PersistentEnvExtension Nat Nat (List Nat × List Nat) ←
  registerPersistentEnvExtensionWithPolicy (exportStateImports := false) {
    mkInitial := pure ([], [])
    addImportedFn := fun ess => do
      if ess.any (·.contains 2) then throw (IO.userError "an imported entry of 2")
      return ([], [])
    addEntryFn := fun (l, s) n => (n :: l, n :: s)
    exportEntriesFn := fun (l, _) => l.toArray
  }
EOF
  rf_import_entries_raw_a 1
  printf 'import T.A\ntheorem b : True := trivial\n' > T/B.lean
}
rf_import_entries_raw_s0() { rf_import_entries_raw_files; }
rf_import_entries_raw_s1() { rf_import_entries_raw_a 2; }
rf_import_entries_raw_c_check() { rf_failed_b; }
rf_import_entries_raw_control_s0() { rf_import_entries_raw_files; }
rf_import_entries_raw_control_s1() { rf_import_entries_raw_a 1 $'def g : Nat := 0\n'; }
rf_import_entries_raw_control_c_check() { rd_kept; }

# A replay that filters on the imported state (`SimplePersistentEnvExtension.replayOfFilter`): `replayExt`'s state is the
# list of its imported entries, and its replay drops a new entry that the state already holds. B adds entry 0 on an
# environment branch and replays the branch onto its environment (`Environment.replayConsts`, as a realization does), so
# whether B keeps and exports the entry depends on A's entry, which B never reads. State 1 makes A's entry 0: a fresh
# compile of B drops its own entry, so B must compile again. Control: a new declaration in A, whose entry stays 1,
# keeps B.
rf_replay_filter_a() {
  printf 'import T.Attr\nopen Lean\nrun_cmd modifyEnv (replayExt.addEntry · %s)\ndef f : Nat := 0\n%s' "$1" "${2:-}" > T/A.lean
}
rf_replay_filter_files() {
  rd_package
  cat > T/Attr.lean <<'EOF'
import Lean
open Lean
initialize replayExt : SimplePersistentEnvExtension Nat (List Nat) ←
  registerSimplePersistentEnvExtension {
    addEntryFn := fun s n => n :: s
    addImportedFn := fun ess => ess.foldl (fun s es => es.foldl (fun s n => n :: s) s) []
    asyncMode := .sync
    replay? := some <| SimplePersistentEnvExtension.replayOfFilter (fun s n => !s.contains n) (fun s n => n :: s)
  }
EOF
  rf_replay_filter_a 1
  cat > T/B.lean <<'EOF'
import T.A
open Lean
run_cmd do
  let env ← getEnv
  setEnv (← env.replayConsts env (replayExt.addEntry env 0))
  logInfo m!"local entries: {replayExt.getEntries (← getEnv)}"
theorem b : True := trivial
EOF
}
rf_replay_filter_s0() { rf_replay_filter_files; }
rf_replay_filter_s1() { rf_replay_filter_a 0; }
rf_replay_filter_c_check() { rd_compiled && rd_message 'local entries: \[\]'; }
rf_replay_filter_control_s0() { rf_replay_filter_files; }
rf_replay_filter_control_s1() { rf_replay_filter_a 1 $'def g : Nat := 0\n'; }
rf_replay_filter_control_c_check() { rd_kept && rd_message 'local entries: \[0\]'; }

# The initializers an import runs: the init runner picks them from each imported module's `[init]` entries. State 1
# gives A a new initializer that sets `counter` to 5, which runs while B's imports load, so a fresh compile of B fails
# and B must compile again and fail. Control: a new declaration in A, which adds no initializer, keeps B.
rf_init_new_a() { printf 'initialize counter : IO.Ref Nat ← IO.mkRef 0\n%s' "$1" > T/A.lean; }
rf_init_new_files() {
  rd_package
  rf_init_new_a ''
  printf 'import T.A\n#eval show IO Unit from do\n  unless (← counter.get) == 0 do throw (IO.userError "counter changed")\n' > T/B.lean
}
rf_init_new_s0() { rf_init_new_files; }
rf_init_new_s1() { rf_init_new_a $'initialize do counter.set 5\n'; }
rf_init_new_c_check() { rf_failed_b; }
rf_init_new_control_s0() { rf_init_new_files; }
rf_init_new_control_s1() { rf_init_new_a $'def unrelated : Nat := 0\n'; }
rf_init_new_control_c_check() { rd_kept; }
# As `module` files B compiles, an accepted miss: the import asks for A's whole table of IR declarations, not for the names it
# runs, and the new declaration is in it. Slice S5i asks by name; then this check goes and B is kept in both forms.
rf_init_new_control_module_c_check() { rd_built && rf_rule question 'modEntries Lean.IR.declMapExt T.A @ir'; }

# A read inside a theorem's proof, which the elaborator may run in a task of its own: B's proof checks A's docstring of
# `f`. State 1 changes the docstring, so a fresh compile of B fails and B must compile again and fail.
rf_async_proof_a() { printf '/-- %s -/\ndef f : Nat := 1\n' "$1" > T/A.lean; }
rf_async_proof_s0() {
  rd_package
  rf_async_proof_a doc1
  cat > T/B.lean <<'EOF'
import T.A
import Lean
open Lean Elab Tactic
theorem t : True := by
  run_tac do
    unless ((← findDocString? (← getEnv) ``f).map (·.trimAscii.copy)) == some "doc1" do throwError "docstring changed"
  trivial
EOF
}
rf_async_proof_s1() { rf_async_proof_a doc2; }
rf_async_proof_c_check() { rf_failed_b; }

# A read on a worker thread: B reads A's `f` by name inside `Task.spawn`. State 1 changes `f`'s value, so a fresh
# compile of B fails and B must compile again and fail.
rf_worker_read_s0() {
  rd_package
  printf 'def f : Nat := 1\n' > T/A.lean
  cat > T/B.lean <<'EOF'
import T.A
import Lean
open Lean
run_cmd do
  let env ← getEnv
  let t := Task.spawn fun _ => (env.find? `f).bind (·.value?)
  unless t.get == some (mkNatLit 1) do throwError "value changed"
EOF
}
rf_worker_read_s1() { printf 'def f : Nat := 2\n' > T/A.lean; }
rf_worker_read_c_check() { rf_failed_b; }

# The import order of cross-module tables: two `@[csimp]` replacements of `f` in Q1 and Q2, of which the last one A
# imports wins, and B compiles a call of `f`. State 1 swaps A's imports, so a fresh compile of B calls the other
# replacement and B must compile, on the `tables` question (C1 R3). Control: a new declaration in A keeps B.
rf_closure_order_files() {
  rd_package
  printf 'def f (n : Nat) : Nat := n\ndef g (n : Nat) : Nat := n\ndef h (n : Nat) : Nat := n\n' > T/Q0.lean
  printf 'import T.Q0\n@[csimp] theorem f_eq_g : @f = @g := rfl\n' > T/Q1.lean
  printf 'import T.Q0\n@[csimp] theorem f_eq_h : @f = @h := rfl\n' > T/Q2.lean
  printf 'import T.Q1\nimport T.Q2\n' > T/A.lean
  printf 'import T.A\ndef k (n : Nat) : Nat := f n\n' > T/B.lean
}
rf_closure_order_s0() { rf_closure_order_files; }
rf_closure_order_s1() { printf 'import T.Q2\nimport T.Q1\n' > T/A.lean; }
rf_closure_order_c_check() { rd_built && rf_rule question tables; }
rf_closure_order_control_s0() { rf_closure_order_files; }
rf_closure_order_control_s1() { printf 'import T.Q1\nimport T.Q2\ndef unrelated : Nat := 0\n' > T/A.lean; }
rf_closure_order_control_c_check() { rd_kept; }

## Damage of a decision's inputs that a Buck2 layer over Lake's verdict accepted (theorem-labs/machcsl-riscv#4840).

# rf_sum FILE: the first 32 hex digits of FILE's SHA-256, or `none` if there is no FILE.
rf_sum() { if [ -f "$1" ]; then sha256sum < "$1" | cut -c1-32; else echo none; fi; }
# rf_note LINE: LINE appended to the case's evidence (`cut/NAME.evidence`), which `rf_show` prints.
rf_note() { printf '%s\n' "$1" >> "../${PWD##*/}.evidence"; }
# The case's evidence, B's decisions and how the state-1 build built the modules of the cases below.
rf_show() {
  sed 's/^/evidence: /' "../${PWD##*/}.evidence" 2>/dev/null
  usage_decision_show "$(rd_dec 1)" T.B | sed 's/^/state 1: /'
  grep -E '(Built|Replayed|Reused|Restored|Unpacked) T\.[ABMS]( |$)' "$(rd_log 1)" | sed 's/^/state 1: /'
  return 0
}

# C5 step 3: a module whose own outputs or record are not what its trace records compiles first, so its importers are
# decided over a good record; `binding` is for a closure record that differs from the part this build loaded. The rows
# below damage A's record before the build that decides B: A compiles or is kept from its store entry, which gives its
# record back, and B's decision is a fresh build's. A record
# that another build removes or replaces after A was checked still gives `binding`: `usageCutoffFacts`,
# `usageCutoffSharedDep`, `usageCutoffModulesRace` and step 7 of `usageDemo`.
# rf_a_built: the state-1 build compiled A.
rf_a_built() { grep -qE 'Built T\.A( |$)' "$(rd_log 1)"; }

# A closure module's contribution record missing (#4840: a missing transitive closure row). B reaches A only through
# M and uses A's `a`. In state 1 A's new source is built alone (`+T.A`) and its `.qcontrib` is removed from beside its
# new `.olean`; the state-1 build puts the same record back, from A's store entry or by a compile, and decides B over it.
# `rf_closure_row`: `a` changes, so B compiles on `a` and fails, as a fresh compile does.
# `rf_closure_row_unread`: a declaration B does not read is added to A, and B is kept;
# `rf_closure_row_control`: the same edit and separate build, with A's `.qcontrib` in place, keeps B and builds no A.
rf_row_files() {
  rd_package
  printf 'def a : Nat := 1\n' > T/A.lean
  printf 'import T.A\ndef m : Nat := 0\n' > T/M.lean
  printf 'import T.M\ntheorem b : a = 1 := rfl\n' > T/B.lean
}
# rf_drop_contrib SOURCE drop|keep: A's source SOURCE; in a built tree, A built alone, then its `.qcontrib` removed
# (`drop`) or left (`keep`); notes A's `.qcontrib` after the separate build and as it is left. The separate build is of
# the source the state-1 build sees: `modulize` runs first, since the harness runs it only after this edit.
rf_drop_contrib() {
  printf '%s' "$1" > T/A.lean
  modulize
  rf_built_tree || return 0
  if ! "$LAKE" build -v +T.A > "../${PWD##*/}.1a.log" 2>&1; then rf_note "the separate build of A failed"; fi
  rf_note "A.qcontrib after the separate build: $(rf_sum "$rf_lib/A.qcontrib")"
  if [ "$2" = drop ]; then rm -f -- "$rf_lib/A.qcontrib"; fi
  rf_note "A.qcontrib now: $(rf_sum "$rf_lib/A.qcontrib")"
}
# A had a `.qcontrib` after its separate build, which was gone (`$1` = dropped) or still there (`$1` = same) when the
# state-1 build started; that build left the same record there, and in the first case it kept A or compiled it again.
rf_row_check() {
  local e="../${PWD##*/}.evidence" sum
  sum=$(sed -nE 's/^A\.qcontrib after the separate build: ([0-9a-f]+)$/\1/p' "$e")
  if [ -z "$sum" ] || [ "$(rf_sum "$rf_lib/A.qcontrib")" != "$sum" ]; then
    echo "A.qcontrib is $(rf_sum "$rf_lib/A.qcontrib"), not '$sum'"; return 1
  fi
  case $1 in
    dropped) grep -qx 'A.qcontrib now: none' "$e" && { rf_a_built || usage_kept "$(rd_dec 1)" T.A; } ;;
    same) grep -qE '^A\.qcontrib now: [0-9a-f]+$' "$e" && ! rf_a_built ;;
  esac
}
rf_closure_row_s0() { rf_row_files; }
rf_closure_row_s1() { rf_drop_contrib $'def a : Nat := 2\n' drop; }
rf_closure_row_c_check() { rf_show; rf_failed_b && rf_rule question 'const a ' && rf_row_check dropped; }
rf_closure_row_unread_s0() { rf_row_files; }
rf_closure_row_unread_s1() { rf_drop_contrib $'def a : Nat := 1\ndef unrelatedA : Nat := 0\n' drop; }
rf_closure_row_unread_c_check() { rf_show; rd_kept && rf_row_check dropped; }
rf_closure_row_control_s0() { rf_row_files; }
rf_closure_row_control_s1() { rf_drop_contrib $'def a : Nat := 1\ndef unrelatedA : Nat := 0\n' keep; }
rf_closure_row_control_c_check() { rf_show; rd_kept && rf_row_check same; }

# A sibling's entry in place of B's (#4840: a sibling module's record accepted under another module's identity). S
# imports A as B does and uses nothing of it; B uses A's `f`. After the state-0 build, B's index names S's entry
# (`rf_sibling_record`); and S's `.olean` replaces B's too (`rf_sibling_record_olean`); or B's index names a copy of
# S's entry whose `identity` is B's, named by its own bytes (`rf_sibling_record_identity`), so that only the trace, which
# names S's identity, tells. State 1 changes `f`, so a fresh compile of B fails and B must compile again and fail, each
# time with `binding` (C5 step 5: an entry names its identity, and its trace names the entry's).
rf_sib_files() {
  rd_package
  printf 'import T.S\n' >> T.lean
  printf 'def f : Nat := 1\n' > T/A.lean
  printf 'import T.A\ntheorem b : f = 1 := rfl\n' > T/B.lean
  printf 'import T.A\ntheorem s : True := trivial\n' > T/S.lean
}
# rf_sib_swap [olean|identity]: S's entry in place of B's, as above; notes B's and S's identities and what B's index
# holds before and after.
rf_sib_swap() {
  rf_built_tree || return 0
  local store b s t name
  store=$(rf_store) b=$(rf_id B) s=$(rf_id S)
  rf_note "identities: B $b, S $s"
  rf_note "B's index was: $(rf_sum "$store/idx/$b")"
  if [ "${1:-}" = identity ]; then
    t=$(mktemp -d)
    python3 - "$store/cas/$(rf_entry S)" "$b" "$t/entry" <<'EOF'
import json, sys
entry = json.load(open(sys.argv[1]))
entry["identity"] = sys.argv[2]
open(sys.argv[3], "w").write(json.dumps(entry, sort_keys=True, separators=(",", ":")))
EOF
    name=$(sha256sum < "$t/entry" | cut -c1-64)
    [ -e "$store/cas/$name" ] || cp -- "$t/entry" "$store/cas/$name"
    printf '["%s"]' "$name" > "$t/idx"
    rf_replace "$store/idx/$b" "$t/idx"
    rm -rf -- "$t"
  else
    rf_replace "$store/idx/$b" "$store/idx/$s"
  fi
  rf_note "B's index now: $(rf_sum "$store/idx/$b"), S's $(rf_sum "$store/idx/$s")"
  if [ "${1:-}" = olean ]; then
    cp --remove-destination -- "$rf_lib/S.olean" "$rf_lib/B.olean"
    rf_note "B.olean now holds S.olean: $(rf_sum "$rf_lib/B.olean")"
  fi
}
# B's and S's identities differ, B's index changed, and it now holds S's, or for `identity` a third one.
rf_sib_check() {
  local e="../${PWD##*/}.evidence" was
  was=$(sed -n "s/^B's index was: //p" "$e")
  rf_damaged && ! grep -qE '^identities: B ([0-9a-f]+), S \1$' "$e" && [ -n "$was" ] &&
    ! grep -qF "B's index now: $was," "$e" &&
    if [ "${1:-}" = identity ]; then
      grep -qE "^B's index now: [0-9a-f]+, S's [0-9a-f]+\$" "$e" && ! grep -qE "^B's index now: ([0-9a-f]+), S's \\1\$" "$e"
    else
      grep -qE "^B's index now: ([0-9a-f]+), S's \\1\$" "$e"
    fi
}
rf_sibling_record_s0() { rf_sib_files; }
rf_sibling_record_s1() { printf 'def f : Nat := 2\n' > T/A.lean; rf_sib_swap; }
rf_sibling_record_c_check() { rf_show; rf_failed_b && rf_rule binding && rf_sib_check; }
rf_sibling_record_olean_s0() { rf_sib_files; }
rf_sibling_record_olean_s1() { printf 'def f : Nat := 2\n' > T/A.lean; rf_sib_swap olean; }
rf_sibling_record_olean_c_check() { rf_show; rf_failed_b && rf_rule binding && rf_sib_check; }
rf_sibling_record_identity_s0() { rf_sib_files; }
rf_sibling_record_identity_s1() { printf 'def f : Nat := 2\n' > T/A.lean; rf_sib_swap identity; }
rf_sibling_record_identity_c_check() { rf_show; rf_failed_b && rf_rule binding && rf_sib_check identity; }

# A stale contribution record of an import (#4840: a stale `.ifc`, Buck's copy of what importers read of a closure
# module). An importer's answers come from A's `.qcontrib`. B uses A's `f` (`rf_files`). In state 1, A's new source is
# built alone, and A's `.qcontrib` of the state-0 build is put back beside its new `.olean`, which A's trace does not
# record: the state-1 build compiles A again and decides B over the record that compile wrote (C5 step 3, above).
# `rf_stale_iface`: state 1 changes `f`, so B compiles on `f` and fails, as a fresh compile does.
# `rf_stale_iface_unread`: state 1 adds a declaration to A that B does not read, and B is kept;
# `rf_stale_iface_control`: the same edit and separate build, with A's `.qcontrib` of that build put back, keeps B and
# builds no A.
rf_stale_parts='A.qcontrib'
# rf_stale SOURCE OLD: A's source SOURCE; in a built tree, A built alone, then its `.qcontrib` of the state-0 build (OLD
# = old) or of that build (OLD = new) put back; notes A's `.olean` and `.qcontrib` of each state and as they are left.
rf_stale() {
  if ! rf_built_tree; then printf '%s' "$1" > T/A.lean; return 0; fi
  local t f s=0
  t=$(mktemp -d)
  for f in A.olean $rf_stale_parts; do if [ -f "$rf_lib/$f" ]; then cp -- "$rf_lib/$f" "$t/0.$f"; fi; done
  printf '%s' "$1" > T/A.lean
  modulize
  if ! "$LAKE" build -v +T.A > "../${PWD##*/}.1a.log" 2>&1; then rf_note "the separate build of A failed"; fi
  for f in A.olean $rf_stale_parts; do if [ -f "$rf_lib/$f" ]; then cp -- "$rf_lib/$f" "$t/1.$f"; fi; done
  if [ "$2" = new ]; then s=1; fi
  for f in $rf_stale_parts; do
    if [ -f "$t/$s.$f" ]; then rm -f -- "$rf_lib/$f"; cp -- "$t/$s.$f" "$rf_lib/$f"; fi
  done
  for f in A.olean $rf_stale_parts; do
    if [ -f "$t/0.$f" ] || [ -f "$t/1.$f" ]; then
      rf_note "$f: state 0 $(rf_sum "$t/0.$f"), state 1 $(rf_sum "$t/1.$f"), now $(rf_sum "$rf_lib/$f")"
    fi
  done
  rm -rf -- "$t"
}
# A's `.olean` is of state 1 and differs from state 0's; its `.qcontrib` is that of state 0 (`$1` = old) or 1 (`$1` =
# new) as noted by `rf_stale`, and differs between the two; the state-1 build compiled A again only in the first case.
rf_stale_check() {
  local e="../${PWD##*/}.evidence" i
  if [ "$1" = old ]; then i=1; else i=2; fi
  grep -qE '^A\.olean: state 0 ([0-9a-f]+), state 1 ([0-9a-f]+), now \2$' "$e" &&
    ! grep -qE '^A\.olean: state 0 ([0-9a-f]+), state 1 \1,' "$e" &&
    grep -qE "^A\\.qcontrib: state 0 ([0-9a-f]+), state 1 ([0-9a-f]+), now \\$i\$" "$e" &&
    ! grep -qE '^A\.qcontrib: state 0 ([0-9a-f]+), state 1 \1,' "$e" &&
    if [ "$1" = old ]; then rf_a_built; else ! rf_a_built; fi
}
rf_stale_iface_s0() { rf_files; }
rf_stale_iface_s1() { rf_stale $'def f : Nat := 2\n' old; }
rf_stale_iface_c_check() { rf_show; rf_failed_b && rf_rule question 'const f ' && rf_stale_check old; }
rf_stale_iface_unread_s0() { rf_files; }
rf_stale_iface_unread_s1() { rf_stale $'def f : Nat := 1\ndef unrelatedA : Nat := 0\n' old; }
rf_stale_iface_unread_c_check() { rf_show; rd_kept && rf_stale_check old; }
rf_stale_iface_control_s0() { rf_files; }
rf_stale_iface_control_s1() { rf_stale $'def f : Nat := 1\ndef unrelatedA : Nat := 0\n' new; }
rf_stale_iface_control_c_check() { rf_show; rd_kept && rf_stale_check new; }

# A resource renamed with its bytes kept (#4840: a module's identity hashed the bytes of its resources, not their
# paths). `res/P.txt` holds `hello`; state 1 renames it to `res/Q.txt`, and the library `needs` it (an `input_file`),
# whose trace is part of B's trace and of its local hash. B reads the resource by a path that another input of B
# gives, so B must compile and name Q, as a fresh build does. `rf_resource_rename`: an option that the library's
# `moreLeanArgs` sets (`Module.leanArgs`, a local input of B). `rf_resource_rename_import`: A's `resPath`, from which
# B's `include_str` takes the path, and which B prints (A's code, which B ran). A rename that reaches B only through
# the declared resource is Lake's own trace's to see, with the cutoff or without it: ../inputPathTrace.
rf_res_lakefile() {
  printf 'name = "test"\ndefaultTargets = ["T"]\n\n%s\n\n[[lean_lib]]\nname = "T"\nneeds = ["res"]\n%s\n' \
    "$1" "$2" > lakefile.toml
}
rf_res_input() { printf '[[input_file]]\nname = "res"\npath = "res/%s.txt"' "$1"; }
rf_res_files() {
  mkdir_t
  printf 'import T.B\n' > T.lean
  mkdir -p res
  printf hello > res/P.txt
  rf_note "res/P.txt: $(rf_sum res/P.txt)"
}
rf_res_rename() { mv -- res/P.txt res/Q.txt; }
# The rename happened in this tree: `res/P.txt` is gone, and `res/Q.txt` holds the bytes `res/P.txt` held in state 0;
# and B's trace holds the resource's (the `res` target is one of B's dependencies, not a key the lakefile ignores).
rf_res_renamed() {
  [ ! -e res/P.txt ] && grep -qx "res/P.txt: $(rf_sum res/Q.txt)" "../${PWD##*/}.evidence" &&
    grep -q "\"$PWD/res" .lake/build/lib/lean/T/B.trace
}
rf_res_args() { printf 'moreLeanArgs = ["-Dtactic.simp.user.exampleString=res/%s.txt"]' "$1"; }
rf_resource_rename_s0() {
  rf_res_lakefile "$(rf_res_input P)" "$(rf_res_args P)"
  rf_res_files
  cat > T/B.lean <<'EOF'
import Lean
open Lean Elab Command
run_cmd do
  let p := (← getOptions).get `tactic.simp.user.exampleString ""
  logInfo m!"resource {p}: {← IO.FS.readFile p}"
EOF
}
rf_resource_rename_s1() { rf_res_rename; rf_res_lakefile "$(rf_res_input Q)" "$(rf_res_args Q)"; }
rf_resource_rename_c_check() {
  rf_show; rd_built && rd_message 'resource res/Q[.]txt: hello' && rf_res_renamed && rf_rule no-entry
}
rf_res_path_a() { printf 'def resPath : System.FilePath := "../res/%s.txt"\n' "$1" > T/A.lean; }
rf_resource_rename_import_s0() {
  rf_res_lakefile "$(rf_res_input P)" ''
  rf_res_files
  rf_res_path_a P
  printf 'import T.A\ndef b : String := include_str resPath\n#eval IO.println s!"resource {resPath}: {b}"\n' > T/B.lean
}
rf_resource_rename_import_s1() { rf_res_rename; rf_res_path_a Q; rf_res_lakefile "$(rf_res_input Q)" ''; }
rf_resource_rename_import_c_check() {
  rf_show; rd_built && rd_message 'resource [.][.]/res/Q[.]txt: hello' && rf_res_renamed
}
