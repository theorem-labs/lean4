#!/usr/bin/env bash
# The per-thread memo of the closure's module handles (lean_environment_module_idxs) keys by the names array's address
# and holds a reference to that array, so no other array can take the address while it is the key: across closures that
# become garbage in turn, every read's handles are its own names (reuse.lean).
source ../common.sh
lean --run reuse.lean "${MODULE_IDXS_MEMO_ROUNDS:-20000}"
