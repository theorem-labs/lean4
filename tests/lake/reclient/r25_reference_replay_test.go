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
	r25ReferenceA     = "/-! The input to the cutoff fixture. -/\ndef a : Nat := 1\n"
	r25ReferenceEdit  = "\ndef unused : Nat := 0\n"
	r25ReferenceImage = "sha256:0000000000000000000000000000000000000000000000000000000000000001"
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
	reads    referenceReads
	readFile []byte
}

type referenceReads struct {
	Version  int
	Known    bool
	Recorded bool
	First    []string
	Staged   []string
	Checks   [][]string
}

func referencePin(t *testing.T, name string, size int) string {
	t.Helper()
	value := os.Getenv(name)
	decoded, err := hex.DecodeString(value)
	if err != nil || len(decoded) != size || value != strings.ToLower(value) {
		t.Fatalf("set %s to the pinned %d-digit lowercase hexadecimal value", name, size*2)
	}
	return value
}

func referenceDecisions(t *testing.T, path string) map[string]string {
	t.Helper()
	decisions := make(map[string]string)
	for _, line := range bytes.Split(bytes.TrimSpace(integrityRead(t, path)), []byte("\n")) {
		var row struct{ Record, Module, Verdict string }
		integrityOK(t, json.Unmarshal(line, &row))
		if row.Record == "decision" {
			if row.Module == "" || row.Verdict == "" || decisions[row.Module] != "" {
				t.Fatalf("incomplete or duplicate decision in %s: %s", path, line)
			}
			decisions[row.Module] = row.Verdict
		}
	}
	if len(decisions) == 0 {
		t.Fatalf("no decisions in %s", path)
	}
	return decisions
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
	trace.readFile = integrityRead(t, stem+".reads.json")
	integrityOK(t, json.Unmarshal(trace.readFile, &trace.reads))
	if trace.reads.Version == 0 || !trace.reads.Recorded || !trace.reads.Known || len(trace.reads.First) != 0 {
		t.Fatalf("%s has no known normalized read record: %s", mod, trace.readFile)
	}
	for _, ext := range []string{"olean", "ilean", "c", "reads", "qtrace", "qcontrib"} {
		if trace.Remote.Outputs[ext].Digest == "" {
			t.Fatalf("%s: Action %s did not record .%s", mod, trace.Remote.Action, ext)
		}
	}
	for ext, output := range trace.Remote.Outputs {
		path := stem + "." + ext
		switch ext {
		case "reads":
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

func r25ReferenceStockBuild(t *testing.T, lake, sysroot, bridge, compilerHash, root, cas, cache, decisionLog string) (map[string]nativeRouteRow, []string) {
	t.Helper()
	logDir := t.TempDir()
	requests, outcomes := filepath.Join(logDir, "bridge.jsonl"), filepath.Join(logDir, "lake.jsonl")
	cmd := exec.CommandContext(t.Context(), lake, "-d", root, "build", "-v", "T.B")
	cmd.Dir = root
	for _, e := range os.Environ() {
		if !strings.HasPrefix(e, "LAKE_") && !strings.HasPrefix(e, "FAKE_") && !strings.HasPrefix(e, "LEAN_") {
			cmd.Env = append(cmd.Env, e)
		}
	}
	cmd.Env = append(cmd.Env, "LEAN_SYSROOT="+sysroot, "LAKE_REMOTE_EXEC_SYSROOT="+sysroot,
		"LAKE_REMOTE_EXEC=grpc://fake:1", "LAKE_REMOTE_EXEC_CLIENT="+bridge, "LAKE_REMOTE_EXEC_FALLBACK=fail",
		"LAKE_REMOTE_EXEC_TOOLCHAIN="+r25ReferenceImage, "LAKE_REMOTE_EXEC_LAZY=0",
		"LAKE_ARTIFACT_CACHE=false", "LAKE_CACHE_DIR="+cache, "LAKE_USAGE_DECISIONS="+decisionLog,
		"LAKE_CONFIG="+filepath.Join(logDir, "no-config.toml"),
		"FAKE_VERIFY_COMPILER="+filepath.Join(sysroot, "bin/lean"),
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
		hello = hello || row.Answer == "hello" && row.Reachable && row.ToolchainVerified && row.ToolchainGithash == compilerHash
		materialized = materialized || row.Answer == "materialize"
		if row.Method == "run" {
			runs = append(runs, row.Params.Target)
		}
	}
	if !hello || !materialized || len(runs) == 0 {
		t.Fatalf("stock bridge did not verify the matched compiler, run and materialize: hello=%t materialize=%t runs=%v", hello, materialized, runs)
	}
	t.Logf("stock bridge=%s githash=%s verified=%t materialized=%t runs=%v", bridge, compilerHash, hello, materialized, runs)
	return nativeRouteLog(t, outcomes), runs
}

var errIdenticalR25Implementations = errors.New("stock and candidate Lake implementation libraries are identical")

func checkR25ReferenceLibraries(stock, candidate, referenceSHA, candidateSHA string) error {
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
	if hashes[0].Hash != referenceSHA || hashes[1].Hash != candidateSHA {
		return fmt.Errorf("Lake implementation SHA-256: reference %s, want %s; candidate %s, want %s",
			hashes[0].Hash, referenceSHA, hashes[1].Hash, candidateSHA)
	}
	return nil
}

// referenceVariables are the inputs of TestRouteLakeStockReferenceReplay: the stock release that has the candidate's
// compiler, and its pins.
var referenceVariables = []string{"C_SOURCE_REFERENCE_SYSROOT", "C_SOURCE_REFERENCE_LAKE",
	"C_SOURCE_REFERENCE_LEAN_GITHASH", "C_SOURCE_REFERENCE_LEAN_SHA256", "C_SOURCE_REFERENCE_LIBLAKE_SHA256"}

// TestRouteLakeStockReferenceReplay is a route-lake check: the candidate Lake replays what the stock release with the
// same compiler left on the service. Only a Lake-only release has such a stock release. With none of
// referenceVariables set, the check is not applicable; with any of them set, it runs and fails on a missing one. It
// drives the stock Lake through the protocol-1 bridge (fake_lean_remote.py). A stock Lake that uses reclient, as
// r27.2's does, takes no such bridge, so r27.2 cannot be its reference.
func TestRouteLakeStockReferenceReplay(t *testing.T) {
	if !slices.ContainsFunc(referenceVariables, func(name string) bool { return os.Getenv(name) != "" }) {
		t.Skip("not applicable: a compiler release has no stock release with this compiler (route-lake check; inputs " +
			strings.Join(referenceVariables, ", ") + ")")
	}
	stockLake, sysroot := os.Getenv("C_SOURCE_REFERENCE_LAKE"), os.Getenv("C_SOURCE_REFERENCE_SYSROOT")
	if !filepath.IsAbs(stockLake) || !filepath.IsAbs(sysroot) || stockLake != filepath.Join(sysroot, "bin/lake") {
		t.Fatal("set C_SOURCE_REFERENCE_SYSROOT to the stock release with this compiler and C_SOURCE_REFERENCE_LAKE to its absolute bin/lake path")
	}
	compilerHash := referencePin(t, "C_SOURCE_REFERENCE_LEAN_GITHASH", 20)
	compilerSHA := referencePin(t, "C_SOURCE_REFERENCE_LEAN_SHA256", 32)
	referenceSHA := referencePin(t, "C_SOURCE_REFERENCE_LIBLAKE_SHA256", 32)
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
	if got := r25ReferenceDigest(t, migration.lean); got != stockLeanDigest || got.Hash != compilerSHA {
		t.Fatalf("compiler SHA-256: reference %s, candidate %s, pin %s", stockLeanDigest, got, compilerSHA)
	}
	for _, lean := range []string{stockLean, migration.lean} {
		out, err := exec.CommandContext(t.Context(), lean, "--githash").CombinedOutput()
		if err != nil || strings.TrimSpace(string(out)) != compilerHash {
			t.Fatalf("%s --githash: got %q (%v), want %s", lean, out, err, compilerHash)
		}
	}
	if err := checkR25ReferenceLibraries(sysroot, sysroot, referenceSHA, referenceSHA); !errors.Is(err, errIdenticalR25Implementations) {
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
	integrityOK(t, checkR25ReferenceLibraries(sysroot, candidateSysroot, referenceSHA, candidateSHA))
	t.Logf("reference Lake implementation=%s, candidate implementation=%s, matched compiler=%s (planted same-library pair rejected)",
		referenceSHA, candidateSHA, stockLeanDigest)

	stock, cold, control := r25ReferenceTree(t), r25ReferenceTree(t), r25ReferenceTree(t)
	stockCAS, stockCache := t.TempDir(), t.TempDir()
	migration.cache = stockCache
	stockRows, stockRuns := r25ReferenceStockBuild(t, stockLake, sysroot, bridge, compilerHash, stock, stockCAS, stockCache, "")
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
		for _, ext := range []string{"reads", "qtrace", "qcontrib"} {
			d, err := digest.NewFromString(trace.Remote.Outputs[ext].Digest)
			integrityOK(t, err)
			if blob := r25ReferenceDigest(t, filepath.Join(stockCAS, d.Hash)); blob != d {
				t.Fatalf("%s: original bridge CAS has %s for .%s, want %s", mod, blob, ext, d)
			}
		}
		old[mod] = trace
		t.Logf("stock %s bridge Action=%s .qtrace=%s .qcontrib=%s", mod, trace.Remote.Action,
			trace.Remote.Outputs["qtrace"].Digest, trace.Remote.Outputs["qcontrib"].Digest)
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
		"LAKE_REMOTE_EXEC_TOOLCHAIN=" + r25ReferenceImage,
		"LAKE_CONFIG=" + filepath.Join(t.TempDir(), "no-config.toml"), "LAKE_REMOTE_CACHE="}
	_, coldRows := usagePortBuild(t, coldCase, cold, true, flags, "T.B")
	usagePortRows(t, coldRows, map[string]string{"T.A": "executed", "T.B": "executed"})
	usagePortTargets(t, coldCalls(), "src/T/A.lean", "src/T/B.lean")
	for _, mod := range r25ReferenceModules {
		trace := r25ReferenceCandidateTrace(t, cold, mod, coldCalls(), coldRows[mod])
		r25ReferenceCompareCompile(t, mod, old[mod], trace)
	}

	out, replay := usagePortBuild(t, migration, stock, true, flags, "T.B")
	if !strings.Contains(out, "Replayed T.B") || strings.Count(out, "B-eval-marker a=1") != 1 {
		t.Fatalf("candidate did not replay the stock module and its saved diagnostic exactly once:\n%s", out)
	}
	usagePortRows(t, replay, map[string]string{"T.A": "local-cache", "T.B": "local-cache"})
	var probeActions []digest.Digest
	for _, call := range calls() {
		if !anyProbe(call.command) {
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
		usagePortRowRecord(t, replay[mod], &saved.Remote)
	}
	t.Logf("candidate replay: local-cache T.A,T.B; worker probes=%v; stock files and remote metadata unchanged", probeActions)

	controlCAS, controlCache := t.TempDir(), t.TempDir()
	controlSeed, controlRuns := r25ReferenceStockBuild(t, stockLake, sysroot, bridge, compilerHash, control, controlCAS, controlCache, "")
	usagePortRows(t, controlSeed, map[string]string{"T.A": "executed", "T.B": "executed"})
	if !slices.Equal(controlRuns, stockRuns) {
		t.Fatalf("stock edit control seeded different targets: %v vs %v", controlRuns, stockRuns)
	}
	for _, mod := range r25ReferenceModules {
		seed := r25ReferenceReadTrace(t, control, mod)
		r25ReferenceCompareCompile(t, mod, old[mod], seed)
	}
	for _, root := range []string{control, stock} {
		nativeRouteWrite(t, filepath.Join(root, "T/A.lean"), r25ReferenceA+r25ReferenceEdit, 0644)
	}
	refDecisions := filepath.Join(t.TempDir(), "reference-edit.jsonl")
	stockEdit, stockEditRuns := r25ReferenceStockBuild(t, stockLake, sysroot, bridge, compilerHash, control, controlCAS, controlCache, refDecisions)
	if !slices.Equal(stockEditRuns, []string{"T.A"}) {
		t.Fatalf("stock bridge runs after unused edit = %v, want [T.A]", stockEditRuns)
	}
	wantRows := map[string]string{"T.A": "executed", "T.B": "kept"}
	usagePortRows(t, stockEdit, wantRows)
	usageRequireKeptRow(t, control, stockEdit, "T.B")
	if got := referenceDecisions(t, refDecisions); got["T.A"] != "compile" || got["T.B"] != "keep" {
		t.Fatalf("stock unnecessary rebuild control: %v", got)
	}
	before := len(calls())
	candidateDecisions := filepath.Join(t.TempDir(), "candidate-edit.jsonl")
	out, edited := usagePortBuild(t, migration, stock, true, append(slices.Clone(flags), "LAKE_USAGE_DECISIONS="+candidateDecisions), "T.B")
	usagePortRows(t, edited, wantRows)
	usageRequireKeptRow(t, stock, edited, "T.B")
	editCalls := calls()[before:]
	usagePortTargets(t, editCalls, "src/T/A.lean")
	a := nativeRouteAction(t, editCalls, "src/T/A.lean")
	staged, err := archivePromotionInputs(migration, a.action.GetInputRootDigest(), a.command.GetWorkingDirectory())
	integrityOK(t, err)
	sourceDigest := digest.NewFromBlob([]byte(r25ReferenceA + r25ReferenceEdit))
	if staged["T/A.lean"] != sourceDigest || staged["src/T/A.lean"] != sourceDigest ||
		!slices.Contains(a.command.GetArguments(), "./T/A.lean") {
		t.Fatalf("candidate did not pass the staged edited source by its package-relative name: %v", a.command.GetArguments())
	}
	r25ReferenceCompareCompile(t, "T.A", r25ReferenceReadTrace(t, control, "T.A"),
		r25ReferenceCandidateTrace(t, stock, "T.A", editCalls, edited["T.A"]))
	if got := referenceDecisions(t, candidateDecisions); got["T.A"] != "compile" || got["T.B"] != "keep" {
		t.Fatalf("native-route decisions after unused edit: %v", got)
	}
	if !strings.Contains(out, "Replayed T.B") || strings.Count(out, "B-eval-marker a=1") != 1 {
		t.Fatalf("candidate keep lost the reference diagnostic:\n%s", out)
	}
	saved := old["T.B"]
	usagePortRowRecord(t, edited["T.B"], &saved.Remote)
	r25ReferenceSameOutputs(t, "T.B", saved, r25ReferenceReadTrace(t, stock, "T.B"))

	const changed = "def a : Nat := 9\n"
	for _, root := range []string{control, stock} {
		nativeRouteWrite(t, filepath.Join(root, "T/A.lean"), changed, 0644)
	}
	refDecisions = filepath.Join(t.TempDir(), "reference-changed.jsonl")
	changedRows, changedRuns := r25ReferenceStockBuild(t, stockLake, sysroot, bridge, compilerHash, control, controlCAS, controlCache, refDecisions)
	if !slices.Equal(changedRuns, r25ReferenceModules) {
		t.Fatalf("changing the value read by T.B ran %v, want %v", changedRuns, r25ReferenceModules)
	}
	wantCompile := map[string]string{"T.A": "executed", "T.B": "executed"}
	usagePortRows(t, changedRows, wantCompile)
	before = len(calls())
	candidateDecisions = filepath.Join(t.TempDir(), "candidate-changed.jsonl")
	out, edited = usagePortBuild(t, migration, stock, true, append(slices.Clone(flags), "LAKE_USAGE_DECISIONS="+candidateDecisions), "T.B")
	usagePortRows(t, edited, wantCompile)
	usagePortTargets(t, calls()[before:], "src/T/A.lean", "src/T/B.lean")
	for _, path := range []string{refDecisions, candidateDecisions} {
		if got := referenceDecisions(t, path); got["T.B"] != "compile" {
			t.Fatalf("reused a result after changing a value the importer read: %v", got)
		}
	}
	if strings.Count(out, "B-eval-marker a=9") != 1 || strings.Contains(out, "B-eval-marker a=1") {
		t.Fatalf("meaning-changing edit did not regenerate the importer diagnostic:\n%s", out)
	}
	for _, mod := range r25ReferenceModules {
		r25ReferenceCompareCompile(t, mod, r25ReferenceReadTrace(t, control, mod),
			r25ReferenceCandidateTrace(t, stock, mod, calls()[before:], edited[mod]))
	}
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
		path := output.GetPath()
		ext := "reads"
		if path != "reads.json" {
			var found bool
			_, ext, found = strings.Cut(path, source+".")
			if !found {
				t.Fatalf("%s: unexpected worker output %s", mod, path)
			}
		}
		if launcherFile(path) {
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
	return trace
}

func r25ReferenceSameOutputs(t *testing.T, mod string, old, current r25ReferenceTrace) {
	t.Helper()
	if !reflect.DeepEqual(old.metadata, current.metadata) || !reflect.DeepEqual(old.files, current.files) ||
		!bytes.Equal(old.readFile, current.readFile) {
		t.Fatalf("%s: replay changed the original service metadata or compiler bytes", mod)
	}
}

func r25ReferenceCompareCompile(t *testing.T, mod string, reference, candidate r25ReferenceTrace) {
	t.Helper()
	if !reflect.DeepEqual(reference.reads, candidate.reads) {
		t.Fatalf("%s normalized reads differ: reference %s, candidate %s", mod, reference.readFile, candidate.readFile)
	}
	for _, ext := range []string{"olean", "ilean", "c", "qtrace", "qcontrib"} {
		if len(reference.files[ext]) == 0 || !bytes.Equal(reference.files[ext], candidate.files[ext]) {
			t.Fatalf("%s: reference and candidate produced different .%s bytes", mod, ext)
		}
	}
}
