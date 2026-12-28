#!/usr/bin/env bash
# Usage decisions for `module` files (LINUX-2693 follow-up, the design's T1-T23), selected by usageCutoffModules
# rather than all_cases. Every fixture is a `module` file unless its case says otherwise. Each case's state-1 build in
# the cut tree is compared with a fresh build and with a clean build (`run_case`); its `_c_check` asserts which
# modules compiled and which the decision kept, and its `_xfail_check`, if any, the one of those its named expected
# failure (`_xfail`) fails.

# md_package ROOTIMPORTS...: a library `T` whose root module publicly imports ROOTIMPORTS (default T.N)
md_package() {
  printf 'name = "test"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\n' > lakefile.toml
  mkdir_t
  { printf 'module\n'; for m in "${@:-T.N}"; do printf 'public import %s\n' "$m"; done; } > T.lean
}
# md_log STATE: the build log of state STATE (0 or 1) of the case whose cut tree is the current directory
md_log() { printf '../%s.%s.log\n' "${PWD##*/}" "$1"; }
# md_dec STATE: the decision records (DECISION.json lines) of that build
md_dec() { printf '../%s.%s.dec.jsonl\n' "${PWD##*/}" "$1"; }
# md_built MOD: state 1 compiled T.MOD (its elaboration) and did not keep it
md_built() {
  grep -qE "Built T\\.$1( |\$)" "$(md_log 1)" &&
    ! grep -qE "(Replayed|Reused|Restored|Unpacked) T\\.$1( |\$)" "$(md_log 1)"
}
# md_kept MOD: state 1 kept T.MOD (the decision kept an entry instead of compiling it)
md_kept() {
  local status=Replayed
  if [[ ${PWD##*/} = *_cache ]]; then status='(Replayed|Reused|Restored|Unpacked)'; fi
  grep -qE "$status T\\.$1( |\$)" "$(md_log 1)" && ! grep -qE "(Building|Built) T\\.$1( |\$)" "$(md_log 1)"
}
# md_undecided MOD: state 1 neither compiled T.MOD nor decided on it (its trace did not change)
md_undecided() {
  ! grep -qE "(Building|Built) T\\.$1( |\$)" "$(md_log 1)" &&
    ! usage_decision "$(md_dec 1)" "T.$1" verdict > /dev/null
}
# md_failed MOD: state 1 reported an error in T/MOD.lean and did not keep T.MOD
md_failed() {
  grep -qE "error: .*T/$1\\.lean" "$(md_log 1)" && ! grep -qE "Replayed T\\.$1( |\$)" "$(md_log 1)"
}
# md_save_olean MOD: in the cutoff tree after its state-0 build, a copy of T.MOD's `.olean` (for `md_same_olean`)
md_save_olean() {
  local f=.lake/build/lib/lean/T/$1.olean
  if [ -f "$f" ]; then cp "$f" "../${PWD##*/}.$1.olean0"; fi
}
# md_same_olean MOD: T.MOD's `.olean` has the bytes it had after state 0
md_same_olean() { cmp ".lake/build/lib/lean/T/$1.olean" "../${PWD##*/}.$1.olean0"; }
# md_qtrace MOD: the `.qtrace` of T.MOD's last compile or keep, one line per flag and question (`qtrace_dump`)
md_qtrace() { qtrace_dump ".lake/build/lib/lean/T/$1.qtrace"; }
# md_qtrace_has MOD REGEX: T.MOD's `.qtrace` holds a line matching REGEX. The dump is read whole first: a pipe into
# `grep -q` closes at the first match, the dumper then fails on the broken pipe, and under `pipefail` the check failed
# whatever matched
md_qtrace_has() { local q; q=$(md_qtrace "$1") || return 1; grep -qE "$2" <<< "$q"; }
# md_compiled_flag MOD FLAG: state 1 compiled T.MOD for a trace flag, rule `uncacheable` with `flag` FLAG, which
# `usage_decision` prints as `uncacheable:FLAG`
md_compiled_flag() { usage_compiled "$(md_dec 1)" "T.$1" "uncacheable:$2"; }
# md_snap MOD REGEX TAG: the lines of T.MOD's `.qcontrib` (`lake usage dump`) that match REGEX, saved as
# `../CASE.MOD.TAG`; nothing when it has none (a fresh tree before its build). Read whole first, as `md_qtrace_has`
md_snap() {
  local f=.lake/build/lib/lean/T/$1.qcontrib d
  [ -f "$f" ] || return 0
  d=$("$LAKE" usage dump "$f") || return 1
  grep -E "$2" <<< "$d" > "../${PWD##*/}.$1.$3" || true
}
# md_changed MOD TAG0 TAG1: the lines `md_snap` saved under TAG0 exist and differ from those under TAG1
md_changed() { [ -s "../${PWD##*/}.$1.$2" ] && ! cmp -s "../${PWD##*/}.$1.$2" "../${PWD##*/}.$1.$3"; }
# md_decision MOD: the decision on T.MOD in state 1, printed whether or not the case passes
md_decision() { usage_decision_show "$(md_dec 1)" "T.$1"; }

## T1, T2: a statement edit in M that the importers do not read

# T1, public shape: M, N (`public import T.M`), P (`public import T.N`). Only M's unused theorem statement changes:
# M compiles, N and P are kept, and their kept outputs are those of a clean build (`run_case`).
md_t1_m() { printf 'module\npublic theorem t1 : %s := rfl\npublic def u : Nat := 5\n' "$1" > T/M.lean; }
md_t1_public_s0() {
  md_package T.P; md_t1_m '1 = 1'
  printf 'module\npublic import T.M\npublic def n : Nat := u\n' > T/N.lean
  printf 'module\npublic import T.N\npublic def p : Nat := n\n' > T/P.lean
}
md_t1_public_s1() { md_t1_m '2 = 2'; }
md_t1_public_c_check() { md_built M && md_kept N && md_kept P; }

# T2, plain shape: the same with plain imports. N is kept; P's trace does not change (N's `.olean` bytes do not, and
# N does not pass M on), so the cutoff is not asked about P: a control against over-building.
md_t2_plain_s0() {
  md_package T.P; md_t1_m '1 = 1'
  printf 'module\nimport T.M\npublic def n : Nat := u\n' > T/N.lean
  printf 'module\nimport T.N\npublic def p : Nat := n\n' > T/P.lean
}
md_t2_plain_s1() { md_t1_m '2 = 2'; }
md_t2_plain_c_check() { md_built M && md_kept N && md_undecided P; }

## T3, T4: an edit an importer reads

# T3: N uses `u`, whose statement (its type) changes: N compiles.
md_t3_m() { printf 'module\npublic theorem t1 : 1 = 1 := rfl\npublic def u : %s := 5\n' "$1" > T/M.lean; }
md_t3_used_s0() {
  md_package T.P; md_t3_m Nat
  printf 'module\npublic import T.M\npublic def n := u\n' > T/N.lean
  printf 'module\npublic import T.N\npublic def p := n\n' > T/P.lean
}
md_t3_used_s1() { md_t3_m Int; }
md_t3_used_c_check() { md_built M && md_built N; }

# T4: P uses `u`, which it sees only through N's public import of M; N does not use it. N is kept, P compiles.
md_t4_reexport_s0() {
  md_package T.P; md_t3_m Nat
  printf 'module\npublic import T.M\npublic def n : Nat := 0\n' > T/N.lean
  printf 'module\npublic import T.N\npublic def p := u\n' > T/P.lean
}
md_t4_reexport_s1() { md_t3_m Int; }
md_t4_reexport_c_check() { md_kept N && md_built P; }

## T5: an exposed body

md_t5_m() { printf 'module\n@[expose] public def e : Nat := %s\n' "$1" > T/M.lean; }
md_t5_exposed_s0() {
  md_package T.N; md_t5_m 1
  printf 'module\npublic import T.M\ntheorem te : e = 1 := rfl\n' > T/N.lean
}
md_t5_exposed_s1() { md_t5_m 2; }
md_t5_exposed_c_check() { md_failed N; }

## T6: edits that leave the whole serialized exported view unchanged keep M's `.olean` bytes (with usage on), so N
## is not even stale. T6b: a proof edit that changes the exported axiom row changes them.

md_t6_n() { printf 'module\npublic import T.M\npublic def n : Nat := 0\n' > T/N.lean; }
# (i) a comment inside a proof: the same proof term, axioms and reached names
md_t6_proof_m() { printf 'module\npublic theorem t : 1 = 1 := by\n  %s\n  rfl\n' "$1" > T/M.lean; }
md_t6_proof_s0() { md_package T.N; md_t6_proof_m '-- a'; md_t6_n; }
md_t6_proof_s1() { md_save_olean M; md_t6_proof_m '-- a longer comment'; }
md_t6_proof_c_check() { md_built M && md_same_olean M && md_undecided N; }
# (ii) an unexposed def body: the exported form is an axiom of the same type, with no axioms either way
md_t6_body_m() { printf 'module\npublic def d : Nat := %s\n' "$1" > T/M.lean; }
md_t6_body_s0() { md_package T.N; md_t6_body_m 1; md_t6_n; }
md_t6_body_s1() { md_save_olean M; md_t6_body_m 2; }
md_t6_body_c_check() { md_built M && md_same_olean M && md_undecided N; }
# (iii) the body of a private runtime function: its LCNF and IR entries are private; the public `d` calling it is
# exported as an axiom whose exported compiler entry is opaque
md_t6_runtime_m() {
  printf 'module\ndef h (n : Nat) : Nat := n + %s\npublic def d (n : Nat) : Nat := h n\n' "$1" > T/M.lean
}
md_t6_runtime_s0() { md_package T.N; md_t6_runtime_m 1; md_t6_n; }
md_t6_runtime_s1() { md_save_olean M; md_t6_runtime_m 2; }
md_t6_runtime_c_check() { md_built M && md_same_olean M && md_undecided N; }

# T6b: `tt`'s proof starts to use `Classical.choice`, its statement unchanged. M's `.olean` changes (its exported
# axiom row); N1, which prints the axioms, compiles; N3, which does not read `tt`, is kept.
md_t6b_m() { printf 'module\npublic theorem tt : True := %s\n' "$1" > T/M.lean; }
md_t6b_axioms_s0() {
  md_package T.N1 T.N3; md_t6b_m trivial
  printf 'module\npublic import T.M\n#print axioms tt\n' > T/N1.lean
  printf 'module\npublic import T.M\npublic def z : Nat := 0\n' > T/N3.lean
}
md_t6b_axioms_s1() { md_save_olean M; md_t6b_m 'Classical.choice ⟨trivial⟩'; }
md_t6b_axioms_c_check() { ! md_same_olean M && md_built N1 && md_kept N3; }
# N2 uses `tt` without asking for its axioms: kept once the axiom frontier stores only the names a declaration reaches
# (the axiom-frontier member), so that `t2`'s own row does not change. `CheckAxioms.lean` prints `t2`'s axioms, so that
# a kept N2 holding its old row differs from a fresh build.
md_t6b_user_s0() {
  md_package T.N2; md_t6b_m trivial
  printf 'module\npublic import T.M\npublic theorem t2 : True := tt\n' > T/N2.lean
  printf 'import T.N2\n#print axioms t2\n' > CheckAxioms.lean
}
md_t6b_user_s1() { md_t6b_m 'Classical.choice ⟨trivial⟩'; }
md_t6b_user_c_check() { md_built M; }
md_t6b_user_xfail_check() { md_kept N2; }
md_t6b_user_xfail="needs the axiom-frontier member: on this base \`t2\`'s exported axiom row holds \`tt\`'s axioms"

## T7: `import all`

md_t7_m() { printf 'module\ndef h : Nat := %s\ntheorem pt : 1 = 1 := %s\npublic def x : Nat := 0\n' "$1" "$2" > T/M.lean; }
md_t7_n() { printf 'module\nimport all T.M\ntheorem th : h = 3 := rfl\npublic def nx : Nat := 0\n' > T/N.lean; }
md_t7_importall_s0() { md_package T.N; md_t7_m 3 rfl; md_t7_n; }
# N reads the private `h`'s body: an edit to it compiles N (and fails it)
md_t7_importall_s1() { md_t7_m 4 rfl; }
md_t7_importall_c_check() { md_failed N; }
# control: the proof of a private theorem N does not read; theorems have no IR, so `.ir.sig` and `.ir` stay the same
md_t7_ctl_s0() { md_t7_importall_s0; }
md_t7_ctl_s1() { md_t7_m 3 'Eq.refl 1'; }
md_t7_ctl_c_check() { md_built M && { md_kept N || { md_refusal N; false; }; }; }

# md_refusal MOD: why T.MOD was not kept: its decision and its trace's flags, to show a failed keep
md_refusal() {
  md_decision "$1"
  md_qtrace "$1" | grep '^flag ' || true
}

## T8: `meta import`

md_t8_m() {
  printf 'module\npublic meta def helper : Nat := %s\npublic meta def unused : Nat := %s\npublic theorem tu : %s := rfl\n' \
    "$1" "$2" "$3" > T/M.lean
  printf 'macro "mk" : term => `($(Lean.quote helper))\n' >> T/M.lean
}
md_t8_s0() {
  md_package T.N T.N2; md_t8_m 1 7 '1 = 1'
  # N expands M's macro (M is one of its machinery modules) and meta-imports M
  printf 'module\npublic import T.M\nmeta import T.M\npublic def v : Nat := mk\n' > T/N.lean
  # N2 meta-imports M and runs none of its code
  printf 'module\nmeta import T.M\npublic def w : Nat := 0\n' > T/N2.lean
}
# (i) the helper the macro calls: the expansion changes, N compiles
md_t8_used_s0() { md_t8_s0; }
md_t8_used_s1() { md_t8_m 2 7 '1 = 1'; }
md_t8_used_c_check() { md_built N; }
# (ii) an unused meta helper, which changes `.ir`: N, which runs M's `mk` and `helper`, asks for those two and for nothing
# of `unused`, and N2 runs none of M's code, so both are kept, and `run_case` compares what is kept with a clean build; a
# premise checks that M's `.ir` changed. (i) is the control that N compiles for code that it does run
md_t8_unused_ir_s0() { md_t8_s0; }
md_t8_unused_ir_s1() { md_snap M '^output ir ' ir0; md_t8_m 1 8 '1 = 1'; }
md_t8_unused_ir_c_check() {
  md_snap M '^output ir ' ir1 || return 1
  md_built M && md_kept N && md_kept N2 && md_changed M ir0 ir1
}
# (iii) an unused theorem's statement (`.olean` changes, `.ir.sig` and `.ir` do not): neither N nor N2 asks for it, so
# both are kept, and `run_case` compares what is kept with a clean build
md_t8_stmt_s0() { md_t8_s0; }
md_t8_stmt_s1() { md_t8_m 1 7 '2 = 2'; }
md_t8_stmt_c_check() { md_built M && md_kept N && md_kept N2; }

## T9, T10: a private body that only the kernel unfolds

# Each proof is `decide +kernel`, which the elaborator hands to the kernel without unfolding the definitions it names.
# The definitions are `noncomputable`, so they have no IR and an edit of their bodies leaves every `.ir` as it was: the
# IR pins, which pin the `.ir` of each module whose IR the reader loads, cannot fire. The kernel's lookup of each
# unfolded name is a by-name read, which the reader's record keeps whole for a `module` file (design R3.9; the level
# guard that once pinned the body's module whole is removed).

# T9, a non-module reader (as usageCutoff's K/U/N): N loads U privately, K loaded U's exported level. An edit to U's
# private body makes N's proof false: N must compile.
md_t9_u() { printf 'module\npublic noncomputable def d : Nat := %s\n' "$1" > T/U.lean; }
md_t9_guard_nonmodule_s0() {
  md_package T.N; md_t9_u 1
  printf 'module\npublic import T.U\npublic noncomputable def c : Nat := d\n' > T/K.lean
  printf 'import T.K\ntheorem t : c = 1 := by decide +kernel\n' > T/N.lean
  # the root is a non-module file too (a `module` cannot import one)
  printf 'import T.N\n' > T.lean
}
md_t9_guard_nonmodule_s1() { md_t9_u 2; }
md_t9_guard_nonmodule_c_check() { md_decision N; md_failed N; }

# T10, a module reader: N loads L with `import all`, K loaded L's exported level; N's proof unfolds K's exposed `k` to
# L's `x`, whose private body N sees. An edit to that body makes the proof false: N must compile.
md_t10_l() { printf 'module\npublic noncomputable def x : Nat := %s\n' "$1" > T/L.lean; }
md_t10_guard_module_s0() {
  md_package T.N; md_t10_l 1
  printf 'module\npublic import T.L\n@[expose] public noncomputable def k : Nat := x\n' > T/K.lean
  printf 'module\nimport all T.L\npublic import T.K\ntheorem tk : k = 1 := by decide +kernel\n' > T/N.lean
}
md_t10_guard_module_s1() { md_t10_l 2; }
md_t10_guard_module_c_check() { md_decision N; md_failed N; }

## T11: a kind change with the same exported axiom

md_t11_m() { printf 'module\npublic %s f : True := trivial\n' "$1" > T/M.lean; }
md_t11_kind_s0() { md_package T.N; md_t11_m theorem; printf 'module\npublic import T.M\n#print f\n' > T/N.lean; }
md_t11_kind_s1() { md_t11_m def; }
md_t11_kind_c_check() { md_built N; }

## T12: a new runtime initializer in a data-bearing `meta import` or `import all` module, which the importer runs

md_t12_init_s0() {
  md_package T.N T.N2; printf 'module\npublic def m0 : Nat := 0\n' > T/M.lean
  printf 'module\nmeta import T.M\npublic def nv : Nat := 0\n' > T/N.lean
  printf 'module\nimport all T.M\npublic def nv2 : Nat := 0\n' > T/N2.lean
}
md_t12_init_s1() {
  printf 'module\npublic def m0 : Nat := 0\ninitialize boom : Unit ← throw (IO.userError "boom")\n' > T/M.lean
}
md_t12_init_c_check() { md_failed N && md_failed N2; }

## T13: a lost public re-export, with the same loaded modules, order and data levels

md_t13_x() { printf 'module\n%s T.Y\npublic def xv : Nat := 0\n' "$1" > T/X.lean; }
md_t13_reexport_lost_s0() {
  md_package T.N; printf 'module\npublic def YT : Type := Nat\n' > T/Y.lean
  md_t13_x 'public import'
  printf 'module\nimport T.Y\npublic import T.X\npublic def z : YT → YT := id\n' > T/N.lean
}
md_t13_reexport_lost_s1() { md_t13_x import; }
md_t13_reexport_lost_c_check() { md_failed N; }

## T14: an exported compiler helper whose name is private and whose kernel declaration is absent from E

# M's macro calls `h`, a meta definition, through compiled helpers whose names are private (`_aux_T_M___macroRules_…`)
# and which have no kernel declaration. N asks a `const` question of such a helper, answered from M's rows, so an
# edit of `h` compiles N on that question (its decision record names it).
md_t14_m() {
  printf 'module\nmeta def h (n : UInt8) : UInt8 := n + %s\n' "$1" > T/M.lean
  printf 'macro "mk" : term => `($(Lean.quote (h 1).toNat))\n' >> T/M.lean
}
md_t14_private_meta_s0() {
  md_package T.N; md_t14_m 1
  printf 'module\npublic import T.M\npublic def v : Nat := mk\n' > T/N.lean
}
md_t14_private_meta_s1() { md_t14_m 2; }
md_t14_private_meta_c_check() {
  md_decision N
  md_built N && usage_compiled "$(md_dec 1)" T.N question "const _aux_T_M___macroRules_termMk_1"
}

## T15: exposure changes E and not P

# M's rows of `d` in its contribution record (`lake usage dump`): what `d` means (`semantic`, `exact`) changes in the
# exported view when `d` loses `@[expose]`, and does not in the private view. A row's other hashes (`value`, `sig`) can
# change in both views.
md_t15_m() { printf 'module\n%spublic def d : Nat := 1\n' "$1" > T/M.lean; }
md_t15_expose_s0() {
  md_package T.N T.N2; md_t15_m '@[expose] '
  # (a) a plain public importer whose exposed body needs `d` unfolded in the public view
  printf 'module\npublic import T.M\n@[expose] public def w : (if d = 1 then Nat else Bool) := (0 : Nat)\n' > T/N.lean
  # (b) the same through `import all`: it loads M's private data, and the public view still decides
  printf 'module\npublic import T.M\nimport all T.M\n@[expose] public def w2 : (if d = 1 then Nat else Bool) := (0 : Nat)\n' \
    > T/N2.lean
}
md_t15_expose_s1() { md_snap M '^const \[(exported|private)\] d ' d0; md_t15_m ''; }
# md_t15_row VIEW STATE: what `d` means in VIEW, `md_snap`ped under STATE; nothing when M has no such row, or more than one
md_t15_row() {
  awk -v v="[$1]" '$1 == "const" && $2 == v && $3 == "d" { n++; r = $5 " " $6 " " $7 " " $8 } END { if (n == 1) print r }' \
    "../${PWD##*/}.M.$2"
}
md_t15_expose_c_check() {
  local e0 e1 p0 p1
  # which check compiled N2 (the exported-view reads of an `import all` reader, or another)
  md_decision N2
  md_snap M '^const \[(exported|private)\] d ' d1 || return 1
  md_failed N && md_failed N2 &&
    # E changes, P does not: both rows exist in each state, the exported one differs, the private one does not
    e0=$(md_t15_row exported d0) && e1=$(md_t15_row exported d1) &&
    p0=$(md_t15_row private d0) && p1=$(md_t15_row private d1) &&
    [ -n "$e0" ] && [ -n "$e1" ] && [ -n "$p0" ] && [ -n "$p1" ] && [ "$e0" != "$e1" ] && [ "$p0" = "$p1" ]
}

## T18: read-elision across views

# N loads L with `import all` and K (which reaches L's `x` through its exposed `k`) publicly; N reads `x` by name in
# the private view (`#print x`). N's trace must ask a `const` question of `x`, whatever path of K's exported digests
# reaches `x`, and an edit to `x`'s private body compiles N. The definitions are `noncomputable`, so no IR of theirs
# exists (T9).
md_t18_elision_s0() {
  md_package T.N; md_t10_l 1
  printf 'module\npublic import T.L\n@[expose] public noncomputable def k : Nat := x\n' > T/K.lean
  printf 'module\nimport all T.L\npublic import T.K\npublic noncomputable def nk : Nat := k\n#print x\n' > T/N.lean
}
md_t18_elision_s1() { md_t10_l 2; }
md_t18_elision_c_check() {
  md_decision N
  # N's trace asks the `const` question of `x`, and the edit compiles N on it (not for want of an entry)
  md_built N && md_qtrace_has N '^question [0-9]+: const x ' && usage_compiled "$(md_dec 1)" T.N question 'const x '
}

## T19: server mode records are refused

md_t19_server_s0() {
  printf 'name = "test"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "T"\nmoreLeanArgs = ["-DElab.inServer=true"]\n' \
    > lakefile.toml
  mkdir_t; printf 'module\npublic import T.N\n' > T.lean
  printf 'module\npublic def m : Nat := 0\n' > T/M.lean
  printf 'module\npublic import T.M\npublic def n : Nat := m\n' > T/N.lean
}
md_t19_server_s1() { printf 'module\npublic def m : Nat := 0\npublic theorem z : 1 = 1 := rfl\n' > T/M.lean; }
md_t19_server_c_check() {
  md_decision N
  md_built N && md_qtrace_has N '^flag serverImports(:|$)' && md_compiled_flag N serverImports
}

## T20: `leanir` keeps its complete trace: a kept elaboration does not keep IR and C

md_t20_m() { printf 'module\npublic def f (n : Nat) : Nat := n + 1\n%b' "$1" > T/M.lean; }
md_t20_leanir_s0() {
  printf 'name = "test"\ndefaultTargets = ["app"]\n[leanOptions]\ncompiler.postponeCompile = true\n[[lean_lib]]\nname = "T"\n[[lean_exe]]\nname = "app"\nroot = "Main"\n' \
    > lakefile.toml
  mkdir_t; printf 'module\npublic import T.N\n' > T.lean
  md_t20_m ''
  printf 'module\npublic import T.M\npublic def g (n : Nat) : Nat := f n\n' > T/N.lean
  printf 'import T.N\ndef main : IO Unit := IO.println (g 1)\n' > Main.lean
}
# a new public definition changes M's `.ir.sig`; N does not use it
md_t20_leanir_s1() { md_t20_m 'public def extra : Nat := 7\n'; }
md_t20_leanir_c_check() { md_kept N && grep -qE 'Built T\.N:irArts( |$)' "$(md_log 1)"; }

## T23: an import that needs only E gets no IR pin

# M postpones its code generation; M's unused theorem statement and a private runtime body change, so both its `.olean`
# and its `.ir` change. N's plain public import loads only M's `.olean`: N is kept.
md_t23_m() {
  printf 'module\npublic theorem t1 : %s := rfl\ndef h (n : Nat) : Nat := n + %s\npublic def d (n : Nat) : Nat := h n\n' \
    "$1" "$2" > T/M.lean
}
md_t23_no_ir_pin_s0() {
  printf 'name = "test"\ndefaultTargets = ["T"]\n[leanOptions]\ncompiler.postponeCompile = true\n[[lean_lib]]\nname = "T"\n' \
    > lakefile.toml
  mkdir_t; printf 'module\npublic import T.N\n' > T.lean
  md_t23_m '1 = 1' 1
  printf 'module\npublic import T.M\npublic def n0 : Nat := 0\n' > T/N.lean
}
md_t23_no_ir_pin_s1() { md_t23_m '2 = 2' 2; }
md_t23_no_ir_pin_c_check() { md_built M && md_kept N; }

## T24-T27: instance observations through the exported view and through `import all`

# md_inst_m PRIO_A PRIO_PA EXTRA: M with a class `C`, the public instance `a` (priority PRIO_A), the public instance `b`
# (priority 20), the private instance `pa` (priority PRIO_PA) and the public `k`; EXTRA follows
md_inst_m() {
  printf 'module\npublic class C where x : Nat\npublic instance (priority := %s) a : C := ⟨1⟩\n' "$1" > T/M.lean
  printf 'public instance (priority := 20) b : C := ⟨2⟩\ninstance (priority := %s) pa : C := ⟨3⟩\n' "$2" >> T/M.lean
  printf 'public def k : Nat := 1\n%s' "${3:-}" >> T/M.lean
}
# T24: N resolves `C` through its plain public import: the priority of `a` decides which instance it unfolds. Raising
# it above `b`'s makes N's proof false: N compiles and fails.
md_t24_inst_priority_s0() {
  md_package T.N; md_inst_m 10 5
  printf 'module\npublic import T.M\ntheorem tn : C.x = 2 := rfl\npublic def nx : Nat := 0\n' > T/N.lean
}
md_t24_inst_priority_s1() { md_inst_m 30 5; }
md_t24_inst_priority_c_check() { md_failed N; }
# T25: N loads M with `import all`, so it sees the private instance `pa`, which wins at priority 30; lowering it below
# `b`'s makes N's proof false: N compiles and fails.
md_t25_inst_importall_s0() {
  md_package T.N; md_inst_m 10 30
  printf 'module\nimport all T.M\ntheorem tn : C.x = 3 := rfl\npublic def nx : Nat := 0\n' > T/N.lean
}
md_t25_inst_importall_s1() { md_inst_m 10 5; }
md_t25_inst_importall_c_check() { md_failed N; }
# T26: N uses only `k`; the priority of `a`, an instance N never resolves, changes: N is kept. An exported instance
# entry is in its own declaration's exported digest, not in every declaration's of its module.
md_t26_inst_other_s0() {
  md_package T.N; md_inst_m 10 5
  printf 'module\npublic import T.M\npublic def n : Nat := k\n' > T/N.lean
}
md_t26_inst_other_s1() { md_inst_m 30 5; }
md_t26_inst_other_c_check() { md_built M && md_kept N; }
# T27: N's `n := D.x` elaborates only through M's default instance `dn`; M drops `@[default_instance]`: N compiles and
# fails.
md_t27_default_m() {
  printf 'module\npublic class D (α : Type) where x : α\n%spublic instance dn : D Nat := ⟨5⟩\n' "$1" > T/M.lean
}
md_t27_default_inst_s0() {
  md_package T.N; md_t27_default_m '@[default_instance] '
  printf 'module\npublic import T.M\npublic def n := D.x\n' > T/N.lean
}
md_t27_default_inst_s1() { md_t27_default_m ''; }
md_t27_default_inst_c_check() { md_failed N; }

## T28: a proof edit from `rfl` to a proof that is not `rfl` drops the public `@[defeq]` tag (`Lean.defeqAttr`), which
## is part of the exported view: N's `dsimp only [t]` reads it, so N compiles and fails.
md_t28_m() {
  printf 'module\n@[expose] public def f (n : Nat) : Nat := n + 1\npublic theorem t : f 1 = 2 := %s\n' "$1" > T/M.lean
}
md_t28_defeq_s0() {
  md_package T.N; md_t28_m rfl
  printf 'module\npublic import T.M\nexample : f 1 = 2 := by dsimp only [t]\npublic def nz : Nat := 0\n' > T/N.lean
}
md_t28_defeq_s1() { md_t28_m 'by simp [f]'; }
md_t28_defeq_c_check() { md_failed N; }

## T29: an exported-view change that no private-level row records

# A private declaration is in its module's exported view only if `backward.privateInPublic` was set where it was
# declared (`AddDecl.lean:149-155`): its private data, its kind and its name are the same either way, so no row of the
# private view records the difference. N loads M with `import all` and `public import` (an import gives the public
# view only if it is public: `Environment.lean:3342-3347`) and, with the option set itself, names M's private `d` in
# a public exposed body, which it elaborates against M's exported view. M declares `d` without the option: `d` leaves
# M's exported view, and N's public body no longer elaborates. Only N's reads of M's exported view (`usedE`,
# `foundE`) see the change.
md_t29_m() {
  printf 'module\n%sprivate def d : Nat := 1\npublic def m0 : Nat := 0\n' "$1" > T/M.lean
}
md_t29_private_in_public_s0() {
  md_package T.N; md_t29_m $'set_option backward.privateInPublic true\n'
  printf 'module\npublic import T.M\nimport all T.M\nset_option backward.privateInPublic true\n@[expose] public def w : Nat := d\n' \
    > T/N.lean
}
md_t29_private_in_public_s1() { md_t29_m ''; }
md_t29_private_in_public_c_check() { md_decision N; md_failed N; }
# The same with `d` exposed (`@[expose] private def`), so that `d` is exported as itself, not as an axiom, under the
# option: the original-kind table (`privateConstKindsExt`) has no row for `d` in either state.
md_t29b_m() {
  printf 'module\n%s@[expose] private def d : Nat := 1\npublic def m0 : Nat := 0\n' "$1" > T/M.lean
}
md_t29b_exposed_private_s0() {
  md_package T.N; md_t29b_m $'set_option backward.privateInPublic true\n'
  printf 'module\npublic import T.M\nimport all T.M\nset_option backward.privateInPublic true\n@[expose] public def w : Nat := d\n' \
    > T/N.lean
}
md_t29b_exposed_private_s1() { md_t29b_m ''; }
md_t29b_exposed_private_c_check() { md_decision N; md_failed N; }

## T30: a private body reached by iteration over the imported constants, not by name

# N, a non-module file, loads U privately (as in T9, where K loaded U's exported level) and walks every imported
# constant (`ConstMap.toList`, which records a read of all imported data: `ConstTrie.lean:743-744`, `noteFoundAll`),
# finds `d` and prints its value, without looking `d` up by name. An edit to `d`'s private body changes N's message, so
# N must compile: through its record of the read of everything (`foundAll`), which the guard and the by-name rule do
# not supply (control `no-found-all` removes the guard and that check). The body is `noncomputable`, so the IR pins
# cannot fire (T9).
md_t30_iteration_s0() {
  md_package T.N; md_t9_u 1
  printf 'module\npublic import T.U\npublic noncomputable def c : Nat := d\n' > T/K.lean
  cat > T/N.lean <<'EOF'
import T.K
import Lean
open Lean in
#eval show CoreM Unit from do
  let mut out := ""
  for (n, ci) in (← getEnv).constants.toList do
    if n == `d then
      if let some v := ci.value? then out := out ++ s!"{v}"
  logInfo m!"d is {out}"
EOF
  printf 'import T.N\n' > T.lean
}
md_t30_iteration_s1() { md_t9_u 2; }
md_t30_iteration_c_check() { md_decision N; md_built N; }

## T31: a `module` file compiled again from unchanged source

# M is a `module` file with compiled code (`f`) and a macro; N, a non-`module` file, loads every part of M, its IR
# included. State 1 removes M's outputs, its trace and its store entry (else the decision keeps M from the store: its
# source and every answer it depends on are the same), so Lake compiles M again from the same text, and adds an
# unused definition to O, which N also imports, so N is stale. Every output of M must have the bytes it had (the
# `.olean` parts and the IR are deterministic), and N must then be kept: no answer it depends on changed.
md_t31_m_outputs() { ls .lake/build/lib/lean/T/M.{olean,olean.server,olean.private,ir,ir.sig} 2>/dev/null; }
md_t31_rebuild_s0() {
  md_package T.N
  printf 'module\npublic def f (n : Nat) : Nat := n + 1\nmacro "mk" : term => `(f 1)\n' > T/M.lean
  printf 'def o : Nat := 0\n' > T/O.lean
  printf 'import T.M\nimport T.O\ndef n : Nat := mk\n' > T/N.lean
  printf 'import T.N\n' > T.lean
}
md_t31_rebuild_s1() {
  local f
  mkdir -p "../${PWD##*/}.m0"
  for f in $(md_t31_m_outputs); do cp "$f" "../${PWD##*/}.m0/"; done
  rm -f .lake/build/lib/lean/T/M.* .lake/build/ir/T/M.* 2>/dev/null || true
  # M's store entry: the index of the identity state 0 compiled M under (a fresh tree, not built yet, has none)
  local id
  if id=$(usage_decision "$(md_dec 0)" T.M identity 2>/dev/null) && [ -n "$id" ] && [ "$id" != null ]; then
    rm -f "$(usage_store)/idx/$id"
  fi
  printf 'def o : Nat := 0\ndef o2 : Nat := 0\n' > T/O.lean
}
md_t31_rebuild_c_check() {
  local f ok=0
  md_decision N
  md_built M || { echo "T31: M was not compiled again"; ok=1; }
  [ -n "$(ls "../${PWD##*/}.m0")" ] || { echo "T31: no saved output of M"; ok=1; }
  for f in "../${PWD##*/}.m0"/*; do
    cmp "$f" ".lake/build/lib/lean/T/${f##*/}" || { echo "T31: ${f##*/} differs after a rebuild from the same text"; ok=1; }
  done
  md_kept N || ok=1
  return $ok
}

## T32: an import callback that observes an imported entry the importer never reads

# X registers a scoped extension whose `ofOLeanEntry` (run at import, `finalizePersistentExtensions`) throws on an
# entry of 2. L adds an entry to it; N imports L and never reads the extension. State 1 makes L's entry 2: a fresh
# build of N fails at its import, so N must compile, though none of its records names the extension.
md_t32_x() {
  cat <<'EOF'
open Lean in
INITIALIZE thrExt : ScopedEnvExtension Nat Nat (List Nat) ←
  registerScopedEnvExtension {
    mkInitial := pure []
    ofOLeanEntry := fun _ n => do
      if n == 2 then throw (IO.userError "an imported entry of 2")
      return n
    toOLeanEntry := id
    addEntry := fun s n => n :: s
  }
EOF
}
# T32 with plain files: the usage cutoff of plain files at the base has the same gap
md_t32_plain_l() { printf 'import T.X\nrun_meta thrExt.add %s\ndef l : Nat := 0\n' "$1" > T/L.lean; }
md_t32_callback_plain_s0() {
  md_package T.N
  { printf 'import Lean\n'; md_t32_x | sed 's/^INITIALIZE/initialize/'; } > T/X.lean
  md_t32_plain_l 1
  printf 'import T.L\ndef n : Nat := 0\n' > T/N.lean
  printf 'import T.N\n' > T.lean
}
md_t32_callback_plain_s1() { md_t32_plain_l 2; }
md_t32_callback_plain_c_check() { md_decision N; md_failed N; }
# T32 with `module` files: L meta-imports X publicly, so that N loads X's IR, runs its initializer and registers the
# extension before it imports L's entries
md_t32_module_l() {
  printf 'module\npublic import T.X\npublic meta import T.X\nrun_meta thrExt.add %s\npublic def l : Nat := 0\n' "$1" > T/L.lean
}
md_t32_callback_module_s0() {
  md_package T.N
  { printf 'module\npublic import Lean\n'; md_t32_x | sed 's/^INITIALIZE/public initialize/'; } > T/X.lean
  md_t32_module_l 1
  printf 'module\nimport T.L\npublic def n : Nat := 0\n' > T/N.lean
}
md_t32_callback_module_s1() { md_t32_module_l 2; }
md_t32_callback_module_c_check() { md_decision N; md_failed N; }

## T33, T34: an `import all` reader's observations of the exported view that find nothing, or ask only for presence

# M declares the private `d`, first without `backward.privateInPublic`, so that `d` is absent from M's exported view, then
# with it, so that `d` is present (the reverse of T29). N loads M with `import all` and `public import`, and runs its
# probe at elaboration (`run_meta`, so N imports `Lean` and meta-imports it).
md_t33_m() { printf 'module\n%sprivate def d : Nat := 1\npublic def m0 : Nat := 0\n' "$1" > T/M.lean; }
# T33: N looks `d` up by name in the exported view (`find?` under `setExporting true`): a miss in state 0, a hit in
# state 1, which changes N's message. The miss is an observation of the exported view (`foundE` with the absent digest).
md_t33_absent_found_s0() {
  md_package T.N; md_t33_m ''
  cat > T/N.lean <<'EOF'
module
public import T.M
import all T.M
import Lean
meta import Lean
open Lean in
run_meta logInfo m!"exported d: {((← getEnv).setExporting true |>.find? (mkPrivateNameCore `T.M `d)).isSome}"
public def nz : Nat := 0
EOF
}
md_t33_absent_found_s1() { md_t33_m $'set_option backward.privateInPublic true\n'; }
md_t33_absent_found_c_check() { md_decision N; md_built N; }
# T34: N asks only whether `d` is in the exported view (`contains` under `setExporting true`). M's private inventory is
# the same in both states; its exported names are not.
md_t34_exported_contains_s0() {
  md_package T.N; md_t33_m ''
  cat > T/N.lean <<'EOF'
module
public import T.M
import all T.M
import Lean
meta import Lean
open Lean in
run_meta logInfo m!"exported d: {(← getEnv).setExporting true |>.contains (mkPrivateNameCore `T.M `d)}"
public def nz : Nat := 0
EOF
}
md_t34_exported_contains_s1() { md_t33_m $'set_option backward.privateInPublic true\n'; }
md_t34_exported_contains_c_check() { md_decision N; md_built N; }

## T36-T39: P loads M for its IR only, through a `meta` import of K and K's private import of M

# P imports K and `meta import`s it too, K privately imports M, so P's compile loads M's IR but none of its data
# (`importModulesCore`: the `meta` import makes the walk need IR, and K's private import of M gives no data), as
# Batteries.Tactic.Basic loads Batteries.Tactic.Lint.Misc through Batteries.Util.ProofWanted. P reads only `k`. Each
# state-1 edit is a theorem or an import, which changes no IR. The decision checks only the answers P's compile asked
# for (the approved spec's R1 drops the closure check): an edit that changes which modules P's compile loads, or how,
# but no answer P asked for keeps P, and the harness compares its outputs with a clean build's. Each such case checks a
# premise, that the edited module's imports did change (its contribution record's `import` lines, `md_snap`).
md_t36_m() { printf 'module\npublic def m : Nat := 1\n' > T/M.lean; }
md_t36_k() { printf 'module\n%s T.M\npublic def k : Nat := 1\n%s' "$1" "${2:-}" > T/K.lean; }
md_t36_l() { printf 'module\n%spublic def l : Nat := 0\n' "${1:-}" > T/L.lean; }
md_t36_files() {
  md_package T.P; md_t36_m; md_t36_k import; md_t36_l
  printf 'module\npublic import T.K\npublic meta import T.K\npublic import T.L\npublic def p : Nat := k\n' > T/P.lean
}
md_t36_k2() { printf 'public theorem k2 : True := trivial\n'; }
# T36: K gains a theorem P does not read: P is kept.
md_t36_private_unread_s0() { md_t36_files; }
md_t36_private_unread_s1() { md_t36_k import "$(md_t36_k2)"$'\n'; }
md_t36_private_unread_c_check() { md_decision P; md_kept P; }
# T37: K's import of M becomes public, so P's compile now loads M's data; no answer P asked for changes: P is kept.
md_t37_turns_public_s0() { md_t36_files; }
md_t37_turns_public_s1() { md_snap K '^import ' i0; md_t36_k 'public import'; }
md_t37_turns_public_c_check() { md_decision P; md_snap K '^import ' i1 || return 1; md_kept P && md_changed K i0 i1; }
# T38: K's import of M becomes `import all`: K's header changes, no answer P asked for does: P is kept.
md_t38_import_all_s0() { md_t36_files; }
md_t38_import_all_s1() { md_snap K '^import ' i0; md_t36_k 'import all'; }
md_t38_import_all_c_check() { md_decision P; md_snap K '^import ' i1 || return 1; md_kept P && md_changed K i0 i1; }
# T39: L, which P loads with data, gains a public import of M: a new path to M's data, and no answer P asked for
# changes: P is kept.
md_t39_new_path_s0() { md_t36_files; }
md_t39_new_path_s1() { md_snap L '^import ' i0; md_t36_l $'public import T.M\n'; }
md_t39_new_path_c_check() { md_decision P; md_snap L '^import ' i1 || return 1; md_kept P && md_changed L i0 i1; }
# Control: P a non-`module` file, which loads every part of its closure, M included, with data; the edit of T36 keeps
# it before and after the change.
md_t36_plain_ctl_s0() {
  md_t36_files
  printf 'import T.K\nimport T.L\ndef p : Nat := k\n' > T/P.lean
  printf 'import T.P\n' > T.lean
}
md_t36_plain_ctl_s1() { md_t36_private_unread_s1; }
md_t36_plain_ctl_c_check() { md_decision P; md_kept P; }

# T40: M, which P loads for its IR only, changes the value of `m`, which K's `k` computes and P runs at elaboration
# (`#eval k`, through its `meta import` of K): P's output changes, so P compiles. M has no row with data in P's record,
# so only its whole pin (a row without data, `UsageSidecar.pins`) catches it.
md_t40_files() {
  md_package T.P; printf 'module\npublic def m : Nat := %s\n' "$1" > T/M.lean
  printf 'module\nimport T.M\npublic def k : Nat := m\n' > T/K.lean
  printf 'module\npublic import T.K\npublic meta import T.K\n#eval k\npublic def p : Nat := 0\n' > T/P.lean
}
md_t40_ir_only_edit_s0() { md_t40_files 1; }
md_t40_ir_only_edit_s1() { printf 'module\npublic def m : Nat := 2\n' > T/M.lean; }
md_t40_ir_only_edit_c_check() { md_decision P; md_built P; }

## T41-T44: a change of K's imports that P's answers do not see

# P, K, A, B, M and N are plain files; Z is a `module` file deep in the closure (M imports it), so the closure holds a
# `module` file while every direct import of P is plain. P imports K and reads `k`. The decision checks only the answers
# P's compile asked for (R1 drops the closure check, which once composed K's load order into P's key): a change of K's
# imports that changes no such answer keeps P, and the harness compares P's outputs with a clean build's. T42-T44 check
# a premise, that K's imports did change (its contribution record's `import` lines, `md_snap`).
md_t41_files() {
  md_package T.P
  printf 'module\npublic def z : Nat := 0\n' > T/Z.lean
  printf 'import T.Z\ndef m : Nat := z\n' > T/M.lean
  printf 'import T.M\ndef a : Nat := m\n' > T/A.lean
  printf 'def b : Nat := 2\n' > T/B.lean
  printf 'def n : Nat := 3\n' > T/N.lean
  printf '%sdef k : Nat := 1\n' "$1" > T/K.lean
  printf 'import T.K\ndef p : Nat := k\n' > T/P.lean
  printf 'import T.P\n' > T.lean
}
# T41: K gains an import of M, which its closure already reaches earlier through A (the h00 shape): K's load order,
# and so P's, does not change, so P is kept. T41b: the same import removed.
md_t41_ineffective_add_s0() { md_t41_files $'import T.A\n'; }
md_t41_ineffective_add_s1() { md_t41_files $'import T.A\nimport T.M\n'; }
md_t41_ineffective_add_c_check() { md_decision P; md_kept P; }
md_t41b_ineffective_remove_s0() { md_t41_files $'import T.A\nimport T.M\n'; }
md_t41b_ineffective_remove_s1() { md_t41_files $'import T.A\n'; }
md_t41b_ineffective_remove_c_check() { md_decision P; md_kept P; }
# T42: K's two imports swap, and each reaches modules the other does not, so the load order changes; no answer P asked
# for does: P is kept.
md_t42_reorder_s0() { md_t41_files $'import T.A\nimport T.B\n'; }
md_t42_reorder_s1() { md_snap K '^import ' i0; md_t41_files $'import T.B\nimport T.A\n'; }
md_t42_reorder_c_check() { md_decision P; md_snap K '^import ' i1 || return 1; md_kept P && md_changed K i0 i1; }
# T43: K gains an import of N, which nothing loaded before; no answer P asked for changes: P is kept.
md_t43_new_load_s0() { md_t41_files $'import T.A\n'; }
md_t43_new_load_s1() { md_snap K '^import ' i0; md_t41_files $'import T.A\nimport T.N\n'; }
md_t43_new_load_c_check() { md_decision P; md_snap K '^import ' i1 || return 1; md_kept P && md_changed K i0 i1; }
# T44: the change of T41 with every file a `module` file, K gaining a public import of M: P is kept.
md_t44_files() {
  md_package T.P
  printf 'module\npublic def z : Nat := 0\n' > T/Z.lean
  printf 'module\npublic import T.Z\npublic def m : Nat := z\n' > T/M.lean
  printf 'module\npublic import T.M\npublic def a : Nat := m\n' > T/A.lean
  printf 'module\n%spublic def k : Nat := 1\n' "$1" > T/K.lean
  printf 'module\npublic import T.K\npublic def p : Nat := k\n' > T/P.lean
}
md_t44_module_importer_s0() { md_t44_files $'public import T.A\n'; }
md_t44_module_importer_s1() { md_snap K '^import ' i0; md_t44_files $'public import T.A\npublic import T.M\n'; }
md_t44_module_importer_c_check() { md_decision P; md_snap K '^import ' i1 || return 1; md_kept P && md_changed K i0 i1; }

## T45, T45b: a direct import that N does not use changes between a `module` file and a plain one

# M declares nothing and imports nothing (`prelude`), so its declarations, imports and tables are the same in both
# kinds; only its kind changes. T45: N is a `module` file and M stops being one, so a fresh N fails (a `module` file
# cannot import a plain one), and N must not be kept. T45b: N is a plain file and M becomes a `module` file, so N's
# closure is checked another way now (`flatClosure`), and N compiles.
md_t45_kind_to_plain_s0() {
  md_package T.N; printf 'module\nprelude\n' > T/M.lean
  printf 'module\npublic import T.M\npublic def n : Nat := 0\n' > T/N.lean
}
md_t45_kind_to_plain_s1() { printf 'prelude\n' > T/M.lean; }
md_t45_kind_to_plain_c_check() { md_decision N; md_failed N; }
md_t45b_kind_to_module_s0() {
  md_package T.N; printf 'prelude\n' > T/M.lean
  printf 'import T.M\ndef n : Nat := 0\n' > T/N.lean
  printf 'import T.N\n' > T.lean
}
md_t45b_kind_to_module_s1() { printf 'module\nprelude\n' > T/M.lean; }
md_t45b_kind_to_module_c_check() { md_decision N; md_built N; }

## T46, T47: `import all` and the seal (rule `seal-breach`)

# T46: N `import all`s `Init.Data.String.Defs` (a toolchain module, as Batteries does for proofs), which holds no sealed
# data, and T.M, whose unread theorem changes: N is kept, as in T7's control.
md_t46_m() { printf 'module\npublic def x : Nat := 0\ntheorem pt : 1 = 1 := %s\n' "$1" > T/M.lean; }
md_t46_string_defs_s0() {
  md_package T.N; md_t46_m rfl
  printf 'module\nimport all Init.Data.String.Defs\nimport all T.M\npublic def nx : Nat := x\n' > T/N.lean
}
md_t46_string_defs_s1() { md_t46_m 'Eq.refl 1'; }
md_t46_string_defs_c_check() { md_decision N; md_kept N; }
# T47: N `import all`s T.W, which `import all`s Lean.Environment; N's own header does not name a sealed module, but the
# `import all` chain gives N W's and Lean.Environment's private names. After the same unread edit to T.M, N is refused with
# the seal's rule, by W's name. T47b: N imports such a W only publicly (part 2 of the seal: a module of N's closure
# `import all`s a module with sealed internals): N is refused with it too.
md_t47_w() { printf 'module\npublic import Lean\nimport all Lean.Environment\npublic def w : Nat := 0\n' > T/W.lean; }
md_t47_chain_s0() {
  md_package T.N; md_t46_m rfl; md_t47_w
  printf 'module\nimport all T.W\nimport all T.M\npublic def nx : Nat := x + w\n' > T/N.lean
}
md_t47_chain_s1() { md_t46_m 'Eq.refl 1'; }
md_refused() { usage_refused "$(usage_store)" "T.$1" "$2" "$3" "$(md_dec 0)" "$(md_dec 1)"; }
md_t47_chain_c_check() { md_decision N; md_built N && md_refused N seal-breach T.W; }
md_t47b_public_s0() {
  md_package T.N; md_t46_m rfl; md_t47_w
  printf 'module\npublic import T.W\nimport all T.M\npublic def nx : Nat := x + w\n' > T/N.lean
}
md_t47b_public_s1() { md_t46_m 'Eq.refl 1'; }
md_t47b_public_c_check() { md_decision N; md_built N && md_refused N seal-breach T.W; }

## T48, T48b: a private name of an `import all` module that resolution finds or misses (`Environment.moduleDeclares`)

# N `import all`s M and, in namespace Foo, names `x`. Resolution asks M's own tree for its private `Foo.x` first
# (`resolvePrivateName`), then takes N's root `x`. T48: M gains a private `Foo.x` that N's state-0 compile looked up and
# missed; `x` now resolves to it, and N's proof fails: N must compile, not keep the old answer. T48b: M loses the private
# `Foo.x` that N's proof used; `x` falls back to N's root `x`, and the proof fails. `Foo.x` is noncomputable, so M's IR,
# which N's `import all` pins, stays the same, and M declares `Foo.y` in both states, so the namespace `Foo` that N
# opens is registered by M in both.
md_t48_m() { printf 'module\npublic def Foo.y : Nat := 0\n%b' "$1" > T/M.lean; }
md_t48_n() {
  printf 'module\nimport all T.M\npublic def x : Nat := %s\nnamespace Foo\ntheorem t : x = 5 := rfl\nend Foo\n' "$1" \
    > T/N.lean
}
md_t48_absent_s0() { md_package T.N; md_t48_m ''; md_t48_n 5; }
md_t48_absent_s1() { md_t48_m 'noncomputable def Foo.x : Nat := 3\n'; }
md_t48_absent_c_check() { md_decision N; md_failed N; }
md_t48b_present_s0() { md_package T.N; md_t48_m 'noncomputable def Foo.x : Nat := 5\n'; md_t48_n 3; }
md_t48b_present_s1() { md_t48_m ''; }
md_t48b_present_c_check() { md_decision N; md_failed N; }

## T49: a module whose compile read imported data past the seal through no `import all` (the trace flag `sealed`, for
## `module` files)

# R binds an `@[extern]` declaration of its own to the toolchain's raw, unrecorded lookup of an imported constant
# (`lean_imported_consts_find_entry_cached_raw`, a member of `Lean.sealedDataSymbols`); its header has no `import all`,
# so no closure module is a seal breach, and only R's own records name the reader: R's trace has the flag `sealed`,
# naming `lean_imported_consts_find_entry_cached_raw`. M's names are at the root, so that the edit, which adds `m2`,
# changes no namespace R or N reads. T49: N imports R publicly and T.M, whose edit N does not read: R compiles for its
# own flag (rule `uncacheable`, flag `sealed`), and N for R's (`sealed-closure`, a module of its closure whose
# contribution record says `sealedRead`). T49's control: R instead prints whether M declares `m2` through the recording
# readers, in an `#eval`: R compiles (its recorded read changed), and N is kept.
md_t49_m() { printf 'module\npublic theorem m1 : True := trivial\n%b' "$1" > T/M.lean; }
# md_t49_r IMPORT FACT: R, which imports IMPORT for its `#eval` and prints FACT, whether M declares `m2`
md_t49_r() {
  { printf 'module\nmeta import Lean\n%s\nimport T.M\nopen Lean\n#eval show CoreM Unit from do\n' "$1"
    printf '  let env ← getEnv\n  let some i := env.getModuleHandle? `T.M | throwError "no T.M"\n'
    printf '  IO.println s!"m2 in T.M: {%s}"\npublic def T.r : Nat := 1\n' "$2"
  } > T/R.lean
}
md_t49_n() { printf 'module\npublic import T.R\nimport T.M\npublic def T.n : Nat := T.r\n' > T/N.lean; }
md_t49_sealed_s0() {
  md_package T.N; md_t49_m ''; md_t49_n
  { printf 'module\npublic import Lean\nimport T.M\n'
    printf '/-- The toolchain'"'"'s raw, unrecorded lookup of an imported constant, bound to an opaque of this module. -/\n'
    printf '@[extern "lean_imported_consts_find_entry_cached_raw"]\n'
    printf 'opaque T.rawFind : @& Lean.ImportedConsts Lean.ConstantInfo → @& Lean.Name → Option (Lean.ConstantInfo × Nat)\n'
    printf 'public def T.r : Nat := 1\n'
  } > T/R.lean
}
md_t49_sealed_s1() { md_t49_m 'public theorem m2 : True := trivial\n'; }
md_t49_sealed_c_check() {
  md_decision R; md_decision N
  md_qtrace_has R '^flag sealed(:|$)' && md_qtrace_has R '^sealed reader .*lean_imported_consts_find_entry_cached_raw' &&
    md_built R && md_built N &&
    md_compiled_flag R sealed &&
    md_refused N sealed-closure T.R
}
md_t49_ctl_s0() {
  md_package T.N; md_t49_m ''
  md_t49_r '' '(env.header.moduleData[i.toNat]!).constNames.contains `m2'; md_t49_n
}
md_t49_ctl_s1() { md_t49_m 'public theorem m2 : True := trivial\n'; }
md_t49_ctl_c_check() { md_decision R; md_decision N; md_built R && md_kept N; }

md_cases="md_t1_public md_t2_plain md_t3_used md_t4_reexport md_t5_exposed md_t6_proof md_t6_body md_t6_runtime
  md_t6b_axioms md_t6b_user md_t7_importall md_t7_ctl md_t8_used md_t8_unused_ir md_t8_stmt md_t9_guard_nonmodule
  md_t10_guard_module md_t11_kind md_t12_init md_t13_reexport_lost md_t14_private_meta md_t15_expose md_t18_elision
  md_t19_server md_t20_leanir md_t23_no_ir_pin md_t24_inst_priority md_t25_inst_importall md_t26_inst_other
  md_t27_default_inst md_t28_defeq md_t29_private_in_public md_t29b_exposed_private
  md_t30_iteration md_t31_rebuild md_t32_callback_plain md_t32_callback_module md_t33_absent_found
  md_t34_exported_contains md_t36_private_unread md_t37_turns_public md_t38_import_all
  md_t39_new_path md_t36_plain_ctl md_t40_ir_only_edit md_t41_ineffective_add md_t41b_ineffective_remove
  md_t42_reorder md_t43_new_load md_t44_module_importer md_t45_kind_to_plain md_t45b_kind_to_module
  md_t46_string_defs md_t47_chain md_t47b_public md_t48_absent md_t48b_present md_t49_sealed md_t49_ctl
  md_t1_public:cache"
