package fixtureloopback

import (
	"context"
	"encoding/json"
	"fmt"
	"net"
	"os"
	"os/exec"
	"path/filepath"
	"strconv"
	"strings"
	"sync"
	"syscall"
	"testing"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	operations "google.golang.org/genproto/googleapis/longrunning"
	"google.golang.org/grpc"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
)

func TestMain(m *testing.M) {
	os.Exit(runTests(m))
}

// runTests gives the Lake commands of all tests one place for their proxies, which outlive the commands, and ends the
// proxies after the last test.
func runTests(m *testing.M) int {
	proxies, err := os.MkdirTemp("/tmp", "lake-re-go.")
	if err == nil {
		err = os.Setenv("LAKE_REMOTE_EXEC_PROXY_DIR", proxies)
	}
	if err != nil {
		fmt.Fprintln(os.Stderr, err)
		return 1
	}
	defer os.RemoveAll(proxies)
	defer endProxies(proxies)
	if workload := os.Getenv("LAKE_TEST_MEMORY_WORKLOAD"); workload != "" {
		if err := runMemoryWorkload(workload); err != nil {
			fmt.Fprintln(os.Stderr, err)
			return 1
		}
		return 0
	}
	return m.Run()
}

func endProxies(proxies string) {
	pids, _ := filepath.Glob(filepath.Join(proxies, "*", "*", "r.pid"))
	for _, file := range pids {
		data, err := os.ReadFile(file)
		if err != nil {
			continue
		}
		pid, err := strconv.Atoi(strings.TrimSpace(string(data)))
		if err != nil {
			continue
		}
		env, err := os.ReadFile(fmt.Sprintf("/proc/%d/environ", pid))
		if err == nil && strings.Contains(string(env), "RBE_server_address=unix://"+strings.TrimSuffix(file, ".pid")) {
			_ = syscall.Kill(pid, syscall.SIGTERM)
		}
	}
}

type memoryBuild struct {
	RunMillis, ReadMillis           int
	RunPeak, ReadPeak, Answers      string
	Barrier, Refused                string
}

type memoryParallelism struct{ active, peak int }

type memoryService struct {
	recorder *actionRecorder
	control  string
	mu       sync.Mutex
	running  map[string]memoryParallelism
	outputs  map[digest.Digest]string
	fault    error
}

func runMemoryWorkload(workload string) error {
	ctx, cancel := context.WithCancel(context.Background())
	defer cancel()
	listener, err := net.Listen("tcp", "127.0.0.1:0")
	if err != nil {
		return err
	}
	defer listener.Close()
	dir, err := os.MkdirTemp("", "lake-native-memory-")
	if err != nil {
		return err
	}
	defer os.RemoveAll(dir)
	service := &memoryService{
		control: filepath.Join(dir, "control.json"),
		running: make(map[string]memoryParallelism),
		outputs: make(map[digest.Digest]string),
	}
	r, server := newRecorder(listener, "lean", grpc.UnaryInterceptor(service.actionCache), grpc.StreamInterceptor(service.stream))
	service.recorder = r
	worker := os.Getenv("LEAN_BIN")
	if !filepath.IsAbs(worker) || !filepath.IsAbs(workload) {
		return fmt.Errorf("memory workload and paired worker compiler must have absolute paths")
	}
	compiler := make(chan struct{}, 1)
	r.handler = func(req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
		target, err := service.target(req.GetActionDigest())
		if err != nil {
			return nil, err
		}
		control, err := service.readControl()
		if err != nil {
			return nil, err
		}
		if target != "" && target == control.Refused {
			if err := service.awaitConcurrentRequest(ctx, control.RunPeak); err != nil {
				return nil, err
			}
			return sessionReply(codes.Internal, "fixture refused "+target), nil
		}
		select {
		case compiler <- struct{}{}:
			defer func() { <-compiler }()
		case <-ctx.Done():
			return nil, ctx.Err()
		}
		return r.runCompiler(ctx, dir, worker, req)
	}
	r.CAS.observeReadContext = service.observeDownload
	// With every part in place (LAKE_REMOTE_EXEC_LAZY=0) the parts come with the run, in the proxy's batch read: each of
	// a module's outputs waits there as it would in a fetch of its own
	r.CAS.batchReadFault = func(ctx context.Context, key digest.Digest) error {
		service.observeDownload(ctx, key)
		return nil
	}
	go func() { _ = server.Serve(listener) }()
	defer server.Stop()
	// A Lake of a build tree has no launcher beside it. A launcher that the caller names stays, even one that is not there
	launcher := os.Getenv("LAKE_REMOTE_EXEC_STATIC_LAUNCHER")
	if launcher == "" {
		if launcher, err = builtLauncher(); err != nil {
			return err
		}
	}
	cmd := exec.CommandContext(ctx, "bash", workload)
	cmd.Dir = filepath.Dir(workload)
	cmd.Env = append(os.Environ(), "LAKE_TEST_MEMORY_ENDPOINT=grpc://"+r.address,
		"LAKE_TEST_MEMORY_CONTROL="+service.control, "LAKE_REMOTE_EXEC_STATIC_LAUNCHER="+launcher)
	cmd.Stdout, cmd.Stderr = os.Stdout, os.Stderr
	if err := cmd.Run(); err != nil {
		return fmt.Errorf("native memory workload: %w", err)
	}
	service.mu.Lock()
	defer service.mu.Unlock()
	return service.fault
}

func (s *memoryService) readControl() (memoryBuild, error) {
	var control memoryBuild
	data, err := os.ReadFile(s.control)
	if err != nil {
		return control, err
	}
	err = json.Unmarshal(data, &control)
	return control, err
}

func (s *memoryService) awaitConcurrentRequest(ctx context.Context, peak string) error {
	poll := time.NewTicker(10 * time.Millisecond)
	defer poll.Stop()
	deadline := time.NewTimer(20 * time.Second)
	defer deadline.Stop()
	for {
		s.mu.Lock()
		active := s.running[peak].active
		s.mu.Unlock()
		if active > 0 {
			return nil
		}
		select {
		case <-ctx.Done():
			return ctx.Err()
		case <-deadline.C:
			return status.Error(codes.FailedPrecondition, "no other action was held at the fail-fast fault")
		case <-poll.C:
		}
	}
}

func (s *memoryService) target(key *repb.Digest) (string, error) {
	action, cmd := new(repb.Action), new(repb.Command)
	if err := s.recorder.object(key, action); err != nil {
		return "", err
	}
	if err := s.recorder.object(action.GetCommandDigest(), cmd); err != nil {
		return "", err
	}
	if target := sessionModuleTarget(cmd.GetArguments()); target != "" {
		return target, nil
	}
	for _, rel := range cmd.GetOutputPaths() {
		if strings.Contains(rel, ".c.o.") {
			return rel, nil
		}
	}
	return "", nil
}

func (s *memoryService) await(ctx context.Context, peakFile string, millis int, gate string) error {
	if millis == 0 && gate == "" {
		return nil
	}
	s.mu.Lock()
	n := s.running[peakFile]
	n.active++
	var err error
	if n.active > n.peak {
		n.peak = n.active
		if peakFile != "" {
			err = os.WriteFile(peakFile, fmt.Appendf(nil, "%d\n", n.peak), 0600)
		}
	}
	s.running[peakFile] = n
	s.mu.Unlock()
	defer func() {
		s.mu.Lock()
		n := s.running[peakFile]
		n.active--
		s.running[peakFile] = n
		s.mu.Unlock()
	}()
	if err != nil {
		return err
	}
	if gate == "" {
		timer := time.NewTimer(time.Duration(millis) * time.Millisecond)
		defer timer.Stop()
		select {
		case <-timer.C:
			return nil
		case <-ctx.Done():
			return ctx.Err()
		}
	}
	if err := os.WriteFile(gate+".ran", nil, 0600); err != nil {
		return err
	}
	deadline := time.NewTimer(40 * time.Second)
	defer deadline.Stop()
	poll := time.NewTicker(10 * time.Millisecond)
	defer poll.Stop()
	for {
		if _, err := os.Stat(gate + ".answer"); err == nil {
			return nil
		} else if !os.IsNotExist(err) {
			return err
		}
		select {
		case <-ctx.Done():
			return ctx.Err()
		case <-deadline.C:
			return fmt.Errorf("shell did not release %s", gate)
		case <-poll.C:
		}
	}
}

func (s *memoryService) beforeAnswer(ctx context.Context, key *repb.Digest, result *repb.ActionResult, control memoryBuild) error {
	// Count one representative blob per compile, since a reclient action can fetch several outputs.
	var target string
	for _, file := range result.GetOutputFiles() {
		path := file.GetPath()
		if strings.HasSuffix(path, ".olean") || strings.Contains(path, ".c.o.") {
			var err error
			target, err = s.target(key)
			if err != nil {
				return err
			}
			s.mu.Lock()
			s.outputs[digest.NewFromProtoUnvalidated(file.GetDigest())] = target
			s.mu.Unlock()
			break
		}
	}
	if target == "" {
		return nil
	}
	if err := s.await(ctx, control.RunPeak, control.RunMillis, control.Barrier); err != nil {
		return err
	}
	if control.Answers == "" {
		return nil
	}
	s.mu.Lock()
	defer s.mu.Unlock()
	f, err := os.OpenFile(control.Answers, os.O_APPEND|os.O_CREATE|os.O_WRONLY, 0600)
	if err != nil {
		return err
	}
	writeErr := json.NewEncoder(f).Encode(map[string]any{
		"answer": "run", "target": target, "t": float64(time.Now().UnixNano()) / 1e9,
		"result": map[string]any{"exitCode": result.GetExitCode()},
	})
	if err := f.Close(); writeErr == nil {
		writeErr = err
	}
	return writeErr
}

func (s *memoryService) observeDownload(ctx context.Context, key digest.Digest) {
	s.mu.Lock()
	target := s.outputs[key]
	s.mu.Unlock()
	if target == "" {
		return
	}
	control, err := s.readControl()
	if err == nil {
		err = s.await(ctx, control.ReadPeak, control.ReadMillis, "")
	}
	if err != nil && ctx.Err() == nil {
		s.mu.Lock()
		if s.fault == nil {
			s.fault = err
		}
		s.mu.Unlock()
	}
}

func (s *memoryService) actionCache(ctx context.Context, req any, _ *grpc.UnaryServerInfo, run grpc.UnaryHandler) (any, error) {
	query, ok := req.(*repb.GetActionResultRequest)
	result, err := run(ctx, req)
	if !ok || err != nil {
		return result, err
	}
	control, err := s.readControl()
	if err != nil {
		return nil, err
	}
	if control.Refused != "" {
		target, err := s.target(query.GetActionDigest())
		if err != nil {
			return nil, err
		}
		if target == control.Refused {
			return nil, status.Error(codes.NotFound, "run the fail-fast control instead of using its cached result")
		}
	}
	return result, s.beforeAnswer(ctx, query.GetActionDigest(), result.(*repb.ActionResult), control)
}

type memoryExecution struct {
	grpc.ServerStream
	service *memoryService
	key     *repb.Digest
}

func (s *memoryService) stream(srv any, stream grpc.ServerStream, info *grpc.StreamServerInfo, run grpc.StreamHandler) error {
	if info.FullMethod != "/build.bazel.remote.execution.v2.Execution/Execute" {
		return run(srv, stream)
	}
	return run(srv, &memoryExecution{ServerStream: stream, service: s})
}

func (s *memoryExecution) RecvMsg(msg any) error {
	if err := s.ServerStream.RecvMsg(msg); err != nil {
		return err
	}
	s.key = msg.(*repb.ExecuteRequest).GetActionDigest()
	return nil
}

func (s *memoryExecution) SendMsg(msg any) error {
	op := msg.(*operations.Operation)
	if reply := op.GetResponse(); op.GetDone() && reply != nil {
		var result repb.ExecuteResponse
		if err := reply.UnmarshalTo(&result); err != nil {
			return err
		}
		if result.GetStatus().GetCode() == 0 && result.GetResult() != nil {
			control, err := s.service.readControl()
			if err != nil {
				return err
			}
			if err := s.service.beforeAnswer(s.Context(), s.key, result.GetResult(), control); err != nil {
				return err
			}
		}
	}
	return s.ServerStream.SendMsg(msg)
}
