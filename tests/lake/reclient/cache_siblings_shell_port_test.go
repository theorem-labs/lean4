package fixtureloopback

import (
	"bytes"
	"encoding/json"
	"fmt"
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
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

func cacheSiblingRun(t *testing.T, c *cachePolicyCase, root string, service bool, extra []string, args ...string) string {
	t.Helper()
	env := append([]string{"LAKE_REMOTE_EXEC_FALLBACK=fail", "LAKE_REMOTE_EXEC_INSTANCE=lean"}, extra...)
	out, err := c.run(t, root, service, env, args...)
	if err != nil {
		t.Fatalf("%s %v: %v\n%s", filepath.Base(c.lake), args, err, out)
	}
	return out
}

func cacheSiblingPack(t *testing.T, olean string, allParts bool) {
	t.Helper()
	stem := strings.TrimSuffix(olean, ".olean")
	pack := integrityRead(t, stem+".usepack")
	if len(pack) == 0 {
		t.Fatalf("%s has an empty usage pack", stem)
	}
	for _, ext := range []string{".usekey", ".usage", ".resolved", ".usepack.hash"} {
		integrityAbsent(t, stem+ext)
	}
	if !allParts {
		return
	}
	header, body, ok := bytes.Cut(pack, []byte("\n"))
	fields := strings.Fields(string(header))
	if !ok || len(fields) != 5 || fields[0] != "lake-usepack" || fields[1] != "1" {
		t.Fatalf("%s: malformed usage pack header: %q", stem, header)
	}
	for i, part := range []string{"k", "u", "v"} {
		n, ok := strings.CutPrefix(fields[i+2], part+"=")
		size, _, hasDigest := strings.Cut(n, ":")
		length, err := strconv.Atoi(size)
		if !ok || !hasDigest || err != nil || length <= 0 || length > len(body) {
			t.Fatalf("%s: missing or truncated pack part %s: %q", stem, part, header)
		}
		body = body[length:]
	}
	if len(body) != 0 {
		t.Fatalf("%s: %d bytes beyond the usage pack parts", stem, len(body))
	}
}

func TestUnavailableSidecarRestoreStillServesOrdinaryBuilds(t *testing.T) {
	c := startCachePolicyCase(t)
	files := map[string]string{
		"P/M.lean": "def m : Nat := 1\n",
		"P/D.lean": "import P.M\ndef d : Nat := m + 1\n",
	}
	seed, reader := writeCacheTestTree(t, "sidecars", files), writeCacheTestTree(t, "sidecars", files)
	cutoff := []string{"LAKE_USAGE_CUTOFF=1"}
	cacheSiblingRun(t, c, seed, false, cutoff, "build", "+P.D")
	for _, stem := range []string{"M", "D"} {
		cacheSiblingPack(t, archivePromotionOutput(seed, stem, "olean"), false)
	}
	want := integrityRead(t, archivePromotionOutput(seed, "D", "olean"))
	c.probeUnavailable.Store(true)
	traffic := observeSession(c, nil)
	integrityOK(t, os.Remove(archivePromotionOutput(seed, "D", "olean")))
	for _, tc := range []struct{ root, writable string }{{seed, "1"}, {reader, ""}} {
		before := len(traffic.requests(sessionProbe))
		out := cacheSiblingRun(t, c, tc.root, true,
			[]string{"LAKE_USAGE_CUTOFF=1", "LAKE_ARTIFACT_CACHE=" + tc.writable, "LAKE_RESTORE_ARTIFACTS=0"}, "build", "+P.D")
		if !strings.Contains(out, "0 cached (0 from manifest), 0 executed, 0 local;") || len(traffic.requests(sessionProbe)) <= before {
			t.Fatalf("restore did not exercise the failed worker probe without compiling:\n%s", out)
		}
	}
	if len(traffic.requests("P.M")) != 0 || len(traffic.requests("P.D")) != 0 {
		t.Fatal("sidecar cache replay sent a module action to the worker")
	}
	for _, output := range []struct{ stem, ext string }{{"M", "olean"}, {"D", "ilean"}} {
		integrityEqual(t, archivePromotionOutput(reader, output.stem, output.ext),
			integrityRead(t, archivePromotionOutput(seed, output.stem, output.ext)))
	}
	integrityEqual(t, archivePromotionOutput(reader, "D", "olean"), want)
	out := cacheSiblingRun(t, c, seed, false, cutoff, "build", "-v", "+P.D")
	if strings.Contains(out, "Built P.D") {
		t.Fatalf("ordinary build recompiled a valid cached importer:\n%s", out)
	}
	integrityEqual(t, archivePromotionOutput(seed, "D", "olean"), want)
	pack := archivePromotionOutput(seed, "D", "usepack")
	if err := os.Remove(pack); err != nil && !os.IsNotExist(err) {
		t.Fatal(err)
	}
	integrityAbsent(t, pack)
	archivePromotionReplace(t, filepath.Join(seed, "P/M.lean"), []byte(files["P/M.lean"]+"def unused : Nat := 2\n"))
	out = cacheSiblingRun(t, c, seed, false, cutoff, "build", "-v", "+P.D")
	if !strings.Contains(out, "Built P.M") || !strings.Contains(out, "Replayed P.D") || strings.Contains(out, "Built P.D") {
		t.Fatalf("ordinary build did not recover the missing pack and replay P.D after the unused edit:\n%s", out)
	}
	cacheSiblingPack(t, archivePromotionOutput(seed, "D", "olean"), true)
}

func TestKeptModuleNoBuildPreservesOutputsBeforeServiceReplacement(t *testing.T) {
	for _, tc := range []struct {
		name                      string
		exclude, mapping, offline bool
	}{
		{name: "replay-export"},
		{name: "excluded-offline", exclude: true, offline: true},
		{name: "excluded-with-compiled-mapping", exclude: true, mapping: true},
		{name: "compiled-mapping", mapping: true},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			calls := observeNativeRoute(c, nil)
			files := map[string]string{
				"P/A.lean": "def A.w : Nat := 1 - 1\n",
				"P/B.lean": "import P.A\ntheorem B.ok : A.w = 0 := rfl\n",
			}
			root := writeCacheTestTree(t, "kept", files)
			local := []string{"LAKE_USAGE_CUTOFF=1", "LAKE_USAGE_CUTOFF_KEEP=1", "LAKE_ARTIFACT_CACHE=0"}
			cacheSiblingRun(t, c, root, false, local, "build", "+P.B")
			bOlean, bTrace := archivePromotionOutput(root, "B", "olean"), archivePromotionOutput(root, "B", "trace")
			keptBytes := integrityRead(t, bOlean)
			files["P/A.lean"] = "def A.w : Nat := 2 - 2\n"
			archivePromotionReplace(t, filepath.Join(root, "P/A.lean"), []byte(files["P/A.lean"]))
			checker := os.Getenv("LAKE_TEST_KEPT_CHECKER")
			if checker == "" {
				t.Fatal("set LAKE_TEST_KEPT_CHECKER")
			}
			out := cacheSiblingRun(t, c, root, false, append(slices.Clone(local), "LAKE_KEPT_CHECKER="+checker,
				"STUB_LOG="+filepath.Join(root, "checker.log")), "build", "+P.B")
			keptTrace := integrityRead(t, bTrace)
			var kept struct {
				DepHash string
				Outputs map[string]json.RawMessage
			}
			integrityOK(t, json.Unmarshal(keptTrace, &kept))
			if !strings.Contains(out, "Checked P.B") || kept.DepHash == "" || len(kept.Outputs["kf"]) == 0 {
				t.Fatalf("ordinary control did not keep P.B:\n%s\n%s", out, keptTrace)
			}
			integrityEqual(t, bOlean, keptBytes)
			if tc.mapping {
				compiled := writeCacheTestTree(t, "kept", files)
				cacheSiblingRun(t, c, compiled, false, []string{"LAKE_USAGE_CUTOFF=1"}, "build", "+P.B")
				mapping := filepath.Join(c.cache, "outputs", "kept", kept.DepHash+".json")
				var entry struct{ Data map[string]json.RawMessage }
				integrityOK(t, json.Unmarshal(integrityRead(t, mapping), &entry))
				if len(entry.Data["o"]) == 0 || entry.Data["kf"] != nil {
					t.Fatalf("ordinary control did not publish a replacement compiled mapping: %+v", entry)
				}
			}
			flags := []string{"LAKE_USAGE_CUTOFF=1", "LAKE_USAGE_CUTOFF_KEEP=1", "LAKE_REMOTE_EXEC_SKIP_CACHE=1"}
			if tc.exclude {
				exclude := filepath.Join(root, "exclude")
				integrityOK(t, os.WriteFile(exclude, []byte("P.B\n"), 0644))
				flags = append(flags, "LAKE_KEPT_EXCLUDE="+exclude)
			}
			if tc.name != "replay-export" {
				c.probeUnavailable.Store(tc.offline)
				out, err := runSessionBuild(t, c, root, t.TempDir(), "fail",
					append(slices.Clone(flags), fmt.Sprintf("LAKE_ARTIFACT_CACHE=%t", tc.mapping), "LAKE_RESTORE_ARTIFACTS=1"), "--no-build", "+P.B")
				nativeRouteExit(t, out, err, 3)
				integrityEqual(t, bTrace, keptTrace)
				integrityEqual(t, bOlean, keptBytes)
				if len(inputBridgeModuleCalls(calls())) != 0 {
					t.Fatal("--no-build sent a kept module or its dependency to the service")
				}
				c.probeUnavailable.Store(false)
			}
			export := filepath.Join(root, "outputs.jsonl")
			args := []string{"build", "+P.B"}
			if tc.name == "replay-export" {
				args = append(args, "-o", export)
			}
			cacheSiblingRun(t, c, root, true, append(flags, fmt.Sprintf("LAKE_ARTIFACT_CACHE=%t", tc.mapping)), args...)
			compiled := inputBridgeModuleCalls(calls())
			if len(compiled) != 2 || !moduleAction(compiled[0].command.GetArguments(), "src/P/A.lean") ||
				!moduleAction(compiled[1].command.GetArguments(), "src/P/B.lean") {
				t.Fatalf("service did not replace A then B: %v", compiled)
			}
			var latest struct {
				DepHash string
				Outputs map[string]json.RawMessage
			}
			integrityOK(t, json.Unmarshal(integrityRead(t, bTrace), &latest))
			if latest.Outputs["kf"] != nil || archivePromotionRecord(t, root, "B") != compiled[1].id.String() {
				t.Fatal("service replacement did not end B's kept lineage")
			}
			if tc.name == "replay-export" {
				entries := cacheSiblingExport(t, export)
				entry := entries[latest.DepHash]
				if len(entry) == 0 || bytes.Contains(entry, []byte(`"kf"`)) {
					t.Fatalf("export lacks the current B key or retained its kept lineage: %s", entry)
				}
			}
		})
	}
}

func cacheSiblingExport(t *testing.T, file string) map[string]json.RawMessage {
	t.Helper()
	lines := bytes.Split(bytes.TrimSpace(integrityRead(t, file)), []byte("\n"))
	entries := make(map[string]json.RawMessage)
	for _, line := range lines[1:] {
		var pair []json.RawMessage
		integrityOK(t, json.Unmarshal(line, &pair))
		if len(pair) != 2 {
			t.Fatalf("malformed export entry: %s", line)
		}
		var key string
		integrityOK(t, json.Unmarshal(pair[0], &key))
		if key == "" || entries[key] != nil {
			t.Fatalf("missing or duplicate export key: %s", line)
		}
		entries[key] = pair[1]
	}
	return entries
}

func TestServiceStampRelinksAlreadyCachedOutput(t *testing.T) {
	c := startCachePolicyCase(t)
	root := integrityStampTree(t, "aaaa")
	calls := observeNativeRoute(c, nil)
	build := func() map[string]nativeRouteRow {
		t.Helper()
		log := filepath.Join(t.TempDir(), "stamp.jsonl")
		cacheSiblingRun(t, c, root, true, []string{"LAKE_REMOTE_EXEC_SKIP_CACHE=1", "LAKE_REMOTE_EXEC_LOG=" + log}, "build", "+P.B")
		rows := nativeRouteLog(t, log)
		if len(rows) != 2 {
			t.Fatalf("missing module stamp rows: %+v", rows)
		}
		return rows
	}
	initial := build()
	file := archivePromotionOutput(root, "B", "olean")
	before, hash := integrityRead(t, file), integrityRead(t, file+".hash")
	entry := filepath.Join(c.cache, "artifacts", strings.TrimSpace(string(hash))+".olean")
	entryInfo := integrityStat(t, entry)
	archivePromotionReplace(t, filepath.Join(root, "P/A.lean"), []byte("def s : String := \"bbbb\"\ndef a : Nat := 1\n"))
	after := build()
	for _, mod := range []string{"P.A", "P.B"} {
		a, b := initial[mod], after[mod]
		if a.Result != "executed" || b.Result != "executed" || a.Action == nil || b.Action == nil || *a.Action == *b.Action ||
			b.ExitCode == nil || *b.ExitCode != 0 || b.Code != "" || len(b.Outputs) == 0 {
			t.Fatalf("changed input did not execute a new action for %s: before=%+v after=%+v", mod, a, b)
		}
	}
	integrityEqual(t, file, before)
	integrityEqual(t, file+".hash", hash)
	if !os.SameFile(entryInfo, integrityStat(t, file)) || initial["P.B"].Outputs["olean"] != after["P.B"].Outputs["olean"] {
		t.Fatal("same-byte service output was not relinked to the existing cache inode")
	}
	stamps := string(integrityRead(t, filepath.Join(root, integrityBuildDir, "outputs.stamps")))
	for _, mod := range []string{"A", "B"} {
		h := integrityRead(t, archivePromotionOutput(root, mod, "olean")+".hash")
		if !strings.Contains(stamps, strings.TrimSpace(string(h))+".olean.hash ") {
			t.Fatalf("stamp did not name the .olean hash file for P.%s", mod)
		}
	}
	beforeCalls := len(inputBridgeModuleCalls(calls()))
	if beforeCalls != 4 {
		t.Fatalf("the two builds sent %d module actions, want four", beforeCalls)
	}
	for mod, row := range build() {
		want := after[mod]
		if row.Result != "stamp" || row.Action == nil || want.Action == nil || *row.Action != *want.Action ||
			!maps.Equal(row.Outputs, want.Outputs) || row.ExitCode != nil || row.Code != "" {
			t.Fatalf("%s did not replay the current stamped result: got %+v, want %+v", mod, row, want)
		}
	}
	stampFile := filepath.Join(root, integrityBuildDir, "outputs.stamps")
	integrityOK(t, os.WriteFile(filepath.Join(root, "stamp-tool.lean"), []byte(cacheSiblingDropStamp), 0644))
	cacheSiblingRun(t, c, root, false, nil, "-f", "stamp-tool.lean", "run", "dropB")
	partial := integrityRead(t, stampFile)
	cacheSiblingRun(t, c, root, true, nil, "build", "--no-build", "+P.B")
	integrityEqual(t, stampFile, partial)
	integrityReplace(t, file, before, true, integrityStat(t, file).ModTime().Add(time.Second))
	if row := build()["P.B"]; row.Result != "local-cache" || row.Action == nil ||
		*row.Action != *after["P.B"].Action || !maps.Equal(row.Outputs, after["P.B"].Outputs) {
		t.Fatalf("changed-inode replay did not use the verified service record: %+v", row)
	}
	if !os.SameFile(entryInfo, integrityStat(t, file)) {
		t.Fatal("changed-inode replay did not relink the matching output")
	}
	if row := build()["P.B"]; row.Result != "stamp" {
		t.Fatalf("replay relinked a verified output without stamping it: %+v", row)
	}
	if len(inputBridgeModuleCalls(calls())) != beforeCalls {
		t.Fatal("stamped replay sent a module action")
	}
}

const cacheSiblingDropStamp = `import Lake
import Lake.Build.StampStore
open Lake DSL
package stampintegrity
lean_lib P

script dropB do
  let file : System.FilePath := ".lake/build/outputs.stamps"
  let stamps ← readStampFile file
  for key in ["P.A", "P.B"] do
    let some (_, stamp) := stamps.find? (·.1 == key)
      | throw <| IO.userError s!"missing output stamp for {key}"
    unless (stamp.splitOn "\n").any (fun line =>
      (line.splitOn " ").length == 8 && (line.splitOn " ").head!.endsWith ".olean.hash") do
      throw <| IO.userError s!"{key} has no .olean.hash record with file metadata"
  writeStampFile file (stamps.filter (·.1 != "P.B"))
  return 0
`

func TestEagerArchivePromotionDoesNotPackUntilAnArchiveIsRequested(t *testing.T) {
	f := seedArchivePromotion(t, 2, false)
	ilean := archivePromotionOutput(f.root, "A0", "ilean")
	want := integrityRead(t, ilean)
	archivePromotionReplace(t, ilean, []byte("corrupt present output"))
	out := cacheSiblingRun(t, f.c, f.root, true, archivePromotionEnv, "build", "-v", archivePromotionTarget)
	if strings.Contains(out, "leantar -s") {
		t.Fatalf("an elaboration-only promotion packed an archive:\n%s", out)
	}
	integrityEqual(t, ilean, want)
	requirePromotionArchives(t, f, []string{"A0", "A1", "Root"}, false)
	cacheSiblingRun(t, f.c, f.root, true, nil, "build", "+P.A0:ltar")
	requirePromotionArchives(t, f, []string{"A0"}, true)
}

func TestWorkerVerificationRefusesUntrustedToolchainWithoutPublishing(t *testing.T) {
	for _, tc := range []struct {
		name, policy, code string
		firstDown, used    bool
		badLocal           bool
		exit               int
	}{
		{name: "initial-fail", policy: "fail", code: "toolchain-mismatch", exit: 75},
		{name: "initial-wait", policy: "wait", code: "toolchain-mismatch", exit: 75},
		{name: "wait-after-outage", policy: "wait", code: "toolchain-mismatch", firstDown: true, exit: 75},
		{name: "changed-after-verification-fail", policy: "fail", code: "toolchain-mismatch", used: true, exit: 75},
		{name: "changed-after-verification-wait", policy: "wait", code: "toolchain-mismatch", used: true, exit: 75},
		{name: "same-hash-refusal-fail", policy: "fail", code: "toolchain-unverified", used: true, exit: 1},
		{name: "same-hash-refusal-wait", policy: "wait", code: "toolchain-unverified", used: true, exit: 1},
		{name: "unknown-local-revision-fail", policy: "fail", code: "toolchain-unverified", badLocal: true, exit: 1},
		{name: "unknown-local-revision-wait", policy: "wait", code: "toolchain-unverified", badLocal: true, exit: 1},
	} {
		t.Run(tc.name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			hash, err := exec.CommandContext(t.Context(), c.lean, "--githash").Output()
			integrityOK(t, err)
			localHash := strings.TrimSpace(string(hash))
			otherHash := strings.Repeat("0", 40)
			if localHash == "" || localHash == otherHash {
				t.Fatalf("fixture lacks a distinct local compiler revision: %q", localHash)
			}
			files := map[string]string{
				"P/A.lean": "module\npublic def a : Nat := 1\n",
				"P/B.lean": "module\nimport P.A\npublic def b := a + 1\n",
			}
			control := writeCacheTestTree(t, "mismatch", files)
			cacheSiblingRun(t, c, control, false, []string{"LAKE_ARTIFACT_CACHE=0"}, "build", "+P.B")
			requireSessionOutput(t, control, "P.B", true)
			root := writeCacheTestTree(t, "mismatch", files)
			log := filepath.Join(t.TempDir(), "modules.jsonl")
			env := []string{"LAKE_REMOTE_EXEC_LOG=" + log}
			probeLog := filepath.Join(root, "local-githash")
			if tc.badLocal {
				sysroot := t.TempDir()
				integrityOK(t, os.Mkdir(filepath.Join(sysroot, "bin"), 0755))
				integrityOK(t, os.Symlink(filepath.Join(filepath.Dir(filepath.Dir(c.lean)), "lib"), filepath.Join(sysroot, "lib")))
				integrityOK(t, os.WriteFile(filepath.Join(sysroot, "bin", "lean"), []byte(`#!/bin/sh
if [ "$#" -eq 1 ] && [ "$1" = --githash ]; then
  printf '%s\n' --githash > "$SIBLING_GITHASH_LOG"
  exit 1
fi
exec "$SIBLING_REAL_LEAN" "$@"
`), 0755))
				env = append(env, "LAKE_OVERRIDE_LEAN=1", "LEAN_SYSROOT="+sysroot,
					"SIBLING_REAL_LEAN="+c.lean, "SIBLING_GITHASH_LOG="+probeLog)
			}
			traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
				switch req.target {
				case "P.A":
					return sessionReply(codes.Unavailable, "fixture worker changed after verification"), nil
				case sessionProbe:
					if req.attempt == 1 && tc.firstDown {
						return sessionReply(codes.NotFound, "fixture worker not available yet"), nil
					}
					if req.attempt == 1 && tc.used {
						return nil, nil
					}
					result := &repb.ActionResult{StdoutRaw: []byte(otherHash + "\n")}
					if !tc.badLocal && tc.code == "toolchain-unverified" {
						result = &repb.ActionResult{StdoutRaw: hash, ExitCode: 1}
					}
					return &repb.ExecuteResponse{Result: result}, nil
				default:
					return nil, nil
				}
			})
			out, err := runSessionBuild(t, c, root, t.TempDir(), tc.policy, env, "+P.B")
			requireSessionExit(t, out, err, tc.exit, 0)
			want := "did not verify its toolchain"
			if tc.code == "toolchain-mismatch" {
				want = "runs Lean " + otherHash + ", but this Lake uses Lean " + localHash
			}
			if !strings.Contains(out, want) || strings.Contains(out, "falling back to local compilation") {
				t.Fatalf("missing the required refusal without fallback (%q):\n%s", want, out)
			}
			a, probes := 0, 1
			if tc.used {
				a = 1
			}
			if tc.used || tc.firstDown {
				probes = 2
			}
			requireSessionLaunches(t, out, "P.A", a)
			requireSessionLaunches(t, out, "P.B", 0)
			probeRequests := traffic.requests(sessionProbe)
			aRequests := traffic.requests("P.A")
			if len(probeRequests) != probes || len(traffic.requests("P.B")) != 0 || (len(aRequests) != 0) != tc.used {
				t.Fatalf("unexpected verification/compile traffic: probes=%v P.A=%v P.B=%v",
					probeRequests, aRequests, traffic.requests("P.B"))
			}
			for _, request := range aRequests {
				if request.probes != 1 {
					t.Fatalf("Lake sent P.A again after a terminal probe: %v", request)
				}
			}
			requireSessionRows(t, log, map[string]string{"P.A": "error:" + tc.code, "P.B": "import-failed"})
			for _, stem := range []string{"A", "B"} {
				integrityAbsent(t, archivePromotionOutput(root, stem, "olean"))
				integrityAbsent(t, archivePromotionOutput(root, stem, "trace"))
			}
			if tc.badLocal {
				integrityEqual(t, probeLog, []byte("--githash\n"))
			}
		})
	}
}

func cacheSiblingDriver(t *testing.T, c *cachePolicyCase) *cachePolicyCase {
	t.Helper()
	driver := os.Getenv("LAKE_TEST_CACHE_SIBLING_DRIVER")
	if driver == "" {
		t.Fatal("set LAKE_TEST_CACHE_SIBLING_DRIVER to the built cacheSiblingChecks executable")
	}
	// The driver links the same Lake as the command-line build. Reuse its
	// per-case environment and recorder without copying the recorder counters.
	return &cachePolicyCase{lake: driver, lean: c.lean, launcher: c.launcher, tools: c.tools, cache: c.cache, fake: c.fake}
}

func TestImportRowsKeyPhysicalPathsAndServiceAction(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	root := writeCacheTestTree(t, "importrows", map[string]string{
		"P/A.lean": "module\n@[expose] public def a : Nat := 7\n",
		"P/B.lean": "import P.A\nexample : a = 7 := rfl\n",
	})
	driver := cacheSiblingDriver(t, c)
	out := cacheSiblingRun(t, driver, root, true, nil, root, "import-rows")
	if !strings.Contains(out, "checked import-rows") {
		t.Fatalf("the typed import-row check did not complete:\n%s", out)
	}
	cacheSiblingRun(t, c, root, true, nil, "build", "+P.B")
	built := inputBridgeModuleCalls(calls())
	producer := nativeRouteAction(t, built, "src/P/A.lean")
	importer := nativeRouteAction(t, built, "src/P/B.lean")
	for _, ext := range []string{"olean", "olean.server", "olean.private"} {
		path := "lib/importrows/P/A." + ext
		nativeRouteInput(t, c, importer, path, producer.output(t, path))
	}

	executed := c.fake.executeCount.Load()
	out, err := driver.run(t, root, true, []string{"LAKE_REMOTE_EXEC_FALLBACK=fail"}, root, "unknown-row")
	nativeRouteExit(t, out, err, 1)
	if !strings.Contains(out, "import Other.Missing of a setup is not a module of the workspace") {
		t.Fatalf("unknown typed import did not fail at request row construction:\n%s", out)
	}
	if c.fake.executeCount.Load() != executed {
		t.Fatal("unknown import row contacted the worker")
	}
}

var cacheSiblingRetraceFlags = []string{
	"LAKE_RETRACE_VERIFY=1", "LAKE_RETRACE_TRACE=1", "LAKE_REMOTE_EXEC_SKIP_CACHE=1", "SIBLING_ORDINARY_SEED=0",
}

const cacheSiblingRetraceLeaf = `import Lean
elab "localOrService" : term => do
  return Lean.mkNatLit (if (← IO.getEnv "SIBLING_ORDINARY_SEED") == some "1" then 1 else 2)
def a0 : Nat := localOrService
`

func cacheSiblingRetraceFiles(n int) (map[string]string, []string) {
	files := map[string]string{"P/A0.lean": cacheSiblingRetraceLeaf}
	var stems []string
	for i := range n {
		stem := fmt.Sprintf("A%d", i)
		stems = append(stems, stem)
		if i > 0 {
			files["P/"+stem+".lean"] = fmt.Sprintf("import P.A%d\ndef a%d := a%d + 1\n", i-1, i, i-1)
		}
	}
	files["P/Left.lean"] = fmt.Sprintf("import P.A%d\ndef left := a%d\n", n-1, n-1)
	files["P/Right.lean"] = fmt.Sprintf("import P.A%d\ndef right := a%d\n", n-1, n-1)
	files["P/Z.lean"] = "def z : Nat := 7\n"
	files["P/Root.lean"] = "import P.Left\nimport P.Right\nimport P.Z\ndef root := left + right + z\n"
	return files, append(stems, "Left", "Right", "Z", "Root")
}

func cacheSiblingTargets(stems []string) []string {
	targets := make([]string, 0, len(stems))
	for _, stem := range stems {
		targets = append(targets, "+P."+stem)
	}
	return targets
}

func cacheSiblingReplayRetrace(t *testing.T, c *cachePolicyCase, root string, files map[string]string, stems []string, calls func() []nativeRouteCall) {
	t.Helper()
	before := len(inputBridgeModuleCalls(calls()))
	digests := map[digest.Digest]int{}
	for _, stem := range stems {
		var trace struct{ Remote integrityServiceRecord }
		integrityOK(t, json.Unmarshal(integrityRead(t, archivePromotionOutput(root, stem, "trace")), &trace))
		if trace.Remote.Action == "" || len(trace.Remote.Outputs) == 0 {
			t.Fatalf("P.%s has no service outputs to check", stem)
		}
		for _, output := range trace.Remote.Outputs {
			key, err := digest.NewFromString(output.Digest)
			integrityOK(t, err)
			digests[key] = c.fake.CAS.BlobReads(key)
		}
	}
	targets := cacheSiblingTargets(stems)
	lib := filepath.Dir(archivePromotionOutput(root, "Root", "olean"))
	snapshot := func() map[string]digest.Digest {
		t.Helper()
		files := snapshotFiles(t, lib)
		maps.DeleteFunc(files, func(path string, _ digest.Digest) bool { return filepath.Ext(path) == ".hash" })
		return files
	}
	saved := snapshot()
	cacheSiblingRun(t, c, root, true, cacheSiblingRetraceFlags, append([]string{"build", "--no-build"}, targets...)...)
	if after := snapshot(); !maps.Equal(saved, after) {
		t.Fatalf("same-checkout replay changed the promoted artifacts: before=%v after=%v", saved, after)
	}
	fresh := writeCacheTestTree(t, "retrace", files)
	cacheSiblingRun(t, c, fresh, true, cacheSiblingRetraceFlags, append([]string{"build", "--no-build"}, targets...)...)
	for _, stem := range stems {
		integrityEqual(t, archivePromotionOutput(fresh, stem, "olean"), integrityRead(t, archivePromotionOutput(root, stem, "olean")))
		if old, new := archivePromotionRecord(t, root, stem), archivePromotionRecord(t, fresh, stem); new != old {
			t.Errorf("P.%s: fresh replay changed the Action from %s to %s", stem, old, new)
		}
	}
	if len(inputBridgeModuleCalls(calls())) != before {
		t.Fatal("--no-build replay sent a compiler action")
	}
	for key, want := range digests {
		if got := c.fake.CAS.BlobReads(key); got != want {
			t.Errorf("--no-build replay downloaded %s: reads before=%d after=%d", key, want, got)
		}
	}
}

func TestRetraceMemoReplaysDeepPromotionsAndRejectsCorruptMapping(t *testing.T) {
	c := startCachePolicyCase(t)
	calls := observeNativeRoute(c, nil)
	files, stems := cacheSiblingRetraceFiles(16)
	seed, root := writeCacheTestTree(t, "retrace", files), writeCacheTestTree(t, "retrace", files)
	seedEnv := []string{"LAKE_CACHE_DIR=" + t.TempDir(), "SIBLING_ORDINARY_SEED=1"}
	mapping, stage := filepath.Join(t.TempDir(), "seed.jsonl"), t.TempDir()
	targets := cacheSiblingTargets(stems)
	cacheSiblingRun(t, c, seed, false, seedEnv, append([]string{"build", "-o", mapping}, targets...)...)
	cacheSiblingRun(t, c, seed, false, seedEnv, "cache", "stage", mapping, stage)
	restoreSeed := func(cache string) {
		t.Helper()
		env := []string{"LAKE_CACHE_DIR=" + cache}
		cacheSiblingRun(t, c, root, false, env, "cache", "unstage", stage)
		cacheSiblingRun(t, c, root, false, env, append([]string{"build", "--no-build"}, cacheSiblingTargets(stems[:len(stems)-1])...)...)
		for _, stem := range stems[:len(stems)-1] {
			integrityEqual(t, archivePromotionOutput(root, stem, "olean"), integrityRead(t, archivePromotionOutput(seed, stem, "olean")))
			if archivePromotionRecord(t, root, stem) != "" {
				t.Fatalf("ordinary archive seed fabricated a service record for P.%s", stem)
			}
		}
	}
	restoreSeed(c.cache)
	changeRoot := func(suffix string) {
		t.Helper()
		files["P/Root.lean"] += suffix
		archivePromotionReplace(t, filepath.Join(root, "P/Root.lean"), []byte(files["P/Root.lean"]))
	}
	changeRoot("example : a0 = 2 := rfl\n")
	out := cacheSiblingRun(t, c, root, true, cacheSiblingRetraceFlags, "build", "-v", archivePromotionTarget)
	if len(inputBridgeModuleCalls(calls())) != len(stems) || !strings.Contains(out, "retrace memo: hit") {
		t.Fatalf("deep diamond did not reach every compile and a shared summary:\n%s", out)
	}
	for _, stem := range stems[:len(stems)-1] {
		nativeRouteAction(t, calls(), "src/P/"+stem+".lean")
		if got := strings.Count(out, "retrace oracle: P."+stem+" OK"); got != 2 {
			t.Errorf("P.%s reached the fresh recursion oracle %d times, want both retraces:\n%s", stem, got, out)
		}
	}
	nativeRouteAction(t, calls(), "src/P/Root.lean")
	cacheSiblingReplayRetrace(t, c, root, files, stems, calls)

	var old struct {
		DepHash string
		Remote  json.RawMessage
	}
	a7Trace := archivePromotionOutput(root, "A7", "trace")
	integrityOK(t, json.Unmarshal(integrityRead(t, a7Trace), &old))
	if old.DepHash == "" || len(old.Remote) == 0 {
		t.Fatal("promoted P.A7 did not publish a valid cache record to mutate")
	}
	type savedOutput struct {
		olean  []byte
		action string
	}
	saved := make(map[string]savedOutput)
	for _, stem := range stems[:len(stems)-1] {
		saved[stem] = savedOutput{integrityRead(t, archivePromotionOutput(root, stem, "olean")), archivePromotionRecord(t, root, stem)}
	}
	if bytes.Equal(saved["A0"].olean, integrityRead(t, archivePromotionOutput(seed, "A0", "olean"))) {
		t.Fatal("the ordinary and promoted A0 controls have identical bytes")
	}
	mapped := filepath.Join(c.cache, "outputs", "retrace", old.DepHash+".json")
	savedMapping := integrityRead(t, mapped)
	integrityOK(t, os.RemoveAll(filepath.Dir(a7Trace)))
	// A leaf's ordinary and service results can share a dependency key.
	// Restore the ordinary archives from a separate cache so neither a
	// surviving service mapping nor overwriting it can change this control.
	restoreSeed(filepath.Join(t.TempDir(), "ordinary-archives"))
	integrityEqual(t, mapped, savedMapping)
	entry := inputBridgeTrace(t, mapped)
	if !bytes.Equal(entry["remote"], old.Remote) {
		var a, b integrityServiceRecord
		integrityOK(t, json.Unmarshal(entry["remote"], &a))
		integrityOK(t, json.Unmarshal(old.Remote, &b))
		if a.Action == "" || a.Action != b.Action {
			t.Fatalf("did not locate the promoted P.A7 mapping: %+v, want %+v", a, b)
		}
	}
	var outputs map[string]json.RawMessage
	integrityOK(t, json.Unmarshal(entry["data"], &outputs))
	if outputs["o"] == nil {
		t.Fatal("promoted P.A7 cache mapping names no olean")
	}
	outputs["o"] = json.RawMessage(`["not-a-content-hash.olean"]`)
	var err error
	entry["data"], err = json.Marshal(outputs)
	integrityOK(t, err)
	tampered, err := json.Marshal(entry)
	integrityOK(t, err)
	archivePromotionReplace(t, mapped, tampered)
	changeRoot("def afterRejectedMapping := 23\n")
	before := len(calls())
	cacheSiblingRun(t, c, root, true, cacheSiblingRetraceFlags, "build", "-v", archivePromotionTarget)
	nativeRouteAction(t, calls()[before:], "src/P/A7.lean")
	for stem, want := range saved {
		integrityEqual(t, archivePromotionOutput(root, stem, "olean"), want.olean)
		if got := archivePromotionRecord(t, root, stem); got != want.action {
			t.Errorf("P.%s: recovered Action %s, want %s", stem, got, want.action)
		}
	}
	var after struct{ DepHash string }
	integrityOK(t, json.Unmarshal(integrityRead(t, a7Trace), &after))
	if after.DepHash != old.DepHash {
		t.Errorf("recovering P.A7 changed the dependency key: %s, want %s", after.DepHash, old.DepHash)
	}
	cacheSiblingReplayRetrace(t, c, root, files, stems, calls)
}

func TestRetraceSelectionControls(t *testing.T) {
	for _, name := range []string{"snapshot", "retention-budget", "retry", "failed-fetch", "cancelled", "cancelled-before-seal", "resident"} {
		t.Run(name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			files, stems := cacheSiblingRetraceFiles(2)
			files["P/Right.lean"] = strings.Replace(cacheSiblingRetraceLeaf, "def a0 : Nat := localOrService",
				"def right : Nat := localOrService + a1", 1)
			files["P/Right.lean"] = strings.Replace(files["P/Right.lean"], "import Lean\n", "import Lean\nimport P.A1\n", 1)
			files["P/Right.lean"] = strings.ReplaceAll(files["P/Right.lean"], "localOrService", "rightServiceValue")
			root := writeCacheTestTree(t, "retrace", files)
			driver := cacheSiblingDriver(t, c)
			targets := cacheSiblingTargets(stems)
			cacheSiblingRun(t, c, root, false, []string{"SIBLING_ORDINARY_SEED=1"}, append([]string{"build"}, targets...)...)
			beforeMaps := snapshotFiles(t, filepath.Join(c.cache, "outputs"))
			if len(beforeMaps) == 0 || archivePromotionRecord(t, root, "A0") != "" {
				t.Fatal("retracing requires ordinary seed outputs and cache mappings")
			}
			switch name {
			case "cancelled", "cancelled-before-seal":
				f := archivePromotionFixture{c: driver, root: root, leaves: []string{"A0"}}
				traffic, arrived, release := holdArchivePromotion(t, f)
				defer release("A0")
				build := startArchivePromotionBuild(t, f, cacheSiblingRetraceFlags, root, name)
				build.arrivals(t, arrived, 1, traffic)
				archivePromotionReplace(t, filepath.Join(root, "release-owner"), nil)
				build.await(t, "the cancellation target to reach the synchronization point", func() bool {
					_, err := os.Stat(filepath.Join(root, "release-promotion"))
					return err == nil
				})
				if archivePromotionRecord(t, root, "A0") != "" {
					t.Fatal("held promotion published before the worker answered")
				}
				release("A0")
				out, err := build.wait(t)
				if err != nil || !strings.Contains(out, "checked "+name) {
					t.Fatalf("%s did not exercise the requested cancellation: %v\n%s", name, err, out)
				}
				if traffic.count("Root") != 0 {
					t.Fatal("a cancelled promotion sent its consumer to the worker")
				}
				if name == "cancelled" {
					if archivePromotionRecord(t, root, "A0") != "" ||
						!maps.Equal(beforeMaps, snapshotFiles(t, filepath.Join(c.cache, "outputs"))) {
						t.Fatal("cancelled promotion left a service record or a changed cache mapping")
					}
				}
			case "failed-fetch":
				var key atomic.Pointer[digest.Digest]
				var reads atomic.Int64
				const failure = "refused eager promotion download"
				worker := c.fake.handler
				c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
					response, err := worker(req)
					for _, file := range response.GetResult().GetOutputFiles() {
						if file.GetPath() == "lib/retrace/P/Right.olean" {
							d := digest.NewFromProtoUnvalidated(file.GetDigest())
							key.Store(&d)
						}
					}
					return response, err
				}
				c.fake.CAS.byteStreamFault = func(d digest.Digest) error {
					if fail := key.Load(); fail != nil && d == *fail {
						reads.Add(1)
						return status.Error(codes.Internal, failure)
					}
					return nil
				}
				traffic := observeSession(c, nil)
				out := cacheSiblingRun(t, driver, root, true, cacheSiblingRetraceFlags, root, name)
				if !strings.Contains(out, "checked "+name) || reads.Load() == 0 || archivePromotionRecord(t, root, "Right") != "" ||
					len(traffic.requests("P.Root")) != 0 || len(traffic.requests("P.Right")) == 0 {
					t.Fatalf("failed promotion either missed the download fault or selected/published P.Right:\n%s", out)
				}
			default:
				traffic := observeSession(c, func(req sessionRequest) (*repb.ExecuteResponse, error) {
					if name == "retry" && req.target == "P.A0" {
						if _, err := os.Stat(filepath.Join(root, "retry-open")); os.IsNotExist(err) {
							return sessionReply(codes.Unavailable, "initial producer promotion unavailable"), nil
						} else if err != nil {
							return nil, err
						}
					}
					return nil, nil
				})
				if name == "snapshot" {
					out, err := driver.run(t, root, true, cacheSiblingRetraceFlags, root, "invalid")
					nativeRouteExit(t, out, err, 1)
					if !strings.Contains(out, "unknown retrace fixture: invalid") || c.fake.executeCount.Load() != 0 {
						t.Fatalf("invalid fixture selector did not fail before service traffic:\n%s", out)
					}
				}
				env := append(slices.Clone(cacheSiblingRetraceFlags), "SIBLING_LAKE="+c.lake)
				out := cacheSiblingRun(t, driver, root, true, env, root, name)
				if !strings.Contains(out, "checked "+name) {
					t.Fatalf("did not run retrace control %s:\n%s", name, out)
				}
				switch name {
				case "retry":
					if got := len(traffic.requests("P.A0")); got < 2 {
						t.Fatalf("did not retry the unavailable producer: %v", traffic.requests("P.A0"))
					}
				case "resident":
					if len(traffic.requests("P.Root")) != 3 {
						t.Fatalf("resident reruns did not distinguish unchanged and edited inputs: %v\n%s", traffic.requests("P.Root"), out)
					}
					first := integrityStat(t, filepath.Join(root, "resident-first-done")).ModTime()
					second := integrityStat(t, filepath.Join(root, "resident-second-done")).ModTime()
					for _, stem := range stems {
						for _, req := range traffic.requests("P." + stem) {
							if req.at.After(first) && req.at.Before(second) {
								t.Errorf("the unchanged resident build sent an Execute for P.%s", stem)
							}
						}
					}
				}
				if name == "retention-budget" {
					// Left is not promoted merely because Right shares its closure.
					if len(traffic.requests("P.Left")) != 0 || len(traffic.requests("P.Root")) != 0 {
						t.Fatal("tracing under an exhausted budget ran a consumer")
					}
					targets = cacheSiblingTargets([]string{"A0", "A1", "Right"})
				}
				before := c.fake.executeCount.Load()
				cacheSiblingRun(t, c, root, true, nil, append([]string{"build", "--no-build"}, targets...)...)
				if c.fake.executeCount.Load() != before {
					t.Fatal("promoted trace replay contacted the worker")
				}
			}
		})
	}
}

func TestRetracePrivateClosureDoesNotBlockPublicAction(t *testing.T) {
	for _, damaged := range []bool{false, true} {
		name := "private-late"
		if damaged {
			name = "private-corrupt"
		}
		t.Run(name, func(t *testing.T) {
			c := startCachePolicyCase(t)
			files := map[string]string{
				"value.txt":   "one",
				"P/X.lean": `module
public import Lean.Elab.Term.TermElabM
meta import Lean
elab "suppliedString" : term => return Lean.mkStrLit (← IO.FS.readFile "value.txt")
@[expose] public def x : String := suppliedString
`,
				"P/Y.lean":    "module\nimport P.X\npublic def y : Nat := 7\n",
				"P/Z.lean":    "module\npublic def z : Nat := 9\n",
				"P/R.lean":    "module\npublic import P.Y\npublic import P.Z\npublic def r : Nat := y + z\n",
				"P/C.lean":    "import P.Y\ndef c : Nat := y\n",
				"P/Root.lean": "import P.R\nimport P.C\nimport P.X\ndef root : Nat := r + c\n",
			}
			root := writeCacheTestTree(t, "retrace", files)
			integrityOK(t, os.WriteFile(filepath.Join(root, "lakefile.toml"), []byte(cacheSiblingPrivateConfig), 0644))
			cacheSiblingRun(t, c, root, true, cacheSiblingRetraceFlags, append([]string{"build"},
				cacheSiblingTargets([]string{"X", "Y", "Z", "R", "C", "Root"})...)...)
			for _, stem := range []string{"X", "Z", "R"} {
				traceFile := archivePromotionOutput(root, stem, "trace")
				trace := inputBridgeTrace(t, traceFile)
				var key string
				integrityOK(t, json.Unmarshal(trace["depHash"], &key))
				path := filepath.Join(c.cache, "outputs", "retrace", key+".json")
				entry := inputBridgeTrace(t, path)
				var a, b integrityServiceRecord
				integrityOK(t, json.Unmarshal(trace["remote"], &a))
				integrityOK(t, json.Unmarshal(entry["remote"], &b))
				if key == "" || a.Action == "" || a.Action != b.Action {
					t.Fatalf("P.%s has no matching service trace and mapping to exercise", stem)
				}
				delete(trace, "remote")
				if damaged && stem == "X" {
					var outputs map[string]json.RawMessage
					integrityOK(t, json.Unmarshal(entry["data"], &outputs))
					if outputs["o"] == nil {
						t.Fatal("private producer mapping has no olean to corrupt")
					}
					outputs["o"] = json.RawMessage(`["not-a-content-hash.olean"]`)
					var err error
					entry["data"], err = json.Marshal(outputs)
					integrityOK(t, err)
				} else {
					delete(entry, "remote")
				}
				for file, obj := range map[string]map[string]json.RawMessage{traceFile: trace, path: entry} {
					data, err := json.Marshal(obj)
					integrityOK(t, err)
					archivePromotionReplace(t, file, data)
				}
			}
			worker := c.fake.handler
			f := archivePromotionFixture{c: cacheSiblingDriver(t, c), root: root, leaves: []string{"X", "R"}}
			traffic, arrived, release := holdArchivePromotion(t, f)
			defer release("X")
			defer release("R")
			build := startArchivePromotionBuild(t, f, cacheSiblingRetraceFlags, root, "private-closure")
			if held := build.arrivals(t, arrived, 1, traffic)[0]; held != "X" {
				t.Fatalf("expected to hold X first, held %s", held)
			}
			archivePromotionReplace(t, filepath.Join(root, "private-worker-held"), nil)
			if held := build.arrivals(t, arrived, 1, traffic)[0]; held != "R" {
				t.Fatalf("public R waited on private X; next held action was %s", held)
			}
			if archivePromotionRecord(t, root, "X") != "" || archivePromotionRecord(t, root, "R") != "" {
				t.Fatal("the held outputs were published before their worker answers")
			}
			release("X")
			build.await(t, "X to publish before R", func() bool {
				record, err := readArchivePromotionRecord(root, "X")
				return err == nil && record != ""
			})
			release("R")
			out, err := build.wait(t)
			if err != nil || !strings.Contains(out, "checked private-closure") ||
				strings.Count(out, "retrace oracle: P.R OK") < 2 ||
				strings.Count(out, "checked fresh recursion for P.R: while X was held") != 1 ||
				strings.Count(out, "checked fresh recursion for P.R: after X was sealed") != 1 ||
				strings.Contains(out, "MISMATCH") {
				t.Fatalf("public retraces did not agree with fresh recursion: %v\n%s", err, out)
			}
			if traffic.count("Y") != 0 || traffic.count("Root") != 0 {
				t.Fatal("the retained Y record was replaced or the top-level consumer ran during the hold")
			}
			requests := traffic.successful(t, []string{"X", "Z", "R"})
			req := requests["R"]
			inputs, err := archivePromotionInputs(c, req.action.GetInputRootDigest(), req.command.GetWorkingDirectory())
			integrityOK(t, err)
			if _, ok := inputs["lib/retrace/P/Y.olean"]; !ok {
				t.Fatalf("the recorded public Action is missing its positive-control input Y: %v", inputs)
			}
			for path := range inputs {
				if strings.HasPrefix(path, "lib/retrace/P/X.") {
					t.Errorf("the public action staged private input %s", path)
				}
			}
			x := requests["X"]
			xInputs, err := archivePromotionInputs(c, x.action.GetInputRootDigest(), x.command.GetWorkingDirectory())
			integrityOK(t, err)
			if xInputs["value.txt"] != digest.NewFromBlob([]byte("one")) {
				t.Fatalf("held producer did not stage its typed input: %v", xInputs)
			}
			// The resumed build has no held answers; count its requests separately.
			c.fake.handler = worker
			followup := observeNativeRoute(c, nil)
			archivePromotionReplace(t, filepath.Join(root, "value.txt"), []byte("two"))
			archivePromotionReplace(t, filepath.Join(root, "P/Root.lean"),
				[]byte(files["P/Root.lean"]+"example : x = \"two\" := rfl\n"))
			cacheSiblingRun(t, c, root, true, cacheSiblingRetraceFlags, "build", "-v", archivePromotionTarget)
			rebuilt := inputBridgeModuleCalls(followup())
			producer := nativeRouteAction(t, rebuilt, "src/P/X.lean")
			consumer := nativeRouteAction(t, rebuilt, "src/P/Root.lean")
			// A declared input below the library's srcDir (here ".") is also staged below src/, where a module that finds
			// it from its own file name looks; both names must hold the new bytes, and no third name may.
			producerInputs, err := archivePromotionInputs(c, producer.action.GetInputRootDigest(), producer.command.GetWorkingDirectory())
			integrityOK(t, err)
			for rel, d := range producerInputs {
				if filepath.Base(rel) == "value.txt" && (rel != "value.txt" && rel != "src/value.txt" || d != digest.NewFromBlob([]byte("two"))) {
					t.Errorf("the rebuilt producer stages %s as %s, want value.txt and src/value.txt with the new bytes", rel, d)
				}
			}
			if producerInputs["value.txt"] != digest.NewFromBlob([]byte("two")) || producerInputs["src/value.txt"] != digest.NewFromBlob([]byte("two")) {
				t.Fatalf("the rebuilt producer did not stage the new value.txt at both of its names: %v", producerInputs)
			}
			const xOlean = "lib/retrace/P/X.olean"
			nativeRouteInput(t, c, consumer, xOlean, producer.output(t, xOlean))
			before := c.fake.executeCount.Load()
			cacheSiblingRun(t, c, root, true, cacheSiblingRetraceFlags, "build", "--no-build", archivePromotionTarget)
			if c.fake.executeCount.Load() != before {
				t.Fatal("the final consumer did not replay its cached input trace")
			}
		})
	}
}

const cacheSiblingPrivateConfig = `name = "retrace"

[[input_file]]
name = "value"
path = "value.txt"
text = true

[[lean_lib]]
name = "P"

[[lean_lib]]
name = "X"
roots = ["P.X"]
globs = ["P.X"]
needs = ["value"]
`
