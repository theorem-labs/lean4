import Lean
open Lean Compiler LCNF

/-!
The planted reader of `script/usage-cutoff-compiled-readers.py`'s control: a program that reads imported
declarations' compiled-code entries beyond what the compiler reads of them. It prints the name of the first binder of
`List.cons`'s cached mono type (`monoTypeExt`) and the parameter count of `List.length`'s IR declaration, which it gets
through the compiler's getter `IR.findEnvDecl`. The script must report both lines.
-/

run_meta do
  if let some (.forallE n ..) := monoTypeExt.find? (← getEnv) ``List.cons then
    logInfo m!"binder {n}"
  if let some d := IR.findEnvDecl (← getEnv) ``List.length then
    logInfo m!"parameters {d.params.size}"
