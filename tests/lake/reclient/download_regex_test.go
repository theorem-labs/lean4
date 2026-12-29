package fixtureloopback

import (
	"fmt"
	"os"
	"os/exec"
	"path/filepath"
	"regexp"
	"strings"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/protobuf/proto"
)

// stockProxy is a running reproxy, started with the flags and variables of `Lake.RemoteExec.Reclient.startProxy`.
type stockProxy struct {
	t             *testing.T
	tools, socket string
	logs          string
	runs          int
}

func startStockProxy(t *testing.T, address string) *stockProxy {
	t.Helper()
	tools := os.Getenv("RECLIENT_BIN")
	if tools == "" {
		t.Fatal("set RECLIENT_BIN")
	}
	root, err := os.MkdirTemp("/tmp", "lake-re.")
	if err != nil {
		t.Fatal(err)
	}
	p := &stockProxy{t: t, tools: tools, socket: "unix://" + filepath.Join(root, "r"), logs: root}
	bootstrap := func(args ...string) ([]byte, error) {
		cmd := exec.CommandContext(t.Context(), filepath.Join(tools, "bootstrap"), args...)
		cmd.Env = append(os.Environ(), "RBE_server_address="+p.socket, "RBE_service="+address, "RBE_instance=lean",
			"RBE_service_no_security=true", "RBE_enable_deps_cache=false", "RBE_remote_disabled=false",
			"RBE_log_dir="+root, "GOMA_TMP_DIR="+root)
		return cmd.CombinedOutput()
	}
	if out, err := bootstrap("--server_address="+p.socket, "--re_proxy="+filepath.Join(tools, "reproxy"),
		"--output_dir="+root, "--log_dir="+root, "--service_no_auth"); err != nil {
		t.Fatalf("starting reproxy: %v\n%s", err, out)
	}
	t.Cleanup(func() {
		cmd := exec.Command(filepath.Join(tools, "bootstrap"), "--server_address="+p.socket, "--output_dir="+root,
			"--log_dir="+root, "--service_no_auth", "--shutdown", "--shutdown_seconds=10")
		if out, err := cmd.CombinedOutput(); err != nil {
			t.Errorf("stopping reproxy: %v\n%s", err, out)
		}
		_ = os.RemoveAll(root)
	})
	return p
}

// stockRun is what one `rewrapper` left: its exit code, standard error, action log, and the files in its input root.
type stockRun struct {
	code   int
	stderr string
	log    string
	files  map[string]string
	took   time.Duration
}

// run sends the action `argv` with the flags of `Lake.RemoteExec.runStaged`; `regex` is `--download_regex`.
func (p *stockProxy) run(argv, outputs []string, regex string, acceptCache bool) stockRun {
	p.t.Helper()
	p.runs++
	root := filepath.Join(p.t.TempDir(), "root")
	cwd := filepath.Join(root, "w")
	if err := os.MkdirAll(filepath.Join(cwd, "lib/pkg"), 0755); err != nil {
		p.t.Fatal(err)
	}
	if err := os.WriteFile(filepath.Join(cwd, "M.lean"), []byte("def x := 1\n"), 0644); err != nil {
		p.t.Fatal(err)
	}
	named := make([]string, len(outputs))
	for i, o := range outputs {
		named[i] = "w/" + o
	}
	log := filepath.Join(root, "..", "action.log")
	args := append([]string{"--server_address=" + p.socket, "--exec_strategy=remote", "--offline=false", "--compare=false",
		"--exec_root=" + root, "--inputs=w/M.lean,w/lib/pkg", "--virtual_inputs=",
		"--output_files=" + strings.Join(named, ","), "--output_directories=", "--log_env=false", "--env_var_allowlist=",
		"--platform=OSFamily=Linux", "--exec_timeout=60s", "--reclient_timeout=90s",
		fmt.Sprintf("--remote_accept_cache=%v", acceptCache), "--download_outputs=false", "--download_regex=" + regex,
		"--tool_name=lake", "--command_id=M", "--action_log=" + log, "--log_dir=" + p.logs, "--"}, argv...)
	cmd := exec.CommandContext(p.t.Context(), filepath.Join(p.tools, "rewrapper"), args...)
	cmd.Dir = cwd
	var stderr strings.Builder
	cmd.Stderr = &stderr
	start := time.Now()
	_ = cmd.Run()
	r := stockRun{code: cmd.ProcessState.ExitCode(), stderr: stderr.String(), files: map[string]string{},
		took: time.Since(start)}
	data, err := os.ReadFile(log)
	if err != nil {
		p.t.Fatalf("no action log: %v\n%s", err, r.stderr)
	}
	r.log = string(data)
	for _, o := range outputs {
		if data, err := os.ReadFile(filepath.Join(cwd, o)); err == nil {
			r.files[o] = string(data)
		}
	}
	return r
}

// A small output that comes with the run (`--download_regex`), and what stock reclient reports when the service has
// lost one: a client's error with the result's digests in the log, and no code of the service in the message. Lake
// tells the case from a failed compile and from an outage by that (`Lake.RemoteExec.ReclientLog.lostFetch`), and sends
// the request again without the regex.
//
// The regex names files of the result, not of the action, so the action's digest does not change with it: a result
// that one request stored, another request with another regex takes from the cache. Lake's `Module.fetchingParts`
// rests on that, since it asks for every part of a module with `LAKE_REMOTE_EXEC_LAZY=0` and for the records alone
// with `=1`.
func TestDownloadRegexLostOutput(t *testing.T) {
	const big, reads, keys = "lib/pkg/M.olean", "reads.json", "lib/pkg/M.qkeys"
	outputs := []string{big, keys, reads}
	regex := "^(reads\\.json|lib/pkg/M\\.qkeys)$"
	// every output, the big one too, as `Module.fetchingParts` asks with `LAKE_REMOTE_EXEC_LAZY=0`
	all := "^(reads\\.json|lib/pkg/M\\.qkeys|lib/pkg/M\\.olean)$"
	content := map[string]string{big: strings.Repeat("olean", 4096), reads: `{"reads":[]}`, keys: "the key record"}
	fake := startRecorder(t, "lean")
	digests := map[string]map[string]digest.Digest{}
	for _, name := range []string{"whole", "lost", "lost-other", "fails"} {
		digests[name] = map[string]digest.Digest{}
		for o, text := range content {
			blob := []byte(name + ": " + text)
			if (name == "lost" && o == keys) || (name == "lost-other" && o == big) {
				digests[name][o] = digest.NewFromBlob(blob)
			} else {
				digests[name][o] = fake.CAS.Put(blob)
			}
		}
	}
	fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		action, command := new(repb.Action), new(repb.Command)
		if err := fake.object(req.ActionDigest, action); err != nil {
			return nil, err
		}
		if err := fake.object(action.CommandDigest, command); err != nil {
			return nil, err
		}
		name := command.Arguments[1]
		result := &repb.ActionResult{}
		for _, o := range outputs {
			if name == "fails" && o != reads {
				continue
			}
			result.OutputFiles = append(result.OutputFiles, &repb.OutputFile{Path: o, Digest: digests[name][o].ToProto()})
		}
		if name == "fails" {
			result.ExitCode = 1
			result.StderrRaw = []byte("M.lean:1:0: error: planted\n")
		}
		return &repb.ExecuteResponse{Result: proto.Clone(result).(*repb.ActionResult)}, nil
	}
	proxy := startStockProxy(t, fake.address)
	action := regexp.MustCompile(`(?m)^\taction_digest: *"([0-9a-f]{64}/[0-9]+)"`)
	actions := map[string]string{}
	for _, tc := range []struct {
		name, regex string
		accept      bool
		code        int
		completion  string
		status      string
		files       []string
		executes    int64
	}{
		{"whole", regex, true, 0, "STATUS_REMOTE_EXECUTION", "SUCCESS", []string{keys, reads}, 1},
		{"whole", regex, true, 0, "STATUS_CACHE_HIT", "CACHE_HIT", []string{keys, reads}, 0},
		{"whole", "", true, 0, "STATUS_CACHE_HIT", "CACHE_HIT", nil, 0},
		// the result that a run with the records stored brings every part when the regex names them all
		{"whole", all, true, 0, "STATUS_CACHE_HIT", "CACHE_HIT", []string{big, keys, reads}, 0},
		// the blob is lost: executed now, and then as a cached result
		{"lost", regex, true, 45, "STATUS_REMOTE_FAILURE", "REMOTE_ERROR", nil, 1},
		{"lost", regex, true, 45, "STATUS_REMOTE_FAILURE", "REMOTE_ERROR", nil, 0},
		{"lost", "", true, 0, "STATUS_CACHE_HIT", "CACHE_HIT", nil, 0},
		// a lost output that the regex does not name is no error of the run
		{"lost-other", regex, true, 0, "STATUS_REMOTE_EXECUTION", "SUCCESS", []string{keys, reads}, 1},
		// ... and is one when the regex names every part: the same client's error as a lost record, so Lake sends the
		// request again without the regex and fetches the parts that the store still has
		{"lost-other", all, true, 45, "STATUS_REMOTE_FAILURE", "REMOTE_ERROR", nil, 0},
		// a compile that fails brings no file with it
		{"fails", regex, true, 1, "STATUS_NON_ZERO_EXIT", "NON_ZERO_EXIT", nil, 1},
	} {
		before := fake.executeCount.Load()
		r := proxy.run([]string{"/bin/compile", tc.name}, outputs, tc.regex, tc.accept)
		label := fmt.Sprintf("%s, regex %q, %s", tc.name, tc.regex, tc.completion)
		t.Logf("%s: exit %d in %v; files %d; standard error: %s\naction log:\n%s",
			label, r.code, r.took, len(r.files), r.stderr, r.log)
		if r.code != tc.code {
			t.Errorf("%s: exit %d", label, r.code)
		}
		if got := fake.executeCount.Load() - before; got != tc.executes {
			t.Errorf("%s: %d executions, want %d", label, got, tc.executes)
		}
		if !regexp.MustCompile(`(?m)^completion_status: *`+tc.completion+`$`).MatchString(r.log) ||
			!regexp.MustCompile(`(?m)^\tstatus: *`+tc.status+`$`).MatchString(r.log) {
			t.Errorf("%s: the log does not say so", label)
		}
		if m := action.FindStringSubmatch(r.log); m == nil {
			t.Errorf("%s: the log names no action", label)
		} else if first, ok := actions[tc.name]; !ok {
			actions[tc.name] = m[1]
		} else if m[1] != first {
			t.Errorf("%s: action %s, but the first request of the same command had %s", label, m[1], first)
		}
		for _, o := range outputs {
			if tc.name == "fails" && o != reads {
				continue
			}
			if !strings.Contains(r.log, digests[tc.name][o].String()) {
				t.Errorf("%s: the log has no digest of %s", label, o)
			}
		}
		// how Lake tells a run from a cached result when the fetch failed (`ReclientLog.executed`)
		if strings.Contains(r.log, `key:  "ExecuteRemotely"`) != (tc.executes == 1) {
			t.Errorf("%s: the log's event times do not tell whether the service ran the action", label)
		}
		for _, o := range tc.files {
			if r.files[o] != tc.name+": "+content[o] {
				t.Errorf("%s: %s did not come with the run: %q", label, o, r.files[o])
			}
		}
		if len(r.files) != len(tc.files) {
			t.Errorf("%s: the run brought %d files, want %d", label, len(r.files), len(tc.files))
		}
	}
	// the price of a call: a run with and without the small files, and the `remotetool` that a file needs otherwise
	times := map[string][]time.Duration{}
	for range 7 {
		with := proxy.run([]string{"/bin/compile", "whole"}, outputs, regex, true)
		without := proxy.run([]string{"/bin/compile", "whole"}, outputs, "", true)
		times["with the regex"] = append(times["with the regex"], with.took)
		times["without"] = append(times["without"], without.took)
		start := time.Now()
		out, err := exec.CommandContext(t.Context(), filepath.Join(proxy.tools, "remotetool"), "--service="+fake.address,
			"--instance=lean", "--service_no_security", "--operation=download_blob", "--digest="+digests["whole"][keys].String(),
			"--path="+filepath.Join(t.TempDir(), "blob"), "--overwrite", "--log_dir="+proxy.logs,
			"--rpc_timeouts=default=30s").CombinedOutput()
		if err != nil {
			t.Fatalf("remotetool: %v\n%s", err, out)
		}
		times["remotetool"] = append(times["remotetool"], time.Since(start))
	}
	t.Logf("times: %v", times)
}
