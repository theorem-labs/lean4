package fixtureloopback

import (
	"bytes"
	"encoding/json"
	"maps"
	"os"
	"os/exec"
	"path/filepath"
	"slices"
	"strconv"
	"strings"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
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
	c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, ""), newNativeRouteCC(t, false)
	calls := observeNativeRoute(c, nil)
	logs := t.TempDir()
	seed := filepath.Join(logs, "cold.jsonl")
	out := nativeRouteOK(t, c, root, cc, true, append(nativeMigrationEnv(seed), "LAKE_REMOTE_EXEC_TIMEOUT="), "build", "Use2", "Nat0:shared")
	if !strings.Contains(out, "other actions: 0 cached, 6 executed, 0 local") {
		t.Fatalf("cold build did not count its six native actions:\n%s", out)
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
	if got := c.fake.executeCount.Load(); got != before {
		t.Errorf("native --no-build query sent %d actions", got-before)
	}
	replay := filepath.Join(logs, "replay.jsonl")
	nativeRouteOK(t, c, root, cc, true, append(nativeMigrationEnv(replay), "LAKE_REMOTE_EXEC_TIMEOUT="), "build", "Use2", "Nat0:shared")
	requireNativeMigrationReplay(t, nativeRouteLog(t, replay), original, slices.Collect(maps.Keys(argsByTarget)))
	for _, call := range calls()[len(cold):] {
		if !nativeRouteProbe(call.command) {
			t.Fatalf("up-to-date native build sent a build action: %v", call.command)
		}
	}
	afterReplay := len(calls())

	// The worker enforces the Action deadline, so use an override that allows
	// real compilation. TestLakeActionTimeouts separately checks the 1s value.
	changed := filepath.Join(logs, "changed.jsonl")
	nativeRouteOK(t, c, root, cc, true, append(nativeMigrationEnv(changed), "LAKE_REMOTE_EXEC_TIMEOUT=60"), "build", "Use2", "Nat0:shared")
	again := calls()[afterReplay:]
	if len(again) != len(cold) {
		t.Errorf("changed deadline sent %d Actions including probe, want %d", len(again), len(cold))
	}
	for _, arg := range argsByTarget {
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
	if len(requests) != 3 || failed.action.GetTimeout().AsDuration() != time.Minute {
		t.Errorf("want only the probe, producer, and one 60s object action; got %d calls\n%s", len(requests), out)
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
	c, root, cc := startCachePolicyCase(t), nativeRouteTree(t, "defaultTargets = [\"Use2\"]\n"), newNativeRouteCC(t, true)
	shake := func(want, reject string) {
		t.Helper()
		out, err := nativeRouteRun(t, c, root, cc, true, "fail", nil, "shake", "Use2")
		if err == nil || !strings.Contains(out, want) || strings.Contains(out, reject) {
			t.Fatalf("shake should report %q and not %q: %v\n%s", want, reject, err, out)
		}
	}
	const stale = "out of date oleans"
	const nonModule = "only works with `module`s"
	shake(stale, nonModule)
	nativeRouteOK(t, c, root, cc, false, nil, "build", "Use2", "Nat0:shared")
	localCalls := cc.calls(t)
	if localCalls == "" || c.fake.executeCount.Load() != 0 {
		t.Fatalf("ordinary seed must build native artifacts without the service: cc=%q", localCalls)
	}
	t.Run("editor-stdin", func(t *testing.T) {
		log := filepath.Join(t.TempDir(), "setup-file.jsonl")
		cmd := exec.CommandContext(t.Context(), c.lake, "setup-file", filepath.Join(root, "Nat0/Use.lean"), "-", "--no-build", "--no-cache")
		cmd.Dir = root
		cmd.Stdin = strings.NewReader(`{"isModule":false,"imports":[{"module":"Nat0.Tac","isMeta":false,"isExported":true,"importAll":false}]}` + "\n")
		cmd.Env = append(os.Environ(), "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(c.lean)), "LEAN_CC="+cc.path,
			"NATIVE_ROUTE_CC_LOG="+cc.log, "LEAN_PATH=", "LEAN_SRC_PATH=", "LAKE_CACHE_DIR="+c.cache,
			"LAKE_REMOTE_EXEC=grpc://"+c.fake.address, "LAKE_REMOTE_EXEC_INSTANCE=lean", "LAKE_REMOTE_EXEC_FALLBACK=fail",
			"LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:"+strings.Repeat("0", 64), "LAKE_REMOTE_EXEC_RECLIENT_DIR="+c.tools,
			"LAKE_REMOTE_EXEC_LAUNCHER="+c.launcher, "LAKE_REMOTE_EXEC_LOG="+log,
			"LAKE_REMOTE_EXEC_LAZY=0", "LAKE_USAGE_CUTOFF=0", "GOMAXPROCS=2")
		out, err := cmd.CombinedOutput()
		plugin := filepath.Join(root, nativeRouteBuildDir, "lib/lean/native_Nat0_Tac.so")
		if err != nil || !bytes.Contains(out, []byte(plugin)) {
			t.Fatalf("setup-file did not accept the stdin header and return %s: %v\n%s", plugin, err, out)
		}
		rows := nativeRouteLog(t, log)
		nativeRouteReplay(t, rows["Nat0.Tac:c.o.export"])
		nativeRouteReplay(t, rows["Nat0.Tac:dynlib"])
		if c.fake.executeCount.Load() != 0 || cc.calls(t) != localCalls {
			t.Fatal("setup-file rebuilt an up-to-date native artifact")
		}
	})
	shake(nonModule, stale)
	if c.fake.executeCount.Load() != 0 || cc.calls(t) != localCalls {
		t.Fatal("shake rebuilt instead of using up-to-date local artifacts")
	}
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
			if i == 0 || !nativeRouteProbe(call.command) {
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
		if got, want := strings.TrimSpace(string(data)), strings.TrimSuffix(descr, filepath.Ext(descr)); got != want {
			t.Errorf("%s.hash is %q, want %q", file, got, want)
		}
	} else if !os.IsNotExist(err) {
		t.Fatal(err)
	}
}

func nativeMigrationPack(t *testing.T, file string) map[string][]byte {
	t.Helper()
	header, data, ok := bytes.Cut(nativeRouteRead(t, file), []byte("\n"))
	if !ok {
		t.Fatalf("missing usage pack header: %s", file)
	}
	parts := make(map[string][]byte, 3)
	for _, field := range strings.Fields(string(header)) {
		tag, size, _ := strings.Cut(field, "=")
		if (tag != "u" && tag != "v" && tag != "k") || size == "-" {
			continue
		}
		size, _, _ = strings.Cut(size, ":")
		n, err := strconv.Atoi(size)
		if err != nil || n <= 0 || n > len(data) || parts[tag] != nil {
			t.Fatalf("invalid usage pack part %q in %s", field, file)
		}
		parts[tag], data = data[:n], data[n:]
	}
	if len(data) != 0 || parts["u"] == nil || parts["v"] == nil {
		t.Fatalf("incomplete usage pack: %s", file)
	}
	return parts
}

func TestNativePromotionExportsCurrentArtifacts(t *testing.T) {
	c, cc := startCachePolicyCase(t), newNativeRouteCC(t, true)
	tree := func() string {
		root := nativeRouteTree(t, "")
		nativeRouteWrite(t, filepath.Join(root, "Nat0/Slow.lean"), "import Nat0.Use\ndef slow : Nat := zero\n", 0644)
		nativeRouteWrite(t, filepath.Join(root, "Nat0.lean"), "import Nat0.Tac\nimport Nat0.Use\nimport Nat0.Slow\n", 0644)
		return root
	}
	const edited = nativeRouteUse2 + "\ndef promoted := two + 1\n"
	root := tree()
	const cutoff = "LAKE_USAGE_CUTOFF=1"
	calls := observeNativeRoute(c, nil)
	nativeRouteOK(t, c, root, cc, false, []string{cutoff}, "build", "Use2", "Nat0:shared")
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
	settings := append(nativeMigrationEnv(log), cutoff)
	nativeRouteOK(t, c, root, cc, true, settings, "build", "-o", manifest, "Use2", "Nat0:shared")
	requests, rows := calls(), nativeRouteLog(t, log)
	results := nativeRouteNativeResults(t, root, requests, rows, outputs)
	for path, got := range results {
		if got == old[path] {
			t.Errorf("%s was not replaced by the service output", path)
		}
	}
	nativeRouteInput(t, c, nativeRouteAction(t, requests, "src/Use2.lean"), nativeRouteLibrary, results[nativeRouteLibrary])
	nativeRouteInput(t, c, nativeRouteAction(t, requests, slowPlugin.wire), slowObj.wire, results[slowObj.wire])
	nativeRouteInput(t, c, nativeRouteAction(t, requests, "src/Nat0.lean"), slowPlugin.wire, results[slowPlugin.wire])
	records := map[string]nativeRouteRow{}
	wantExport := map[string]string{}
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
		readBack = append(readBack, output.checkout)
	}
	for _, mod := range []string{"Nat0/Tac", "Nat0/Use", "Nat0/Slow", "Nat0", "Use2"} {
		lib, ir := "lib/lean/"+mod, "ir/"+mod
		stem := filepath.Join(root, nativeRouteBuildDir, lib)
		call := nativeRouteAction(t, requests, "src/"+mod+".lean")
		trace, data := readNativeMigrationTrace(t, c, stem, call)
		var outs, cached map[string]json.RawMessage
		integrityOK(t, json.Unmarshal(trace.Outputs, &outs))
		integrityOK(t, json.Unmarshal(data, &cached))
		for _, key := range []string{"u", "v", "k", "kf"} {
			if outs[key] != nil || cached[key] != nil {
				t.Errorf("%s retained loose usage records or kept lineage under %q", mod, key)
			}
		}
		for _, ext := range []string{".usage", ".resolved", ".usekey"} {
			integrityAbsent(t, stem+ext)
		}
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
		var pack string
		integrityOK(t, json.Unmarshal(cached["p"], &pack))
		nativeMigrationCheckDescr(t, c, stem+".usepack", pack)
		parts := nativeMigrationPack(t, stem+".usepack")
		for tag, key := range map[string]string{"u": "usage", "v": "resolved"} {
			if got, want := digest.NewFromBlob(parts[tag]).String(), trace.Remote.Outputs[key].Digest; got != want {
				t.Errorf("%s usage pack part %s = %s, want service output %s", mod, tag, got, want)
			}
		}
		if part := parts["k"]; part != nil {
			var key struct{ Input string }
			integrityOK(t, json.Unmarshal(part, &key))
			if key.Input != trace.DepHash {
				t.Errorf("%s usage key refers to %s, not its promoted trace %s", mod, key.Input, trace.DepHash)
			}
		} else if mod == "Nat0/Tac" {
			t.Error("the promoted leaf is missing its usage key")
		}
		archive := filepath.Join(root, nativeRouteBuildDir, ir+".ltar")
		descr := strings.TrimSpace(string(nativeRouteRead(t, archive+".hash"))) + ".ltar"
		nativeMigrationCheckDescr(t, c, archive, descr)
		record(strings.ReplaceAll(mod, "/", "."), "lean", trace)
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
		nativeRouteOK(t, c, root, cc, true, append(nativeMigrationEnv(log), cutoff), args...)
		requireNativeMigrationReplay(t, nativeRouteLog(t, log), records, slices.Collect(maps.Keys(records)))
		traffic := calls()[before:]
		for _, call := range traffic {
			if i == 0 || !nativeRouteProbe(call.command) {
				t.Errorf("%v unexpectedly submitted %v", args, call.command.GetArguments())
			}
		}
		if len(traffic) > 1 {
			t.Errorf("%v sent %d requests; only one worker-version probe is allowed", args, len(traffic))
		}
		before += len(traffic)
	}
	if cc.calls(t) != localCalls {
		t.Fatal("promoted build replay ran a local compile or link")
	}

	beforeRestore := c.fake.executeCount.Load()
	// Transfer only the exported blobs; no loose checkout outputs or usage packs.
	fresh, stage := tree(), t.TempDir()
	nativeRouteWrite(t, filepath.Join(fresh, "Use2.lean"), edited, 0644)
	nativeRouteOK(t, c, root, cc, false, nil, "cache", "stage", manifest, stage)
	freshEnv := []string{cutoff, "LAKE_CACHE_DIR=" + t.TempDir()}
	readerDir := t.TempDir()
	readerCC := nativeRouteCC{filepath.Join(readerDir, "cc"), filepath.Join(readerDir, "calls")}
	nativeRouteWrite(t, readerCC.log, "", 0644)
	nativeRouteWrite(t, readerCC.path, `#!/bin/sh
case "$1" in
  -c|-shared) printf '%s\t%s\n' "$1" "$3" >> "$NATIVE_ROUTE_CC_LOG" ;;
esac
exec env -i PATH=/usr/bin:/bin /usr/bin/cc "$@"
`, 0755)
	nativeRouteOK(t, c, fresh, readerCC, false, freshEnv, "cache", "unstage", stage)
	out := nativeRouteOK(t, c, fresh, readerCC, false, freshEnv, "build", "Use2", "Nat0:shared")
	// The ordinary object trace includes the local compiler's identity.
	// Only objects may rebuild; Lake labels the exporting job ":c.o" too.
	for line := range strings.SplitSeq(out, "\n") {
		if _, built, ok := strings.Cut(line, "Built "); ok {
			fields := strings.Fields(built)
			if len(fields) == 0 || (!strings.HasSuffix(fields[0], ":c.o") && !strings.HasSuffix(fields[0], ":c.o.export")) {
				t.Errorf("fresh ordinary build compiled or linked a cached target: %s", line)
			}
		}
	}
	if strings.Contains(readerCC.calls(t), "-shared\t") || c.fake.executeCount.Load() != beforeRestore {
		t.Errorf("fresh archive restore linked a library or contacted the service:\n%s", out)
	}
	for _, rel := range readBack {
		integrityEqual(t, filepath.Join(fresh, nativeRouteBuildDir, rel),
			nativeRouteRead(t, filepath.Join(root, nativeRouteBuildDir, rel)))
	}
}
