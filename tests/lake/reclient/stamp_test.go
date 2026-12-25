package fixtureloopback

import (
	"encoding/json"
	"fmt"
	"os"
	"path/filepath"
	"reflect"
	"strings"
	"testing"
)

// The fixture has no local stamp until a successful compile or cache restore.
func TestServiceOutputStamp(t *testing.T) {
	for _, usage := range []string{"0", "1"} {
		t.Run("cutoff="+usage, func(t *testing.T) {
			c := startCachePolicyCase(t)
			source := map[string]string{
				"P/A.lean": "def s : String := \"aaaa\"\ndef a : Nat := 1\n",
				"P/B.lean": "import P.A\ndef b : Nat := s.length + a\n",
			}
			type Row struct {
				Kind, Target, Action, Result string
				Outputs                      map[string]string
			}
			readRows := func(file string) map[string]Row {
				t.Helper()
				data, err := os.ReadFile(file)
				if err != nil {
					t.Fatal(err)
				}
				rows := map[string]Row{}
				for _, line := range strings.Split(string(data), "\n") {
					if line == "" {
						continue
					}
					var row Row
					if err := json.Unmarshal([]byte(line), &row); err != nil {
						t.Fatal(err)
					}
					if row.Kind != "lean" {
						continue
					}
					if row.Target == "" || row.Action == "" || len(row.Outputs) == 0 {
						t.Fatalf("incomplete row: %s", line)
					}
					if _, ok := rows[row.Target]; ok {
						t.Fatalf("duplicate module row: %s", line)
					}
					rows[row.Target] = row
				}
				if len(rows) != 2 {
					t.Fatalf("got %d module rows: %s", len(rows), data)
				}
				return rows
			}
			build := func(tree, label string, count int64, statuses ...string) map[string]Row {
				t.Helper()
				log := filepath.Join(t.TempDir(), label+".jsonl")
				before := c.compiles.Load()
				out, err := c.run(t, tree, true, []string{"LAKE_USAGE_CUTOFF=" + usage, "LAKE_REMOTE_EXEC_LOG=" + log}, "build", "+P.B")
				if err != nil {
					t.Fatalf("%s: %v\n%s", label, err, out)
				}
				if actual := c.compiles.Load() - before; actual != count {
					t.Fatalf("%s: executed %d module actions, want %d", label, actual, count)
				}
				rows := readRows(log)
				for i, mod := range []string{"P.A", "P.B"} {
					if rows[mod].Result != statuses[i] {
						t.Fatalf("%s %s: got %q, want %q", label, mod, rows[mod].Result, statuses[i])
					}
				}
				return rows
			}
			same := func(want, got map[string]Row) {
				t.Helper()
				for mod, row := range want {
					if got[mod].Action != row.Action || !reflect.DeepEqual(got[mod].Outputs, row.Outputs) {
						t.Errorf("%s replay changed action or outputs: got %v, want %v", mod, got[mod], row)
					}
				}
			}
			stamped := func(tree string) {
				t.Helper()
				path := filepath.Join(tree, ".lake", "build", "outputs.stamps")
				b, err := os.ReadFile(path)
				if err != nil {
					t.Fatal(err)
				}
				for _, mod := range []string{"A", "B"} {
					hash, err := os.ReadFile(filepath.Join(tree, ".lake", "build", "lib", "lean", "P", mod+".olean.hash"))
					stamp := fmt.Sprintf("%s.olean.hash ", strings.TrimSpace(string(hash)))
					if err != nil || len(hash) == 0 || !strings.Contains(string(b), stamp) {
						t.Fatalf("stamp did not name %s's .olean hash file: %v", mod, err)
					}
				}
			}
			first := writeCacheTestTree(t, "stamp", source)
			seed := build(first, "executed", 2, "executed", "executed")
			stamped(first)
			same(seed, build(first, "no-op", 0, "stamp", "stamp"))
			if err := os.Remove(filepath.Join(first, ".lake", "build", "outputs.stamps")); err != nil {
				t.Fatal(err)
			}
			same(seed, build(first, "missing-stamp", 0, "stamp", "stamp"))
			stamped(first)
			hash := filepath.Join(first, ".lake", "build", "lib", "lean", "P", "A.olean.hash")
			if err := os.Remove(hash); err != nil {
				t.Fatal(err)
			}
			same(seed, build(first, "missing-hash", 0, "local-cache", "stamp"))
			stamped(first)
			same(seed, build(first, "recovered", 0, "stamp", "stamp"))
			fresh := writeCacheTestTree(t, "stamp", source)
			c.cache = filepath.Join(t.TempDir(), "fresh-cache")
			same(seed, build(fresh, "service-hit", 0, "cached", "cached"))
			stamped(fresh)
			same(seed, build(fresh, "cached-no-op", 0, "stamp", "stamp"))
		})
	}
}
