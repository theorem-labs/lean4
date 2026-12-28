package fixtureloopback

import (
	"os"
	"path/filepath"
	"slices"
	"strconv"
	"strings"
	"sync/atomic"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/protobuf/proto"
)

func TestR25LazyWrongHashRecoversAfterTraceRemoval(t *testing.T) {
	for _, mode := range []string{"facet", "importer"} {
		t.Run(mode, func(t *testing.T) {
			f := startLostReaderCase(t)
			root := lostReaderTree(t, lostReaderA)
			usageSetControl(t, f.cache, false, 1)
			flags := slices.Clone(lostReaderEnv)
			const output = "lib/" + lostReaderPackage + "/P/B.olean"
			type plant struct {
				action digest.Digest
				clean  *repb.ActionResult
			}
			var seeded atomic.Pointer[plant]
			var fault atomic.Bool
			fault.Store(true)
			dropOutputHashes(f.fake)
			worker := f.fake.handler
			f.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				a, cmd := new(repb.Action), new(repb.Command)
				if err := f.fake.object(req.GetActionDigest(), a); err != nil {
					return nil, err
				}
				if err := f.fake.object(a.GetCommandDigest(), cmd); err != nil {
					return nil, err
				}
				argv := cmd.GetArguments()
				result, err := worker(req)
				if err != nil || !fault.Load() || len(argv) < 4 || argv[2] != "lakehash.lean" || !slices.Contains(argv[3:], output) {
					return result, err
				}
				clean := result.GetResult()
				lines := strings.Split(string(clean.GetStdoutRaw()), "\n")
				changed := false
				for i, line := range lines {
					if value, ok := strings.CutPrefix(line, output+"\t"); ok {
						n, err := strconv.ParseUint(value, 10, 64)
						if err != nil {
							return nil, err
						}
						lines[i] = output + "\t" + strconv.FormatUint(n+1, 10)
						changed = true
					}
				}
				if !changed {
					return result, nil
				}
				seeded.Store(&plant{digest.NewFromProtoUnvalidated(req.GetActionDigest()), proto.CloneOf(clean)})
				result = proto.CloneOf(result)
				result.Result.StdoutRaw = []byte(strings.Join(lines, "\n"))
				return result, nil
			}
			f.mustRun(t, root, flags, "build", "+P.B")
			p := seeded.Load()
			if p == nil {
				t.Fatal("B's held hash was not planted")
			}
			fault.Store(false)
			f.fake.cache.Put(p.action, p.clean)
			trace := filepath.Join(root, ".lake", "build", "lib", "lean", "P", "B.trace")
			if _, err := os.Stat(trace); err != nil {
				t.Fatal(err)
			}
			integrityAbsent(t, lostReaderFile(root, "B", "olean"))
			args := []string{"build", "+P.B:olean"}
			if mode == "importer" {
				args = []string{"lean", "P/C.lean"}
			}
			out, err := f.run(t, root, true, flags, args...)
			nativeRouteExit(t, out, err, 1)
			if !strings.Contains(out, "bytes do not match the digest or hash recorded for P.B") {
				t.Fatalf("wrong failure:\n%s", out)
			}
			integrityAbsent(t, trace)
			integrityAbsent(t, lostReaderFile(root, "B", "olean"))
			integrityAbsent(t, lostReaderFile(root, "C", "olean"))
			out = f.mustRun(t, root, flags, args...)
			if _, err := os.Stat(trace); err != nil {
				t.Fatal(err)
			}
			if _, err := os.Stat(lostReaderFile(root, "B", "olean")); err != nil {
				t.Fatal(err)
			}
			if mode == "importer" && !strings.Contains(out, "reader result: 3") {
				t.Fatalf("local importer did not run after recovery:\n%s", out)
			}
		})
	}
}
