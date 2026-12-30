#!/usr/bin/env bash
# A compile whose header was processed in the language server's mode (`Elab.inServer`, here from the library's
# options) loads the server level of its `module` imports, which no contribution record answers, so its question trace
# has the flag `serverImports` and its entry is never kept (`uncacheable:serverImports`); also when the file sets the
# option back at its top level (`B`), as one that does not (`C`). `D`, of a library without the option, has no flag
# and is kept across an edit of its import that it does not read.
set -euo pipefail
cd "$(dirname "$0")"
source ../common.sh
rm -rf work && mkdir -p work/T work/U && cd work
export LAKE_CACHE_DIR= LAKE_ARTIFACT_CACHE=false
cat > lakefile.lean <<'EOF'
import Lake
open Lake DSL
package test
@[default_target] lean_lib T where
  leanOptions := #[⟨`Elab.inServer, true⟩]
@[default_target] lean_lib U
EOF
printf 'module\npublic def a : Nat := 1\n' > U/A.lean
printf 'module\npublic import U.A\nset_option Elab.inServer false\npublic def b : Nat := a\n' > T/B.lean
printf 'module\npublic import U.A\npublic def c : Nat := a\n' > T/C.lean
printf 'module\npublic import U.A\npublic def d : Nat := a\n' > U/D.lean
printf 'import T.B\nimport T.C\n' > T.lean
printf 'import U.A\nimport U.D\n' > U.lean
"$LAKE" build > build.log 2>&1 || { cat build.log; echo "FAILURE: the build failed"; exit 1; }
flagged() { # MODULE: whether its question trace has the flag `serverImports`
  # Not `local out`: Nix's shell exports `out`, a local of that name stays exported, and a dump over 128 KiB in the
  # environment of `grep` makes its start fail (`Argument list too long`)
  local dump
  dump=$(qtrace_dump ".lake/build/lib/lean/$(tr . / <<< "$1").qtrace") || { echo "UNKNOWN: $dump" >&2; return 2; }
  if grep -q '^flag serverImports' <<< "$dump"; then echo true; else echo false; fi
}
b=$(flagged T.B) c=$(flagged T.C) d=$(flagged U.D)
echo "serverImports: T.B $b, T.C $c, U.D $d"
test "$c" = true
test "$d" = false
test "$b" = true
printf 'public theorem unused : True := trivial\n' >> U/A.lean
LAKE_USAGE_DECISIONS="$PWD/edit.decisions.jsonl" "$LAKE" build > edit.log 2>&1 ||
  { cat edit.log; echo "FAILURE: the build after the edit failed"; exit 1; }
usage_compiled edit.decisions.jsonl T.B uncacheable:serverImports
usage_compiled edit.decisions.jsonl T.C uncacheable:serverImports
usage_kept edit.decisions.jsonl U.D
