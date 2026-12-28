package fixtureloopback

import (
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
)

// The source pair must share the same bytes: the neutral src/Q/R.lean input and the ./Q/R.lean
// argument that Lean uses from the package root. The receiver rejects duplicate input paths,
// so the second spelling in the library's needs must not stage another copy at Q/R.lean.
func TestRemoteNeedsStageTheSourceOnceWhenTheCompilerRecordsReads(t *testing.T) {
	const source = "def sourceReadsNeed : Nat := 9385\n"
	const captured = "captured the module request; no compile executed"
	for _, tc := range []struct{ name, need string }{
		{"input-file", "[[input_file]]\nname = \"own\"\npath = \"Q/R.lean\"\n"},
		{"input-dir", "[[input_dir]]\nname = \"own\"\npath = \"Q\"\n"},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := writeCacheTestTree(t, "needsReads", map[string]string{"Q/R.lean": source})
			config := "name = \"needsReads\"\nsrcDir = \".\"\n" + tc.need +
				"[[lean_lib]]\nname = \"L\"\nroots = [\"Q.R\"]\nneeds = [\"own\"]\n"
			integrityOK(t, os.WriteFile(filepath.Join(root, "lakefile.toml"), []byte(config), 0644))
			var mu sync.Mutex
			var requests []*repb.Command
			var staged map[string]digest.Digest
			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				a, cmd := new(repb.Action), new(repb.Command)
				if err := c.fake.object(req.GetActionDigest(), a); err != nil {
					return nil, err
				}
				if err := c.fake.object(a.GetCommandDigest(), cmd); err != nil {
					return nil, err
				}
				if !isLeanCompile(cmd.GetArguments()) {
					return worker(req)
				}
				files, err := archivePromotionInputs(c, a.GetInputRootDigest(), cmd.GetWorkingDirectory())
				if err != nil {
					return nil, err
				}
				mu.Lock()
				defer mu.Unlock()
				requests, staged = append(requests, cmd), files
				return nil, status.Error(codes.InvalidArgument, captured)
			}
			out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}, "build", "+Q.R")
			mu.Lock()
			defer mu.Unlock()
			if strings.Contains(out, "duplicate reclient input path") {
				t.Fatalf("Lake staged the module's source twice and refused its request before launching it "+
					"(%d requests reached the service): %v\n%s", len(requests), err, out)
			}
			if err == nil || !strings.Contains(out, captured) || len(requests) != 1 {
				t.Fatalf("want exactly one request for Q.R at the service, got %d: %v\n%s", len(requests), err, out)
			}
			args := requests[0].GetArguments()
			if !slices.Contains(args, "--reads=reads.json") || !slices.Contains(args, "--reads-handed") ||
				!slices.Contains(requests[0].GetOutputPaths(), "reads.json") {
				t.Fatalf("the request does not record the compiler's reads: %v", requests[0])
			}
			if !slices.Contains(args, "./Q/R.lean") || slices.Contains(args, "src/Q/R.lean") {
				t.Errorf("the compiler is not handed the package-relative source ./Q/R.lean: %v", args)
			}
			want := digest.NewFromBlob([]byte(source))
			for _, p := range []string{"Q/R.lean", "src/Q/R.lean"} {
				if staged[p] != want {
					t.Errorf("input root lacks the module's source at %s; staged %v", p, staged)
				}
			}
		})
	}
}
