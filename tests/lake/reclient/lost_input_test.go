package fixtureloopback

import (
	"os"
	"path/filepath"
	"sync/atomic"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
)

func TestLostVirtualInputReplaysItsProducer(t *testing.T) {
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, "lost", map[string]string{
		"P/A.lean": "def a : Nat := 1\n",
		"P/B.lean": "import P.A\ndef b := a\n",
	})
	var producer, importer atomic.Int64
	var artifact atomic.Pointer[digest.Digest]
	run := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		result, err := run(req)
		if err != nil {
			return nil, err
		}
		for _, output := range result.GetResult().GetOutputFiles() {
			switch output.Path {
			case "lib/lost/P/A.olean":
				if producer.Add(1) == 2 {
					if !req.SkipCacheLookup {
						t.Error("lost-input replay did not skip the action cache")
					}
					c.fake.CAS.missing.Store(nil)
				}
				d := digest.NewFromProtoUnvalidated(output.Digest)
				artifact.Store(&d)
			case "lib/lost/P/B.olean":
				importer.Add(1)
			}
		}
		return result, nil
	}
	lazy := []string{"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_ARTIFACT_CACHE="}
	if out, err := c.run(t, root, true, lazy, "build", "+P.A"); err != nil {
		t.Fatalf("seed the producer: %v\n%s", err, out)
	}
	initial := artifact.Load()
	if initial == nil || producer.Load() != 1 || importer.Load() != 0 {
		t.Fatal("producer-only control did not record one output")
	}
	olean := filepath.Join(root, ".lake", "build", "lib", "lean", "P", "A.olean")
	if _, err := os.Stat(olean); !os.IsNotExist(err) {
		t.Fatalf("lazy producer wrote an .olean: %v", err)
	}
	c.fake.CAS.missing.Store(initial)
	if out, err := c.run(t, root, true, lazy, "build", "+P.B"); err != nil {
		t.Fatalf("replay the lost input and compile its importer: %v\n%s", err, out)
	}
	if producer.Load() != 2 || importer.Load() != 1 || c.fake.CAS.missing.Load() != nil {
		t.Fatalf("got %d producer and %d importer executions, want 2 and 1", producer.Load(), importer.Load())
	}
	if *artifact.Load() != *initial || c.fake.CAS.BlobReads(*initial) != 0 {
		t.Fatal("the producer's output changed or reached the local machine")
	}
}
