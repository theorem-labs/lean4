package fixtureloopback

import (
	"fmt"
	"net"
	"os"
	"os/exec"
	"path/filepath"
	"strings"
	"sync/atomic"
	"testing"

	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

func TestLakeRefusesService(t *testing.T) {
	lake, lean, tools := os.Getenv("LAKE_BIN"), os.Getenv("LEAN_BIN"), os.Getenv("RECLIENT_BIN")
	fixture := os.Getenv("FIXTURE")
	if lake == "" || lean == "" || tools == "" || fixture == "" {
		t.Fatal("set LAKE_BIN, LEAN_BIN, RECLIENT_BIN and FIXTURE")
	}
	leanVersion, err := exec.Command(lean, "--githash").Output()
	if err != nil {
		t.Fatal(err)
	}
	for _, which := range []string{"unreachable", "mismatch", "mismatch-wait", "missing-hash", "nonzero-probe", "wrong-platform", "local-disabled"} {
		t.Run(which, func(t *testing.T) {
			fake := startRecorder(t, "lean")
			var compiles atomic.Int64
			fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				a := new(repb.Action)
				if err := fake.object(req.ActionDigest, a); err != nil {
					return nil, err
				}
				c := new(repb.Command)
				if err := fake.object(a.CommandDigest, c); err != nil {
					return nil, err
				}
				if len(c.Arguments) != 2 || c.Arguments[1] != "--githash" {
					compiles.Add(1)
					return nil, status.Error(codes.Internal, "unexpected compile")
				}
				switch which {
				case "wrong-platform":
					return nil, status.Error(codes.FailedPrecondition, "No workers match this toolchain")
				case "mismatch", "mismatch-wait":
					return &repb.ExecuteResponse{Result: &repb.ActionResult{StdoutRaw: []byte(strings.Repeat("0", 40) + "\n")}}, nil
				case "missing-hash":
					return &repb.ExecuteResponse{Result: &repb.ActionResult{}}, nil
				case "nonzero-probe":
					return &repb.ExecuteResponse{Result: &repb.ActionResult{StdoutRaw: leanVersion, ExitCode: 1}}, nil
				default:
					return &repb.ExecuteResponse{Result: &repb.ActionResult{StdoutRaw: leanVersion}}, nil
				}
			}
			address := fake.address
			if which == "unreachable" {
				listener, err := net.Listen("tcp", "127.0.0.1:0")
				if err != nil {
					t.Fatal(err)
				}
				address = listener.Addr().String()
				if err := listener.Close(); err != nil {
					t.Fatal(err)
				}
			}
			root := t.TempDir()
			for name, body := range map[string]string{
				"lakefile.toml": "name=\"neutral\"\ndefaultTargets=[\"Root\"]\n[[lean_lib]]\nname=\"Root\"\n[[lean_lib]]\nname=\"Leaf\"\n",
				"Leaf.lean":     "def control : Nat := 9385\n",
				"Root.lean":     "import Leaf\ndef root := control\n",
			} {
				if err := os.WriteFile(filepath.Join(root, name), []byte(body), 0644); err != nil {
					t.Fatal(err)
				}
			}
			cmd := exec.CommandContext(t.Context(), lake, "build")
			cmd.Dir = root
			fallback := "fail"
			if which == "local-disabled" {
				fallback = "local"
			} else if which == "mismatch-wait" {
				fallback = "wait"
			}
			log := filepath.Join(root, "reclient-test.jsonl")
			cmd.Env = append(os.Environ(), "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(lean)), "LAKE_REMOTE_EXEC=grpc://"+address,
				"LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:"+strings.Repeat("0", 64), "LAKE_REMOTE_EXEC_FALLBACK="+fallback,
				"LAKE_REMOTE_EXEC_LOG="+log, "LAKE_REMOTE_EXEC_RECLIENT_DIR="+tools,
				"LAKE_REMOTE_EXEC_LAUNCHER="+filepath.Join(fixture, "w", "tools", "lean_messages.py"), "GOMAXPROCS=2")
			out, err := cmd.CombinedOutput()
			if err == nil {
				t.Fatalf("unexpected build success: %s", out)
			}
			want := map[string]string{"unreachable": "connection refused", "mismatch": "runs Lean", "mismatch-wait": "runs Lean",
				"missing-hash": "did not verify its toolchain", "nonzero-probe": "did not verify its toolchain",
				"wrong-platform": "No workers match this toolchain", "local-disabled": "must be wait or fail"}[which]
			if !strings.Contains(string(out), want) {
				t.Errorf("missing %q in %s", want, out)
			}
			if compiles.Load() != 0 {
				t.Fatal(fmt.Sprintf("refused session sent %d compile actions", compiles.Load()))
			}
			if _, err := os.Stat(filepath.Join(root, ".lake", "build", "lib", "lean", "Leaf.olean")); !os.IsNotExist(err) {
				t.Fatalf("a local .olean exists after the refused build: %v", err)
			}
			if which != "local-disabled" {
				rows := readRaceLog(t, log)
				if len(rows) != 2 || rows["Root"].Result != "import-failed" || rows["Leaf"].Result != "error" {
					t.Fatalf("service refusal did not block the importer: %v", rows)
				}
				code := "toolchain-unverified"
				if which == "mismatch" || which == "mismatch-wait" {
					code = "toolchain-mismatch"
				}
				if which == "unreachable" {
					code = "UNAVAILABLE"
				}
				if rows["Leaf"].Code != code {
					t.Errorf("%s wrote code %q, want %q\n%s", which, rows["Leaf"].Code, code, out)
				}
			}
		})
	}
}
