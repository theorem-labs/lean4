package fixtureloopback

import (
	"bytes"
	"context"
	"encoding/json"
	"maps"
	"os"
	"os/exec"
	"path/filepath"
	"slices"
	"strconv"
	"strings"
	"sync/atomic"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

// Bypass the service action cache so an unnecessary submission reaches Execute.
func nativeMigrationEnv(log string) []string {
	return []string{"LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_REMOTE_EXEC_LOG=" + log}
}

func requireNativeMigrationReplay(t *testing.T, rows, original map[string]nativeRouteRow, targets []string) {
	t.Helper()
	for _, target := range targets {
		got, want := rows[target], original[target]
		if got.Kind != want.Kind || (got.Result != "local-cache" && !(got.Kind == "lean" && got.Result == "stamp")) ||
			got.Code != "" || want.Action == nil || len(want.Outputs) == 0 || got.Action == nil || *got.Action != *want.Action ||
			!maps.Equal(got.Outputs, want.Outputs) {
			t.Errorf("%s did not replay its service record: got %+v, original %+v", target, got, want)
		}
	}
}

func TestNativeServiceQueryReplayAndDeadlineChange(t *testing.T) {
	// The entry of a first compile decides here, so the caller's environment must not turn it off
	t.Setenv("LAKE_USAGE_FIRST_QUESTIONS", "1")
	c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, false)
	calls := observeNativeRoute(c, nil)
	logs := t.TempDir()
	seed := filepath.Join(logs, "cold.jsonl")
	out := nativeRouteOK(t, c, root, cc, true, append(nativeMigrationEnv(seed), "LAKE_REMOTE_EXEC_TIMEOUT="), "build", "Use2", "Nat0:shared")
	if !strings.Contains(out, "other actions: 0 cached, 6 executed, 0 local") {
		t.Fatalf("cold build did not count six native actions:\n%s", out)
	}
	cold := calls()
	original := nativeRouteLog(t, seed)
	results := nativeRouteNativeResults(t, root, cold, original, nativeRouteOutputs)
	// Select all four real Lean compiles and the three kinds of native action.
	argsByTarget := map[string]string{
		"Nat0.Tac": "src/Nat0/Tac.lean", "Nat0.Use": "src/Nat0/Use.lean",
		"Nat0": "src/Nat0.lean", "Use2": "src/Use2.lean",
	}
	for _, output := range nativeRouteOutputs {
		argsByTarget[output.target] = output.wire
	}
	if len(original) != len(argsByTarget) {
		t.Fatalf("want ten build records, got %+v", original)
	}
	for _, target := range []string{"Nat0.Tac", "Nat0.Use", "Nat0", "Use2"} {
		call := nativeRouteAction(t, cold, argsByTarget[target])
		if row := original[target]; row.Kind != "lean" || row.Result != "executed" || row.Action == nil ||
			*row.Action != call.id.String() || row.ExitCode == nil || *row.ExitCode != 0 || len(row.Outputs) == 0 || row.Code != "" {
			t.Errorf("%s did not record its successful service compile: %+v", target, row)
		}
	}
	for _, call := range cold {
		inputFiles, err := archivePromotionInputs(c, call.action.GetInputRootDigest(), call.command.GetWorkingDirectory())
		integrityOK(t, err)
		record := call.command.String()
		for _, host := range []string{root, c.cache, filepath.Dir(cc.path)} {
			if strings.Contains(record, host) {
				t.Errorf("checkout path %q leaked into command %v", host, call.command)
			}
			for path, key := range inputFiles {
				if strings.Contains(path, host) {
					t.Errorf("checkout path %q leaked into input path %q", host, path)
				}
				if strings.HasSuffix(path, ".rsp") || strings.HasPrefix(path, "setup/") {
					data, ok := c.fake.CAS.Get(key)
					if !ok || bytes.Contains(data, []byte(host)) {
						t.Errorf("input %q is missing or contains host path %q: %s", path, host, data)
					}
				}
			}
		}
	}

	before := c.fake.executeCount.Load()
	query := filepath.Join(logs, "query.jsonl")
	out = nativeRouteOK(t, c, root, cc, true, append(nativeMigrationEnv(query), "LAKE_REMOTE_EXEC_TIMEOUT="), "-q", "query", "--no-build",
		"+Nat0.Tac:o.export", "+Nat0.Use:o.export", "+Nat0:o.export", "+Nat0.Tac:dynlib", "+Nat0.Use:dynlib", "Nat0:shared")
	var paths []string
	for line := range strings.SplitSeq(strings.TrimSpace(out), "\n") {
		if filepath.IsAbs(line) {
			paths = append(paths, line)
		}
	}
	var wantPaths []string
	for _, output := range nativeRouteOutputs {
		wantPaths = append(wantPaths, filepath.Join(root, nativeRouteBuildDir, output.checkout))
	}
	if !slices.Equal(paths, wantPaths) {
		t.Fatalf("query returned %q, want %q\n%s", paths, wantPaths, out)
	}
	for i, file := range paths {
		if got, want := digest.NewFromBlob(nativeRouteRead(t, file)), results[nativeRouteOutputs[i].wire]; got != want {
			t.Errorf("query path %s has %s, want the service output %s", file, got, want)
		}
	}
	nativeRouteCheckImportedLibrary(t, c, nativeRouteAction(t, cold, "src/Use2.lean"), results[nativeRouteLibrary])
	if got := c.fake.executeCount.Load(); got != before {
		t.Errorf("native --no-build query sent %d actions", got-before)
	}
	replay := filepath.Join(logs, "replay.jsonl")
	nativeRouteOK(t, c, root, cc, true, append(nativeMigrationEnv(replay), "LAKE_REMOTE_EXEC_TIMEOUT="), "build", "Use2", "Nat0:shared")
	requireNativeMigrationReplay(t, nativeRouteLog(t, replay), original, slices.Collect(maps.Keys(argsByTarget)))
	for _, call := range calls()[len(cold):] {
		if !anyProbe(call.command) {
			t.Fatalf("up-to-date native build sent a build action: %v", call.command)
		}
	}
	afterReplay := len(calls())

	// The worker enforces the Action deadline, so use an override that allows
	// real compilation. TestLakeActionTimeouts separately checks the 1s value.
	// The deadline is part of every key, so every target is out of date. It is no part of a compile's identity
	// (`compileKeys` in Lake/Build/Usage/Contracts.lean), since it changes no byte of a compile that ended: the usage
	// cutoff keeps Use2. A module of a precompiled library is never kept (`decide` in Lake/Build/Usage/Decide.lean).
	useOlean := filepath.Join(root, nativeRouteBuildDir, "lib/lean/Use2.olean")
	useBytes := nativeRouteRead(t, useOlean)
	changed := filepath.Join(logs, "changed.jsonl")
	nativeRouteOK(t, c, root, cc, true, append(nativeMigrationEnv(changed), "LAKE_REMOTE_EXEC_TIMEOUT=60"), "build", "Use2", "Nat0:shared")
	again := calls()[afterReplay:]
	if len(again) != len(cold)-1 {
		t.Errorf("changed deadline sent %d Actions including probes, want %d: all of the cold build's but Use2's", len(again), len(cold)-1)
	}
	// Its line names the cold build's compile, whose outputs it kept
	row, was := logOutcomeAssert(t, nativeRouteLog(t, changed), "Use2", "kept", ""), original["Use2"]
	if row.ExitCode != nil || row.Action == nil || *row.Action != *was.Action || !maps.Equal(row.Outputs, was.Outputs) {
		t.Errorf("kept Use2 does not name the compile whose outputs it kept: got %+v, want %+v", row, was)
	}
	integrityEqual(t, useOlean, useBytes)
	for target, arg := range argsByTarget {
		if target == "Use2" {
			for _, call := range again {
				if moduleAction(call.command.GetArguments(), arg) {
					t.Errorf("kept Use2 was sent to the service: %v", call.command.GetArguments())
				}
			}
			continue
		}
		old, next := nativeRouteAction(t, cold, arg), nativeRouteAction(t, again, arg)
		if old.action.GetTimeout().AsDuration() != time.Hour || next.action.GetTimeout().AsDuration() != time.Minute || old.id == next.id {
			t.Errorf("%s: deadline change did not submit a new Action at 60s (old %s/%s, new %s/%s)", arg,
				old.action.GetTimeout().AsDuration(), old.id, next.action.GetTimeout().AsDuration(), next.id)
		}
	}
	nativeRouteNativeResults(t, root, again, nativeRouteLog(t, changed), nativeRouteOutputs)
	if got := cc.calls(t); got != "" {
		t.Errorf("native queries or the service build ran the local compiler: %q", got)
	}
}

func TestNativeObjectDeadlineBlocksPluginAndImporter(t *testing.T) {
	c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, false)
	object, plugin := nativeRouteOutputs[0], nativeRouteOutputs[3]
	calls := observeNativeRoute(c, func(cmd *repb.Command) *repb.ExecuteResponse {
		if slices.Contains(cmd.GetOutputPaths(), object.wire) {
			return &repb.ExecuteResponse{Status: status.New(codes.DeadlineExceeded, "fixture object deadline").Proto()}
		}
		return nil
	})
	log := filepath.Join(t.TempDir(), "deadline.jsonl")
	out, err := nativeRouteRun(t, c, root, cc, true, "fail", append(nativeMigrationEnv(log), "LAKE_REMOTE_EXEC_TIMEOUT=60"), "build", "+Nat0.Use")
	nativeRouteExit(t, out, err, 1)
	requests := calls()
	failed := nativeRouteAction(t, requests, object.wire)
	nativeRouteAction(t, requests, "src/Nat0/Tac.lean")
	// Besides the revision probe, the producer and the object action, the build sends one runtime probe (task 4.21)
	if rest := withoutRuntimeProbes(requests); len(rest) != 3 || len(requests) != 4 ||
		failed.action.GetTimeout().AsDuration() != time.Minute {
		t.Errorf("want only the probe, one runtime probe, the producer and one 60s object action; got %d calls (%d without the runtime probe)\n%s", len(requests), len(rest), out)
	}
	rows := nativeRouteLog(t, log)
	if row := rows[object.target]; row.Kind != "c" || row.Result != "timeout" || row.Action == nil ||
		*row.Action != failed.id.String() || row.ExitCode != nil || row.Outputs != nil || row.Code != "" {
		t.Errorf("object failure did not keep the standard deadline result: %+v", row)
	}
	if row := rows["Nat0.Use"]; row.Kind != "lean" || row.Result != "error" || row.Code != "setup" {
		t.Errorf("the missing plugin did not fail the importer's setup: %+v\n%s", row, out)
	}
	if _, exists := rows[plugin.target]; exists || cc.calls(t) != "" ||
		!strings.Contains(out, "the remote action timed out") || !strings.Contains(out, "lake: retries: 0") ||
		!strings.Contains(out, "other actions: 0 cached, 1 executed, 0 local") {
		t.Errorf("object deadline should count once and neither retry nor link: %+v\n%s", rows, out)
	}
	for _, path := range []string{object.checkout, object.checkout + ".trace", plugin.checkout, "lib/lean/Nat0/Use.olean"} {
		integrityAbsent(t, filepath.Join(root, nativeRouteBuildDir, path))
	}
}

func TestOrdinaryNativeOutputsServeEditorAndShake(t *testing.T) {
	var reads, cacheLookups atomic.Int32
	c := startCachePolicyCase(t, grpc.UnaryInterceptor(func(ctx context.Context, req any, _ *grpc.UnaryServerInfo, next grpc.UnaryHandler) (any, error) {
		switch req.(type) {
		case *repb.BatchReadBlobsRequest:
			reads.Add(1)
		case *repb.GetActionResultRequest:
			cacheLookups.Add(1)
		}
		return next(ctx, req)
	}))
	c.fake.CAS.observeReadContext = func(context.Context, digest.Digest) { reads.Add(1) }
	root := nativeRouteTree(t, "defaultTargets = [\"Use2\"]\n")
	cc := newNativeRouteCC(t, true)
	build := filepath.Join(root, nativeRouteBuildDir)
	artifactDirs := []string{filepath.Join(build, "lib"), filepath.Join(build, "ir"), filepath.Join(build, "bin"),
		filepath.Join(c.cache, "artifacts"), filepath.Join(c.cache, "outputs"), usageStore(c.cache)}
	source := filepath.Join(root, "Use2.lean")
	checkedPaths := append(slices.Clone(artifactDirs), source, filepath.Join(root, "Nat0.lean"), filepath.Join(root, "Nat0"))
	// Any Lake process, one with `--no-build` too, records there the hashes of its own code and of the toolchain's
	// records (Lake/Build/Usage/ToolchainIndex.lean): no output of a module, and nothing that a build restores.
	toolchainIndex := filepath.Join(usageStore(c.cache), "tci") + string(os.PathSeparator)
	snapshot := func() map[string]digest.Digest {
		t.Helper()
		files := snapshotFiles(t, checkedPaths...)
		maps.DeleteFunc(files, func(path string, _ digest.Digest) bool { return strings.HasPrefix(path, toolchainIndex) })
		return files
	}
	shake := func(service bool, want, reject, marker string) map[string]nativeRouteRow {
		t.Helper()
		log := filepath.Join(t.TempDir(), "shake.jsonl")
		before := snapshot()
		stat := make(map[string]os.FileInfo, len(before))
		for path := range before {
			stat[path] = integrityStat(t, path)
		}
		executes, downloads, lookups, local := c.fake.executeCount.Load(), reads.Load(), cacheLookups.Load(), cc.calls(t)
		out, err := nativeRouteRun(t, c, root, cc, service, "fail", []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "shake", "Use2")
		nativeRouteExit(t, out, err, 1)
		if !strings.Contains(out, want) || strings.Contains(out, reject) {
			t.Fatalf("shake should report %q and not %q:\n%s", want, reject, out)
		}
		if c.fake.executeCount.Load() != executes || reads.Load() != downloads || cacheLookups.Load() != lookups || cc.calls(t) != local {
			t.Fatalf("shake submitted work, read the service cache or ran the local C compiler:\n%s", out)
		}
		after := snapshot()
		delete(after, marker)
		if !maps.Equal(before, after) {
			t.Fatalf("shake changed checkout or cache artifacts:\nbefore %v\nafter %v", before, after)
		}
		for path, previous := range stat {
			current := integrityStat(t, path)
			if !os.SameFile(previous, current) || previous.Mode() != current.Mode() || !previous.ModTime().Equal(current.ModTime()) {
				t.Fatalf("shake rewrote %s", path)
			}
		}
		if !service {
			integrityAbsent(t, log)
			return nil
		}
		return nativeRouteLog(t, log)
	}
	refusal := func(rows map[string]nativeRouteRow, module string) {
		t.Helper()
		row := logOutcomeAssert(t, rows, module, "error", "no-build")
		if row.Kind != "lean" || row.Action != nil || row.Outputs != nil || row.ExitCode != nil {
			t.Fatalf("%s's no-build refusal reported a compile: %+v", module, row)
		}
	}
	const stale = "out of date oleans"
	const nonModule = "only works with `module`s"
	stem := usagePortStem(root, "Use2")
	integrityAbsent(t, stem+".olean")
	integrityAbsent(t, stem+".trace")
	if artifacts := snapshotFiles(t, artifactDirs...); len(artifacts) != 0 {
		t.Fatalf("cold tree already contains artifacts: %v", artifacts)
	}
	refusal(shake(true, stale, nonModule, ""), "Nat0.Tac")
	integrityAbsent(t, stem+".olean")
	integrityAbsent(t, stem+".trace")
	nativeRouteOK(t, c, root, cc, false, nil, "build", "Use2", "Nat0:shared")
	localCalls := cc.calls(t)
	if localCalls == "" || c.fake.executeCount.Load() != 0 {
		t.Fatalf("ordinary seed must build native artifacts without the service: cc=%q", localCalls)
	}
	modules := []string{"Nat0.Tac", "Nat0.Use", "Nat0", "Use2"}
	for _, mod := range modules {
		trace := usagePortTraceAt(t, root, mod)
		var parts []string
		integrityOK(t, json.Unmarshal(trace.Outputs["o"], &parts))
		if len(parts) != 1 || trace.Remote != nil {
			t.Fatalf("%s did not seed one ordinary .olean: %+v", mod, trace)
		}
		nativeMigrationCheckDescr(t, c, usagePortStem(root, mod)+".olean", parts[0])
	}
	t.Run("editor-stdin", func(t *testing.T) {
		cmd := exec.CommandContext(t.Context(), c.lake, "setup-file", filepath.Join(root, "Nat0/Use.lean"), "-", "--no-build", "--no-cache")
		cmd.Dir = root
		cmd.Stdin = strings.NewReader(`{"isModule":false,"imports":[{"module":"Nat0.Tac","isMeta":false,"isExported":true,"importAll":false}]}` + "\n")
		cmd.Env = append(os.Environ(), "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(c.lean)), "LEAN_CC="+cc.path,
			"LEAN_PATH=", "LEAN_SRC_PATH=", "LAKE_CACHE_DIR="+c.cache,
			"LAKE_REMOTE_EXEC=", "GOMAXPROCS=2")
		out, err := cmd.CombinedOutput()
		plugin := filepath.Join(root, nativeRouteBuildDir, "lib/lean/native_Nat0_Tac.so")
		if err != nil || !bytes.Contains(out, []byte(plugin)) {
			t.Fatalf("setup-file did not accept the stdin header and return %s: %v\n%s", plugin, err, out)
		}
		if c.fake.executeCount.Load() != 0 || cc.calls(t) != localCalls {
			t.Fatal("setup-file rebuilt an up-to-date native artifact")
		}
	})
	shake(false, nonModule, stale, "")

	trace := usagePortTraceAt(t, root, "Use2")
	marker := stem + ".trace.nobuild"
	integrityAbsent(t, marker)
	edited := append(integrityRead(t, source), []byte("\ndef staleShake := two + 1\n")...)
	archivePromotionReplace(t, source, edited)
	shake(false, stale, nonModule, marker)
	refused := usagePortTraceAt(t, root, "Use2")
	marked := usagePortRead[usagePortTrace](t, marker)
	if refused.DepHash != trace.DepHash || marked.DepHash == "" || marked.DepHash == trace.DepHash ||
		marked.Outputs != nil || marked.Remote != nil {
		t.Fatalf("the edited source did not leave a no-build marker for the rejected inputs: stale=%+v marker=%+v", refused, marked)
	}
	integrityEqual(t, source, edited)
	// To the service, every ordinary module is out of date (task 4.21), so its shake refuses the first of them.
	refusal(shake(true, stale, nonModule, usagePortStem(root, "Nat0.Tac")+".trace.nobuild"), "Nat0.Tac")
}

func TestNativeExternalLibraryIsBuiltLocallyAndLoadedRemotely(t *testing.T) {
	c, cc := startCachePolicyCase(t), newNativeRouteCC(t, true)
	root := t.TempDir()
	for file, body := range map[string]string{
		"lakefile.lean": `import Lake
open System Lake DSL
package ext
lean_lib Ext0
lean_lib UseExt where
  precompileImports := true
target ext.o pkg : FilePath := do
  let src ← inputTextFile (pkg.dir / "ext.c")
  buildO (pkg.buildDir / "c" / "ext.o") src #[] #["-fPIC"] "cc" getLeanTrace
extern_lib libleanext pkg := do
  buildStaticLib (pkg.staticLibDir / nameToStaticLib "leanext") #[← ext.o.fetch]
`,
		"ext.c":       "#include <stdint.h>\nuint32_t ext_val(void *u) { return 1; }\n",
		"Ext0.lean":   "@[extern \"ext_val\"] opaque extVal : Unit → UInt32\n",
		"UseExt.lean": "import Ext0\ntheorem extVal_one : extVal () = 1 := by native_decide\n",
	} {
		nativeRouteWrite(t, filepath.Join(root, file), body, 0644)
	}
	const library = "native/ext/library/libext_Ext0.so"
	const external = "native/ext/library/libleanext.so"
	outputs := []nativeRouteOutput{
		{"Ext0:c.o.export", "ir/Ext0.c.o.export", "ir/ext/Ext0.c.o.export"},
		{"ext/Ext0:shared", "lib/libext_Ext0.so", library},
	}
	calls := observeNativeRoute(c, nil)
	log := filepath.Join(t.TempDir(), "ext.jsonl")
	nativeRouteOK(t, c, root, cc, true, nativeMigrationEnv(log), "build", "UseExt")
	requests, rows := calls(), nativeRouteLog(t, log)
	results := nativeRouteNativeResults(t, root, requests, rows, outputs)
	for _, name := range []string{"Ext0", "UseExt"} {
		if row := rows[name]; row.Kind != "lean" || row.Result != "executed" {
			t.Errorf("%s did not compile on the service: %+v", name, row)
		}
	}
	if len(rows) != 4 {
		t.Errorf("the external library or its object got a service result: %+v", rows)
	}
	extObj := filepath.Join(root, nativeRouteBuildDir, "c", "ext.o")
	extSO := filepath.Join(root, nativeRouteBuildDir, "lib", "libleanext.so")
	local := strings.Split(strings.TrimSpace(cc.calls(t)), "\n")
	if !slices.Equal(local, []string{"-c\t" + extObj, "-shared\t" + extSO}) || len(nativeRouteRead(t, extObj)) == 0 {
		t.Errorf("expected only the external object and external library to compile/link locally, got %q", local)
	}
	link := nativeRouteAction(t, requests, library)
	files, err := archivePromotionInputs(c, link.action.GetInputRootDigest(), link.command.GetWorkingDirectory())
	integrityOK(t, err)
	rsp, ok := c.fake.CAS.Get(files[library+".rsp"])
	if !ok || bytes.Contains(rsp, []byte("libleanext")) {
		t.Errorf("the Lean library should not link against the external library on Linux: %q", rsp)
	}
	for name := range files {
		if strings.Contains(name, "libleanext") {
			t.Errorf("the Lean library link staged external library input %s", name)
		}
	}
	use := nativeRouteAction(t, requests, "src/UseExt.lean")
	nativeRouteInput(t, c, use, library, results[library])
	nativeRouteInput(t, c, use, external, digest.NewFromBlob(nativeRouteRead(t, extSO)))
}

func TestNativePluginReplaysAfterPromotingOrdinaryObject(t *testing.T) {
	c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, true)
	object, plugin := nativeRouteOutputs[0], nativeRouteOutputs[3]
	objFile := filepath.Join(root, nativeRouteBuildDir, object.checkout)
	calls := observeNativeRoute(c, nil)
	nativeRouteOK(t, c, root, cc, false, nil, "build", "+Nat0.Tac:o.export")
	local := digest.NewFromBlob(nativeRouteRead(t, objFile))
	localCalls := cc.calls(t)
	if !strings.Contains(localCalls, "-c\t") || c.fake.executeCount.Load() != 0 || archivePromotionRecord(t, root, "Nat0/Tac") != "" {
		t.Fatal("the ordinary seed must produce an object and leave no service record")
	}
	logs := t.TempDir()
	seed := filepath.Join(logs, "promote.jsonl")
	nativeRouteOK(t, c, root, cc, true, nativeMigrationEnv(seed), "build", "+Nat0.Tac:dynlib")
	requests, rows := calls(), nativeRouteLog(t, seed)
	results := nativeRouteNativeResults(t, root, requests, rows, []nativeRouteOutput{object, plugin})
	tac := nativeRouteAction(t, requests, "src/Nat0/Tac.lean")
	cFile := "ir/native/Nat0/Tac.c"
	nativeRouteInput(t, c, nativeRouteAction(t, requests, object.wire), cFile, tac.output(t, cFile))
	nativeRouteInput(t, c, nativeRouteAction(t, requests, plugin.wire), object.wire, results[object.wire])
	if got := results[object.wire]; got == local {
		t.Fatal("service link received no replacement for the local debug object")
	}
	before := len(calls())
	for i, args := range [][]string{{"build", "--no-build", "+Nat0.Tac:dynlib"}, {"build", "+Nat0.Tac:dynlib"}} {
		log := filepath.Join(logs, strconv.Itoa(i)+".jsonl")
		nativeRouteOK(t, c, root, cc, true, nativeMigrationEnv(log), args...)
		requireNativeMigrationReplay(t, nativeRouteLog(t, log), rows, []string{object.target, plugin.target})
		for _, call := range calls()[before:] {
			if i == 0 || !anyProbe(call.command) {
				t.Fatalf("%v unexpectedly sent a request: %v", args, call.command)
			}
		}
		before = len(calls())
	}
	if cc.calls(t) != localCalls {
		t.Fatal("replaying the promoted plugin ran a local compile or link")
	}
}

type nativeMigrationRecord struct {
	Action  string
	Outputs map[string]struct {
		Digest     string
		Executable bool
	}
}

type nativeMigrationTrace struct {
	DepHash string
	Outputs json.RawMessage
	Remote  nativeMigrationRecord
}

func readNativeMigrationTrace(t *testing.T, c *cachePolicyCase, file string, call nativeRouteCall) (nativeMigrationTrace, json.RawMessage) {
	t.Helper()
	traceFile := file + ".trace"
	var trace nativeMigrationTrace
	integrityOK(t, json.Unmarshal(nativeRouteRead(t, traceFile), &trace))
	integrityAbsent(t, traceFile+".nobuild")
	if trace.DepHash == "" || trace.Remote.Action != call.id.String() || len(trace.Remote.Outputs) == 0 {
		t.Fatalf("%s does not describe the promoted action %s: %+v", traceFile, call.id, trace)
	}
	entries, err := filepath.Glob(filepath.Join(c.cache, "outputs", "*", trace.DepHash+".json"))
	integrityOK(t, err)
	if len(entries) != 1 {
		t.Fatalf("%s has %d cache mappings for %s, want one", traceFile, len(entries), trace.DepHash)
	}
	var entry struct {
		Data   json.RawMessage
		Remote nativeMigrationRecord
	}
	integrityOK(t, json.Unmarshal(nativeRouteRead(t, entries[0]), &entry))
	if entry.Remote.Action != trace.Remote.Action || !maps.Equal(entry.Remote.Outputs, trace.Remote.Outputs) {
		t.Errorf("cache mapping %s does not describe the same service outputs as %s", entries[0], traceFile)
	}
	return trace, entry.Data
}

func nativeMigrationCheckDescr(t *testing.T, c *cachePolicyCase, file, descr string) {
	t.Helper()
	if descr == "" || filepath.Base(descr) != descr || filepath.Ext(descr) == "" {
		t.Fatalf("missing or invalid cache artifact description for %s: %q", file, descr)
	}
	integrityEqual(t, file, nativeRouteRead(t, filepath.Join(c.cache, "artifacts", descr)))
	if data, err := os.ReadFile(file + ".hash"); err == nil {
		// A description is `<hash>.<extension>`, and an extension can have a dot itself (`reads.json`)
		want, _, _ := strings.Cut(descr, ".")
		if got := strings.TrimSpace(string(data)); got != want {
			t.Errorf("%s.hash is %q, want %q", file, got, want)
		}
	} else if !os.IsNotExist(err) {
		t.Fatal(err)
	}
}

func TestNativePromotionExportsCurrentArtifacts(t *testing.T) {
	// The entry of a first compile decides here, so the caller's environment must not turn it off
	t.Setenv("LAKE_USAGE_FIRST_QUESTIONS", "1")
	c, cc := startCachePolicyCase(t), newNativeRouteCC(t, true)
	tree := func() string {
		root := nativeRouteTree(t, "")
		nativeRouteWrite(t, filepath.Join(root, "Nat0/Slow.lean"), "import Nat0.Use\ndef slow : Nat := zero\n", 0644)
		nativeRouteWrite(t, filepath.Join(root, "Nat0.lean"), "import Nat0.Tac\nimport Nat0.Use\nimport Nat0.Slow\n", 0644)
		return root
	}
	const edited = nativeRouteUse2 + "\ndef promoted := two + 1\n"
	root := tree()
	calls := observeNativeRoute(c, nil)
	nativeRouteOK(t, c, root, cc, false, nil, "build", "Use2", "Nat0:shared")
	localCalls := cc.calls(t)
	if !strings.Contains(localCalls, "-c\t") || !strings.Contains(localCalls, "-shared\t") || c.fake.executeCount.Load() != 0 {
		t.Fatal("ordinary seed did not produce local objects and links without contacting the service")
	}
	// Nat0 precompiles same-library imports, so its compile loads Slow's
	// module plugin in addition to Tac's and Use's.
	slowObj := nativeRouteOutput{"Nat0.Slow:c.o.export", "ir/Nat0/Slow.c.o.export", "ir/native/Nat0/Slow.c.o.export"}
	slowPlugin := nativeRouteOutput{"Nat0.Slow:dynlib", "lib/lean/native_Nat0_Slow.so", "native/native/module/native_Nat0_Slow.so"}
	outputs := append(slices.Clone(nativeRouteOutputs), slowObj, slowPlugin)
	old := make(map[string]digest.Digest, len(outputs))
	for _, output := range outputs {
		old[output.wire] = digest.NewFromBlob(nativeRouteRead(t, filepath.Join(root, nativeRouteBuildDir, output.checkout)))
	}
	for _, mod := range []string{"Nat0/Tac", "Nat0/Use", "Nat0/Slow"} {
		if archivePromotionRecord(t, root, mod) != "" {
			t.Fatalf("ordinary seed of %s already has a service record", mod)
		}
	}
	nativeRouteWrite(t, filepath.Join(root, "Use2.lean"), edited, 0644)
	logs := t.TempDir()
	manifest, log := filepath.Join(logs, "outputs.jsonl"), filepath.Join(logs, "promotion.jsonl")
	settings := nativeMigrationEnv(log)
	nativeRouteOK(t, c, root, cc, true, settings, "build", "-o", manifest, "Use2", "Nat0:shared")
	requests, rows := calls(), nativeRouteLog(t, log)
	results := nativeRouteNativeResults(t, root, requests, rows, outputs)
	for path, got := range results {
		if got == old[path] {
			t.Errorf("%s was not replaced by the service output", path)
		}
	}
	nativeRouteCheckImportedLibrary(t, c, nativeRouteAction(t, requests, "src/Use2.lean"), results[nativeRouteLibrary])
	nativeRouteInput(t, c, nativeRouteAction(t, requests, slowPlugin.wire), slowObj.wire, results[slowObj.wire])
	nativeRouteInput(t, c, nativeRouteAction(t, requests, "src/Nat0.lean"), slowPlugin.wire, results[slowPlugin.wire])
	records := map[string]nativeRouteRow{}
	wantExport := map[string]string{}
	exported := map[string]string{}
	var readBack []string
	record := func(target, kind string, trace nativeMigrationTrace) {
		action := trace.Remote.Action
		digests := make(map[string]string, len(trace.Remote.Outputs))
		for key, out := range trace.Remote.Outputs {
			digests[key] = out.Digest
		}
		records[target] = nativeRouteRow{Kind: kind, Action: &action, Outputs: digests}
	}
	for _, output := range outputs {
		file := filepath.Join(root, nativeRouteBuildDir, output.checkout)
		trace, data := readNativeMigrationTrace(t, c, file, nativeRouteAction(t, requests, output.wire))
		var descr, cached string
		integrityOK(t, json.Unmarshal(trace.Outputs, &descr))
		integrityOK(t, json.Unmarshal(data, &cached))
		nativeMigrationCheckDescr(t, c, file, descr)
		kind, key := "shared", "so"
		if strings.HasSuffix(output.wire, ".o.export") {
			kind, key = "c", "o"
		}
		if cached != descr || trace.Remote.Outputs[key].Digest != results[output.wire].String() {
			t.Errorf("%s trace or cache still names a stale native output", output.target)
		}
		record(output.target, kind, trace)
		wantExport[trace.DepHash] = descr
		exported[output.checkout] = descr
		readBack = append(readBack, output.checkout)
	}
	unpacked := t.TempDir()
	for _, mod := range []string{"Nat0/Tac", "Nat0/Use", "Nat0/Slow", "Nat0", "Use2"} {
		lib, ir := "lib/lean/"+mod, "ir/"+mod
		stem := filepath.Join(root, nativeRouteBuildDir, lib)
		call := nativeRouteAction(t, requests, "src/"+mod+".lean")
		trace, data := readNativeMigrationTrace(t, c, stem, call)
		var outs, cached map[string]json.RawMessage
		integrityOK(t, json.Unmarshal(trace.Outputs, &outs))
		integrityOK(t, json.Unmarshal(data, &cached))
		for key, rel := range map[string]string{"o": lib + ".olean", "i": lib + ".ilean", "c": ir + ".c"} {
			file := filepath.Join(root, nativeRouteBuildDir, rel)
			var descr string
			if key == "o" {
				var parts []string
				integrityOK(t, json.Unmarshal(outs[key], &parts))
				if len(parts) != 1 {
					t.Fatalf("%s needs one non-module olean description, got %v", mod, parts)
				}
				descr = parts[0]
			} else {
				integrityOK(t, json.Unmarshal(outs[key], &descr))
			}
			nativeMigrationCheckDescr(t, c, file, descr)
			ext := strings.TrimPrefix(filepath.Ext(rel), ".")
			if !bytes.Equal(outs[key], cached[key]) || trace.Remote.Outputs[ext].Digest != digest.NewFromBlob(nativeRouteRead(t, file)).String() {
				t.Errorf("%s trace or cache still names a stale %s output", mod, key)
			}
			readBack = append(readBack, rel)
		}
		for key, ext := range map[string]string{"rd": "reads.json", "qc": "qcontrib"} {
			var descr string
			integrityOK(t, json.Unmarshal(outs[key], &descr))
			nativeMigrationCheckDescr(t, c, stem+"."+ext, descr)
			if !bytes.Equal(outs[key], cached[key]) {
				t.Errorf("%s trace/cache disagree on %s", mod, ext)
			}
			readBack = append(readBack, lib+"."+ext)
		}
		var contribSHA string
		integrityOK(t, json.Unmarshal(outs["qcs"], &contribSHA))
		if !bytes.Equal(outs["qcs"], cached["qcs"]) || contribSHA != digest.NewFromBlob(integrityRead(t, stem+".qcontrib")).Hash {
			t.Errorf("%s trace or cache names other contribution bytes than the tree has: %s, %s", mod, outs["qcs"], cached["qcs"])
		}
		read := usagePortRead[referenceReads](t, stem+".reads.json")
		if !read.Recorded || !read.Known || len(read.Staged) != 0 || trace.Remote.Outputs["reads"].Digest == "" {
			t.Fatalf("%s has no usable normalized worker read record: %+v", mod, read)
		}
		if got := digest.NewFromBlob(integrityRead(t, stem+".qcontrib")).String(); got != trace.Remote.Outputs["qcontrib"].Digest {
			t.Fatalf("%s:qcontrib does not have the worker bytes: %s", mod, got)
		}
		// The mapping names no record of what the compile asked: that is the key record of the module's store entry
		// (`Module.qkeysFile`)
		if raw, ok := cached["qts"]; ok {
			t.Fatalf("%s promoted mapping names a question record %s", mod, raw)
		}
		module := strings.ReplaceAll(mod, "/", ".")
		shellReaderBoundEntry(t, c.cache, root, module)
		// The ordinary seed left an entry with the same contribution record. The promotion's own has the worker's key record.
		keys, _, _ := strings.Cut(trace.Remote.Outputs["qkeys"].Digest, "/")
		if entries := usageStoreEntries(t, c.cache)[module]; keys == "" || !slices.ContainsFunc(entries, func(entry usageStoreEntry) bool {
			return entry.Keys == keys && entry.Contrib == contribSHA
		}) {
			t.Errorf("%s has no store entry of its promotion, whose key record is %q: %+v", module, keys, entries)
		}
		archive := filepath.Join(root, nativeRouteBuildDir, ir+".ltar")
		descr := strings.TrimSpace(string(nativeRouteRead(t, archive+".hash"))) + ".ltar"
		nativeMigrationCheckDescr(t, c, archive, descr)
		// The exported archive holds the promoted bytes, not those of the ordinary seed.
		libDir, irDir := filepath.Dir(filepath.Join(unpacked, lib)), filepath.Dir(filepath.Join(unpacked, ir))
		integrityOK(t, os.MkdirAll(libDir, 0755))
		integrityOK(t, os.MkdirAll(irDir, 0755))
		archiveBridgeUnpack(t, c, filepath.Join(c.cache, "artifacts", descr), trace.DepHash, libDir, irDir)
		for _, rel := range []string{lib + ".olean", lib + ".ilean", lib + ".reads.json", lib + ".qcontrib", ir + ".c"} {
			integrityEqual(t, filepath.Join(unpacked, rel), nativeRouteRead(t, filepath.Join(root, nativeRouteBuildDir, rel)))
		}
		record(module, "lean", trace)
		wantExport[trace.DepHash] = descr
	}
	lines := strings.Split(strings.TrimSpace(string(nativeRouteRead(t, manifest))), "\n")
	gotExport := map[string]string{}
	for _, line := range lines[1:] {
		var pair []string
		integrityOK(t, json.Unmarshal([]byte(line), &pair))
		if len(pair) != 2 || gotExport[pair[0]] != "" {
			t.Fatalf("invalid or duplicate export mapping: %s", line)
		}
		gotExport[pair[0]] = pair[1]
	}
	if !maps.Equal(gotExport, wantExport) {
		t.Errorf("export does not describe exactly the current traces: got %v, want %v", gotExport, wantExport)
	}

	before := len(requests)
	for i, args := range [][]string{{"build", "--no-build", "Use2", "Nat0:shared"}, {"build", "Use2", "Nat0:shared"}} {
		log := filepath.Join(logs, strconv.Itoa(i)+".jsonl")
		nativeRouteOK(t, c, root, cc, true, nativeMigrationEnv(log), args...)
		requireNativeMigrationReplay(t, nativeRouteLog(t, log), records, slices.Collect(maps.Keys(records)))
		traffic := calls()[before:]
		for _, call := range traffic {
			if i == 0 || !anyProbe(call.command) {
				t.Errorf("%v unexpectedly submitted %v", args, call.command.GetArguments())
			}
		}
		if len(traffic) > 2 {
			t.Errorf("%v sent %d requests; only one probe of the worker's version and one of its runtime are allowed", args, len(traffic))
		}
		before += len(traffic)
	}
	if cc.calls(t) != localCalls {
		t.Fatal("promoted build replay ran a local compile or link")
	}

	beforeRestore := c.fake.executeCount.Load()
	// Limit the fresh cache to the blobs named by the export.
	fresh, stage := tree(), t.TempDir()
	nativeRouteWrite(t, filepath.Join(fresh, "Use2.lean"), edited, 0644)
	nativeRouteOK(t, c, root, cc, false, nil, "cache", "stage", manifest, stage)
	for rel, descr := range exported {
		integrityEqual(t, filepath.Join(stage, descr), nativeRouteRead(t, filepath.Join(root, nativeRouteBuildDir, rel)))
	}
	freshEnv := []string{"LAKE_CACHE_DIR=" + t.TempDir()}
	readerDir := t.TempDir()
	readerCC := nativeRouteCC{filepath.Join(readerDir, "cc"), filepath.Join(readerDir, "calls")}
	nativeRouteWrite(t, readerCC.log, "", 0644)
	// The link flags of a toolchain may name lld, which the C compiler looks up on the path.
	path := "/usr/bin:/bin"
	if lld, err := exec.LookPath("ld.lld"); err == nil {
		path += ":" + filepath.Dir(lld)
	}
	nativeRouteWrite(t, readerCC.path, nativeRouteCCHead(readerCC.log)+nativeRouteCCRecord+`exec env -i PATH=`+path+` /usr/bin/cc "$@"
`, 0755)
	nativeRouteMachineCode(t, readerCC.path)
	nativeRouteOK(t, c, fresh, readerCC, false, freshEnv, "cache", "unstage", stage)
	out := nativeRouteOK(t, c, fresh, readerCC, false, freshEnv, "build", "Use2", "Nat0:shared")
	// An ordinary build keys a module with its own runtime, and C and link actions with the locally selected tools, so it
	// restores nothing of a service build's export (src/lake/README.md: "each compiles the module under its own runtime").
	// It makes every output itself, with the same bytes.
	var rebuilt []string
	for line := range strings.SplitSeq(out, "\n") {
		if _, built, ok := strings.Cut(line, "Built "); ok {
			fields := strings.Fields(built)
			if len(fields) == 0 {
				t.Fatalf("could not identify the built target: %s", line)
			}
			module, facet, _ := strings.Cut(fields[0], ":")
			switch facet {
			case "c.o", "c.o.export", "dynlib", "shared":
			case "":
				rebuilt = append(rebuilt, module)
			default:
				t.Errorf("fresh ordinary build made an unexpected target: %s", line)
			}
		}
	}
	slices.Sort(rebuilt)
	if want := []string{"Nat0", "Nat0.Slow", "Nat0.Tac", "Nat0.Use", "Use2"}; !slices.Equal(rebuilt, want) {
		t.Errorf("fresh ordinary build compiled %q, want each module once and none restored from the service's export: %q\n%s", rebuilt, want, out)
	}
	if c.fake.executeCount.Load() != beforeRestore {
		t.Errorf("fresh ordinary build contacted the service:\n%s", out)
	}
	for _, rel := range readBack {
		integrityEqual(t, filepath.Join(fresh, nativeRouteBuildDir, rel),
			nativeRouteRead(t, filepath.Join(root, nativeRouteBuildDir, rel)))
	}
}
