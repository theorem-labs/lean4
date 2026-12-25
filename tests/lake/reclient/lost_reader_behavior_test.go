package fixtureloopback

import (
	"bytes"
	"encoding/json"
	"io/fs"
	"maps"
	"os"
	"path/filepath"
	"slices"
	"strings"
	"sync"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

const lostReaderPackage = "lostreader"

const lostReaderA = "def a : Nat := 1\ndef unused : Nat := 0\n"

var lostReaderEnv = []string{
	"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_ARTIFACT_CACHE=0",
	"LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_SKIP_CACHE=0",
}

func lostReaderTree(t *testing.T, a string) string {
	t.Helper()
	return writeCacheTestTree(t, lostReaderPackage, map[string]string{
		"P/A.lean": a,
		"P/B.lean": "import P.A\ndef b : Nat := a + 1\n",
		"P/C.lean": "import P.B\n#eval s!\"reader result: {b + a}\"\n",
	})
}

func lostReaderFile(root, module, ext string) string {
	dir := "lib/lean"
	if ext == "c" {
		dir = "ir"
	}
	return filepath.Join(root, ".lake", "build", dir, "P", module+"."+ext)
}

func lostReaderAction(t *testing.T, root, module string) (action string, record, depHash []byte) {
	t.Helper()
	var trace struct {
		Remote  json.RawMessage
		DepHash json.RawMessage
	}
	path := lostReaderFile(root, module, "trace")
	if err := json.Unmarshal(integrityRead(t, path), &trace); err != nil {
		t.Fatalf("decode %s: %v", path, err)
	}
	var remote integrityServiceRecord
	if err := json.Unmarshal(trace.Remote, &remote); err != nil || remote.Action == "" || len(trace.DepHash) == 0 {
		t.Fatalf("%s has no complete service trace: %s (%v)", path, trace.Remote, err)
	}
	return remote.Action, trace.Remote, trace.DepHash
}

type lostReaderCompile struct {
	module, action string
	skipCache      bool
	result         *repb.ActionResult
}

func (c lostReaderCompile) output(t *testing.T, ext string) digest.Digest {
	t.Helper()
	dir := "lib"
	if ext == "c" {
		dir = "ir"
	}
	path := dir + "/" + lostReaderPackage + "/P/" + c.module + "." + ext
	for _, out := range c.result.GetOutputFiles() {
		if out.GetPath() == path && out.GetDigest().GetSizeBytes() > 0 {
			return digest.NewFromProtoUnvalidated(out.GetDigest())
		}
	}
	t.Fatalf("action %s did not produce %s", c.action, path)
	return digest.Digest{}
}

type lostReaderFault struct {
	misses   int
	restored bool
}

type lostReaderCase struct {
	*cachePolicyCase
	*recordingCAS
	mu       sync.Mutex
	faults   map[digest.Digest]lostReaderFault
	compiles []lostReaderCompile
	probes   int64
}

func startLostReaderCase(t *testing.T) *lostReaderCase {
	t.Helper()
	c := startCachePolicyCase(t)
	f := &lostReaderCase{
		cachePolicyCase: c,
		recordingCAS:    c.fake.CAS,
		faults:          make(map[digest.Digest]lostReaderFault),
	}
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		a, cmd := new(repb.Action), new(repb.Command)
		if err := c.fake.object(req.GetActionDigest(), a); err != nil {
			return nil, err
		}
		if err := c.fake.object(a.GetCommandDigest(), cmd); err != nil {
			return nil, err
		}
		if argv := cmd.GetArguments(); len(argv) == 2 && argv[1] == "--githash" {
			f.mu.Lock()
			f.probes++
			f.mu.Unlock()
			return worker(req)
		}
		for _, arg := range cmd.GetArguments() {
			stem, ok := strings.CutPrefix(arg, "src/P/")
			if !ok || !strings.HasSuffix(stem, ".lean") {
				continue
			}
			call := lostReaderCompile{
				module:    strings.TrimSuffix(stem, ".lean"),
				action:    digest.NewFromProtoUnvalidated(req.GetActionDigest()).String(),
				skipCache: req.GetSkipCacheLookup(),
			}
			res, err := worker(req)
			call.result = res.GetResult()
			f.mu.Lock()
			defer f.mu.Unlock()
			if err == nil && res.GetStatus().GetCode() == 0 && call.result.GetExitCode() == 0 {
				for _, out := range call.result.GetOutputFiles() {
					d := digest.NewFromProtoUnvalidated(out.GetDigest())
					// A result produced before the first failed read cannot repair the miss.
					if fault := f.faults[d]; fault.misses > 0 {
						fault.restored = true
						f.faults[d] = fault
					}
				}
			}
			f.compiles = append(f.compiles, call)
			return res, err
		}
		return worker(req)
	}

	c.fake.CAS.byteStreamFault = f.readFault
	return f
}

func (f *lostReaderCase) readFault(d digest.Digest) error {
	f.mu.Lock()
	defer f.mu.Unlock()
	fault, lost := f.faults[d]
	if lost && !fault.restored {
		fault.misses++
		f.faults[d] = fault
		return status.Errorf(codes.NotFound, "lost output %s", d)
	}
	return nil
}

func (f *lostReaderCase) lose(ds ...digest.Digest) {
	f.mu.Lock()
	defer f.mu.Unlock()
	for _, d := range ds {
		f.faults[d] = lostReaderFault{}
	}
}

func (f *lostReaderCase) requireMiss(t *testing.T, d digest.Digest) {
	t.Helper()
	f.mu.Lock()
	defer f.mu.Unlock()
	if got := f.faults[d].misses; got != 1 {
		t.Fatalf("the service returned NotFound for %s %d times, want one", d, got)
	}
}

func (f *lostReaderCase) compilesAfter(t *testing.T, after int) []lostReaderCompile {
	t.Helper()
	f.mu.Lock()
	defer f.mu.Unlock()
	if after > len(f.compiles) {
		t.Fatalf("recorded only %d compiles, want at least %d", len(f.compiles), after)
	}
	return slices.Clone(f.compiles[after:])
}

func (f *lostReaderCase) requireCompiles(t *testing.T, after int, want ...string) []lostReaderCompile {
	t.Helper()
	calls := f.compilesAfter(t, after)
	modules := make([]string, len(calls))
	for i, call := range calls {
		modules[i] = call.module
	}
	if !slices.Equal(modules, want) {
		t.Fatalf("compiled %v, want %v", modules, want)
	}
	return calls
}

func (f *lostReaderCase) mustRun(t *testing.T, root string, env []string, args ...string) string {
	t.Helper()
	out, err := f.run(t, root, true, env, args...)
	if err != nil {
		t.Fatalf("lake %v: %v\n%s", args, err, out)
	}
	return out
}

func (f *lostReaderCase) blob(t *testing.T, d digest.Digest) []byte {
	t.Helper()
	b, ok := f.CAS.Get(d)
	if !ok || digest.NewFromBlob(b) != d {
		t.Fatalf("worker did not store verified bytes for %s", d)
	}
	return b
}

func (f *lostReaderCase) buildExecutes() int64 {
	f.mu.Lock()
	defer f.mu.Unlock()
	// Reclient sends the toolchain health check as an Execute. Count all other
	// wire Executes, including those rejected before they reach the worker.
	return f.fake.executeCount.Load() - f.probes
}

func lostReaderTraceState(t *testing.T, root string) map[string]digest.Digest {
	t.Helper()
	state := map[string]digest.Digest{}
	traces := 0
	integrityOK(t, filepath.WalkDir(filepath.Join(root, ".lake"), func(path string, entry fs.DirEntry, err error) error {
		if err != nil || entry.IsDir() {
			return err
		}
		name := entry.Name()
		trace := strings.HasSuffix(name, ".trace")
		if trace || strings.HasSuffix(name, ".nobuild") || strings.Contains(name, ".remote-rejected-") {
			state[path] = digest.NewFromBlob(integrityRead(t, path))
			if trace {
				traces++
			}
		}
		return nil
	}))
	if traces == 0 {
		t.Fatal("no Lake traces found in the held checkout")
	}
	return state
}

func requireLostReaderDiagnostic(t *testing.T, out string, err error, root, module, ext string) {
	t.Helper()
	file := lostReaderFile(root, module, ext)
	start := "P." + module + ": cannot fetch " + file + ", which the build service holds: "
	end := "; run `lake build +P." + module + ":" + ext + "`"
	requireReaderFailure(t, out, err, start)
	for _, line := range strings.Split(out, "\n") {
		if _, after, ok := strings.Cut(line, start); ok && strings.Contains(after, end) {
			return
		}
	}
	t.Fatalf("reader diagnostic for %s does not name the explicit build:\n%s", file, out)
}

func TestLostLocalReaderRequiresExplicitBuildToReplayExactProducer(t *testing.T) {
	f := startLostReaderCase(t)
	root := lostReaderTree(t, lostReaderA)
	f.mustRun(t, root, lostReaderEnv, "build", "+P.B")
	seed := f.requireCompiles(t, 0, "A", "B")
	a, b := seed[0].output(t, "olean"), seed[1].output(t, "olean")
	aFile, bFile := lostReaderFile(root, "A", "olean"), lostReaderFile(root, "B", "olean")
	integrityAbsent(t, aFile)
	integrityAbsent(t, bFile)
	aBytes, bBytes := f.blob(t, a), f.blob(t, b)
	before := f.BlobReads(a)
	f.lose(a)
	state := lostReaderTraceState(t, root)
	executes := f.buildExecutes()
	args := []string{"env", f.lean, "P/C.lean"}
	out, err := f.run(t, root, true, lostReaderEnv, args...)
	requireLostReaderDiagnostic(t, out, err, root, "A", "olean")
	requireReaderFailure(t, out, err, "the build service lost it, and a reader runs no action")
	f.requireMiss(t, a)
	if got := f.buildExecutes() - executes; got != 0 {
		t.Fatalf("reader sent %d build Execute requests for a lost import", got)
	}
	if after := lostReaderTraceState(t, root); !maps.Equal(after, state) {
		t.Fatalf("reader changed traces, rejection markers or .nobuild files:\nbefore %v\nafter %v", state, after)
	}
	integrityAbsent(t, aFile)
	integrityAbsent(t, aFile+".hash")
	integrityEqual(t, bFile, bBytes)
	integrityAbsent(t, lostReaderFile(root, "A", "ilean"))
	integrityAbsent(t, lostReaderFile(root, "B", "ilean"))

	f.mustRun(t, root, lostReaderEnv, "build", "+P.A:olean")
	if got := f.buildExecutes() - executes; got != 1 {
		t.Fatalf("explicit recovery sent %d build Execute requests, want one", got)
	}
	replay := f.requireCompiles(t, 2, "A")[0]
	if replay.action != seed[0].action || !replay.skipCache || replay.output(t, "olean") != a {
		t.Fatalf("explicit build did not replay %s past the cache: %+v", seed[0].action, replay)
	}
	if got := f.BlobReads(a) - before; got != 1 {
		t.Fatalf("recovery downloaded the .olean %d times, want one", got)
	}
	integrityEqual(t, aFile, aBytes)
	executes = f.buildExecutes()
	out = f.mustRun(t, root, lostReaderEnv, args...)
	if f.buildExecutes() != executes || f.BlobReads(a)-before != 1 {
		t.Fatal("reader sent a build Execute or downloaded the recovered .olean again")
	}
	if !strings.Contains(out, "reader result: 3") {
		t.Fatalf("Lean did not evaluate the transitive imports:\n%s", out)
	}
	integrityEqual(t, aFile, aBytes)
	integrityEqual(t, bFile, bBytes)
	integrityAbsent(t, lostReaderFile(root, "A", "ilean"))
	integrityAbsent(t, lostReaderFile(root, "B", "ilean"))
}

func TestLostLocalReaderRefusesWithoutBuildOrService(t *testing.T) {
	t.Run("no-build", func(t *testing.T) {
		f := startLostReaderCase(t)
		root := lostReaderTree(t, lostReaderA)
		f.mustRun(t, root, lostReaderEnv, "build", "+P.B")
		a := f.requireCompiles(t, 0, "A", "B")[0].output(t, "olean")
		file := lostReaderFile(root, "A", "olean")
		integrityAbsent(t, file)
		f.lose(a)
		before := f.buildExecutes()
		out, err := f.run(t, root, true, lostReaderEnv, "setup-file", "P/C.lean", "--no-build", "--no-cache")
		requireReaderFailure(t, out, err, "--no-build forbids rebuilding it")
		requireReaderFailure(t, out, err, "P/A.olean ("+a.String()+")")
		f.requireMiss(t, a)
		if runs := f.buildExecutes() - before; runs != 0 {
			t.Fatalf("--no-build sent %d build Execute requests", runs)
		}
		integrityAbsent(t, file)
	})

	t.Run("no-service-config", func(t *testing.T) {
		f := startLostReaderCase(t)
		root := lostReaderTree(t, lostReaderA)
		f.mustRun(t, root, lostReaderEnv, "build", "+P.B:olean")
		seed := f.requireCompiles(t, 0, "A", "B")
		a, b := seed[0].output(t, "olean"), seed[1].output(t, "olean")
		aFile, bFile := lostReaderFile(root, "A", "olean"), lostReaderFile(root, "B", "olean")
		bBytes := f.blob(t, b)
		integrityAbsent(t, aFile)
		integrityEqual(t, bFile, bBytes)
		executes, reads := f.fake.executeCount.Load(), f.BlobReads(a)
		out, err := f.run(t, root, false, lostReaderEnv, "env", f.lean, "P/C.lean")
		requireReaderFailure(t, out, err, "object file '"+aFile+"' of module P.A does not exist")
		if f.fake.executeCount.Load() != executes || f.BlobReads(a) != reads {
			t.Fatal("the unconfigured reader contacted the build service for the held .olean")
		}
		integrityAbsent(t, aFile)
		integrityEqual(t, bFile, bBytes)
	})
}

func TestLostKeptOutputRejectsDifferentAction(t *testing.T) {
	f := startLostReaderCase(t)
	root := lostReaderTree(t, lostReaderA)
	flags := append(slices.Clone(lostReaderEnv), "LAKE_USAGE_CUTOFF=1", "LAKE_USAGE_CUTOFF_KEEP=1", "LAKE_ARTIFACT_CACHE=1")
	f.mustRun(t, root, flags, "build", "+P.B")
	seed := f.requireCompiles(t, 0, "A", "B")
	oldAction, oldRecord, oldInputs := lostReaderAction(t, root, "B")
	if oldAction != seed[1].action {
		t.Fatalf("seed trace names %s, want %s", oldAction, seed[1].action)
	}
	newA := strings.Replace(lostReaderA, "unused : Nat := 0", "unused : Nat := 1", 1)
	if err := os.WriteFile(filepath.Join(root, "P", "A.lean"), []byte(newA), 0644); err != nil {
		t.Fatal(err)
	}
	f.mustRun(t, root, flags, "build", "+P.B")
	changedA := f.requireCompiles(t, 2, "A")[0]
	if changedA.output(t, "olean") == seed[0].output(t, "olean") {
		t.Fatal("the edited dependency must produce different .olean bytes")
	}
	_, keptRecord, keptInputs := lostReaderAction(t, root, "B")
	if !bytes.Equal(keptRecord, oldRecord) || bytes.Equal(keptInputs, oldInputs) {
		t.Fatal("changing the unused definition did not keep B's original service record under new inputs")
	}

	file := lostReaderFile(root, "B", "ilean")
	integrityAbsent(t, file)
	integrityAbsent(t, file+".hash")
	lost := seed[1].output(t, "ilean")
	f.lose(lost)
	out, err := f.run(t, root, true, flags, "build", "+P.B:ilean")
	for _, diagnostic := range []string{"P.B: cannot recover", "P/B.ilean (" + lost.String() + ")", "run `lake build P.B`"} {
		requireReaderFailure(t, out, err, diagnostic)
	}
	f.requireMiss(t, lost)
	readCompiles := f.compilesAfter(t, 3)
	if len(readCompiles) > 1 || len(readCompiles) == 1 && (readCompiles[0].module != "B" || !readCompiles[0].skipCache) {
		t.Fatal("the failed read may replay B once, but must not start a fresh compile")
	}
	integrityAbsent(t, file)
	integrityAbsent(t, file+".hash")

	f.mustRun(t, root, flags, "build", "+P.B:ilean")
	rebuildCompiles := f.compilesAfter(t, 3+len(readCompiles))
	if len(rebuildCompiles) > 1 || len(rebuildCompiles) == 1 && rebuildCompiles[0].module != "B" {
		t.Fatal("the recovery build sent more than B's compile")
	}
	action, _, _ := lostReaderAction(t, root, "B")
	if action == oldAction {
		t.Fatalf("rebuild retained the stale action %s", action)
	}
	clean := lostReaderTree(t, newA)
	eager := append(slices.Clone(flags), "LAKE_REMOTE_EXEC_LAZY=0", "LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_CACHE_DIR="+t.TempDir())
	f.mustRun(t, clean, eager, "build", "+P.B:ilean")
	integrityEqual(t, file, integrityRead(t, lostReaderFile(clean, "B", "ilean")))
}

func TestLostEnvImportDoesNotBuildChangedDependency(t *testing.T) {
	f := startLostReaderCase(t)
	root := lostReaderTree(t, lostReaderA)
	f.mustRun(t, root, lostReaderEnv, "build", "+P.B")
	seed := f.requireCompiles(t, 0, "A", "B")
	a, b := seed[0].output(t, "olean"), seed[1].output(t, "olean")
	aFile, bFile := lostReaderFile(root, "A", "olean"), lostReaderFile(root, "B", "olean")
	integrityAbsent(t, aFile)
	integrityAbsent(t, bFile)
	state := lostReaderTraceState(t, root)
	if err := os.WriteFile(filepath.Join(root, "P", "A.lean"), []byte(lostReaderA+"def addedAfterBuild : Nat := 17\n"), 0644); err != nil {
		t.Fatal(err)
	}
	f.lose(a, b)
	f.missing.Store(&a) // B cannot use the old A as a digest-only input either.
	executes := f.buildExecutes()
	out, err := f.run(t, root, true, lostReaderEnv, "env", f.lean, "P/C.lean")
	requireLostReaderDiagnostic(t, out, err, root, "B", "olean")
	f.requireMiss(t, b)
	if got := f.buildExecutes() - executes; got != 0 {
		t.Fatalf("reader sent %d build Execute requests after the dependency changed", got)
	}
	integrityAbsent(t, aFile)
	integrityAbsent(t, bFile)
	if after := lostReaderTraceState(t, root); !maps.Equal(after, state) {
		t.Fatalf("reader changed traces, rejection markers or .nobuild files:\nbefore %v\nafter %v", state, after)
	}
}

func TestLostSameByteCReplaysSelectedAction(t *testing.T) {
	f := startLostReaderCase(t)
	root := lostReaderTree(t, lostReaderA)
	f.mustRun(t, root, lostReaderEnv, "build", "+P.A")
	old := f.requireCompiles(t, 0, "A")[0]
	c := old.output(t, "c")
	original := f.blob(t, c)
	file := lostReaderFile(root, "A", "c")
	integrityAbsent(t, file)
	before := f.BlobReads(c)
	if err := os.WriteFile(filepath.Join(root, "P", "A.lean"), []byte(lostReaderA+"\n/- The action changes but its C output does not. -/\n"), 0644); err != nil {
		t.Fatal(err)
	}
	f.lose(c)
	f.mustRun(t, root, lostReaderEnv, "build", "+P.A:c")
	f.requireMiss(t, c)
	calls := f.requireCompiles(t, 1, "A", "A")
	selected, replay := calls[0], calls[1]
	if selected.action == old.action || selected.skipCache || replay.action != selected.action || !replay.skipCache {
		t.Fatalf("old action %s, selected %s (skip=%t), replay %s (skip=%t)",
			old.action, selected.action, selected.skipCache, replay.action, replay.skipCache)
	}
	if selected.output(t, "c") != c || replay.output(t, "c") != c {
		t.Fatalf("selected action or replay changed the C digest %s", c)
	}
	action, _, _ := lostReaderAction(t, root, "A")
	if action != selected.action || f.BlobReads(c)-before != 1 {
		t.Fatalf("trace action %s (want %s), recovered C downloads %d (want 1)", action, selected.action, f.BlobReads(c)-before)
	}
	integrityEqual(t, file, original)
}
