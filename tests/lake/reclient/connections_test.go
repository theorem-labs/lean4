package fixtureloopback

import (
	"bytes"
	"errors"
	"fmt"
	"io"
	"io/fs"
	"net"
	"os"
	"os/exec"
	"path/filepath"
	"sync/atomic"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
)

// connectionRelay passes each TCP connection on to `address` and counts them.
func connectionRelay(t *testing.T, address string) (string, func() int) {
	t.Helper()
	listener, err := net.Listen("tcp", "127.0.0.1:0")
	integrityOK(t, err)
	t.Cleanup(func() { listener.Close() })
	var count atomic.Int64
	go func() {
		for {
			client, err := listener.Accept()
			if err != nil {
				return
			}
			count.Add(1)
			go func() {
				defer client.Close()
				server, err := net.Dial("tcp", address)
				if err != nil {
					return
				}
				go func() {
					defer server.Close()
					_, _ = io.Copy(server, client)
				}()
				_, _ = io.Copy(client, server)
			}()
		}
	}()
	return listener.Addr().String(), func() int { return int(count.Load()) }
}

// The flag that Lake gives `remotetool` (`fetchBlob`, Reclient.lean) is one that the pinned tool knows: the blob comes,
// over one connection. Without it the tool opens a pool of them, which is also the control of the count. Needs no Lake.
func TestRemotetoolFetchesABlobOverOneConnection(t *testing.T) {
	tools := os.Getenv("RECLIENT_BIN")
	if tools == "" {
		t.Fatal("set RECLIENT_BIN")
	}
	fake := startRecorder(t, "lean")
	content := bytes.Repeat([]byte("a blob of the build service\n"), 4096)
	d := fake.CAS.Put(content)
	fetch := func(flags ...string) int {
		t.Helper()
		service, count := connectionRelay(t, fake.address)
		file := filepath.Join(t.TempDir(), "blob")
		args := append([]string{"--service=" + service, "--instance=lean", "--service_no_security", "--operation=download_blob",
			"--digest=" + d.String(), "--path=" + file, "--overwrite", "--log_dir=" + t.TempDir(), "--rpc_timeouts=default=30s"}, flags...)
		out, err := exec.CommandContext(t.Context(), filepath.Join(tools, "remotetool"), args...).CombinedOutput()
		if err != nil {
			t.Fatalf("remotetool %v: %v\n%s", flags, err, out)
		}
		if !bytes.Equal(integrityRead(t, file), content) {
			t.Fatalf("remotetool %v fetched other bytes", flags)
		}
		return count()
	}
	pool, one := fetch(), fetch("--max_concurrent_requests_per_conn=1")
	t.Logf("connections for one blob: %d without the flag, %d with it", pool, one)
	if pool < 2 {
		t.Fatalf("UNKNOWN: without the flag the tool opened %d connections, so the count shows nothing", pool)
	}
	if one != 1 {
		t.Fatalf("one blob took %d connections, want 1", one)
	}
}

// connectionPlant is a fault that a control puts in the path whose connections a test counts.
type connectionPlant int

const (
	plantNone connectionPlant = iota
	// Each remotetool call opens one more connection to the service before its own.
	plantSecondConnection
	// rewrapper loses `--download_regex`, so no part comes with the run and Lake fetches each with remotetool.
	plantFetchEachPart
	// Each rewrapper call opens one more connection to the proxy's service for each part of a module.
	plantProxyConnectionEachPart
)

// connectionCase is a cache-policy case whose proxy and remotetool reach the service each through a relay that counts
// its connections. The remotetool wrapper writes a line into `calls` for each call.
type connectionCase struct {
	*cachePolicyCase
	env                   []string
	calls                 string
	proxyConns, toolConns func() int
}

func startConnectionCase(t *testing.T, plant connectionPlant) *connectionCase {
	t.Helper()
	c := startCachePolicyCase(t)
	proxy, proxyConns := connectionRelay(t, c.fake.address)
	tool, toolConns := connectionRelay(t, c.fake.address)
	dir := t.TempDir()
	for _, name := range []string{"bootstrap", "reproxy", "remotetool", "rewrapper"} {
		link := name
		if name == "remotetool" || name == "rewrapper" {
			link += ".real"
		}
		integrityOK(t, os.Symlink(filepath.Join(c.tools, name), filepath.Join(dir, link)))
	}
	second, drop, each := "", "", ""
	if plant == plantSecondConnection {
		_, port, err := net.SplitHostPort(tool)
		integrityOK(t, err)
		second = fmt.Sprintf("exec 3<>/dev/tcp/127.0.0.1/%s\nexec 3>&-\n", port)
	}
	if plant == plantFetchEachPart {
		drop = "  case $arg in --download_regex=*) continue ;; esac\n"
	}
	if plant == plantProxyConnectionEachPart {
		_, port, err := net.SplitHostPort(proxy)
		integrityOK(t, err)
		each = fmt.Sprintf("for _ in $(seq %d); do exec 3<>/dev/tcp/127.0.0.1/%s; exec 3>&-; done\n", eagerModuleParts, port)
	}
	// Lake gives remotetool the service of LAKE_REMOTE_EXEC, the proxy's relay; the wrapper sends it to its own relay
	nativeRouteWrite(t, filepath.Join(dir, "remotetool"), fmt.Sprintf(`#!/usr/bin/env bash
set -eu
dir=$(dirname -- "$0")
args=()
for arg do
  if [ "$arg" = --service=%s ]; then arg=--service=%s; fi
  args+=("$arg")
done
echo fetch >> "$dir/calls"
%sexec "$dir/remotetool.real" "${args[@]}"
`, proxy, tool, second), 0755)
	nativeRouteWrite(t, filepath.Join(dir, "rewrapper"), fmt.Sprintf(`#!/usr/bin/env bash
set -eu
args=()
for arg do
%s  args+=("$arg")
done
%sexec "$(dirname -- "$0")/rewrapper.real" "${args[@]}"
`, drop, each), 0755)
	c.tools = dir
	// The eager tree's parts include each module's question trace, which a compile returns only under
	// LAKE_USAGE_FULL_TRACE=1: the shell suites set it (tests/lake/tests/common.sh), run.sh does not, so the case sets it
	return &connectionCase{c, []string{"LAKE_REMOTE_EXEC=grpc://" + proxy, "LAKE_USAGE_FULL_TRACE=1"}, filepath.Join(dir, "calls"),
		proxyConns, toolConns}
}

func (k *connectionCase) build(t *testing.T, root string, lazy string, args ...string) {
	t.Helper()
	integrityBuild(t, k.cachePolicyCase, root, append(append([]string{}, k.env...), "LAKE_REMOTE_EXEC_LAZY="+lazy), args...)
}

func (k *connectionCase) remotetoolCalls(t *testing.T) int {
	t.Helper()
	data, err := os.ReadFile(k.calls)
	if err != nil && !os.IsNotExist(err) {
		t.Fatal(err)
	}
	return bytes.Count(data, []byte("\n"))
}

// served reports whether the build folder's file `rel` holds the bytes of a blob that the service gave out.
func (k *connectionCase) served(root, rel string) bool {
	data, err := os.ReadFile(filepath.Join(root, integrityBuildDir, rel))
	if err != nil || len(data) == 0 {
		return false
	}
	d := digest.NewFromBlob(data)
	stored, ok := k.fake.CAS.Get(d)
	return ok && bytes.Equal(stored, data) && k.fake.CAS.BlobReads(d) > 0
}

var errNoLazyFetch = errors.New("UNKNOWN: the local reader of the held olean fetched no blob through remotetool")

type connectionCountError struct{ fetches, connections int }

func (e connectionCountError) Error() string {
	return fmt.Sprintf("%d fetches took %d connections, want one each", e.fetches, e.connections)
}

// Each blob that Lake fetches takes one connection. A machine has about 28,000 local ports for one service, and a closed
// connection can keep its port for a minute, so a pool for each blob makes a large build lose the service. Lake fetches
// a blob with remotetool (`fetchBlob`) where outputs stay on the service (LAKE_REMOTE_EXEC_LAZY=1) and a local step
// reads one: here a local reader of P's olean after a build that left it on the service.
func lazyFetchConnections(t *testing.T, plant connectionPlant) error {
	t.Helper()
	k := startConnectionCase(t, plant)
	root := integrityTree(t)
	k.build(t, root, "1", "+P")
	integrityAbsent(t, filepath.Join(root, integrityBuildDir, integrityOlean.file))
	ran := k.remotetoolCalls(t)
	k.build(t, root, "1", "+P:olean")
	fetches, connections := k.remotetoolCalls(t), k.toolConns()
	t.Logf("LAZY=1: the build %d fetches, the local reader %d; %d connections", ran, fetches-ran, connections)
	if fetches == ran {
		return errNoLazyFetch
	}
	if !k.served(root, integrityOlean.file) {
		return fmt.Errorf("the local reader fetched, but %s is not the service's blob", integrityOlean.file)
	}
	if connections != fetches {
		return connectionCountError{fetches, connections}
	}
	return nil
}

func TestLakeFetchesEachBlobOverOneConnection(t *testing.T) {
	if err := lazyFetchConnections(t, plantNone); err != nil {
		t.Fatal(err)
	}
}

// The control of the count: a second connection for each fetch fails it as a count.
func TestLakeFetchesEachBlobOverOneConnectionSeesASecondConnection(t *testing.T) {
	err := lazyFetchConnections(t, plantSecondConnection)
	if !errors.As(err, new(connectionCountError)) {
		t.Fatalf("a second connection for each fetch was not seen as a count: %v", err)
	}
	t.Logf("seen: %v", err)
}

// eagerTree is P with the modules that it imports: more parts than the connections of the pool that the proxy dials.
func eagerTree(t *testing.T) (root string, modules []string) {
	t.Helper()
	files := map[string]string{}
	imports := ""
	for i := 1; i <= eagerModules; i++ {
		files[fmt.Sprintf("P/M%d.lean", i)] = fmt.Sprintf("def m%d : Nat := %d\n", i, i)
		imports += fmt.Sprintf("import P.M%d\n", i)
		modules = append(modules, fmt.Sprintf("P/M%d", i))
	}
	files["P.lean"] = imports + "def p : Nat := 7\n"
	return writeCacheTestTree(t, "eagerparts", files), append(modules, "P")
}

const (
	eagerModules = 7
	// The parts of a module that come with its run: olean, ilean, c, qtrace, qcontrib and qtimes
	eagerModuleParts = 6
)

type eagerFetchError struct{ calls int }

func (e eagerFetchError) Error() string {
	return fmt.Sprintf("with LAKE_REMOTE_EXEC_LAZY=0 Lake called remotetool %d times; the parts are to come with the run", e.calls)
}

type eagerBoundError struct{ connections, parts int }

func (e eagerBoundError) Error() string {
	return fmt.Sprintf("the proxy opened %d connections to the service for %d parts, want fewer than the parts", e.connections, e.parts)
}

var errNoProxyConnection = errors.New("UNKNOWN: the proxy's relay saw no connection, so its count shows nothing")

// Where a build puts every part in place (LAKE_REMOTE_EXEC_LAZY=0), the parts come with the module's run, over the
// connections that the proxy holds (`Module.fetchingParts`): no remotetool call, fewer proxy connections than parts, and
// each part in place with the service's bytes. The pinned proxy dials a pool of 25 connections (as remotetool does
// without `--max_concurrent_requests_per_conn=1`, TestRemotetoolFetchesABlobOverOneConnection) for one module and for
// eagerTree's 48 parts alike; a connection for each part would be more than the parts.
func eagerRunConnections(t *testing.T, plant connectionPlant) error {
	t.Helper()
	k := startConnectionCase(t, plant)
	root, modules := eagerTree(t)
	k.build(t, root, "0", "P")
	calls, proxy := k.remotetoolCalls(t), k.proxyConns()
	build := filepath.Join(root, integrityBuildDir)
	parts := 0
	integrityOK(t, filepath.WalkDir(build, func(p string, e fs.DirEntry, err error) error {
		if err != nil || !e.Type().IsRegular() {
			return err
		}
		rel, err := filepath.Rel(build, p)
		if err == nil && k.served(root, rel) {
			parts++
		}
		return err
	}))
	t.Logf("LAZY=0: %d modules, %d compiles; %d remotetool calls, %d remotetool connections; %d proxy connections; "+
		"%d parts with the service's bytes", len(modules), k.compiles.Load(), calls, k.toolConns(), proxy, parts)
	if calls != 0 {
		return eagerFetchError{calls}
	}
	if proxy == 0 {
		return errNoProxyConnection
	}
	if proxy >= parts {
		return eagerBoundError{proxy, parts}
	}
	for _, mod := range modules {
		for _, ext := range []string{"olean", "ilean"} {
			if !k.served(root, "lib/lean/"+mod+"."+ext) {
				return fmt.Errorf("lib/lean/%s.%s does not hold the service's bytes", mod, ext)
			}
		}
	}
	return nil
}

func TestLakeBringsEagerPartsWithTheRun(t *testing.T) {
	if err := eagerRunConnections(t, plantNone); err != nil {
		t.Fatal(err)
	}
}

// The control: a remotetool call for each part, as before the parts came with the run, fails the test as such.
func TestLakeBringsEagerPartsWithTheRunSeesAFetchForEachPart(t *testing.T) {
	err := eagerRunConnections(t, plantFetchEachPart)
	if !errors.As(err, new(eagerFetchError)) {
		t.Fatalf("a remotetool call for each part was not seen: %v", err)
	}
	t.Logf("seen: %v", err)
}

// The control of the bound: a connection to the proxy's service for each part of a module fails the test on the bound.
func TestLakeBringsEagerPartsWithTheRunSeesAConnectionForEachPart(t *testing.T) {
	err := eagerRunConnections(t, plantProxyConnectionEachPart)
	if !errors.As(err, new(eagerBoundError)) {
		t.Fatalf("a proxy connection for each part was not seen on the bound: %v", err)
	}
	t.Logf("seen: %v", err)
}
