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
	"google.golang.org/protobuf/encoding/protowire"
	"google.golang.org/protobuf/proto"
	"google.golang.org/protobuf/types/known/anypb"
)

func TestLakeReportsWorkerKillsWithoutChangingPools(t *testing.T) {
	for _, tc := range []struct {
		name, pool string
		exit       int32
		usage      []byte
	}{
		{"memory-standard", "std", 137, []byte{0x08, 0x01}},
		{"memory-large", "large", 137, []byte{0x08, 0x01}},
		{"disk", "std", 137, []byte{0x10, 0x80, 0x20, 0x18, 0x01}},
		{"signed-worker-exit", "std", -1, []byte{0x08, 0x01}},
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
			if tc.pool == "large" {
				poolFile = filepath.Join(root, "large-modules.txt")
				integrityOK(t, os.WriteFile(poolFile, []byte("P.A\n"), 0644))
			}
			const diagnostic = "fixture worker killed Lean"
			stderr := c.fake.CAS.Put([]byte(diagnostic + "\n"))
			var mu sync.Mutex
			var pools []string
			var history digest.Digest
			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				action, command := new(repb.Action), new(repb.Command)
				if err := c.fake.object(req.GetActionDigest(), action); err != nil {
					return nil, err
				}
				if err := c.fake.object(action.GetCommandDigest(), command); err != nil {
					return nil, err
				}
				// The revision check and Lake's runtime probe (task 4.21) run on the worker as usual: only the compile is killed
				if args := command.GetArguments(); (len(args) == 2 && args[1] == "--githash") || isRuntimeProbe(args) {
					return worker(req)
				}
				mu.Lock()
				defer mu.Unlock()
				for _, p := range action.GetPlatform().GetProperties() {
					if p.GetName() == "memory" {
						pools = append(pools, p.GetValue())
					}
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
				// Return a valid stored history address as Buildbarn does. Following it would
				// let the old client reinterpret the failure and retry on another pool.
				actionBytes, err := proto.Marshal(req.GetActionDigest())
				if err != nil {
					return nil, err
				}
				responseBytes, err := proto.Marshal(response)
				if err != nil {
					return nil, err
				}
				history = c.fake.CAS.Put(protowire.AppendBytes(append(protowire.AppendBytes([]byte{0x0a}, actionBytes), 0x1a), responseBytes))
				response.Message = fmt.Sprintf("Action details (uncached result): https://portal.invalid/lean/blobs/sha256/historical_execute_response/%s-%d/\n", history.Hash, history.Size)
				return response, nil
			}
			out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_LOG=" + log, "LAKE_USAGE_DECISIONS=" + decisions,
				"LAKE_REMOTE_EXEC_LARGE_MODULES=" + poolFile}, "build", "+P.B")
			nativeRouteExit(t, out, err, 1)
			usageRequireDecision(t, decisions, "P.A", "compile", "no-entry")
			if _, present := usageDecisionRows(t, decisions)["P.B"]; present {
				t.Fatal("the importer made a reuse decision after its dependency died")
			}
			if !strings.Contains(out, diagnostic) || !strings.Contains(out, fmt.Sprintf("Lean exited with code %d", tc.exit)) {
				t.Errorf("Lake must report the original compiler exit %d and stderr:\n%s", tc.exit, out)
			}
			mu.Lock()
			defer mu.Unlock()
			if !slices.Equal(pools, []string{tc.pool}) || c.fake.executeCount.Load() != 3 {
				t.Errorf("expected one uncached revision check, one runtime probe and one compile on %s, got pools %v and %d Execute calls", tc.pool, pools, c.fake.executeCount.Load())
			}
			if history.Hash == "" || c.fake.CAS.BlobReads(history) != 0 {
				t.Error("Lake did not leave the worker's historical record unread")
			}
			type outcome struct {
				Target, Action, Result, StderrDigest string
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
			a := rows["P.A"]
			if a.Result != "executed" || a.Action == "" || a.ExitCode == nil || *a.ExitCode != tc.exit || a.StderrDigest != stderr.String() ||
				a.StdoutDigest != nil || a.TerminationSignal != nil || a.Limits != nil || rows["P.B"].Result != "import-failed" {
				t.Errorf("expected the original compiler exit %d and blocked importer, got %s", tc.exit, integrityRead(t, log))
			}
			integrityAbsent(t, filepath.Join(root, integrityBuildDir, "lib/lean/P/A.olean"))
		})
	}
}
