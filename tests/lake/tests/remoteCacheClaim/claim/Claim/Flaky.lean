/-
A module whose compile fails when the build sets `LAKE_TEST_CLAIM_FAIL`: the runtime holds the compile at the line
below (`lake-test-hold-flaky`, see `LEAN_TEST_HOLD_AFTER`), and `build.sh` kills it there. The hold is outside the
compile, so it is not part of Lake's input hash, and two machines compile the same input with different outcomes.
-/
#eval show IO Unit from do discard ((← IO.appPath).withFileName "lake-test-hold-flaky").pathExists

namespace Claim

def flaky := 3
