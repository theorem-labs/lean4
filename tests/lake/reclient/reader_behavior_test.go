package fixtureloopback

import (
	"encoding/json"
	"errors"
	"maps"
	"os"
	"os/exec"
	"path/filepath"
	"runtime"
	"slices"
	"strings"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
)

const readerBuildDir = ".lake/build"

const readerValueSource = `module
/-! A module with a distinguishable value on each search path. -/
@[expose] public def readerValue : Nat := `

var readerImportExts = []string{"olean", "olean.server", "olean.private", "ir.sig", "ir"}

type lazyReaderFixture struct {
	*cachePolicyCase
	seed    string
	paths   []string
	outputs map[string]digest.Digest
	// keyRecords is the path of each module's key record in the seed's usage store
	keyRecords map[string]string
}

func readerOutputPath(mod, ext string) string {
	dir := "lib/lean/"
	if ext == "c" || ext == "bc" {
		dir = "ir/"
	}
	return dir + mod + "." + ext
}

func readerPaths(mod string, exts []string) []string {
	paths := make([]string, 0, len(exts))
	for _, ext := range exts {
		paths = append(paths, readerOutputPath(mod, ext))
	}
	return paths
}

func startLazyReaderFixture(t *testing.T) *lazyReaderFixture {
	t.Helper()
	f := &lazyReaderFixture{
		cachePolicyCase: startCachePolicyCase(t),
		outputs:         make(map[string]digest.Digest),
		keyRecords:      make(map[string]string),
	}
	f.seed = writeCacheTestTree(t, "readers", map[string]string{
		"M.lean": readerValueSource + "2\n",
		"P.lean": `module
public import M
/-! A reader root with a workspace import. -/
public def readerRoot : Nat := readerValue + 1
`,
		"Q.lean": `module
/-! An unrelated module whose native code is generated later. -/
public def unrelated : Nat := 9
`,
		"input/tool.txt":  "local input\n",
		"input/parts.txt": "local part\n",
	})
	readerWrite(t, f.seed, "lakefile.toml", `name = "readers"
[[lean_lib]]
name = "M"
[[lean_lib]]
name = "P"
[[lean_lib]]
name = "Q"
[lean_lib.leanOptions]
compiler.postponeCompile = true

[[input_file]]
name = "toolInput"
path = "input/tool.txt"
[[input_dir]]
name = "dirInput"
path = "input"
`)
	// Each compile's records are checked below, and the seed's compiles are first compiles, which record their
	// questions unless the environment turns that off (`ModulePreSetup.recordsQuestions`)
	seedEnv := []string{"LAKE_CACHE_DIR=" + f.cache, "LAKE_USAGE_FIRST_QUESTIONS=1"}
	out := f.lakeOK(t, f.seed, true, seedEnv, "build", "+M:elabArts", "+P:elabArts", "+Q:elabArts")
	if n := f.compiles.Load(); n != 3 {
		t.Fatalf("cold seed sent %d module compiles, want 3:\n%s", n, out)
	}
	features, err := f.leanCommand(t, f.seed, "", "--features")
	if err != nil {
		t.Fatalf("lean --features: %v\n%s", err, features)
	}
	for _, mod := range []string{"M", "P", "Q"} {
		tracePath := filepath.Join(f.seed, readerBuildDir, "lib/lean", mod+".trace")
		var trace struct{ Remote integrityServiceRecord }
		if err := json.Unmarshal(integrityRead(t, tracePath), &trace); err != nil {
			t.Fatalf("reading %s: %v", tracePath, err)
		}
		want := []string{"olean", "olean.server", "olean.private", "ilean"}
		if mod != "Q" {
			want = append(want, "ir.sig", "ir", "c")
		}
		if strings.Contains(features, "[LLVM]") {
			want = append(want, "bc")
		}
		for _, ext := range want {
			if _, ok := trace.Remote.Outputs[ext]; !ok {
				t.Fatalf("cold seed did not hold %s:%s", mod, ext)
			}
			key, err := digest.NewFromString(trace.Remote.Outputs[ext].Digest)
			if err != nil {
				t.Fatalf("invalid digest for %s:%s: %v", mod, ext, err)
			}
			f.outputs[readerOutputPath(mod, ext)] = key
		}
		stem := strings.TrimSuffix(tracePath, ".trace")
		record := usagePortRead[referenceReads](t, stem+".reads.json")
		if !record.Recorded || !record.Known || trace.Remote.Outputs["reads"].Digest == "" {
			t.Fatalf("cold seed lost %s's normalized or worker read record: %+v", mod, record)
		}
		for _, ext := range usageRecordKinds() {
			want := trace.Remote.Outputs[ext].Digest
			if ext == "qkeys" {
				// the key record goes into the store and stays beside no outputs (`Module.qkeysFile`)
				integrityAbsent(t, stem+".qkeys")
				olean, err := digest.NewFromString(trace.Remote.Outputs["olean"].Digest)
				integrityOK(t, err)
				entry := usageRequireEntry(t, f.cache, mod, stem, olean.Hash)
				if key, err := digest.NewFromString(want); err != nil || key.Hash != entry.Keys {
					t.Fatalf("%s:qkeys = %q, want the store entry's key record %s", mod, want, entry.Keys)
				}
				f.keyRecords[mod] = filepath.Join(usageStore(f.cache), "cas", entry.Keys)
				continue
			}
			if got := digest.NewFromBlob(integrityRead(t, stem+"."+ext)).String(); got != want {
				t.Fatalf("%s:%s = %s, want worker output %s", mod, ext, got, want)
			}
		}
	}
	f.paths = slices.Sorted(maps.Keys(f.outputs))
	f.checkFiles(t, f.seed, nil)
	f.checkReads(t, nil, nil)
	return f
}

func readerWrite(t *testing.T, root, rel, text string) {
	t.Helper()
	integrityOK(t, os.WriteFile(filepath.Join(root, rel), []byte(text), 0644))
}

func (f *lazyReaderFixture) checkout(t *testing.T) (string, []string) {
	t.Helper()
	root := t.TempDir()
	integrityOK(t, os.CopyFS(root, os.DirFS(f.seed)))
	f.checkFiles(t, root, nil)
	return root, []string{"LAKE_CACHE_DIR=" + t.TempDir()}
}

func (f *lazyReaderFixture) lakeRun(t *testing.T, root string, service bool, env []string, args ...string) (string, error) {
	t.Helper()
	return f.run(t, root, service, append([]string{
		"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_NO_BUILD_LOCK=0",
		"LEAN_PATH=", "LEAN_SRC_PATH=",
	}, env...), args...)
}

func (f *lazyReaderFixture) lakeOK(t *testing.T, root string, service bool, env []string, args ...string) string {
	t.Helper()
	out, err := f.lakeRun(t, root, service, env, args...)
	if err != nil {
		t.Fatalf("lake %v: %v\n%s", args, err, out)
	}
	return out
}

func (f *lazyReaderFixture) leanCommand(t *testing.T, dir, leanPath string, args ...string) (string, error) {
	t.Helper()
	cmd := exec.CommandContext(t.Context(), f.lean, args...)
	cmd.Dir = dir
	cmd.Env = append(os.Environ(), "LEAN_PATH="+leanPath, "LEAN_SRC_PATH=")
	out, err := cmd.CombinedOutput()
	return string(out), err
}

func (f *lazyReaderFixture) readCounts() map[digest.Digest]int {
	counts := make(map[digest.Digest]int)
	for _, key := range f.outputs {
		counts[key] = f.fake.CAS.BlobReads(key)
	}
	return counts
}

func (f *lazyReaderFixture) checkReads(t *testing.T, before map[digest.Digest]int, want []string) {
	t.Helper()
	wanted := make(map[digest.Digest]bool)
	for _, rel := range want {
		key, ok := f.outputs[rel]
		if !ok {
			t.Fatalf("no recorded output for %s", rel)
		}
		wanted[key] = true
	}
	empty := digest.NewFromBlob(nil)
	for _, rel := range f.paths {
		key := f.outputs[rel]
		n := 0
		if wanted[key] && key != empty {
			n = 1
		}
		if got := f.fake.CAS.BlobReads(key) - before[key]; got != n {
			t.Errorf("%s (%s): got %d blob reads, want %d", rel, key, got, n)
		}
	}
}

func (f *lazyReaderFixture) checkFiles(t *testing.T, root string, want []string) {
	t.Helper()
	for _, rel := range want {
		key, ok := f.outputs[rel]
		if !ok {
			t.Fatalf("no recorded output for %s", rel)
		}
		if got := digest.NewFromBlob(integrityRead(t, filepath.Join(root, readerBuildDir, rel))); got != key {
			t.Errorf("%s: got %s, want %s", rel, got, key)
		}
	}
	for _, rel := range f.paths {
		if !slices.Contains(want, rel) {
			integrityAbsent(t, filepath.Join(root, readerBuildDir, rel))
		}
	}
}

func (f *lazyReaderFixture) runReader(t *testing.T, root string, env, want []string, args ...string) string {
	t.Helper()
	before := f.readCounts()
	compiles := f.compiles.Load()
	out := f.lakeOK(t, root, true, env, args...)
	if n := f.compiles.Load() - compiles; n != 0 {
		t.Errorf("lake %v recompiled %d modules:\n%s", args, n, out)
	}
	f.checkFiles(t, root, want)
	f.checkReads(t, before, want)
	return out
}

func readerQueryPath(t *testing.T, root, output, want string) {
	t.Helper()
	path := strings.TrimSpace(output)
	if !filepath.IsAbs(path) {
		path = filepath.Join(root, path)
	}
	if filepath.Clean(path) != filepath.Join(root, want) {
		t.Fatalf("query returned %q, want %s", output, want)
	}
}

func requireReaderFailure(t *testing.T, out string, err error, diagnostic string) {
	t.Helper()
	var exit *exec.ExitError
	if !errors.As(err, &exit) || exit.ExitCode() <= 0 || !strings.Contains(out, diagnostic) {
		t.Fatalf("control should fail with %q: %v\n%s", diagnostic, err, out)
	}
}

func TestLazyServiceReaders(t *testing.T) {
	f := startLazyReaderFixture(t)
	mImports := readerPaths("M", readerImportExts)
	pImports := append(readerPaths("P", readerImportExts), mImports...)

	t.Run("file-facets", func(t *testing.T) {
		exts := []string{"olean", "olean.server", "olean.private", "ilean", "ir.sig", "ir", "c"}
		if _, ok := f.outputs["ir/M.bc"]; ok {
			exts = append(exts, "bc")
		}
		for _, ext := range exts {
			for _, command := range []string{"build", "query"} {
				t.Run(command+"-"+ext, func(t *testing.T) {
					root, env := f.checkout(t)
					want := readerOutputPath("M", ext)
					out := f.runReader(t, root, env, []string{want}, "-q", command, "+M:"+ext)
					if command == "query" {
						readerQueryPath(t, root, out, filepath.Join(readerBuildDir, want))
					}
				})
			}
		}
	})

	t.Run("metadata-and-local-targets", func(t *testing.T) {
		root, env := f.checkout(t)
		facets := []string{"input", "lean", "header", "imports", "transImports", "precompileImports", "importInfo", "presetup", "setup", "depTrace", "depHash", "deps", "elabArts", "importArts", "importAllArts", "exportInfo", "metaExportInfo"}
		for _, facet := range facets {
			t.Run(facet, func(t *testing.T) {
				out := f.runReader(t, root, env, nil, "-q", "query", "+P:"+facet)
				if facet == "lean" {
					readerQueryPath(t, root, out, "P.lean")
				}
			})
		}
		out := f.runReader(t, root, env, nil, "-q", "query", "toolInput")
		readerQueryPath(t, root, out, "input/tool.txt")
		out = f.runReader(t, root, env, nil, "-q", "--json", "query", "dirInput")
		var paths []string
		if err := json.Unmarshal([]byte(out), &paths); err != nil || len(paths) != 2 {
			t.Fatalf("query dirInput should return both local input paths: %v\n%s", err, out)
		}
		slices.Sort(paths)
		readerQueryPath(t, root, paths[0], "input/parts.txt")
		readerQueryPath(t, root, paths[1], "input/tool.txt")
		requests := f.fake.executeCount.Load()
		out = f.runReader(t, root, env, nil, "-q", "env", "printf", "%s", "missing.lean")
		if out != "missing.lean" {
			t.Fatalf("lake env without a source file returned %q", out)
		}
		if f.fake.executeCount.Load() != requests {
			t.Fatal("lake env without a source file contacted the worker")
		}
	})

	t.Run("lint", func(t *testing.T) {
		root, env := f.checkout(t)
		f.runReader(t, root, env, pImports, "lint", "--builtin-only", "P")
	})

	t.Run("shake", func(t *testing.T) {
		root, env := f.checkout(t)
		args := []string{"shake", "--force", "--keep-public", "P"}
		out, err := f.lakeRun(t, root, false, env, args...)
		requireReaderFailure(t, out, err, "P.olean")
		f.runReader(t, root, env, pImports, args...)
	})

	t.Run("editor-supplied-header", func(t *testing.T) {
		root, env := f.checkout(t)
		readerWrite(t, root, "Read.lean", "module\nimport Q\n/-! The editor supplies a different header. -/\n")
		header := `{"isModule":true,"imports":[{"module":"M","isMeta":false,"isExported":false,"importAll":true}]}`
		args := []string{"-q", "setup-file", "Read.lean", header, "--no-build", "--no-cache"}
		// A build that sends nothing takes the workers' runtime that a build recorded in this Lake cache. With none, no
		// output of the service counts as current (README, "Outputs the Service Holds")
		reads := f.readCounts()
		out, err := f.lakeRun(t, root, true, env, args...)
		nativeRouteExit(t, out, err, 3)
		f.checkReads(t, reads, nil)
		if !strings.Contains(out, "target is out-of-date and needs to be rebuilt") {
			t.Fatalf("a setup under no recorded runtime gave another error:\n%s", out)
		}
		f.runReader(t, root, env, nil, "build", "+M:elabArts")
		out = f.runReader(t, root, env, mImports, args...)
		var setup struct{ ImportArts map[string][][]string }
		if err := json.Unmarshal([]byte(out), &setup); err != nil {
			t.Fatalf("invalid editor setup: %v\n%s", err, out)
		}
		if _, ok := setup.ImportArts["Q"]; ok {
			t.Fatal("editor setup used the on-disk header instead of the supplied header")
		}
		parts := setup.ImportArts["M"]
		if len(parts) != 2 || len(parts[0]) != 3 || len(parts[1]) != 2 {
			t.Fatalf("editor setup omitted M's import artifacts: %v", parts)
		}
		for i, path := range append(slices.Clone(parts[0]), parts[1]...) {
			readerQueryPath(t, root, path, filepath.Join(readerBuildDir, mImports[i]))
		}
	})

	t.Run("external-import-closure", func(t *testing.T) {
		checkExternalReader(t, f, mImports)
	})

	t.Run("postponed-ir", func(t *testing.T) {
		root, env := f.checkout(t)
		generated := readerPaths("Q", []string{"ir", "ir.sig", "c"})
		for _, rel := range generated {
			integrityAbsent(t, filepath.Join(root, readerBuildDir, rel))
		}
		want := readerPaths("Q", []string{"olean", "olean.server", "olean.private"})
		f.runReader(t, root, env, want, "build", "+Q:irArts")
		for _, rel := range generated {
			if len(integrityRead(t, filepath.Join(root, readerBuildDir, rel))) == 0 {
				t.Errorf("local code generation produced an empty %s", rel)
			}
		}
	})

	t.Run("archives", func(t *testing.T) {
		checkReaderArchives(t, f)
	})
}

func checkExternalReader(t *testing.T, f *lazyReaderFixture, mImports []string) {
	t.Helper()
	reference, external := t.TempDir(), t.TempDir()
	for _, rel := range mImports {
		key := f.outputs[rel]
		data, ok := f.fake.CAS.Get(key)
		if !ok || digest.NewFromBlob(data) != key {
			t.Fatalf("missing seed artifact %s (%s)", rel, key)
		}
		integrityOK(t, os.WriteFile(filepath.Join(reference, filepath.Base(rel)), data, 0644))
	}
	readerWrite(t, external, "ReaderExternal.lean", `module
public import M
/-! A module compiled outside Lake that imports the workspace root. -/
@[expose] public def externalValue : Nat := readerValue
`)
	readerWrite(t, external, "M.lean", readerValueSource+"17\n")
	for _, fixture := range []struct{ module, leanPath string }{{"ReaderExternal", reference}, {"M", ""}} {
		out, err := f.leanCommand(t, external, fixture.leanPath, "-o", fixture.module+".olean", fixture.module+".lean")
		if err != nil {
			t.Fatalf("compiling %s outside Lake: %v\n%s", fixture.module, err, out)
		}
	}

	t.Run("env", func(t *testing.T) {
		root, env := f.checkout(t)
		env = append(env, "LEAN_PATH="+external)
		const source = `module
import ReaderExternal
/-! The held workspace root must win over the fallback provider. -/
example : externalValue = `
		readerWrite(t, root, "Read.lean", source+"17 := rfl\n")
		if out, err := f.leanCommand(t, root, external, "Read.lean"); err != nil {
			t.Fatalf("control did not load the fallback provider: %v\n%s", err, out)
		}
		readerWrite(t, root, "Read.lean", source+"2 := rfl\n")
		out, err := f.leanCommand(t, root, external, "Read.lean")
		requireReaderFailure(t, out, err, "externalValue")
		f.runReader(t, root, env, mImports, "env", f.lean, "Read.lean")
	})

	t.Run("shake", func(t *testing.T) {
		root, env := f.checkout(t)
		env = append(env, "LEAN_PATH="+external, "LEAN_SRC_PATH="+external)
		args := []string{"shake", "--force", "--keep-public", "ReaderExternal"}
		f.runReader(t, root, env, mImports, args...)
		lock := filepath.Join(root, ".lake", "build.lock")
		integrityOK(t, os.Remove(lock))
		before := f.readCounts()
		requests := f.fake.executeCount.Load()
		f.lakeOK(t, root, true, env, args...)
		f.checkReads(t, before, nil)
		f.checkFiles(t, root, mImports)
		integrityAbsent(t, lock)
		if f.fake.executeCount.Load() != requests {
			t.Fatal("Shake contacted the worker with every import already present")
		}
	})
}

func checkReaderArchives(t *testing.T, f *lazyReaderFixture) {
	t.Helper()
	var mOutputs []string
	for _, rel := range f.paths {
		if strings.HasPrefix(filepath.Base(rel), "M.") {
			mOutputs = append(mOutputs, rel)
		}
	}
	for _, command := range []string{"build", "query"} {
		t.Run(command+"-ltar", func(t *testing.T) {
			root, env := f.checkout(t)
			archive := filepath.Join(readerBuildDir, "ir/M.ltar")
			integrityAbsent(t, filepath.Join(root, archive))
			out := f.runReader(t, root, env, mOutputs, "-q", command, "+M:ltar")
			if command == "query" {
				readerQueryPath(t, root, out, archive)
			}
			if info := integrityStat(t, filepath.Join(root, archive)); !info.Mode().IsRegular() || info.Size() == 0 {
				t.Fatalf("invalid module archive: %v", info)
			}
		})
	}
	t.Run("pack-unpack", func(t *testing.T) {
		root, env := f.checkout(t)
		rel := filepath.Join(readerBuildDir, "lib/lean/loop")
		if runtime.GOOS != "windows" {
			integrityOK(t, os.Symlink(".", filepath.Join(root, rel)))
		}
		archive := filepath.Join(t.TempDir(), "build.tar.gz")
		f.runReader(t, root, env, f.paths, "pack", archive)

		extracted, extractedEnv := f.checkout(t)
		f.lakeOK(t, extracted, false, extractedEnv, "unpack", archive)
		f.checkFiles(t, extracted, f.paths)
		if runtime.GOOS != "windows" {
			link, err := os.Readlink(filepath.Join(extracted, rel))
			if err != nil || link != "." {
				t.Fatalf("package archive lost its directory symlink: %q, %v", link, err)
			}
		}
	})
}
