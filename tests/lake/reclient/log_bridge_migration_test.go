package fixtureloopback

import (
	"encoding/json"
	"fmt"
	"io/fs"
	"os"
	"path/filepath"
	"regexp"
	"slices"
	"strconv"
	"strings"
	"sync/atomic"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

func logOutcomeTree(t *testing.T) string {
	t.Helper()
	return writeCacheTestTree(t, "outcomes", map[string]string{
		"P/A.lean": "def a : Nat := 11\n",
		"P/B.lean": "import P.A\ndef b : Nat := a\n",
		"P.lean":   "import P.B\ndef p : Nat := b\n",
	})
}

func logOutcomeAssert(t *testing.T, rows map[string]nativeRouteRow, target, result, code string) nativeRouteRow {
	t.Helper()
	r := rows[target]
	if r.Kind != "lean" || r.Result != result || r.Code != code {
		t.Fatalf("%s: want lean result %s (%s), got %+v", target, result, code, r)
	}
	if (result == "import-failed" || code == "setup" || code == "request" || code == "no-build" || code == "canceled") &&
		(r.Action != nil || r.Outputs != nil || r.ExitCode != nil) {
		t.Fatalf("%s: a job that did not run has a compiler result: %+v", target, r)
	}
	return r
}

func logOutcomeBlocked(t *testing.T, root string, rows map[string]nativeRouteRow, traffic *sessionTraffic, targets ...string) {
	t.Helper()
	for _, target := range targets {
		logOutcomeAssert(t, rows, target, "import-failed", "")
		if len(traffic.requests(target)) != 0 {
			t.Errorf("blocked importer %s reached the service", target)
		}
		requireSessionOutput(t, root, target, false)
	}
}

func TestLakeLogsCompilerStderrFailure(t *testing.T) {
	c := startCachePolicyCase(t)
	const diagnostic = "worker compiler stderr marker"
	stderr := c.fake.CAS.Put([]byte(diagnostic + "\n"))
	traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		if req.target == "P.A" {
			return &repb.ExecuteResponse{Result: &repb.ActionResult{ExitCode: 1, StderrDigest: stderr.ToProto()}}, nil
		}
		return nil, nil
	})
	root, log := logOutcomeTree(t), filepath.Join(t.TempDir(), "lake.jsonl")
	out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "+P")
	requireSessionExit(t, out, err, 1, 0)
	rows := nativeRouteLog(t, log)
	r := logOutcomeAssert(t, rows, "P.A", "executed", "")
	if len(rows) != 3 || r.ExitCode == nil || *r.ExitCode != 1 || !strings.Contains(out, diagnostic) {
		t.Fatalf("the failed compile did not report its exit and stderr: %+v\n%s", rows, out)
	}
	type streamRow struct {
		Target                     string
		StdoutDigest, StderrDigest *string
	}
	for line := range strings.SplitSeq(strings.TrimSpace(string(integrityRead(t, log))), "\n") {
		var s streamRow
		integrityOK(t, json.Unmarshal([]byte(line), &s))
		if s.Target == "P.A" && (s.StdoutDigest != nil || s.StderrDigest == nil || *s.StderrDigest != stderr.String()) {
			t.Fatalf("wrong stream digests on failed compile: %s", line)
		}
		if s.Target != "P.A" && (s.StdoutDigest != nil || s.StderrDigest != nil) {
			t.Fatalf("a blocked importer acquired compiler stream digests: %s", line)
		}
	}
	if len(traffic.requests("P.A")) != 1 {
		t.Fatal("the compiler's nonzero exit must not cause a retry")
	}
	requireSessionOutput(t, root, "P.A", false)
	logOutcomeBlocked(t, root, rows, traffic, "P.B", "P")
}

func TestLakeLogsStandardServiceFailures(t *testing.T) {
	for _, tc := range []struct {
		name, code, diagnostic string
		action, recheck        codes.Code
		exit, probes           int
	}{
		{"internal", "INTERNAL", "worker internal error marker", codes.Internal, codes.OK, 1, 1},
		{"unknown", "INTERNAL", "worker unknown error marker", codes.Unknown, codes.OK, 1, 1},
		{"unavailable-action", "UNAVAILABLE", "worker action unavailable marker", codes.Unavailable, codes.OK, 75, 2},
		{"unavailable-on-recheck", "UNAVAILABLE", "worker action unavailable marker", codes.Unavailable, codes.NotFound, 75, 2},
		{"refused-on-recheck", "toolchain-unverified", "did not verify its toolchain", codes.Unavailable, codes.OK, 1, 2},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root, log := logOutcomeTree(t), filepath.Join(t.TempDir(), "lake.jsonl")
			laterRefusal := tc.name == "refused-on-recheck"
			later := tc.recheck != codes.OK || laterRefusal
			leaves := []string{"P.A"}
			if later {
				leaves = append(leaves, "P.M")
				nativeRouteWrite(t, filepath.Join(root, "P/M.lean"), "def m : Nat := 3\n", 0644)
				nativeRouteWrite(t, filepath.Join(root, "P.lean"), "import P.B\nimport P.M\ndef p : Nat := b + m\n", 0644)
			}
			bothStarted := make(chan struct{})
			var started atomic.Int32
			traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
				if req.target == sessionProbe && req.attempt > 1 {
					if laterRefusal {
						return &repb.ExecuteResponse{Result: &repb.ActionResult{}}, nil
					}
					if tc.recheck != codes.OK {
						return sessionReply(tc.recheck, "no worker answered the recovery probe"), nil
					}
				}
				if slices.Contains(leaves, req.target) {
					if later && req.attempt == 1 {
						if started.Add(1) == int32(len(leaves)) {
							close(bothStarted)
						}
						select {
						case <-bothStarted:
						case <-time.After(20 * time.Second):
							return nil, status.Error(codes.FailedPrecondition, "both independent actions did not start")
						case <-t.Context().Done():
							return nil, t.Context().Err()
						}
					}
					if laterRefusal {
						return sessionReply(tc.action, "compile interrupted before worker verification"), nil
					}
					return sessionReply(tc.action, "compile failed: "+tc.diagnostic), nil
				}
				return nil, nil
			})
			out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "+P")
			retries := 0
			if tc.name == "unavailable-action" {
				retries = 1
			}
			requireSessionExit(t, out, err, tc.exit, retries)
			rows := nativeRouteLog(t, log)
			for _, leaf := range leaves {
				requireSessionLaunches(t, out, leaf, 1+retries)
				logOutcomeAssert(t, rows, leaf, "error", tc.code)
				if len(traffic.requests(leaf)) == 0 {
					t.Errorf("%s did not reach the service", leaf)
				}
				requireSessionOutput(t, root, leaf, false)
			}
			if len(rows) != len(leaves)+2 || len(traffic.requests(sessionProbe)) != tc.probes || !strings.Contains(out, tc.diagnostic) {
				t.Fatalf("wrong service failure or probe count: %+v\n%s", rows, out)
			}
			logOutcomeBlocked(t, root, rows, traffic, "P.B", "P")
		})
	}
}

func TestLakeRejectsInvalidServiceOutputs(t *testing.T) {
	const unexpected = "extra/not-declared.txt"
	for _, tc := range []struct{ name, code, diagnostic string }{
		{"undeclared", "undeclared-output", unexpected},
		{"malformed-digest", "INVALID", "invalid action log digest: bad/7"},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				res, err := worker(req)
				if err != nil || res.GetResult().GetExitCode() != 0 || len(res.GetResult().GetOutputFiles()) == 0 {
					return res, err
				}
				if tc.name == "undeclared" {
					res.Result.OutputFiles = append(res.Result.OutputFiles, &repb.OutputFile{
						Path: unexpected, Digest: c.fake.CAS.Put([]byte("unexpected worker output")).ToProto(),
					})
				} else {
					res.Result.OutputFiles[0].Digest = &repb.Digest{Hash: "bad", SizeBytes: 7}
				}
				return res, nil
			}
			calls := observeNativeRoute(c, nil)
			traffic := observeSession(c, nil)
			root, log := logOutcomeTree(t), filepath.Join(t.TempDir(), "lake.jsonl")
			out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "+P")
			requireSessionExit(t, out, err, 1, 0)
			rows := nativeRouteLog(t, log)
			logOutcomeAssert(t, rows, "P.A", "error", tc.code)
			call := nativeRouteAction(t, calls(), "src/P/A.lean")
			if len(rows) != 3 || slices.Contains(call.command.GetOutputPaths(), unexpected) || !strings.Contains(out, tc.diagnostic) {
				t.Fatalf("Lake did not reject the invalid output: %+v\n%s", rows, out)
			}
			requireSessionOutput(t, root, "P.A", false)
			integrityAbsent(t, filepath.Join(root, ".lake/build/lib/lean/P/A.trace"))
			logOutcomeBlocked(t, root, rows, traffic, "P.B", "P")
		})
	}
}

// launchKind is what one launch of a module's action was, read from the client's action log (`--action_log`), which
// Lake keeps beside the launch's `.launch` file.
type launchKind string

const (
	// The run whose fetch of the parts that come with it the store refused: the client's error, with the result's
	// outputs in its log (Lake's `ReclientLog.lostFetch`).
	launchFetchRefused launchKind = "fetch refused"
	// The same action once more with nothing to fetch, which the action cache answers.
	launchResultAlone launchKind = "result alone"
	// A run of the action on a worker that fetched no part, or none that the store refused.
	launchExecuted launchKind = "executed"
)

var (
	launchSerial     = regexp.MustCompile(`/run\.[0-9]+\.([0-9]+)\.[0-9a-f]+\.tmp/`)
	launchCompletion = regexp.MustCompile(`(?m)^completion_status: *(\S+)$`)
	launchStatus     = regexp.MustCompile(`(?m)^\tstatus: *(\S+)$`)
)

// sessionLaunchKinds returns what each launch of `target` with a `.launch` file under `logs` was, in launch order.
func sessionLaunchKinds(t *testing.T, logs, target string) []launchKind {
	t.Helper()
	type launch struct {
		serial int
		kind   launchKind
	}
	var launches []launch
	err := filepath.WalkDir(logs, func(path string, d fs.DirEntry, err error) error {
		if err != nil || d.IsDir() || filepath.Ext(path) != ".launch" {
			return err
		}
		line, err := os.ReadFile(path)
		if err != nil || !strings.Contains(string(line), " for "+target+" (exec_root=") {
			return err
		}
		m := launchSerial.FindStringSubmatch(string(line))
		if m == nil {
			return fmt.Errorf("no call number in %q", line)
		}
		serial, err := strconv.Atoi(m[1])
		if err != nil {
			return err
		}
		data, err := os.ReadFile(strings.TrimSuffix(path, ".launch"))
		if err != nil {
			return err
		}
		text := string(data)
		completion := ""
		if c := launchCompletion.FindStringSubmatch(text); c != nil {
			completion = c[1]
		}
		var statuses []string
		for _, s := range launchStatus.FindAllStringSubmatch(text, -1) {
			statuses = append(statuses, s[1])
		}
		kind := launchKind(fmt.Sprintf("other: %s %v", completion, statuses))
		switch {
		case (slices.Contains(statuses, "REMOTE_ERROR") || slices.Contains(statuses, "LOCAL_ERROR")) &&
			strings.Contains(text, "\n\toutput_file_digests:"):
			kind = launchFetchRefused
		case completion == "STATUS_CACHE_HIT":
			kind = launchResultAlone
		case completion == "STATUS_REMOTE_EXECUTION":
			kind = launchExecuted
		}
		launches = append(launches, launch{serial, kind})
		return nil
	})
	if err != nil {
		t.Fatal(err)
	}
	slices.SortFunc(launches, func(a, b launch) int { return a.serial - b.serial })
	kinds := make([]launchKind, len(launches))
	for i, l := range launches {
		kinds[i] = l.kind
	}
	return kinds
}

func TestLakeLogsServiceMaterializationFailures(t *testing.T) {
	for _, tc := range []struct {
		name, code string
		fault      codes.Code
		exit       int
		recheckOK  bool
	}{
		{"not-found", "materialize", codes.NotFound, 1, false},
		{"unavailable", "UNAVAILABLE", codes.Unavailable, 75, false},
		{"unavailable-after-healthy-recheck", "UNAVAILABLE", codes.Unavailable, 75, true},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			var output atomic.Pointer[digest.Digest]
			var reads atomic.Int64
			const diagnostic = "fixture refused the P.A olean download"
			// On both read paths: the olean comes with P.A's run in a batch read, and alone by ByteStream
			c.fake.CAS.readFault(func(d digest.Digest) error {
				if wanted := output.Load(); wanted != nil && d == *wanted {
					reads.Add(1)
					return status.Error(tc.fault, diagnostic)
				}
				return nil
			})
			worker := c.fake.handler
			c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				res, err := worker(req)
				for _, file := range res.GetResult().GetOutputFiles() {
					if file.GetPath() == "lib/outcomes/P/A.olean" {
						key := digest.NewFromProtoUnvalidated(file.GetDigest())
						output.Store(&key)
					}
				}
				return res, err
			}
			calls := observeNativeRoute(c, nil)
			traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
				if req.target == sessionProbe && req.attempt > 1 && !tc.recheckOK {
					return sessionReply(codes.NotFound, "no worker for the recovery probe"), nil
				}
				return nil, nil
			})
			root, log, logs := logOutcomeTree(t), filepath.Join(t.TempDir(), "lake.jsonl"), t.TempDir()
			out, err := runSessionBuild(t, c, root, logs, "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "+P")
			retries := 0
			if tc.recheckOK {
				retries = 1
			}
			requireSessionExit(t, out, err, tc.exit, retries)
			// Each launch of P.A in order, so 2 x (1 + retries) launches, and 3 when the service lost the olean. The fault
			// refuses the olean on both read paths each time it is read, so each request of P.A (one more after a healthy
			// recheck) launches twice:
			var launches []launchKind
			for range 1 + retries {
				launches = append(launches,
					// the run whose parts come with it (`--download_regex`): the store refuses the olean
					launchFetchRefused,
					// the same action with nothing to fetch (`Lake.RemoteExec.run` on `ReclientLog.lostFetch`), which the
					// action cache answers with the result alone; the fetch of the olean after it gets the fault
					launchResultAlone)
			}
			if tc.fault == codes.NotFound {
				// Lake runs P.A once more, past the action cache, for the output that the service lost. That run fetches
				// no part, so it launches once
				launches = append(launches, launchExecuted)
			}
			requireSessionLaunches(t, out, "P.A", len(launches))
			got := sessionLaunchKinds(t, logs, "P.A")
			t.Logf("the launches of P.A: %q", got)
			if !slices.Equal(got, launches) {
				t.Fatalf("the launches of P.A: got %q, want %q\n%s", got, launches, out)
			}
			if tc.recheckOK && !strings.Contains(out, "1 cached (0 from manifest), 0 executed, 0 local;") {
				t.Errorf("expected only the final cached action to count:\n%s", out)
			}
			rows := nativeRouteLog(t, log)
			r := logOutcomeAssert(t, rows, "P.A", "error", tc.code)
			runs := slices.DeleteFunc(calls(), func(call nativeRouteCall) bool {
				return !moduleAction(call.command.GetArguments(), "src/P/A.lean")
			})
			if len(runs) == 0 || slices.ContainsFunc(runs, func(run nativeRouteCall) bool { return run.id != runs[0].id }) {
				t.Fatalf("want one action for every run of P.A, got %v", runs)
			}
			call := runs[0]
			want := call.output(t, "lib/outcomes/P/A.olean")
			if len(rows) != 3 || reads.Load() == 0 || !strings.Contains(out, "materializing P.A from the build service failed") || !strings.Contains(out, diagnostic) {
				t.Fatalf("the fetch fault did not fail materialization: %+v, reads=%d\n%s", rows, reads.Load(), out)
			}
			if tc.fault == codes.NotFound && (r.Action == nil || *r.Action != call.id.String() || r.Outputs["olean"] != want.String()) {
				t.Fatalf("materialization lost the successful run's action or output: %+v", r)
			}
			requireSessionOutput(t, root, "P.A", false)
			integrityAbsent(t, filepath.Join(root, ".lake/build/lib/lean/P/A.trace"))
			logOutcomeBlocked(t, root, rows, traffic, "P.B", "P")
		})
	}
}

func TestLakeLogsModuleSetupAndNoBuildFailures(t *testing.T) {
	for _, name := range []string{"missing-import", "self-import", "no-build", "log-is-directory"} {
		t.Run(name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			traffic := observeSession(c, nil)
			files := map[string]string{"P/A.lean": "def a : Nat := 1\n"}
			targets := []string{"+P.B"}
			log := filepath.Join(t.TempDir(), "lake.jsonl")
			var diagnostic string
			exit := 1
			switch name {
			case "missing-import", "log-is-directory":
				files["P/B.lean"] = "import P.Missing\ndef b : Nat := 1\n"
				diagnostic = "P/Missing.lean"
				if name == "log-is-directory" {
					integrityOK(t, os.Mkdir(log, 0755))
					targets = append(targets, "+P.A")
				}
			case "self-import":
				files["P/B.lean"] = "import P.B\ndef b : Nat := 1\n"
				diagnostic = "P/B.lean: module imports itself"
			case "no-build":
				files["P/M.lean"] = "def m : Nat := 3\n"
				files["P/B.lean"] = "import P.A\nimport P.M\ndef b : Nat := a + m\n"
				targets = []string{"--no-build", "+P.B"}
				exit = 3
			}
			root := writeCacheTestTree(t, "setupOutcomes", files)
			out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, targets...)
			nativeRouteExit(t, out, err, exit)
			if !strings.Contains(out, diagnostic) {
				t.Fatalf("missing diagnostic %q:\n%s", diagnostic, out)
			}
			requireSessionOutput(t, root, "P.B", false)
			if name == "log-is-directory" {
				for _, want := range []string{"warning: P.B", "warning: P.Missing", "error: P.A"} {
					if !strings.Contains(out, want+": could not append its line to LAKE_REMOTE_EXEC_LOG") {
						t.Errorf("missing %s log append diagnostic:\n%s", want, out)
					}
				}
				if len(traffic.requests("P.A")) != 1 || len(traffic.requests("P.B")) != 0 || len(traffic.requests("P.Missing")) != 0 {
					t.Fatalf("only the independent module should compile:\n%s", out)
				}
				return
			}
			rows := nativeRouteLog(t, log)
			switch name {
			case "missing-import":
				logOutcomeAssert(t, rows, "P.Missing", "error", "setup")
				logOutcomeBlocked(t, root, rows, traffic, "P.B")
			case "self-import":
				logOutcomeAssert(t, rows, "P.B", "error", "setup")
			case "no-build":
				logOutcomeAssert(t, rows, "P.A", "error", "no-build")
				logOutcomeAssert(t, rows, "P.M", "error", "no-build")
				logOutcomeBlocked(t, root, rows, traffic, "P.B")
				if c.fake.executeCount.Load() != 0 {
					t.Error("--no-build contacted the service")
				}
			}
			wantRows := 2
			if name == "self-import" {
				wantRows = 1
			} else if name == "no-build" {
				wantRows = 3
			}
			if len(rows) != wantRows || c.compiles.Load() != 0 {
				t.Fatalf("unexpected rows or compiles: %+v, compiles=%d\n%s", rows, c.compiles.Load(), out)
			}
		})
	}
}

func TestLakeLogsCanceledImporterWithFailFast(t *testing.T) {
	c := startCachePolicyCase(t)
	slowStarted := make(chan struct{})
	traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		if req.target == "P.Slow" && req.attempt == 1 {
			close(slowStarted)
		}
		if req.target == "P.Bad" {
			select {
			case <-slowStarted:
			case <-time.After(20 * time.Second):
				return nil, status.Error(codes.FailedPrecondition, "independent slow compile never started")
			case <-t.Context().Done():
				return nil, t.Context().Err()
			}
		}
		return nil, nil
	})
	root := writeCacheTestTree(t, "failFast", map[string]string{
		"P/Bad.lean":       "def bad : Nat := undefinedIdentFailFast\n",
		"P/Slow.lean":      "#eval IO.sleep 10000\ndef slow : Nat := 1\n",
		"P/AfterSlow.lean": "import P.Slow\ndef afterSlow : Nat := slow\n",
	})
	log := filepath.Join(t.TempDir(), "lake.jsonl")
	out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "--fail-fast", "+P.Bad", "+P.AfterSlow")
	nativeRouteExit(t, out, err, 1)
	rows := nativeRouteLog(t, log)
	bad := logOutcomeAssert(t, rows, "P.Bad", "executed", "")
	logOutcomeAssert(t, rows, "P.AfterSlow", "error", "canceled")
	if len(rows) != 3 || rows["P.Slow"].Kind != "lean" || bad.ExitCode == nil || *bad.ExitCode != 1 ||
		!strings.Contains(out, "undefinedIdentFailFast") || len(traffic.requests("P.Slow")) != 1 || len(traffic.requests("P.AfterSlow")) != 0 {
		t.Fatalf("fail-fast did not cancel the waiting importer: %+v\n%s", rows, out)
	}
	requireSessionOutput(t, root, "P.AfterSlow", false)
}

func TestLakeWritesOneCompleteLogRowPerConcurrentModule(t *testing.T) {
	c := startCachePolicyCase(t)
	const leaves = 32
	files := make(map[string]string, leaves+1)
	var imports strings.Builder
	for i := 1; i <= leaves; i++ {
		files[fmt.Sprintf("P/M%d.lean", i)] = fmt.Sprintf("def m%d : Nat := %d\n", i, i)
		fmt.Fprintf(&imports, "import P.M%d\n", i)
	}
	files["P.lean"] = imports.String()
	root := writeCacheTestTree(t, "logConcurrency", files)
	both := make(chan struct{})
	var started atomic.Int32
	traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		if !strings.HasPrefix(req.target, "P.M") || req.attempt != 1 {
			return nil, nil
		}
		switch started.Add(1) {
		case 1:
			select {
			case <-both:
			case <-time.After(20 * time.Second):
				return nil, status.Error(codes.FailedPrecondition, "module compiles did not overlap")
			case <-t.Context().Done():
				return nil, t.Context().Err()
			}
		case 2:
			close(both)
		}
		return nil, nil
	})
	log := filepath.Join(t.TempDir(), "lake.jsonl")
	out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_LOG=" + log, "LAKE_REMOTE_EXEC_FALLBACK=fail", "LEAN_NUM_THREADS=8"}, "build", "+P")
	if err != nil {
		t.Fatalf("concurrent build: %v\n%s", err, out)
	}
	rows := nativeRouteLog(t, log)
	if len(rows) != leaves+1 {
		t.Fatalf("got %d complete, unique rows, want %d", len(rows), leaves+1)
	}
	for line := range strings.SplitSeq(strings.TrimSpace(string(integrityRead(t, log))), "\n") {
		var timing struct{ StartMs, WallMs *uint64 }
		integrityOK(t, json.Unmarshal([]byte(line), &timing))
		if timing.StartMs == nil || *timing.StartMs == 0 || timing.WallMs == nil {
			t.Errorf("missing or invalid build timing: %s", line)
		}
	}
	for i := 0; i <= leaves; i++ {
		target := "P"
		if i > 0 {
			target = fmt.Sprintf("P.M%d", i)
		}
		r := logOutcomeAssert(t, rows, target, "executed", "")
		if r.Action == nil || r.ExitCode == nil || *r.ExitCode != 0 || r.Outputs["olean"] == "" || len(traffic.requests(target)) != 1 {
			t.Errorf("%s did not report its successful action once: %+v", target, r)
		}
	}
}

func TestLakeLogsPostponedIRFailureAgainstImporter(t *testing.T) {
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, "postponedIR", map[string]string{
		"P/A.lean": "module\npublic def a : Nat := 1\n",
		"P/B.lean": "module\nimport P.A\npublic def b : Nat := a + 1\n",
	})
	nativeRouteWrite(t, filepath.Join(root, "lakefile.toml"), `name = "postponedIR"
[[lean_lib]]
name = "P"
[lean_lib.leanOptions]
compiler.postponeCompile = true
`, 0644)
	setup := filepath.Join(root, ".lake/build/ir/P/A.irsetup.json")
	integrityOK(t, os.MkdirAll(setup, 0755))
	traffic := observeSession(c, nil)
	log := filepath.Join(t.TempDir(), "lake.jsonl")
	out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "+P.B")
	nativeRouteExit(t, out, err, 1)
	rows := nativeRouteLog(t, log)
	a := logOutcomeAssert(t, rows, "P.A", "executed", "")
	if len(rows) != 2 || a.ExitCode == nil || *a.ExitCode != 0 || a.Outputs["olean"] == "" || a.Outputs["c"] != "" ||
		len(traffic.requests("P.A")) != 1 || !strings.Contains(out, "A.irsetup.json") {
		t.Fatalf("expected successful elaboration and a failed postponed IR setup: %+v\n%s", rows, out)
	}
	requireSessionOutput(t, root, "P.A", true)
	logOutcomeBlocked(t, root, rows, traffic, "P.B")
}

func TestLakeRejectsTraversalInServiceActionPaths(t *testing.T) {
	for _, tc := range []struct {
		name, config, target, module, path, why string
		files                                   map[string]string
	}{
		{"module", "package outcomes\nlean_lib Dot where\n  roots := #[`Dot.«..».B]\n", "Dot", "Dot.«..».B", "/Dot/../B.lean", "is outside its package root",
			map[string]string{"B.lean": "def b : Nat := 1\n"}},
		{"package", "package «p/../../../x»\nlean_lib P\n", "+P", "P.A", "p/../../../x/P/A.", "not a path below the action's input root",
			map[string]string{
				"P/A.lean": "def a : Nat := 1\n", "P/M.lean": "def m : Nat := 3\n",
				"P.lean": "import P.A\nimport P.M\ndef p : Nat := a + m\n",
			}},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			root := writeCacheTestTree(t, "outcomes", tc.files)
			integrityOK(t, os.Remove(filepath.Join(root, "lakefile.toml")))
			nativeRouteWrite(t, filepath.Join(root, "lakefile.lean"), "import Lake\nopen Lake DSL\n"+tc.config, 0644)
			if tc.name == "module" {
				integrityOK(t, os.Mkdir(filepath.Join(root, "Dot"), 0755))
			}
			traffic := observeSession(c, nil)
			log := filepath.Join(t.TempDir(), "lake.jsonl")
			out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, tc.target)
			nativeRouteExit(t, out, err, 1)
			rows := nativeRouteLog(t, log)
			logOutcomeAssert(t, rows, tc.module, "error", "request")
			if c.fake.executeCount.Load() != int64(len(traffic.requests(sessionProbe))+len(traffic.requests(sessionRuntimeProbe))) ||
				!strings.Contains(out, tc.path) || !strings.Contains(out, tc.why) {
				t.Fatalf("Lake did not reject the invalid path before submitting a compile:\n%s", out)
			}
			wantRows := 1
			if tc.name == "package" {
				logOutcomeAssert(t, rows, "P.M", "error", "request")
				logOutcomeBlocked(t, root, rows, traffic, "P")
				wantRows = 3
			}
			if len(rows) != wantRows {
				t.Fatalf("unexpected module rows: %+v", rows)
			}
		})
	}
}
