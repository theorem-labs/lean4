#!/usr/bin/env bash
# Strict mode through `lake build` of a package whose `leanOptions` set `usage.strict` (task 3.3 of the question-traces
# plan): the owner's `#eval` that folds every constant fails the build with the `allConsts` error, a new
# `initialize … : IO.Ref` fails it with the `ioRef` error, and the same module with the read allowed for its command
# (`usage.strictAllow`) and the cell gone builds. With `-Kweak` the package sets `weak.usage.strict`, the form a package
# uses until its toolchain has the option, which is the compile's option as well. With `-Kplugin` the library's compiles
# load the shared library of `PL` by `--plugin`.
source ../common.sh

./clean.sh

cat > Strict.lean <<'EOF'
import Lean
#eval do let env ← Lean.getEnv; return env.constants.fold (fun n _ _ => n + 1) 0
EOF
test_err "error: ./Strict.lean:2:0: usage.strict: this command reads every imported constant (allConsts)" build

cat > Strict.lean <<'EOF'
import Lean
initialize cache : IO.Ref Nat ← IO.mkRef 0
EOF
test_err "error: ./Strict.lean:2:0: usage.strict: this command declares cache, an initialize whose value holds a mutable cell or whose action makes one (ioRef)" build

cat > Strict.lean <<'EOF'
import Lean
set_option usage.strictAllow "allConsts" in
#eval do let env ← Lean.getEnv; return env.constants.fold (fun n _ _ => n + 1) 0
def double (n : Nat) : Nat := 2 * n
EOF
test_run build
test_exp -f .lake/build/lib/lean/Strict.olean

cat > Strict.lean <<'EOF'
import Lean
#eval do let env ← Lean.getEnv; return env.constants.fold (fun n _ _ => n + 1) 0
EOF
test_err "error: ./Strict.lean:2:0: usage.strict: this command reads every imported constant (allConsts)" -R -Kweak=1 build

# An extension that a plugin of the command line (`moreLeanArgs`) registers is not the toolchain's, although the process
# still initializes while options load it: strict mode does not know its registrar, and so forbids a whole read of it.
cat > PL.lean <<'EOF'
import Lean
open Lean
initialize PL.ext : SimplePersistentEnvExtension Nat (Array Nat) ←
  registerSimplePersistentEnvExtension { addEntryFn := Array.push, addImportedFn := fun as => as.flatMap id }
EOF
test_run -R build PL:shared
cat > Strict.lean <<'EOF'
import Lean
open Lean
#eval show CoreM Unit from do
  let env ← getEnv
  let mut found := false
  for e in ← persistentEnvExtensionsRef.get do
    if e.name == `PL.ext then
      found := true
      IO.println (e.statsFn (e.getState env))
  unless found do throwError "the plugin registered no extension"
EOF
test_err "error: ./Strict.lean:3:0: usage.strict: this command reads the whole state of the extension PL.ext, whose registrar is unknown, which a strict module registers (whole)" -R -Kplugin=1 build
# the twin: the same plugin, and no read of its extension
cat > Strict.lean <<'EOF'
import Lean
def double (n : Nat) : Nat := 2 * n
EOF
test_run -R -Kplugin=1 build
