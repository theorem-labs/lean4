package fixtureloopback

import (
	"maps"
	"os"
	"path/filepath"
	"strings"
	"testing"
)

func TestServiceOutputStamp(t *testing.T) {
	c := startCachePolicyCase(t)
	source := map[string]string{
		"P/A.lean": "def s : String := \"aaaa\"\ndef a : Nat := 1\n",
		"P/B.lean": "import P.A\ndef b : Nat := s.length + a\n",
	}
	build := func(tree, label string, count int64, statuses ...string) map[string]nativeRouteRow {
		t.Helper()
		log := filepath.Join(t.TempDir(), label+".jsonl")
		before := c.compiles.Load()
		out, err := c.run(t, tree, true, []string{"LAKE_REMOTE_EXEC_LOG=" + log}, "build", "+P.B")
		if err != nil {
			t.Fatalf("%s: %v\n%s", label, err, out)
		}
		if actual := c.compiles.Load() - before; actual != count {
			t.Fatalf("%s: executed %d module actions, want %d", label, actual, count)
		}
		rows := nativeRouteLog(t, log)
		if len(rows) != 2 {
			t.Fatalf("%s: want two module results, got %+v", label, rows)
		}
		for i, mod := range []string{"P.A", "P.B"} {
			row := logOutcomeAssert(t, rows, mod, statuses[i], "")
			if row.Kind != "lean" || row.Action == nil || *row.Action == "" || len(row.Outputs) == 0 {
				t.Fatalf("%s: incomplete %s result: %+v", label, mod, row)
			}
		}
		return rows
	}
	same := func(want, got map[string]nativeRouteRow) {
		t.Helper()
		for mod, row := range want {
			if *got[mod].Action != *row.Action || !maps.Equal(got[mod].Outputs, row.Outputs) {
				t.Errorf("%s replay changed action or outputs: got %v, want %v", mod, got[mod], row)
			}
		}
	}
	stamped := func(tree string) {
		t.Helper()
		data := integrityRead(t, filepath.Join(tree, ".lake", "build", "outputs.stamps"))
		for _, mod := range []string{"P.A", "P.B"} {
			hash := strings.TrimSpace(string(integrityRead(t, usagePortStem(tree, mod)+".olean.hash")))
			if hash == "" || !strings.Contains(string(data), hash+".olean.hash ") {
				t.Fatalf("stamp did not name %s's .olean hash file", mod)
			}
		}
	}
	first := writeCacheTestTree(t, "stamp", source)
	usageSetControl(t, c.cache, true, 1)
	seed := build(first, "executed", 2, "executed", "executed")
	stamped(first)
	same(seed, build(first, "no-op", 0, "stamp", "stamp"))
	usageSetControl(t, c.cache, false, 2)
	same(seed, build(first, "cutoff-disabled-no-op", 0, "stamp", "stamp"))
	integrityOK(t, os.Remove(filepath.Join(first, ".lake", "build", "outputs.stamps")))
	same(seed, build(first, "missing-stamp", 0, "stamp", "stamp"))
	stamped(first)
	integrityOK(t, os.Remove(usagePortStem(first, "P.A")+".olean.hash"))
	same(seed, build(first, "missing-hash", 0, "local-cache", "stamp"))
	stamped(first)
	same(seed, build(first, "recovered", 0, "stamp", "stamp"))
	fresh := writeCacheTestTree(t, "stamp", source)
	c.cache = filepath.Join(t.TempDir(), "fresh-cache")
	same(seed, build(fresh, "service-hit", 0, "cached", "cached"))
	stamped(fresh)
	same(seed, build(fresh, "cached-no-op", 0, "stamp", "stamp"))
}
