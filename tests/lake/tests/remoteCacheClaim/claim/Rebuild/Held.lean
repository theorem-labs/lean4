/-
A module whose compile, when the build sets `LAKE_TEST_REBUILD_GATE` to a directory, the runtime holds at the line
below (`lake-test-hold-rebuild`, see `LEAN_TEST_HOLD_AFTER`) until the file `go` is there; it writes `go.waiting` there
first. The hold is outside the compile, so it is not part of Lake's input hash, and a build can hold this compile while
the outputs of an earlier compile, which did not wait, describe the same input.
-/
#eval show IO Unit from do discard ((← IO.appPath).withFileName "lake-test-hold-rebuild").pathExists

namespace Rebuild

def held := 5
