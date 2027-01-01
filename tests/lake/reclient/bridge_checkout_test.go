package fixtureloopback

import (
	"bytes"
	"context"
	"errors"
	"fmt"
	"os"
	"os/exec"
	"path/filepath"
	"reflect"
	"strings"
	"sync"
	"sync/atomic"
	"syscall"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
)

func TestServiceRestoresAcrossCheckouts(t *testing.T) {
	c := startCachePolicyCase(t)
	source := map[string]string{
		"P/A.lean": "def a : Nat := 9385\n",
		"P/B.lean": "import P.A\n#eval IO.println \"checkout replay marker\"\ndef b := a\n",
	}
	calls := observeNativeRoute(c, nil)
	run := func(root string, service bool) (string, map[string]nativeRouteRow) {
		t.Helper()
		log := filepath.Join(t.TempDir(), "lake.jsonl")
		out, err := c.run(t, root, service, []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "build", "-v", "+P.B")
		if err != nil {
			t.Fatalf("build in %s: %v\n%s", root, err, out)
		}
		if !service {
			return out, nil
		}
		return out, nativeRouteLog(t, log)
	}
	newTree := func() string { return writeCacheTestTree(t, "checkoutReplay", source) }
	checkouts := []string{newTree(), newTree(), newTree(), newTree(), newTree()}
	local, localCache, cold, other, shared := checkouts[0], checkouts[1], checkouts[2], checkouts[3], checkouts[4]
	const artifact = ".lake/build/lib/lean/P/B.olean"
	checkOutputs := func(root string) {
		t.Helper()
		for _, file := range []string{"lib/lean/P/A.olean", "lib/lean/P/A.ilean", "ir/P/A.c", "lib/lean/P/B.olean", "lib/lean/P/B.ilean", "ir/P/B.c"} {
			if !bytes.Equal(integrityRead(t, filepath.Join(local, ".lake/build", file)), integrityRead(t, filepath.Join(root, ".lake/build", file))) {
				t.Errorf("%s: %s differs from the local compile", root, file)
			}
		}
	}
	checkRows := func(rows map[string]nativeRouteRow, result string, seed map[string]nativeRouteRow) {
		t.Helper()
		if len(rows) != 2 {
			t.Fatalf("want exactly the two module rows, got %+v", rows)
		}
		for _, target := range []string{"P.A", "P.B"} {
			got := rows[target]
			if got.Kind != "lean" || got.Result != result || got.Code != "" {
				t.Errorf("%s: want %s, got %+v", target, result, got)
			}
			if result == "executed" || result == "cached" {
				if got.ExitCode == nil || *got.ExitCode != 0 || got.Action == nil || len(got.Outputs) == 0 {
					t.Fatalf("%s: incomplete successful compile row: %+v", target, got)
				}
				_, err := digest.NewFromString(*got.Action)
				integrityOK(t, err)
				for _, output := range got.Outputs {
					_, err := digest.NewFromString(output)
					integrityOK(t, err)
				}
			} else if got.ExitCode != nil {
				t.Errorf("%s: a replay reported a new compiler exit: %+v", target, got)
			}
			if seed != nil {
				want := seed[target]
				if got.Action == nil || want.Action == nil || *got.Action != *want.Action || !reflect.DeepEqual(got.Outputs, want.Outputs) {
					t.Errorf("%s: action or output digests changed: got %+v, want %+v", target, got, want)
				}
			}
		}
	}
	checkSummary := func(out, activity string) {
		t.Helper()
		line := "lake: remote: ok; " + activity + ", 0 local; other actions: 0 cached, 0 executed, 0 local"
		if !strings.Contains(out, line) || !strings.Contains(out, "lake: retries: 0\n") {
			t.Errorf("missing %q or zero retry count:\n%s", line, out)
		}
	}
	checkNote := func(out string) {
		t.Helper()
		if strings.Count(out, "checkout replay marker") != 1 {
			t.Errorf("expected one replay of the compiler message:\n%s", out)
		}
	}

	run(local, false)
	// A service build takes no ordinary output (task 4.21), so one that may not compile refuses and restores nothing.
	out, err := c.run(t, localCache, true, []string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}, "build", "--no-build", "+P.B")
	nativeRouteExit(t, out, err, 3)
	integrityAbsent(t, filepath.Join(localCache, artifact))
	if got := calls(); len(got) != 0 {
		t.Fatalf("--no-build reached the worker: %v", got)
	}
	// Each kind of build queries its own outputs in the cache, a service build also when no worker answers.
	query := func(service bool) {
		t.Helper()
		tree, compiles := newTree(), c.compiles.Load()
		c.probeUnavailable.Store(service)
		path, err := c.run(t, tree, service, []string{"LAKE_RESTORE_ARTIFACTS=0"}, "-q", "query", "--no-build", "+P.B:olean")
		c.probeUnavailable.Store(false)
		artifactPath := strings.TrimSpace(path)
		if err != nil || !strings.HasPrefix(artifactPath, filepath.Join(c.cache, "artifacts")+string(os.PathSeparator)) {
			t.Fatalf("query without checkout restoration did not return the cache artifact: %v\n%s", err, path)
		}
		integrityEqual(t, artifactPath, integrityRead(t, filepath.Join(local, artifact)))
		integrityAbsent(t, filepath.Join(tree, artifact))
		if c.compiles.Load() != compiles {
			t.Fatal("query submitted a compile after restoring from the cache")
		}
	}
	query(false)

	c.cache = filepath.Join(t.TempDir(), "cold")
	out, seed := run(cold, true)
	checkRows(seed, "executed", nil)
	checkSummary(out, "0 cached (0 from manifest), 2 executed")
	checkNote(out)
	checkOutputs(cold)
	query(true)
	for _, call := range calls() {
		for _, arg := range call.command.GetArguments() {
			for _, root := range checkouts {
				if strings.Contains(arg, root) {
					t.Fatalf("command leaked checkout path: %s", arg)
				}
			}
		}
	}

	c.cache = filepath.Join(t.TempDir(), "service-hit")
	out, rows := run(other, true)
	checkRows(rows, "cached", seed)
	checkSummary(out, "2 cached (0 from manifest), 0 executed")
	checkNote(out)
	checkOutputs(other)
	out, rows = run(shared, true)
	checkRows(rows, "local-cache", seed)
	checkSummary(out, "0 cached (0 from manifest), 0 executed")
	checkNote(out)
	checkOutputs(shared)

	out, rows = run(other, true)
	checkRows(rows, "stamp", seed)
	checkSummary(out, "0 cached (0 from manifest), 0 executed")

	// A trace counts only while the tree's `.lake` or the cache holds the commit record of the build that wrote it ("The
	// Build's Commit" in src/lake/README.md). Without either both modules go to the service again, whose action cache has
	// them.
	c.cache = filepath.Join(t.TempDir(), "no-commit-record")
	integrityOK(t, os.RemoveAll(filepath.Join(other, ".lake", "builds")))
	file := filepath.Join(other, artifact)
	key := digest.NewFromBlob(integrityRead(t, file))
	integrityOK(t, os.Remove(file))
	out, rows = run(other, true)
	checkRows(rows, "cached", seed)
	checkSummary(out, "2 cached (0 from manifest), 0 executed")
	checkNote(out)
	checkOutputs(other)

	// Force the current trace to supply the missing object without a shared-cache hit: a cache with the commit records
	// and no output.
	records := filepath.Join(c.cache, "builds")
	c.cache = filepath.Join(t.TempDir(), "trace-restore")
	integrityOK(t, os.CopyFS(filepath.Join(c.cache, "builds"), os.DirFS(records)))
	reads := c.fake.CAS.BlobReads(key)
	integrityOK(t, os.Remove(file))
	out, rows = run(other, true)
	if rows["P.B"].Action == nil || *rows["P.B"].Action != *seed["P.B"].Action || !reflect.DeepEqual(rows["P.B"].Outputs, seed["P.B"].Outputs) {
		t.Errorf("restore did not retain the original service record: %+v", rows["P.B"])
	}
	checkSummary(out, "0 cached (0 from manifest), 0 executed")
	checkOutputs(other)
	checkNote(out)
	if got := c.fake.CAS.BlobReads(key) - reads; got != 1 || c.compiles.Load() != 2 {
		t.Fatalf("trace restoration fetched %d copies of %s; the worker performed %d compiles across all builds", got, key, c.compiles.Load())
	}
}

func TestServiceMixedFailuresReturnBuildFailure(t *testing.T) {
	c := startCachePolicyCase(t)
	traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		if req.target == "P.Unavailable" {
			return sessionReply(codes.Unavailable, "fixture unavailable during compile"), nil
		}
		return nil, nil
	})
	root := writeCacheTestTree(t, "mixedFailures", map[string]string{
		"P/Bad.lean":         "def bad : Nat := missingMixedFailure\n",
		"P/Unavailable.lean": "def outage : Nat := 1\n",
	})
	log := filepath.Join(t.TempDir(), "lake.jsonl")
	out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "+P.Bad", "+P.Unavailable")
	nativeRouteExit(t, out, err, 1)
	rows := nativeRouteLog(t, log)
	if len(traffic.requests("P.Bad")) != 1 || len(traffic.requests("P.Unavailable")) == 0 ||
		rows["P.Bad"].Result != "executed" || rows["P.Unavailable"].Code != "UNAVAILABLE" ||
		!strings.Contains(out, "missingMixedFailure") || !strings.Contains(out, "fixture unavailable during compile") {
		t.Fatalf("both failure causes must be reported: %+v\n%s", rows, out)
	}
}

func TestServicePlainSourceWithPostponedOptionStillProducesC(t *testing.T) {
	c := startCachePolicyCase(t)
	const file = ".lake/build/ir/P.c"
	source := map[string]string{"P.lean": "def p := 9385\n"}
	var local []byte
	for _, service := range []bool{false, true} {
		root := writeCacheTestTree(t, "postponePlain", source)
		integrityOK(t, os.WriteFile(filepath.Join(root, "lakefile.toml"), []byte(`name = "postponePlain"
[[lean_lib]]
name = "P"
[lean_lib.leanOptions]
compiler.postponeCompile = true
`), 0644))
		out, err := c.run(t, root, service, []string{"LAKE_ARTIFACT_CACHE=0"}, "build", "P")
		if err != nil {
			t.Fatalf("postponed compile with service=%t: %v\n%s", service, err, out)
		}
		actual := integrityRead(t, filepath.Join(root, file))
		if !service {
			local = actual
		} else if len(local) == 0 || !bytes.Equal(local, actual) || c.compiles.Load() != 1 {
			t.Fatal("service compile did not generate the same nonempty C output as local Lean")
		}
	}
}

func TestLocalLeanReadersRefuseWrongServiceToolchain(t *testing.T) {
	for _, command := range []string{"lean", "setup-file"} {
		t.Run(command, func(t *testing.T) {
			c := startCachePolicyCase(t)
			const wrong = "0000000000000000000000000000000000000000"
			traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
				if req.target == sessionProbe {
					return &repb.ExecuteResponse{Result: &repb.ActionResult{StdoutRaw: []byte(wrong + "\n")}}, nil
				}
				return nil, nil
			})
			root := writeCacheTestTree(t, "readerRefusal", map[string]string{
				"P/A.lean":  "def a : Nat := 1\n",
				"P/B.lean":  "def b : Nat := 2\n",
				"Read.lean": "import P.A\nimport P.B\nexample : a + b = 3 := rfl\n",
			})
			out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}, command, "Read.lean")
			if err == nil || !strings.Contains(out, "runs Lean "+wrong) {
				t.Fatalf("reader did not report the mismatched Lean worker: %v\n%s", err, out)
			}
			if c.fake.executeCount.Load() != 1 || len(traffic.requests(sessionProbe)) != 1 || c.compiles.Load() != 0 {
				t.Errorf("both imports must share one worker check and send no compile: %s", out)
			}
			for _, leaf := range []string{"A", "B"} {
				integrityAbsent(t, filepath.Join(root, ".lake/build/lib/lean/P", leaf+".olean"))
			}
		})
	}
}

func requireServiceWorkspaceLock(t *testing.T, root string, held bool) {
	t.Helper()
	lock, err := os.OpenFile(filepath.Join(root, ".lake/build.lock"), os.O_RDWR, 0)
	integrityOK(t, err)
	defer lock.Close()
	err = syscall.Flock(int(lock.Fd()), syscall.LOCK_EX|syscall.LOCK_NB)
	if held {
		if err != syscall.EWOULDBLOCK {
			t.Fatalf("build-lock control: want a held lock while Lake is running, got %v", err)
		}
	} else if err != nil {
		t.Fatalf("a reclient child retained the workspace lock after Lake exited: %v", err)
	}
}

func TestLakeKilledDuringRemoteActionReleasesWorkspace(t *testing.T) {
	c := startCachePolicyCase(t)
	arrived, release := make(chan struct{}, 1), make(chan struct{})
	defer close(release)
	const source = "def p : Nat := 9385\n"
	root := writeCacheTestTree(t, "killedLake", map[string]string{"P.lean": source})
	observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		if req.target == "P" && req.attempt == 1 {
			arrived <- struct{}{}
			select {
			case <-release:
			case <-t.Context().Done():
				return nil, t.Context().Err()
			}
		}
		return nil, nil
	})
	f := archivePromotionFixture{c: c, root: root}
	build := startArchivePromotionBuild(t, f, []string{"LAKE_NO_BUILD_LOCK=0", "LAKE_ARTIFACT_CACHE=0"}, "build", "+P")
	select {
	case <-arrived:
	case <-build.done:
		t.Fatalf("Lake exited without an in-flight action: %v\n%s", build.err, integrityRead(t, build.log))
	case <-time.After(time.Minute):
		t.Fatal("no in-flight action reached the worker")
	}
	requireServiceWorkspaceLock(t, root, true)
	integrityOK(t, build.cmd.Process.Kill())
	out, err := build.wait(t)
	if err == nil {
		t.Fatalf("killed Lake reported success:\n%s", out)
	}
	requireServiceWorkspaceLock(t, root, false)
	const olean = ".lake/build/lib/lean/P.olean"
	integrityAbsent(t, filepath.Join(root, olean))
	integrityAbsent(t, filepath.Join(root, ".lake/build/lib/lean/P.trace"))
	integrityOK(t, os.WriteFile(filepath.Join(root, "P.lean"), []byte(source+"def later := p\n"), 0644))
	out, err = c.run(t, root, true, []string{"LAKE_NO_BUILD_LOCK=0"}, "build", "+P")
	if err != nil || strings.Contains(out, "waiting for another Lake") {
		t.Fatalf("new build could not proceed while the old service action was held: %v\n%s", err, out)
	}
	control := writeCacheTestTree(t, "killedLake", map[string]string{"P.lean": source + "def later := p\n"})
	if out, err := c.run(t, control, false, nil, "build", "+P"); err != nil {
		t.Fatalf("reference compile: %v\n%s", err, out)
	}
	integrityEqual(t, filepath.Join(root, olean), integrityRead(t, filepath.Join(control, olean)))
}

func TestLakeTerminatesDuringLocalSetupBeforeStartingReproxy(t *testing.T) {
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, "blockedSetup", map[string]string{"P.lean": "def p := 1\n"})
	fifo := filepath.Join(root, "setup.fifo")
	ready := filepath.Join(root, "setup-ready")
	integrityOK(t, syscall.Mkfifo(fifo, 0600))
	config := fmt.Sprintf(`import Lake
open Lake DSL
package blockedSetup
#eval do
  IO.FS.writeFile %q "ready"
  discard <| IO.FS.Handle.mk %q .read
lean_lib P
`, ready, fifo)
	integrityOK(t, os.WriteFile(filepath.Join(root, "blocked.lean"), []byte(config), 0644))
	b := startArchivePromotionBuild(t, archivePromotionFixture{c: c, root: root}, nil, "-f", "blocked.lean", "build", "+P")
	b.await(t, "the configuration to block on its FIFO", func() bool {
		_, err := os.Stat(ready)
		return err == nil
	})
	if socket, _ := archivePromotionProxySocket(t, filepath.Dir(b.log)); socket != "" || c.fake.executeCount.Load() != 0 {
		t.Fatal("the local setup control already started the remote service")
	}
	integrityOK(t, b.cmd.Process.Signal(syscall.SIGTERM))
	select {
	case <-b.done:
	case <-time.After(8 * time.Second):
		t.Fatal("SIGTERM did not interrupt the blocked configuration")
	}
	out, err := b.wait(t)
	nativeRouteExit(t, out, err, 128+int(syscall.SIGTERM))
}

// A download that goes on after its Lake was killed must not replace what the next Lake built. Only Lake moves a file to
// its final name. The old call writes in its own folder, in the directory of the killed session
// (`lake-re-run-files.<pid>.*`), and the next Lake removes that directory. Two orders after SIGKILL:
//   - arrived: the download ends first, so the old file is in that folder when the next Lake starts.
//   - removed: the next Lake builds first, so the folder is gone when the download ends. Then the old file appears
//     nowhere, and a wait for that could not fail: the test waits until the old call has ended.
//
// At SIGTERM Lake ends its calls itself.
func TestLateDownloadCannotPublishAfterLakeIsKilled(t *testing.T) {
	t.Run("killed-arrived", func(t *testing.T) { checkLateDownloadAfterLakeSignal(t, syscall.SIGKILL, true) })
	t.Run("killed-removed", func(t *testing.T) { checkLateDownloadAfterLakeSignal(t, syscall.SIGKILL, false) })
	t.Run("terminated", func(t *testing.T) { checkLateDownloadAfterLakeSignal(t, syscall.SIGTERM, false) })
}

func checkLateDownloadAfterLakeSignal(t *testing.T, sig syscall.Signal, arrivesFirst bool) {
	t.Helper()
	c := startCachePolicyCase(t)
	const source = "def p : Nat := 9385\n"
	const changed = source + "def later := p\n"
	const rel = ".lake/build/lib/lean/P.olean"
	root := writeCacheTestTree(t, "lateDownload", map[string]string{"P.lean": source})
	published := filepath.Join(root, rel)
	arrived, release := make(chan struct{}, 1), make(chan struct{})
	readEnds := make(chan (<-chan struct{}), 1)
	allowDownload := sync.OnceFunc(func() { close(release) })
	defer allowDownload()
	var oldOutput atomic.Pointer[digest.Digest]
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		reply, err := worker(req)
		if err == nil {
			for _, output := range reply.GetResult().GetOutputFiles() {
				if output.GetPath() == "lib/lateDownload/P.olean" {
					value := digest.NewFromProtoUnvalidated(output.GetDigest())
					oldOutput.CompareAndSwap(nil, &value)
				}
			}
		}
		return reply, err
	}
	c.fake.CAS.observeReadContext = func(ctx context.Context, d digest.Digest) {
		if blocked := oldOutput.Load(); blocked != nil && *blocked == d {
			select {
			case readEnds <- ctx.Done():
			default:
			}
		}
	}
	hold := func(d digest.Digest) error {
		if blocked := oldOutput.Load(); blocked != nil && *blocked == d {
			select {
			case arrived <- struct{}{}:
			default:
			}
			select {
			case <-release:
			case <-t.Context().Done():
				return t.Context().Err()
			}
		}
		return nil
	}
	c.fake.CAS.byteStreamFault = hold
	// The olean comes with P's run, in the proxy's batch read (`--download_regex`): the proxy is the downloader there
	c.fake.CAS.batchReadFault = func(ctx context.Context, d digest.Digest) error {
		if blocked := oldOutput.Load(); blocked != nil && *blocked == d {
			select {
			case readEnds <- ctx.Done():
			default:
			}
		}
		return hold(d)
	}
	f := archivePromotionFixture{c: c, root: root}
	flags := []string{"LAKE_NO_BUILD_LOCK=0", "LAKE_ARTIFACT_CACHE=0"}
	build := startArchivePromotionBuild(t, f, flags, "build", "+P")
	select {
	case <-arrived:
	case <-build.done:
		t.Fatalf("Lake exited before attempting to fetch P.olean: %v\n%s", build.err, integrityRead(t, build.log))
	case <-time.After(time.Minute):
		t.Fatal("the old output never reached the download barrier")
	}
	requireServiceWorkspaceLock(t, root, true)
	integrityOK(t, build.cmd.Process.Signal(sig))
	select {
	case <-build.done:
	case <-time.After(12 * time.Second):
		socket, _ := archivePromotionProxySocket(t, filepath.Dir(build.log))
		t.Fatalf("%s did not interrupt Lake while the direct downloader was held (live proxy socket %q)\n%s",
			sig, socket, integrityRead(t, build.log))
	}
	out, err := build.wait(t)
	if sig == syscall.SIGTERM {
		nativeRouteExit(t, out, err, 128+int(sig))
		cancelled := <-readEnds // The observation is sent before the downloader barrier.
		select {
		case <-cancelled:
		case <-time.After(2 * time.Second):
			t.Fatal("SIGTERM left the direct downloader's RPC open")
		}
	} else {
		var exit *exec.ExitError
		if !errors.As(err, &exit) {
			t.Fatalf("expected SIGKILL, got %v\n%s", err, out)
		}
		status, ok := exit.Sys().(syscall.WaitStatus)
		if !ok || !status.Signaled() || status.Signal() != syscall.SIGKILL {
			t.Fatalf("expected SIGKILL, got %v\n%s", err, out)
		}
	}
	requireServiceWorkspaceLock(t, root, false)
	integrityAbsent(t, published)
	pid, old := build.cmd.Process.Pid, *oldOutput.Load()
	if sig == syscall.SIGKILL && !lateCallRuns(t, pid) {
		t.Fatal("control: no call of the killed Lake waits for the held download")
	}
	if arrivesFirst {
		allowDownload()
		within(t, 20*time.Second, "the held downloader did not finish writing the old bytes to its scratch path", func() bool {
			return lateBytesWritten(t, published, pid, old)
		})
		within(t, 20*time.Second, "the killed Lake's call did not end after its download", func() bool { return !lateCallRuns(t, pid) })
		integrityAbsent(t, published)
	}
	integrityOK(t, os.WriteFile(filepath.Join(root, "P.lean"), []byte(changed), 0644))
	if out, err := c.run(t, root, true, flags, "build", "+P"); err != nil || strings.Contains(out, "waiting for another Lake") {
		t.Fatalf("next Lake did not build while the old download was held: %v\n%s", err, out)
	}
	newBytes := integrityRead(t, published)
	if digest.NewFromBlob(newBytes) == old {
		t.Fatal("the changed source did not produce a different output")
	}
	if sig == syscall.SIGKILL {
		left, err := filepath.Glob(filepath.Join(os.TempDir(), fmt.Sprintf("lake-re-run-files.%d.*", pid)))
		integrityOK(t, err)
		if len(left) != 0 {
			t.Fatalf("the next Lake left the killed session's directory: %v", left)
		}
		if !arrivesFirst && !lateCallRuns(t, pid) {
			t.Fatal("control: the killed Lake's call ended before its download went on")
		}
	}
	allowDownload()
	if sig == syscall.SIGKILL {
		within(t, 20*time.Second, "the killed Lake's call did not end after its download", func() bool { return !lateCallRuns(t, pid) })
	}
	integrityEqual(t, published, newBytes)
}

// within waits for cond, at most for limit, and fails the test with message after that.
func within(t *testing.T, limit time.Duration, message string, cond func() bool) {
	t.Helper()
	for end := time.Now().Add(limit); !cond(); time.Sleep(100 * time.Millisecond) {
		if time.Now().After(end) {
			t.Fatal(message)
		}
	}
}

// lateCallRuns reports whether a process runs that the Lake with the process ID pid started for a call: its arguments
// name the call's folder.
func lateCallRuns(t *testing.T, pid int) bool {
	t.Helper()
	files, err := filepath.Glob("/proc/[0-9]*/cmdline")
	integrityOK(t, err)
	for _, file := range files {
		// A process can end while this looks
		if args, err := os.ReadFile(file); err == nil && strings.Contains(string(args), fmt.Sprintf("/run.%d.", pid)) {
			return true
		}
	}
	return false
}

// lateBytesWritten reports whether a downloader that the killed Lake `pid` started wrote the blob `want` after its end:
// remotetool to its scratch name beside `published`, or the proxy, for the outputs that come with a run, into the
// call's folder in the session's directory under TMPDIR (`lake-re-run-files.<pid>.*`).
func lateBytesWritten(t *testing.T, published string, pid int, want digest.Digest) bool {
	t.Helper()
	staged, err := filepath.Glob(filepath.Join(filepath.Dir(published), ".lake-re.*-*/blob"))
	integrityOK(t, err)
	roots, err := filepath.Glob(filepath.Join(os.TempDir(), fmt.Sprintf("lake-re-run-files.%d.*", pid)))
	integrityOK(t, err)
	for _, root := range roots {
		_ = filepath.WalkDir(root, func(path string, entry os.DirEntry, err error) error {
			if err == nil && entry.Type().IsRegular() {
				staged = append(staged, path)
			}
			return nil
		})
	}
	for _, path := range staged {
		if data, err := os.ReadFile(path); err == nil && digest.NewFromBlob(data) == want {
			return true
		}
	}
	return false
}
