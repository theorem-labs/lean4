package fixtureloopback

import (
	"bytes"
	"encoding/json"
	"path/filepath"
	"strings"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
)

// A failed Lean compile is still a failed build when the service reuses its diagnostics.
func TestLakeReplaysCachedCompilerFailure(t *testing.T) {
	c := startCachePolicyCase(t)
	worker := c.fake.handler
	c.fake.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		response, err := worker(req)
		if err == nil && response.GetResult().GetExitCode() == 1 {
			result := response.GetResult()
			result.StdoutDigest = c.fake.CAS.Put(result.StdoutRaw).ToProto()
			result.StdoutRaw = nil
			c.fake.cache.Put(digest.NewFromProtoUnvalidated(req.ActionDigest), result)
		}
		return response, err
	}
	source := map[string]string{
		"P/A.lean": "def a : Nat := undefinedIdentL10\n",
		"P/B.lean": "import P.A\ndef b : Nat := a\n",
	}
	type row struct {
		Target, Action, Result, StdoutDigest string
		StderrDigest                         *string
		ExitCode                             *int
	}
	var first row
	for _, want := range []string{"executed", "cached"} {
		log := filepath.Join(t.TempDir(), "lake.jsonl")
		decisions := filepath.Join(t.TempDir(), "decisions.jsonl")
		root := writeCacheTestTree(t, "cachedFailure", source)
		out, err := c.run(t, root, true, []string{"LAKE_REMOTE_EXEC_LOG=" + log, "LAKE_USAGE_DECISIONS=" + decisions}, "build", "+P.B")
		nativeRouteExit(t, out, err, 1)
		usageRequireDecision(t, decisions, "P.A", "compile", "no-entry")
		if _, present := usageDecisionRows(t, decisions)["P.B"]; present {
			t.Fatal("the blocked importer made a reuse decision")
		}
		if !strings.Contains(out, "undefinedIdentL10") || !strings.Contains(out, "P/A.lean") ||
			strings.Contains(out, "no such file or directory") {
			t.Errorf("%s failure did not preserve the source diagnostic:\n%s", want, out)
		}
		summary := "0 cached (0 from manifest), 1 executed, 0 local;"
		if want == "cached" {
			summary = "1 cached (0 from manifest), 0 executed, 0 local;"
		}
		if !strings.Contains(out, summary) {
			t.Errorf("%s failure was not counted once:\n%s", want, out)
		}
		for _, file := range []string{"A.olean", "A.trace", "B.olean"} {
			integrityAbsent(t, filepath.Join(root, ".lake/build/lib/lean/P", file))
		}
		rows := map[string]row{}
		for line := range bytes.SplitSeq(integrityRead(t, log), []byte("\n")) {
			if len(line) > 0 {
				var r row
				integrityOK(t, json.Unmarshal(line, &r))
				rows[r.Target] = r
			}
		}
		a := rows["P.A"]
		if a.Result != want || a.ExitCode == nil || *a.ExitCode != 1 || a.StderrDigest != nil {
			t.Errorf("%s: wrong failed compiler result: %s", want, integrityRead(t, log))
		}
		_, err = digest.NewFromString(a.Action)
		integrityOK(t, err)
		_, err = digest.NewFromString(a.StdoutDigest)
		integrityOK(t, err)
		if rows["P.B"].Result != "import-failed" || c.compiles.Load() != 1 {
			t.Errorf("%s: importer was not blocked, or Lake sent a second compile: %v, compiles=%d", want, rows, c.compiles.Load())
		}
		if want == "executed" {
			first = a
		} else if a.Action != first.Action || a.StdoutDigest != first.StdoutDigest {
			t.Errorf("replayed failure changed its action or stream digest: first=%+v, cached=%+v", first, a)
		}
	}
}
