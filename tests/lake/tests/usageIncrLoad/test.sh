#!/usr/bin/env bash
# A compile that reuses commands of an `--incr-load` snapshot ran their interpreter, their `addDecl` calls and their
# refused reads in the process that saved the snapshot, so the seal inputs of its contribution record (the names the
# interpreter, `@[csimp]` and the specialization cache gave, the constants given to `addDecl`, the refused
# descriptors) miss them: its `.qcontrib` must say not `complete`, so that Lake keeps no importer of it (LINUX-2693).
# At 1ad2c7adb508 the record says `complete`: both rows are red there. Each arm (`--qcontrib` alone, and with
# `--qtrace`) has a control, the same compile without the snapshot, whose record is complete, so that the row sees the
# snapshot and not the file. The record is read by the independent reader (`tests/elab/usageTraceCodec.qrecords.py`); a
# record it cannot read is UNKNOWN, which fails the test.
source ../common.sh

./clean.sh

identity=$(printf '0%.0s' $(seq 64))
failures=0
row() { echo "ROW $1 $2${3:+ $3}"; [ "$2" = PASS ] || failures=$((failures + 1)); }
# complete DIR: prints the record's `complete` bit, or UNKNOWN
complete() {
  python3 - "$1/T/A.qcontrib" <<'EOF'
import importlib.util, os, sys
spec = importlib.util.spec_from_file_location("qrecords", os.path.join(os.getcwd(), "..", "..", "..", "elab",
                                              "usageTraceCodec.qrecords.py"))
q = importlib.util.module_from_spec(spec)
spec.loader.exec_module(q)
try:
    c = q.read_contrib(open(sys.argv[1], "rb").read())
except Exception as e:
    print(f"UNKNOWN {e}")
    sys.exit(0)
print("true" if c["flags"] & 16 else "false")
EOF
}
write_a() {
  printf '%s\n' 'import Lean' 'def T.a : Nat := 1' '#eval show Lean.CoreM Unit from do Lean.logInfo m!"value: {T.a}"' \
    'def T.b : Nat := T.a + 1' > "$1/T/A.lean"
}
for arm in qcontrib full; do
  rec=("--qcontrib=T/A.qcontrib")
  [ "$arm" = full ] && rec+=("--qtrace=T/A.qtrace" "--qtrace-identity=$identity")
  for kind in incr ctl; do
    d="work/$arm-$kind"
    rm -rf "$d"; mkdir -p "$d/T"; write_a "$d"
    load=()
    if [ "$kind" = incr ]; then
      (cd "$d" && LEAN_PATH="$PWD" lean --root=. --incr-save=T/A.snap T/A.lean > T/A.save.log 2>&1) || true
      [ -f "$d/T/A.snap" ] || { row "$arm-$kind" UNKNOWN "(no snapshot saved)"; continue; }
      load=("--incr-load=T/A.snap")
    fi
    if ! (cd "$d" && LEAN_PATH="$PWD" lean --root=. "${load[@]}" -o T/A.olean -i T/A.ilean "${rec[@]}" T/A.lean \
        > T/A.log 2>&1); then
      row "$arm-$kind" UNKNOWN "(the compile failed)"; tail -n 20 "$d/T/A.log"; continue
    fi
    got=$(complete "$d")
    want=$([ "$kind" = incr ] && echo false || echo true)
    case $got in
      "$want") row "$arm-$kind" PASS "(complete $got)" ;;
      UNKNOWN*) row "$arm-$kind" UNKNOWN "($got)" ;;
      *) row "$arm-$kind" FAIL "(complete $got, want $want)" ;;
    esac
  done
done
echo "failures: $failures"
[ "$failures" = 0 ]
