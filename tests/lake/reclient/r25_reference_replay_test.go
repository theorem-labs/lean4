package fixtureloopback

import (
	"bytes"
	"encoding/hex"
	"encoding/json"
	"errors"
	"fmt"
	"io"
	"os"
	"os/exec"
	"path/filepath"
	"reflect"
	"slices"
	"strings"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	"google.golang.org/grpc"
)

const (
	r25ReferenceLeanHash   = "507b0038b984754789bc0ac558e883261635eae2"
	r25ReferenceLibrarySHA = "250e9dffcc6d864f2241c16f18d6889bd173256e8bbdf06e7b547f83d9008e94"
	r25ReferenceA          = "/-! The input to the cutoff fixture. -/\ndef a : Nat := 1\n"
	r25ReferenceEdit       = "\ndef unused : Nat := 0\n"
	r25ReferenceImage      = "sha256:0000000000000000000000000000000000000000000000000000000000000001"
)

var r25ReferenceModules = []string{"T.A", "T.B"}

func r25ReferenceTree(t *testing.T) string {
	t.Helper()
	root := t.TempDir()
	integrityOK(t, os.Mkdir(filepath.Join(root, "T"), 0755))
	for path, text := range map[string]string{
		"lakefile.toml": "name = \"cutoff\"\n[[lean_lib]]\nname = \"T\"\n",
		"T/A.lean":      r25ReferenceA,
		"T/B.lean":      "import T.A\n/-! A user of `a` that emits a message during compilation. -/\ndef b : Nat := a + 1\n#eval s!\"B-eval-marker a={a}\"\n",
		"T/C.lean":      "import T.B\n/-! A client of `B` that also uses `a` through the transitive import. -/\ndef c : Nat := b + a\n",
	} {
		nativeRouteWrite(t, filepath.Join(root, path), text, 0644)
	}
	return root
}

func r25ReferenceDigest(t *testing.T, path string) digest.Digest {
	t.Helper()
	d, err := digest.NewFromFile(path)
	integrityOK(t, err)
	return d
}

type r25ReferenceTrace struct {
	Remote   nativeMigrationRecord
	metadata any
	files    map[string][]byte
	pack     map[string][]byte
	packFile []byte
}

func r25ReferenceReadTrace(t *testing.T, root, mod string) r25ReferenceTrace {
	t.Helper()
	stem := usagePortStem(root, mod)
	var raw struct{ Remote json.RawMessage }
	integrityOK(t, json.Unmarshal(integrityRead(t, stem+".trace"), &raw))
	trace := r25ReferenceTrace{files: make(map[string][]byte)}
	integrityOK(t, json.Unmarshal(raw.Remote, &trace.Remote))
	decoder := json.NewDecoder(bytes.NewReader(raw.Remote))
	decoder.UseNumber()
	integrityOK(t, decoder.Decode(&trace.metadata))
	if trace.Remote.Action == "" || len(trace.Remote.Outputs) == 0 {
		t.Fatalf("%s has no service record: %s", mod, raw.Remote)
	}
	// The pinned r25.6 Module.lean:3567–3581 passes both compiler records
	// to packUsageRecords even without a usekey. This is not the record-free
	// release seed expected by remoteExecUsageKeep/test.sh:443–445.
	trace.pack = usagePortPacked(t, stem)
	trace.packFile = integrityRead(t, stem+".usepack")
	for tag, ext := range map[string]string{"u": "usage", "v": "resolved"} {
		if body := trace.pack[tag]; len(body) == 0 || digest.NewFromBlob(body).String() != trace.Remote.Outputs[ext].Digest {
			t.Fatalf("%s: packed %s does not match the compiler output in Action %s", mod, ext, trace.Remote.Action)
		}
	}
	for _, ext := range []string{"olean", "ilean", "c"} {
		if trace.Remote.Outputs[ext].Digest == "" {
			t.Fatalf("%s: Action %s did not record .%s", mod, trace.Remote.Action, ext)
		}
	}
	for ext, output := range trace.Remote.Outputs {
		path := stem + "." + ext
		switch ext {
		case "usage", "resolved":
			continue
		case "c", "bc":
			path = filepath.Join(root, ".lake/build/ir", strings.ReplaceAll(mod, ".", "/")+"."+ext)
		}
		data := integrityRead(t, path)
		if digest.NewFromBlob(data).String() != output.Digest || (integrityStat(t, path).Mode()&0111 != 0) != output.Executable {
			t.Fatalf("%s: %s does not match the bytes and executable bit recorded by %s", mod, path, trace.Remote.Action)
		}
		trace.files[ext] = data
	}
	return trace
}

func r25ReferenceStockBuild(t *testing.T, lake, sysroot, bridge, root, cas, cache string, extra ...string) (map[string]nativeRouteRow, []string) {
	t.Helper()
	logDir := t.TempDir()
	requests, outcomes := filepath.Join(logDir, "bridge.jsonl"), filepath.Join(logDir, "lake.jsonl")
	args := append([]string{"-d", root, "build"}, extra...)
	cmd := exec.CommandContext(t.Context(), lake, append(args, "T.B")...)
	cmd.Dir = root
	for _, e := range os.Environ() {
		if !strings.HasPrefix(e, "LAKE_") && !strings.HasPrefix(e, "FAKE_") && !strings.HasPrefix(e, "LEAN_") {
			cmd.Env = append(cmd.Env, e)
		}
	}
	cmd.Env = append(cmd.Env, "LEAN_SYSROOT="+sysroot, "LAKE_REMOTE_EXEC_SYSROOT="+sysroot,
		"LAKE_REMOTE_EXEC=grpc://fake:1", "LAKE_REMOTE_EXEC_CLIENT="+bridge, "LAKE_REMOTE_EXEC_FALLBACK=fail",
		"LAKE_REMOTE_EXEC_TOOLCHAIN="+r25ReferenceImage, "LAKE_REMOTE_EXEC_LAZY=0",
		"LAKE_USAGE_CUTOFF=1", "LAKE_ARTIFACT_CACHE=false", "LAKE_CACHE_DIR="+cache,
		"LAKE_CONFIG="+filepath.Join(logDir, "no-config.toml"),
		"FAKE_CAS="+cas, "FAKE_LOG="+requests, "LAKE_REMOTE_EXEC_LOG="+outcomes, "TMPDIR="+logDir)
	if out, err := cmd.CombinedOutput(); err != nil {
		receipt, _ := os.ReadFile(requests)
		t.Fatalf("stock Lake through %s: %v\n%s\nbridge receipt:\n%s", bridge, err, out, receipt)
	}
	var runs []string
	var hello, materialized bool
	decoder := json.NewDecoder(bytes.NewReader(integrityRead(t, requests)))
	for {
		var row struct {
			Method, Answer, ToolchainGithash string
			Reachable, ToolchainVerified     bool
			Params                           struct{ Target string }
		}
		err := decoder.Decode(&row)
		if err == io.EOF {
			break
		}
		integrityOK(t, err)
		hello = hello || row.Answer == "hello" && row.Reachable && row.ToolchainVerified && row.ToolchainGithash == r25ReferenceLeanHash
		materialized = materialized || row.Answer == "materialize"
		if row.Method == "run" {
			runs = append(runs, row.Params.Target)
		}
	}
	if !hello || !materialized || len(runs) == 0 {
		t.Fatalf("stock bridge did not verify the matched compiler, run and materialize: hello=%t materialize=%t runs=%v", hello, materialized, runs)
	}
	t.Logf("stock bridge=%s githash=%s verified=%t materialized=%t runs=%v", bridge, r25ReferenceLeanHash, hello, materialized, runs)
	return nativeRouteLog(t, outcomes), runs
}

var errIdenticalR25Implementations = errors.New("stock and candidate Lake implementation libraries are identical")

func checkR25ReferenceLibraries(stock, candidate, candidateSHA string) error {
	hashes := [2]digest.Digest{}
	for i, root := range [...]string{stock, candidate} {
		dist := filepath.Join(root, "lib")
		implementation, err := digest.NewFromFile(filepath.Join(dist, "lean", "libLake_shared.so"))
		if err != nil {
			return err
		}
		alias, err := digest.NewFromFile(filepath.Join(dist, "libLake_shared.so"))
		if err != nil {
			return err
		}
		if implementation != alias {
			return fmt.Errorf("%s: Lake library alias %s does not match implementation %s", root, alias, implementation)
		}
		hashes[i] = implementation
	}
	if hashes[0] == hashes[1] {
		return errIdenticalR25Implementations
	}
	if hashes[0].Hash != r25ReferenceLibrarySHA || hashes[1].Hash != candidateSHA {
		return fmt.Errorf("Lake implementation SHA-256: reference %s, want %s; candidate %s, want %s",
			hashes[0].Hash, r25ReferenceLibrarySHA, hashes[1].Hash, candidateSHA)
	}
	return nil
}

func TestR25StockReleaseReferenceReplay(t *testing.T) {
	stockLake, sysroot := os.Getenv("C_SOURCE_REFERENCE_LAKE"), os.Getenv("C_SOURCE_REFERENCE_SYSROOT")
	if !filepath.IsAbs(stockLake) || !filepath.IsAbs(sysroot) || stockLake != filepath.Join(sysroot, "bin/lake") {
		t.Fatal("set C_SOURCE_REFERENCE_SYSROOT to the verified stock r25.6 overlay and C_SOURCE_REFERENCE_LAKE to its absolute bin/lake path")
	}
	cwd, err := os.Getwd()
	integrityOK(t, err)
	bridge := filepath.Join(cwd, "../tests/remoteExec/fake_lean_remote.py")
	if info, err := os.Stat(bridge); err != nil || !info.Mode().IsRegular() || info.Mode()&0111 == 0 {
		t.Fatalf("stock Lake requires the original executable protocol-1 fixture bridge at %s: %v", bridge, err)
	}
	if _, err := exec.LookPath("python3"); err != nil {
		t.Fatalf("%s requires python3 on PATH: %v", bridge, err)
	}
	coldCase := startCachePolicyCase(t)
	coldCalls := observeNativeRoute(coldCase, nil)
	wire := new(lazyCoreActionTraffic)
	migration := startCachePolicyCase(t, grpc.StatsHandler(wire))
	calls := observeNativeRoute(migration, nil)
	stockLean := filepath.Join(sysroot, "bin/lean")
	stockLeanDigest := r25ReferenceDigest(t, stockLean)
	if got := r25ReferenceDigest(t, migration.lean); got != stockLeanDigest {
		t.Fatalf("stock compiler %s (%s) is not the matched candidate compiler %s (%s)", stockLean, stockLeanDigest, migration.lean, got)
	}
	if err := checkR25ReferenceLibraries(sysroot, sysroot, r25ReferenceLibrarySHA); !errors.Is(err, errIdenticalR25Implementations) {
		t.Fatalf("the planted same-library pair was not refused: %v", err)
	}
	candidateSysroot := filepath.Dir(filepath.Dir(migration.lean))
	candidateSHA := os.Getenv("C_SOURCE_CANDIDATE_LIBLAKE_SHA256")
	if candidateSHA == "" {
		manifest := integrityRead(t, filepath.Join(candidateSysroot, "MANIFEST.sha256"))
		for _, line := range strings.Split(string(manifest), "\n") {
			fields := strings.Fields(line)
			if len(fields) != 2 || strings.TrimPrefix(strings.TrimPrefix(fields[1], "*"), "./") != "lib/lean/libLake_shared.so" {
				continue
			}
			if candidateSHA != "" {
				t.Fatal("the candidate manifest names libLake_shared.so more than once")
			}
			candidateSHA = fields[0]
		}
	}
	if decoded, err := hex.DecodeString(candidateSHA); err != nil || len(decoded) != 32 {
		t.Fatal("candidate implementation SHA-256 is not pinned in the installed manifest or test environment")
	}
	integrityOK(t, checkR25ReferenceLibraries(sysroot, candidateSysroot, candidateSHA))
	t.Logf("r25.6 stock Lake implementation=%s, candidate implementation=%s, matched compiler=%s (planted same-library pair rejected)",
		r25ReferenceLibrarySHA, candidateSHA, stockLeanDigest)

	stock, cold, control := r25ReferenceTree(t), r25ReferenceTree(t), r25ReferenceTree(t)
	stockCAS, stockCache := t.TempDir(), t.TempDir()
	stockRows, stockRuns := r25ReferenceStockBuild(t, stockLake, sysroot, bridge, stock, stockCAS, stockCache)
	if !slices.Equal(stockRuns, r25ReferenceModules) {
		t.Fatalf("stock seed bridge runs = %v, want %v", stockRuns, r25ReferenceModules)
	}
	usagePortRows(t, stockRows, map[string]string{"T.A": "executed", "T.B": "executed"})
	old := make(map[string]r25ReferenceTrace)
	for _, mod := range r25ReferenceModules {
		trace := r25ReferenceReadTrace(t, stock, mod)
		usagePortRowRecord(t, stockRows[mod], &trace.Remote)
		// The bridge hashes a JSON action line. Its /0 key names no REAPI Action.
		hash, size, ok := strings.Cut(trace.Remote.Action, "/")
		if !ok || len(hash) != 64 || size != "0" || !filepath.IsLocal(hash) {
			t.Fatalf("%s: expected a protocol-1 fake Action, got %q", mod, trace.Remote.Action)
		}
		result := usagePortRead[struct {
			Action   string
			ExitCode *int
			Cached   bool
		}](t, filepath.Join(stockCAS, "ac", hash))
		if result.Action != trace.Remote.Action || result.ExitCode == nil || *result.ExitCode != 0 || result.Cached {
			t.Fatalf("%s: original bridge did not execute the stock trace's Action: %+v", mod, result)
		}
		for _, ext := range []string{"usage", "resolved"} {
			d, err := digest.NewFromString(trace.Remote.Outputs[ext].Digest)
			integrityOK(t, err)
			if blob := r25ReferenceDigest(t, filepath.Join(stockCAS, d.Hash)); blob != d {
				t.Fatalf("%s: original bridge CAS has %s for .%s, want %s", mod, blob, ext, d)
			}
		}
		old[mod] = trace
		t.Logf("stock %s bridge Action=%s .usage=%s .resolved=%s usekey=%t", mod, trace.Remote.Action,
			trace.Remote.Outputs["usage"].Digest, trace.Remote.Outputs["resolved"].Digest, len(trace.pack["k"]) != 0)
	}

	t.Cleanup(func() {
		wire.mu.Lock()
		defer wire.mu.Unlock()
		for _, request := range wire.requests {
			for _, mod := range r25ReferenceModules {
				hash, _, _ := strings.Cut(old[mod].Remote.Action, "/")
				if request.action.Hash == hash {
					t.Errorf("unsafe cross-transport replay: %s requested the stock bridge's private Action %s for %s", request.method, request.action, mod)
				}
			}
		}
	})
	flags := []string{"LAKE_ARTIFACT_CACHE=0", "LAKE_RESTORE_ARTIFACTS=0", "LAKE_REMOTE_EXEC_LAZY=0",
		"LAKE_REMOTE_EXEC_TOOLCHAIN=" + r25ReferenceImage, "LAKE_USAGE_CUTOFF_KEEP=1",
		"LAKE_CONFIG=" + filepath.Join(t.TempDir(), "no-config.toml"), "LAKE_REMOTE_CACHE="}
	_, coldRows := usagePortBuild(t, coldCase, cold, true, flags, "T.B")
	usagePortRows(t, coldRows, map[string]string{"T.A": "executed", "T.B": "executed"})
	usagePortTargets(t, coldCalls(), "src/T/A.lean", "src/T/B.lean")
	for _, mod := range r25ReferenceModules {
		trace := r25ReferenceCandidateTrace(t, cold, mod, coldCalls(), coldRows[mod])
		for _, tag := range []string{"u", "v"} {
			if !bytes.Equal(old[mod].pack[tag], trace.pack[tag]) {
				t.Fatalf("%s: stock and reclient compilers produced different packed %s bytes", mod, tag)
			}
		}
		if len(old[mod].pack["k"]) > 0 {
			if len(trace.pack["k"]) == 0 {
				t.Fatalf("%s: stock seed has a usekey but candidate doesn't", mod)
			}
			local, input := usagePortKey(t, trace.pack["k"])
			if head := usagePortTraceAt(t, cold, mod); input != head.DepHash || local != head.LocalHash {
				t.Fatalf("%s: candidate usekey (%s, %s) does not describe its own trace (%s, %s)", mod, local, input, head.LocalHash, head.DepHash)
			}
		}
	}

	out, replay := usagePortBuild(t, migration, stock, true, flags, "T.B")
	if !strings.Contains(out, "Replayed T.B") || strings.Count(out, "B-eval-marker a=1") != 1 {
		t.Fatalf("candidate did not replay the stock module and its saved diagnostic exactly once:\n%s", out)
	}
	usagePortRows(t, replay, map[string]string{"T.A": "local-cache", "T.B": "local-cache"})
	var probeActions []digest.Digest
	for _, call := range calls() {
		if !nativeRouteProbe(call.command) {
			t.Fatalf("unchanged stock checkout sent a non-probe Action: %s %v", call.id, call.command.GetArguments())
		}
		probeActions = append(probeActions, call.id)
	}
	if len(probeActions) == 0 {
		t.Fatal("candidate replay did not verify the worker toolchain through reclient")
	}
	wire.mu.Lock()
	replayRequests := slices.Clone(wire.requests)
	wire.mu.Unlock()
	for _, request := range replayRequests {
		if !slices.Contains(probeActions, request.action) {
			t.Fatalf("unchanged stock checkout sent a non-probe %s for %s", request.method, request.action)
		}
	}
	for _, mod := range r25ReferenceModules {
		trace := r25ReferenceReadTrace(t, stock, mod)
		saved := old[mod]
		r25ReferenceSameOutputs(t, mod, saved, trace)
		if !bytes.Equal(saved.packFile, trace.packFile) {
			t.Fatalf("%s: unchanged replay rewrote the stock usage pack", mod)
		}
		usagePortRowRecord(t, replay[mod], &saved.Remote)
	}
	t.Logf("candidate replay: local-cache T.A,T.B; worker probes=%v; stock files and remote metadata unchanged", probeActions)

	controlCAS, controlCache := t.TempDir(), t.TempDir()
	controlSeed, controlRuns := r25ReferenceStockBuild(t, stockLake, sysroot, bridge, control, controlCAS, controlCache)
	usagePortRows(t, controlSeed, map[string]string{"T.A": "executed", "T.B": "executed"})
	if !slices.Equal(controlRuns, stockRuns) {
		t.Fatalf("stock edit control seeded different targets: %v vs %v", controlRuns, stockRuns)
	}
	for _, mod := range r25ReferenceModules {
		seed := r25ReferenceReadTrace(t, control, mod)
		if !reflect.DeepEqual(old[mod].files, seed.files) ||
			!bytes.Equal(old[mod].pack["u"], seed.pack["u"]) || !bytes.Equal(old[mod].pack["v"], seed.pack["v"]) ||
			(len(old[mod].pack["k"]) != 0) != (len(seed.pack["k"]) != 0) {
			t.Fatalf("%s: stock edit control did not start from equivalent compiler outputs and usage evidence", mod)
		}
	}
	for _, root := range []string{control, stock} {
		nativeRouteWrite(t, filepath.Join(root, "T/A.lean"), r25ReferenceA+r25ReferenceEdit, 0644)
	}
	stockEdit, stockEditRuns := r25ReferenceStockBuild(t, stockLake, sysroot, bridge, control, controlCAS, controlCache, "-v")
	wantB := stockEdit["T.B"].Result
	wantRuns, wantSources := []string{"T.A"}, []string{"src/T/A.lean"}
	switch wantB {
	case "kept":
		if len(old["T.B"].pack["k"]) == 0 {
			t.Fatal("stock importer without a usekey cannot justify a usage keep")
		}
	case "executed":
		wantRuns = append(wantRuns, "T.B")
		wantSources = append(wantSources, "src/T/B.lean")
	default:
		t.Fatalf("unexpected stock importer verdict after source edit: %+v", stockEdit["T.B"])
	}
	if !slices.Equal(stockEditRuns, wantRuns) {
		t.Fatalf("stock bridge runs after edit = %v, want %v", stockEditRuns, wantRuns)
	}
	wantRows := map[string]string{"T.A": "executed", "T.B": wantB}
	usagePortRows(t, stockEdit, wantRows)
	t.Logf("stock source edit: runs=%v T.A=%s T.B=%s", stockEditRuns, stockEdit["T.A"].Result, wantB)
	before := len(calls())
	out, edited := usagePortBuild(t, migration, stock, true, flags, "T.B")
	usagePortRows(t, edited, wantRows)
	editCalls := calls()[before:]
	usagePortTargets(t, editCalls, wantSources...)
	nativeRouteInput(t, migration, nativeRouteAction(t, editCalls, "src/T/A.lean"), "src/T/A.lean",
		digest.NewFromBlob([]byte(r25ReferenceA+r25ReferenceEdit)))
	for _, mod := range wantRuns {
		trace := r25ReferenceCandidateTrace(t, stock, mod, editCalls, edited[mod])
		ref := r25ReferenceReadTrace(t, control, mod)
		usagePortRowRecord(t, stockEdit[mod], &ref.Remote)
		for _, tag := range []string{"u", "v"} {
			if !bytes.Equal(ref.pack[tag], trace.pack[tag]) {
				t.Fatalf("%s: stock and candidate rebuilt different packed %s bytes after the edit", mod, tag)
			}
		}
		if len(trace.pack["k"]) == 0 {
			t.Fatalf("%s: edited candidate compile did not produce a usekey", mod)
		}
	}
	if wantB == "kept" {
		if !strings.Contains(out, "Replayed T.B") || strings.Count(out, "B-eval-marker a=1") != 1 {
			t.Fatalf("candidate keep lost the stock diagnostic:\n%s", out)
		}
		saved := old["T.B"]
		usagePortRowRecord(t, edited["T.B"], &saved.Remote)
		r25ReferenceSameOutputs(t, "T.B", saved, r25ReferenceReadTrace(t, stock, "T.B"))
	}
	t.Logf("source edit: stock protocol-1 runs=%v, candidate reclient module executes=%v, T.B=%s; no stock Action requested through REAPI", stockEditRuns, wantSources, wantB)
}

func r25ReferenceCandidateTrace(t *testing.T, root, mod string, calls []nativeRouteCall, row nativeRouteRow) r25ReferenceTrace {
	t.Helper()
	trace := r25ReferenceReadTrace(t, root, mod)
	usagePortRowRecord(t, row, &trace.Remote)
	source := strings.ReplaceAll(mod, ".", "/")
	call := nativeRouteAction(t, calls, "src/"+source+".lean")
	if trace.Remote.Action != call.id.String() || call.id.Size <= 0 {
		t.Fatalf("%s: candidate trace Action %q does not name the actual REAPI Execute %s", mod, trace.Remote.Action, call.id)
	}
	files := 0
	for _, output := range call.reply.GetResult().GetOutputFiles() {
		_, ext, ok := strings.Cut(output.GetPath(), source+".")
		if !ok {
			t.Fatalf("%s: unexpected worker output %s", mod, output.GetPath())
		}
		if ext == "messages" || ext == "digests.json" {
			if _, kept := trace.Remote.Outputs[ext]; kept {
				t.Fatalf("%s: launcher metadata %s was persisted as a compiled output", mod, output.GetPath())
			}
			continue
		}
		files++
		if recorded := trace.Remote.Outputs[ext]; recorded.Digest != digest.NewFromProtoUnvalidated(output.Digest).String() || recorded.Executable != output.IsExecutable {
			t.Fatalf("%s: worker output %s does not match the REAPI trace: %+v", mod, output.GetPath(), recorded)
		}
	}
	if files != len(trace.Remote.Outputs) {
		t.Fatalf("%s: worker returned %d ordinary files, trace records %d", mod, files, len(trace.Remote.Outputs))
	}
	t.Logf("candidate %s REAPI Action=%s .usage=%s .resolved=%s usekey=%t", mod, call.id,
		trace.Remote.Outputs["usage"].Digest, trace.Remote.Outputs["resolved"].Digest, len(trace.pack["k"]) != 0)
	return trace
}

func r25ReferenceSameOutputs(t *testing.T, mod string, old, current r25ReferenceTrace) {
	t.Helper()
	if !reflect.DeepEqual(old.metadata, current.metadata) || !reflect.DeepEqual(old.files, current.files) {
		t.Fatalf("%s: replay changed the original service metadata or compiler bytes", mod)
	}
}
