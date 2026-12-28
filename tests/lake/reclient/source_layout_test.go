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

func checkServiceSourceArgs(command *repb.Command, relativeSource, neutralSource, setup string) error {
	args := command.GetArguments()
	sourceIndex := slices.Index(args, "./"+relativeSource)
	setupIndex := slices.Index(args, "--setup")
	reads := []string{"--setup", setup, "--json", "--reads=reads.json", "--reads-handed"}
	if sourceIndex < 0 || setupIndex <= sourceIndex || setupIndex+len(reads) > len(args) ||
		!slices.Equal(args[setupIndex:setupIndex+len(reads)], reads) ||
		!slices.Contains(command.GetOutputPaths(), "reads.json") {
		return fmt.Errorf("want ./%s before %v and a reads.json output: %v", relativeSource, reads, command)
	}
	if slices.Contains(args, relativeSource) || slices.Contains(args, neutralSource) ||
		(relativeSource != neutralSource && slices.Contains(args, "./"+neutralSource)) {
		return fmt.Errorf("compiler argv uses a second spelling of the source: %v", args)
	}
	return nil
}

// The recorder refuses this action after inspecting its inputs. TestPlainLakeFixture
// runs the received command and checks the resulting artifacts.
func TestServiceReadRecordUsesPackageSourcePath(t *testing.T) {
	for _, tc := range []struct{ name, srcDir string }{
		{"package-relative", "pkg-src"},
		{"already-canonical", "src"},
		{"package-root", "."},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			const source = "def sourceLayout : Nat := 9385\n"
			pkgPath := filepath.ToSlash(filepath.Join(tc.srcDir, "P.lean"))
			root := writeCacheTestTree(t, "sourceLayout", map[string]string{pkgPath: source})
			lakefile := filepath.Join(root, "lakefile.toml")
			config := append(integrityRead(t, lakefile), []byte(fmt.Sprintf("srcDir = %q\n", tc.srcDir))...)
			integrityOK(t, os.WriteFile(lakefile, config, 0644))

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
				if argv := cmd.GetArguments(); len(argv) == 2 && argv[1] == "--githash" || isRuntimeProbe(argv) {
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
			out, err := c.run(t, root, true, nil, "build", "+P")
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
			if staged[canonical] != wantSource || staged[pkgPath] != wantSource {
				t.Fatalf("source paths %q and %q must name the fixture bytes: %v", canonical, pkgPath, staged)
			}
			if data, ok := c.fake.CAS.Get(wantSource); !ok || string(data) != source {
				t.Fatalf("source blob %s does not hold the fixture bytes", wantSource)
			}
			if err := checkServiceSourceArgs(command, pkgPath, canonical, "setup/P.json"); err != nil {
				t.Fatal(err)
			}
		})
	}
}
