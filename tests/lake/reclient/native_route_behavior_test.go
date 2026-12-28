package fixtureloopback

import (
	"encoding/json"
	"errors"
	"maps"
	"os"
	"os/exec"
	"path/filepath"
	"regexp"
	"slices"
	"strings"
	"sync"
	"sync/atomic"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

const (
	nativeRouteBuildDir = ".lake/build/"
	nativeRouteLib      = "libnative_Nat0.so"
	nativeRouteLibrary  = "native/native/library/" + nativeRouteLib
	nativeRouteShared   = "native/Nat0:shared"
)

type nativeRouteOutput struct {
	target, checkout, wire string
}

var nativeRouteOutputs = []nativeRouteOutput{
	{"Nat0.Tac:c.o.export", "ir/Nat0/Tac.c.o.export", "ir/native/Nat0/Tac.c.o.export"},
	{"Nat0.Use:c.o.export", "ir/Nat0/Use.c.o.export", "ir/native/Nat0/Use.c.o.export"},
	{"Nat0:c.o.export", "ir/Nat0.c.o.export", "ir/native/Nat0.c.o.export"},
	{"Nat0.Tac:dynlib", "lib/lean/native_Nat0_Tac.so", "native/native/module/native_Nat0_Tac.so"},
	{"Nat0.Use:dynlib", "lib/lean/native_Nat0_Use.so", "native/native/module/native_Nat0_Use.so"},
	{nativeRouteShared, "lib/" + nativeRouteLib, nativeRouteLibrary},
}

const nativeRouteUse2 = "import Nat0\ndef two : Nat := nat0% + 2\nexample : two = 2 := rfl\n"

func nativeRouteTree(t *testing.T, dirs string) string {
	t.Helper()
	root := writeCacheTestTree(t, "native", map[string]string{
		"Nat0/Tac.lean": "import Lean\nelab \"nat0%\" : term => return Lean.mkNatLit 0\n",
		"Nat0/Use.lean": "import Nat0.Tac\ndef zero : Nat := nat0%\nexample : zero = 0 := rfl\n",
		"Nat0.lean":     "import Nat0.Tac\nimport Nat0.Use\n",
		"Use2.lean":     nativeRouteUse2,
	})
	nativeRouteWrite(t, filepath.Join(root, "lakefile.toml"), `name = "native"
`+dirs+`
[[lean_lib]]
name = "Nat0"
precompileModules = true
[[lean_lib]]
name = "Use2"
`, 0644)
	return root
}

func nativeRouteWrite(t *testing.T, path, body string, mode os.FileMode) {
	t.Helper()
	if err := os.WriteFile(path, []byte(body), mode); err != nil {
		t.Fatal(err)
	}
}

func nativeRouteRead(t *testing.T, path string) []byte {
	t.Helper()
	b, err := os.ReadFile(path)
	if err != nil {
		t.Fatal(err)
	}
	return b
}

type nativeRouteCC struct {
	path, log string
}

// script is the file of the recording compiler's script, which the machine-code program at `path` runs
// (`nativeRouteMachineCode`).
func (cc nativeRouteCC) script() string {
	return cc.path + ".sh"
}

// nativeRouteMachineCode makes the script at `path` a machine-code program: the script moves to `path` + ".sh", and
// `path` becomes a C program that runs it with its arguments. Lake reuses the output of a native step only where its
// tool outside the toolchain is machine code (b2c32336d1b0: a script is always built again, and the log says "always
// built: "), so a test whose compiler is a script sees no replay, no restore and no reuse of a native step.
func nativeRouteMachineCode(t *testing.T, path string) {
	t.Helper()
	script, source := path+".sh", path+".c"
	integrityOK(t, os.Rename(path, script))
	nativeRouteWrite(t, source, `#include <unistd.h>
int main(int argc, char **argv) {
  (void)argc;
  argv[0] = "`+script+`";
  execv(argv[0], argv);
  return 127;
}
`, 0644)
	compiler := os.Getenv("LEAN_CC")
	if compiler == "" {
		compiler = "cc"
	}
	if out, err := exec.CommandContext(t.Context(), compiler, "-O2", "-o", path, source).CombinedOutput(); err != nil {
		t.Fatalf("UNKNOWN: the recording compiler's program does not compile: %v\n%s", err, out)
	}
}

// nativeRouteCCHead starts a recording compiler's script. Lake gives a native step `PATH` and the variables that
// `LAKE_CC_ENV` names, and nothing else of its environment, so the script itself names its log and the toolchain.
func nativeRouteCCHead(log string) string {
	sysroot := filepath.Dir(filepath.Dir(os.Getenv("LEAN_BIN")))
	return "#!/bin/sh\nNATIVE_ROUTE_CC_LOG='" + log + "'\nexport LEAN_SYSROOT='" + sysroot + "'\n"
}

// nativeRouteCCRecord records an object compile or a link with the file that it writes. Lake also runs the compiler to
// identify it, for a link with `-shared` first too (`-print-prog-name`: `collect2Linkers` in Lake/Build/CcIdentity.lean).
// Such a query names no output, so it is not recorded.
const nativeRouteCCRecord = `case "$1 ${2-}" in
  "-c -o"|"-shared -o") printf '%s\t%s\n' "$1" "$3" >> "$NATIVE_ROUTE_CC_LOG" ;;
esac
`

// nativeRoutePrivate is the end of the private name beside its output that a local compile or link writes, and that Lake
// renames once the tool ended (`writeNativeOutput` in Lake/Build/Actions.lean, `uniqueTmpPath` in Lake/Util/IO.lean).
var nativeRoutePrivate = regexp.MustCompile(`\.[0-9]+\.[0-9]+\.[0-9a-f]+\.tmp(\.[a-z]+)?$`)

func newNativeRouteCC(t *testing.T, delegate bool) nativeRouteCC {
	t.Helper()
	dir := t.TempDir()
	cc := nativeRouteCC{filepath.Join(dir, "cc"), filepath.Join(dir, "calls")}
	body := `printf '%s\n' "$*" >> "$NATIVE_ROUTE_CC_LOG"
exit 87
`
	if delegate {
		// The local artifacts must have different bytes from the service's.
		body = nativeRouteCCRecord + `exec /usr/bin/cc -g "$@" -L "$LEAN_SYSROOT/lib"
`
	}
	nativeRouteWrite(t, cc.path, nativeRouteCCHead(cc.log)+body, 0755)
	nativeRouteMachineCode(t, cc.path)
	nativeRouteWrite(t, cc.log, "", 0644)
	return cc
}

// calls returns the log of the recording compiler. A compile or link that nativeRouteCCRecord recorded is given with the
// output that it makes, and must have written it under a private name: a tool that writes the output in place can leave
// its bytes in a file that another build has traced since.
func (cc nativeRouteCC) calls(t *testing.T) string {
	t.Helper()
	var calls strings.Builder
	for line := range strings.Lines(string(nativeRouteRead(t, cc.log))) {
		if mode, file, recorded := strings.Cut(strings.TrimSuffix(line, "\n"), "\t"); recorded {
			output := nativeRoutePrivate.ReplaceAllString(file, "")
			if output == file {
				t.Errorf("a local compile or link (%s) wrote %s in place, not under a private name", mode, file)
			}
			line = mode + "\t" + output + "\n"
		}
		calls.WriteString(line)
	}
	return calls.String()
}

func nativeRouteRun(t *testing.T, c *cachePolicyCase, root string, cc nativeRouteCC, service bool, policy string, extra []string, args ...string) (string, error) {
	t.Helper()
	workerPath := filepath.Dir(c.lean) + ":" + os.Getenv("PATH")
	env := []string{
		"LEAN_CC=" + cc.path, "PATH=" + filepath.Dir(cc.path) + ":" + workerPath,
		"LAKE_REMOTE_EXEC_CC=/usr/bin/cc", "LAKE_REMOTE_EXEC_PATH=" + workerPath,
		"LAKE_REMOTE_EXEC_FALLBACK=" + policy, "LAKE_REMOTE_EXEC_INSTANCE=lean", "LAKE_REMOTE_EXEC_SKIP_CACHE=0",
		"LEAN_PATH=", "LEAN_SRC_PATH=", "LAKE_NO_BUILD_LOCK=0",
	}
	out, err := c.run(t, root, service, append(env, extra...), args...)
	if strings.Contains(out, "always built: '"+cc.path+"'") {
		t.Errorf("UNKNOWN: Lake always built a native step whose compiler %s is a script, so this build reused no "+
			"native output (b2c32336d1b0)\n%s", cc.path, out)
	}
	return out, err
}

func nativeRouteOK(t *testing.T, c *cachePolicyCase, root string, cc nativeRouteCC, service bool, extra []string, args ...string) string {
	t.Helper()
	out, err := nativeRouteRun(t, c, root, cc, service, "fail", extra, args...)
	if err != nil {
		t.Fatalf("lake %v: %v\n%s", args, err, out)
	}
	return out
}

func nativeRouteExit(t *testing.T, out string, err error, want int) {
	t.Helper()
	if err == nil && want == 0 {
		return
	}
	var exit *exec.ExitError
	if !errors.As(err, &exit) || exit.ExitCode() != want {
		t.Fatalf("lake exit: %v, want %d\n%s", err, want, out)
	}
}

type nativeRouteCall struct {
	id      digest.Digest
	action  *repb.Action
	command *repb.Command
	reply   *repb.ExecuteResponse
}

func nativeRouteProbe(cmd *repb.Command) bool {
	args := cmd.GetArguments()
	return len(args) == 2 && args[1] == "--githash"
}

// anyProbe reports a probe of the worker: of its toolchain's revision (`nativeRouteProbe`), or of its runtime.
func anyProbe(cmd *repb.Command) bool {
	return nativeRouteProbe(cmd) || isRuntimeProbe(cmd.GetArguments())
}

// withoutRuntimeProbes is calls without Lake's runtime probe (`lean --runtime-digest` through the launcher), which a
// build that can probe sends once per worker selector before any reuse route (task 4.21).
func withoutRuntimeProbes(calls []nativeRouteCall) []nativeRouteCall {
	var out []nativeRouteCall
	for _, call := range calls {
		if !isRuntimeProbe(call.command.GetArguments()) {
			out = append(out, call)
		}
	}
	return out
}

func observeNativeRoute(c *cachePolicyCase, refuse func(*repb.Command) *repb.ExecuteResponse) func() []nativeRouteCall {
	var mu sync.Mutex
	var calls []nativeRouteCall
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		a, cmd := new(repb.Action), new(repb.Command)
		if err := c.fake.object(req.GetActionDigest(), a); err != nil {
			return nil, err
		}
		if err := c.fake.object(a.GetCommandDigest(), cmd); err != nil {
			return nil, err
		}
		var response *repb.ExecuteResponse
		var err error
		if refuse != nil {
			response = refuse(cmd)
		}
		if response == nil {
			response, err = worker(req)
		}
		mu.Lock()
		calls = append(calls, nativeRouteCall{digest.NewFromProtoUnvalidated(req.GetActionDigest()), a, cmd, response})
		mu.Unlock()
		return response, err
	}
	return func() []nativeRouteCall {
		mu.Lock()
		defer mu.Unlock()
		return slices.Clone(calls)
	}
}

// Module action tests use the stable setup argument, not the compiler's spelling
// of the source path (r25 and the read-record compiler use different aliases).
func moduleAction(args []string, neutralSource string) bool {
	module := strings.TrimSuffix(strings.TrimPrefix(neutralSource, "src/"), ".lean")
	return slices.Contains(args, "setup/"+module+".json")
}

func nativeRouteAction(t *testing.T, calls []nativeRouteCall, arg string) nativeRouteCall {
	t.Helper()
	if !strings.HasPrefix(arg, "src/") || !strings.HasSuffix(arg, ".lean") {
		return shellReaderActionWriting(t, calls, arg)
	}
	var got nativeRouteCall
	count := 0
	for _, call := range calls {
		if moduleAction(call.command.GetArguments(), arg) {
			got = call
			count++
		}
	}
	if count != 1 {
		t.Fatalf("recorded %d module actions for %q, want one", count, arg)
	}
	return got
}

func (call nativeRouteCall) output(t *testing.T, path string) digest.Digest {
	t.Helper()
	if call.reply.GetStatus().GetCode() != 0 || call.reply.GetResult() == nil || call.reply.GetResult().GetExitCode() != 0 {
		t.Fatalf("action for %s failed: %v", path, call.reply)
	}
	for _, out := range call.reply.GetResult().GetOutputFiles() {
		if out.GetPath() == path && out.GetDigest().GetSizeBytes() > 0 {
			return digest.NewFromProtoUnvalidated(out.GetDigest())
		}
	}
	t.Fatalf("action %q produced no nonempty %s", call.command.GetArguments(), path)
	return digest.Digest{}
}

func nativeRouteInput(t *testing.T, c *cachePolicyCase, call nativeRouteCall, path string, want digest.Digest) {
	t.Helper()
	files, err := archivePromotionInputs(c, call.action.GetInputRootDigest(), call.command.GetWorkingDirectory())
	if err != nil {
		t.Fatal(err)
	}
	if got := files[path]; got != want {
		t.Errorf("action %q takes %s as %s, want producer digest %s", call.command.GetArguments(), path, got, want)
	}
	for rel := range files {
		if rel != path && filepath.Base(rel) == filepath.Base(path) {
			t.Errorf("action %q also stages %s at %s", call.command.GetArguments(), path, rel)
		}
	}
}

type nativeRouteRow struct {
	Target, Kind, Result, Code string
	Action                     *string
	Outputs                    map[string]string
	ExitCode                   *int
}

func nativeRouteLog(t *testing.T, logfile string) map[string]nativeRouteRow {
	t.Helper()
	return nativeRouteRows(t, logfile, false)
}

// nativeRouteRows reads the log's row of each target. A build that starts over can write a module's row in both passes,
// of which the last describes the outputs that the build left (src/lake/README.md, "The Log"): only with `startedOver`
// can a target have two.
func nativeRouteRows(t *testing.T, logfile string, startedOver bool) map[string]nativeRouteRow {
	t.Helper()
	rows := map[string]nativeRouteRow{}
	for _, line := range strings.Split(strings.TrimSpace(string(nativeRouteRead(t, logfile))), "\n") {
		var row nativeRouteRow
		if err := json.Unmarshal([]byte(line), &row); err != nil {
			t.Fatalf("invalid log row %q: %v", line, err)
		}
		if _, exists := rows[row.Target]; exists && !startedOver || row.Target == "" {
			t.Fatalf("duplicate or missing target in %s", line)
		}
		rows[row.Target] = row
	}
	return rows
}

func nativeRouteReplay(t *testing.T, row nativeRouteRow) {
	t.Helper()
	if !((row.Kind == "lean" && row.Result == "stamp") || row.Result == "local-cache") ||
		row.Code != "" || row.Action != nil || row.Outputs != nil {
		t.Errorf("want a local replay without a service record, got %+v", row)
	}
}

func nativeRouteNativeResults(t *testing.T, root string, calls []nativeRouteCall, rows map[string]nativeRouteRow, outputs []nativeRouteOutput) map[string]digest.Digest {
	t.Helper()
	var count int
	for _, call := range calls {
		if args := call.command.GetArguments(); len(args) != 0 && args[0] == "/usr/bin/cc" {
			count++
		}
	}
	if count != len(outputs) {
		t.Errorf("worker ran %d C/link actions, want %d", count, len(outputs))
	}
	results := make(map[string]digest.Digest, len(outputs))
	for _, output := range outputs {
		call := nativeRouteAction(t, calls, output.wire)
		args := call.command.GetArguments()
		kind, ext, op := "shared", "so", "-shared"
		if strings.HasSuffix(output.wire, ".o.export") {
			kind, ext, op = "c", "o", "-c"
		}
		if len(args) < 2 || args[0] != "/usr/bin/cc" || args[1] != op || !slices.Equal(call.command.GetOutputPaths(), []string{output.wire}) {
			t.Fatalf("%s: unexpected command %v", output.target, call.command)
		}
		remote := call.output(t, output.wire)
		if row := rows[output.target]; row.Kind != kind || row.Result != "executed" || row.Action == nil || *row.Action != call.id.String() ||
			row.Outputs[ext] != remote.String() || row.ExitCode == nil || *row.ExitCode != 0 || row.Code != "" {
			t.Errorf("%s: want successful service log with action %s and %s=%s, got %+v", output.target, call.id, ext, remote, row)
		}
		if got := digest.NewFromBlob(nativeRouteRead(t, filepath.Join(root, nativeRouteBuildDir, output.checkout))); got != remote {
			t.Errorf("%s: checkout has %s, service produced %s", output.checkout, got, remote)
		}
		results[output.wire] = remote
	}
	return results
}

func TestNativeServiceDoesNotFallBackToLocalCompiler(t *testing.T) {
	// N3: a cold build succeeds even when both LEAN_CC and PATH's cc fail.
	t.Run("service-success", func(t *testing.T) {
		c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, false)
		calls := observeNativeRoute(c, nil)
		log := filepath.Join(t.TempDir(), "lake.jsonl")
		nativeRouteOK(t, c, root, cc, true, []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "build", "Use2", "Nat0:shared")
		nativeRouteNativeResults(t, root, calls(), nativeRouteLog(t, log), nativeRouteOutputs)
		if got := cc.calls(t); got != "" {
			t.Fatalf("service success used the local compiler/linker:\n%s", got)
		}
	})
	for _, policy := range []string{"fail", "wait"} {
		for _, stop := range []nativeRouteOutput{nativeRouteOutputs[0], nativeRouteOutputs[5]} {
			t.Run(policy+"/"+stop.target, func(t *testing.T) {
				c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, false)
				var refused atomic.Bool
				observeNativeRoute(c, func(cmd *repb.Command) *repb.ExecuteResponse {
					if slices.Contains(cmd.GetOutputPaths(), stop.wire) {
						refused.Store(true)
						return &repb.ExecuteResponse{Status: status.New(codes.Unavailable, "native worker went away").Proto()}
					}
					if nativeRouteProbe(cmd) && refused.Load() {
						// A permanent refusal ends wait after the native action loses its verified worker.
						return &repb.ExecuteResponse{Result: &repb.ActionResult{StdoutRaw: []byte(strings.Repeat("f", 40) + "\n")}}
					}
					return nil
				})
				log := filepath.Join(t.TempDir(), "lake.jsonl")
				target := "Nat0:shared"
				if stop.target != nativeRouteShared {
					target = "+Nat0.Tac:o.export"
				}
				out, err := nativeRouteRun(t, c, root, cc, true, policy, []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "build", target)
				if !refused.Load() {
					t.Errorf("worker did not receive %s:\n%s", stop.target, out)
				}
				if got := cc.calls(t); got != "" {
					t.Errorf("refused service used the local compiler/linker:\n%s", got)
				}
				nativeRouteExit(t, out, err, 75)
				if row := nativeRouteLog(t, log)[stop.target]; row.Result != "error" || row.Code != "toolchain-mismatch" {
					t.Errorf("%s did not refuse its replacement worker: %+v\n%s", stop.target, row, out)
				}
				if _, err := os.Stat(filepath.Join(root, nativeRouteBuildDir, stop.checkout)); !errors.Is(err, os.ErrNotExist) {
					t.Errorf("the refused action published %s: %v", stop.checkout, err)
				}
			})
		}
	}
}

func TestNativeNoBuildRejectsMissingServiceLibrary(t *testing.T) {
	// N7: no artifact-cache copy can satisfy the deliberately missing output.
	c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, false)
	calls := observeNativeRoute(c, nil)
	log := filepath.Join(t.TempDir(), "seed.jsonl")
	env := []string{"LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0"}
	nativeRouteOK(t, c, root, cc, true, append(env, "LAKE_REMOTE_EXEC_LOG="+log), "build", "Use2", "Nat0:shared")
	nativeRouteNativeResults(t, root, calls(), nativeRouteLog(t, log), nativeRouteOutputs)
	library := filepath.Join(root, nativeRouteBuildDir, "lib", nativeRouteLib)
	if err := os.Remove(library); err != nil {
		t.Fatal(err)
	}
	log = filepath.Join(filepath.Dir(log), "no-build.jsonl")
	before := c.fake.executeCount.Load()
	out, err := nativeRouteRun(t, c, root, cc, true, "fail", append(env, "LAKE_REMOTE_EXEC_LOG="+log), "build", "--no-build", "Use2", "Nat0:shared")
	nativeRouteExit(t, out, err, 3)
	row := nativeRouteLog(t, log)[nativeRouteShared]
	if c.fake.executeCount.Load() != before || cc.calls(t) != "" || row.Kind != "shared" || row.Result != "error" || row.Code != "no-build" {
		t.Fatalf("missing library must cause a no-build error and no execution, got %+v\n%s", row, out)
	}
	if _, err := os.Stat(library); !errors.Is(err, os.ErrNotExist) {
		t.Fatalf("--no-build recreated the missing library: %v", err)
	}
}

func TestNativeLocalArtifactsReplayAndPromote(t *testing.T) {
	c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, true)
	calls := observeNativeRoute(c, nil)
	logDir := t.TempDir()
	nativeRouteOK(t, c, root, cc, false, nil, "build", "Use2", "Nat0:shared")
	localCalls := cc.calls(t)
	nativeRouteOK(t, c, root, cc, false, nil, "build", "--no-build", "Use2", "Nat0:shared")
	if got := cc.calls(t); got != localCalls {
		t.Fatalf("ordinary --no-build needed another local compile or link: seed %q, then %q", localCalls, got)
	}
	if c.fake.executeCount.Load() != 0 || strings.Count(localCalls, "-c\t") != 3 || strings.Count(localCalls, "-shared\t") != 3 {
		t.Fatalf("ordinary seed did not run three compiles and three links (two plugins and the library): %q", localCalls)
	}
	seed := make(map[string]digest.Digest, len(nativeRouteOutputs))
	for _, output := range nativeRouteOutputs {
		file := filepath.Join(root, nativeRouteBuildDir, output.checkout)
		data := nativeRouteRead(t, file)
		var trace struct{ Remote *json.RawMessage }
		if err := json.Unmarshal(nativeRouteRead(t, file+".trace"), &trace); err != nil || len(data) == 0 || trace.Remote != nil {
			t.Fatalf("ordinary seed did not leave a native artifact without a service record at %s: %v", file, err)
		}
		seed[output.wire] = digest.NewFromBlob(data)
	}

	t.Run("no-build", func(t *testing.T) {
		// N10: the artifacts are valid for the ordinary builds that made them. A service build takes no ordinary module
		// (task 4.21), so one that may not compile refuses and leaves every artifact as it is.
		out, err := nativeRouteRun(t, c, root, cc, true, "fail", nil, "build", "--no-build", "Use2", "Nat0:shared")
		nativeRouteExit(t, out, err, 3)
		const header = `{"isModule":false,"imports":[{"module":"Nat0.Tac","isMeta":false,"isExported":true,"importAll":false}]}`
		out = nativeRouteOK(t, c, root, cc, false, nil, "setup-file", filepath.Join(root, "Nat0/Use.lean"), header, "--no-build", "--no-cache")
		if !strings.Contains(out, filepath.Join(root, nativeRouteBuildDir, "lib/lean/native_Nat0_Tac.so")) {
			t.Errorf("setup-file did not name the local plugin: %s", out)
		}
		for _, output := range nativeRouteOutputs {
			if got := digest.NewFromBlob(nativeRouteRead(t, filepath.Join(root, nativeRouteBuildDir, output.checkout))); got != seed[output.wire] {
				t.Errorf("--no-build changed %s from %s to %s", output.checkout, seed[output.wire], got)
			}
		}
		if got := c.fake.executeCount.Load(); got != 0 || cc.calls(t) != localCalls {
			t.Fatalf("--no-build ran %d service requests or changed local compiler/linker calls", got)
		}
	})

	t.Run("promotion", func(t *testing.T) {
		// N11: changing the importer requires service-native dependencies, not the old debug objects.
		nativeRouteWrite(t, filepath.Join(root, "Use2.lean"), nativeRouteUse2+"\ndef promoted := two + 1\n", 0644)
		log := filepath.Join(logDir, "promotion.jsonl")
		before := len(calls())
		out := nativeRouteOK(t, c, root, cc, true, []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "build", "Use2", "Nat0:shared")
		rows := nativeRouteLog(t, log)
		requests := calls()[before:]
		results := nativeRouteNativeResults(t, root, requests, rows, nativeRouteOutputs)
		for path, got := range results {
			if got == seed[path] {
				t.Errorf("%s still has its local seed bytes", path)
			}
		}
		for _, target := range []string{"Nat0.Tac", "Nat0", "Nat0.Use", "Use2"} {
			if row := rows[target]; row.Kind != "lean" || row.Result != "executed" {
				t.Errorf("%s was not rebuilt on the service: %+v", target, row)
			}
		}
		tac := nativeRouteAction(t, requests, "src/Nat0/Tac.lean")
		const tacC = "ir/native/Nat0/Tac.c"
		nativeRouteInput(t, c, nativeRouteAction(t, requests, nativeRouteOutputs[0].wire), tacC, tac.output(t, tacC))
		library := nativeRouteAction(t, requests, nativeRouteLibrary)
		for _, object := range nativeRouteOutputs[:3] {
			nativeRouteInput(t, c, library, object.wire, results[object.wire])
		}
		consumer := nativeRouteAction(t, requests, "src/Use2.lean")
		nativeRouteCheckImportedLibrary(t, c, consumer, results[nativeRouteLibrary])
		if cc.calls(t) != localCalls || !strings.Contains(out, "other actions: 0 cached, 6 executed, 0 local") {
			t.Fatalf("promotion did not account for six native service actions and zero local actions:\n%s", out)
		}
	})
}

// nativeRouteCheckImportedLibrary checks that `importer`, a module of another library, loads Nat0 whole, as `library`,
// and loads none of its modules' own plugins beside it (`importLibs` in Lake/Build/ModuleSetup.lean).
func nativeRouteCheckImportedLibrary(t *testing.T, c *cachePolicyCase, importer nativeRouteCall, library digest.Digest) {
	t.Helper()
	nativeRouteInput(t, c, importer, nativeRouteLibrary, library)
	files, err := archivePromotionInputs(c, importer.action.GetInputRootDigest(), importer.command.GetWorkingDirectory())
	integrityOK(t, err)
	for file := range files {
		if strings.HasPrefix(file, "native/native/module/") {
			t.Errorf("an import from another library loads the module plugin %s beside the whole library", file)
		}
	}
}

func TestNativeLibraryDirectoryBoundaries(t *testing.T) {
	for _, tc := range []struct {
		name, dirs, checkout string
		local                bool
	}{
		{"outside-both-roots", "nativeLibDir = \"../lib\"\n", "../lib/" + nativeRouteLib, true},
		{"dot-component", "nativeLibDir = \"./lib\"\n", "lib/" + nativeRouteLib, false},
		{"outside-build-inside-lean-lib", "nativeLibDir = \"../lib\"\nleanLibDir = \"../lib\"\n", "../lib/" + nativeRouteLib, false},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, tc.dirs), newNativeRouteCC(t, tc.local)
			calls := observeNativeRoute(c, nil)
			logDir := t.TempDir()
			log := filepath.Join(logDir, "build.jsonl")
			outputs := slices.Clone(nativeRouteOutputs)
			outputs[5].checkout = tc.checkout
			if tc.local {
				// The library's link stays local because its destination has no action path. Its module links do not.
				out := nativeRouteOK(t, c, root, cc, true, []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "build", "Nat0:shared")
				rows := nativeRouteLog(t, log)
				first := calls()
				nativeRouteNativeResults(t, root, first, rows, outputs[:5])
				for _, target := range []string{"Nat0", "Nat0.Tac", "Nat0.Use"} {
					if row := rows[target]; row.Kind != "lean" || row.Result != "executed" {
						t.Errorf("%s was not built on the service: %+v", target, row)
					}
				}
				localPath := filepath.Join(root, nativeRouteBuildDir) + "/" + tc.checkout
				if _, ok := rows[nativeRouteShared]; ok || cc.calls(t) != "-shared\t"+localPath+"\n" ||
					len(nativeRouteRead(t, localPath)) == 0 || !strings.Contains(out, "other actions: 0 cached, 5 executed, 0 local") {
					t.Fatalf("outside-root library did not link only on the caller: cc=%q\n%s", cc.calls(t), out)
				}
				log = filepath.Join(logDir, "importer.jsonl")
				out, err := nativeRouteRun(t, c, root, cc, true, "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "build", "Use2")
				if err == nil || !strings.Contains(out, localPath+" has no path in the action's input root") {
					t.Fatalf("import of the outside-root library: %v\n%s", err, out)
				}
				nativeRouteExit(t, out, err, 1)
				for _, call := range calls()[len(first):] {
					if !anyProbe(call.command) {
						t.Errorf("rejected importer sent an action: %q", call.command.GetArguments())
					}
				}
				replayed := nativeRouteLog(t, log)
				if row := replayed["Use2"]; row.Kind != "lean" || row.Result != "error" || row.Code != "request" {
					t.Errorf("Use2 did not reject the bad library path: %+v", row)
				}
				for _, target := range []string{"Nat0", "Nat0.Tac", "Nat0.Use"} {
					row, original := replayed[target], rows[target]
					if row.Kind != "lean" || (row.Result != "local-cache" && row.Result != "stamp") ||
						row.Action == nil || original.Action == nil || *row.Action != *original.Action ||
						!maps.Equal(row.Outputs, original.Outputs) {
						t.Errorf("%s did not replay its original service record: %+v; original %+v", target, row, original)
					}
				}
				return
			}

			// N18/N19: the two eligible destinations use one neutral action path.
			if tc.name == "outside-build-inside-lean-lib" {
				for i := 3; i < 5; i++ {
					outputs[i].checkout = "../lib/" + filepath.Base(outputs[i].checkout)
				}
			}
			nativeRouteOK(t, c, root, cc, true, []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "build", "Use2", "Nat0:shared")
			requests := calls()
			results := nativeRouteNativeResults(t, root, requests, nativeRouteLog(t, log), outputs)
			consumer := nativeRouteAction(t, requests, "src/Use2.lean")
			nativeRouteCheckImportedLibrary(t, c, consumer, results[nativeRouteLibrary])
			if got := cc.calls(t); got != "" {
				t.Fatalf("eligible library used the caller's compiler/linker: %q", got)
			}
		})
	}
}
