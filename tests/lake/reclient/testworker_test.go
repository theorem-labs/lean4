package fixtureloopback

import (
	"bytes"
	"context"
	"errors"
	"fmt"
	"os"
	"os/exec"
	"path/filepath"
	"time"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
)

// Behavior tests run the real fixture compiler on the captured input root. This
// worker is reachable from loopback only and is never used by a production build.
func (r *actionRecorder) runCompiler(ctx context.Context, scratch, lean string, req *repb.ExecuteRequest) (*repb.ExecuteResponse, error) {
	action := new(repb.Action)
	if err := r.object(req.ActionDigest, action); err != nil {
		return nil, err
	}
	command := new(repb.Command)
	if err := r.object(action.CommandDigest, command); err != nil {
		return nil, err
	}
	root, err := os.MkdirTemp(scratch, "action-")
	if err != nil {
		return nil, err
	}
	defer os.RemoveAll(root)
	if err := r.restoreInputTree(root, action.InputRootDigest); err != nil {
		return nil, err
	}
	if !filepath.IsLocal(command.GetWorkingDirectory()) {
		return nil, fmt.Errorf("invalid working directory %q", command.GetWorkingDirectory())
	}
	working := filepath.Join(root, command.WorkingDirectory)
	for _, name := range command.OutputPaths {
		if !filepath.IsLocal(name) {
			return nil, fmt.Errorf("invalid output path %q", name)
		}
		if err := os.MkdirAll(filepath.Dir(filepath.Join(working, name)), 0755); err != nil {
			return nil, err
		}
	}
	argv := append([]string(nil), command.Arguments...)
	if len(argv) == 0 {
		return nil, errors.New("action has no executable")
	}
	switch filepath.Base(argv[0]) {
	case "lean":
		argv[0] = lean
	case "python3":
		if len(argv) < 5 || argv[0] != "/usr/bin/python3" || argv[1] != "tools/lean_messages.py" || filepath.Base(argv[4]) != "lean" {
			return nil, fmt.Errorf("unknown diagnostics invocation: %q", argv)
		}
		argv[4] = lean
	case "cc":
		if argv[0] != "/usr/bin/cc" {
			return nil, fmt.Errorf("unknown C compiler: %q", argv[0])
		}
	default:
		return nil, fmt.Errorf("unexpected executable %q", argv[0])
	}
	if timeout := action.Timeout.AsDuration(); timeout > 0 {
		var cancel context.CancelFunc
		ctx, cancel = context.WithTimeout(ctx, min(timeout, 2*time.Minute))
		defer cancel()
	}
	cmd := exec.CommandContext(ctx, argv[0], argv[1:]...)
	cmd.Dir = working
	cmd.Env = []string{"PATH=/usr/bin:/bin", "LEAN_NUM_THREADS=2"}
	for _, env := range command.EnvironmentVariables {
		cmd.Env = append(cmd.Env, env.Name+"="+env.Value)
	}
	var stdout, stderr bytes.Buffer
	cmd.Stdout = &stdout
	cmd.Stderr = &stderr
	result := &repb.ActionResult{}
	if err := cmd.Run(); err != nil {
		var status *exec.ExitError
		if !errors.As(err, &status) {
			return nil, err
		}
		result.ExitCode = int32(status.ExitCode())
	}
	result.StdoutRaw = stdout.Bytes()
	result.StderrRaw = stderr.Bytes()
	for _, name := range command.OutputPaths {
		file := filepath.Join(working, name)
		b, err := os.ReadFile(file)
		if errors.Is(err, os.ErrNotExist) && result.ExitCode != 0 {
			continue
		}
		if err != nil {
			return nil, err
		}
		info, err := os.Stat(file)
		if err != nil {
			return nil, err
		}
		result.OutputFiles = append(result.OutputFiles, &repb.OutputFile{Path: name, Digest: r.CAS.Put(b).ToProto(), IsExecutable: info.Mode()&0111 != 0})
	}
	return &repb.ExecuteResponse{Result: result}, nil
}

func (r *actionRecorder) restoreInputTree(root string, key *repb.Digest) error {
	dir := new(repb.Directory)
	if err := r.object(key, dir); err != nil {
		return err
	}
	if err := os.MkdirAll(root, 0755); err != nil {
		return err
	}
	if len(dir.Symlinks) != 0 {
		return errors.New("neutral input tree contains symbolic links")
	}
	for _, f := range dir.Files {
		if !validNodeName(f.Name) {
			return fmt.Errorf("invalid input file %q", f.Name)
		}
		b, ok := r.CAS.Get(digest.NewFromProtoUnvalidated(f.Digest))
		if !ok {
			return fmt.Errorf("missing input file %q", f.Name)
		}
		mode := os.FileMode(0444)
		if f.IsExecutable {
			mode = 0555
		}
		if err := os.WriteFile(filepath.Join(root, f.Name), b, mode); err != nil {
			return err
		}
	}
	for _, sub := range dir.Directories {
		if !validNodeName(sub.Name) {
			return fmt.Errorf("invalid input directory %q", sub.Name)
		}
		if err := r.restoreInputTree(filepath.Join(root, sub.Name), sub.Digest); err != nil {
			return err
		}
	}
	return nil
}

func validNodeName(name string) bool {
	return name != "." && filepath.IsLocal(name) && filepath.Base(name) == name
}
