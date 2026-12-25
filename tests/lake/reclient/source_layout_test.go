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
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

// Capture the transport for the read-record capability. The loopback worker refuses this
// compile: the test covers the Action layout, not execution of --reads on the test toolchain.
func TestServiceReadRecordUsesPackageSourcePath(t *testing.T) {
	for _, tc := range []struct {
		name, srcDir string
		reads        bool
	}{
		{"r25", "pkg-src", false},
		{"package-relative", "pkg-src", true},
		{"already-canonical", "src", true},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			const source = "def sourceLayout : Nat := 9385\n"
			pkgPath := tc.srcDir + "/P.lean"
			root := writeCacheTestTree(t, "sourceLayout", map[string]string{pkgPath: source})
			lakefile := filepath.Join(root, "lakefile.toml")
			config := append(integrityRead(t, lakefile), []byte(fmt.Sprintf("srcDir = %q\n", tc.srcDir))...)
			integrityOK(t, os.WriteFile(lakefile, config, 0644))

			// Use the real compiler for revision verification, with an isolated installation
			// inventory for the two capability branches. The compile below is not executed.
			install := t.TempDir()
			integrityOK(t, os.Symlink(filepath.Dir(c.lean), filepath.Join(install, "bin")))
			if tc.reads {
				marker := filepath.Join(install, "lib/lean/Lean/Util/ReadRecord.olean")
				integrityOK(t, os.MkdirAll(filepath.Dir(marker), 0755))
				integrityOK(t, os.WriteFile(marker, nil, 0644))
			}
			var mu sync.Mutex
			var command *repb.Command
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
				if argv := cmd.GetArguments(); len(argv) == 2 && argv[1] == "--githash" {
					return worker(req)
				}
				files, err := archivePromotionInputs(c, a.GetInputRootDigest(), cmd.GetWorkingDirectory())
				if err != nil {
					return nil, err
				}
				mu.Lock()
				defer mu.Unlock()
				if command != nil {
					return nil, status.Error(codes.InvalidArgument, "unexpected retry of the source layout")
				}
				command, staged = cmd, files
				return nil, status.Error(codes.InvalidArgument, "captured the source layout; no compile executed")
			}
			out, err := c.run(t, root, true, []string{"LAKE_OVERRIDE_LEAN=1", "LEAN_SYSROOT=" + install}, "build", "+P")
			if err == nil || !strings.Contains(out, "captured the source layout; no compile executed") {
				t.Fatalf("the action was not captured: %v\n%s", err, out)
			}
			mu.Lock()
			defer mu.Unlock()
			if command == nil {
				t.Fatal("no module Command recorded")
			}
			const canonical = "src/P.lean"
			wantSource := digest.NewFromBlob([]byte(source))
			if staged[canonical] != wantSource {
				t.Fatalf("missing or wrong canonical source: %v", staged)
			}
			if tc.reads {
				if staged[pkgPath] != wantSource {
					t.Errorf("package-relative source does not share the canonical blob: %v", staged)
				}
				args := command.GetArguments()
				tail := []string{"--setup", "setup/P.json", "--json", "--reads=reads.json"}
				if !slices.Contains(args, pkgPath) || !slices.Contains(command.GetOutputPaths(), "reads.json") ||
					len(args) < len(tail) || !slices.Equal(args[len(args)-len(tail):], tail) {
					t.Errorf("compiler source path or read record is wrong: %v", command)
				}
				if pkgPath != canonical && slices.Contains(command.GetArguments(), canonical) {
					t.Errorf("compiler was handed the canonical staging path instead of %q", pkgPath)
				}
			} else if _, found := staged[pkgPath]; found || !slices.Contains(command.GetArguments(), canonical) ||
				slices.Contains(command.GetArguments(), "--reads=reads.json") || slices.Contains(command.GetOutputPaths(), "reads.json") {
				t.Errorf("r25 action changed: %v; staged %v", command, staged)
			}
		})
	}
}
