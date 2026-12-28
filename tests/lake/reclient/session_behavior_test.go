package fixtureloopback

import (
	"context"
	"errors"
	"fmt"
	"io/fs"
	"os"
	"os/exec"
	"path/filepath"
	"strconv"
	"strings"
	"sync"
	"sync/atomic"
	"syscall"
	"testing"
	"time"

	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

const sessionProbe = "verify Lean toolchain"

type sessionRequest struct {
	target, digest  string
	attempt, probes int
	at              time.Time
}

type sessionTraffic struct {
	mu       sync.Mutex
	byTarget map[string][]sessionRequest
}

func observeSession(c *cachePolicyCase, fault func(sessionRequest) (*repb.ExecuteResponse, error)) *sessionTraffic {
	traffic := &sessionTraffic{byTarget: make(map[string][]sessionRequest)}
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		action, command := new(repb.Action), new(repb.Command)
		if err := c.fake.object(req.GetActionDigest(), action); err != nil {
			return nil, err
		}
		if err := c.fake.object(action.GetCommandDigest(), command); err != nil {
			return nil, err
		}
		target := ""
		args := command.GetArguments()
		switch {
		case len(args) == 2 && args[1] == "--githash":
			target = sessionProbe
		case isRuntimeProbe(args):
			target = sessionRuntimeProbe
		case isLeanCompile(args):
			target = sessionModuleTarget(args)
		}
		if target == "" {
			return nil, status.Errorf(codes.InvalidArgument, "unexpected build action %q", args)
		}

		traffic.mu.Lock()
		event := sessionRequest{target: target, digest: req.GetActionDigest().GetHash(), at: time.Now(),
			attempt: len(traffic.byTarget[target]) + 1, probes: len(traffic.byTarget[sessionProbe])}
		traffic.byTarget[target] = append(traffic.byTarget[target], event)
		traffic.mu.Unlock()
		if fault != nil {
			if result, err := fault(event); result != nil || err != nil {
				return result, err
			}
		}
		return worker(req)
	}
	return traffic
}

// sessionRuntimeProbe names Lake's runtime probe (`lean --runtime-digest` through the launcher), kept apart from the
// toolchain probe so that `probes` still counts toolchain verifications only.
const sessionRuntimeProbe = "lean-runtime-probe"

func sessionModuleTarget(args []string) string {
	for _, arg := range args {
		if setup, ok := strings.CutPrefix(arg, "setup/"); ok && strings.HasSuffix(setup, ".json") {
			return strings.ReplaceAll(strings.TrimSuffix(setup, ".json"), "/", ".")
		}
	}
	return ""
}

func (r *sessionTraffic) requests(target string) []sessionRequest {
	r.mu.Lock()
	defer r.mu.Unlock()
	return append([]sessionRequest(nil), r.byTarget[target]...)
}

func sessionReply(code codes.Code, message string) *repb.ExecuteResponse {
	return &repb.ExecuteResponse{Status: status.New(code, message).Proto()}
}

func runSessionBuild(t *testing.T, c *cachePolicyCase, root, logs, policy string, extra []string, targets ...string) (string, error) {
	t.Helper()
	ctx, cancel := context.WithTimeout(t.Context(), 90*time.Second)
	defer cancel()
	cmd := exec.CommandContext(ctx, c.lake, append([]string{"build"}, targets...)...)
	cmd.Dir = root
	cmd.WaitDelay = 2 * time.Second
	cmd.Env = append(os.Environ(), "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(c.lean)), "LEAN_NUM_THREADS=4", "GOMAXPROCS=2",
		"LAKE_REMOTE_EXEC=grpc://"+c.fake.address, "LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:"+strings.Repeat("0", 64),
		"LAKE_REMOTE_EXEC_STATIC_LAUNCHER="+c.launcher, "LAKE_REMOTE_EXEC_RECLIENT_DIR="+c.tools,
		"LAKE_REMOTE_EXEC_FALLBACK="+policy, "LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="+logs,
		"LAKE_REMOTE_EXEC_LAZY=0", "LAKE_REMOTE_EXEC_SKIP_CACHE=0", "LAKE_REMOTE_EXEC_INSTANCE=lean",
		"LAKE_CACHE_DIR="+c.cache, "LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0")
	cmd.Env = append(cmd.Env, extra...)
	out, err := cmd.CombinedOutput()
	if ctx.Err() != nil {
		t.Fatalf("lake build %v under %s did not finish: %v\n%s", targets, policy, ctx.Err(), out)
	}
	if logErr := filepath.WalkDir(logs, func(path string, d fs.DirEntry, err error) error {
		if err != nil || d.IsDir() || filepath.Ext(path) != ".launch" {
			return err
		}
		record, err := os.ReadFile(path)
		if err == nil {
			out = append(append(out, '\n'), record...)
		}
		return err
	}); logErr != nil {
		t.Fatal(logErr)
	}
	return string(out), err
}

func requireSessionExit(t *testing.T, out string, err error, code, retries int) {
	t.Helper()
	got := 0
	if err != nil {
		var exit *exec.ExitError
		if !errors.As(err, &exit) {
			t.Fatalf("could not run Lake: %v\n%s", err, out)
		}
		got = exit.ExitCode()
	}
	if got != code || !strings.Contains("\n"+out, fmt.Sprintf("\nlake: retries: %d\n", retries)) {
		t.Fatalf("Lake exit = %d, want %d and %d retries\n%s", got, code, retries, out)
	}
}

func requireSessionLaunches(t *testing.T, out, target string, want int) {
	t.Helper()
	seen := map[string]bool{}
	for _, line := range strings.Split(out, "\n") {
		if _, root, ok := strings.Cut(line, " for "+target+" (exec_root="); ok {
			seen[root] = true
		}
	}
	if len(seen) != want {
		t.Fatalf("Lake launched %s %d times, want %d\n%s", target, len(seen), want, out)
	}
}

func requireSessionOutput(t *testing.T, root, module string, want bool) {
	t.Helper()
	path := filepath.Join(root, ".lake", "build", "lib", "lean", strings.ReplaceAll(module, ".", "/")+".olean")
	info, err := os.Stat(path)
	if (want && (err != nil || info.Size() == 0)) || (!want && !os.IsNotExist(err)) {
		t.Fatalf("%s: want nonempty compiled output = %v, got %v (%v)", path, want, info, err)
	}
}

func requireSessionDelay(t *testing.T, first, next sessionRequest, atLeast time.Duration) {
	t.Helper()
	if gap := next.at.Sub(first.at); gap < atLeast {
		t.Errorf("%s attempt %d followed %s attempt %d by %s, want at least %s", next.target, next.attempt,
			first.target, first.attempt, gap, atLeast)
	}
}

// Lake starts one reproxy for a service, with sockets in a private directory, leaves it running after the build, and
// uses it for the next build.
func TestLakeLeavesOneReproxyForTheNextBuild(t *testing.T) {
	// Stock reclient rewrites "reproxy" in the whole scanner address.
	// Exercise a staging directory that is unsuitable for the proxy's sockets.
	tmp, err := os.MkdirTemp("/tmp", "lake-reproxy-")
	if err != nil {
		t.Fatal(err)
	}
	t.Cleanup(func() {
		if err := os.RemoveAll(tmp); err != nil {
			t.Error(err)
		}
	})
	blocked := filepath.Join(t.TempDir(), "not-a-directory")
	integrityOK(t, os.WriteFile(blocked, []byte("leave unchanged"), 0600))
	goma, err := os.MkdirTemp("/tmp", "lake-goma-")
	integrityOK(t, err)
	t.Cleanup(func() { integrityOK(t, os.RemoveAll(goma)) })
	gomaDirs := []string{goma, blocked}
	actionKeys := make(map[string]string)
	for build := 1; build <= 2; build++ {
		c := startCachePolicyCase(t)
		logs := t.TempDir()
		var proxySocket atomic.Pointer[string]
		traffic := observeSession(c, func(_ sessionRequest) (*repb.ExecuteResponse, error) {
			records, err := filepath.Glob(filepath.Join(logs, "*", "reproxy.socket"))
			if err != nil {
				return nil, err
			}
			var socket string
			for _, record := range records {
				data, err := os.ReadFile(record)
				if err != nil {
					return nil, err
				}
				path := strings.TrimSpace(string(data))
				if info, err := os.Stat(path); err == nil && info.Mode()&os.ModeSocket != 0 {
					if socket != "" && socket != path {
						return nil, status.Errorf(codes.FailedPrecondition, "multiple reproxy sockets: %s and %s", socket, path)
					}
					socket = path
				}
			}
			if socket == "" {
				return nil, status.Error(codes.FailedPrecondition, "could not find the running reproxy socket")
			}
			// The place of all proxies is private: below it are a configuration's directory and a start's
			dir := filepath.Dir(socket)
			place := filepath.Dir(filepath.Dir(dir))
			if info, err := os.Stat(place); err != nil || info.Mode().Perm() != 0700 {
				return nil, status.Errorf(codes.FailedPrecondition, "the place of the proxies %s is not private", place)
			}
			scanner := filepath.Join(dir, "ds_"+filepath.Base(socket))
			if info, err := os.Stat(scanner); err != nil || info.Mode()&os.ModeSocket == 0 {
				return nil, status.Errorf(codes.FailedPrecondition, "no live scanner socket at %s: %v", scanner, err)
			}
			proxySocket.CompareAndSwap(nil, &socket)
			if *proxySocket.Load() != socket {
				return nil, status.Error(codes.FailedPrecondition, "reproxy socket changed during the build")
			}
			return nil, nil
		})
		root := writeCacheTestTree(t, "session", map[string]string{
			"P/A.lean": "def a : Nat := 1\n",
			"P.lean":   "import P.A\ndef p : Nat := a\n",
		})
		t.Logf("scanner: build %d with inherited GOMA_TMP_DIR %s", build, gomaDirs[build-1])
		started := time.Now()
		out, err := runSessionBuild(t, c, root, logs, "fail", []string{"TMPDIR=" + tmp, "GOMA_TMP_DIR=" + gomaDirs[build-1]}, "+P")
		requireSessionExit(t, out, err, 0, 0)
		t.Logf("the build that starts reproxy took %v", time.Since(started))
		for _, target := range []string{sessionProbe, "P.A", "P"} {
			requests := traffic.requests(target)
			if got := len(requests); got != 1 {
				t.Fatalf("build %d: service saw %d requests for %s, want one\n%s", build, got, target, out)
			}
			if target != sessionProbe {
				if build == 1 {
					actionKeys[target] = requests[0].digest
				} else if requests[0].digest != actionKeys[target] {
					t.Fatalf("inherited scanner directory changed Action for %s: %s vs %s", target, requests[0].digest, actionKeys[target])
				}
			}
		}
		requireSessionOutput(t, root, "P", true)
		if entries, err := os.ReadDir(logs); err != nil || len(entries) != 1 {
			t.Fatalf("after build %d, want one log directory: %v (%v)\n%s", build, entries, err, out)
		}
		socket := proxySocket.Load()
		if socket == nil {
			t.Fatal("build never exposed a live reproxy socket")
		}
		first := string(integrityRead(t, *socket+".pid"))
		// The handler above fails a request that comes through another reproxy
		integrityOK(t, os.WriteFile(filepath.Join(root, "P/A.lean"), []byte("def a : Nat := 2\n"), 0644))
		started = time.Now()
		out, err = runSessionBuild(t, c, root, logs, "fail", []string{"TMPDIR=" + tmp, "GOMA_TMP_DIR=" + gomaDirs[build-1]}, "+P")
		requireSessionExit(t, out, err, 0, 0)
		t.Logf("the next build, on the living reproxy, took %v", time.Since(started))
		if got := len(traffic.requests("P")); got != 2 {
			t.Fatalf("build %d: service saw %d requests for P after the edit, want 2\n%s", build, got, out)
		}
		if next := string(integrityRead(t, *socket+".pid")); next != first {
			t.Fatalf("the next build replaced reproxy %s by %s", first, next)
		}
		if logged, err := filepath.Glob(filepath.Join(filepath.Dir(*socket), "*.rrpl")); err != nil || len(logged) != 0 {
			t.Fatalf("reproxy keeps a log of each action: %v (%v)", logged, err)
		}
		for name, dir := range map[string]string{"of the calls": logs, "beside the proxy": filepath.Dir(*socket)} {
			var files, bytes int64
			integrityOK(t, filepath.WalkDir(dir, func(_ string, d fs.DirEntry, err error) error {
				if err != nil || !d.Type().IsRegular() {
					return err
				}
				info, err := d.Info()
				if err == nil {
					files, bytes = files+1, bytes+info.Size()
				}
				return err
			}))
			t.Logf("logs %s after two builds with 8 actions: %d files, %d bytes", name, files, bytes)
		}
		if entries, err := os.ReadDir(tmp); err != nil || len(entries) != 0 {
			t.Fatalf("after build %d, Lake left reproxy state: %v (%v)\n%s", build, entries, err, out)
		}
	}
	integrityEqual(t, blocked, []byte("leave unchanged"))
}

// sessionProxy reads the process of the reproxy that the build with the log directory logs uses.
func sessionProxy(logs string) (pid int, socket string, err error) {
	records, err := filepath.Glob(filepath.Join(logs, "*", "reproxy.socket"))
	if err != nil || len(records) != 1 {
		return 0, "", fmt.Errorf("want one record of a reproxy socket: %v (%v)", records, err)
	}
	data, err := os.ReadFile(records[0])
	if err != nil {
		return 0, "", err
	}
	socket = strings.TrimSpace(string(data))
	if data, err = os.ReadFile(socket + ".pid"); err != nil {
		return 0, "", err
	}
	pid, err = strconv.Atoi(strings.TrimSpace(string(data)))
	return pid, socket, err
}

// killSessionProxy kills the reproxy of sessionProxy and waits for its end.
func killSessionProxy(logs string) (pid int, err error) {
	pid, socket, err := sessionProxy(logs)
	if err != nil {
		return 0, err
	}
	env, err := os.ReadFile(fmt.Sprintf("/proc/%d/environ", pid))
	if err != nil || !strings.Contains(string(env), "RBE_server_address=unix://"+socket+"\x00") {
		return 0, fmt.Errorf("process %d is not the reproxy at %s: %v", pid, socket, err)
	}
	if err := syscall.Kill(pid, syscall.SIGKILL); err != nil {
		return 0, err
	}
	for end := time.Now().Add(10 * time.Second); time.Now().Before(end); time.Sleep(10 * time.Millisecond) {
		if env, err := os.ReadFile(fmt.Sprintf("/proc/%d/environ", pid)); err != nil || len(env) == 0 {
			return pid, nil
		}
	}
	return 0, fmt.Errorf("reproxy %d did not end", pid)
}

// stopSessionProxy stops the reproxy of sessionProxy, and kills it when the test ends.
func stopSessionProxy(t *testing.T, logs string) (pid int, err error) {
	pid, _, err = sessionProxy(logs)
	if err != nil {
		return 0, err
	}
	t.Cleanup(func() { _ = syscall.Kill(pid, syscall.SIGKILL) })
	return pid, syscall.Kill(pid, syscall.SIGSTOP)
}

// A reproxy that is stuck holds no build for ever, and only the build that finds it so. Between two builds: the next
// one gives up the connection and starts another reproxy. During an action: the call ends at Lake's limit and fails its
// build, and the next build starts another reproxy.
func TestLakeLeavesAStoppedReproxy(t *testing.T) {
	c := startCachePolicyCase(t)
	logs := []string{t.TempDir(), t.TempDir(), t.TempDir(), t.TempDir()}
	var build atomic.Int32
	var stopped atomic.Int64
	traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		if build.Load() != 2 || req.target != "P.A" {
			return nil, nil
		}
		pid, err := stopSessionProxy(t, logs[2])
		if err != nil {
			return nil, status.Error(codes.FailedPrecondition, err.Error())
		}
		stopped.Store(int64(pid))
		return nil, nil
	})
	root := writeCacheTestTree(t, "session", map[string]string{
		"P/A.lean": "def a : Nat := 1\n",
		"P.lean":   "import P.A\ndef p : Nat := a\n",
	})
	run := func(n int, env ...string) (string, error) {
		build.Store(int32(n))
		if n > 0 {
			integrityOK(t, os.WriteFile(filepath.Join(root, "P/A.lean"), []byte(fmt.Sprintf("def a : Nat := %d\n", n+1)), 0644))
		}
		start := time.Now()
		out, err := runSessionBuild(t, c, root, logs[n], "fail", env, "+P")
		t.Logf("build %d took %s", n, time.Since(start))
		return out, err
	}
	pid := func(n int) int {
		pid, _, err := sessionProxy(logs[n])
		integrityOK(t, err)
		return pid
	}
	out, err := run(0)
	requireSessionExit(t, out, err, 0, 0)
	first, err := stopSessionProxy(t, logs[0])
	integrityOK(t, err)
	out, err = run(1)
	requireSessionExit(t, out, err, 0, 0)
	second := pid(1)
	if second == first || strings.Count(out, "gives no answer; no further call goes to it") != 1 {
		t.Fatalf("want another reproxy than the stopped %d and one line on it, got %d\n%s", first, second, out)
	}
	out, err = run(2, "LAKE_REMOTE_EXEC_TIMEOUT=20", "LAKE_TEST_CALL_MARGIN=10")
	if err == nil || !strings.Contains(out, "gave no answer to this call within 60 s") {
		t.Fatalf("want the build to fail at the limit of the call that the stopped reproxy holds: %v\n%s", err, out)
	}
	if stopped.Load() != int64(second) || len(traffic.requests("P.A")) != 3 {
		t.Fatalf("want reproxy %d stopped and P.A sent 3 times in all, got %d and %d\n%s",
			second, stopped.Load(), len(traffic.requests("P.A")), out)
	}
	out, err = run(3)
	requireSessionExit(t, out, err, 0, 0)
	if third := pid(3); third == second || strings.Contains(out, "gives no answer") {
		t.Fatalf("want another reproxy than the stopped %d, got %d\n%s", second, third, out)
	}
	requireSessionOutput(t, root, "P", true)
}

// A reproxy that is killed while it runs an action, or between two builds, costs no build: Lake starts another one and
// sends the action through it. No module compiles anywhere but on the service.
func TestLakeReplacesAKilledReproxy(t *testing.T) {
	for _, policy := range []string{"fail", "wait"} {
		t.Run(policy, func(t *testing.T) {
			c := startCachePolicyCase(t)
			logs := []string{t.TempDir(), t.TempDir()}
			var build atomic.Int32
			var killed, next atomic.Int64
			traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
				if build.Load() != 0 || req.target != "P.A" {
					return nil, nil
				}
				if req.attempt == 1 {
					pid, err := killSessionProxy(logs[0])
					if err != nil {
						return nil, status.Error(codes.FailedPrecondition, err.Error())
					}
					killed.Store(int64(pid))
					return nil, status.Error(codes.Unavailable, "the test killed the reproxy of this call")
				}
				pid, _, err := sessionProxy(logs[0])
				if err != nil {
					return nil, status.Error(codes.FailedPrecondition, err.Error())
				}
				next.Store(int64(pid))
				return nil, nil
			})
			root := writeCacheTestTree(t, "session", map[string]string{
				"P/A.lean": "def a : Nat := 1\n",
				"P.lean":   "import P.A\ndef p : Nat := a\n",
			})
			start := time.Now()
			out, err := runSessionBuild(t, c, root, logs[0], policy, nil, "+P")
			t.Logf("the build whose reproxy was killed took %s", time.Since(start))
			requireSessionExit(t, out, err, 0, 0)
			if killed.Load() == 0 || next.Load() == 0 || killed.Load() == next.Load() {
				t.Fatalf("want the action again through another reproxy, got process %d after %d\n%s", next.Load(), killed.Load(), out)
			}
			attempts := traffic.requests("P.A")
			if len(attempts) != 2 || attempts[0].digest != attempts[1].digest || len(traffic.requests("P")) != 1 {
				t.Fatalf("want P.A twice as one Action and P once, got %+v and %+v\n%s", attempts, traffic.requests("P"), out)
			}
			requireSessionOutput(t, root, "P", true)

			between, err := killSessionProxy(logs[0])
			integrityOK(t, err)
			if int64(between) != next.Load() {
				t.Fatalf("the build ended with reproxy %d, but its action went through %d", between, next.Load())
			}
			build.Store(1)
			integrityOK(t, os.WriteFile(filepath.Join(root, "P/A.lean"), []byte("def a : Nat := 2\n"), 0644))
			start = time.Now()
			out, err = runSessionBuild(t, c, root, logs[1], policy, nil, "+P")
			t.Logf("the build after a killed reproxy took %s", time.Since(start))
			requireSessionExit(t, out, err, 0, 0)
			if got := []int{len(traffic.requests("P.A")), len(traffic.requests("P"))}; got[0] != 3 || got[1] != 2 {
				t.Fatalf("after the edit the service saw P.A and P %v times, want 3 and 2\n%s", got, out)
			}
			if pid, _, err := sessionProxy(logs[1]); err != nil || pid == between {
				t.Fatalf("want a new reproxy after %d, got %d (%v)\n%s", between, pid, err, out)
			}
		})
	}
}

func TestLakeRecoversFromInterruptedExecuteRPCs(t *testing.T) {
	for _, leaves := range []int32{1, 2} {
		t.Run(fmt.Sprint(leaves), func(t *testing.T) {
			c := startCachePolicyCase(t)
			first := make(chan struct{})
			var seen atomic.Int32
			traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
				if (req.target == "P.A" || req.target == "P.B") && req.attempt == 1 {
					if seen.Add(1) == leaves {
						close(first)
					}
					select {
					case <-first:
						return nil, status.Error(codes.Unavailable, "interrupted Execute stream")
					case <-time.After(15 * time.Second):
						return nil, status.Error(codes.FailedPrecondition, "first Execute streams did not overlap")
					}
				}
				return nil, nil
			})
			files := map[string]string{"P/A.lean": "def a : Nat := 1\n", "P.lean": "import P.A\ndef p : Nat := a\n"}
			targets := []string{"P.A"}
			if leaves == 2 {
				files["P/B.lean"] = "def b : Nat := 2\n"
				files["P.lean"] = "import P.A\nimport P.B\ndef p : Nat := a + b\n"
				targets = append(targets, "P.B")
			}
			root := writeCacheTestTree(t, "session", files)
			out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", nil, "+P")
			if err != nil {
				t.Fatalf("Lake did not recover from interrupted Execute streams: %v\n%s", err, out)
			}
			later := traffic.requests("P")
			if len(later) != 1 {
				t.Fatalf("service saw dependent P %d times, want one\n%s", len(later), out)
			}
			for _, target := range targets {
				attempts := traffic.requests(target)
				if len(attempts) != 2 || attempts[0].digest != attempts[1].digest || later[0].at.Before(attempts[1].at) {
					t.Fatalf("service did not receive one repeat of %s before its dependent: %+v\n%s", target, attempts, out)
				}
			}
			requireSessionOutput(t, root, "P", true)
		})
	}
}

func TestLakeRetriesUnavailableActionAfterRecheckingWorker(t *testing.T) {
	for _, policy := range []string{"fail", "wait"} {
		t.Run(policy, func(t *testing.T) {
			c := startCachePolicyCase(t)
			traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
				if req.target == "P.A" && req.probes == 1 {
					return sessionReply(codes.Unavailable, "temporary input upload interruption"), nil
				}
				return nil, nil
			})
			root := writeCacheTestTree(t, "session", map[string]string{
				"P/A.lean": "def a : Nat := 1\n",
				"P.lean":   "import P.A\ndef p : Nat := a\n",
			})
			out, err := runSessionBuild(t, c, root, t.TempDir(), policy, nil, "+P")
			requireSessionExit(t, out, err, 0, 1)
			requireSessionLaunches(t, out, "P.A", 2)
			probes, attempts, later := traffic.requests(sessionProbe), traffic.requests("P.A"), traffic.requests("P")
			if len(probes) != 2 || len(attempts) < 2 || len(later) != 1 {
				t.Fatalf("want two worker probes, a retried P.A, one dependent P: probes=%v A=%v P=%v\n%s", probes, attempts, later, out)
			}
			last := attempts[len(attempts)-1]
			if last.probes != 2 || last.digest != attempts[0].digest || later[0].at.Before(last.at) {
				t.Fatalf("the same action must succeed after the worker recheck and before its dependent: %v\n%s", attempts, out)
			}
			requireSessionDelay(t, attempts[len(attempts)-2], probes[1], 950*time.Millisecond)
			requireSessionOutput(t, root, "P", true)
		})
	}
}

func TestLakeFailedActionDoesNotPoisonLaterWork(t *testing.T) {
	c := startCachePolicyCase(t)
	traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		if req.target == "P.Bad" {
			return sessionReply(codes.Unavailable, "P.Bad stays unavailable"), nil
		}
		return nil, nil
	})
	root := writeCacheTestTree(t, "session", map[string]string{
		"P/Bad.lean":   "def bad : Nat := 1\n",
		"Q/Later.lean": "def later : Nat := 2\n",
		"lakefile.lean": `import Lake
open Lake DSL
package session
target afterFailure : Unit := Job.async (prio := .dedicated) do
  let log : System.FilePath := "remote.jsonl"
  for _ in [0:600] do
    if ← log.pathExists then return ()
    IO.sleep 100
  error "P.Bad did not write its failure record"
lean_lib P
lean_lib Q where
  extraDepTargets := #[` + "`afterFailure" + `]
`,
	})
	if err := os.Remove(filepath.Join(root, "lakefile.toml")); err != nil {
		t.Fatal(err)
	}
	// P.Bad is the only job that can write the per-target log before Q.Later starts.
	out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + filepath.Join(root, "remote.jsonl")}, "+P.Bad", "+Q.Later")
	requireSessionExit(t, out, err, 75, 1)
	requireSessionLaunches(t, out, "P.Bad", 2)
	probes, bad, later := traffic.requests(sessionProbe), traffic.requests("P.Bad"), traffic.requests("Q.Later")
	if len(probes) != 3 || len(bad) < 2 || len(later) != 1 || later[0].probes != 3 ||
		!strings.Contains(out, "P.Bad stays unavailable") {
		t.Fatalf("want P.Bad to exhaust its retry and Q.Later to check the worker again and succeed: probes=%v bad=%v later=%v\n%s", probes, bad, later, out)
	}
	requireSessionOutput(t, root, "P.Bad", false)
	requireSessionOutput(t, root, "Q.Later", true)
}

func TestLakeDoesNotResendActionWhenWorkerStaysUnavailable(t *testing.T) {
	c := startCachePolicyCase(t)
	traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
		if req.target == "P" {
			return sessionReply(codes.Unavailable, "service went down during compile"), nil
		}
		if req.target == sessionProbe && req.attempt > 1 {
			return sessionReply(codes.NotFound, "no worker for the recovery probe"), nil
		}
		return nil, nil
	})
	root := writeCacheTestTree(t, "session", map[string]string{"P.lean": "def p : Nat := 1\n"})
	out, err := runSessionBuild(t, c, root, t.TempDir(), "fail", nil, "+P")
	requireSessionExit(t, out, err, 75, 0)
	requireSessionLaunches(t, out, "P", 1)
	probes, compiles := traffic.requests(sessionProbe), traffic.requests("P")
	if len(probes) != 2 || len(compiles) == 0 || !strings.Contains(out, "service went down during compile") {
		t.Fatalf("want one worker recheck and the original action error: probes=%v compiles=%v\n%s", probes, compiles, out)
	}
	requireSessionDelay(t, compiles[len(compiles)-1], probes[1], 950*time.Millisecond)
	requireSessionOutput(t, root, "P", false)
}

func TestLakeHandlesUnavailableInitialWorker(t *testing.T) {
	for _, tc := range []struct {
		name, policy string
		code, probes int
		compile      bool
	}{
		{"fail", "fail", 75, 2, false},
		{"wait", "wait", 0, 3, true},
		{"mismatch-after-outage", "fail", 75, 2, false},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
				if req.target != sessionProbe {
					return nil, nil
				}
				if tc.name == "mismatch-after-outage" && req.attempt == 2 {
					return &repb.ExecuteResponse{Result: &repb.ActionResult{StdoutRaw: []byte(strings.Repeat("0", 40) + "\n")}}, nil
				}
				if tc.compile && req.attempt >= tc.probes {
					return nil, nil
				}
				// The endpoint answers, but no worker can run the toolchain probe yet.
				return sessionReply(codes.NotFound, "worker temporarily unavailable"), nil
			})
			files := map[string]string{"P.lean": "def p : Nat := 1\n"}
			targets := []string{"+P"}
			switch tc.name {
			case "fail":
				// Keep the build alive after the failed module. No timer should send another probe.
				files["lakefile.lean"] = `import Lake
open Lake DSL
package session
lean_lib P
target hold : Unit := Job.async (prio := .dedicated) do
  IO.sleep 5000
`
				targets = append(targets, "hold")
			case "wait":
				files["P/Other.lean"] = "def other : Nat := 2\n"
				targets = append(targets, "+P.Other")
			}
			root := writeCacheTestTree(t, "session", files)
			if tc.name == "fail" {
				if err := os.Remove(filepath.Join(root, "lakefile.toml")); err != nil {
					t.Fatal(err)
				}
			}
			out, err := runSessionBuild(t, c, root, t.TempDir(), tc.policy, nil, targets...)
			requireSessionExit(t, out, err, tc.code, 0)
			probes, compiles := traffic.requests(sessionProbe), traffic.requests("P")
			if len(probes) != tc.probes {
				t.Fatalf("want %d worker probes, got %v\n%s", tc.probes, probes, out)
			}
			requireSessionDelay(t, probes[0], probes[1], 950*time.Millisecond)
			if tc.compile {
				requireSessionDelay(t, probes[1], probes[2], 1950*time.Millisecond)
				for _, target := range []string{"P", "P.Other"} {
					actions := traffic.requests(target)
					if len(actions) != 1 || actions[0].probes != tc.probes {
						t.Fatalf("%s did not share the worker's recovery: %v\n%s", target, actions, out)
					}
				}
				requireSessionOutput(t, root, "P.Other", true)
			} else if len(compiles) != 0 {
				t.Fatalf("Lake sent a compile after the worker probe failed: %v\n%s", compiles, out)
			}
			if tc.name == "mismatch-after-outage" && !strings.Contains(out, "runs Lean "+strings.Repeat("0", 40)) {
				t.Fatalf("the second probe's toolchain mismatch was not reported\n%s", out)
			}
			requireSessionOutput(t, root, "P", tc.compile)
		})
	}
}

func TestLakeDoesNotRetryRejectedCompileAfterHealthyProbe(t *testing.T) {
	source := map[string]string{
		"P.lean": "#eval IO.FS.writeFile \"compiled-here\" \"local compiler ran\"\ndef p : Nat := 1\n",
	}
	t.Run("local-control", func(t *testing.T) {
		c := startCachePolicyCase(t)
		root := writeCacheTestTree(t, "session", source)
		if out, err := c.run(t, root, false, nil, "build", "+P"); err != nil {
			t.Fatalf("local control failed: %v\n%s", err, out)
		}
		if data, err := os.ReadFile(filepath.Join(root, "compiled-here")); err != nil || string(data) != "local compiler ran" {
			t.Fatalf("local compilation did not write its witness: %q (%v)", data, err)
		}
	})
	for _, policy := range []string{"fail", "wait"} {
		t.Run(policy, func(t *testing.T) {
			c := startCachePolicyCase(t)
			traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
				if req.target == "P" {
					return sessionReply(codes.PermissionDenied, "worker rejected this compile"), nil
				}
				return nil, nil
			})
			root := writeCacheTestTree(t, "session", source)
			out, err := runSessionBuild(t, c, root, t.TempDir(), policy, nil, "+P")
			requireSessionExit(t, out, err, 1, 0)
			probes, compiles := traffic.requests(sessionProbe), traffic.requests("P")
			if len(probes) != 1 || len(compiles) != 1 || compiles[0].probes != 1 || !strings.Contains(out, "worker rejected this compile") {
				t.Fatalf("want a healthy probe followed by one terminal rejection: probes=%v compiles=%v\n%s", probes, compiles, out)
			}
			requireSessionOutput(t, root, "P", false)
			if _, err := os.Stat(filepath.Join(root, "compiled-here")); !os.IsNotExist(err) {
				t.Fatalf("local compiler ran after remote rejection: %v", err)
			}
		})
	}
}
