import Plug
/-! The root of a program (`prog`) that prints the version of the module `Plug`, whose object it links. -/

def main : IO Unit := IO.println (versionTag ())
