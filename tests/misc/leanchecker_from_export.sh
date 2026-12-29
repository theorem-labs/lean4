# `leanchecker --from-export FILE` is the kernel's verdict on a submission, and its caller reads its exit code. So a
# file that gives the kernel no declaration to check must not end in "accepts the solution" and exit 0, and a file
# that does must say how many declarations the kernel checked.
cd "$TMP_DIR"

META='{"meta":{"exporter":{"name":"lean4export","version":"3.1.0"},"lean":{"version":"4.36.0"},"format":{"version":"3.1.0"}}}'
NAME_A='{"in":1,"str":{"pre":0,"str":"anAxiom"}}'
NAME_B='{"in":2,"str":{"pre":0,"str":"another"}}'
NAME_C='{"in":3,"str":{"pre":0,"str":"aThird"}}'
LEVEL='{"il":1,"succ":0}'
SORT='{"ie":0,"sort":1}'
AXIOM_A='{"axiom":{"name":1,"levelParams":[],"type":0,"isUnsafe":false}}'
AXIOM_B='{"axiom":{"name":2,"levelParams":[],"type":0,"isUnsafe":false}}'
AXIOM_UNSAFE='{"axiom":{"name":1,"levelParams":[],"type":0,"isUnsafe":true}}'

# An export the kernel can check: two axioms of `Sort 1`.
printf '%s\n' "$META" "$NAME_A" "$NAME_B" "$LEVEL" "$SORT" "$AXIOM_A" "$AXIOM_B" > good.ndjson
capture_exit 0 leanchecker --from-export good.ndjson
check_out_contains 'Lean default kernel accepts the solution'
check_out_contains 'checked 2 declarations'

# `--silent` prints no verdict and no count.
capture_exit 0 leanchecker --silent --from-export good.ndjson
check_out_file

# An empty file.
: > empty.ndjson
capture_exit 1 leanchecker --from-export empty.ndjson
check_out_contains 'the export is empty: it has no metadata line'

# A JSON object that is no metadata line.
printf '{"not":"an export"}\n' > object.ndjson
capture_exit 1 leanchecker --from-export object.ndjson
check_out_contains "the export's first line is no metadata line: it has no 'meta' field"

# A file whose metadata line is missing.
printf '%s\n' "$NAME_A" "$LEVEL" "$SORT" "$AXIOM_A" > noheader.ndjson
capture_exit 1 leanchecker --from-export noheader.ndjson
check_out_contains "the export's first line is no metadata line: it has no 'meta' field"

# A line of text.
printf 'hello\n' > text.ndjson
capture_exit 1 leanchecker --from-export text.ndjson
check_out_contains "the export's first line is no metadata line: Invalid JSON"

# A JSON value that is no object.
printf '[1, 2]\n' > array.ndjson
capture_exit 1 leanchecker --from-export array.ndjson
check_out_contains "the export's first line is no metadata line: it is not a JSON object"

# The metadata line alone.
printf '%s\n' "$META" > meta.ndjson
capture_exit 1 leanchecker --from-export meta.ndjson
check_out_contains "nothing to check in 'meta.ndjson': it holds no declaration"

# Names, levels and expressions, and no declaration: an export ends with the declaration those belong to.
printf '%s\n' "$META" "$NAME_A" "$LEVEL" "$SORT" > names.ndjson
capture_exit 1 leanchecker --from-export names.ndjson
check_out_contains 'the export is cut'

# An export of one unsafe declaration. The kernel replays neither unsafe nor partial declarations, so this one
# gives it nothing to check either.
printf '%s\n' "$META" "$NAME_A" "$LEVEL" "$SORT" "$AXIOM_UNSAFE" > unsafe.ndjson
capture_exit 1 leanchecker --from-export unsafe.ndjson
check_out_contains "nothing to check in 'unsafe.ndjson': every declaration in it is unsafe or partial"

# A record of a kind the reader does not know.
printf '%s\n%s\n' "$META" '{"notAKind":{"name":1}}' > unknown.ndjson
capture_exit 1 leanchecker --from-export unknown.ndjson
check_out_contains 'Unknown export object with keys'

# An export cut in the middle of its last record.
printf '%s\n' "$META" "$NAME_A" "$NAME_B" "$LEVEL" "$SORT" "$AXIOM_A" > cut.ndjson
printf '%s' '{"axiom":{"name":2,"levelPar' >> cut.ndjson
capture_exit 1 leanchecker --from-export cut.ndjson
check_out_contains 'Invalid JSON'

# An export cut after a whole record that is not a declaration.
printf '%s\n' "$META" "$NAME_A" "$LEVEL" "$SORT" "$AXIOM_A" "$NAME_C" > cut2.ndjson
capture_exit 1 leanchecker --from-export cut2.ndjson
check_out_contains 'the export is cut'

# An export cut right after a declaration record keeps every declaration before the cut, and the format has no end
# marker and no count in its metadata, so nothing in the file shows the cut. The count is the one line a caller can
# compare against what it exported.
printf '%s\n' "$META" "$NAME_A" "$LEVEL" "$SORT" "$AXIOM_A" > short.ndjson
capture_exit 0 leanchecker --from-export short.ndjson
check_out_contains 'checked 1 declaration'

# A file that is not there, and the two argument counts the mode refuses.
capture_exit 1 leanchecker --from-export nosuch.ndjson
check_out_contains 'no such file or directory'
capture_exit 1 leanchecker --from-export
check_out_contains 'Exactly one export file expected'
capture_exit 1 leanchecker --from-export good.ndjson good.ndjson
check_out_contains 'Exactly one export file expected'

# The mode that reads module names refuses a name it cannot find.
capture_exit 1 leanchecker NoSuchModuleOfThisTest
check_out_contains 'Could not find any oleans for: NoSuchModuleOfThisTest'
