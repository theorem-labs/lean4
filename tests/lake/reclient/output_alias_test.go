package fixtureloopback

import (
	"os"
	"path/filepath"
	"strings"
	"sync/atomic"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/protobuf/proto"
)

func TestR25RefusesLauncherMetadataAlias(t *testing.T) {
	const olean = "lib/metaalias/P/A.olean"
	const metadata = "lib/metaalias/P/A.digests.json"
	c := startCachePolicyCase(t)
	worker := c.fake.handler
	var plant atomic.Bool
	var aliased atomic.Pointer[digest.Digest]
	plant.Store(true)
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		response, err := worker(req)
		if err != nil || !plant.Load() || response.GetResult() == nil {
			return response, err
		}
		var ordinary, record *repb.OutputFile
		for _, f := range response.GetResult().GetOutputFiles() {
			switch f.GetPath() {
			case olean:
				ordinary = f
			case metadata:
				record = f
			}
		}
		if ordinary != nil && record != nil {
			d := digest.NewFromProtoUnvalidated(ordinary.GetDigest())
			aliased.Store(&d)
			response = proto.CloneOf(response)
			for _, f := range response.GetResult().GetOutputFiles() {
				if f.GetPath() == metadata {
					f.Digest = d.ToProto()
				}
			}
		}
		return response, nil
	}
	files := map[string]string{"P/A.lean": "def a : Nat := 9385\n"}
	bad := writeCacheTestTree(t, "metaalias", files)
	flags := []string{"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
	out, err := c.run(t, bad, true, flags, "build", "+P.A")
	d := aliased.Load()
	if d == nil {
		t.Fatalf("did not plant the alias in the real compiler's declared output metadata:\n%s", out)
	}
	t.Logf("planted %s = %s = %s", metadata, olean, d)
	nativeRouteExit(t, out, err, 1)
	want := "metadata output " + metadata + " aliases " + olean + " at " + d.String()
	if !strings.Contains(out, want) || c.fake.CAS.BlobReads(*d) != 0 {
		t.Fatalf("alias was not refused before fetching the ordinary output; want %q:\n%s", want, out)
	}
	for _, ext := range []string{"olean", "trace"} {
		integrityAbsent(t, filepath.Join(bad, ".lake/build/lib/lean/P/A."+ext))
	}
	if names := integrityFiles(t, filepath.Join(c.cache, "outputs"), ".json"); len(names) != 0 {
		t.Fatalf("alias published output mappings: %v", names)
	}
	plant.Store(false)
	clean := writeCacheTestTree(t, "metaalias", files)
	out, err = c.run(t, clean, true, flags, "build", "+P.A:olean")
	if err != nil {
		t.Fatalf("unaltered action result was refused: %v\n%s", err, out)
	}
	bytes, err := os.ReadFile(filepath.Join(clean, ".lake/build/lib/lean/P/A.olean"))
	if err != nil || digest.NewFromBlob(bytes) != *d {
		t.Fatalf("clean r25 output did not match original %s: %v", d, err)
	}
}
