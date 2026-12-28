package fixtureloopback

import (
	"bytes"
	"crypto/sha256"
	"encoding/json"
	"fmt"
	"io"
	"io/fs"
	"maps"
	"os"
	"os/exec"
	"path/filepath"
	"slices"
	"sort"
	"strconv"
	"strings"
	"sync"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
)

type compileFixture struct {
	Platform map[string]string `json:"platform"`
	Actions  map[string]struct {
		Argv    []string          `json:"argv"`
	} `json:"actions"`
}

func copyFixtureTree(source, destination string) error {
	return filepath.WalkDir(source, func(path string, entry fs.DirEntry, walkErr error) error {
		if walkErr != nil {
			return walkErr
		}
		rel, err := filepath.Rel(source, path)
		if err != nil {
			return err
		}
		dst := filepath.Join(destination, rel)
		if entry.IsDir() {
			return os.MkdirAll(dst, 0755)
		}
		data, err := os.ReadFile(path)
		if err != nil {
			return err
		}
		return os.WriteFile(dst, data, 0644)
	})
}

const (
	plainFixtureInput   = "lake-fixture-read.txt"
	plainFixtureUnread  = "lake-fixture-unread.txt"
	plainFixtureDecoy   = "this neighboring input must not be read\n"
	plainFixturePayload = "contents of the selected fixture input\n"
	plainFixtureMessage = "read the selected fixture input"
)

const plainFixtureQuestionProbe = `import Lean.Util.ModuleUsage.Trace
import Lean.Util.ModuleUsage.Contrib
open Lean.ModuleUsage

def main (args : List String) : IO Unit := do
  let [tracePath, contribPath, moduleName, imported] := args
    | throw <| IO.userError "expected trace, contribution, module and import"
  let trace ← IO.ofExcept (Trace.decode? (← IO.FS.readBinFile tracePath))
  let contrib ← IO.ofExcept (Contrib.decode? (← IO.FS.readBinFile contribPath))
  unless trace.module.toString == moduleName && contrib.module.toString == moduleName do
    throw <| IO.userError s!"records describe {trace.module} and {contrib.module}, expected {moduleName}"
  unless trace.searchFree do
    throw <| IO.userError s!"{moduleName} loaded imports outside its sealed setup"
  unless imported.isEmpty || contrib.imports.any (fun imp => imp.module.toString == imported) do
    throw <| IO.userError s!"{moduleName} did not record its fixture import {imported}"
`

func plainFixtureOutput(files []*repb.OutputFile, suffix string) *repb.OutputFile {
	var found *repb.OutputFile
	for _, f := range files {
		if strings.HasSuffix(f.GetPath(), suffix) {
			if found != nil {
				return nil
			}
			found = f
		}
	}
	return found
}

func checkPlainFixtureRecords(t *testing.T, fake *actionRecorder, files []*repb.OutputFile, lean, decoder, module, imported string) {
	t.Helper()
	output := func(suffix string) ([]byte, digest.Digest) {
		t.Helper()
		f := plainFixtureOutput(files, suffix)
		if f == nil {
			t.Fatalf("%s: need exactly one worker artifact ending in %s", module, suffix)
		}
		key := digest.NewFromProtoUnvalidated(f.GetDigest())
		data, ok := fake.CAS.Get(key)
		if !ok || digest.NewFromBlob(data) != key {
			t.Fatalf("%s: invalid worker blob for %s", module, f.GetPath())
		}
		return data, key
	}

	messages, messagesDigest := output(".messages")
	if bytes.Contains(messages, []byte(plainFixtureMessage)) != (imported != "") {
		t.Fatalf("%s: diagnostics do not report the fixture input read correctly: %s", module, messages)
	}
	launcherDigests, _ := output(".digests.json")
	var byKind map[string]string
	integrityOK(t, json.Unmarshal(launcherDigests, &byKind))
	_, oleanDigest := output(".olean")
	for kind, key := range map[string]digest.Digest{"messages": messagesDigest, "olean": oleanDigest} {
		if want := fmt.Sprintf("%s:%d", key.Hash, key.Size); byKind[kind] != want {
			t.Fatalf("%s: launcher digest for %s = %q, worker bytes give %q", module, kind, byKind[kind], want)
		}
	}

	rawReads, _ := output("reads.json")
	var record struct {
		Cwd   string
		Reads [][]string
	}
	integrityOK(t, json.Unmarshal(rawReads, &record))
	if record.Cwd == "" {
		t.Fatalf("%s: missing compiler read evidence: %s", module, rawReads)
	}
	observed := map[string]bool{}
	openedInput := false
	for _, entry := range record.Reads {
		if len(entry) == 0 {
			continue
		}
		path := entry[0]
		if filepath.IsAbs(path) {
			rel, err := filepath.Rel(record.Cwd, path)
			if err != nil {
				continue
			}
			path = rel
		}
		path = filepath.Clean(path)
		observed[path] = true
		if path == plainFixtureInput && len(entry) > 1 && (entry[1] == "open" || entry[1] == "digest") {
			openedInput = true
		}
	}
	if openedInput != (imported != "") || observed[plainFixtureUnread] {
		t.Fatalf("%s: read record does not distinguish the selected and unread fixture inputs: %s", module, rawReads)
	}

	dir := t.TempDir()
	tracePath, contribPath := filepath.Join(dir, "module.qtrace"), filepath.Join(dir, "module.qcontrib")
	trace, _ := output(".qtrace")
	contrib, _ := output(".qcontrib")
	times, _ := output(".qtimes")
	if len(times) == 0 {
		t.Fatalf("%s: empty question timing record", module)
	}
	integrityOK(t, os.WriteFile(tracePath, trace, 0644))
	integrityOK(t, os.WriteFile(contribPath, contrib, 0644))
	if out, err := exec.CommandContext(t.Context(), lean, "--run", decoder, tracePath, contribPath, module, imported).CombinedOutput(); err != nil {
		t.Fatalf("decode worker question and contribution records for %s: %v\n%s", module, err, out)
	}
}

// Run Lake's current requests on the loopback worker in both recorded source profiles.
// TestStockFixture separately checks the archived Action, Command and input-root digests.
func TestPlainLakeFixture(t *testing.T) {
	fixture := os.Getenv("FIXTURE")
	lean := os.Getenv("LEAN_BIN")
	lake := os.Getenv("LAKE_BIN")
	tools := os.Getenv("RECLIENT_BIN")
	if fixture == "" || lean == "" || lake == "" || tools == "" {
		t.Fatal("set FIXTURE, LEAN_BIN, LAKE_BIN and RECLIENT_BIN")
	}
	lake, err := exec.LookPath(lake)
	if err != nil {
		t.Fatal(err)
	}
	lake, err = filepath.Abs(lake)
	if err != nil {
		t.Fatal(err)
	}
	lake, err = filepath.EvalSymlinks(lake)
	if err != nil {
		t.Fatal(err)
	}
	binary, err := os.Open(lake)
	if err != nil {
		t.Fatal(err)
	}
	hash := sha256.New()
	_, err = io.Copy(hash, binary)
	closeErr := binary.Close()
	if err != nil {
		t.Fatal(err)
	}
	if closeErr != nil {
		t.Fatal(closeErr)
	}
	receipt, err := json.Marshal(struct {
		Path   string `json:"path"`
		SHA256 string `json:"sha256"`
	}{lake, fmt.Sprintf("%x", hash.Sum(nil))})
	if err != nil {
		t.Fatal(err)
	}
	fmt.Printf("LAKE_FIXTURE_EXECUTABLE %s\n", receipt)
	prefix := filepath.Dir(filepath.Dir(lean))
	decoder := filepath.Join(t.TempDir(), "FixtureQuestions.lean")
	integrityOK(t, os.WriteFile(decoder, []byte(plainFixtureQuestionProbe), 0644))
	for _, manifest := range []string{"actions.json", "legacy-actions.json"} {
		t.Run(manifest, func(t *testing.T) {
			var profile compileFixture
			blob, err := os.ReadFile(filepath.Join(fixture, manifest))
			if err != nil {
				t.Fatal(err)
			}
			if err := json.Unmarshal(blob, &profile); err != nil {
				t.Fatal(err)
			}
			if len(profile.Actions) != 2 {
				t.Fatalf("need two fixture compiles, got %d", len(profile.Actions))
			}
			src := filepath.Join(fixture, "w")
			launcher := testLauncher(t)
			launcherBytes := integrityRead(t, launcher)
			sourceDir, remoteSysroot := "", ""
			sources := make(map[string]string, len(profile.Actions))
			sourceBytes := make(map[string][]byte, len(profile.Actions))
			names := make([]string, 0, len(profile.Actions))
			for name, action := range profile.Actions {
				if len(action.Argv) < 6 || !strings.HasSuffix(action.Argv[4], "/bin/lean") {
					t.Fatalf("%s fixture lacks the worker's Lean path: %v", name, action.Argv)
				}
				sysroot := strings.TrimSuffix(action.Argv[4], "/bin/lean")
				if remoteSysroot != "" && sysroot != remoteSysroot {
					t.Fatalf("%s fixture selects a different worker sysroot: %s", name, sysroot)
				}
				remoteSysroot = sysroot
				moduleSource := strings.ReplaceAll(name, ".", "/") + ".lean"
				for _, arg := range action.Argv[5:] {
					arg = strings.TrimPrefix(arg, "./")
					dir, found := strings.CutSuffix(arg, "/"+moduleSource)
					if arg == moduleSource {
						dir, found = ".", true
					}
					if !found {
						continue
					}
					if !filepath.IsLocal(arg) || (sourceDir != "" && sourceDir != dir) || sources[name] != "" {
						t.Fatalf("%s fixture has inconsistent source paths: %v", name, action.Argv)
					}
					sourceDir, sources[name] = dir, arg
				}
				if sources[name] == "" {
					t.Fatalf("%s fixture lacks a package-relative source: %v", name, action.Argv)
				}
				sourceBytes[name] = integrityRead(t, filepath.Join(src, sources[name]))
				names = append(names, name)
			}
			sort.Sort(sort.Reverse(sort.StringSlice(names)))
			leaf, consumer := names[0], names[1]
			sourceBytes[consumer] = append(sourceBytes[consumer], fmt.Sprintf(`
#eval show IO Unit from do
  unless (← IO.FS.readFile %q) == %q do
    throw (IO.userError "worker did not read the selected fixture bytes")
  IO.println %q
`, plainFixtureInput, plainFixturePayload, plainFixtureMessage)...)
			metadataOnly := func(path string) bool {
				return filepath.Base(path) == "reads.json" || launcherFile(path) || strings.HasSuffix(path, ".qtrace") ||
					strings.HasSuffix(path, ".qcontrib") || strings.HasSuffix(path, ".qtimes") || strings.HasSuffix(path, ".qkeys")
			}
			work := t.TempDir()
			worker := t.TempDir()
			fake := startRecorder(t, "lean")
			type compileResult struct {
				action digest.Digest
				files  []*repb.OutputFile
			}
			var mu sync.Mutex
			var compiles int
			results := map[string]compileResult{}
			ordinary := map[digest.Digest]string{}
			reads := func() int {
				mu.Lock()
				defer mu.Unlock()
				sum := 0
				for d, path := range ordinary {
					n := fake.CAS.BlobReads(d)
					if n != 0 {
						t.Logf("%s was read %d times", path, n)
					}
					sum += n
				}
				return sum
			}
			fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
				action := new(repb.Action)
				if err := fake.object(req.GetActionDigest(), action); err != nil {
					return nil, err
				}
				command := new(repb.Command)
				if err := fake.object(action.GetCommandDigest(), command); err != nil {
					return nil, err
				}
				args := command.GetArguments()
				if (len(args) == 2 && args[1] == "--githash") ||
					(len(args) > 3 && args[1] == "--run" && args[2] == "lakehash.lean") || isRuntimeProbe(args) {
					if isRuntimeProbe(args) {
						staged, err := archivePromotionInputs(&cachePolicyCase{fake: fake}, action.GetInputRootDigest(),
							command.GetWorkingDirectory())
						if err != nil || staged[launcherRel] != digest.NewFromBlob(launcherBytes) {
							return nil, fmt.Errorf("runtime probe does not stage the launcher's bytes at %s: %v", launcherRel, err)
						}
					}
					return fake.runCompiler(t.Context(), worker, lean, req)
				}
				if !isLeanCompile(args) {
					return nil, fmt.Errorf("unrecognized Lake action: %v", args)
				}
				name := ""
				for mod, rel := range sources {
					if slices.ContainsFunc(args, func(arg string) bool {
						return filepath.IsLocal(arg) && filepath.ToSlash(filepath.Clean(arg)) == rel
					}) {
						if name != "" {
							return nil, fmt.Errorf("request compiles both %s and %s: %v", name, mod, args)
						}
						name = mod
					}
				}
				if name == "" {
					return nil, fmt.Errorf("unrecognized Lake action: %v", args)
				}
				modulePath := strings.ReplaceAll(name, ".", "/")
				staged, err := archivePromotionInputs(&cachePolicyCase{fake: fake}, action.GetInputRootDigest(), command.GetWorkingDirectory())
				if err != nil {
					return nil, err
				}
				wantFiles := map[string][]byte{
					"src/" + modulePath + ".lean": sourceBytes[name],
					sources[name]:               sourceBytes[name],
					launcherRel:                 launcherBytes,
				}
				if name == consumer {
					wantFiles[plainFixtureInput] = []byte(plainFixturePayload)
					wantFiles[plainFixtureUnread] = []byte(plainFixtureDecoy)
				}
				for path, want := range wantFiles {
					d := staged[path]
					data, found := fake.CAS.Get(d)
					if d != digest.NewFromBlob(want) || !found || !bytes.Equal(data, want) {
						return nil, fmt.Errorf("%s: incorrect staged bytes at %s", name, path)
					}
				}
				if name == consumer {
					mu.Lock()
					producer := results[leaf]
					mu.Unlock()
					olean := plainFixtureOutput(producer.files, ".olean")
					if olean == nil {
						return nil, fmt.Errorf("%s: worker has no unique %s .olean to import", name, leaf)
					}
					key := digest.NewFromProtoUnvalidated(olean.GetDigest())
					found := false
					for path, stagedDigest := range staged {
						if strings.HasSuffix(path, ".olean") && stagedDigest == key {
							found = true
							break
						}
					}
					if !found {
						return nil, fmt.Errorf("%s: staged imports lack the worker's %s bytes (%s)", name, leaf, key)
					}
				}
				reply, err := fake.runCompiler(t.Context(), worker, lean, req)
				if err != nil {
					return nil, err
				}
				result := reply.GetResult()
				if result == nil || result.GetExitCode() != 0 {
					return nil, fmt.Errorf("%s: worker compile failed: %s%s", name, result.GetStdoutRaw(), result.GetStderrRaw())
				}
				for _, f := range result.GetOutputFiles() {
					d := digest.NewFromProtoUnvalidated(f.GetDigest())
					data, found := fake.CAS.Get(d)
					if !found || digest.NewFromBlob(data) != d {
						return nil, fmt.Errorf("%s: worker output %s does not match %s", name, f.GetPath(), d)
					}
				}
				mu.Lock()
				defer mu.Unlock()
				compiles++
				if _, found := results[name]; !found {
					results[name] = compileResult{digest.NewFromProtoUnvalidated(req.GetActionDigest()), result.GetOutputFiles()}
				}
				for _, f := range result.GetOutputFiles() {
					if !metadataOnly(f.GetPath()) {
						ordinary[digest.NewFromProtoUnvalidated(f.GetDigest())] = f.GetPath()
					}
				}
				return reply, nil
			}
			config := "name = \"neutral\"\nsrcDir = " + strconv.Quote(sourceDir) + "\n"
			config += fmt.Sprintf(`
[[input_file]]
name = "fixtureRead"
path = %q

[[input_file]]
name = "fixtureUnread"
path = %q
`, plainFixtureInput, plainFixtureUnread)
			if manifest == "legacy-actions.json" {
				config += "\n[[lean_lib]]\nname = \"Neutral\"\nneeds = [\"fixtureRead\", \"fixtureUnread\"]\n"
			} else {
				config += "\n[[lean_lib]]\nname = \"Leaf\"\n\n[[lean_lib]]\nname = \"Importer\"\nneeds = [\"fixtureRead\", \"fixtureUnread\"]\n"
			}
			// checkPlainFixtureRecords reads the question trace, which a compile returns only with LAKE_USAGE_FULL_TRACE=1
			env := append(os.Environ(), "LEAN_SYSROOT="+prefix, "LAKE_REMOTE_EXEC_LAZY=1", "LAKE_USAGE_FULL_TRACE=1",
				"LAKE_REMOTE_EXEC=grpc://"+fake.address, "LAKE_REMOTE_EXEC_SYSROOT="+remoteSysroot,
				"LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_TOOLCHAIN="+profile.Platform["toolchain"],
				"LAKE_REMOTE_EXEC_RECLIENT_DIR="+tools, "LAKE_REMOTE_EXEC_STATIC_LAUNCHER="+launcher,
				"GOMAXPROCS=4", "LEAN_NUM_THREADS=4", "LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR="+filepath.Join(work, "logs"),
				"LAKE_CACHE_DIR="+filepath.Join(work, "shared"), "LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1")
			run := func(tree string, args ...string) error {
				cmd := exec.CommandContext(t.Context(), lake, args...)
				cmd.Dir = tree
				cmd.Env = env
				out, err := cmd.CombinedOutput()
				if err != nil {
					return fmt.Errorf("%s: %w\n%s", args, err, out)
				}
				return nil
			}
			importer := filepath.FromSlash(sources[consumer])
			outputName := strings.ReplaceAll(leaf, ".", "/") + ".olean"
			missingFile := func(tree string) string { return filepath.Join(tree, ".lake", "build", "lib", "lean", outputName) }
			trees := make([]string, 10)
			for i := range trees {
				tree := filepath.Join(work, fmt.Sprintf("checkout-%d", i+1))
				trees[i] = tree
				for _, name := range names {
					file := filepath.Join(tree, filepath.FromSlash(sources[name]))
					if err := os.MkdirAll(filepath.Dir(file), 0755); err != nil {
						t.Fatal(err)
					}
					if err := os.WriteFile(file, sourceBytes[name], 0644); err != nil {
						t.Fatal(err)
					}
				}
				integrityOK(t, os.WriteFile(filepath.Join(tree, plainFixtureInput), []byte(plainFixturePayload), 0644))
				integrityOK(t, os.WriteFile(filepath.Join(tree, plainFixtureUnread), []byte(plainFixtureDecoy), 0644))
				if err := os.WriteFile(filepath.Join(tree, "lakefile.toml"), []byte(config), 0644); err != nil {
					t.Fatal(err)
				}
			}
			if err := run(trees[0], "build", "+"+consumer); err != nil {
				t.Fatal(err)
			}
			mu.Lock()
			coldCompiles := compiles
			firstResults := maps.Clone(results)
			mu.Unlock()
			if coldCompiles != 2 || len(firstResults) != 2 {
				t.Fatalf("cold build ran %d worker compiles for %d fixture modules, want two", coldCompiles, len(firstResults))
			}
			for _, name := range names {
				result := firstResults[name]
				imported := ""
				if name == consumer {
					imported = leaf
				}
				checkPlainFixtureRecords(t, fake, result.files, lean, decoder, name, imported)
				stem := strings.ReplaceAll(name, ".", "/")
				trace := lazyCoreTraceAt(t, trees[0], stem)
				if trace.Remote.Action != result.action.String() {
					t.Fatalf("%s trace records action %q, worker ran %s", name, trace.Remote.Action, result.action)
				}
				type outputIdentity struct {
					digest     string
					executable bool
				}
				produced := map[outputIdentity]int{}
				for _, f := range result.files {
					if launcherFile(f.GetPath()) {
						continue
					}
					produced[outputIdentity{digest.NewFromProtoUnvalidated(f.GetDigest()).String(), f.GetIsExecutable()}]++
				}
				recorded := map[outputIdentity]int{}
				for _, f := range trace.Remote.Outputs {
					recorded[outputIdentity{f.Digest, f.Executable}]++
				}
				if !maps.Equal(produced, recorded) {
					t.Errorf("%s trace does not bind the worker's output digests and modes: got %v, want %v", name, recorded, produced)
				}
			}
			var group sync.WaitGroup
			for _, tree := range trees[1:] {
				group.Go(func() {
					if err := run(tree, "build", "+"+consumer); err != nil {
						t.Error(err)
					}
				})
			}
			group.Wait()
			for _, tree := range trees {
				if _, err := os.Stat(missingFile(tree)); !os.IsNotExist(err) {
					t.Fatalf("build fetched an unread output: %v", err)
				}
			}
			if reads() != 0 {
				t.Fatalf("build sent %d blob reads before a local reader", reads())
			}
			leanPlain := func(tree string) error {
				cmd := exec.CommandContext(t.Context(), lean, importer)
				cmd.Dir = tree
				cmd.Env = append(os.Environ(), "LEAN_PATH="+filepath.Join(tree, ".lake", "build", "lib", "lean"))
				out, err := cmd.CombinedOutput()
				if err != nil {
					return fmt.Errorf("%w: %s", err, out)
				}
				if !bytes.Contains(out, []byte(plainFixtureMessage)) {
					return fmt.Errorf("local compiler did not read the fixture input: %s", out)
				}
				return nil
			}
			if err := leanPlain(trees[9]); err == nil || !strings.Contains(err.Error(), ".olean") {
				t.Fatalf("missing-output control did not fail for the required import: %v", err)
			}
			cold := make(chan struct{})
			for _, tree := range trees[8:] {
				group.Go(func() {
					<-cold
					if err := run(tree, "fetch-imports", importer); err != nil {
						t.Error(err)
						return
					}
					if err := leanPlain(tree); err != nil {
						t.Error(err)
					}
				})
			}
			close(cold)
			group.Wait()
			var leafDigest digest.Digest
			for _, out := range firstResults[leaf].files {
				if metadataOnly(out.Path) {
					continue
				}
				d := digest.NewFromProtoUnvalidated(out.Digest)
				if strings.HasSuffix(out.GetPath(), ".olean") {
					leafDigest = d
					if n := fake.CAS.BlobReads(d); n != 1 {
						t.Fatalf("concurrent cold readers fetched %q %d times, want one", out.Path, n)
					}
				}
				if n := fake.CAS.BlobReads(d); n > 1 {
					t.Errorf("concurrent cold readers fetched %q %d times", out.Path, n)
				}
			}
			if leafDigest == (digest.Digest{}) {
				t.Fatalf("worker did not produce an .olean for %s", leaf)
			}
			afterFirst := reads()
			if afterFirst == 0 {
				t.Fatal("first reader fetched nothing")
			}
			first, err := os.Stat(missingFile(trees[9]))
			if err != nil {
				t.Fatal(err)
			}
			if got := digest.NewFromBlob(integrityRead(t, missingFile(trees[9]))); got != leafDigest {
				t.Fatalf("cold reader materialized %s, want worker output %s", got, leafDigest)
			}
			for _, tree := range trees[:8] {
				group.Go(func() {
					if err := run(tree, "fetch-imports", importer); err != nil {
						t.Error(err)
						return
					}
					if err := leanPlain(tree); err != nil {
						t.Error(err)
					}
					info, err := os.Stat(missingFile(tree))
					if err != nil || !os.SameFile(first, info) {
						t.Errorf("checkout lacks the shared inode: %s %v", tree, err)
					}
				})
			}
			group.Wait()
			if second, err := os.Stat(missingFile(trees[8])); err != nil || !os.SameFile(first, second) {
				t.Errorf("concurrent cold checkouts lack a shared inode: %v", err)
			}
			for i, args := range [][]string{
				{"env", "lean", importer},
				{"lean", importer},
				{"setup-file", importer},
			} {
				file := missingFile(trees[i])
				if err := os.Remove(file); err != nil {
					t.Fatal(err)
				}
				if err := run(trees[i], args...); err != nil {
					t.Fatal(err)
				}
				if got, err := os.Stat(file); err != nil || !os.SameFile(first, got) {
					t.Fatalf("%s did not prepare the shared import: %v", args[0], err)
				}
			}
			if reads() != afterFirst {
				t.Errorf("first reader fetched %d blobs; subsequent readers fetched %d", afterFirst, reads()-afterFirst)
			}
			// Put an identical private file in one checkout. A successful build must
			// restore the shared inode, not merely observe that the bytes match.
			private := missingFile(trees[0])
			bytes, err := os.ReadFile(private)
			if err != nil {
				t.Fatal(err)
			}
			tmp, err := os.CreateTemp(filepath.Dir(private), "relink-control-")
			if err != nil {
				t.Fatal(err)
			}
			if _, err := tmp.Write(bytes); err != nil {
				t.Fatal(err)
			}
			if err := tmp.Close(); err != nil {
				t.Fatal(err)
			}
			if err := os.Rename(tmp.Name(), private); err != nil {
				t.Fatal(err)
			}
			if file, err := os.Stat(private); err != nil || os.SameFile(first, file) {
				t.Fatalf("private-copy control did not split the inode: %v", err)
			}
			if err := run(trees[0], "build", "+"+consumer); err != nil {
				t.Fatal(err)
			}
			if file, err := os.Stat(private); err != nil || !os.SameFile(first, file) {
				t.Errorf("an up-to-date build left a private copy: %v", err)
			}
			var entry string
			err = filepath.WalkDir(filepath.Join(work, "shared", "artifacts"), func(path string, d fs.DirEntry, err error) error {
				if err != nil || d.IsDir() {
					return err
				}
				info, err := d.Info()
				if err == nil && os.SameFile(first, info) {
					entry = path
					return fs.SkipAll
				}
				return err
			})
			if err != nil || entry == "" {
				t.Fatalf("did not find the output's shared cache entry: %v", err)
			}
			if err := os.WriteFile(entry+".bad", []byte("not the digest that Lake expects"), 0644); err != nil {
				t.Fatal(err)
			}
			if err := os.Rename(entry+".bad", entry); err != nil {
				t.Fatal(err)
			}
			if err := os.Remove(private); err != nil {
				t.Fatal(err)
			}
			if err := run(trees[0], "fetch-imports", importer); err != nil {
				t.Fatal(err)
			}
			if verified, err := os.ReadFile(private); err != nil || digest.NewFromBlob(verified) != digest.NewFromBlob(bytes) {
				t.Fatalf("reader accepted an invalid cache entry: %v", err)
			}
			if reads() != afterFirst+1 {
				t.Errorf("replacing one bad cache entry caused %d network reads", reads()-afterFirst)
			}
			t.Logf("concurrent checkout builds downloaded no artifacts; all ten local readers used one shared inode")
		})
	}
}
