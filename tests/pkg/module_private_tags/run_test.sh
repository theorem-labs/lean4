# A proof edit that adds or drops a private auxiliary declaration with a tag (here a recursive
# `let rec` helper, tagged by `recExt`, and a sparse `casesOn`, tagged by `sparseCasesOnExt`) must
# not change the tag extensions' entries in the module's `.olean`, which importers read, so that
# the edit does not change what importers see.
rm -rf .lake PrivTags old
mkdir -p PrivTags old
write() {
  printf 'module\n\npublic inductive T where\n  | a | b | c\n\npublic def double (n : Nat) : Nat := 2 * n\n\n%s\n' "$2" \
    > "PrivTags/$1.lean"
}
write Rec 'theorem aux (n : Nat) : 0 ≤ double n := by
  exact Nat.zero_le _'
write Sparse 'theorem aux (t : T) : True := by
  trivial'
lake build PrivTags
cp .lake/build/lib/lean/PrivTags/Rec.olean .lake/build/lib/lean/PrivTags/Sparse.olean old/
write Rec 'theorem aux (n : Nat) : 0 ≤ double n := by
  let rec go : (m : Nat) → 0 ≤ m
    | 0 => Nat.le_refl 0
    | m + 1 => Nat.le_succ_of_le (go m)
  exact go _'
write Sparse 'theorem aux (t : T) : True := by
  have : (match t with | .a => 1 | _ => 2 : Nat) = (match t with | .a => 1 | _ => 2) := rfl
  trivial'
lake build PrivTags
run lean --run check.lean old/Rec.olean .lake/build/lib/lean/PrivTags/Rec.olean \
  old/Sparse.olean .lake/build/lib/lean/PrivTags/Sparse.olean
rm -rf PrivTags old
