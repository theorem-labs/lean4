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

export_file="$TMP_DIR/report-rejections.jsonl"
report="$TMP_DIR/rejection-report.json"
cp report-rejections.ndjson "$export_file"
if leanchecker --from-export --report-rejections "$export_file" > "$report"; then
    fail "leanchecker accepted the planted invalid proofs"
else
    [[ $? == 1 ]] || fail "leanchecker did not report a declaration rejection"
fi
[[ $(cat "$report") == '{"failed":["first","second"]}' ]] || fail "incorrect report: $(cat "$report")"

grep -v '"value":1' report-rejections.ndjson > "$export_file"
leanchecker --from-export --report-rejections "$export_file" > "$report" ||
    fail "leanchecker rejected the clean control"
[[ $(cat "$report") == '{"failed":[]}' ]] || fail "incorrect report: $(cat "$report")"

printf 'not an export\n' > "$export_file"
if leanchecker --from-export --report-rejections "$export_file" > "$report"; then
    fail "leanchecker accepted a malformed export"
fi
[[ ! -s "$report" ]] || fail "leanchecker reported a declaration for a malformed export"

refuse_export() {
    local code=0
    leanchecker --from-export --report-rejections "$1" > "$report" || code=$?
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

leanchecker --from-export --report-rejections report-fixtures/numeral.ndjson > "$report" ||
    fail "the stock numeral limit rejected the numeral fixture"
[[ $(cat "$report") == '{"failed":[]}' ]] || fail "incorrect numeral control: $(cat "$report")"
LEAN_NAT_MAX_SIZE=16 refuse_export report-fixtures/numeral.ndjson

for malformed in mutual-wrong-kind undefined-constructor empty-mutual mixed-ctor; do
    ( unset LEAN_ABORT_ON_PANIC; refuse_export "report-fixtures/$malformed.ndjson" )
    LEAN_ABORT_ON_PANIC=1 refuse_export "report-fixtures/$malformed.ndjson"
done
leanchecker --from-export --report-rejections report-fixtures/mutual-correct-kind.ndjson > "$report" ||
    fail "valid mutual control was refused"
[[ $(cat "$report") == '{"failed":[]}' ]] || fail "incorrect mutual control: $(cat "$report")"

code=0
leanchecker --from-export --report-rejections report-fixtures/dependent.ndjson > "$report" || code=$?
[[ $code == 1 && $(cat "$report") == '{"failed":["first","second"]}' ]] ||
    fail "a replay-blocked dependent is not a separate rejection: $(cat "$report")"

for malformed in duplicate-payload-mutual-member duplicate-constructor cross-record-member empty-record; do
    ( unset LEAN_ABORT_ON_PANIC; refuse_export "report-fixtures/$malformed.ndjson" )
    LEAN_ABORT_ON_PANIC=1 refuse_export "report-fixtures/$malformed.ndjson"
done
leanchecker --from-export --report-rejections report-fixtures/clean.ndjson > "$report" ||
    fail "the complete inductive block was refused"
[[ $(cat "$report") == '{"failed":[]}' ]] || fail "incorrect complete-block control: $(cat "$report")"
