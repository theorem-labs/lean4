import D

/-- What the compiled code computes: the header that an argument of the compile brought in decides the first number,
and the library that an argument of the link found decides the second. -/
def main : IO Unit :=
  IO.println s!"D.next 3 = {D.next 3}; foo 10 = {D.fooNext 10}"
