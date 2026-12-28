package fixtureloopback

import (
	"encoding/json"
	"fmt"
	"os"
	"os/exec"
	"path/filepath"
	"strconv"
	"strings"
	"testing"
	"time"
)

func TestPromotionGenerationAcrossResidentBuilds(t *testing.T) {
	c := startCachePolicyCase(t)
	usageSetControl(t, c.cache, false, 1)
	driver := os.Getenv("LAKE_TEST_GENERATION_DRIVER")
	if driver == "" {
		t.Fatal("set LAKE_TEST_GENERATION_DRIVER to the built promotionGeneration command")
	}
	tree := t.TempDir()
	if err := os.Mkdir(filepath.Join(tree, "T"), 0755); err != nil {
		t.Fatal(err)
	}
	if err := os.WriteFile(filepath.Join(tree, "lakefile.toml"), []byte("name = \"generation\"\n[[lean_lib]]\nname = \"T\"\n"), 0644); err != nil {
		t.Fatal(err)
	}
	sources := func(n int) {
		t.Helper()
		for file, body := range map[string]string{
			"Producer.lean": fmt.Sprintf("def producer : Nat := %d\n", n),
			"Consumer.lean": fmt.Sprintf("import T.Producer\ndef consumer : Nat := producer\nexample : producer = %d := rfl\n", n),
		} {
			if err := os.WriteFile(filepath.Join(tree, "T", file), []byte(body), 0644); err != nil {
				t.Fatal(err)
			}
		}
	}
	trace := func(stem string) []byte {
		t.Helper()
		body, err := os.ReadFile(filepath.Join(tree, ".lake", "build", "lib", "lean", "T", stem+".trace"))
		if err != nil {
			t.Fatal(err)
		}
		return body
	}
	hash := func() uint64 {
		t.Helper()
		var data struct{ Outputs struct{ O []string } }
		if err := json.Unmarshal(trace("Producer"), &data); err != nil {
			t.Fatal(err)
		}
		if len(data.Outputs.O) == 0 {
			t.Fatal("producer trace has no .olean")
		}
		x, err := strconv.ParseUint(strings.SplitN(data.Outputs.O[0], ".", 2)[0], 16, 64)
		if err != nil {
			t.Fatal(err)
		}
		return x
	}
	sources(1)
	if out, err := c.run(t, tree, true, []string{"LAKE_REMOTE_EXEC_LAZY=0"}, "build", "+T.Producer:elabArts"); err != nil {
		t.Fatalf("producer seed: %v\n%s", err, out)
	}
	// Without its service record, here or in Lake's cache, the up-to-date producer must be promoted for its importer
	var seed map[string]json.RawMessage
	if err := json.Unmarshal(trace("Producer"), &seed); err != nil || len(seed["remote"]) == 0 {
		t.Fatalf("the seed has no service record: %v %s", err, seed["remote"])
	}
	delete(seed, "remote")
	body, err := json.Marshal(seed)
	if err != nil {
		t.Fatal(err)
	}
	if err := os.WriteFile(filepath.Join(tree, ".lake", "build", "lib", "lean", "T", "Producer.trace"), body, 0644); err != nil {
		t.Fatal(err)
	}
	if err := os.RemoveAll(c.cache); err != nil {
		t.Fatal(err)
	}
	cmd := exec.CommandContext(t.Context(), driver, tree, "resident")
	cmd.Dir = tree
	cmd.Env = append(os.Environ(), "LEAN_SYSROOT="+filepath.Dir(filepath.Dir(c.lean)),
		"LAKE_REMOTE_EXEC=grpc://"+c.fake.address, "LAKE_REMOTE_EXEC_RECLIENT_DIR="+c.tools, "LAKE_REMOTE_EXEC_STATIC_LAUNCHER="+c.launcher,
		"LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:"+strings.Repeat("0", 64), "LAKE_CACHE_DIR="+c.cache,
		"LAKE_ARTIFACT_CACHE=1", "LAKE_RESTORE_ARTIFACTS=1", "LAKE_REMOTE_EXEC_LAZY=0", "GOMAXPROCS=2")
	log, err := os.Create(filepath.Join(tree, "resident.log"))
	if err != nil {
		t.Fatal(err)
	}
	defer log.Close()
	cmd.Stdout = log
	cmd.Stderr = log
	if err := cmd.Start(); err != nil {
		t.Fatal(err)
	}
	done := make(chan error, 1)
	go func() { done <- cmd.Wait() }()
	t.Cleanup(func() { _ = cmd.Process.Kill() })
	tick := time.NewTicker(10 * time.Millisecond)
	defer tick.Stop()
	deadline := time.After(90 * time.Second)
	wait := func(file string) {
		t.Helper()
		for {
			if _, err := os.Stat(filepath.Join(tree, file)); err == nil {
				return
			}
			select {
			case err := <-done:
				out, _ := os.ReadFile(log.Name())
				t.Fatalf("resident fixture ended before %s: %v\n%s", file, err, out)
			case <-deadline:
				out, _ := os.ReadFile(log.Name())
				t.Fatalf("resident fixture did not write %s\n%s", file, out)
			case <-tick.C:
			}
		}
	}
	wait("first.done")
	check := func(name string) {
		t.Helper()
		body, err := os.ReadFile(filepath.Join(tree, name+"-result.json"))
		if err != nil {
			t.Fatal(err)
		}
		var result struct {
			Ok    bool
			Error string
		}
		if err := json.Unmarshal(body, &result); err != nil || !result.Ok {
			out, _ := os.ReadFile(log.Name())
			t.Fatalf("%s build failed: %v %s\n%s", name, err, result.Error, out)
		}
	}
	check("first")
	first, compiled := hash(), c.compiles.Load()
	if compiled != 2 {
		t.Fatalf("first build compiled %d actions, want producer and consumer", compiled)
	}
	sources(2)
	if err := os.WriteFile(filepath.Join(tree, "second.go"), nil, 0644); err != nil {
		t.Fatal(err)
	}
	select {
	case err := <-done:
		if err != nil {
			out, _ := os.ReadFile(log.Name())
			t.Fatalf("resident second build: %v\n%s", err, out)
		}
	case <-time.After(90 * time.Second):
		t.Fatal("resident second build did not end")
	}
	check("second")
	second := hash()
	if c.compiles.Load() != 4 || first == second {
		t.Fatalf("second build did not replace producer: %d %x %x", c.compiles.Load(), first, second)
	}
	var consumer struct{ Inputs json.RawMessage }
	if err := json.Unmarshal(trace("Consumer"), &consumer); err != nil {
		t.Fatal(err)
	}
	const multiplier uint64 = 0xc6a4a7935bd1e995
	k := second * multiplier
	k ^= k >> 47
	k ^= multiplier
	want := fmt.Sprintf("%016x", (1723^k)*multiplier)
	var inputs [][]json.RawMessage
	if err := json.Unmarshal(consumer.Inputs, &inputs); err != nil {
		t.Fatal(err)
	}
	var got string
	for _, input := range inputs {
		if len(input) != 2 || string(input[0]) != `"deps"` {
			continue
		}
		var deps [][]json.RawMessage
		if err := json.Unmarshal(input[1], &deps); err != nil {
			t.Fatal(err)
		}
		for _, dep := range deps {
			if len(dep) != 2 || string(dep[0]) != `"imports"` {
				continue
			}
			var pairs [][]string
			if err := json.Unmarshal(dep[1], &pairs); err != nil {
				t.Fatal(err)
			}
			for _, pair := range pairs {
				if len(pair) == 2 && pair[0] == "T.Producer:importAllArts" {
					got = pair[1]
				}
			}
		}
	}
	if got != want {
		t.Fatalf("consumer import trace did not take the second producer: got %q want %q", got, want)
	}
}
