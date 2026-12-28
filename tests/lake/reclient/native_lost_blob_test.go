package fixtureloopback

import (
	"os"
	"path/filepath"
	"sync/atomic"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

// TestNativeLostObjectIsMadeAgain: with lazy outputs, a build that needs an object whose local file is gone and whose
// blob the build service lost makes it again: the fetch, which downloads to a private name, finds the object's native
// job by the object's own file (`materializeHeldFiles?`'s `asFile`), and that job runs once more, past the action
// cache. LINUX-2693; red on mutant m-n1-tmp, which looks the producer up by the private
// name and fails with "no native job of this build made it".
func TestNativeLostObjectIsMadeAgain(t *testing.T) {
	// The local compiler fails, so the object is the service's; with Lake's cache off, only the service has its bytes
	c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, false)
	env := []string{"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_ARTIFACT_CACHE=", "LAKE_RESTORE_ARTIFACTS="}
	const target = "+Nat0.Tac:c.o.export"
	nativeRouteOK(t, c, root, cc, true, env, "build", target)
	object := filepath.Join(root, nativeRouteBuildDir, "ir", "Nat0", "Tac.c.o.export")
	key := digest.NewFromBlob(integrityRead(t, object))
	// The blob is lost until its job runs again: FindMissingBlobs names it, and a read of it is NOT_FOUND
	var lost atomic.Bool
	var reran, skipped, misses atomic.Int64
	c.fake.CAS.byteStreamFault = func(d digest.Digest) error {
		if lost.Load() && d == key {
			misses.Add(1)
			return status.Errorf(codes.NotFound, "lost object %s", d)
		}
		return nil
	}
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		out, err := worker(req)
		if lost.Load() {
			for _, output := range out.GetResult().GetOutputFiles() {
				if digest.NewFromProtoUnvalidated(output.GetDigest()) == key {
					reran.Add(1)
					if req.GetSkipCacheLookup() {
						skipped.Add(1)
					}
					lost.Store(false)
					c.fake.CAS.missing.Store(nil)
				}
			}
		}
		return out, err
	}
	integrityOK(t, os.Remove(object))
	if err := os.Remove(object + ".hash"); err != nil && !os.IsNotExist(err) {
		t.Fatal(err)
	}
	lost.Store(true)
	c.fake.CAS.missing.Store(&key)
	out := nativeRouteOK(t, c, root, cc, true, env, "build", target)
	if misses.Load() == 0 && reran.Load() == 0 {
		t.Fatalf("UNKNOWN: the build read no lost blob, so it tests nothing\n%s", out)
	}
	if reran.Load() != 1 || skipped.Load() != 1 {
		t.Fatalf("the lost object's native job ran %d times (%d past the action cache), want 1 (1)\n%s",
			reran.Load(), skipped.Load(), out)
	}
	if got := digest.NewFromBlob(integrityRead(t, object)); got != key {
		t.Fatalf("the object made again is %s, want %s\n%s", got, key, out)
	}
}
