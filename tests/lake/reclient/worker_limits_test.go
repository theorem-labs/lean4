package fixtureloopback

import (
	"bytes"
	"encoding/json"
	"fmt"
	"os"
	"path/filepath"
	"slices"
	"strings"
	"sync"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
	"google.golang.org/protobuf/encoding/protowire"
	"google.golang.org/protobuf/proto"
	"google.golang.org/protobuf/types/known/anypb"
)

// A compile that the worker's kernel killed for lack of memory, as the worker's own record of it says, runs again on the
// next larger pool, and the action there is the one of a module in the list of large modules. A compile that another
// limit killed with the same exit code runs once. Before the first compile goes to a larger pool, a small action asks
// whether it has a worker, so that no compile waits there for ever.
func TestLakeSendsMemoryKillsToLargerWorkers(t *testing.T) {
	memory, disk := []byte{0x08, 0x01}, []byte{0x10, 0x80, 0x20, 0x18, 0x01}
	large := map[string]digest.Digest{} // P.A's action on the large pool, by case
	for _, tc := range []struct {
		name   string
		listed bool     // whether P.A is in the list of large modules
		exit   int32    // the exit code of a killed compile
		usage  []byte   // the worker's record of the limits of a killed compile
		kills  []string // the pools whose worker kills the compile
		absent string   // a pool that the scheduler does not know
		young  bool     // whether the scheduler has just started, and so says that with the code UNAVAILABLE
		held   string   // a pool whose actions the scheduler keeps, with no worker for them
		most   string   // the largest pool that the user allows, if not every one
		pools  []string // the pools that P.A's compile goes to, in order
		asked  []string // the larger pools that Lake asks for a worker, in order
		failed string   // what the output says if the build fails
	}{
		{name: "standard", exit: 137, usage: memory, kills: []string{"std"}, pools: []string{"std", "large"}, asked: []string{"large"}},
		{name: "standard-and-large", exit: 137, usage: memory, kills: []string{"std", "large"},
			pools: []string{"std", "large", "xlarge"}, asked: []string{"large", "xlarge"}},
		{name: "listed", listed: true, exit: 137, usage: memory, kills: []string{"large"}, pools: []string{"large", "xlarge"},
			asked: []string{"xlarge"}},
		{name: "signed-worker-exit", exit: -1, usage: memory, kills: []string{"std"}, pools: []string{"std", "large"},
			asked: []string{"large"}},
		{name: "every-pool", exit: 137, usage: memory, kills: []string{"std", "large", "xlarge"},
			pools: []string{"std", "large", "xlarge"}, asked: []string{"large", "xlarge"},
			failed: "That was the largest worker for it. Split this module"},
		{name: "no-larger-pool", exit: 137, usage: memory, kills: []string{"std", "large"}, absent: "xlarge",
			pools: []string{"std", "large"}, asked: []string{"large", "xlarge"},
			failed: "The service has no worker of class xlarge for this toolchain: "},
		{name: "no-larger-pool-yet", exit: 137, usage: memory, kills: []string{"std", "large"}, absent: "xlarge", young: true,
			pools: []string{"std", "large"}, asked: []string{"large", "xlarge"},
			failed: "The service has no worker of class xlarge for this toolchain: "},
		{name: "no-worker-in-time", exit: 137, usage: memory, kills: []string{"std", "large"}, held: "xlarge",
			pools: []string{"std", "large"}, asked: []string{"large", "xlarge"},
			failed: "No worker of class xlarge took an action within 3 seconds"},
		{name: "no-larger-pool-allowed", exit: 137, usage: memory, kills: []string{"std", "large"}, most: "large",
			pools: []string{"std", "large"}, asked: []string{"large"},
			failed: "LAKE_REMOTE_EXEC_MAX_MEMORY=large allows it no larger worker"},
		{name: "disk", exit: 137, usage: disk, kills: []string{"std"}, pools: []string{"std"}, failed: "Lean exited with code 137"},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := writeCacheTestTree(t, "limits", map[string]string{
				"P/A.lean": "def a : Nat := 9385\n",
				"P/B.lean": "import P.A\ndef b : Nat := a\n",
			})
			log := filepath.Join(t.TempDir(), "lake.jsonl")
			decisions := filepath.Join(t.TempDir(), "decisions.jsonl")
			poolFile := ""
			if tc.listed {
				poolFile = filepath.Join(root, "large-modules.txt")
				integrityOK(t, os.WriteFile(poolFile, []byte("P.A\n"), 0644))
			}
			const diagnostic = "fixture worker killed Lean"
			stderr := c.fake.CAS.Put([]byte(diagnostic + "\n"))
			var mu sync.Mutex
			var pools, asked []string
			release := make(chan struct{})
			defer close(release)
			var histories []digest.Digest
			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				action, command := new(repb.Action), new(repb.Command)
				if err := c.fake.object(req.GetActionDigest(), action); err != nil {
					return nil, err
				}
				if err := c.fake.object(action.GetCommandDigest(), command); err != nil {
					return nil, err
				}
				pool := ""
				for _, p := range action.GetPlatform().GetProperties() {
					if p.GetName() == "memory" {
						pool = p.GetValue()
					}
				}
				args := command.GetArguments()
				if len(args) == 2 && args[1] == "--githash" && pool != "std" {
					mu.Lock()
					asked = append(asked, pool)
					mu.Unlock()
				}
				if pool == tc.absent {
					// The scheduler's refusal of a platform that no worker has
					code := codes.FailedPrecondition
					if tc.young {
						code = codes.Unavailable
					}
					return nil, status.Errorf(code, "No workers exist for instance name prefix \"lean\" platform {\"memory\":%q}", pool)
				}
				if pool == tc.held {
					<-release
					return nil, status.Error(codes.Canceled, "the test ended")
				}
				// Only the compile of P.A is killed: the probes and P.B's compile run as usual
				if !isLeanCompile(args) || !slices.ContainsFunc(args, func(arg string) bool { return strings.HasSuffix(arg, "/P/A.olean") }) {
					return worker(req)
				}
				mu.Lock()
				defer mu.Unlock()
				pools = append(pools, pool)
				if pool == "large" {
					large[tc.name] = digest.NewFromProtoUnvalidated(req.GetActionDigest())
				}
				if !slices.Contains(tc.kills, pool) {
					return worker(req)
				}
				posix := &anypb.Any{
					TypeUrl: "type.googleapis.com/buildbarn.resourceusage.POSIXResourceUsage",
					Value:   []byte{0x8a, 0x01, 0x04, 'K', 'I', 'L', 'L'},
				}
				limits := &anypb.Any{
					TypeUrl: "type.googleapis.com/buildbarn.resourceusage.SandboxLimitsUsage",
					Value:   tc.usage,
				}
				response := &repb.ExecuteResponse{Result: &repb.ActionResult{
					ExitCode: tc.exit, StderrDigest: stderr.ToProto(),
					ExecutionMetadata: &repb.ExecutedActionMetadata{AuxiliaryMetadata: []*anypb.Any{posix, limits}},
				}}
				// As Buildbarn does, the worker stores its whole answer and names it in its message
				actionBytes, err := proto.Marshal(req.GetActionDigest())
				if err != nil {
					return nil, err
				}
				responseBytes, err := proto.Marshal(response)
				if err != nil {
					return nil, err
				}
				history := c.fake.CAS.Put(protowire.AppendBytes(append(protowire.AppendBytes([]byte{0x0a}, actionBytes), 0x1a), responseBytes))
				histories = append(histories, history)
				response.Message = fmt.Sprintf("Action details (uncached result): https://portal.invalid/lean/blobs/sha256/historical_execute_response/%s-%d/\n", history.Hash, history.Size)
				return response, nil
			}
			out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_LOG=" + log, "LAKE_USAGE_DECISIONS=" + decisions,
				"LAKE_REMOTE_EXEC_LARGE_MODULES=" + poolFile, "LAKE_REMOTE_EXEC_MAX_MEMORY=" + tc.most,
				"LAKE_REMOTE_EXEC_WORKER_WAIT=3"}, "build", "+P.B")
			if tc.failed == "" {
				nativeRouteExit(t, out, err, 0)
			} else {
				nativeRouteExit(t, out, err, 1)
			}
			usageRequireDecision(t, decisions, "P.A", "compile", "no-entry")
			mu.Lock()
			defer mu.Unlock()
			if !slices.Equal(pools, tc.pools) {
				t.Errorf("P.A's compile went to the pools %v, want %v:\n%s", pools, tc.pools, out)
			}
			// Reclient itself sends an action again after UNAVAILABLE
			t.Logf("Lake asked the pools %v for a worker", asked)
			if tc.young {
				asked = slices.Compact(asked)
			}
			if !slices.Equal(asked, tc.asked) {
				t.Errorf("Lake asked the pools %v for a worker, want %v", asked, tc.asked)
			}
			for _, history := range histories {
				if c.fake.CAS.BlobReads(history) == 0 {
					t.Errorf("Lake did not read the worker's record %v", history)
				}
			}
			type outcome struct {
				Target, Action, Result, StderrDigest string
				Code                                 *string
				StdoutDigest, TerminationSignal      *string
				ExitCode                             *int32
				Limits                               map[string]any
			}
			rows := map[string]outcome{}
			for line := range bytes.SplitSeq(integrityRead(t, log), []byte("\n")) {
				if len(line) > 0 {
					var row outcome
					integrityOK(t, json.Unmarshal(line, &row))
					rows[row.Target] = row
				}
			}
			a, olean := rows["P.A"], filepath.Join(root, integrityBuildDir, "lib/lean/P/A.olean")
			if tc.failed == "" {
				again := fmt.Sprintf("so the action ran again on a worker of class %s", tc.pools[len(tc.pools)-1])
				if !strings.Contains(out, "ran out of memory") || !strings.Contains(out, again) {
					t.Errorf("Lake must say why P.A ran again, and where:\n%s", out)
				}
				if a.Result != "executed" || a.ExitCode == nil || *a.ExitCode != 0 || rows["P.B"].Result != "executed" {
					t.Errorf("expected one line of the last run of P.A, and P.B's: %s", integrityRead(t, log))
				}
				integrityRead(t, olean)
				return
			}
			if _, present := usageDecisionRows(t, decisions)["P.B"]; present {
				t.Error("the importer made a reuse decision after its dependency died")
			}
			if !strings.Contains(out, tc.failed) {
				t.Errorf("the output does not say %q:\n%s", tc.failed, out)
			}
			if rows["P.B"].Result != "import-failed" {
				t.Errorf("expected a blocked importer: %s", integrityRead(t, log))
			}
			integrityAbsent(t, olean)
			if tc.name != "disk" {
				if a.Result != "error" || a.Code == nil || *a.Code != "out-of-memory" {
					t.Errorf("expected the code out-of-memory for P.A: %s", integrityRead(t, log))
				}
				return
			}
			if !strings.Contains(out, diagnostic) || strings.Contains(out, "ran out of memory") {
				t.Errorf("Lake must report the compiler's own output, and no lack of memory:\n%s", out)
			}
			if a.Result != "executed" || a.Action == "" || a.ExitCode == nil || *a.ExitCode != tc.exit || a.StderrDigest != stderr.String() ||
				a.StdoutDigest != nil || a.TerminationSignal != nil || a.Limits != nil {
				t.Errorf("expected the original compiler exit %d: %s", tc.exit, integrityRead(t, log))
			}
		})
	}
	if large["standard"].Hash == "" || large["standard"] != large["listed"] {
		t.Errorf("P.A's action on the large pool after a kill is %v, and %v for a listed module", large["standard"], large["listed"])
	}
}
