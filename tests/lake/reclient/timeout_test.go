package fixtureloopback

import (
	"bytes"
	"encoding/json"
	"os"
	"path/filepath"
	"strconv"
	"strings"
	"sync/atomic"
	"testing"
	"time"

	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

func TestLakeActionTimeouts(t *testing.T) {
	c := startCachePolicyCase(t)
	usageSetControl(t, c.cache, false, 1) // Each timeout compiles the same source, which the usage cutoff would keep.
	seen := make(chan time.Duration, 4)
	var compiled atomic.Pointer[repb.ExecuteResponse]
	run := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		a := new(repb.Action)
		if err := c.fake.object(req.ActionDigest, a); err != nil {
			return nil, err
		}
		cmd := new(repb.Command)
		if err := c.fake.object(a.CommandDigest, cmd); err != nil {
			return nil, err
		}
		if isLeanCompile(cmd.Arguments) {
			seen <- a.Timeout.AsDuration()
			if cached := compiled.Load(); cached != nil {
				return cached, nil
			}
			result, err := run(req)
			if err == nil && result.GetResult().GetExitCode() == 0 {
				compiled.Store(result)
			}
			return result, err
		}
		return run(req)
	}
	source := map[string]string{"P.lean": "def p : Nat := 7\n"}
	for _, tc := range []struct {
		value   string
		seconds int
	}{{"", 3600}, {"  ", 3600}, {"1", 1}, {"21600", 21600}} {
		t.Run(strconv.Itoa(tc.seconds), func(t *testing.T) {
			root := writeCacheTestTree(t, "timeout", source)
			out, err := c.run(t, root, true, []string{"LAKE_ARTIFACT_CACHE=0", "LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_REMOTE_EXEC_TIMEOUT=" + tc.value}, "build", "P")
			if err != nil {
				t.Fatalf("action with timeout %q: %v\n%s", tc.value, err, out)
			}
			select {
			case got := <-seen:
				if want := time.Duration(tc.seconds) * time.Second; got != want {
					t.Errorf("remote action timeout: got %s, want %s", got, want)
				}
			default:
				t.Fatal("the compile did not reach the recorder")
			}
		})
	}
	for _, value := range []string{"0", "21601", "-1", "1_000", "oops"} {
		t.Run("reject="+value, func(t *testing.T) {
			root := writeCacheTestTree(t, "invalidTimeout", source)
			before := c.fake.executeCount.Load()
			out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_TIMEOUT=" + value}, "build", "P")
			if err == nil || !strings.Contains(out, "LAKE_REMOTE_EXEC_TIMEOUT") || c.fake.executeCount.Load() != before {
				t.Fatalf("invalid timeout did not fail before contacting the service: %v\n%s", err, out)
			}
		})
	}
}

func TestActionTimeoutJoinsTraceAndExportKeys(t *testing.T) {
	c := startCachePolicyCase(t)
	usageSetControl(t, c.cache, false, 1)
	t.Run("changing-timeout", func(t *testing.T) {
		root := writeCacheTestTree(t, "timeoutChange", map[string]string{"P.lean": "def p : Nat := 7\n"})
		run := func(timeout string) (string, string, string) {
			t.Helper()
			log := filepath.Join(t.TempDir(), "results.jsonl")
			decisions := filepath.Join(t.TempDir(), "decisions.jsonl")
			out, err := c.run(t, root, true, []string{
				"LAKE_ARTIFACT_CACHE=0", "LAKE_REMOTE_EXEC_TIMEOUT=" + timeout, "LAKE_REMOTE_EXEC_LOG=" + log,
				"LAKE_USAGE_DECISIONS=" + decisions,
			}, "build", "P")
			if err != nil {
				t.Fatalf("build with timeout %q: %v\n%s", timeout, err, out)
			}
			data, err := os.ReadFile(log)
			if err != nil {
				t.Fatal(err)
			}
			var row struct{ Action, Result string }
			if err := json.Unmarshal(data, &row); err != nil || row.Action == "" {
				t.Fatalf("invalid service record: %q (%v)", data, err)
			}
			return row.Action, row.Result, decisions
		}
		first, result, _ := run("")
		if result != "executed" {
			t.Fatalf("cold action was %q, want executed", result)
		}
		// The timeout must change the key without putting the fixture compiler under a one-second deadline.
		changed, result, decisions := run("60")
		usageRequireDecision(t, decisions, "P", "compile", "cutoff-disabled")
		if changed == first || result != "executed" {
			t.Fatalf("changing the timeout did not execute a new action: %s, %s", changed, result)
		}
		if action, result, _ := run(""); action != first || result != "cached" {
			t.Fatalf("restoring the timeout did not hit the original action: %s, %s", action, result)
		}
		executed := c.compiles.Load()
		if action, result, _ := run(""); action != first || result == "cached" || result == "executed" || c.compiles.Load() != executed {
			t.Fatalf("an unchanged timeout did not replay the local record: %s, %s", action, result)
		}
	})
	t.Run("export-keys", func(t *testing.T) {
		root := writeCacheTestTree(t, "timeoutExport", map[string]string{
			"P/A.lean": "def a : Nat := 1\n",
			"P/B.lean": "def b : Nat := 2\n",
			"P.lean":   "import P.A\nimport P.B\ndef p := a + b\n",
		})
		settings := []string{"LAKE_REMOTE_EXEC_TIMEOUT=100"}
		if out, err := c.run(t, root, true, settings, "build", "P"); err != nil {
			t.Fatalf("seed compiler outputs: %v\n%s", err, out)
		}
		if err := os.WriteFile(filepath.Join(root, "P", "B.lean"), []byte("def b : Nat := 2\ndef unusedB : Nat := 3\n"), 0644); err != nil {
			t.Fatal(err)
		}
		manifest := filepath.Join(t.TempDir(), "outputs.jsonl")
		before := c.compiles.Load()
		decisions := filepath.Join(t.TempDir(), "decisions.jsonl")
		if out, err := c.run(t, root, true, append(settings, "LAKE_USAGE_DECISIONS="+decisions),
			"build", "P", "-o", manifest); err != nil {
			t.Fatalf("export compiler outputs: %v\n%s", err, out)
		}
		usageRequireDecision(t, decisions, "P", "compile", "cutoff-disabled")
		if n := c.compiles.Load() - before; n != 2 {
			t.Errorf("editing one input sent %d compiles, want the changed input and its importer", n)
		}
		data, err := os.ReadFile(manifest)
		if err != nil {
			t.Fatal(err)
		}
		records := strings.Split(strings.TrimSpace(string(data)), "\n")
		if len(records) != 4 {
			t.Fatalf("expected a header and three mappings: %s", data)
		}
		keys := map[string]bool{}
		for _, line := range records[1:] {
			var fields []json.RawMessage
			if err := json.Unmarshal([]byte(line), &fields); err != nil || len(fields) != 2 {
				t.Fatalf("invalid export row %s (%v)", line, err)
			}
			var key string
			if err := json.Unmarshal(fields[0], &key); err != nil || key == "" {
				t.Fatalf("invalid export key %s (%v)", line, err)
			}
			keys[key] = true
		}
		for _, name := range []string{"P", "P/A", "P/B"} {
			data, err := os.ReadFile(filepath.Join(root, ".lake/build/lib/lean", name+".trace"))
			if err != nil {
				t.Fatal(err)
			}
			var trace struct{ DepHash string }
			if err := json.Unmarshal(data, &trace); err != nil || !keys[trace.DepHash] {
				t.Fatalf("%s has no export keyed by its trace: %s (%v)", name, data, err)
			}
			entries, err := filepath.Glob(filepath.Join(c.cache, "outputs", "*", trace.DepHash+".json"))
			if err != nil || len(entries) != 1 {
				t.Fatalf("%s has %d cache mappings for %s: %v", name, len(entries), trace.DepHash, err)
			}
		}
	})
}

func TestServiceActionDeadlineBlocksImporter(t *testing.T) {
	for _, withStderr := range []bool{false, true} {
		t.Run("stderr="+strconv.FormatBool(withStderr), func(t *testing.T) {
			c := startCachePolicyCase(t)
			stderr := c.fake.CAS.Put([]byte("fixture compiler started before timing out\n"))
			calls := observeNativeRoute(c, func(cmd *repb.Command) *repb.ExecuteResponse {
				if anyProbe(cmd) {
					return nil
				}
				response := &repb.ExecuteResponse{Status: status.New(codes.DeadlineExceeded, "fixture action deadline").Proto()}
				if withStderr {
					response.Result = &repb.ActionResult{StderrDigest: stderr.ToProto()}
				}
				return response
			})
			root := writeCacheTestTree(t, "deadline", map[string]string{
				"P/A.lean": "def a : Nat := 1\n",
				"P/B.lean": "import P.A\ndef b : Nat := a\n",
			})
			log := filepath.Join(t.TempDir(), "deadline.jsonl")
			out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_TIMEOUT=5", "LAKE_REMOTE_EXEC_LOG=" + log}, "build", "+P.B")
			nativeRouteExit(t, out, err, 1)
			events := calls()
			compile := nativeRouteAction(t, events, "src/P/A.lean")
			rows := nativeRouteLog(t, log)
			if a := rows["P.A"]; a.Kind != "lean" || a.Result != "timeout" || a.ExitCode != nil || a.Outputs != nil ||
				a.Action == nil || *a.Action != compile.id.String() || rows["P.B"].Result != "import-failed" ||
				len(withoutRuntimeProbes(events)) != 2 || compile.action.GetTimeout().AsDuration() != 5*time.Second {
				t.Errorf("deadline must be one five-second action without a compiler result or importer compile: %+v\n%s", rows, out)
			}
			if !strings.Contains(out, "0 cached (0 from manifest), 1 executed, 0 local") ||
				!strings.Contains(out, "lake: retries: 0") || !strings.Contains(out, "the remote action timed out") {
				t.Errorf("deadline must count once and report a timeout:\n%s", out)
			}
			for line := range bytes.SplitSeq(integrityRead(t, log), []byte("\n")) {
				if len(line) == 0 {
					continue
				}
				var streams struct {
					Target                     string
					StdoutDigest, StderrDigest *string
				}
				integrityOK(t, json.Unmarshal(line, &streams))
				if streams.Target == "P.A" && (streams.StdoutDigest != nil ||
					(withStderr && (streams.StderrDigest == nil || *streams.StderrDigest != stderr.String())) ||
					(!withStderr && streams.StderrDigest != nil)) {
					t.Errorf("deadline lost or fabricated a stream digest: %s", line)
				}
			}
			for _, file := range []string{"A.olean", "A.trace", "B.olean"} {
				integrityAbsent(t, filepath.Join(root, ".lake/build/lib/lean/P", file))
			}
		})
	}
}
