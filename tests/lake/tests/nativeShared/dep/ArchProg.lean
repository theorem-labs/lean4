import Arch
/-! The root of a program (`archprog`) that prints the version's digit in the archive's tag `arch-version-V`. -/

def main : IO Unit := IO.println s!"{Char.ofNat (archTag 13).toNat}"
