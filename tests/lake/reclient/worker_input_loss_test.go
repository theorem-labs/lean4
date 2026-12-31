package fixtureloopback

import (
	"fmt"
	"os"
	"path/filepath"
	"slices"
	"strings"
	"sync"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/genproto/googleapis/rpc/errdetails"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

// workerInputLoss is the status that a Buildbarn worker gives in its answer to Execute when the store lost an input of
// the action after the frontend had said that the store holds it: the worker began the action and could not lay out its
// input root. It carries no PreconditionFailure detail.
const workerInputLoss = `I/O error while running command: Failed to initialize directory: Directory "1-565c5a2b-417-lean": ` +
	`Failed to replicate blob 1-565c5a2b-417-lean: Shard p29: Object not found`

// A worker that did not find an input of the action gave no result of it, so the module did not fail to compile: Lake
// sends the action again at once, then once more after the shared wait (LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT), when the
// proxy asks the store again and uploads what it lacks. A build whose action never gets past the loss fails for the
// service (exit code 75), never as a compile error (exit code 1). Lake reads the loss only from the first code of the
// service's status and the text after it, and an outage only from that first code; every other failure is the module's,
// with exit code 1: a status INTERNAL, a code or the words of a loss or an outage later in the text (a path), an output
// that the worker could not store, and a compile whose own code replaced its output folder with a file. The same words
// in the compiler's own output are the compile's: such a module did not build. The UNAVAILABLE rows are controls of the
// test itself: the client's own retry and Lake's fallback give 0 and 75 already.
func TestLakeTakesAWorkerThatLostAnInputAsNoResult(t *testing.T) {
	missingRoot := func(root digest.Digest) *status.Status {
		st, err := status.New(codes.FailedPrecondition, "inputs missing from the storage").WithDetails(&errdetails.PreconditionFailure{
			Violations: []*errdetails.PreconditionFailure_Violation{{Type: "MISSING", Subject: fmt.Sprintf("blobs/%s/%d", root.Hash, root.Size)}},
		})
		if err != nil {
			t.Fatal(err)
		}
		return st
	}
	for _, tc := range []struct {
		name string
		// fails is how many sends of P.A's compile get the planted answer; -1 is every one
		fails int
		// answer is the planted status, given the action's input root; nil plants a compile that exits with 1 and says
		// the words of a lost input on its standard error
		answer func(root digest.Digest) *status.Status
		// outputFolder runs P.A's compile on the test's worker, where its own code replaces its output folder with a
		// file, and answers as Buildbarn does when it cannot read the outputs
		outputFolder bool
		exit         int
		// sends is how many times P.A's compile reaches the worker, 0 for any number
		sends int
	}{
		{name: "once", fails: 1, answer: func(digest.Digest) *status.Status { return status.New(codes.FailedPrecondition, workerInputLoss) }, exit: 0, sends: 2},
		{name: "twice", fails: 2, answer: func(digest.Digest) *status.Status { return status.New(codes.FailedPrecondition, workerInputLoss) }, exit: 0, sends: 3},
		{name: "never", fails: -1, answer: func(digest.Digest) *status.Status { return status.New(codes.FailedPrecondition, workerInputLoss) }, exit: 75, sends: 3},
		{name: "missing-violation-twice", fails: 2, answer: missingRoot, exit: 0, sends: 3},
		{name: "not-found-never", fails: -1, answer: func(digest.Digest) *status.Status { return status.New(codes.NotFound, "Object not found") }, exit: 75, sends: 3},
		{name: "internal-never", fails: -1, answer: func(digest.Digest) *status.Status { return status.New(codes.Internal, "worker fault") }, exit: 1},
		// Buildbarn's status for an output path that is no regular file, here a path that holds a code and the words
		// of a lost input
		{name: "words-in-a-path", fails: -1, answer: func(digest.Digest) *status.Status {
			return status.New(codes.InvalidArgument, `Output path "w/lib/lean/P/code = NotFound MISSING.olean" is not a directory, regular file or symlink`)
		}, exit: 1, sends: 1},
		// The same for a module named Unavailable (r27.8 took the word in the path for an outage, exit code 75)
		{name: "outage-word-in-a-path", fails: -1, answer: func(digest.Digest) *status.Status {
			return status.New(codes.InvalidArgument, `Output path "w/lib/lean/P/Unavailable.olean" is not a directory, regular file or symlink`)
		}, exit: 1, sends: 1},
		{name: "output-not-stored", fails: -1, answer: func(digest.Digest) *status.Status {
			return status.New(codes.FailedPrecondition, "Failed to store stdout: Shard p29: Object not found")
		}, exit: 1, sends: 1},
		{name: "output-folder-replaced", fails: -1, outputFolder: true, exit: 1},
		{name: "compile-says-so", fails: -1, answer: nil, exit: 1},
		{name: "control-unavailable-once", fails: 1, answer: func(digest.Digest) *status.Status { return status.New(codes.Unavailable, "worker restarting") }, exit: 0},
		{name: "control-unavailable-never", fails: -1, answer: func(digest.Digest) *status.Status { return status.New(codes.Unavailable, "worker restarting") }, exit: 75},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			source := "def a : Nat := 4417\n"
			if tc.outputFolder {
				// The compile's own code finds its output folder in its command line (`-o`) and puts a file there
				source = `#eval show IO Unit from do
  let args := (← IO.FS.readFile "/proc/self/cmdline").splitOn "\x00"
  if let some i := args.findIdx? (· == "-o") then
    if let some dir := (args[i + 1]?).bind fun out => (System.FilePath.mk out).parent then
      IO.FS.removeDirAll dir
      IO.FS.writeFile dir "the module's own code put this file here\n"
def a : Nat := 4417
`
			}
			root := writeCacheTestTree(t, "inputloss", map[string]string{
				"P/A.lean": source,
				"P/B.lean": "import P.A\ndef b : Nat := a\n",
			})
			log := filepath.Join(t.TempDir(), "lake.jsonl")
			const said = "fixture compile"
			stderr := c.fake.CAS.Put([]byte(said + ": " + workerInputLoss + "\n"))
			var mu sync.Mutex
			sends := 0
			var inputRoot digest.Digest
			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				action, command := new(repb.Action), new(repb.Command)
				if err := c.fake.object(req.GetActionDigest(), action); err != nil {
					return nil, err
				}
				if err := c.fake.object(action.GetCommandDigest(), command); err != nil {
					return nil, err
				}
				args := command.GetArguments()
				if !isLeanCompile(args) || !slices.ContainsFunc(args, func(arg string) bool { return strings.HasSuffix(arg, "/P/A.olean") }) {
					return worker(req)
				}
				mu.Lock()
				sends++
				n := sends
				inputRoot = digest.NewFromProtoUnvalidated(action.GetInputRootDigest())
				mu.Unlock()
				if tc.fails >= 0 && n > tc.fails {
					return worker(req)
				}
				if tc.outputFolder {
					resp, err := worker(req)
					if err == nil || !strings.Contains(err.Error(), "not a directory") {
						t.Errorf("P.A's compile did not replace its output folder with a file: %v, %v", resp, err)
						return resp, err
					}
					// Buildbarn's answer when it cannot read an output of a command that ran (bb-remote-execution's
					// pkg/builder/local_build_executor.go and output_hierarchy.go): the command's result, with the status of
					// the upload that failed
					dir := ""
					for _, name := range command.GetOutputPaths() {
						if strings.HasSuffix(name, "/P/A.olean") {
							dir = filepath.Dir(name)
						}
					}
					return &repb.ExecuteResponse{Result: &repb.ActionResult{ExitCode: 1},
						Status: status.Newf(codes.Unknown, "Failed to enter output parent directory %q: not a directory", dir).Proto()}, nil
				}
				if tc.answer == nil {
					return &repb.ExecuteResponse{Result: &repb.ActionResult{ExitCode: 1, StderrDigest: stderr.ToProto()}}, nil
				}
				// From the last planted answer on, the store says that it lacks the input root, as the frontend does
				// once its own entry expired: the proxy uploads it again
				if tc.fails >= 0 && n == tc.fails {
					c.fake.CAS.missing.Store(&inputRoot)
				}
				return &repb.ExecuteResponse{Status: tc.answer(inputRoot).Proto()}, nil
			}
			out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_LOG=" + log, "LAKE_REMOTE_EXEC_FALLBACK=fail",
				"LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT=2"}, "build", "+P.B")
			mu.Lock()
			n, uploads := sends, c.fake.CAS.BlobWrites(inputRoot)
			mu.Unlock()
			rows, _ := os.ReadFile(log)
			t.Logf("P.A's compile reached the worker %d times; its input root was uploaded %d times; lake: %v\nlog:\n%s",
				n, uploads, err, rows)
			if tc.sends != 0 && n != tc.sends {
				t.Errorf("P.A's compile reached the worker %d times, want %d:\n%s", n, tc.sends, out)
			}
			nativeRouteExit(t, out, err, tc.exit)
			olean := filepath.Join(root, integrityBuildDir, "lib/lean/P/B.olean")
			if tc.exit == 0 {
				integrityRead(t, olean)
				if tc.fails > 1 && tc.answer != nil && uploads < 2 {
					t.Errorf("the input root was uploaded %d times, want it again after the store said that it lacks it", uploads)
				}
				return
			}
			integrityAbsent(t, olean)
			if tc.answer == nil && !tc.outputFolder && !strings.Contains(out, said) {
				t.Errorf("Lake must report the compiler's own output:\n%s", out)
			}
			if tc.outputFolder && !strings.Contains(out, "Failed to enter output parent directory") {
				t.Errorf("Lake must report the worker's status for the output folder:\n%s", out)
			}
		})
	}
}
