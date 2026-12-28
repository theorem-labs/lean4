#!/usr/bin/env bash
# Imported-data reads through the public raw readers (LINUX-2693): `EnvironmentHeader.moduleDataRaw`,
# `SimplePersistentEnvExtension.getStateRaw` and `Environment.findImportedRaw?` return an import's data like their
# recording counterparts, and code that a module runs can call them. When the data they returned changes, the
# module must be compiled again; it must not be kept with the result of the data it read before.
export CASES=${CASES:-"rd_raw_moddata rd_raw_state rd_raw_find"}

# `B` counts the declarations of the import that declares `f`, through the raw module-data field.
rd_raw_moddata_s0() {
  rd_package; printf 'import Lean\ndef f : Nat := 1\n' > T/A.lean
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let n := (← getEnv).header.moduleDataRaw.foldl (init := 0) fun n d =>
    if d.constNames.contains (Name.str .anonymous (String.singleton 'f')) then n + d.constNames.size else n
  logInfo m!"count: {n}"
EOF
}
rd_raw_moddata_s1() { printf 'import Lean\ndef f : Nat := 1\ndef g : Nat := 2\n' > T/A.lean; }
rd_raw_moddata_c_check() { rd_compiled && rd_message 'count: 1' 0 && rd_message 'count: 2'; }

# `B` reads a user extension's imported state through the raw state getter.
rd_raw_state_s0() {
  rd_package; rd_state_attr; rd_state_a 1
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  logInfo m!"state: {repr (myExt.getStateRaw (← getEnv))}"
EOF
}
rd_raw_state_s1() { rd_state_a 2; }
rd_raw_state_c_check() { rd_compiled && rd_message 'state: #\[1\]' 0 && rd_message 'state: #\[2\]'; }

# `B` reads `f`'s value through the raw imported-constant lookup, by a computed name.
rd_raw_find_s0() {
  rd_package; printf 'import Lean\ndef f : Nat := 1\n' > T/A.lean
  cat > T/B.lean <<'EOF'
import T.A
open Lean
#eval show CoreM Unit from do
  let some (c, _) := (← getEnv).findImportedRaw? (Name.str .anonymous (String.singleton 'f'))
    | throwError "missing f"
  logInfo m!"value: {c.value!}"
EOF
}
rd_raw_find_s1() { printf 'import Lean\ndef f : Nat := 2\n' > T/A.lean; }
rd_raw_find_c_check() { rd_compiled && rd_message 'value: 1' 0 && rd_message 'value: 2'; }

source ../usageCutoffCompiled/harness.sh
