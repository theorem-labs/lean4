#!/usr/bin/env bash
source ../common.sh
./clean.sh

# `lake query +M:header --json`: the mentions of a module's header, in order, each with its flags, as Lake reads them.
# From the test of the removed `lake usage-header`, which compared its records with this facet.

mkdir -p T
# a plain file, with a duplicate mention and without `prelude`: the reader adds `Init` and `meta Init`
printf 'import T.A\nimport T.A\ndef plain := 1\n' > T/Plain.lean
# a `prelude` file: no `Init`
printf 'prelude\ndef a := 1\n' > T/A.lean
# a module file with every combination of modifiers
cat > T/Mod.lean <<'LEAN'
module
import T.A
public import T.B
meta import T.C
public meta import T.D
import all T.E
public import all T.F
meta import all T.G
public meta import all T.H
LEAN

# header MODULE IS_MODULE MENTION...: the facet's answer; a mention is NAME, then `a` for `all`, `p` for exported, `m` for
# `meta`, after a colon
header() {
  local mod=$1
  test_run query "+$mod:header" --json > "$mod.json"
  test_cmd python3 - "$@" <<'PY'
import json, sys
mod, is_module, *want = sys.argv[1:]
got = json.loads(open(f"{mod}.json").read().strip().splitlines()[-1])
flags = lambda m: ("a" if m.get("importAll", False) else "") + ("p" if m.get("isExported", True) else "") + \
    ("m" if m.get("isMeta", False) else "")
mentions = [f"{m['module']}:{flags(m)}" for m in got["imports"]]
if [str(got["isModule"]), mentions] != [is_module, want]:
    sys.exit(f"{mod}: want {is_module} {want}, got {got['isModule']} {mentions}")
PY
}

echo "# TEST: a plain file, a prelude file, and a module file"
header T.Plain False Init:p Init:pm T.A:p T.A:p
header T.A False
header T.Mod True Init:p Init:pm T.A: T.B:p T.C:m T.D:pm T.E:a T.F:ap T.G:am T.H:apm
