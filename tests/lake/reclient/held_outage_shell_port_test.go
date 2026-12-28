package fixtureloopback

import (
	"path/filepath"
	"strings"
	"sync/atomic"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

func TestNativeHeldReaderRefusesRecoveredWorker(t *testing.T) {
	for _, tc := range []struct {
		name, diagnostic string
		initialOutage    bool
		exit             int
	}{
		{"initial-outage-mismatch", "runs Lean " + strings.Repeat("0", 40), true, 75},
		{"download-outage-mismatch", "runs Lean " + strings.Repeat("0", 40), false, 75},
		{"download-outage-refused", "did not verify its toolchain", false, 1},
	} {
		t.Run(tc.name, func(t *testing.T) {
			f := startLazyReaderFixture(t)
			root, flags := f.checkout(t)
			readerWrite(t, root, "Read.lean", "module\nimport all M\nexample : readerValue = 2 := rfl\n")
			file := filepath.Join(root, readerBuildDir, "lib/lean/M.olean")
			trace := filepath.Join(root, readerBuildDir, "lib/lean/M.trace")
			before := integrityRead(t, trace)
			output := f.outputs["lib/lean/M.olean"]
			if output.Size <= 0 {
				t.Fatal("the seed has no M olean to fault")
			}
			var probes, faults atomic.Int32
			f.fake.CAS.byteStreamFault = func(key digest.Digest) error {
				if key == output {
					faults.Add(1)
					return status.Error(codes.Unavailable, "fixture interrupted the held download")
				}
				return nil
			}
			observeNativeRoute(f.cachePolicyCase, func(cmd *repb.Command) *repb.ExecuteResponse {
				if !nativeRouteProbe(cmd) {
					return nil
				}
				attempt := probes.Add(1)
				if attempt == 1 && tc.initialOutage {
					return sessionReply(codes.NotFound, "first worker probe missed")
				}
				if attempt < 2 || (!tc.initialOutage && faults.Load() == 0) {
					return nil
				}
				result := new(repb.ActionResult)
				if tc.exit == 75 {
					result.StdoutRaw = []byte(strings.Repeat("0", 40) + "\n")
				}
				return &repb.ExecuteResponse{Result: result}
			})
			compiles := f.compiles.Load()
			flags = append(flags, "LAKE_REMOTE_EXEC_FALLBACK=wait")
			out, err := f.lakeRun(t, root, true, flags, "env", f.lean, "Read.lean")
			nativeRouteExit(t, out, err, tc.exit)
			if probes.Load() != 2 || f.compiles.Load() != compiles || !strings.Contains(out, tc.diagnostic) {
				t.Fatalf("the reader did not stop on the second probe without compiling: probes=%d, downloads=%d\n%s", probes.Load(), faults.Load(), out)
			}
			if (faults.Load() == 0) != tc.initialOutage {
				t.Fatalf("the fault reached the wrong phase: initial outage=%t, downloads=%d\n%s", tc.initialOutage, faults.Load(), out)
			}
			integrityAbsent(t, file)
			integrityAbsent(t, trace+".nobuild")
			integrityEqual(t, trace, before)
		})
	}
}

func TestNativeServeDoesNotStartDuringOutage(t *testing.T) {
	f := startLazyReaderFixture(t)
	root, flags := f.checkout(t)
	key := f.outputs["lib/lean/M.ilean"]
	if key.Size <= 0 {
		t.Fatal("the seed has no M ilean to fault")
	}
	var faults atomic.Int32
	var outage atomic.Bool
	outage.Store(true)
	f.fake.CAS.byteStreamFault = func(blob digest.Digest) error {
		if blob == key && outage.Load() {
			faults.Add(1)
			return status.Error(codes.Unavailable, "fixture blocked the server's held ilean")
		}
		return nil
	}
	trace := filepath.Join(root, readerBuildDir, "lib/lean/M.trace")
	before := integrityRead(t, trace)
	compiles := f.compiles.Load()
	out, err, started := shellReaderServe(t, f.cachePolicyCase, root, flags)
	requireReaderFailure(t, out, err, "M:ilean")
	if faults.Load() == 0 || f.compiles.Load() != compiles {
		t.Fatalf("serve did not observe the held ilean outage without compiling:\n%s", out)
	}
	if started {
		t.Fatal("Lean started despite the held ilean outage")
	}
	integrityAbsent(t, filepath.Join(root, readerBuildDir, "lib/lean/M.ilean"))
	integrityEqual(t, trace, before)

	traffic, reads := f.fake.executeCount.Load(), f.readCounts()
	for _, lazy := range []string{"1", "0"} {
		withoutService := append(append([]string{}, flags...), "LAKE_REMOTE_EXEC=", "LAKE_REMOTE_EXEC_LAZY="+lazy)
		out, err, started = shellReaderServe(t, f.cachePolicyCase, root, withoutService)
		nativeRouteExit(t, out, err, 1)
		if !started || strings.Contains(out, "cannot fetch") {
			t.Fatalf("ordinary serve did not start independently of held outputs (lazy=%s):\n%s", lazy, out)
		}
	}
	if f.fake.executeCount.Load() != traffic {
		t.Fatal("ordinary serve reached the worker")
	}
	f.checkReads(t, reads, nil)
	outage.Store(false)
	readerWrite(t, root, "Read.lean", "module\nimport all M\n#eval IO.println s!\"SERVE-RECOVERED:{readerValue}\"\n")
	out, err = f.lakeRun(t, root, true, flags, "env", f.lean, "Read.lean")
	if err != nil || strings.Count(out, "SERVE-RECOVERED:2") != 1 || f.compiles.Load() != compiles {
		t.Fatalf("the recovered reader did not read the original value without compiling: %v\n%s", err, out)
	}
	integrityEqual(t, trace, before)
}
