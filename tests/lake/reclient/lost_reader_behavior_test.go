package fixtureloopback

import (
	"encoding/json"
	"fmt"
	"io/fs"
	"maps"
	"os"
	"path/filepath"
	"slices"
	"strings"
	"sync"
	"sync/atomic"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/genproto/googleapis/rpc/errdetails"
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
		if argv := cmd.GetArguments(); len(argv) == 2 && argv[1] == "--githash" || isRuntimeProbe(argv) {
			f.mu.Lock()
			f.probes++
			f.mu.Unlock()
			return worker(req)
		}
		args := cmd.GetArguments()
		for i, arg := range args {
			stem, ok := strings.CutPrefix(arg, "setup/P/")
			if !ok || i == 0 || args[i-1] != "--setup" || !strings.HasSuffix(stem, ".json") {
				continue
			}
			call := lostReaderCompile{
				module:    strings.TrimSuffix(stem, ".json"),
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
	f.requireMisses(t, d, 1)
}

func (f *lostReaderCase) requireMisses(t *testing.T, d digest.Digest, want int) {
	t.Helper()
	f.mu.Lock()
	defer f.mu.Unlock()
	fault, planted := f.faults[d]
	if !planted || fault.misses != want {
		t.Fatalf("fault for %s: planted=%t, failed reads=%d, want a planted fault with %d failed reads",
			d, planted, fault.misses, want)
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
	// Reclient sends the toolchain health check as an Execute, and each build that runs an action asks the worker for
	// its runtime. Count all other wire Executes, including those rejected before they reach the worker.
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

// requireWithdrawnKeep checks that the build of the decision log `log` kept `mod` in its first pass and, once the service
// had named a held output as lost, compiled it in its second: two decisions under one build id, the last of which counts.
func requireWithdrawnKeep(t *testing.T, log, mod string) {
	t.Helper()
	var got, builds []string
	for line := range strings.Lines(string(integrityRead(t, log))) {
		var row struct{ Record, Module, Verdict, Rule, Build string }
		integrityOK(t, json.Unmarshal([]byte(line), &row))
		if row.Record == "decision" && row.Module == mod {
			got, builds = append(got, strings.TrimSpace(row.Verdict+" "+row.Rule)), append(builds, row.Build)
		}
	}
	if !slices.Equal(got, []string{"keep", "compile held-records"}) || builds[0] == "" || builds[0] != builds[1] {
		t.Fatalf("decisions on %s = %q of builds %q, want a keep and then its replacement in one build", mod, got, builds)
	}
}

func TestLostKeptOutputRejectsDifferentAction(t *testing.T) {
	for _, phase := range []string{"missing-before-keep", "lost-after-keep"} {
		t.Run(phase, func(t *testing.T) {
			f := startLostReaderCase(t)
			seedRoot := lostReaderTree(t, lostReaderA)
			// B is kept from the held entry of its first compile, and its record and D's must name their key records: a
			// first compile records its questions unless the environment turns that off
			// (`ModulePreSetup.recordsQuestions`)
			flags := append(slices.Clone(lostReaderEnv), "LAKE_USAGE_FIRST_QUESTIONS=1")
			f.mustRun(t, seedRoot, flags, "build", "+P.A:olean")
			f.mustRun(t, seedRoot, flags, "build", "+P.B")
			seed := f.requireCompiles(t, 0, "A", "B")
			old := usagePortTraceAt(t, seedRoot, "P.B")
			entry := f.requireHeldEntry(t, seedRoot, seed[1])
			const aPath = "lib/" + lostReaderPackage + "/P/A.olean"
			const ileanPath = "lib/" + lostReaderPackage + "/P/B.ilean"
			lost := seed[1].output(t, "ilean")
			held := map[string]digest.Digest{
				"lib/" + lostReaderPackage + "/P/B.olean": seed[1].output(t, "olean"),
				ileanPath: lost,
				"ir/" + lostReaderPackage + "/P/B.c": seed[1].output(t, "c"),
			}
			reads := map[digest.Digest]int{}
			for _, key := range held {
				reads[key] = f.BlobReads(key)
			}

			newA := strings.Replace(lostReaderA, "unused : Nat := 0", "unused : Nat := 1", 1)
			root := lostReaderTree(t, newA)
			calls := observeNativeRoute(f.cachePolicyCase, nil)
			f.mustRun(t, root, flags, "build", "+P.A:olean")
			aKey := nativeRouteAction(t, calls(), "src/P/A.lean").output(t, aPath)
			if aKey == seed[0].output(t, "olean") {
				t.Fatal("the edit did not change the bytes of B's import")
			}
			if got := digest.NewFromBlob(integrityRead(t, lostReaderFile(root, "A", "olean"))); got != aKey {
				t.Fatalf("A's explicit facet installed %s, want %s", got, aKey)
			}
			integrityAbsent(t, lostReaderFile(root, "B", "trace"))
			var probes, denied atomic.Int32
			var restored atomic.Bool
			worker := f.fake.handler
			f.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				action, cmd := new(repb.Action), new(repb.Command)
				if err := f.fake.object(req.GetActionDigest(), action); err != nil {
					return nil, err
				}
				if err := f.fake.object(action.GetCommandDigest(), cmd); err != nil {
					return nil, err
				}
				args := cmd.GetArguments()
				if phase == "missing-before-keep" && denied.Load() > 0 && moduleAction(args, "src/P/B.lean") {
					// The miss lasts until a new producer puts the same bytes back in CAS.
					if !req.GetSkipCacheLookup() || digest.NewFromProtoUnvalidated(req.GetActionDigest()).String() == seed[1].action {
						return nil, fmt.Errorf("missing held output replayed the old producer or permitted an Action Cache hit")
					}
					res, err := worker(req)
					if err != nil || res.GetCachedResult() || res.GetStatus().GetCode() != 0 ||
						res.GetResult() == nil || res.GetResult().GetExitCode() != 0 {
						return res, err
					}
					for _, output := range res.GetResult().GetOutputFiles() {
						if output.GetPath() != ileanPath || digest.NewFromProtoUnvalidated(output.GetDigest()) != lost {
							continue
						}
						raw, ok := f.fake.CAS.Get(lost)
						if !ok || digest.NewFromBlob(raw) != lost {
							return nil, fmt.Errorf("fallback P.B compile did not restore %s", lost)
						}
						restored.Store(true)
					}
					return res, nil
				}
				if len(args) < 4 || args[2] != "lakehash.lean" || !slices.Contains(args[3:], ileanPath) ||
					!req.GetSkipCacheLookup() {
					return worker(req)
				}
				inputs, err := archivePromotionInputs(f.cachePolicyCase, action.GetInputRootDigest(), cmd.GetWorkingDirectory())
				if err != nil {
					return nil, err
				}
				if inputs[ileanPath] != lost || restored.Load() {
					return worker(req)
				}
				for path, key := range held {
					if !slices.Contains(args[3:], path) || inputs[path] != key {
						return nil, fmt.Errorf("held check for %s omitted %s (%s): %v", entry.Name, path, key, args)
					}
				}
				probes.Add(1)
				if phase != "missing-before-keep" {
					return worker(req)
				}
				denied.Add(1)
				detail := &errdetails.PreconditionFailure{Violations: []*errdetails.PreconditionFailure_Violation{{
					Type: "MISSING", Subject: "blobs/" + lost.String(),
				}}}
				reply, err := status.New(codes.FailedPrecondition, "fixture lost B's held .ilean").WithDetails(detail)
				if err != nil {
					return nil, err
				}
				return &repb.ExecuteResponse{Status: reply.Proto()}, nil
			}
			log, decisions := filepath.Join(t.TempDir(), "service.jsonl"), filepath.Join(t.TempDir(), "decisions.jsonl")
			current := append(slices.Clone(flags), "LAKE_REMOTE_EXEC_SKIP_CACHE=1",
				"LAKE_REMOTE_EXEC_LOG="+log, "LAKE_USAGE_DECISIONS="+decisions)
			built := func(tree string, before int) nativeRouteCall {
				t.Helper()
				usagePortTargets(t, calls()[before:], "src/P/B.lean")
				b := nativeRouteAction(t, calls()[before:], "src/P/B.lean")
				nativeRouteInput(t, f.cachePolicyCase, b, aPath, aKey)
				trace := usagePortTraceAt(t, tree, "P.B")
				if trace.DepHash == old.DepHash || trace.UsageKeep != nil || trace.Outputs["he"] != nil ||
					trace.Remote == nil || trace.Remote.Action == old.Remote.Action || trace.Remote.Action != b.id.String() {
					t.Fatalf("the worker compile did not publish current provenance: %+v", trace)
				}
				rows := nativeRouteRows(t, log, phase == "missing-before-keep")
				r25LostRowAction(t, logOutcomeAssert(t, rows, "P.B", "executed", ""), b.id.String())
				return b
			}
			before := len(calls())
			f.mustRun(t, root, current, "build", "+P.B")
			lazyFaultRequireReads(t, f.cachePolicyCase, reads)
			file := lostReaderFile(root, "B", "ilean")
			integrityAbsent(t, file)
			integrityAbsent(t, file+".hash")
			if phase == "missing-before-keep" {
				requireWithdrawnKeep(t, decisions, "P.B")
				if probes.Load() != 1 || denied.Load() != 1 {
					t.Fatalf("want exactly one denied check of the original held outputs, got %d checks and %d denials", probes.Load(), denied.Load())
				}
				built(root, before)
				return
			}

			decision := usageRequireDecision(t, decisions, "P.B", "keep", "")
			marker := filepath.Join(usageStore(f.cache), "service-retired", entry.Name)
			integrityAbsent(t, marker)
			usageRequireKeptRow(t, root, nativeRouteLog(t, log), "P.B")
			usagePortTargets(t, calls()[before:])
			selected := usagePortTraceAt(t, root, "P.B")
			var selectedEntry string
			integrityOK(t, json.Unmarshal(selected.Outputs["he"], &selectedEntry))
			if probes.Load() != 1 || denied.Load() != 0 || decision.Entry != entry.Name || selectedEntry != entry.Name ||
				selected.DepHash == old.DepHash || selected.UsageKeep == nil || selected.UsageKeep.Generation != decision.Generation ||
				selected.Remote == nil || selected.Remote.Action != seed[1].action {
				t.Fatalf("the verified original entry was not kept under the edited input key: trace=%+v decision=%+v checks=%d", selected, decision, probes.Load())
			}
			next := filepath.Join(t.TempDir(), "second-checkout")
			integrityOK(t, os.CopyFS(next, os.DirFS(root)))
			integrityAbsent(t, lostReaderFile(next, "B", "ilean"))
			integrityEqual(t, lostReaderFile(next, "B", "trace"), integrityRead(t, lostReaderFile(root, "B", "trace")))
			f.lose(lost)
			before = len(calls())
			repairs := filepath.Join(t.TempDir(), "repair-decisions.jsonl")
			out := f.mustRun(t, root, append(slices.Clone(flags), "LAKE_USAGE_DECISIONS="+repairs), "build", "+P.B:ilean")
			usageRequireDecision(t, repairs, "P.B", "compile", "held-records")
			for _, want := range []string{"P.B: kept usage entry " + entry.Name + " lost build-service output " + lost.String(),
				"the build starts over once, without these kept modules"} {
				if !strings.Contains(out, want) {
					t.Fatalf("the build that met the loss did not say %q:\n%s", want, out)
				}
			}
			f.requireMiss(t, lost)
			usagePortTargets(t, calls()[before:], "src/P/B.lean")
			b := nativeRouteAction(t, calls()[before:], "src/P/B.lean")
			nativeRouteInput(t, f.cachePolicyCase, b, aPath, aKey)
			if repaired := usagePortTraceAt(t, root, "P.B"); repaired.UsageKeep != nil || repaired.Outputs["he"] != nil ||
				repaired.Remote == nil || repaired.Remote.Action != b.id.String() || b.id.String() == old.Remote.Action {
				t.Fatalf("the build that met the loss did not publish a new compile: %+v", repaired)
			}
			if got := digest.NewFromBlob(integrityRead(t, file)); got != lost {
				t.Fatalf("the repaired .ilean is %s, want %s", got, lost)
			}
			if !integrityStat(t, marker).Mode().IsRegular() {
				t.Fatalf("the shared rejection for %s is not a file", entry.Name)
			}
			reads[lost] = f.BlobReads(lost)
			lazyFaultRequireReads(t, f.cachePolicyCase, reads)

			// The second checkout still has the retired entry's trace.
			nativeRouteWrite(t, filepath.Join(next, "P", "D.lean"), "def independent : Nat := 37\n", 0644)
			f.mustRun(t, next, flags, "build", "+P.D")
			lazyFaultHeldRecords(t, next, "P/B", true)
			lazyFaultHeldRecords(t, next, "P/D", false)
			packReads := lazyFaultPartReads(t, f.cachePolicyCase, next, "P/D", "olean", "ilean", "c")
			for key := range reads {
				packReads[key] = f.BlobReads(key)
			}
			bTrace, dTrace := lostReaderFile(next, "B", "trace"), lostReaderFile(next, "D", "trace")
			wantB, wantD := integrityRead(t, bTrace), integrityRead(t, dTrace)
			archive := filepath.Join(t.TempDir(), "retired.tar.gz")
			before = len(calls())
			out, err := f.run(t, next, true, flags, "pack", archive)
			nativeRouteExit(t, out, err, 1)
			requireReaderFailure(t, out, err, "P.B: kept usage entry "+entry.Name+" is retired")
			usagePortTargets(t, calls()[before:])
			lazyFaultRequireReads(t, f.cachePolicyCase, packReads)
			integrityAbsent(t, archive)
			lazyFaultHeldRecords(t, next, "P/B", true)
			lazyFaultHeldRecords(t, next, "P/D", false)
			integrityEqual(t, bTrace, wantB)
			integrityEqual(t, dTrace, wantD)

			// Its build takes the new compile, not the retired entry.
			before = len(calls())
			f.mustRun(t, next, flags, "build", "+P.B")
			usagePortTargets(t, calls()[before:])
			var taken string
			second := usagePortTraceAt(t, next, "P.B")
			if raw := second.Outputs["he"]; raw != nil {
				integrityOK(t, json.Unmarshal(raw, &taken))
			}
			if taken == entry.Name || second.Remote == nil || second.Remote.Action != b.id.String() {
				t.Fatalf("the second checkout did not take the new compile %s: %+v", b.id, second)
			}
			clean := lostReaderTree(t, newA)
			before = len(calls())
			cleanFlags := append(slices.Clone(flags), "LAKE_CACHE_DIR="+t.TempDir(), "LAKE_REMOTE_EXEC_SKIP_CACHE=1")
			f.mustRun(t, clean, cleanFlags, "build", "+P.B")
			if reference := nativeRouteAction(t, calls()[before:], "src/P/B.lean"); reference.id != b.id {
				t.Fatalf("the repair used %s, independent current-input build used %s", b.id, reference.id)
			}
		})
	}
}

func TestNativeAuditLeavesHeldSampleAbsent(t *testing.T) {
	// The entry of a first compile decides here, so the caller's environment must not turn it off
	t.Setenv("LAKE_USAGE_FIRST_QUESTIONS", "1")
	f := startLostReaderCase(t)
	flags := append(slices.Clone(lostReaderEnv), "LAKE_REMOTE_EXEC_TIMEOUT=1234")
	seedRoot := lostReaderTree(t, lostReaderA)
	f.mustRun(t, seedRoot, flags, "build", "+P.A:olean")
	f.mustRun(t, seedRoot, flags, "build", "+P.B")
	seed := f.requireCompiles(t, 0, "A", "B")
	f.requireHeldEntry(t, seedRoot, seed[1])

	newA := strings.Replace(lostReaderA, "unused : Nat := 0", "unused : Nat := 1", 1)
	root := lostReaderTree(t, newA)
	// Audit enumerates the library from its declared root.
	integrityOK(t, os.WriteFile(filepath.Join(root, "P.lean"), []byte("import P.B\n"), 0644))
	f.mustRun(t, root, flags, "build", "+P.A:olean")
	updatedA := f.requireCompiles(t, 2, "A")[0].output(t, "olean")
	if updatedA == seed[0].output(t, "olean") {
		t.Fatal("the edit did not change the imported olean")
	}
	integrityEqual(t, lostReaderFile(root, "A", "olean"), f.blob(t, updatedA))
	// The audit samples the build whose decision file it is given.
	decisions := filepath.Join(t.TempDir(), "keep.jsonl")
	keepFlags := append(slices.Clone(flags), "LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_USAGE_DECISIONS="+decisions)
	f.mustRun(t, root, keepFlags, "build", "+P.B")
	f.requireCompiles(t, 3)
	kept := usagePortTraceAt(t, root, "P.B")
	if kept.UsageKeep == nil || kept.Remote == nil || kept.Remote.Action != seed[1].action {
		t.Fatalf("P.B did not keep its original service outputs: %+v", kept)
	}

	parts := []string{"olean", "ilean", "c"}
	reads := map[digest.Digest]int{}
	for _, ext := range parts {
		integrityAbsent(t, lostReaderFile(root, "B", ext))
		key := seed[1].output(t, ext)
		reads[key] = f.BlobReads(key)
	}
	trace := lostReaderFile(root, "B", "trace")
	beforeTrace := integrityRead(t, trace)
	out, err := f.run(t, root, true, flags, "usage", "audit", "sample", "--decisions", decisions, "--n", "1", "--seed", "17")
	t.Log(out)
	nativeRouteExit(t, out, err, 0)
	if !strings.Contains(out, "audit: P.B: same") ||
		!strings.Contains(out, "usage audit: 1 kept modules recompiled, 0 differ, 0 stale, 0 not comparable") {
		t.Fatalf("the audit did not find the held keep right:\n%s", out)
	}
	// One fresh compile on the service, compared with the keep's entry by its digests: no output comes to the checkout.
	f.requireCompiles(t, 3, "B")
	for _, ext := range parts {
		integrityAbsent(t, lostReaderFile(root, "B", ext))
	}
	lazyFaultRequireReads(t, f.cachePolicyCase, reads)
	integrityEqual(t, trace, beforeTrace)
}

func (f *lostReaderCase) requireHeldEntry(t *testing.T, root string, compile lostReaderCompile) usageStoreEntry {
	t.Helper()
	mod := "P." + compile.module
	entry := usageRequireEntry(t, f.cache, mod, usagePortStem(root, mod), compile.output(t, "olean").Hash)
	for _, ext := range []string{"olean", "ilean", "c"} {
		key := compile.output(t, ext)
		if entry.Outputs[ext] != key.Hash {
			t.Fatalf("entry %s does not name the worker's %s.%s digest %s: %+v", entry.Name, mod, ext, key, entry.Outputs)
		}
		file := lostReaderFile(root, compile.module, ext)
		integrityAbsent(t, file)
		integrityAbsent(t, file+".hash")
		integrityAbsent(t, filepath.Join(usageStore(f.cache), "cas", key.Hash))
		if reads := f.BlobReads(key); reads != 0 {
			t.Fatalf("recording the held entry read %s.%s %d times", mod, ext, reads)
		}
	}
	return entry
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
