package fixtureloopback

import (
	"bytes"
	"encoding/hex"
	"encoding/json"
	"errors"
	"fmt"
	"os"
	"os/exec"
	"path/filepath"
	"reflect"
	"slices"
	"strings"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
)

const (
	r25ReferenceA    = "/-! The input to the cutoff fixture. -/\ndef a : Nat := 1\n"
	r25ReferenceEdit = "\ndef unused : Nat := 0\n"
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

// r25ReferenceReadTrace reads the service record of mod's trace and the parts it names. The record names the question
// trace exactly when the build ran with LAKE_USAGE_FULL_TRACE=1 (fullTrace). With restored (a module that a keep or a
// cache restore put back), the question trace is not required: Lake removes it, as no cache carries it
// (`Module.restoreContrib`), and it is compared only where its file is.
func r25ReferenceReadTrace(t *testing.T, root, mod string, fullTrace, restored bool) r25ReferenceTrace {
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
	required := []string{"olean", "ilean", "c", "reads", "qcontrib"}
	// The parts that the build folder keeps must be there with the recorded bytes; another recorded part (as `qkeys`, a
	// compile's key record, which Lake does not keep) only where its file is
	kept := []string{"olean", "ilean", "c", "qcontrib"}
	if fullTrace {
		required = append(required, "qtrace")
		if !restored {
			kept = append(kept, "qtrace")
		}
	} else if trace.Remote.Outputs["qtrace"].Digest != "" {
		t.Fatalf("%s: Action %s recorded .qtrace without LAKE_USAGE_FULL_TRACE=1", mod, trace.Remote.Action)
	}
	for _, ext := range required {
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
		if _, err := os.Stat(path); os.IsNotExist(err) && !slices.Contains(kept, ext) {
			continue
		}
		data := integrityRead(t, path)
		if digest.NewFromBlob(data).String() != output.Digest || (integrityStat(t, path).Mode()&0111 != 0) != output.Executable {
			t.Fatalf("%s: %s does not match the bytes and executable bit recorded by %s", mod, path, trace.Remote.Action)
		}
		trace.files[ext] = data
	}
	return trace
}

// referenceStockBuild runs the stock Lake against the service of c from its own release folder, as a pod whose image had
// the stock release ran it. LEAN_SYSROOT must be that folder, not the candidate's: with the candidate's, the stock Lake's
// runtime probe runs a `lean` of one folder with the libraries of the other, and `lean --runtime-digest` hashes each
// library outside the folder of the running `lean` (src/runtime/runtime_digest.cpp). The stock then pins another runtime
// (`--require-runtime`) than the candidate, every module action differs, and the candidate compiles again what the stock
// stored, though no build service sees such a mix. The service's folder is the one every build names
// (LAKE_REMOTE_EXEC_SYSROOT in flags), as the build service's toolchain entry names one folder for each client folder of
// this compiler; the candidate runs from its own folder, a copy of the stock one with the update laid over it. The stock
// Lake's own library comes from beside its bin/lake (its run path is `$ORIGIN/../lib`), and an empty LD_LIBRARY_PATH
// keeps another one from taking its place.
func referenceStockBuild(t *testing.T, c *cachePolicyCase, lake, root string, extra []string, args ...string) (string, map[string]nativeRouteRow) {
	t.Helper()
	candidate := c.lake
	c.lake = lake
	defer func() { c.lake = candidate }()
	return usagePortBuild(t, c, root, true, append(slices.Clone(extra), "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(lake)),
		"LD_LIBRARY_PATH="), args...)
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

// TestRouteLakeStockReferenceReplay is a route-lake check: the candidate Lake takes over what the stock release with the
// same compiler built against the same service. Only a Lake-only release has such a stock release. With none of
// referenceVariables set, the check is not applicable; with any of them set, it runs and fails on a missing one.
//
// The stock Lake builds T.B, and the service executes T.A and T.B. The candidate then builds T.B in that checkout and in
// a new one with an empty .lake and local cache: it executes no module, its outcomes name the stock's compiles, the
// bytes stay the stock's, and T.B's saved message comes once. After an edit of T/A.lean that T.B does not read, it
// compiles T.A and keeps T.B. The controls: an edit of the value that T.B reads compiles T.B too, and a service without
// the stock's results executes both modules, with the stock's Actions and bytes.
//
// It runs twice, each time on a service of its own: with LAKE_USAGE_FULL_TRACE=1, so that each compile returns its
// question trace too and the replay compares it (the shell suites' setting, tests/lake/tests/common.sh), and with
// LAKE_USAGE_FULL_TRACE=0, an ordinary build's setting. The setting is part of each compile's command, so the two passes
// check different Actions; the test fails if they do not.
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
	candidateLean := startCachePolicyCase(t).lean
	stockLean := filepath.Join(sysroot, "bin/lean")
	stockLeanDigest := r25ReferenceDigest(t, stockLean)
	if got := r25ReferenceDigest(t, candidateLean); got != stockLeanDigest || got.Hash != compilerSHA {
		t.Fatalf("compiler SHA-256: reference %s, candidate %s, pin %s", stockLeanDigest, got, compilerSHA)
	}
	for _, lean := range []string{stockLean, candidateLean} {
		out, err := exec.CommandContext(t.Context(), lean, "--githash").CombinedOutput()
		if err != nil || strings.TrimSpace(string(out)) != compilerHash {
			t.Fatalf("%s --githash: got %q (%v), want %s", lean, out, err, compilerHash)
		}
	}
	if err := checkR25ReferenceLibraries(sysroot, sysroot, referenceSHA, referenceSHA); !errors.Is(err, errIdenticalR25Implementations) {
		t.Fatalf("the planted same-library pair was not refused: %v", err)
	}
	candidateSysroot := filepath.Dir(filepath.Dir(candidateLean))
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

	actions := make(map[bool]string)
	for _, fullTrace := range []bool{true, false} {
		name := "OrdinaryBuild"
		if fullTrace {
			name = "FullTrace"
		}
		t.Run(name, func(t *testing.T) { actions[fullTrace] = r25ReferenceReplay(t, stockLake, sysroot, fullTrace) })
	}
	if actions[true] != "" && actions[true] == actions[false] {
		t.Fatalf("T.A has the Action %s with and without LAKE_USAGE_FULL_TRACE=1, so the second pass checked no other Action",
			actions[true])
	}
	t.Logf("the stock's Action of T.A: %s with LAKE_USAGE_FULL_TRACE=1, %s with 0", actions[true], actions[false])
}

// r25ReferenceReplay runs the replay of TestRouteLakeStockReferenceReplay on a service of its own, with
// LAKE_USAGE_FULL_TRACE=1 (fullTrace) or 0, and returns the stock's Action of T.A.
func r25ReferenceReplay(t *testing.T, stockLake, sysroot string, fullTrace bool) string {
	t.Helper()
	service := startCachePolicyCase(t)
	calls := observeNativeRoute(service, nil)
	// Every build names the service's folder, the stock release's, as the toolchain entry of the build service does, and
	// sets LAKE_USAGE_FULL_TRACE itself: the shell suites set it to 1 (tests/lake/tests/common.sh), run.sh leaves it unset
	fullTraceFlag := "LAKE_USAGE_FULL_TRACE=0"
	if fullTrace {
		fullTraceFlag = "LAKE_USAGE_FULL_TRACE=1"
	}
	flags := []string{"LAKE_REMOTE_EXEC_LAZY=0", "LAKE_CONFIG=" + filepath.Join(t.TempDir(), "no-config.toml"), "LAKE_REMOTE_CACHE=",
		"LAKE_REMOTE_EXEC_SYSROOT=" + sysroot, fullTraceFlag}
	stock := r25ReferenceTree(t)
	_, stockRows := referenceStockBuild(t, service, stockLake, stock, flags, "T.B")
	usagePortRows(t, stockRows, map[string]string{"T.A": "executed", "T.B": "executed"})
	usagePortTargets(t, calls(), "src/T/A.lean", "src/T/B.lean")
	old := make(map[string]r25ReferenceTrace)
	for _, mod := range r25ReferenceModules {
		old[mod] = r25ReferenceCandidateTrace(t, stock, mod, fullTrace, calls(), stockRows[mod])
		t.Logf("stock %s Action=%s .olean=%s", mod, old[mod].Remote.Action, old[mod].Remote.Outputs["olean"].Digest)
	}
	compiles := service.compiles.Load()

	takeOver := func(label, root string) {
		t.Helper()
		before := len(calls())
		out, rows := usagePortBuild(t, service, root, true, flags, "T.B")
		for _, call := range calls()[before:] {
			if !anyProbe(call.command) {
				t.Fatalf("%s: the candidate sent a module Action: %s %v", label, call.id, call.command.GetArguments())
			}
		}
		if n := service.compiles.Load(); n != compiles {
			t.Fatalf("%s: %d compiles, after the stock's %d", label, n, compiles)
		}
		if strings.Count(out, "B-eval-marker a=1") != 1 {
			t.Fatalf("%s: T.B's saved message did not come once:\n%s", label, out)
		}
		outcomes := make(map[string]string)
		for _, mod := range r25ReferenceModules {
			row, ok := rows[mod]
			if !ok || row.Result == "executed" || row.Result == "local" {
				t.Fatalf("%s: %s has the outcome %+v", label, mod, row)
			}
			outcomes[mod] = row.Result
			saved := old[mod]
			usagePortRowRecord(t, row, &saved.Remote)
			current := r25ReferenceReadTrace(t, root, mod, fullTrace, false)
			r25ReferenceCompareCompile(t, mod, saved, current)
			t.Logf("%s: %s trace record unchanged: %v", label, mod, reflect.DeepEqual(saved.metadata, current.metadata))
		}
		t.Logf("%s: outcomes %v, no module Action, the stock's compiles and bytes", label, outcomes)
	}
	takeOver("the stock checkout", stock)
	service.cache = filepath.Join(t.TempDir(), "cache")
	takeOver("a new checkout", r25ReferenceTree(t))

	nativeRouteWrite(t, filepath.Join(stock, "T/A.lean"), r25ReferenceA+r25ReferenceEdit, 0644)
	before := len(calls())
	decisions := filepath.Join(t.TempDir(), "edit.jsonl")
	out, rows := usagePortBuild(t, service, stock, true, append(slices.Clone(flags), "LAKE_USAGE_DECISIONS="+decisions), "T.B")
	usagePortRows(t, rows, map[string]string{"T.A": "executed", "T.B": "kept"})
	usageRequireKeptRow(t, stock, rows, "T.B")
	usagePortTargets(t, calls()[before:], "src/T/A.lean")
	if got := referenceDecisions(t, decisions); got["T.A"] != "compile" || got["T.B"] != "keep" {
		t.Fatalf("decisions after an edit that T.B does not read: %v", got)
	}
	if strings.Count(out, "B-eval-marker a=1") != 1 {
		t.Fatalf("the kept T.B lost its saved message:\n%s", out)
	}
	saved := old["T.B"]
	usagePortRowRecord(t, rows["T.B"], &saved.Remote)
	r25ReferenceCompareCompile(t, "T.B", saved, r25ReferenceReadTrace(t, stock, "T.B", fullTrace, true))
	t.Logf("an edit that T.B does not read: T.A executed, T.B kept with the stock's compile")

	nativeRouteWrite(t, filepath.Join(stock, "T/A.lean"), "def a : Nat := 9\n", 0644)
	before = len(calls())
	decisions = filepath.Join(t.TempDir(), "changed.jsonl")
	out, rows = usagePortBuild(t, service, stock, true, append(slices.Clone(flags), "LAKE_USAGE_DECISIONS="+decisions), "T.B")
	usagePortRows(t, rows, map[string]string{"T.A": "executed", "T.B": "executed"})
	usagePortTargets(t, calls()[before:], "src/T/A.lean", "src/T/B.lean")
	if got := referenceDecisions(t, decisions); got["T.B"] != "compile" {
		t.Fatalf("kept T.B after a change of the value that it reads: %v", got)
	}
	if strings.Count(out, "B-eval-marker a=9") != 1 || strings.Contains(out, "B-eval-marker a=1") {
		t.Fatalf("a change of the value that T.B reads did not make its message again:\n%s", out)
	}

	cold := startCachePolicyCase(t)
	coldCalls := observeNativeRoute(cold, nil)
	coldRoot := r25ReferenceTree(t)
	_, rows = usagePortBuild(t, cold, coldRoot, true, flags, "T.B")
	usagePortRows(t, rows, map[string]string{"T.A": "executed", "T.B": "executed"})
	usagePortTargets(t, coldCalls(), "src/T/A.lean", "src/T/B.lean")
	for _, mod := range r25ReferenceModules {
		trace := r25ReferenceCandidateTrace(t, coldRoot, mod, fullTrace, coldCalls(), rows[mod])
		r25ReferenceCompareCompile(t, mod, old[mod], trace)
		if trace.Remote.Action != old[mod].Remote.Action {
			t.Fatalf("a service without the stock's results: %s executed with Action %s, not the stock's %s", mod,
				trace.Remote.Action, old[mod].Remote.Action)
		}
		t.Logf("a service without the stock's results: %s executed, Action %s (the stock's: %s)", mod, trace.Remote.Action,
			old[mod].Remote.Action)
	}
	return old["T.A"].Remote.Action
}

func r25ReferenceCandidateTrace(t *testing.T, root, mod string, fullTrace bool, calls []nativeRouteCall, row nativeRouteRow) r25ReferenceTrace {
	t.Helper()
	trace := r25ReferenceReadTrace(t, root, mod, fullTrace, false)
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

func r25ReferenceCompareCompile(t *testing.T, mod string, reference, candidate r25ReferenceTrace) {
	t.Helper()
	// The version of a read record is that of the Lake that wrote it (`moduleReadsVersion`): the candidate can write a
	// later one than the reference, never an earlier one. The rest of the record must be the same.
	refReads, candReads := reference.reads, candidate.reads
	if candReads.Version < refReads.Version {
		t.Fatalf("%s: the candidate wrote a read record of version %d, before the reference's %d", mod, candReads.Version,
			refReads.Version)
	}
	refReads.Version, candReads.Version = 0, 0
	if !reflect.DeepEqual(refReads, candReads) {
		t.Fatalf("%s normalized reads differ: reference %s, candidate %s", mod, reference.readFile, candidate.readFile)
	}
	for _, ext := range []string{"olean", "ilean", "c", "qtrace", "qcontrib"} {
		if ext == "qtrace" && (candidate.files[ext] == nil || reference.Remote.Outputs[ext].Digest == "") {
			continue // a restored module's, or a build's without LAKE_USAGE_FULL_TRACE=1 (r25ReferenceReadTrace)
		}
		if len(reference.files[ext]) == 0 || !bytes.Equal(reference.files[ext], candidate.files[ext]) {
			t.Fatalf("%s: reference and candidate produced different .%s bytes", mod, ext)
		}
	}
}
