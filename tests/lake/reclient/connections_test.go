package fixtureloopback

import (
	"bytes"
	"fmt"
	"io"
	"net"
	"os"
	"os/exec"
	"path/filepath"
	"sync/atomic"
	"testing"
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

// Each blob that Lake fetches takes one connection. A machine has about 28,000 local ports for one service, and a closed
// connection can keep its port for a minute, so a pool for each blob makes a large build lose the service.
func TestLakeFetchesEachBlobOverOneConnection(t *testing.T) {
	c := startCachePolicyCase(t)
	service, count := connectionRelay(t, c.fake.address)
	dir := t.TempDir()
	for _, tool := range []string{"bootstrap", "reproxy", "remotetool", "rewrapper"} {
		name := tool
		if tool == "remotetool" {
			name += ".real"
		}
		integrityOK(t, os.Symlink(filepath.Join(c.tools, tool), filepath.Join(dir, name)))
	}
	nativeRouteWrite(t, filepath.Join(dir, "remotetool"), fmt.Sprintf(`#!/usr/bin/env bash
set -eu
dir=$(dirname -- "$0")
args=()
for arg do
  if [ "$arg" = --service=%s ]; then arg=--service=%s; fi
  args+=("$arg")
done
echo fetch >> "$dir/fetches"
exec "$dir/remotetool.real" "${args[@]}"
`, c.fake.address, service), 0755)
	c.tools = dir
	root := writeCacheTestTree(t, "oneconnection", map[string]string{"P.lean": "def p : Nat := 7\n"})
	integrityBuild(t, c, root, nil, "P")
	fetches := bytes.Count(integrityRead(t, filepath.Join(dir, "fetches")), []byte("\n"))
	t.Logf("%d fetches, %d connections", fetches, count())
	if fetches == 0 {
		t.Fatal("UNKNOWN: Lake fetched no blob")
	}
	if n := count(); n != fetches {
		t.Fatalf("%d fetches took %d connections, want one each", fetches, n)
	}
}
