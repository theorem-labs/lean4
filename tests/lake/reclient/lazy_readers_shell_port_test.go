package fixtureloopback

import (
	"bytes"
	"debug/elf"
	"encoding/json"
	"fmt"
	"io/fs"
	"maps"
	"os"
	"os/exec"
	"path/filepath"
	"reflect"
	"regexp"
	"slices"
	"strings"
	"syscall"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc/codes"
)

func shellReaderCommand(c *cachePolicyCase, t *testing.T, root, stdin string, env []string, args ...string) (string, error) {
	t.Helper()
	cmd := exec.CommandContext(t.Context(), c.lake, args...)
	cmd.Dir = root
	cmd.Stdin = strings.NewReader(stdin)
	cmd.Env = shellReaderEnv(c, env)
	out, err := cmd.CombinedOutput()
	return string(out), err
}

func shellReaderEnv(c *cachePolicyCase, env []string) []string {
	return append(append(os.Environ(), "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(c.lean)), "GOMAXPROCS=2",
		"LAKE_REMOTE_EXEC=grpc://"+c.fake.address, "LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:"+strings.Repeat("0", 64),
		"LAKE_REMOTE_EXEC_STATIC_LAUNCHER="+c.launcher, "LAKE_REMOTE_EXEC_RECLIENT_DIR="+c.tools,
		"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_FALLBACK=fail",
		"LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1", "LAKE_NO_BUILD_LOCK=0", "LEAN_PATH=", "LEAN_SRC_PATH="), env...)
}

func shellReaderServe(t *testing.T, c *cachePolicyCase, root string, env []string, required ...string) (string, error, bool) {
	t.Helper()
	observer, err := filepath.Abs("../tests/remoteExec/serve_observed.py")
	integrityOK(t, err)
	marker := filepath.Join(t.TempDir(), "server-started")
	args := []string{observer, "--compiler", c.lean, "--marker", marker}
	for _, path := range required {
		args = append(args, "--require-file", filepath.Join(root, readerBuildDir, path))
	}
	cmd := exec.CommandContext(t.Context(), "python3", append(args, "--", c.lake, "serve")...)
	cmd.Dir, cmd.Env = root, shellReaderEnv(c, env)
	cmd.Cancel = func() error { return cmd.Process.Signal(os.Interrupt) }
	out, err := cmd.CombinedOutput()
	_, statErr := os.Stat(marker)
	if statErr != nil && !os.IsNotExist(statErr) {
		t.Fatal(statErr)
	}
	return string(out), err, statErr == nil
}

func TestLazyReadersShareVerifiedArtifactCache(t *testing.T) {
	f := startLazyReaderFixture(t)
	cache := t.TempDir()
	first, firstEnv := f.checkout(t)
	second, secondEnv := f.checkout(t)
	project := "module\nimport all M\n/-! Read a held module from a clean checkout. -/\nexample : readerValue = 2 := rfl\n"
	for _, root := range []string{first, second} {
		readerWrite(t, root, "Read.lean", project)
	}

	want := readerPaths("M", readerImportExts)
	f.runReader(t, first, append(firstEnv, "LAKE_CACHE_DIR="+cache), want, "fetch-imports", "Read.lean")
	before, compiles := f.readCounts(), f.compiles.Load()
	f.lakeOK(t, second, true, append(secondEnv, "LAKE_CACHE_DIR="+cache), "env", "lean", "Read.lean")
	f.checkFiles(t, second, want)
	f.checkReads(t, before, nil)
	if f.compiles.Load() != compiles {
		t.Fatal("the second reader reran a module producer")
	}

	rel := filepath.Join(readerBuildDir, readerOutputPath("M", "olean"))
	files := integrityFiles(t, filepath.Join(cache, "artifacts"), ".olean")
	if len(files) != 1 {
		t.Fatalf("expected one shared .olean, found %v", files)
	}
	entry := integrityStat(t, files[0])
	for _, root := range []string{first, second} {
		if !os.SameFile(entry, integrityStat(t, filepath.Join(root, rel))) {
			t.Errorf("%s does not link the verified shared inode", root)
		}
		trace := filepath.Join(readerBuildDir, "lib/lean/M.trace")
		integrityEqual(t, filepath.Join(root, trace), integrityRead(t, filepath.Join(f.seed, trace)))
	}
}

func TestLazyReaderStdinAndServerStartup(t *testing.T) {
	f := startLazyReaderFixture(t)
	eagerRoot, eagerEnv := f.checkout(t)
	eagerEnv = append(eagerEnv, "LAKE_REMOTE_EXEC_LAZY=0")
	f.runReader(t, eagerRoot, eagerEnv, f.paths, "build", "+M:elabArts", "+P:elabArts", "+Q:elabArts")
	const editorSource = "module\nimport Q\n/-! The supplied editor header must take precedence. -/\n"
	readerWrite(t, eagerRoot, "Read.lean", editorSource)
	// With --no-build, Lake asks the service for no runtime. It needs the one that a build recorded in its cache folder.
	requireRecordedRuntime := func(t *testing.T, root, stdin string, env []string, args ...string) {
		t.Helper()
		before, executes := f.readCounts(), f.fake.executeCount.Load()
		out, err := shellReaderCommand(f.cachePolicyCase, t, root, stdin, env, args...)
		nativeRouteExit(t, out, err, 3)
		if f.fake.executeCount.Load() != executes {
			t.Fatalf("lake %v ran an action:\n%s", args, out)
		}
		f.checkFiles(t, root, nil)
		f.checkReads(t, before, nil)
		compiles := f.compiles.Load()
		out = f.lakeOK(t, root, true, env, "build", "+M:elabArts", "+P:elabArts", "+Q:elabArts")
		if f.compiles.Load() != compiles {
			t.Fatalf("the build that records the runtime compiled a current module:\n%s", out)
		}
		f.checkFiles(t, root, nil)
	}
	for _, noBuild := range []bool{false, true} {
		t.Run(fmt.Sprintf("setup-stdin/no-build=%t", noBuild), func(t *testing.T) {
			root, env := f.checkout(t)
			readerWrite(t, root, "Read.lean", editorSource)
			args := []string{"-q", "setup-file", "Read.lean", "-"}
			if noBuild {
				args = append(args, "--no-build", "--no-cache")
			}
			const header = `{"isModule":true,"imports":[{"module":"M","isMeta":false,"isExported":false,"importAll":true}]}`
			if noBuild {
				requireRecordedRuntime(t, root, header+"\n", env, args...)
			}
			before, compiles := f.readCounts(), f.compiles.Load()
			out, err := shellReaderCommand(f.cachePolicyCase, t, root, header+"\n", env, args...)
			if err != nil || f.compiles.Load() != compiles {
				t.Fatalf("editor stdin must restore imports without rebuilding: %v\n%s", err, out)
			}
			want := readerPaths("M", readerImportExts)
			f.checkReads(t, before, want)
			f.checkFiles(t, root, want)
			var setup struct{ ImportArts map[string][][]string }
			integrityOK(t, json.Unmarshal([]byte(out), &setup))
			parts := setup.ImportArts["M"]
			if len(setup.ImportArts) != 1 || len(parts) != 2 || len(parts[0]) != 3 || len(parts[1]) != 2 {
				t.Fatalf("wrong import artifacts for the supplied header: %s", out)
			}
			for i, path := range append(slices.Clone(parts[0]), parts[1]...) {
				readerQueryPath(t, root, path, filepath.Join(readerBuildDir, want[i]))
			}
			before = f.readCounts()
			eager, err := shellReaderCommand(f.cachePolicyCase, t, eagerRoot, header+"\n", eagerEnv, args...)
			if err != nil || strings.ReplaceAll(eager, eagerRoot, "<checkout>") != strings.ReplaceAll(out, root, "<checkout>") ||
				f.compiles.Load() != compiles {
				t.Fatalf("eager and lazy editor setup differ: %v\nlazy: %s\neager: %s", err, out, eager)
			}
			f.checkReads(t, before, nil)
		})
	}
	t.Run("setup-module-from-file", func(t *testing.T) {
		root, env := f.checkout(t)
		readerWrite(t, root, "Read.lean", "module\nimport all M\n/-! An editor file using every import part. -/\nexample : readerValue = 2 := rfl\n")
		want := readerPaths("M", readerImportExts)
		args := []string{"-q", "setup-file", "Read.lean", "--no-build", "--no-cache"}
		requireRecordedRuntime(t, root, "", env, args...)
		out := f.runReader(t, root, env, want, args...)
		var setup struct{ ImportArts map[string][][]string }
		integrityOK(t, json.Unmarshal([]byte(out), &setup))
		parts := setup.ImportArts["M"]
		if len(parts) != 2 || len(parts[0]) != 3 || len(parts[1]) != 2 {
			t.Fatalf("file header did not restore every import part: %s", out)
		}
		for i, path := range append(slices.Clone(parts[0]), parts[1]...) {
			readerQueryPath(t, root, path, filepath.Join(readerBuildDir, want[i]))
		}
	})
	t.Run("env-shell-wrapper", func(t *testing.T) {
		root, env := f.checkout(t)
		readerWrite(t, root, "Read.lean", "module\nimport all M\n/-! A shell wrapper can run the real Lean reader. -/\nexample : readerValue = 2 := rfl\n")
		f.runReader(t, root, env, readerPaths("M", readerImportExts), "env", "sh", "-c", `exec "$1" "$2"`, "reader", f.lean, "Read.lean")
	})
	t.Run("serve", func(t *testing.T) {
		root, env := f.checkout(t)
		before, executes := f.readCounts(), f.fake.executeCount.Load()
		out, err, started := shellReaderServe(t, f.cachePolicyCase, root, append(slices.Clone(env), "LAKE_REMOTE_EXEC="))
		nativeRouteExit(t, out, err, 1)
		if !started || f.fake.executeCount.Load() != executes {
			t.Fatalf("ordinary serve did not start the verified compiler without contacting the worker:\n%s", out)
		}
		f.checkFiles(t, root, nil)
		f.checkReads(t, before, nil)

		want := []string{"lib/lean/M.ilean", "lib/lean/P.ilean", "lib/lean/Q.ilean"}
		before, compiles := f.readCounts(), f.compiles.Load()
		out, err, started = shellReaderServe(t, f.cachePolicyCase, root, env, want...)
		nativeRouteExit(t, out, err, 1)
		if !started || !strings.Contains(out, "Watchdog error") || f.compiles.Load() != compiles {
			t.Fatalf("Lake must reach the real watchdog on closed stdin without recompiling:\n%s", out)
		}
		f.checkFiles(t, root, want)
		f.checkReads(t, before, want)
		lock := filepath.Join(root, ".lake", "build.lock")
		integrityOK(t, os.Remove(lock))
		before, executes = f.readCounts(), f.fake.executeCount.Load()
		eager, err, started := shellReaderServe(t, f.cachePolicyCase, root, append(slices.Clone(env), "LAKE_REMOTE_EXEC_LAZY=0"), want...)
		nativeRouteExit(t, eager, err, 1)
		if !started || eager != out || f.fake.executeCount.Load() != executes {
			t.Fatalf("warm serve changed the watchdog transcript or contacted the worker:\nfirst: %s\nsecond: %s", out, eager)
		}
		f.checkReads(t, before, nil)
		integrityAbsent(t, lock)
	})
}

func shellReaderToolchain(t *testing.T, c *cachePolicyCase) string {
	t.Helper()
	root := t.TempDir()
	sysroot := filepath.Dir(filepath.Dir(c.lean))
	for _, sub := range []string{"", "bin"} {
		integrityOK(t, os.MkdirAll(filepath.Join(root, sub), 0755))
		entries, err := os.ReadDir(filepath.Join(sysroot, sub))
		integrityOK(t, err)
		for _, entry := range entries {
			name := entry.Name()
			if (sub == "" && name == "bin") || (sub == "bin" && name == "lake") {
				continue
			}
			integrityOK(t, os.Symlink(filepath.Join(sysroot, sub, name), filepath.Join(root, sub, name)))
		}
	}
	lake := filepath.Join(root, "bin", "lake")
	candidate := integrityStat(t, c.lake)
	sysrootLake, err := os.Stat(filepath.Join(sysroot, "bin", "lake"))
	if err == nil && os.SameFile(candidate, sysrootLake) {
		integrityOK(t, os.Symlink(c.lake, lake))
	} else {
		integrityOK(t, os.WriteFile(lake, integrityRead(t, c.lake), 0755))
	}
	return root
}

func TestLazyReaderUploadAndCacheCommands(t *testing.T) {
	f := startLazyReaderFixture(t)
	t.Run("upload", func(t *testing.T) {
		root, env := f.checkout(t)
		bin := t.TempDir()
		archive := filepath.Join(t.TempDir(), "uploaded.tar.gz")
		nativeRouteWrite(t, filepath.Join(bin, "gh"), `#!/bin/sh
set -eu
test "$1 $2 $3" = 'release upload fixture-tag'
test -s "$4"
cp "$4" "$READER_UPLOADED_ARCHIVE"
`, 0755)
		f.runReader(t, root, append(env, "PATH="+bin+":"+os.Getenv("PATH"), "READER_UPLOADED_ARCHIVE="+archive), f.paths, "upload", "fixture-tag")
		unpacked, unpackEnv := f.checkout(t)
		f.lakeOK(t, unpacked, false, unpackEnv, "unpack", archive)
		f.checkFiles(t, unpacked, f.paths)
	})

	root, env := f.checkout(t)
	mappings := filepath.Join(t.TempDir(), "outputs.jsonl")
	f.lakeOK(t, root, true, env, "build", "+P", "-o", mappings)
	if len(bytes.Split(bytes.TrimSpace(integrityRead(t, mappings)), []byte("\n"))) < 2 {
		t.Fatal("archive map has no entries")
	}
	for _, test := range []struct {
		name, diagnostic string
		args             []string
	}{
		{"stage", "artifact not found in cache", []string{mappings, "staged"}},
		{"put", "artifact not found in cache", []string{mappings, "--scope=fixture"}},
		{"add", "", []string{mappings}},
		{"push", "", nil},
		{"unstage", "output artifact not found in staging directory", []string{"staged"}},
		{"get", "not-a-configured-service", []string{"--scope=fixture", "--service=not-a-configured-service"}},
		{"put-staged", "artifact not found in cache", []string{"staged", "--scope=fixture", "--rev=deadbeef"}},
	} {
		t.Run(test.name, func(t *testing.T) {
			root, env := f.checkout(t)
			env = append(env, "LAKE_CACHE_KEY=test:test", "LAKE_CACHE_ARTIFACT_ENDPOINT=http://127.0.0.1:1/artifacts",
				"LAKE_CACHE_REVISION_ENDPOINT=http://127.0.0.1:1/revisions")
			switch test.name {
			case "put":
				readerWrite(t, root, ".gitignore", ".lake/\n")
				for _, args := range [][]string{{"init", "-q"}, {"add", "."}, {"-c", "user.name=Fixture", "-c", "user.email=fixture@example.invalid", "-c", "commit.gpgsign=false", "commit", "-qm", "fixture"}} {
					cmd := exec.CommandContext(t.Context(), "git", args...)
					cmd.Dir = root
					if out, err := cmd.CombinedOutput(); err != nil {
						t.Fatalf("git %v: %v\n%s", args, err, out)
					}
				}
			case "unstage", "put-staged":
				integrityOK(t, os.Mkdir(filepath.Join(root, "staged"), 0755))
				readerWrite(t, root, "staged/outputs.jsonl", string(integrityRead(t, mappings)))
			}
			before, executes := f.readCounts(), f.fake.executeCount.Load()
			out, err := f.lakeRun(t, root, true, env, append([]string{"cache", test.name}, test.args...)...)
			if test.diagnostic != "" {
				nativeRouteExit(t, out, err, 1)
				requireReaderFailure(t, out, err, test.diagnostic)
			} else if err != nil {
				t.Fatalf("cache %s: %v\n%s", test.name, err, out)
			}
			f.checkReads(t, before, nil)
			f.checkFiles(t, root, nil)
			if f.fake.executeCount.Load() != executes {
				t.Fatal("cache command contacted the build worker")
			}
		})
	}
}

const untracedReaderPackage = "untracedreader"

func shellUntracedReaderTree(t *testing.T) string {
	t.Helper()
	root := writeCacheTestTree(t, untracedReaderPackage, map[string]string{
		"M.lean":    "module\n/-! A producer whose full export info is needed to retrace N. -/\n@[expose] public def m : Nat := 2\n",
		"N.lean":    "module\npublic import M\n/-! A service importer of M. -/\n@[expose] public def n : Nat := m + 1\n",
		"Read.lean": "module\nimport all M\nimport all N\n/-! A later command imports both modules. -/\nexample : m = 2 := rfl\nexample : n = 3 := rfl\n",
	})
	readerWrite(t, root, "lakefile.toml", "name = \""+untracedReaderPackage+"\"\n[[lean_lib]]\nname = \"M\"\n[[lean_lib]]\nname = \"N\"\n")
	return root
}

func TestLazyUntracedModuleOutputsRemainReadable(t *testing.T) {
	c := startCachePolicyCase(t)
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		action, command := new(repb.Action), new(repb.Command)
		if err := c.fake.object(req.GetActionDigest(), action); err != nil {
			return nil, err
		}
		if err := c.fake.object(action.GetCommandDigest(), command); err != nil {
			return nil, err
		}
		reply, err := worker(req)
		args := command.GetArguments()
		if err != nil || !(moduleAction(args, "src/M.lean") || moduleAction(args, "src/N.lean")) {
			return reply, err
		}
		if reply.GetResult() == nil || reply.GetResult().GetExitCode() != 0 {
			return nil, fmt.Errorf("expected a successful module compile before fault injection: %v", reply)
		}
		outputs := reply.GetResult().GetOutputFiles()
		reply.Result.OutputFiles = slices.DeleteFunc(outputs, func(output *repb.OutputFile) bool {
			return output.GetPath() == "reads.json"
		})
		if len(outputs)-len(reply.Result.OutputFiles) != 1 {
			return nil, fmt.Errorf("worker did not return exactly one read record: %q", args)
		}
		return reply, nil
	}
	calls := observeNativeRoute(c, nil)
	root := shellUntracedReaderTree(t)
	// The control Ctl must publish an entry, and M and N must publish none for their missing read record alone, not
	// because the environment turned off the questions of a first compile (`ModulePreSetup.recordsQuestions`)
	env := []string{"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_USAGE_FIRST_QUESTIONS=1"}
	readerWrite(t, root, "Ctl.lean", "def ctl : Nat := 4\n")
	readerWrite(t, root, "lakefile.toml", string(integrityRead(t, filepath.Join(root, "lakefile.toml")))+"[[lean_lib]]\nname = \"Ctl\"\n")
	integrityBuild(t, c, root, env, "+Ctl:olean")
	shellReaderBoundEntry(t, c.cache, root, "Ctl")
	integrityBuild(t, c, root, env, "+M:elabArts", "+N:elabArts")
	for _, module := range []string{"M", "N"} {
		stem := usagePortStem(root, module)
		record := usagePortRead[referenceReads](t, stem+".reads.json")
		if !record.Recorded || record.Known {
			t.Fatalf("%s accepted a missing worker read record: %+v", module, record)
		}
		if found := shellReaderEntries(t, c.cache, module); len(found) != 0 {
			t.Fatalf("%s published reusable entries without a worker read record: %v", module, found)
		}
	}
	got := shellReaderCompileCalls(calls())
	if len(got) != 3 {
		t.Fatalf("want one compile each of Ctl, M and N, got %d", len(got))
	}
	lib := "lib/" + untracedReaderPackage + "/"
	producer := nativeRouteAction(t, got, "src/M.lean")
	importer := nativeRouteAction(t, got, "src/N.lean")
	nativeRouteInput(t, c, importer, lib+"M.olean", producer.output(t, lib+"M.olean"))
	before := c.compiles.Load()
	if out, err := c.run(t, root, true, env, "env", c.lean, "Read.lean"); err != nil {
		t.Fatalf("reading the modules without reusable records: %v\n%s", err, out)
	}
	if c.compiles.Load() != before {
		t.Fatal("reading the modules compiled them again")
	}
	reads := map[digest.Digest]int{}
	for _, call := range []nativeRouteCall{producer, importer} {
		for _, output := range shellReaderArtifacts(call) {
			path := output.GetPath()
			key := digest.NewFromProtoUnvalidated(output.GetDigest())
			if !slices.ContainsFunc(readerImportExts, func(ext string) bool {
				return strings.HasSuffix(path, "."+ext)
			}) {
				continue
			}
			if got := digest.NewFromBlob(shellReaderOutput(t, root, path)); got != key {
				t.Errorf("output %s = %s, want service digest %s", path, got, key)
			}
			reads[key] = c.fake.CAS.BlobReads(key)
		}
	}
	compiles := c.compiles.Load()
	if out, err := c.run(t, root, true, env, "env", c.lean, "Read.lean"); err != nil {
		t.Fatalf("reading the untraced module: %v\n%s", err, out)
	}
	if c.compiles.Load() != compiles {
		t.Fatal("a second read recompiled a module")
	}
	for key, before := range reads {
		if c.fake.CAS.BlobReads(key) != before {
			t.Errorf("later reader downloaded %s again", key)
		}
	}
}

func TestLazyUntracedRetraceQuarantinesServiceResult(t *testing.T) {
	c := startCachePolicyCase(t)
	driver := os.Getenv("LAKE_TEST_UNTRACED_RETRACE_DRIVER")
	if driver == "" {
		t.Fatal("set LAKE_TEST_UNTRACED_RETRACE_DRIVER to the built untracedRetrace executable")
	}
	root := shellUntracedReaderTree(t)
	barrier := filepath.Join(t.TempDir(), "answer")
	ctx := t.Context()
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		action, command := new(repb.Action), new(repb.Command)
		if err := c.fake.object(req.GetActionDigest(), action); err != nil {
			return nil, err
		}
		if err := c.fake.object(action.GetCommandDigest(), command); err != nil {
			return nil, err
		}
		reply, err := worker(req)
		if err != nil || !moduleAction(command.GetArguments(), "src/N.lean") ||
			reply.GetStatus().GetCode() != int32(codes.OK) || reply.GetResult() == nil || reply.GetResult().GetExitCode() != 0 {
			return reply, err
		}
		// Execute has run the real compiler, but has not yet returned this result.
		if err := os.WriteFile(barrier+".ran", nil, 0600); err != nil {
			return nil, err
		}
		tick := time.NewTicker(10 * time.Millisecond)
		defer tick.Stop()
		deadline := time.NewTimer(time.Minute)
		defer deadline.Stop()
		for {
			if _, err := os.Stat(barrier + ".answer"); err == nil {
				return reply, nil
			} else if !os.IsNotExist(err) {
				return nil, err
			}
			select {
			case <-tick.C:
			case <-ctx.Done():
				return nil, ctx.Err()
			case <-deadline.C:
				return nil, fmt.Errorf("untracedRetrace did not release N's Execute answer")
			}
		}
	}
	calls := observeNativeRoute(c, nil)
	// The control Ctl must publish an entry, N must publish none for its failed retrace alone, and N's compile must
	// return its records: each is a first compile, which records its questions unless the environment turns that off
	// (`ModulePreSetup.recordsQuestions`)
	env := []string{"LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_FALLBACK=fail",
		"LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LEAN_PATH=", "LEAN_SRC_PATH=", "LAKE_USAGE_FIRST_QUESTIONS=1"}
	resident := &cachePolicyCase{lake: driver, lean: c.lean, launcher: c.launcher, tools: c.tools, cache: c.cache, fake: c.fake}
	out, err := resident.run(t, root, true, append(slices.Clone(env), "FAKE_ANSWER_BARRIER="+barrier), root)
	if err != nil || !strings.Contains(out, "N: not tracing its service outputs: M:") {
		t.Fatalf("N did not finish on the retrace-failure path: %v\n%s", err, out)
	}
	integrityStat(t, barrier+".ran")
	integrityStat(t, barrier+".answer")
	compiled := shellReaderCompileCalls(calls())
	if len(compiled) != 2 {
		t.Fatalf("want exactly one service compile each of M and N, got %d", len(compiled))
	}
	producer := nativeRouteAction(t, compiled, "src/M.lean")
	importer := nativeRouteAction(t, compiled, "src/N.lean")
	lib := "lib/" + untracedReaderPackage + "/"
	nativeRouteInput(t, c, importer, lib+"M.olean", producer.output(t, lib+"M.olean"))
	stem := func(module string) string { return filepath.Join(root, readerBuildDir, "lib/lean", module) }
	mTrace, _ := readNativeMigrationTrace(t, c, stem("M"), producer)
	integrityAbsent(t, stem("N")+".trace")
	integrityAbsent(t, stem("N")+".trace.nobuild")
	integrityAbsent(t, stem("N")+".usekey")
	record := usagePortRead[referenceReads](t, stem("N")+".reads.json")
	if !record.Recorded {
		t.Fatalf("the untraced importer's normalized read evidence was lost: %+v", record)
	}
	mappings := snapshotFiles(t, filepath.Join(c.cache, "outputs"))
	mapping := filepath.Join(c.cache, "outputs", untracedReaderPackage, mTrace.DepHash+".json")
	if _, ok := mappings[mapping]; !ok || len(mappings) != 1 {
		t.Fatalf("want only M's cache mapping %s, got %v", mapping, mappings)
	}
	readerWrite(t, root, "Ctl.lean", "def ctl : Nat := 4\n")
	readerWrite(t, root, "lakefile.toml", string(integrityRead(t, filepath.Join(root, "lakefile.toml")))+"[[lean_lib]]\nname = \"Ctl\"\n")
	integrityBuild(t, c, root, env, "+Ctl:olean")
	shellReaderBoundEntry(t, c.cache, root, "Ctl")
	if found := shellReaderEntries(t, c.cache, "N"); len(found) != 0 {
		t.Fatalf("N's untraced result published a reusable usage entry: %v", found)
	}
	for _, ext := range append([]string{"olean", "olean.server", "olean.private", "ilean", "ir.sig", "ir"}, usageRecordKinds()...) {
		importer.output(t, lib+"N."+ext)
	}
	importer.output(t, "ir/"+untracedReaderPackage+"/N.c")
	producerDigests := map[digest.Digest]bool{}
	for _, output := range shellReaderArtifacts(producer) {
		producerDigests[digest.NewFromProtoUnvalidated(output.GetDigest())] = true
	}
	reads := map[digest.Digest]int{}
	for _, output := range shellReaderArtifacts(importer) {
		path := output.GetPath()
		d := digest.NewFromProtoUnvalidated(output.GetDigest())
		if strings.HasSuffix(path, ".qkeys") {
			// the key record goes into the store or nowhere, never beside the outputs (`Module.qkeysFile`)
			integrityAbsent(t, shellReaderOutputFile(root, path))
		} else if got := digest.NewFromBlob(shellReaderOutput(t, root, path)); got != d {
			t.Errorf("untraced output %s = %s, want service digest %s", path, got, d)
		}
		// A reader can fetch M's held parts. A shared blob is not evidence that it fetched N.
		if !producerDigests[d] {
			reads[d] = c.fake.CAS.BlobReads(d)
		}
	}
	if len(reads) == 0 {
		t.Fatal("the worker returned no importer-specific output digests")
	}
	executes, before := c.fake.executeCount.Load(), len(calls())
	if out, err := c.run(t, root, true, env, "env", c.lean, "Read.lean"); err != nil {
		t.Fatalf("reading the traced producer and untraced importer: %v\n%s", err, out)
	}
	// A held reader verifies the worker's toolchain before it fetches (`anyProbe`); any other Execute is an action.
	ran := c.fake.executeCount.Load() - executes
	for _, call := range calls()[before:] {
		if anyProbe(call.command) {
			ran--
		}
	}
	if ran != 0 {
		t.Fatalf("the later reader sent %d non-probe Execute requests", ran)
	}
	for d, before := range reads {
		if c.fake.CAS.BlobReads(d) != before {
			t.Errorf("the later reader downloaded N's output %s again", d)
		}
	}
}

func shellReaderOutputFile(root, wire string) string {
	_, path, _ := strings.Cut(wire, "/")
	_, rel, _ := strings.Cut(path, "/")
	dir := "lib/lean"
	if strings.HasPrefix(wire, "ir/") {
		dir = "ir"
	}
	return filepath.Join(root, readerBuildDir, dir, rel)
}

func shellReaderOutput(t *testing.T, root, wire string) []byte {
	t.Helper()
	return integrityRead(t, shellReaderOutputFile(root, wire))
}

// shellReaderStoredKeys checks that the key record `key` that a compile returned as `wire` is in the usage store of `cache`
// and not beside the outputs in `root`: it goes into the store alone (`Module.qkeysFile`).
func shellReaderStoredKeys(t *testing.T, cache, root, wire string, key digest.Digest) {
	t.Helper()
	integrityAbsent(t, shellReaderOutputFile(root, wire))
	if got := digest.NewFromBlob(integrityRead(t, filepath.Join(usageStore(cache), "cas", key.Hash))); got != key {
		t.Errorf("the usage store holds %s for the key record %s (%s)", got, wire, key)
	}
}

func TestLazyReaderNativeAliasesAndDrivers(t *testing.T) {
	f := startLazyReaderFixture(t)
	calls := observeNativeRoute(f.cachePolicyCase, nil)
	cc := newNativeRouteCC(t, true)
	for _, facet := range []string{"c.o", "c.o.export", "c.o.noexport", "o", "o.export", "o.noexport", "dynlib", "linkInfoExport", "linkInfoNoExport"} {
		t.Run(facet, func(t *testing.T) {
			root, env := f.checkout(t)
			before, reads, compiles := len(calls()), f.readCounts(), f.compiles.Load()
			out := nativeRouteOK(t, f.cachePolicyCase, root, cc, true, append(env, "LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"), "-q", "query", "+M:"+facet)
			obj := "M.c.o.export"
			if strings.HasSuffix(facet, "noexport") {
				obj = "M.c.o.noexport"
			}
			wire := "ir/readers/" + obj
			built := calls()[before:]
			action := shellReaderActionWriting(t, built, wire)
			object := action.output(t, wire)
			nativeRouteInput(t, f.cachePolicyCase, action, "ir/readers/M.c", f.outputs["ir/M.c"])
			if f.compiles.Load() != compiles {
				t.Fatal("native reader recompiled a held Lean module")
			}
			if facet == "dynlib" {
				const plugin = "native/readers/module/readers_M.so"
				link := shellReaderActionWriting(t, built, plugin)
				nativeRouteInput(t, f.cachePolicyCase, link, wire, object)
				want := link.output(t, plugin)
				if got := digest.NewFromBlob(integrityRead(t, filepath.Join(root, readerBuildDir, "lib/lean/readers_M.so"))); got != want {
					t.Errorf("requested module plugin = %s, want %s", got, want)
				}
			} else if !strings.HasPrefix(facet, "linkInfo") {
				readerQueryPath(t, root, out, filepath.Join(readerBuildDir, "ir", obj))
				if facet != "o" && facet != "c.o" {
					if got := digest.NewFromBlob(integrityRead(t, filepath.Join(root, readerBuildDir, "ir", obj))); got != object {
						t.Errorf("query returned an object with digest %s, want %s", got, object)
					}
				}
			}
			f.checkReads(t, reads, nil)
			f.checkFiles(t, root, nil)
		})
	}
	if _, llvm := f.outputs["ir/M.bc"]; llvm {
		t.Run("bitcode-object", func(t *testing.T) {
			root, env := f.checkout(t)
			reads, compiles := f.readCounts(), f.compiles.Load()
			nativeRouteOK(t, f.cachePolicyCase, root, cc, true, append(env, "LAKE_REMOTE_EXEC_LAZY=1", "LEAN_CC=clang"), "build", "+M:bc.o")
			f.checkReads(t, reads, []string{"ir/M.bc"})
			f.checkFiles(t, root, []string{"ir/M.bc"})
			if f.compiles.Load() != compiles || integrityStat(t, filepath.Join(root, readerBuildDir, "ir/M.bc.o")).Size() == 0 {
				t.Fatal("bitcode reader did not compile the held bitcode into an object")
			}
		})
	} else {
		t.Log("module.bc and module.bc.o not run: the fixture toolchain emitted no bitcode")
	}

	for _, service := range []bool{false, true} {
		t.Run(fmt.Sprintf("driver/service=%t", service), func(t *testing.T) {
			cc := shellReaderDriverCC(t)
			root, env := f.checkout(t)
			env = append(env, "LAKE_REMOTE_EXEC_LAZY=1")
			readerWrite(t, root, "lakefile.toml", `name = "readers"
testDriver = "Driver"
defaultTargets = ["P"]
[[lean_lib]]
name = "M"
[[lean_lib]]
name = "P"
[[lean_lib]]
name = "Q"
[lean_lib.leanOptions]
compiler.postponeCompile = true
[[lean_exe]]
name = "Driver"
`)
			readerWrite(t, root, "Driver.lean", "import P\n/-! A driver that needs the native result of its imports. -/\ndef main : IO Unit := IO.println s!\"native result: {readerRoot}\"\n")
			heldBefore := f.readCounts()
			nativeRouteOK(t, f.cachePolicyCase, root, cc, service, env, "build", "P", "Driver")
			if service {
				f.checkReads(t, heldBefore, nil)
			}
			if integrityStat(t, filepath.Join(root, readerBuildDir, "bin/Driver")).Mode()&0111 == 0 {
				t.Fatal("linked Driver is not executable")
			}
			localCalls := cc.calls(t)
			if !strings.Contains(localCalls, "link\t"+filepath.Join(root, readerBuildDir, "bin/Driver")) {
				t.Fatal("Lake did not link Driver through the fixture compiler")
			}
			// Each build asks the worker for its runtime; that probe is no build action
			reads, builds := f.readCounts(), len(inputBridgeModuleCalls(calls()))
			for _, args := range [][]string{{"exe", "Driver"}, {"exec", "Driver"}, {"test"}} {
				if out := nativeRouteOK(t, f.cachePolicyCase, root, cc, service, env, args...); !strings.Contains(out, "native result: 3") {
					t.Errorf("lake %v did not run the driver:\n%s", args, out)
				}
			}
			bin := t.TempDir()
			nativeRouteWrite(t, filepath.Join(bin, "samply"), `#!/bin/sh
set -eu
test "$1 $2 $3" = 'record --save-only -o'
profile=$4
shift 4
test "$1 $2 $3" = '--rate 123 --'
shift 3
test "$#" = 3
test "$2" = 'an argument with spaces'
test "$3" = '--flag'
case ":$LEAN_PATH:" in
  *":$PWD/.lake/build/lib/lean:"*) ;;
  *) exit 98 ;;
esac
"$@" | gzip > "$profile"
`, 0755)
			profile := filepath.Join(root, "profile.json.gz")
			if out := nativeRouteOK(t, f.cachePolicyCase, root, cc, service,
				append(env, "PATH="+bin+":"+os.Getenv("PATH")), "samply", "--raw", "-o", profile, "Driver",
				"--", "--rate", "123", "--", "an argument with spaces", "--flag"); integrityStat(t, profile).Size() == 0 {
				t.Fatalf("samply did not write a profile:\n%s", out)
			}
			profileContents := exec.CommandContext(t.Context(), "gzip", "-dc", profile)
			body, err := profileContents.Output()
			if err != nil || string(body) != "native result: 3\n" {
				t.Fatalf("samply did not run Driver: %v, %q", err, body)
			}
			nativeRouteOK(t, f.cachePolicyCase, root, cc, service, env, "check-build")
			f.checkReads(t, reads, nil)
			if len(inputBridgeModuleCalls(calls())) != builds || cc.calls(t) != localCalls {
				t.Fatal("the already built executable or check-build reran a compiler or contacted the worker")
			}
			if service {
				f.checkFiles(t, root, nil)
			}

			for _, spec := range []string{"P:default", "P:modules", "P:elabArts", "P:irArts", "P:leanArts", "P:static",
				"P:static.export", "P:shared", "P:extraDep", "Driver:default", "Driver:exe",
				":deps", ":transDeps", ":defaultModules", ":extraDep"} {
				before := f.readCounts()
				nativeRouteOK(t, f.cachePolicyCase, root, cc, service, env, "-q", "query", spec)
				f.checkReads(t, before, nil)
				if service {
					f.checkFiles(t, root, nil)
					for _, ext := range []string{"olean", "ilean", "c"} {
						integrityAbsent(t, filepath.Join(root, readerBuildDir, readerOutputPath("Driver", ext)))
					}
				}
			}
		})
	}
}

func TestLazyReaderLocalTargetsAndPackageArchives(t *testing.T) {
	f := startLazyReaderFixture(t)
	for _, facet := range []string{"optCache", "cache", "optBarrel", "barrel", "optRelease", "release"} {
		t.Run(facet, func(t *testing.T) {
			root, env := f.checkout(t)
			reads, executes := f.readCounts(), f.fake.executeCount.Load()
			out, err := f.lakeRun(t, root, true, append(env, "RESERVOIR_API_URL=http://127.0.0.1:1"), "query", ":"+facet)
			if strings.HasPrefix(facet, "opt") {
				if err != nil {
					t.Fatalf("optional archive facet: %v\n%s", err, out)
				}
			} else {
				nativeRouteExit(t, out, err, 1)
			}
			f.checkReads(t, reads, nil)
			f.checkFiles(t, root, nil)
			if f.fake.executeCount.Load() != executes {
				t.Fatal("a package archive facet contacted the build worker")
			}
		})
	}
	t.Run("external-facets", func(t *testing.T) {
		root, env := f.checkout(t)
		readerWrite(t, root, "external.lean", `import Lake
open System Lake DSL
package readers
lean_lib M
lean_lib Q where
  leanOptions := #[⟨`+"`compiler.postponeCompile"+`, true⟩]
input_file anInput where
  path := "ext.c"
input_dir inputs where
  path := "input"
target ext.o pkg : FilePath := do
  let src ← inputTextFile (pkg.dir / "ext.c")
  buildO (pkg.buildDir / "ir" / "ext.o") src #[] #["-fPIC"] "cc" getLeanTrace
lean_lib P where
  libName := "reader_probe"
  roots := #[]
  globs := #[]
  moreLinkObjs := #[ext.o]
extern_lib libleanext pkg := do
  buildStaticLib (pkg.staticLibDir / nameToStaticLib "leanext") #[← ext.o.fetch]
`)
		readerWrite(t, root, "ext.c", "int lake_reader_external(void) { return 17; }\n")
		t.Run("foreignShared", func(t *testing.T) {
			const lib = readerBuildDir + "/lib/libreader_probe.so"
			integrityAbsent(t, filepath.Join(root, lib))
			reads, executes := f.readCounts(), f.fake.executeCount.Load()
			out := f.lakeOK(t, root, true, env, "-q", "-f", "external.lean", "--json", "query", "P:shared")
			var path string
			integrityOK(t, json.Unmarshal([]byte(out), &path))
			readerQueryPath(t, root, path, lib)
			binary, err := elf.Open(filepath.Join(root, lib))
			integrityOK(t, err)
			defer binary.Close()
			symbols, err := binary.DynamicSymbols()
			integrityOK(t, err)
			if binary.Type != elf.ET_DYN || !slices.ContainsFunc(symbols, func(s elf.Symbol) bool {
				return s.Name == "lake_reader_external" && s.Section != elf.SHN_UNDEF
			}) {
				t.Fatal("P:shared did not link the fixture's foreign object")
			}
			f.checkReads(t, reads, nil)
			f.checkFiles(t, root, nil)
			if f.fake.executeCount.Load() != executes {
				t.Fatal("the foreign-object library contacted the build worker")
			}
		})
		reads, compiles := f.readCounts(), f.compiles.Load()
		for _, facet := range []string{"default", "static", "shared", "dynlib"} {
			f.lakeOK(t, root, true, env, "-q", "-f", "external.lean", "query", "libleanext:"+facet)
		}
		path := f.lakeOK(t, root, true, env, "-q", "-f", "external.lean", "query", "anInput:default")
		readerQueryPath(t, root, path, "ext.c")
		out := f.lakeOK(t, root, true, env, "-q", "-f", "external.lean", "--json", "query", "inputs:default")
		var paths []string
		integrityOK(t, json.Unmarshal([]byte(out), &paths))
		if len(paths) != 2 {
			t.Fatalf("input directory query returned %v", paths)
		}
		f.checkReads(t, reads, nil)
		f.checkFiles(t, root, nil)
		if f.compiles.Load() != compiles {
			t.Fatal("local targets recompiled a Lean module")
		}
	})
}

func TestLazyReaderSandboxedAndUnsandboxedExports(t *testing.T) {
	testLazyReaderSandboxedAndUnsandboxedExports(t, nil)
}

func testLazyReaderSandboxedAndUnsandboxedExports(t *testing.T, record func([]string)) {
	c := startCachePolicyCase(t)
	prefix := shellReaderToolchain(t, c)
	c.lake = filepath.Join(prefix, "bin", "lake")
	bwrap := shellReaderSandbox(t)
	for _, fixture := range []struct {
		name, dir, verdict string
		args, modules      []string
	}{
		{"check", "check-audit", "Lean default kernel accepts the solution", []string{"check"}, []string{"Solution"}},
		{"comparator", "challenge-def-hole", "Your solution is okay!", []string{"comparator", "--config", "config.json"}, []string{"Challenge", "Solution"}},
	} {
		t.Run(fixture.name, func(t *testing.T) {
			for _, sandboxed := range []bool{true, false} {
				t.Run(fmt.Sprintf("sandboxed=%t", sandboxed), func(t *testing.T) {
					var expected string
					for _, lazy := range []string{"0", "1"} {
						root := t.TempDir()
						src := filepath.Join("..", "tests", fixture.dir)
						for _, name := range append([]string{"lakefile.toml"}, fixture.modules...) {
							if name != "lakefile.toml" {
								name += ".lean"
							}
							readerWrite(t, root, name, string(integrityRead(t, filepath.Join(src, name))))
						}
						if fixture.name == "comparator" {
							readerWrite(t, root, "config.json", string(integrityRead(t, filepath.Join(src, "config.json"))))
						}
						env := []string{"LEAN_SYSROOT=" + prefix, "COMPARATOR_BWRAP=" + bwrap, "LAKE_CACHE_DIR=" + t.TempDir(),
							"LAKE_REMOTE_EXEC_LAZY=" + lazy, "LAKE_REMOTE_EXEC_FALLBACK=fail"}
						if out, err := c.run(t, root, false, env, "resolve-deps"); err != nil {
							t.Fatalf("fixture manifest: %v\n%s", err, out)
						}
						integrityBuild(t, c, root, env, fixture.modules...)
						args := slices.Clone(fixture.args)
						if !sandboxed {
							args = append(args, "--inadvisably-no-sandbox")
						}
						reads := map[digest.Digest]int{}
						for _, module := range fixture.modules {
							path := filepath.Join(root, readerBuildDir, "lib/lean", module+".olean")
							var trace struct{ Remote integrityServiceRecord }
							integrityOK(t, json.Unmarshal(integrityRead(t, strings.TrimSuffix(path, ".olean")+".trace"), &trace))
							blob, err := digest.NewFromString(trace.Remote.Outputs["olean"].Digest)
							integrityOK(t, err)
							reads[blob] = c.fake.CAS.BlobReads(blob)
							if lazy == "1" {
								integrityAbsent(t, path)
							}
						}
						compiles := c.compiles.Load()
						out, err := c.run(t, root, true, env, args...)
						if err != nil || !strings.Contains(out, fixture.verdict) || c.compiles.Load() != compiles {
							t.Fatalf("exporter did not accept the fixture without a service compile: %v\n%s", err, out)
						}
						for _, module := range fixture.modules {
							path := filepath.Join(root, readerBuildDir, "lib/lean", module+".olean")
							got := digest.NewFromBlob(integrityRead(t, path))
							if lazy == "1" && sandboxed && !strings.Contains(out, "Built "+module) {
								t.Errorf("sandboxed child should build %s locally:\n%s", module, out)
							}
							if lazy == "1" && !sandboxed {
								if count, ok := reads[got]; !ok || c.fake.CAS.BlobReads(got)-count != 1 {
									t.Errorf("unsandboxed child did not restore %s from service address %s", module, got)
								}
							}
						}
						if sandboxed {
							for key, count := range reads {
								if c.fake.CAS.BlobReads(key) != count {
									t.Errorf("sandboxed child downloaded held output %s", key)
								}
							}
						}
						if normalized := shellReaderCheckerTranscript(out, root); lazy == "0" {
							expected = normalized
						} else if normalized != expected {
							t.Errorf("checker transcript changed:\neager:\n%s\nlazy:\n%s", expected, normalized)
						}
						if lazy == "1" && record != nil && !t.Failed() {
							record(args)
						}
					}
				})
			}
		})
	}
}

// shellReaderSandbox is the suites' stand-in for `bwrap`, with an empty home for each child. The real sandbox gives
// each child a new /tmp with its HOME there (`buildSandboxArgs`). The stand-in mounts nothing: every child would have
// the machine's /tmp/home, and be kept from the usage store that an earlier child left in it.
func shellReaderSandbox(t *testing.T) string {
	t.Helper()
	standIn, err := filepath.Abs("../tests/fake-bwrap.sh")
	integrityOK(t, err)
	dir := t.TempDir()
	bwrap := filepath.Join(dir, "bwrap")
	nativeRouteWrite(t, bwrap, fmt.Sprintf(`#!/usr/bin/env bash
set -euo pipefail
home=$(mktemp -d '%s/home.XXXXXX')
args=() homes=0
for arg in "$@"; do
  if [ "$arg" = /tmp/home ]; then arg=$home homes=$((homes + 1)); fi
  args+=("$arg")
done
[ "$homes" = 2 ] || { echo "the sandbox names /tmp/home $homes times, not in --dir and in HOME" >&2; exit 2; }
exec '%s' "${args[@]}"
`, dir, standIn), 0755)
	return bwrap
}

func shellReaderCheckerTranscript(out, root string) string {
	var lines []string
	for _, line := range strings.Split(strings.ReplaceAll(out, root, "<checkout>"), "\n") {
		if strings.HasPrefix(line, "WARNING: THIS IS NOT REAL BWRAP") || strings.HasPrefix(line, "lake: remote:") ||
			strings.HasPrefix(line, "Build completed successfully") || line == "Nothing to build." {
			continue
		}
		if status, _, _ := strings.Cut(line, " "); slices.Contains([]string{"✔", "✖", "ℹ", "⚠", "⊘"}, status) {
			continue
		}
		lines = append(lines, line)
	}
	return strings.Join(lines, "\n")
}

// The ordinary seed alone uses the option. Service and reference see the same
// restored config and none of the Lean sources reads the process environment.
func withR25PromotionSeedOption(t *testing.T, root string, build func()) {
	t.Helper()
	path := filepath.Join(root, "lakefile.toml")
	config := integrityRead(t, path)
	nativeRouteWrite(t, path, string(config)+"\n[lean_lib.leanOptions]\npp.universes = true\n", 0644)
	defer func() { integrityOK(t, os.WriteFile(path, config, 0644)) }()
	build()
}

func TestLazyPromotionReplacesLocalOutputsAndRetracesUsageKey(t *testing.T) {
	c := startCachePolicyCase(t)
	const pkg = "promotedreaders"
	files := map[string]string{
		"P/A.lean": `import Lean
/-! The ordinary and service compilers produce different values. -/
elab "promotionValue" : term => do
  let enabled := (← Lean.getOptions).getBool (Lean.Name.mkStr (Lean.Name.mkSimple "pp") "universes")
  return Lean.mkNatLit (if enabled then 1 else 2)
def a : Nat := promotionValue
`,
		"P/I.lean": `import P.A
/-! The importer's cutoff key must bind the promoted value of A. -/
elab "reduceA" : term => do
  let value ← Lean.Meta.whnf (Lean.mkConst ` + "``a" + `)
  return value
def i : Nat := reduceA
`,
		"P/W.lean": "import P.I\n/-! A second ordinary dependency to promote. -/\ndef w : Nat := i\n",
		"P/M.lean": "import P.I\nimport P.W\n/-! Promotion must use the service outputs throughout the closure. -/\nexample : i = 2 := rfl\nexample : w = 2 := rfl\ndef m : Nat := i + w\n",
	}
	root := writeCacheTestTree(t, pkg, files)
	env := []string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}
	withR25PromotionSeedOption(t, root, func() {
		if out, err := c.run(t, root, false, env, "build", "+P.W:elabArts"); err != nil {
			t.Fatalf("ordinary seed: %v\n%s", err, out)
		}
	})
	key := func(root, stem string) string {
		t.Helper()
		return usagePortTraceAt(t, root, "P."+stem).DepHash
	}
	oldKey := key(root, "I")
	oldA := integrityRead(t, archivePromotionOutput(root, "A", "olean"))
	oldI := integrityRead(t, archivePromotionOutput(root, "I", "olean"))
	openA := filepath.Join(t.TempDir(), "open-A.olean")
	ordinaryCache := map[digest.Digest]bool{}
	for _, file := range integrityFiles(t, filepath.Join(c.cache, "artifacts"), ".ilean") {
		ordinaryCache[digest.NewFromBlob(integrityRead(t, file))] = true
	}
	for _, stem := range []string{"A", "I", "W"} {
		if archivePromotionRecord(t, root, stem) != "" {
			t.Fatalf("ordinary seed P.%s already has a service record", stem)
		}
	}
	integrityOK(t, os.Link(archivePromotionOutput(root, "A", "olean"), openA))
	calls := observeNativeRoute(c, nil)
	log := filepath.Join(t.TempDir(), "promoted.jsonl")
	// M's compile is its first, which records its questions unless the environment turns that off
	// (`ModulePreSetup.recordsQuestions`); the key records of all four are compared with the reference's below
	integrityBuild(t, c, root, append(env, "LAKE_REMOTE_EXEC_LAZY=1", "LAKE_REMOTE_EXEC_LOG="+log, "LAKE_USAGE_FIRST_QUESTIONS=1"), "+P.M:elabArts")
	got := shellReaderCompileCalls(calls())
	if len(got) != 4 {
		t.Fatalf("want three promotions and one importer action, got %d", len(got))
	}
	rows := nativeRouteLog(t, log)
	actions := make(map[string]nativeRouteCall)
	oleans := make(map[string]digest.Digest)
	for _, stem := range []string{"A", "I", "W", "M"} {
		call := nativeRouteAction(t, got, "src/P/"+stem+".lean")
		actions[stem] = call
		oleans[stem] = call.output(t, "lib/"+pkg+"/P/"+stem+".olean")
		if action := archivePromotionRecord(t, root, stem); action != call.id.String() {
			t.Errorf("P.%s trace action = %q, want %s", stem, action, call.id)
		}
		row := rows["P."+stem]
		if row.Result != "executed" {
			t.Errorf("P.%s did not execute on the service: %+v", stem, row)
		}
		inputBridgeRecord(t, row, call, oleans[stem])
	}
	for stem, imports := range map[string][]string{"I": {"A"}, "W": {"A", "I"}, "M": {"A", "I", "W"}} {
		for _, dep := range imports {
			nativeRouteInput(t, c, actions[stem], "lib/"+pkg+"/P/"+dep+".olean", oleans[dep])
		}
	}
	if rows["P.M"].Result != "executed" || key(root, "I") == oldKey {
		t.Fatalf("importer did not execute, or I reused its ordinary input key: %+v", rows)
	}
	// The service's outputs stay there until something reads them, and no ordinary output stays in their place. The open
	// link keeps A's old bytes.
	for _, stem := range []string{"A", "I", "W", "M"} {
		data, err := os.ReadFile(archivePromotionOutput(root, stem, "olean"))
		if err == nil && digest.NewFromBlob(data) != oleans[stem] {
			t.Errorf("P.%s olean = %s, want the worker's digest %s or no file", stem, digest.NewFromBlob(data), oleans[stem])
		} else if err != nil && !os.IsNotExist(err) {
			t.Fatal(err)
		}
	}
	integrityEqual(t, openA, oldA)
	for _, output := range shellReaderArtifacts(actions["M"]) {
		ext := strings.TrimPrefix(filepath.Base(output.GetPath()), "M.")
		if !slices.Contains([]string{"olean", "qkeys", "qtrace", "qcontrib", "qtimes"}, ext) {
			integrityAbsent(t, shellReaderOutputFile(root, output.GetPath()))
		}
	}
	before := c.compiles.Load()
	integrityBuild(t, c, root, append(env, "LAKE_REMOTE_EXEC_LAZY=1"), "+P.A:ltar", "+P.I:ltar", "+P.W:ltar")
	// an eager build fetches every output, which the comparisons below read
	integrityBuild(t, c, root, append(env, "LAKE_REMOTE_EXEC_LAZY=0"), "+P.A", "+P.I", "+P.W", "+P.M")
	if c.compiles.Load() != before {
		t.Fatal("archiving or fetching the service's outputs ran a new compiler action")
	}
	if oleans["A"] == digest.NewFromBlob(oldA) || oleans["I"] == digest.NewFromBlob(oldI) {
		t.Fatal("promotion left A's or I's old output selected")
	}
	integrityEqual(t, openA, oldA)
	reference := writeCacheTestTree(t, pkg, files)
	referenceCache := t.TempDir()
	// the reference's compiles are first compiles, whose key records are compared below
	if out, err := c.run(t, reference, false, append(env, "LAKE_CACHE_DIR="+referenceCache, "LAKE_USAGE_FIRST_QUESTIONS=1"), "build", "+P.M:elabArts"); err != nil {
		t.Fatalf("ordinary reference: %v\n%s", err, out)
	}
	for _, stem := range []string{"A", "I", "W", "M"} {
		stemPath := usagePortStem(root, "P."+stem)
		referencePath := usagePortStem(reference, "P."+stem)
		if got := digest.NewFromBlob(integrityRead(t, archivePromotionOutput(reference, stem, "olean"))); got != oleans[stem] {
			t.Errorf("ordinary P.%s olean = %s, want service digest %s", stem, got, oleans[stem])
		}
		trace, data := readNativeMigrationTrace(t, c, strings.TrimSuffix(archivePromotionOutput(root, stem, "trace"), ".trace"), actions[stem])
		var mapping map[string]json.RawMessage
		integrityOK(t, json.Unmarshal(data, &mapping))
		var readsFile string
		integrityOK(t, json.Unmarshal(mapping["rd"], &readsFile))
		nativeMigrationCheckDescr(t, c, stemPath+".reads.json", readsFile)
		var contribFile string
		integrityOK(t, json.Unmarshal(mapping["qc"], &contribFile))
		nativeMigrationCheckDescr(t, c, stemPath+".qcontrib", contribFile)
		for _, legacy := range []string{"u", "v", "k"} {
			if mapping[legacy] != nil {
				t.Errorf("P.%s mapping contains loose cutoff field %q", stem, legacy)
			}
		}
		if trace.Remote.Outputs["olean"].Digest != oleans[stem].String() {
			t.Errorf("P.%s trace does not record the service olean", stem)
		}
		// what the compile asked is its entry's key record (`Module.qkeysFile`); the contribution record travels
		keys := shellReaderBoundEntry(t, c.cache, root, "P."+stem)
		// the two compiles have different identities, the launcher's among them: the questions and the runtime are compared
		if !usagePortSameQuestions(t, "P."+stem, keys, shellReaderBoundEntry(t, referenceCache, reference, "P."+stem)) {
			t.Errorf("P.%s key record differs from the ordinary reference", stem)
		}
		if want := integrityRead(t, referencePath+".qcontrib"); len(want) == 0 || !bytes.Equal(integrityRead(t, stemPath+".qcontrib"), want) {
			t.Errorf("P.%s .qcontrib differs from the ordinary reference", stem)
		}
		got := usagePortRead[referenceReads](t, stemPath+".reads.json")
		want := usagePortRead[referenceReads](t, referencePath+".reads.json")
		if !got.Recorded || !got.Known || !reflect.DeepEqual(got.Checks, want.Checks) {
			t.Errorf("P.%s normalized read checks differ: service %+v, ordinary %+v", stem, got, want)
		}
		for _, output := range shellReaderArtifacts(actions[stem]) {
			wire := output.GetPath()
			d := digest.NewFromProtoUnvalidated(output.GetDigest())
			ext := strings.TrimPrefix(filepath.Base(wire), stem+".")
			if recorded := trace.Remote.Outputs[ext]; recorded.Digest != d.String() || recorded.Executable != output.GetIsExecutable() {
				t.Errorf("P.%s trace output %s does not match service digest and mode: %+v", stem, wire, recorded)
			}
			if ext == "qtrace" || ext == "qtimes" {
				// the full question trace and the command times are for tests and measurements: no cache carries them and a
				// restore removes them (`Module.restoreContrib`), so they are the compile's own or absent
				if data, err := os.ReadFile(shellReaderOutputFile(root, wire)); err == nil && digest.NewFromBlob(data) != d {
					t.Errorf("P.%s .%s is not the promoted compile's", stem, ext)
				} else if err != nil && !os.IsNotExist(err) {
					t.Fatal(err)
				}
				continue
			}
			if ext == "qkeys" {
				// the key record is the store entry's, compared above, and stays beside no outputs
				if d != digest.NewFromBlob(keys) {
					t.Errorf("P.%s service key record %s is not its store entry's", stem, d)
				}
				integrityAbsent(t, shellReaderOutputFile(root, wire))
			} else if got := digest.NewFromBlob(shellReaderOutput(t, root, wire)); got != d {
				t.Errorf("P.%s output %s = %s, want promoted digest %s", stem, wire, got, d)
			}
			if d != digest.NewFromBlob(nil) && c.fake.CAS.BlobReads(d) == 0 && !(ext == "ilean" && ordinaryCache[d]) {
				t.Errorf("no service retrieval or matching ordinary cache entry for %s (%s)", wire, d)
			}
		}
	}
}

func TestLazyReaderFacetInventory(t *testing.T) {
	c := startCachePolicyCase(t)
	root := writeCacheTestTree(t, "readerinventory", nil)
	readerWrite(t, root, "Inventory.lean", `module
import Lake
meta import Lake
/-! Enumerate the facets registered by Lake, before any workspace adds its own. -/
public def main : IO Unit := do
  let rows := Lake.initFacetConfigs.foldl (init := (#[] : Array String)) fun rows name cfg =>
    rows.push s!"{cfg.kind} {name}"
  for row in rows do
    IO.println row
`)
	out, err := c.run(t, root, false, []string{"PATH=" + filepath.Dir(c.lean) + ":" + os.Getenv("PATH")}, "-q", "env", c.lean, "--run", "Inventory.lean")
	if err != nil {
		t.Fatalf("enumerating built-in facets: %v\n%s", err, out)
	}
	observed := make(map[string]bool)
	for _, row := range strings.Split(strings.TrimSpace(out), "\n") {
		kind, facet, ok := strings.Cut(row, " ")
		if !ok || !strings.HasPrefix(facet, kind+".") || observed[facet] {
			t.Fatalf("invalid or duplicate facet registry row %q", row)
		}
		observed[facet] = true
	}
	recording := startLazyReaderInvocationLog(t, c.lake)
	for _, scenario := range []struct {
		name string
		run  func(*testing.T)
	}{
		{"module-facets", TestLazyServiceReaders},
		{"native-facets", TestLazyReaderNativeAliasesAndDrivers},
		{"local-facets", TestLazyReaderLocalTargetsAndPackageArchives},
		{"postponed-facets", TestLazyReaderLintShakeAndPostponedArtifactsMatchEager},
	} {
		t.Run(scenario.name, scenario.run)
	}
	t.Run("inventory", func(t *testing.T) {
		executed := make(map[string]bool)
		for _, args := range recording.invocations(t) {
			args = lazyReaderPositionalArgs(args)
			if len(args) > 1 && (args[0] == "build" || args[0] == "query") {
				for _, target := range args[1:] {
					if facet := lazyReaderTargetFacet(target); facet != "" {
						executed[facet] = true
					}
				}
			}
		}
		features := exec.CommandContext(t.Context(), c.lean, "--features")
		features.Dir = root
		out, err := features.CombinedOutput()
		if err != nil {
			t.Fatalf("lean --features: %v\n%s", err, out)
		}
		if !strings.Contains(string(out), "[LLVM]") {
			t.Log("the compiler has no LLVM backend for the bitcode scenarios")
			for _, facet := range []string{"module.bc", "module.bc.o"} {
				if !observed[facet] {
					t.Errorf("built-in facet %q is missing from the registry", facet)
				}
				delete(observed, facet)
			}
		}
		checkLazyReaderInventory(t, "facet", observed, executed)
	})
}

func TestLazyReaderCommandInventoryAndNonReaders(t *testing.T) {
	f := startLazyReaderFixture(t)
	recording := startLazyReaderInvocationLog(t, f.lake)
	f.lake = recording.wrapper
	nonReaders := []struct {
		name string
		code int
		args []string
	}{
		{"new", 0, []string{"new", "fixture", "lib.toml", "--offline"}},
		{"init", 0, []string{"-d", "sample", "init", "fixture", "lib.toml", "--offline"}},
		{"check-test", 1, []string{"check-test"}},
		{"check-lint", 1, []string{"check-lint"}},
		{"clean", 0, []string{"clean"}},
		{"update", 0, []string{"update"}},
		{"unpack", 0, []string{"unpack", "ordinary.tar.gz"}},
		{"scripts", 0, []string{"-f", "script.lean", "scripts"}},
		{"run", 0, []string{"-f", "script.lean", "run", "driver"}},
		{"translate-config", 0, []string{"translate-config", "lean", "translated.lean"}},
		{"query-kind", 0, []string{"query-kind", "+M:olean"}},
		{"upgrade", 0, []string{"upgrade"}},
		{"resolve-deps", 0, []string{"resolve-deps"}},
		{"reservoir-config", 0, []string{"reservoir-config"}},
		{"version-tags", 0, []string{"version-tags"}},
		{"self-check", 0, []string{"self-check"}},
		{"help", 0, []string{"help"}},
		{"cache:clean", 0, []string{"cache", "clean"}},
		{"cache:evict", 0, []string{"cache", "evict"}},
		{"cache:services", 0, []string{"cache", "services"}},
		{"cache:help", 0, []string{"cache", "help"}},
		{"cache:usage-entries", 0, []string{"cache", "usage-entries", "--compile", "compile.json"}},
		{"cache:usage-record", 1, []string{"cache", "usage-record", "--compile", "compile.json", "--outputs", "input"}},
		{"cache:usage-fetch", 2, []string{"cache", "usage-fetch", "--entry", strings.Repeat("0", 64), "--into", "fetched"}},
		{"cache:usage-manifest", 1, []string{"cache", "usage-manifest", "--commit", "c1", "--builder", "lake", "--file", "absent.json"}},
		{"cache:usage-gc", 0, []string{"cache", "usage-gc"}},
		{"script:list", 0, []string{"-f", "script.lean", "script", "list"}},
		{"script:run", 0, []string{"-f", "script.lean", "script", "run", "driver"}},
		{"script:doc", 1, []string{"-f", "script.lean", "script", "doc", "driver"}},
		{"script:help", 0, []string{"script", "help"}},
	}
	ordinary, ordinaryEnv := f.checkout(t)
	f.lakeOK(t, ordinary, false, ordinaryEnv, "build", "+M", "+P", "+Q")
	archive := filepath.Join(t.TempDir(), "ordinary.tar.gz")
	f.lakeOK(t, ordinary, false, ordinaryEnv, "pack", archive)
	calls := observeNativeRoute(f.cachePolicyCase, nil)
	for _, tc := range nonReaders {
		t.Run(tc.name, func(t *testing.T) {
			root, env := f.checkout(t)
			args := slices.Clone(tc.args)
			switch tc.name {
			case "init":
				integrityOK(t, os.Mkdir(filepath.Join(root, "sample"), 0755))
			case "unpack":
				args[1] = archive
			case "cache:evict":
				cache := filepath.Join(lazyReaderPrivateDir(t), "cache")
				integrityOK(t, os.Mkdir(cache, 0700))
				integrityOK(t, os.Mkdir(filepath.Join(cache, "artifacts"), 0700))
				integrityOK(t, os.WriteFile(filepath.Join(cache, ".lake-wrapper.lock"), nil, 0600))
				env = append(env, "LAKE_CACHE_DIR="+cache)
			case "cache:usage-entries", "cache:usage-record", "cache:usage-fetch", "cache:usage-manifest", "cache:usage-gc":
				// Each on a copy of the seed's store. tests/lake/tests/usageSharedStore/test.sh tests what they do
				readerWrite(t, root, "compile.json", string(integrityRead(t, "../tests/usageContracts/compile.json")))
				store := t.TempDir()
				integrityOK(t, os.CopyFS(store, os.DirFS(usageStore(f.cache))))
				args = append(args, "--store", store)
			case "scripts", "run", "script:list", "script:run", "script:doc":
				readerWrite(t, root, "script.lean", `import Lake
open Lake DSL
package readers
lean_lib M
script driver args do
  IO.println s!"script: {args}"
  return 0
`)
			}
			reads, before := f.readCounts(), len(calls())
			out, err := f.lakeRun(t, root, true, env, args...)
			if tc.code != 0 {
				nativeRouteExit(t, out, err, tc.code)
			} else if err != nil {
				t.Fatalf("lake %v: %v\n%s", args, err, out)
			}
			if strings.Contains(out, "unknown command") {
				t.Fatalf("Lake did not dispatch %s:\n%s", tc.name, out)
			}
			f.checkReads(t, reads, nil)
			sent := calls()[before:]
			if tc.name == "query-kind" {
				// It gets the target's job, whose module replays under the workers' runtime: at most one version probe and one
				// probe of the runtime, and no other action
				rest := withoutRuntimeProbes(sent)
				if probes := len(sent) - len(rest); probes > 1 {
					t.Errorf("query-kind probed the workers' runtime %d times", probes)
				}
				sent = slices.DeleteFunc(slices.Clone(rest), func(call nativeRouteCall) bool { return nativeRouteProbe(call.command) })
				if probes := len(rest) - len(sent); probes > 1 {
					t.Errorf("query-kind asked for the workers' Lean version %d times", probes)
				}
			}
			if len(sent) != 0 {
				t.Fatalf("a non-reader command contacted the build worker: %v", sent)
			}
			if tc.name != "unpack" {
				f.checkFiles(t, root, nil)
			}
		})
	}
	for _, tc := range []struct {
		name string
		run  func(*testing.T, *lazyReaderFixture)
	}{
		{"explain", checkLazyReaderExplain},
		{"usage", checkLazyReaderUsageDump},
		{"decide", checkLazyReaderDecide},
	} {
		t.Run(tc.name, func(t *testing.T) { tc.run(t, f) })
	}
	t.Run("inventory", func(t *testing.T) {
		for _, scenario := range []struct {
			name string
			run  func(*testing.T)
		}{
			{"reader-artifacts", TestLazyServiceReaders},
			{"shared-reader-cache", TestLazyReadersShareVerifiedArtifactCache},
			{"pack", TestLazyReaderPackMatchesEagerArchive},
			{"upload-and-cache", TestLazyReaderUploadAndCacheCommands},
			{"editor-and-server", TestLazyReaderStdinAndServerStartup},
			{"workspace-lean", TestR25WorkspaceLeanFetchesHeldNativePlugin},
			{"driver", TestLazyReaderNativeAliasesAndDrivers},
		} {
			t.Run(scenario.name, scenario.run)
		}
		var exportCalls [][]string
		t.Run("exports", func(t *testing.T) {
			// The sandbox must copy the executable with its matching Lean runtime.
			t.Setenv("LAKE_BIN", recording.lake)
			testLazyReaderSandboxedAndUnsandboxedExports(t, func(args []string) {
				exportCalls = append(exportCalls, slices.Clone(args))
			})
		})
		observed := observeLazyReaderCommands(t, f)
		executed := make(map[string]bool)
		for _, args := range append(recording.invocations(t), exportCalls...) {
			args = lazyReaderPositionalArgs(args)
			if len(args) == 0 {
				continue
			}
			command := args[0]
			executed[command] = true
			if len(args) > 1 && (command == "cache" || command == "script") {
				executed[command+":"+args[1]] = true
			}
		}
		checkLazyReaderInventory(t, "command", observed, executed)
	})
}

// lazyReaderPrivateDir is a new folder at its real path that only this user can reach, as `lake cache evict` wants its cache
// (`secureDir?`): each folder above it is this user's or root's, and has the sticky bit where others can write it. TMPDIR can
// be below an open folder.
func lazyReaderPrivateDir(t *testing.T) string {
	t.Helper()
	for _, base := range []string{t.TempDir(), "/tmp"} {
		dir, err := os.MkdirTemp(base, "lake-private-")
		if err != nil {
			continue
		}
		t.Cleanup(func() { os.RemoveAll(dir) })
		dir, err = filepath.EvalSymlinks(dir)
		integrityOK(t, err)
		private := true
		for at := filepath.Dir(dir); private; at = filepath.Dir(at) {
			info := integrityStat(t, at)
			owner := int(info.Sys().(*syscall.Stat_t).Uid)
			private = (owner == 0 || owner == os.Getuid()) && (info.Mode().Perm()&0022 == 0 || info.Mode()&os.ModeSticky != 0)
			if at == filepath.Dir(at) {
				break
			}
		}
		if private {
			return dir
		}
	}
	t.Fatal("UNKNOWN: this machine has no folder that only this user can reach, so the row says nothing")
	return ""
}

func observeLazyReaderCommands(t *testing.T, f *lazyReaderFixture) map[string]bool {
	t.Helper()
	root, env := f.checkout(t)
	observed := lazyReaderDispatchCommands(t)
	for _, help := range []struct {
		args   []string
		prefix string
	}{{[]string{"help"}, ""}, {[]string{"cache", "help"}, "cache:"}, {[]string{"help", "script"}, "script:"}} {
		inCommands := false
		rows := 0
		for _, line := range strings.Split(f.lakeOK(t, root, false, env, help.args...), "\n") {
			if line == "COMMANDS:" || line == "STAGING COMMANDS:" {
				inCommands = true
				continue
			}
			words := strings.Fields(line)
			if len(words) == 0 {
				continue
			}
			if !strings.HasPrefix(line, " ") {
				inCommands = false
			}
			if inCommands {
				observed[help.prefix+words[0]] = true
				rows++
			}
		}
		if rows == 0 {
			t.Fatalf("lake %v returned no command rows", help.args)
		}
	}
	return observed
}

type lazyReaderInvocationLog struct {
	lake, wrapper, path string
}

func startLazyReaderInvocationLog(t *testing.T, lake string) lazyReaderInvocationLog {
	t.Helper()
	dir := t.TempDir()
	log := lazyReaderInvocationLog{
		lake: lake, wrapper: filepath.Join(dir, "lake"), path: filepath.Join(dir, "commands.jsonl"),
	}
	nativeRouteWrite(t, log.path, "", 0644)
	nativeRouteWrite(t, log.wrapper, `#!/usr/bin/env python3
import json
import os
import sys

lake = os.environ["LAKE_READER_TEST_EXECUTABLE"]
args = sys.argv[1:]
try:
    if os.environ.get("LAKE_REMOTE_EXEC") and os.environ.get("LAKE_REMOTE_EXEC_LAZY") == "1":
        with open(os.environ["LAKE_READER_TEST_INVOCATIONS"], "a", encoding="utf-8") as out:
            out.write(json.dumps(args) + "\n")
    os.execv(lake, [lake, *args])
except OSError as error:
    print(error, file=sys.stderr)
    sys.exit(126)
`, 0755)
	t.Setenv("LAKE_READER_TEST_EXECUTABLE", log.lake)
	t.Setenv("LAKE_READER_TEST_INVOCATIONS", log.path)
	t.Setenv("LAKE_BIN", log.wrapper)
	return log
}

func (log lazyReaderInvocationLog) invocations(t *testing.T) [][]string {
	t.Helper()
	var calls [][]string
	for _, line := range bytes.Split(integrityRead(t, log.path), []byte("\n")) {
		if len(line) == 0 {
			continue
		}
		var args []string
		integrityOK(t, json.Unmarshal(line, &args))
		// The common producer does not exercise a lazy consumer of the held inputs.
		if slices.Equal(lazyReaderPositionalArgs(args), []string{"build", "+M:elabArts", "+P:elabArts", "+Q:elabArts"}) {
			continue
		}
		calls = append(calls, args)
	}
	return calls
}

func lazyReaderPositionalArgs(args []string) []string {
	for len(args) > 0 && strings.HasPrefix(args[0], "-") {
		switch args[0] {
		case "-d", "-f":
			if len(args) == 1 {
				return nil
			}
			args = args[1:]
		}
		args = args[1:]
	}
	return args
}

func lazyReaderTargetFacet(spec string) string {
	target, facet, ok := strings.Cut(spec, ":")
	if !ok {
		return ""
	}
	switch {
	case strings.HasPrefix(target, "+"):
		return "module." + facet
	case target == "":
		return "package." + facet
	case target == "P":
		return "lean_lib." + facet
	case target == "Driver":
		return "lean_exe." + facet
	case target == "libleanext":
		return "extern_lib." + facet
	case target == "anInput":
		return "input_file." + facet
	case target == "inputs":
		return "input_dir." + facet
	default:
		return ""
	}
}

func missingLazyReaderInvocations(observed, executed map[string]bool) []string {
	var missing []string
	for _, name := range slices.Sorted(maps.Keys(observed)) {
		if !executed[name] {
			missing = append(missing, name)
		}
	}
	return missing
}

func checkLazyReaderInventory(t *testing.T, kind string, observed, executed map[string]bool) {
	t.Helper()
	if len(observed) == 0 {
		t.Fatalf("observed no registered %ss", kind)
	}
	const planted = "inventory-label-with-no-invocation"
	control := maps.Clone(observed)
	control[planted] = true
	if !slices.Contains(missingLazyReaderInvocations(control, executed), planted) {
		t.Fatalf("%s inventory accepted the planted candidate without an invocation", kind)
	}
	if len(executed) == 0 {
		t.Fatalf("recorded no %s invocations", kind)
	}
	if missing := missingLazyReaderInvocations(observed, executed); len(missing) != 0 {
		t.Errorf("registered %ss without a recorded behavioral invocation: %v", kind, missing)
	}
	for _, name := range slices.Sorted(maps.Keys(executed)) {
		if !observed[name] {
			t.Errorf("exercised %s %q is missing from the inventory", kind, name)
		}
	}
}

func lazyReaderDispatchCommands(t *testing.T) map[string]bool {
	t.Helper()
	path, err := filepath.Abs("../../../src/lake/Lake/CLI/Main.lean")
	integrityOK(t, err)
	source := string(integrityRead(t, path))
	quoted := regexp.MustCompile(`"([^"]+)"`)
	observed := make(map[string]bool)
	// The dispatcher includes internal commands and aliases that have no help row.
	for _, dispatch := range []struct{ name, prefix string }{
		{"lakeCli", ""}, {"cacheCli", "cache:"}, {"scriptCli", "script:"},
	} {
		_, body, ok := strings.Cut(source, "\ndef "+dispatch.name+" :")
		if !ok {
			t.Fatalf("could not locate %s in %s", dispatch.name, path)
		}
		body, _, ok = strings.Cut(body, "\n| cmd ")
		if !ok {
			t.Fatalf("could not locate the default branch of %s in %s", dispatch.name, path)
		}
		rows := 0
		for _, line := range strings.Split(body, "\n") {
			arm, _, ok := strings.Cut(line, "=>")
			if !ok || !strings.HasPrefix(arm, `| "`) {
				continue
			}
			for _, name := range quoted.FindAllStringSubmatch(arm, -1) {
				observed[dispatch.prefix+name[1]] = true
				rows++
			}
		}
		if rows == 0 {
			t.Fatalf("no command branches found in %s", dispatch.name)
		}
	}
	return observed
}

func runLazyReaderUsageCommand(t *testing.T, f *lazyReaderFixture, root string, env []string, code int, args ...string) string {
	t.Helper()
	reads, executes := f.readCounts(), f.fake.executeCount.Load()
	out, err := f.lakeRun(t, root, true, env, args...)
	if code != 0 {
		nativeRouteExit(t, out, err, code)
	} else if err != nil {
		t.Fatalf("lake %v: %v\n%s", args, err, out)
	}
	f.checkReads(t, reads, nil)
	f.checkFiles(t, root, nil)
	if f.fake.executeCount.Load() != executes {
		t.Fatalf("lake %v contacted the build worker:\n%s", args, out)
	}
	for _, module := range []string{"M", "P", "Q"} {
		trace := filepath.Join(readerBuildDir, readerOutputPath(module, "trace"))
		integrityEqual(t, filepath.Join(root, trace), integrityRead(t, filepath.Join(f.seed, trace)))
	}
	return out
}

func checkLazyReaderExplain(t *testing.T, f *lazyReaderFixture) {
	root, env := f.checkout(t)
	// M has no workspace imports for explain to build while making its decision.
	readerWrite(t, root, "M.lean", readerValueSource+"41\n")
	out := runLazyReaderUsageCommand(t, f, root, env, 0, "-q", "explain", "M", "--json")
	var decision usageDecision
	integrityOK(t, json.Unmarshal([]byte(out), &decision))
	if decision.Record != "decision" || decision.Module != "M" || decision.Verdict != "compile" || decision.Rule == "" {
		t.Fatalf("explain did not report a compile decision for the edited M: %s", out)
	}
}

func checkLazyReaderUsageDump(t *testing.T, f *lazyReaderFixture) {
	// The audit's scratch recompile needs the kept-module fixture in tests/lake/tests/usageDemo/test.sh.
	root, env := f.checkout(t)
	dump := func(module string) string {
		// what the module's compile asked is its key record, in the seed's usage store (`Module.qkeysFile`)
		return strings.TrimSpace(runLazyReaderUsageCommand(t, f, root, env, 0, "usage", "dump", f.keyRecords[module]))
	}
	m, p := dump("M"), dump("P")
	if m == "" || p == "" || m == p {
		t.Fatalf("usage dump did not decode two distinct key records:\nM:\n%s\nP:\n%s", m, p)
	}
	readerWrite(t, root, "invalid.qkeys", "not a key record\n")
	runLazyReaderUsageCommand(t, f, root, env, 1, "usage", "dump", "invalid.qkeys")
}

func checkLazyReaderDecide(t *testing.T, f *lazyReaderFixture) {
	root, env := f.checkout(t)
	fixture, err := filepath.Abs("../tests/usageContracts/compile.json")
	integrityOK(t, err)
	spec := usagePortRead[map[string]json.RawMessage](t, fixture)
	unverified := filepath.Join(t.TempDir(), "unverified-toolchain")
	spec["toolchain_root"], err = json.Marshal(unverified)
	integrityOK(t, err)
	compile, err := json.Marshal(spec)
	integrityOK(t, err)
	readerWrite(t, root, "compile.json", string(compile))
	store := t.TempDir()
	runLazyReaderUsageCommand(t, f, root, env, 0, "decide", "--compile", "compile.json", "--store", store, "--out", "decision.json")
	decision := usagePortRead[usageDecision](t, filepath.Join(root, "decision.json"))
	if decision.Record != "decision" || decision.Module != "Demo.B" || decision.Verdict != "compile" ||
		decision.Rule != "toolchain-unverified" || !strings.Contains(decision.Question, unverified) {
		t.Fatalf("decide produced the wrong record for the unverified toolchain: %+v", decision)
	}
	// An identity binds the digests of an admitted toolchain, so the refusal names none (`refuseUnidentified`)
	if decision.Identity != "" {
		t.Fatalf("decide identified a compile whose toolchain it refused: %+v", decision)
	}
	identity := strings.TrimSpace(runLazyReaderUsageCommand(t, f, root, env, 0, "usage", "identity", "--compile", "compile.json"))
	if len(identity) != 64 {
		t.Fatalf("usage identity returned %q for the compile", identity)
	}
}

func TestLazyReaderPackMatchesEagerArchive(t *testing.T) {
	f := startLazyReaderFixture(t)
	eager, eagerEnv := f.checkout(t)
	lazy, lazyEnv := f.checkout(t)
	f.runReader(t, eager, append(eagerEnv, "LAKE_REMOTE_EXEC_LAZY=0"), f.paths, "build", "+M:elabArts", "+P:elabArts", "+Q:elabArts")
	refArchive, lazyArchive := filepath.Join(t.TempDir(), "eager.tar.gz"), filepath.Join(t.TempDir(), "lazy.tar.gz")
	reads, executes := f.readCounts(), f.fake.executeCount.Load()
	f.lakeOK(t, eager, true, append(eagerEnv, "LAKE_REMOTE_EXEC_LAZY=0"), "pack", refArchive)
	f.checkReads(t, reads, nil)
	if f.fake.executeCount.Load() != executes {
		t.Fatal("the eager pack contacted the build worker")
	}
	f.runReader(t, lazy, lazyEnv, f.paths, "pack", lazyArchive)
	snapshot := func(archive string) map[string][]byte {
		t.Helper()
		root := writeCacheTestTree(t, "readers", nil)
		readerWrite(t, root, "lakefile.toml", string(integrityRead(t, filepath.Join(f.seed, "lakefile.toml"))))
		f.lakeOK(t, root, false, []string{"LAKE_CACHE_DIR=" + t.TempDir()}, "unpack", archive)
		contents := map[string][]byte{}
		lib := filepath.Join(root, readerBuildDir, "lib")
		integrityOK(t, filepath.WalkDir(lib, func(path string, entry fs.DirEntry, err error) error {
			if err != nil || entry.IsDir() {
				return err
			}
			rel, err := filepath.Rel(lib, path)
			if err != nil {
				return err
			}
			data := integrityRead(t, path)
			if filepath.Ext(path) == ".trace" {
				for _, from := range []string{f.seed, eager, lazy} {
					data = bytes.ReplaceAll(data, []byte(from), []byte("<checkout>"))
				}
			}
			contents[rel] = data
			return nil
		}))
		if len(contents) == 0 {
			t.Fatal("archive contained no library files")
		}
		return contents
	}
	want, got := snapshot(refArchive), snapshot(lazyArchive)
	if len(want) != len(got) {
		t.Errorf("archive member count differs: eager=%d lazy=%d", len(want), len(got))
	}
	for path, data := range want {
		if actual, ok := got[path]; !ok || !bytes.Equal(actual, data) {
			t.Errorf("archive member %s has different bytes or is missing (present=%t)", path, ok)
		}
	}
}

func shellReaderCompileCalls(calls []nativeRouteCall) []nativeRouteCall {
	return slices.DeleteFunc(calls, func(call nativeRouteCall) bool {
		return !isLeanCompile(call.command.GetArguments())
	})
}

func TestLazyPrecompiledReaderKeepsLeanInputsOnService(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	cc := newNativeRouteCC(t, false)
	eagerReads := map[digest.Digest]int{}
	for _, lazy := range []string{"0", "1"} {
		t.Run("lazy="+lazy, func(t *testing.T) {
			root, cache := nativeRouteTree(t, ""), t.TempDir()
			start := len(calls())
			// where each compile's records go is checked, and these are first compiles, which record their questions
			// unless the environment turns that off (`ModulePreSetup.recordsQuestions`)
			nativeRouteOK(t, c, root, cc, true, []string{"LAKE_CACHE_DIR=" + cache, "LAKE_USAGE_FIRST_QUESTIONS=1",
				"LAKE_REMOTE_EXEC_LAZY=" + lazy, "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}, "build", "Use2", "Nat0:shared")
			got := calls()[start:]
			use := nativeRouteAction(t, got, "src/Use2.lean")
			nat := nativeRouteAction(t, got, "src/Nat0.lean")
			if lazy == "1" {
				lib := shellReaderActionWriting(t, got, nativeRouteLibrary)
				nativeRouteInput(t, c, use, "lib/native/Nat0.olean", nat.output(t, "lib/native/Nat0.olean"))
				nativeRouteInput(t, c, use, nativeRouteLibrary, lib.output(t, nativeRouteLibrary))
			}
			for _, mod := range []string{"Nat0", "Nat0/Tac", "Nat0/Use", "Use2"} {
				producer := nativeRouteAction(t, got, "src/"+mod+".lean")
				producer.output(t, "lib/native/"+mod+".olean")
				for _, output := range shellReaderArtifacts(producer) {
					wire := output.GetPath()
					key := digest.NewFromProtoUnvalidated(output.GetDigest())
					count := c.fake.CAS.BlobReads(key)
					if filepath.Ext(wire) == ".qkeys" {
						// decision data that goes into the local usage store, not beside the outputs
						shellReaderStoredKeys(t, cache, root, wire, key)
						continue
					}
					if lazy == "0" {
						eagerReads[key] = count
						data := shellReaderOutput(t, root, wire)
						if digest.NewFromBlob(data) != key {
							t.Errorf("eager output %s does not match %s", wire, key)
						}
						continue
					}
					if slices.Contains([]string{".qtrace", ".qcontrib", ".qtimes"}, filepath.Ext(wire)) {
						if digest.NewFromBlob(shellReaderOutput(t, root, wire)) != key {
							t.Errorf("lazy build did not materialize S1 decision data %s (%s)", wire, key)
						}
						continue
					}
					if count != eagerReads[key] {
						t.Errorf("lazy precompiled build downloaded %s (%s): before=%d after=%d", wire, key, eagerReads[key], count)
					}
					dir := "lib/lean"
					if strings.HasPrefix(wire, "ir/") {
						dir = "ir"
					}
					_, rel, ok := strings.Cut(wire, "/native/")
					if !ok {
						t.Fatalf("unexpected compiled module output %s", wire)
					}
					integrityAbsent(t, filepath.Join(root, readerBuildDir, dir, rel))
				}
			}
		})
	}
}

func TestLazyReaderLintShakeAndPostponedArtifactsMatchEager(t *testing.T) {
	f := startLazyReaderFixture(t)
	eager, eagerEnv := f.checkout(t)
	eagerEnv = append(eagerEnv, "LAKE_REMOTE_EXEC_LAZY=0")
	f.runReader(t, eager, eagerEnv, f.paths, "build", "+M:elabArts", "+P:elabArts", "+Q:elabArts")
	want := append(readerPaths("M", readerImportExts), readerPaths("P", readerImportExts)...)
	for _, args := range [][]string{{"lint", "--builtin-only", "P"}, {"shake", "--force", "--keep-public", "P"}} {
		t.Run(args[0], func(t *testing.T) {
			root, env := f.checkout(t)
			eagerOut := f.lakeOK(t, eager, true, eagerEnv, args...)
			lazyOut := f.runReader(t, root, env, want, args...)
			eagerOut, lazyOut = shellReaderCheckerTranscript(eagerOut, eager), shellReaderCheckerTranscript(lazyOut, root)
			if eagerOut != lazyOut {
				t.Errorf("reader diagnostics differ:\neager:\n%s\nlazy:\n%s", eagerOut, lazyOut)
			}
		})
	}
	t.Run("shake-public-import-suggestion", func(t *testing.T) {
		root, env := f.checkout(t)
		args := []string{"shake", "--force", "P"}
		before, compiles := f.readCounts(), f.compiles.Load()
		lazyOut, err := f.lakeRun(t, root, true, env, args...)
		nativeRouteExit(t, lazyOut, err, 1)
		if !strings.Contains(lazyOut, "remove #[public import M]") || !strings.Contains(lazyOut, "add #[import M]") {
			t.Fatalf("Shake did not report the fixture's redundant public import:\n%s", lazyOut)
		}
		f.checkReads(t, before, want)
		f.checkFiles(t, root, want)
		before = f.readCounts()
		eagerOut, err := f.lakeRun(t, eager, true, eagerEnv, args...)
		nativeRouteExit(t, eagerOut, err, 1)
		f.checkReads(t, before, nil)
		if f.compiles.Load() != compiles || shellReaderCheckerTranscript(eagerOut, eager) != shellReaderCheckerTranscript(lazyOut, root) {
			t.Errorf("Shake recompiled or changed import suggestions:\neager:\n%s\nlazy:\n%s", eagerOut, lazyOut)
		}
	})

	f.lakeOK(t, eager, true, eagerEnv, "build", "+Q:irArts")
	for _, facet := range []string{"leanArts", "irArts"} {
		t.Run(facet, func(t *testing.T) {
			root, env := f.checkout(t)
			f.runReader(t, root, env, readerPaths("Q", []string{"olean", "olean.server", "olean.private"}), "build", "+Q:"+facet)
			for _, ext := range []string{"ir", "ir.sig", "c"} {
				rel := filepath.Join(readerBuildDir, readerOutputPath("Q", ext))
				integrityEqual(t, filepath.Join(root, rel), integrityRead(t, filepath.Join(eager, rel)))
			}
		})
	}
}

func shellReaderArtifacts(call nativeRouteCall) []*repb.OutputFile {
	return slices.DeleteFunc(slices.Clone(call.reply.GetResult().GetOutputFiles()), func(out *repb.OutputFile) bool {
		path := out.GetPath()
		return path == "reads.json" || launcherFile(path)
	})
}

type shellReaderEntry struct {
	Module, Identity, Keys, Contrib string
	Outputs                         map[string]string
}

func shellReaderEntries(t *testing.T, cache, module string) []shellReaderEntry {
	t.Helper()
	store := filepath.Join(cache, "usage", "v1")
	indices, err := os.ReadDir(filepath.Join(store, "idx"))
	integrityOK(t, err)
	if len(indices) == 0 {
		t.Fatalf("no usage indices to inspect for %s in %s", module, store)
	}
	var found []shellReaderEntry
	for _, index := range indices {
		for _, id := range usagePortRead[[]string](t, filepath.Join(store, "idx", index.Name())) {
			if len(id) != 64 || !filepath.IsLocal(id) {
				t.Fatalf("invalid entry %q in %s", id, index.Name())
			}
			data := integrityRead(t, filepath.Join(store, "cas", id))
			var entry shellReaderEntry
			integrityOK(t, json.Unmarshal(data, &entry))
			if digest.NewFromBlob(data).Hash != id || entry.Identity != index.Name() {
				t.Fatalf("usage entry %s is misnamed or indexed under a different identity", id)
			}
			if entry.Module == module {
				found = append(found, entry)
			}
		}
	}
	return found
}

// shellReaderBoundEntry gives the key record of the store entry of `module` in `cache` that binds the contribution record
// published beside its outputs in `root`: the record of what the compile asked, which goes into the store and stays beside
// no outputs (`Module.qkeysFile`).
func shellReaderBoundEntry(t *testing.T, cache, root, module string) []byte {
	t.Helper()
	stem := usagePortStem(root, module)
	integrityAbsent(t, stem+".qkeys")
	contrib := digest.NewFromBlob(integrityRead(t, stem+".qcontrib"))
	for _, entry := range shellReaderEntries(t, cache, module) {
		if entry.Contrib != contrib.Hash {
			continue
		}
		if entry.Keys == "" {
			t.Fatalf("%s: usage entry has no key record", module)
		}
		records := map[string][]byte{}
		for part, hash := range map[string]string{"qkeys": entry.Keys, "qcontrib": contrib.Hash} {
			records[part] = integrityRead(t, filepath.Join(cache, "usage", "v1", "cas", hash))
			if digest.NewFromBlob(records[part]).Hash != hash {
				t.Fatalf("%s: usage store has damaged %s %s", module, part, hash)
			}
		}
		if olean := entry.Outputs["olean"]; olean != "" {
			if got := digest.NewFromBlob(integrityRead(t, stem+".olean")).Hash; got != olean {
				t.Fatalf("%s: usage entry names the wrong olean (%s, want %s)", module, olean, got)
			}
		}
		return records["qkeys"]
	}
	t.Fatalf("%s: no usage entry binds the published contribution %s", module, contrib)
	return nil
}

func shellReaderActionWriting(t *testing.T, calls []nativeRouteCall, path string) nativeRouteCall {
	t.Helper()
	var result nativeRouteCall
	count := 0
	for _, call := range calls {
		if slices.Contains(call.command.GetOutputPaths(), path) {
			result = call
			count++
		}
	}
	if count != 1 {
		t.Fatalf("saw %d service actions declaring %s as an output, want one", count, path)
	}
	return result
}

func shellReaderDriverCC(t *testing.T) nativeRouteCC {
	t.Helper()
	dir := t.TempDir()
	cc := nativeRouteCC{filepath.Join(dir, "cc"), filepath.Join(dir, "calls")}
	nativeRouteWrite(t, cc.log, "", 0644)
	// Keep Lake's own object files and executable link command, but use the
	// paired shared runtime instead of re-linking r25's static bitcode.
	nativeRouteWrite(t, cc.path, nativeRouteCCHead(cc.log)+`set -eu
`+nativeRouteCCRecord+`case "$1" in
  -o)
    case "$3" in
      @*) ;;
      *) exit 96 ;;
    esac
    printf 'link\t%s\n' "$2" >> "$NATIVE_ROUTE_CC_LOG"
    exec /usr/bin/python3 "$(dirname "$0")/link.py" "$2" "${3#@}"
    ;;
esac
exec /usr/bin/cc -g "$@" -L "$LEAN_SYSROOT/lib"
`, 0755)
	nativeRouteMachineCode(t, cc.path)
	nativeRouteWrite(t, filepath.Join(dir, "link.py"), `import os
import shlex
import sys
from pathlib import Path

output, response = sys.argv[1:]
static = {"-lleancpp", "-lLean", "-lStd", "-lInit", "-lleanrt", "-lcadical", "-lLake", "-lLeanExport"}
args = [arg for arg in shlex.split(Path(response).read_text()) if arg not in static]
if not any(Path(arg).name.startswith("Driver.c.o") for arg in args):
    raise RuntimeError("Lake's Driver object is missing from its link response")
lib = Path(os.environ["LEAN_SYSROOT"]) / "lib" / "lean"
cc = "/usr/bin/cc"
os.execv(cc, [cc, "-o", output, *args, f"-L{lib}", "-lleanshared", "-lInit_shared", f"-Wl,-rpath,{lib}"])
`, 0644)
	return cc
}
