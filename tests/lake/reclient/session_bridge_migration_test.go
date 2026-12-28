package fixtureloopback

import (
	"fmt"
	"os"
	"path/filepath"
	"strings"
	"sync"
	"sync/atomic"
	"syscall"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

// Distinguish a Lake retry from another Execute RPC issued by the same rewrapper.
func sessionTargetLaunchCount(logs, target string) (int, error) {
	paths, err := filepath.Glob(filepath.Join(logs, "*", "*.launch"))
	if err != nil {
		return 0, err
	}
	count := 0
	for _, path := range paths {
		line, err := os.ReadFile(path)
		if err != nil {
			return 0, err
		}
		if strings.Contains(string(line), " for "+target+" (exec_root=") {
			count++
		}
	}
	return count, nil
}

func requireSessionRows(t *testing.T, log string, want map[string]string) {
	t.Helper()
	rows := nativeRouteLog(t, log)
	if len(rows) != len(want) {
		t.Fatalf("got %d module rows, want %d: %+v", len(rows), len(want), rows)
	}
	for target, expected := range want {
		result, code, _ := strings.Cut(expected, ":")
		row := rows[target]
		if row.Kind != "lean" || row.Result != result || row.Code != code {
			t.Fatalf("%s row = %+v, want %s", target, row, expected)
		}
		if result == "executed" {
			if row.Action == nil || *row.Action == "" || len(row.Outputs) == 0 || row.ExitCode == nil || *row.ExitCode != 0 {
				t.Fatalf("%s did not record a successful service action: %+v", target, row)
			}
		} else if row.Action != nil || row.Outputs != nil || row.ExitCode != nil {
			t.Fatalf("%s published an action result on failure: %+v", target, row)
		}
	}
}

func requireSessionAccounting(t *testing.T, out, state string, executed int) {
	t.Helper()
	want := fmt.Sprintf("; 0 cached (0 from manifest), %d executed, 0 local;", executed)
	for _, line := range strings.Split(out, "\n") {
		if strings.HasPrefix(line, "lake: remote: "+state) && strings.Contains(line, want) {
			return
		}
	}
	t.Fatalf("missing service summary with state %q, %d executed and zero local or cached actions:\n%s", state, executed, out)
}

func TestLakeSharesRecoveryForInterruptedActions(t *testing.T) {
	for _, tc := range []struct {
		name                     string
		concurrent, delayedReply bool
	}{
		{name: "one-stream"},
		{name: "two-streams", concurrent: true},
		{name: "delayed-upload-reply", concurrent: true, delayedReply: true},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			logs := t.TempDir()
			record := filepath.Join(logs, "modules.jsonl")
			files := map[string]string{
				"P/A.lean":     "def a : Nat := 1\n",
				"P.lean":       "import P.A\ndef p : Nat := a\n",
				"Q/Later.lean": "def later : Nat := 3\n",
				"lakefile.lean": `import Lake
open Lake DSL
package session
lean_lib P
target afterRecovery : Unit := Job.async (prio := .dedicated) do
  let output : System.FilePath := ".lake/build/lib/lean/P.olean"
  for _ in [0:600] do
    if ← output.pathExists then return ()
    IO.sleep 100
  error "P never finished recovering"
lean_lib Q where
  extraDepTargets := #[` + "`afterRecovery" + `]
`,
			}
			faulted := []string{"P.A"}
			if tc.concurrent {
				files["P/B.lean"] = "def b : Nat := 2\n"
				files["P.lean"] = "import P.A\nimport P.B\ndef p : Nat := a + b\n"
				if !tc.delayedReply {
					faulted = append(faulted, "P.B")
				}
			}
			root := writeCacheTestTree(t, "session", files)
			integrityOK(t, os.Remove(filepath.Join(root, "lakefile.toml")))
			first := make(chan struct{})
			var overlap atomic.Int32
			traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
				if req.target != "P.A" && req.target != "P.B" {
					return nil, nil
				}
				if tc.concurrent && req.attempt == 1 {
					if overlap.Add(1) == 2 {
						close(first)
					}
					select {
					case <-first:
					case <-time.After(15 * time.Second):
						return nil, status.Error(codes.FailedPrecondition, "first Execute streams did not overlap")
					}
				}
				if tc.delayedReply && req.target == "P.B" {
					return nil, nil
				}
				launches, err := sessionTargetLaunchCount(logs, req.target)
				if err != nil || launches == 0 {
					return nil, status.Errorf(codes.Internal, "no launch record for %s: %v", req.target, err)
				}
				if launches > 1 {
					return nil, nil
				}
				if tc.delayedReply {
					if req.attempt == 1 {
						time.Sleep(2 * time.Second)
					}
					return sessionReply(codes.Unavailable, "temporary input upload interruption"), nil
				}
				return nil, status.Error(codes.Unavailable, "interrupted Execute stream")
			})
			out, err := runSessionBuild(t, c, root, logs, "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + record}, "+P", "+Q.Later")
			requireSessionExit(t, out, err, 0, len(faulted))
			if strings.Contains(out, "did not answer") || strings.Contains(out, "interrupted Execute stream") || strings.Contains(out, "temporary input upload interruption") {
				t.Fatalf("Lake reported an abandoned attempt as a build error:\n%s", out)
			}
			probes := traffic.requests(sessionProbe)
			if len(probes) != 2 {
				t.Fatalf("want one initial probe and one shared recovery probe: %v\n%s", probes, out)
			}
			p, later := traffic.requests("P"), traffic.requests("Q.Later")
			if len(p) != 1 || len(later) != 1 || p[0].probes != 2 || later[0].probes != 2 || !later[0].at.After(p[0].at) {
				t.Fatalf("later dependent and independent actions did not use the recovered session: P=%v Q.Later=%v\n%s", p, later, out)
			}
			for _, target := range faulted {
				requireSessionLaunches(t, out, target, 2)
				attempts := traffic.requests(target)
				if len(attempts) < 2 || attempts[0].probes != 1 || attempts[len(attempts)-1].probes != 2 || !p[0].at.After(attempts[len(attempts)-1].at) {
					t.Fatalf("%s did not recover before its importer: %v\n%s", target, attempts, out)
				}
				for _, req := range attempts {
					if req.digest != attempts[0].digest {
						t.Fatalf("%s changed action identity across retries: %v", target, attempts)
					}
				}
			}
			if tc.delayedReply {
				a, b := traffic.requests("P.A"), traffic.requests("P.B")
				if len(b) != 1 || b[0].probes != 1 {
					t.Fatalf("the healthy concurrent action did not use the original session: %v", b)
				}
				requireSessionDelay(t, a[0], probes[1], 2950*time.Millisecond)
			}
			want := map[string]string{"P.A": "executed", "P": "executed", "Q.Later": "executed"}
			if tc.concurrent {
				want["P.B"] = "executed"
			}
			requireSessionAccounting(t, out, "ok;", len(want))
			requireSessionRows(t, record, want)
			for target := range want {
				requireSessionOutput(t, root, target, true)
			}
			if entries, err := filepath.Glob(filepath.Join(logs, "*", "reproxy.socket")); err != nil || len(entries) != 1 {
				t.Fatalf("recovery must use one reproxy per build: %v (%v)", entries, err)
			}
		})
	}
}

func TestLakeReportsSessionFailureAndBlocksImporters(t *testing.T) {
	for _, tc := range []struct {
		name, policy, code, message string
		exit, retries, launches    int
	}{
		{"action-exhausted", "fail", "UNAVAILABLE", "P.B stays unavailable", 75, 1, 2},
		{"worker-stays-down", "fail", "UNAVAILABLE", "P.B stays unavailable", 75, 0, 1},
		{"mismatch-after-outage", "fail", "toolchain-mismatch", "runs Lean " + strings.Repeat("0", 40), 75, 0, 0},
		{"refusal-after-outage", "wait", "toolchain-unverified", "did not verify its toolchain", 1, 0, 0},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
				if req.target == "P.B" {
					return sessionReply(codes.Unavailable, "P.B stays unavailable"), nil
				}
				if req.target != sessionProbe {
					return nil, nil
				}
				switch tc.name {
				case "worker-stays-down":
					if req.attempt > 1 {
						return sessionReply(codes.NotFound, "worker unavailable after action failure"), nil
					}
				case "mismatch-after-outage", "refusal-after-outage":
					if req.attempt == 1 {
						return sessionReply(codes.NotFound, "worker temporarily unavailable"), nil
					}
					result := &repb.ActionResult{}
					if tc.name == "mismatch-after-outage" {
						result.StdoutRaw = []byte(strings.Repeat("0", 40) + "\n")
					}
					return &repb.ExecuteResponse{Result: result}, nil
				}
				return nil, nil
			})
			files := map[string]string{
				"P/B.lean": "def b : Nat := 2\n",
				"P/C.lean": "import P.B\ndef c : Nat := b\n",
				"P.lean":   "import P.C\ndef p : Nat := c\n",
			}
			want := map[string]string{"P.B": "error:" + tc.code, "P.C": "import-failed", "P": "import-failed"}
			executed := 0
			if tc.launches != 0 {
				files["P/A.lean"] = "def a : Nat := 1\n"
				files["P/B.lean"] = "import P.A\ndef b : Nat := a\n"
				want["P.A"] = "executed"
				executed++
			}
			root := writeCacheTestTree(t, "session", files)
			record := filepath.Join(t.TempDir(), "modules.jsonl")
			out, err := runSessionBuild(t, c, root, t.TempDir(), tc.policy, []string{"LAKE_REMOTE_EXEC_LOG=" + record}, "+P")
			requireSessionExit(t, out, err, tc.exit, tc.retries)
			state := "unreachable;"
			if tc.launches == 0 {
				state = "off: "
			}
			requireSessionAccounting(t, out, state, executed)
			requireSessionLaunches(t, out, "P.B", tc.launches)
			requireSessionRows(t, record, want)
			if !strings.Contains(out, tc.message) {
				t.Fatalf("lost the service failure %q:\n%s", tc.message, out)
			}
			probes, attempts := traffic.requests(sessionProbe), traffic.requests("P.B")
			if len(probes) != 2 || (len(attempts) == 0) != (tc.launches == 0) {
				t.Fatalf("unexpected probe and compile traffic: probes=%v P.B=%v", probes, attempts)
			}
			if tc.launches == 0 {
				requireSessionDelay(t, probes[0], probes[1], 950*time.Millisecond)
			} else {
				a := traffic.requests("P.A")
				if len(a) != 1 || a[0].probes != 1 || !attempts[0].at.After(a[0].at) || attempts[0].probes != 1 || attempts[len(attempts)-1].probes != tc.launches {
					t.Fatalf("P.B did not follow the successful P.A and retry only after a healthy probe: P.A=%v P.B=%v", a, attempts)
				}
				lastBefore := attempts[0]
				for _, attempt := range attempts {
					if attempt.digest != attempts[0].digest {
						t.Fatalf("P.B changed action identity: %v", attempts)
					}
					if attempt.probes == 1 {
						lastBefore = attempt
					}
				}
				requireSessionDelay(t, lastBefore, probes[1], 950*time.Millisecond)
			}
			for target, result := range want {
				if result == "import-failed" && len(traffic.requests(target)) != 0 {
					t.Fatalf("Lake sent blocked importer %s", target)
				}
				requireSessionOutput(t, root, target, result == "executed")
			}
		})
	}
}

func TestLakeWaitRetriesAnOldActionWithoutProbingAgain(t *testing.T) {
	c := startCachePolicyCase(t)
	logs := t.TempDir()
	firstA, recoveredB := make(chan struct{}), make(chan struct{})
	releaseA := sync.OnceFunc(func() { close(recoveredB) })
	defer releaseA()
	traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		switch req.target {
		case "P.A":
			if req.attempt == 1 {
				close(firstA)
				select {
				case <-recoveredB:
				case <-time.After(30 * time.Second):
					return nil, status.Error(codes.FailedPrecondition, "other action did not recover while P.A was held")
				}
			}
			launches, err := sessionTargetLaunchCount(logs, req.target)
			if err != nil || launches == 0 {
				return nil, status.Errorf(codes.Internal, "no P.A launch record: %v", err)
			}
			if launches == 1 {
				return sessionReply(codes.Unavailable, "late failure from the old worker session"), nil
			}
		case "P.B":
			select {
			case <-firstA:
			case <-time.After(15 * time.Second):
				return nil, status.Error(codes.FailedPrecondition, "P.A did not enter Execute before the outage")
			}
			if req.probes == 1 {
				return sessionReply(codes.Unavailable, "outage while P.A was held"), nil
			}
			releaseA()
		}
		return nil, nil
	})
	root := writeCacheTestTree(t, "session", map[string]string{
		"P/A.lean": "def a : Nat := 1\n",
		"P/B.lean": "def b : Nat := 2\n",
		"P.lean":   "import P.A\nimport P.B\ndef p : Nat := a + b\n",
	})
	record := filepath.Join(logs, "modules.jsonl")
	out, err := runSessionBuild(t, c, root, logs, "wait", []string{"LAKE_REMOTE_EXEC_LOG=" + record}, "+P")
	requireSessionExit(t, out, err, 0, 2)
	requireSessionLaunches(t, out, "P.A", 2)
	requireSessionLaunches(t, out, "P.B", 2)
	probes, a, b, p := traffic.requests(sessionProbe), traffic.requests("P.A"), traffic.requests("P.B"), traffic.requests("P")
	if len(probes) != 2 || len(a) < 2 || len(b) < 2 || len(p) != 1 {
		t.Fatalf("want both actions to recover using one recheck: probes=%v P.A=%v P.B=%v P=%v", probes, a, b, p)
	}
	lastA, lastB := a[len(a)-1], b[len(b)-1]
	if a[0].probes != 1 || b[0].probes != 1 || lastA.probes != 2 || lastB.probes != 2 ||
		lastA.digest != a[0].digest || lastB.digest != b[0].digest || !lastA.at.After(lastB.at) || !p[0].at.After(lastA.at) {
		t.Fatalf("late action did not reuse the recovered worker before its importer: P.A=%v P.B=%v P=%v", a, b, p)
	}
	requireSessionAccounting(t, out, "ok;", 3)
	requireSessionRows(t, record, map[string]string{"P.A": "executed", "P.B": "executed", "P": "executed"})
	requireSessionOutput(t, root, "P", true)
}

func TestLakeWaitKeepsReadyModulesOnService(t *testing.T) {
	c := startCachePolicyCase(t)
	arrived, release := make(chan struct{}, 1), make(chan struct{})
	releaseProbe := sync.OnceFunc(func() { close(release) })
	defer releaseProbe()
	traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		if req.target != sessionProbe {
			return nil, nil
		}
		switch req.attempt {
		case 1, 3:
			return sessionReply(codes.NotFound, "worker temporarily unavailable"), nil
		case 2:
			arrived <- struct{}{}
			select {
			case <-release:
			case <-t.Context().Done():
			}
			return sessionReply(codes.NotFound, "worker temporarily unavailable"), nil
		default:
			return nil, nil
		}
	})
	root := writeCacheTestTree(t, "session", map[string]string{
		"P/A.lean": "def a : Nat := 1\n",
		"P/B.lean": "def b : Nat := 2\n",
		"P.lean":   "import P.A\nimport P.B\ndef p : Nat := a + b\n",
	})
	record := filepath.Join(t.TempDir(), "modules.jsonl")
	build := startArchivePromotionBuild(t, archivePromotionFixture{c: c, root: root},
		[]string{"LAKE_REMOTE_EXEC_FALLBACK=wait", "LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0", "LAKE_REMOTE_EXEC_LOG=" + record}, "build", "+P")
	select {
	case <-arrived:
	case <-build.done:
		t.Fatalf("Lake finished before its worker recheck: %v\n%s", build.err, integrityRead(t, build.log))
	case <-time.After(time.Minute):
		t.Fatal("no wait-policy recheck reached the worker")
	}
	for _, target := range []string{"P.A", "P.B", "P"} {
		if requests := traffic.requests(target); len(requests) != 0 {
			t.Fatalf("Lake submitted %s before worker verification: %v", target, requests)
		}
		requireSessionOutput(t, root, target, false)
	}
	releaseAt := time.Now()
	releaseProbe()
	out, err := build.wait(t)
	requireSessionExit(t, out, err, 0, 0)
	probes := traffic.requests(sessionProbe)
	if len(probes) != 4 {
		t.Fatalf("both ready jobs must share one retry schedule: %v\n%s", probes, out)
	}
	requireSessionDelay(t, probes[0], probes[1], 950*time.Millisecond)
	requireSessionDelay(t, sessionRequest{target: "released probe", at: releaseAt}, probes[2], 1950*time.Millisecond)
	requireSessionDelay(t, probes[2], probes[3], 3950*time.Millisecond)
	for _, target := range []string{"P.A", "P.B", "P"} {
		if requests := traffic.requests(target); len(requests) != 1 || requests[0].probes != 4 {
			t.Fatalf("%s did not run once on the verified worker: %v", target, requests)
		}
		requireSessionOutput(t, root, target, true)
	}
	requireSessionAccounting(t, out, "ok;", 3)
	requireSessionRows(t, record, map[string]string{"P.A": "executed", "P.B": "executed", "P": "executed"})
}

func TestLakeCanStopWaitingWhileTheWorkerProbeIsHeld(t *testing.T) {
	c := startCachePolicyCase(t)
	arrived, release := make(chan struct{}, 1), make(chan struct{})
	defer close(release)
	traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		if req.target != sessionProbe {
			return nil, status.Error(codes.FailedPrecondition, "compile started while verification was held")
		}
		if req.attempt == 1 {
			return sessionReply(codes.NotFound, "worker temporarily unavailable"), nil
		}
		if req.attempt == 2 {
			arrived <- struct{}{}
		}
		select {
		case <-release:
		case <-t.Context().Done():
		}
		return sessionReply(codes.NotFound, "worker did not recover"), nil
	})
	root := writeCacheTestTree(t, "session", map[string]string{"P.lean": "def p : Nat := 1\n"})
	build := startArchivePromotionBuild(t, archivePromotionFixture{c: c, root: root},
		[]string{"LAKE_REMOTE_EXEC_FALLBACK=wait", "LAKE_NO_BUILD_LOCK=0", "LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0"}, "build", "+P")
	select {
	case <-arrived:
	case <-build.done:
		t.Fatalf("Lake exited before the recheck was held: %v\n%s", build.err, integrityRead(t, build.log))
	case <-time.After(time.Minute):
		t.Fatal("no wait-policy recheck reached the worker")
	}
	if compiles := traffic.requests("P"); len(compiles) != 0 {
		t.Fatalf("Lake sent a compile while the probe was held: %v", compiles)
	}
	socket, _ := archivePromotionProxySocket(t, filepath.Dir(build.log))
	if socket == "" {
		t.Fatal("did not observe a live reproxy before interrupting Lake")
	}
	requireServiceWorkspaceLock(t, root, true)
	integrityOK(t, build.cmd.Process.Signal(syscall.SIGTERM))
	select {
	case <-build.done:
	case <-time.After(12 * time.Second):
		t.Fatalf("Lake waited for the probe's withheld answer after SIGTERM:\n%s", integrityRead(t, build.log))
	}
	out, err := build.wait(t)
	nativeRouteExit(t, out, err, 128+int(syscall.SIGTERM))
	if info, err := os.Stat(socket); err != nil || info.Mode()&os.ModeSocket == 0 {
		t.Fatalf("Lake ended the user's reproxy at %s: %v", socket, err)
	}
	requireServiceWorkspaceLock(t, root, false)
	requireSessionOutput(t, root, "P", false)
	integrityAbsent(t, filepath.Join(root, ".lake/build/lib/lean/P.trace"))
	if probes, compiles := traffic.requests(sessionProbe), traffic.requests("P"); len(probes) != 2 || len(compiles) != 0 {
		t.Fatalf("interrupt started more work: probes=%v compiles=%v", probes, compiles)
	}
}

func TestLakeNoBuildDoesNotWaitForAWorker(t *testing.T) {
	c := startCachePolicyCase(t)
	traffic := observeSession(c, func(_ sessionRequest) (*repb.ExecuteResponse, error) {
		return sessionReply(codes.PermissionDenied, "--no-build must not reach this worker"), nil
	})
	root := writeCacheTestTree(t, "session", map[string]string{"P.lean": "def p : Nat := 1\n"})
	logs := t.TempDir()
	record := filepath.Join(logs, "modules.jsonl")
	out, err := runSessionBuild(t, c, root, logs, "wait", []string{"LAKE_REMOTE_EXEC_LOG=" + record}, "-v", "--no-build", "+P")
	requireSessionExit(t, out, err, 3, 0)
	requireSessionAccounting(t, out, "idle;", 0)
	requireSessionRows(t, record, map[string]string{"P": "error:no-build"})
	if probes, compiles := traffic.requests(sessionProbe), traffic.requests("P"); len(probes) != 0 || len(compiles) != 0 {
		t.Fatalf("--no-build consulted the worker: probes=%v compiles=%v", probes, compiles)
	}
	requireSessionOutput(t, root, "P", false)
}

func TestLakePromotesExplicitLocalInputsAndReplaysTheirTraces(t *testing.T) {
	for _, chain := range []bool{false, true} {
		name := "siblings"
		if chain {
			name = "nested"
		}
		t.Run(name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			usageSetControl(t, c.cache, false, 1)
			c.workerEnv = []string{"LAKE_TEST_PROMOTION_SIDE=worker"}
			calls := observeNativeRoute(c, nil)
			// The same declared input carries distinct values at the test compiler boundary.
			files := map[string]string{
				"P/A.lean": `import Lean
elab "compileSide" : term => do
  return Lean.mkStrLit ((← IO.getEnv "LAKE_TEST_PROMOTION_SIDE").getD "missing")
def producerSide : String := compileSide
def a : Nat := 2
`,
				"P/W.lean": "def w : Nat := 3\n",
				"P.lean":   "import P.A\nimport P.W\nexample : a + w = 5 := rfl\n",
			}
			localTargets := []string{"+P.A", "+P.W"}
			edges := map[string][]string{"P": {"P.A", "P.W"}}
			if chain {
				files["P/B.lean"] = "import P.A\ndef b : Nat := a + 1\n"
				files["P/C.lean"] = "import P.B\ndef c : Nat := b + 1\n"
				files["P.lean"] = "import P.C\nimport P.W\nexample : c + w = 7 := rfl\n"
				localTargets[0] = "+P.C"
				edges = map[string][]string{"P.B": {"P.A"}, "P.C": {"P.B"}, "P": {"P.C", "P.W"}}
			}
			root := writeCacheTestTree(t, "sessionPromotion", files)
			localFlags := []string{"LAKE_LEAN_ENV=LAKE_TEST_PROMOTION_SIDE", "LAKE_TEST_PROMOTION_SIDE=local",
				"LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0"}
			if out, err := c.run(t, root, false, localFlags, append([]string{"build"}, localTargets...)...); err != nil {
				t.Fatalf("explicit local seed: %v\n%s", err, out)
			}
			const check = "CheckProducer.lean"
			proveSide := func(side string) {
				t.Helper()
				readerWrite(t, root, check, fmt.Sprintf("import P.A\nexample : producerSide = %q := rfl\n", side))
				if out, err := c.run(t, root, false, localFlags, "env", c.lean, check); err != nil {
					t.Fatalf("checkout does not contain the %s producer: %v\n%s", side, err, out)
				}
			}
			proveSide("local")
			if got := len(calls()); got != 0 {
				t.Fatalf("local seed reached service %d times", got)
			}
			targets := []string{"P.A", "P.W", "P"}
			if chain {
				targets = append(targets, "P.B", "P.C")
			}
			leaf := filepath.Join(root, ".lake/build/lib/lean/P/A.olean")
			localA := digest.NewFromBlob(integrityRead(t, leaf))
			logs := t.TempDir()
			flags := append(localFlags, "LAKE_REMOTE_EXEC_SKIP_CACHE=1")
			out, err := runSessionBuild(t, c, root, logs, "fail", flags, "+P")
			requireSessionExit(t, out, err, 0, 0)
			responses := calls()
			actions := make(map[string]nativeRouteCall, len(targets))
			for _, target := range targets {
				actions[target] = nativeRouteAction(t, responses, "src/"+strings.ReplaceAll(target, ".", "/")+".lean")
			}
			path := func(target string) string {
				return "lib/sessionPromotion/" + strings.ReplaceAll(target, ".", "/") + ".olean"
			}
			remoteA := actions["P.A"].output(t, path("P.A"))
			if got := digest.NewFromBlob(integrityRead(t, leaf)); got != remoteA || got == localA {
				t.Fatalf("promotion left P.A at %v, want worker output %v different from the local seed %v", got, remoteA, localA)
			}
			proveSide("worker")
			if c.compiles.Load() != int64(len(targets)) {
				t.Fatalf("did not promote exactly the importer and its producers: %d compiles\n%s", c.compiles.Load(), out)
			}
			produced := make(map[string]digest.Digest)
			for _, action := range actions {
				for _, file := range action.reply.GetResult().GetOutputFiles() {
					produced[file.GetPath()] = digest.NewFromProtoUnvalidated(file.GetDigest())
				}
			}
			for target, action := range actions {
				inputs, err := archivePromotionInputs(c, action.action.GetInputRootDigest(), action.command.GetWorkingDirectory())
				integrityOK(t, err)
				for path, got := range inputs {
					if !strings.HasPrefix(path, "lib/sessionPromotion/") && !strings.HasPrefix(path, "ir/sessionPromotion/") {
						continue
					}
					if want, ok := produced[path]; !ok || got != want {
						t.Errorf("%s used %s at %v, want a worker output at %v (found=%v)", target, path, got, want, ok)
					}
				}
			}
			for target, imports := range edges {
				for _, producer := range imports {
					nativeRouteInput(t, c, actions[target], path(producer), actions[producer].output(t, path(producer)))
				}
			}
			for _, target := range append(localTargets, "+P") {
				out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", flags, "--no-build", target)
				if err != nil {
					t.Fatalf("promoted trace of %s is not reusable under --no-build: %v\n%s", target, err, out)
				}
			}
			out, err = runSessionBuild(t, c, root, t.TempDir(), "fail", flags, "+P")
			requireSessionExit(t, out, err, 0, 0)
			// The build that replays sends the probes only: the revision check and Lake's runtime probe (task 4.21)
			for _, call := range calls()[len(responses):] {
				if !anyProbe(call.command) {
					t.Fatalf("replay sent an action: %q\n%s", call.command.GetArguments(), out)
				}
			}
		})
	}
}
