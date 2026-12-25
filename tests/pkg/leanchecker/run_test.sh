rm -rf .lake
lake build

for f in LeanCheckerTests/*.lean; do
    module="LeanCheckerTests.$(basename "$f" .lean)"
    # Check for --fresh mode test
    if [[ -f "$f.fresh" ]]; then
        capture_only "$f" \
          lake env leanchecker --fresh "$module"
        check_out_file
        check_exit_is_fail
    # Check for normal mode test
    elif [[ -f "$f.out.expected" ]]; then
        # Expect failure with specific output
        capture_only "$f" \
          lake env leanchecker "$module"
        check_out_file
        check_exit_is_fail
    else
        # No expected output files - expect success (exit 0)
        run lake env leanchecker "$module"
    fi

    if [[ -f "$f.export" ]]; then
        export_file="$TMP_DIR/$module.jsonl"
        export_err="$TMP_DIR/$module.err"
        lake env leanexport "$module" -- $(cat "$f.export") > "$export_file" 2> "$export_err"
        if [[ -s "$export_err" ]]; then
            cat "$export_err"
            fail "leanexport failed for $module"
        fi

        capture_only "$f.export" \
          lake env leanchecker --from-export "$export_file"
        check_out_file
        if grep -q "accepts the solution" "$f.export.out.produced"; then
            check_exit_is_success
        else
            check_exit_is_fail
        fi
    fi
done

[[ $(leanchecker --from-export --report-rejections-version) == 2 ]] ||
    fail "leanchecker does not advertise target report protocol 2"

export_file="$TMP_DIR/report-rejections.jsonl"
report="$TMP_DIR/rejection-report.json"
request="$TMP_DIR/report-targets.json"
printf '[]\n' > "$request"

report_rejections() {
    leanchecker --from-export --report-rejections "$1" "$request" "${@:2}" > "$report"
}

check_report() {
    python3 - "$1" "$report" "$2" "${3:-[]}" <<'PY'
import hashlib
import json
import sys
from pathlib import Path

export, receipt, roots, targets = sys.argv[1:]
report = json.loads(Path(receipt).read_text())
assert report["export_sha256"] == hashlib.sha256(Path(export).read_bytes()).hexdigest(), report
assert sorted(report["rejections"]) == json.loads(roots), report
assert all(report["rejections"].values()), report
assert report["targets"] == json.loads(targets), report
PY
}

cp report-rejections.ndjson "$export_file"
if report_rejections "$export_file"; then
    fail "leanchecker accepted the planted invalid proofs"
else
    [[ $? == 1 ]] || fail "leanchecker did not report a declaration rejection"
fi
check_report "$export_file" '["first","second"]'

grep -v '"value":1' report-rejections.ndjson > "$export_file"
report_rejections "$export_file" ||
    fail "leanchecker rejected the clean control"
check_report "$export_file" '[]'

printf 'not an export\n' > "$export_file"
if report_rejections "$export_file"; then
    fail "leanchecker accepted a malformed export"
fi
[[ ! -s "$report" ]] || fail "leanchecker reported a declaration for a malformed export"

refuse_export() {
    local code=0
    report_rejections "$1" "${@:2}" || code=$?
    [[ $code == 2 && ! -s "$report" ]] || fail "expected no report for $1 (exit $code): $(cat "$report")"
}
refuse_export report-fixtures/bad-version.ndjson
head -n 1 report-rejections.ndjson > "$export_file"
refuse_export "$export_file"
refuse_export report-fixtures/format-only.ndjson
tail -n +2 report-rejections.ndjson > "$export_file"
refuse_export "$export_file"
head -n 1 report-rejections.ndjson >> "$export_file"
refuse_export "$export_file"
: > "$export_file"
refuse_export "$export_file"
{ cat report-rejections.ndjson; head -n 1 report-rejections.ndjson; } > "$export_file"
refuse_export "$export_file"

report_rejections report-fixtures/numeral.ndjson ||
    fail "the stock numeral limit rejected the numeral fixture"
check_report report-fixtures/numeral.ndjson '[]'
LEAN_NAT_MAX_SIZE=16 refuse_export report-fixtures/numeral.ndjson

for malformed in mutual-wrong-kind undefined-constructor empty-mutual mixed-ctor; do
    ( unset LEAN_ABORT_ON_PANIC; refuse_export "report-fixtures/$malformed.ndjson" )
    LEAN_ABORT_ON_PANIC=1 refuse_export "report-fixtures/$malformed.ndjson"
done
report_rejections report-fixtures/mutual-correct-kind.ndjson ||
    fail "valid mutual control was refused"
check_report report-fixtures/mutual-correct-kind.ndjson '[]'

printf '["healthy","dependent","first"]\n' > "$request"
code=0
report_rejections report-fixtures/dependent.ndjson || code=$?
[[ $code == 1 ]] || fail "a replay-blocked dependent must name its rejection root"
check_report report-fixtures/dependent.ndjson '["first","second"]' \
    '[{"name":"healthy","verdict":"accepted"},{"name":"dependent","verdict":"skipped","root":"first"},{"name":"first","verdict":"rejected","root":"first"}]'
refuse_export report-rejections.ndjson
refuse_export report-fixtures/dependent.ndjson --fail-fast
printf '[]\n' > "$request"
sed 's/"str":"healthy"/"str":"Alias.healthy"/; /"value":1/d' report-rejections.ndjson > "$export_file"
printf '["Alias.healthy"]\n' > "$request"
refuse_export "$export_file"
printf '["«Alias.healthy»"]\n' > "$request"
report_rejections "$export_file" || fail "the quoted declaration name was not resolved"
check_report "$export_file" '[]' '[{"name":"«Alias.healthy»","verdict":"accepted"}]'
printf '[]\n' > "$request"


for malformed in duplicate-payload-mutual-member duplicate-constructor cross-record-member empty-record; do
    ( unset LEAN_ABORT_ON_PANIC; refuse_export "report-fixtures/$malformed.ndjson" )
    LEAN_ABORT_ON_PANIC=1 refuse_export "report-fixtures/$malformed.ndjson"
done
report_rejections report-fixtures/clean.ndjson ||
    fail "the complete inductive block was refused"
check_report report-fixtures/clean.ndjson '[]'
