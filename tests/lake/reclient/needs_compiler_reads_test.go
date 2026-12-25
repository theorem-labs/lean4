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

// With the compiler's reads recorded, the module's source is staged at src/Q/R.lean and, as an alias, at Q/R.lean,
// the path the compiler is handed. A declared input naming that source by another spelling (srcDir "." spells the
// source <pkg>/././Q/R.lean, the need <pkg>/Q/R.lean) must not be staged at Q/R.lean again: reclient staging refuses
// a path staged twice before it launches rewrapper, with "duplicate reclient input path: Q/R.lean". The loopback
// worker's compiler has no --reads, so the request is captured and refused unexecuted.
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
			install := readRecordToolchain(t, c.lean)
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
				if argv := cmd.GetArguments(); len(argv) < 2 || argv[1] != "tools/lean_messages.py" {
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
			out, err := c.run(t, root, true,
				[]string{"LAKE_OVERRIDE_LEAN=1", "LEAN_SYSROOT=" + install, "LAKE_REMOTE_EXEC_FALLBACK=fail"}, "build", "+Q.R")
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
			if !slices.Contains(args, "--reads=reads.json") || !slices.Contains(requests[0].GetOutputPaths(), "reads.json") {
				t.Fatalf("compilerReads mode was not reached; the request records no reads: %v", requests[0])
			}
			if !slices.Contains(args, "Q/R.lean") || slices.Contains(args, "src/Q/R.lean") {
				t.Errorf("the compiler is not handed the source at its own path Q/R.lean: %v", args)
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

// A Lean installation that is the test toolchain plus an empty lib/lean/Lean/Util/ReadRecord.olean, whose presence
// turns on Lake's compilerReads. The directories down to Lean/Util are real; every other entry is a symlink into the
// shared toolchain, which is never written.
func readRecordToolchain(t *testing.T, lean string) string {
	t.Helper()
	shared := filepath.Dir(filepath.Dir(lean))
	root := t.TempDir()
	marker := filepath.Join("lib", "lean", "Lean", "Util", "ReadRecord.olean")
	dirs := []string{"", "lib", filepath.Join("lib", "lean"), filepath.Join("lib", "lean", "Lean"), filepath.Dir(marker)}
	for _, dir := range dirs {
		integrityOK(t, os.MkdirAll(filepath.Join(root, dir), 0755))
		entries, err := os.ReadDir(filepath.Join(shared, dir))
		integrityOK(t, err)
		for _, entry := range entries {
			rel := filepath.Join(dir, entry.Name())
			if rel == marker || slices.Contains(dirs, rel) {
				continue
			}
			integrityOK(t, os.Symlink(filepath.Join(shared, rel), filepath.Join(root, rel)))
		}
	}
	integrityOK(t, os.WriteFile(filepath.Join(root, marker), nil, 0644))
	return root
}
