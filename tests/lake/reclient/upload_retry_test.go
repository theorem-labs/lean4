package fixtureloopback

import (
	"context"
	"strings"
	"sync"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

func TestStockReproxyRetriesTransientCASUploads(t *testing.T) {
	const source = "def uploaded : Nat := 9385\n"
	const diagnostic = "fixture refused upload of the module source"
	key := digest.NewFromBlob([]byte(source))
	for _, method := range []string{"FindMissingBlobs", "BatchUpdateBlobs"} {
		for _, fault := range []codes.Code{codes.Unavailable, codes.DeadlineExceeded, codes.PermissionDenied} {
			t.Run(method+"/"+fault.String(), func(t *testing.T) {
				var mu sync.Mutex
				var attempts []time.Time
				c := startCachePolicyCase(t, grpc.UnaryInterceptor(func(ctx context.Context, req any, info *grpc.UnaryServerInfo, next grpc.UnaryHandler) (any, error) {
					matches := false
					if strings.HasSuffix(info.FullMethod, "/"+method) {
						switch call := req.(type) {
						case *repb.FindMissingBlobsRequest:
							for _, blob := range call.GetBlobDigests() {
								matches = matches || digest.NewFromProtoUnvalidated(blob) == key
							}
						case *repb.BatchUpdateBlobsRequest:
							for _, blob := range call.GetRequests() {
								matches = matches || digest.NewFromProtoUnvalidated(blob.GetDigest()) == key
							}
						}
					}
					if matches {
						mu.Lock()
						first := len(attempts) == 0
						attempts = append(attempts, time.Now())
						mu.Unlock()
						if first {
							return nil, status.Error(fault, diagnostic)
						}
					}
					return next(ctx, req)
				}))
				traffic := observeSession(c, nil)
				root := writeCacheTestTree(t, "uploadRetry", map[string]string{"P.lean": source})
				out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", nil, "+P")
				requireSessionLaunches(t, out, "P", 1)
				mu.Lock()
				defer mu.Unlock()
				probes, compiles := len(traffic.requests(sessionProbe)), len(traffic.requests("P"))
				if fault == codes.PermissionDenied {
					requireSessionExit(t, out, err, 1, 0)
					if probes != 1 || compiles != 0 || len(attempts) != 1 || !strings.Contains(out, diagnostic) {
						t.Fatalf("terminal upload fault started extra work: %d probes, %d compiles, %d %s attempts\n%s", probes, compiles, len(attempts), method, out)
					}
					requireSessionOutput(t, root, "P", false)
					return
				}
				requireSessionExit(t, out, err, 0, 0)
				if probes != 1 || compiles != 1 || len(attempts) != 2 {
					t.Fatalf("transient upload fault was not retried inside one Lake action: %d probes, %d compiles, %d %s attempts\n%s", probes, compiles, len(attempts), method, out)
				}
				gap := attempts[1].Sub(attempts[0])
				if gap < 100*time.Millisecond {
					t.Errorf("%s retry had no stock backoff: monotonic gap %s", method, gap)
				}
				t.Logf("%s %s recovered in %d RPC attempts, monotonic gap %s, one Lake launch and one compile", method, fault, len(attempts), gap)
				if !strings.Contains(out, "lake: remote: ok; 0 cached (0 from manifest), 1 executed, 0 local;") {
					t.Errorf("missing remote-only success summary:\n%s", out)
				}
				requireSessionOutput(t, root, "P", true)
			})
		}
	}
}
