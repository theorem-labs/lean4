/-
A module whose compile waits for `LAKE_TEST_CLAIM_SLEEP` milliseconds, and then until the file that
`LAKE_TEST_CLAIM_GATE` names exists: the runtime holds the compile at the line below (`lake-test-hold-slow`, see
`LEAN_TEST_HOLD_AFTER`), and `build.sh` releases it. The hold is outside the compile, so it is not part of Lake's input
hash, and one machine can hold the claim of this input while another waits for it.
-/
#eval show IO Unit from do discard ((← IO.appPath).withFileName "lake-test-hold-slow").pathExists

namespace Claim

def slow := 4
