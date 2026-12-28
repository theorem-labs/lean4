# Whole state reads (LINUX-4034's reflExt and commandElabAttribute findings,
# dispatch://LINUX-4034/comment/45290a6f-22ef-4378-9027-649ff19d4fd0): a module that reads an extension's state whole
# asks the `whole` question of that extension, whose answer is the digest of the closure's rows of it in the order the
# compile loaded the modules. Lake must answer it from the same rows in the same order, so that B is kept when Z, which
# B imports, gains a declaration that adds no row (`*_def`), and compiles on that question when Z gains an entry of the
# extension (`*_new`, the controls).
#
# `sr_refl_*`: plain files. B's `rfl` on relations with `@[refl]` lemmas reads `Lean.Meta.Rfl.reflExt` whole, whose rows
# are R1's and R2's.
sr_z() { printf 'import T.R2\ndef z0 : Nat := 0\n%s\n' "$1" > T/Z.lean; }
sr_files() {
  rd_package
  printf 'def R1 (a b : Nat) : Prop := a ≤ b\n@[refl] theorem R1.refl (a : Nat) : R1 a a := Nat.le_refl a\n' > T/R1.lean
  printf 'import T.R1\ndef R2 (a b : Nat) : Prop := b ≤ a\n@[refl] theorem R2.refl (a : Nat) : R2 a a := Nat.le_refl a\n' \
    > T/R2.lean
  sr_z ''
  printf 'import T.R1\nimport T.Z\ntheorem t1 : R1 3 3 := by rfl\ntheorem t2 : R2 4 4 := by rfl\n' > T/B.lean
}
sr_refl_def_s0() { sr_files; }
sr_refl_def_s1() { sr_z 'def z1 : Nat := 1'; }
sr_refl_def_c_check() { sr_reason; rd_kept; }
sr_refl_new_s0() { sr_files; }
sr_refl_new_s1() { sr_z $'def R3 (a b : Nat) : Prop := a = b\n@[refl] theorem R3.refl (a : Nat) : R3 a a := rfl'; }
sr_refl_new_c_check() { sr_reason; sr_read_states Lean.Meta.Rfl.reflExt; }
# B compiled on its whole read of extension `$1`: its decision names the `whole` question of `$1`.
sr_read_states() { rd_built && usage_compiled "$(rd_dec 1)" T.B question "whole $1"; }
# Prints B's decision of the state-1 build, so that a run shows why B compiled or was kept.
sr_reason() { usage_decision_show "$(rd_dec 1)" T.B | sed 's/^/REASON /'; }

# `module` files, as F0's Iris and Batteries are. B, a `module` file, imports H, then Q, then P publicly; H imports P
# privately. A `module` file's compile loads only what it can see (`importModulesCore`): P is not loaded where H's
# private import reaches it, so the compile loads P after Q, while a depth-first walk of every import, as Lake's
# `transImports` is, puts P before H. P and Q each hold a row of the extension B reads whole: of `reflExt` for B's `rfl`
# (`sr_mod_refl_*`), of `Lean.Elab.Command.commandElabAttribute`, which every command reads whole, for a command
# elaborator each declares (`sr_mod_cmd_*`). The same with P, Q, H and Z in a dependency package `dep`, built by
# Lake but not in the root package, where the edit is (`sr_dep_refl_*`).
sr_mod_refl_pq() { # DIR PREFIX: P and Q with a relation and its `@[refl]` lemma each
  printf 'module\npublic def RP (a b : Nat) : Prop := a ≤ b\n@[refl] public theorem RP.refl (a : Nat) : RP a a := Nat.le_refl a\n' \
    > "$1/P.lean"
  printf 'module\npublic def RQ (a b : Nat) : Prop := b ≤ a\n@[refl] public theorem RQ.refl (a : Nat) : RQ a a := Nat.le_refl a\n' \
    > "$1/Q.lean"
}
sr_mod_cmd_pq() { # DIR PREFIX: P and Q with a command elaborator each
  printf 'module\npublic meta import Lean.Elab.Command\nelab "cmdP" : command => pure ()\n' > "$1/P.lean"
  printf 'module\npublic meta import Lean.Elab.Command\nelab "cmdQ" : command => pure ()\n' > "$1/Q.lean"
}
sr_mod_h() { printf 'module\nimport %s.P\npublic def h0 : Nat := 0\n' "$2" > "$1/H.lean"; }
sr_mod_z() { # DIR PREFIX BODY [HEADER]: Z, with HEADER's imports from state 0 on, so that only BODY changes
  { printf 'module\n'; [ -z "${4:-}" ] || printf '%s\n' "$4"; printf 'public def z0 : Nat := 0\n%s\n' "$3"; } > "$1/Z.lean"
}
sr_cmd_z_header='public meta import Lean.Elab.Command'
sr_mod_b() { # PREFIX BODY
  printf 'module\npublic import %s.H\npublic import %s.Q\npublic import %s.P\npublic import %s.Z\n%s\n' \
    "$1" "$1" "$1" "$1" "$2" > T/B.lean
}
sr_mod_refl_b='theorem t1 : RP 3 3 := by rfl
theorem t2 : RQ 4 4 := by rfl'
sr_mod_files() { # PQ-WRITER B-BODY [Z-HEADER]
  rd_package; "$1" T T; sr_mod_h T T; sr_mod_z T T '' "${3:-}"; sr_mod_b T "$2"
}
sr_mod_refl_new_z=$'public def RZ (a b : Nat) : Prop := a ≤ b
@[refl] public theorem RZ.refl (a : Nat) : RZ a a := Nat.le_refl a'
# a public declaration, so that B's view of Z changes; it adds no row of the extension B reads whole
sr_mod_def_z='public def z1 : Nat := 1'
sr_mod_refl_def_s0() { sr_mod_files sr_mod_refl_pq "$sr_mod_refl_b"; }
sr_mod_refl_def_s1() { sr_mod_z T T "$sr_mod_def_z"; }
sr_mod_refl_def_c_check() { sr_reason; rd_kept; }
sr_mod_refl_new_s0() { sr_mod_refl_def_s0; }
sr_mod_refl_new_s1() { sr_mod_z T T "$sr_mod_refl_new_z"; }
sr_mod_refl_new_c_check() { sr_reason; sr_read_states Lean.Meta.Rfl.reflExt; }
sr_mod_cmd_def_s0() { sr_mod_files sr_mod_cmd_pq 'def b0 : Nat := 0' "$sr_cmd_z_header"; }
sr_mod_cmd_def_s1() { sr_mod_z T T "$sr_mod_def_z" "$sr_cmd_z_header"; }
sr_mod_cmd_def_c_check() { sr_reason; rd_kept; }
sr_mod_cmd_new_s0() { sr_mod_cmd_def_s0; }
sr_mod_cmd_new_s1() { sr_mod_z T T 'elab "cmdZ" : command => pure ()' "$sr_cmd_z_header"; }
sr_mod_cmd_new_c_check() { sr_reason; sr_read_states Lean.Elab.Command.commandElabAttribute; }
sr_dep_files() {
  rd_package
  printf '[[require]]\nname = "dep"\npath = "dep"\n' >> lakefile.toml
  mkdir -p dep/D
  printf 'name = "dep"\n[[lean_lib]]\nname = "D"\nglobs = ["D.+"]\n' > dep/lakefile.toml
  sr_mod_refl_pq dep/D; sr_mod_h dep/D D; sr_mod_z dep/D D ''; sr_mod_b D "$sr_mod_refl_b"
}
sr_dep_refl_def_s0() { sr_dep_files; }
sr_dep_refl_def_s1() { sr_mod_z dep/D D "$sr_mod_def_z"; }
sr_dep_refl_def_c_check() { sr_reason; rd_kept; }
sr_dep_refl_new_s0() { sr_dep_files; }
sr_dep_refl_new_s1() { sr_mod_z dep/D D "$sr_mod_refl_new_z"; }
sr_dep_refl_new_c_check() { sr_reason; sr_read_states Lean.Meta.Rfl.reflExt; }

SR_CASES="sr_refl_def sr_refl_new sr_mod_refl_def sr_mod_refl_new sr_mod_cmd_def sr_mod_cmd_new
  sr_dep_refl_def sr_dep_refl_new"
