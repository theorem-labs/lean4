package fixtureloopback

import (
	"fmt"
	"os"
	"os/exec"
	"path/filepath"
	"slices"
	"strings"
	"sync"
	"testing"

	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
)

// A remote Lean action as Lake sends it through its static launcher (Lake.RemoteExec.launch):
// `tools/lake-launch NAME=VALUE… [--require-compiler DIGEST] [--messages MESSAGES DIGESTS [--hashes HASHES] [--cwd DIR]] --
// PROGRAM ARG…`.
type launchedAction struct {
	assignments []string
	compiler    string
	messages    []string
	program     []string
	// index of PROGRAM in the action's argv
	at int
}

const (
	launcherRel     = "tools/lake-launch"
	requireCompiler = "--require-compiler"
)

func parseLaunch(argv []string) (launchedAction, bool) {
	if len(argv) == 0 || argv[0] != launcherRel {
		return launchedAction{}, false
	}
	var a launchedAction
	for i := 1; i < len(argv); i++ {
		switch arg := argv[i]; {
		case arg == "--":
			a.program, a.at = argv[i+1:], i+1
			return a, len(a.program) > 0
		case arg == "--messages":
			if i+2 >= len(argv) || a.messages != nil {
				return launchedAction{}, false
			}
			a.messages = argv[i+1 : i+3]
			i += 2
		case (arg == "--cwd" || arg == "--hashes") && a.messages != nil && i+1 < len(argv):
			i++
		case arg == requireCompiler && a.compiler == "" && a.messages == nil && i+1 < len(argv):
			i++
			a.compiler = argv[i]
		case strings.IndexByte(arg, '=') > 0 && arg[0] != '-' && a.compiler == "" && a.messages == nil:
			a.assignments = append(a.assignments, arg)
		default:
			return launchedAction{}, false
		}
	}
	return launchedAction{}, false
}

// isLeanCompile reports a module compile: `lean` started through the launcher with its messages and digests files.
func isLeanCompile(argv []string) bool {
	a, ok := parseLaunch(argv)
	return ok && a.messages != nil && filepath.Base(a.program[0]) == "lean"
}

// isRuntimeProbe reports Lake's runtime probe: `lean --runtime-digest` started through the launcher.
func isRuntimeProbe(argv []string) bool {
	a, ok := parseLaunch(argv)
	return ok && a.messages == nil && len(a.program) == 2 && filepath.Base(a.program[0]) == "lean" &&
		a.program[1] == "--runtime-digest"
}

// launcherFile reports whether `path` is a file that Lake's launcher writes beside a compile's outputs: none of them is
// an output in Lake's records.
func launcherFile(path string) bool {
	return strings.HasSuffix(path, ".messages") || strings.HasSuffix(path, ".digests.json") ||
		strings.HasSuffix(path, ".hashes")
}

// dropOutputHashes takes the launcher's file of hashes from every result of the fake service, so that Lake asks for the
// hashes of the outputs that stay there in an action of their own.
func dropOutputHashes(fake *actionRecorder) {
	worker := fake.handler
	fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		answer, err := worker(req)
		if result := answer.GetResult(); result != nil {
			result.OutputFiles = slices.DeleteFunc(result.OutputFiles, func(out *repb.OutputFile) bool {
				return strings.HasSuffix(out.GetPath(), ".hashes")
			})
		}
		return answer, err
	}
}

// localLaunch is the argv the fake worker runs for a launched action: the staged launcher's own bytes
// (`launcher`), `lean` replaced by the local compiler, and the worker's variables (`workerVars`) as launcher
// assignments ahead of Lake's, since the launcher clears every variable the worker sets in its environment.
func localLaunch(argv []string, a launchedAction, launcher, lean string, workerVars []string) []string {
	out := append([]string{launcher}, workerVars...)
	out = append(out, argv[1:a.at]...)
	return append(append(out, lean), a.program[1:]...)
}

var (
	launcherOnce  sync.Once
	launcherBuilt string
	launcherErr   error
)

// testLauncher is Lake's static launcher (`builtLauncher`).
func testLauncher(t *testing.T) string {
	t.Helper()
	launcher, err := builtLauncher()
	if err != nil {
		t.Fatal(err)
	}
	return launcher
}

// builtLauncher gives Lake's static launcher, built once per test binary from src/lake/launcher/lake-launch.c with the
// command the release recipe uses (LAKE_LAUNCH_BIN names a prebuilt one instead).
func builtLauncher() (string, error) {
	launcherOnce.Do(func() {
		if bin := os.Getenv("LAKE_LAUNCH_BIN"); bin != "" {
			launcherBuilt = bin
			return
		}
		dir, err := os.MkdirTemp("", "lake-launch-")
		if err != nil {
			launcherErr = err
			return
		}
		cc := os.Getenv("CC")
		if cc == "" {
			cc = "cc"
		}
		src, err := filepath.Abs(filepath.Join("..", "..", "..", "src", "lake", "launcher", "lake-launch.c"))
		if err != nil {
			launcherErr = err
			return
		}
		out := filepath.Join(dir, "lake-launch")
		if b, err := exec.Command(cc, "-static", "-O2", "-o", out, src).CombinedOutput(); err != nil {
			launcherErr = fmt.Errorf("building lake-launch: %v\n%s", err, b)
			return
		}
		launcherBuilt = out
	})
	return launcherBuilt, launcherErr
}

func TestParseLaunchRecognisesOnlyTheStaticLauncher(t *testing.T) {
	compile := []string{launcherRel, "PATH=/usr/bin", "LEAN_PATH=a=b", requireCompiler, strings.Repeat("c", 64),
		"--messages", "lib/M.messages", "lib/M.digests.json", "--hashes", "lib/M.hashes",
		"--", "/sys/bin/lean", "--require-runtime=" + strings.Repeat("a", 64), "./M.lean", "-o", "lib/M.olean"}
	if a, ok := parseLaunch(compile); !ok || !isLeanCompile(compile) || isRuntimeProbe(compile) ||
		!slices.Equal(a.assignments, []string{"PATH=/usr/bin", "LEAN_PATH=a=b"}) || a.compiler != strings.Repeat("c", 64) ||
		a.program[0] != "/sys/bin/lean" {
		t.Fatalf("compile not recognised: %+v %t", a, ok)
	}
	probe := []string{launcherRel, "PATH=/usr/bin", "--", "/sys/bin/lean", "--runtime-digest"}
	if !isRuntimeProbe(probe) || isLeanCompile(probe) {
		t.Fatalf("probe not recognised")
	}
	old := []string{"/usr/bin/python3", "tools/lean_messages.py", "lib/M.messages", "lib/M.digests.json", "/sys/bin/lean", "./M.lean"}
	for _, argv := range [][]string{old, {launcherRel, "--messages", "m"}, {launcherRel, "=x", "--", "lean"}, {launcherRel, "--other=x", "--", "lean"},
		{launcherRel, "A=1", "--"}, {"/sys/bin/lean", "--githash"}} {
		if _, ok := parseLaunch(argv); ok || isLeanCompile(argv) || isRuntimeProbe(argv) {
			t.Errorf("recognised %q", argv)
		}
	}
	a, _ := parseLaunch(compile)
	got := localLaunch(compile, a, "/w/tools/lake-launch", "/local/lean", []string{"SEED=service"})
	want := append([]string{"/w/tools/lake-launch", "SEED=service"}, compile[1:11]...)
	want = append(append(want, "/local/lean"), compile[12:]...)
	if !slices.Equal(got, want) {
		t.Fatalf("localLaunch = %q, want %q", got, want)
	}
}
