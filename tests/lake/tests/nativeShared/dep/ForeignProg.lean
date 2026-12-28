import Foreign
/-! The root of a program (`foreignprog`) that prints the version's digit in the archive's tag `arch-version-V`. -/

def main : IO Unit := IO.println s!"{Char.ofNat (foreignTag 13).toNat}"
