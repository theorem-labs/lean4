module
import all Lake.Util.Reclient
import Lake.Util.Sha256
open System Lake Lake.RemoteExec

/-!
Tests `Reclient.linkShared`, by which each compile of a build stages the launcher as a hard link to one copy, which the
build's first call makes and checks. The copy must hold the bytes that the request names: a file that changed after Lake
read its digest gives none, and a file that changes after the first call changes nothing for the later ones. Where no link
can be made, the caller is told so and stages a copy of its own.
-/

def check (cond : Bool) (msg : String) : IO Unit :=
  unless cond do throw (IO.userError s!"FAIL {msg}")

/-- A session with the directory `dir` for its files, and no proxy. -/
def session (dir : FilePath) : IO Reclient := do
  IO.FS.createDirAll dir
  return {
    home := dir, own := true, tag := "t", logDir? := none, binDir := dir, rewrapper := dir / "none"
    remotetool := dir / "none", wrapperDigest := "", casFlags := #[], proxyEnv := #[], nextSerial := ← IO.mkRef 0
    neverAccepted := ← IO.mkRef none, runFiles := dir, runFilesLock := ← IO.FS.Handle.mk (dir / "lock") .append
    children := ← Std.Mutex.new none, running := ← Std.Mutex.new none }

/-- The names of the session's copies. -/
def copies (dir : FilePath) : IO (Array String) :=
  return (← dir.readDir).map (·.fileName) |>.filter (· != "lock")

public def main : IO Unit := IO.FS.withTempDir fun temp => do
  let file := temp / "launcher"
  let first := "the launcher".toUTF8
  let digest : Digest := {hash := (sha256Bytes first).hex, size := first.size}
  IO.FS.writeBinFile file first
  let dir := temp / "session"
  let r ← session dir
  let (one, two, three) := (temp / "1/w/launcher", temp / "2/w/launcher", temp / "3/w/launcher")
  check (← r.linkShared file digest true one) "the first call stages a link"
  check (← r.linkShared file digest true two) "the second call stages a link"
  -- Two calls and the session's copy are one file
  check ((← two.metadata).numLinks == 3) "one copy for all calls"
  check ((← copies dir).size == 1) "the session has one copy, and no unfinished one"
  check ((← Lean.ModuleUsage.fileMode one).any (· &&& 0x40 != 0)) "the link is executable"
  IO.FS.writeBinFile file "another launcher".toUTF8
  check (← r.linkShared file digest true three) "a later call does not need the file"
  check ((← IO.FS.readBinFile three) == first) "a later call stages the bytes that the request names"
  -- The file has the right bytes again, so only the link can fail
  IO.FS.writeBinFile file first
  check (!(← r.linkShared file digest true three)) "no link where a file is"
  check ((← copies dir).size == 1) "a link that cannot be made leaves no file in the session's directory"
  -- Another input in the same session, as the launcher of a pinned runtime, and the same bytes without the executable bit
  let second := "launcher two".toUTF8
  let digest2 : Digest := {hash := (sha256Bytes second).hex, size := second.size}
  IO.FS.writeBinFile (temp / "two") second
  let (five, six) := (temp / "5/w/launcher", temp / "6/w/launcher")
  check (← r.linkShared (temp / "two") digest2 true five) "a second input stages a link"
  check ((← IO.FS.readBinFile five) == second) "a second input has its own bytes"
  check (← r.linkShared file digest false six) "the same bytes as data"
  check ((← Lean.ModuleUsage.fileMode six).any (· &&& 0x40 == 0)) "the copy for data is not executable"
  IO.FS.writeBinFile file "another launcher".toUTF8
  -- The file changed between Lake's read of it and the first call
  let dir := temp / "changed"
  let r ← session dir
  let one := temp / "4/w/launcher"
  check (!(← r.linkShared file digest true one)) "other bytes than the request names give no copy"
  check (!(← one.pathExists)) "nothing is staged for them"
  check ((← copies dir).isEmpty) "the session keeps no copy of them"
  -- Also where the size is the same
  IO.FS.writeBinFile file "the Launcher".toUTF8
  check (!(← r.linkShared file digest true one) && (← copies dir).isEmpty) "other bytes of the same size"
  -- A copy that cannot get its name (a directory has it) is an error, and leaves no unfinished file
  let dir := temp / "taken"
  let r ← session dir
  IO.FS.writeBinFile file first
  IO.FS.createDirAll (dir / s!"shared-{digest.hash}-true" / "x")
  let failed := (← (r.linkShared file digest true one).toBaseIO) matches .error _
  check (failed && (← copies dir).size == 1) "a copy that cannot be made leaves no file in the session's directory"
  IO.println "PASS shared input"
