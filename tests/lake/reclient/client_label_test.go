package fixtureloopback

import (
	"context"
	"fmt"
	"os"
	"slices"
	"sync"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"google.golang.org/grpc"
	"google.golang.org/grpc/metadata"
	"google.golang.org/grpc/stats"
	"google.golang.org/protobuf/proto"
)

type labelRequest struct {
	method string
	action digest.Digest
	meta   *repb.RequestMetadata
	err    error
}

type labelRecorder struct {
	mu       sync.Mutex
	requests []labelRequest
}

func (*labelRecorder) TagRPC(ctx context.Context, _ *stats.RPCTagInfo) context.Context { return ctx }
func (*labelRecorder) TagConn(ctx context.Context, _ *stats.ConnTagInfo) context.Context { return ctx }
func (*labelRecorder) HandleConn(context.Context, stats.ConnStats) {}

func (r *labelRecorder) HandleRPC(ctx context.Context, event stats.RPCStats) {
	p, ok := event.(*stats.InPayload)
	if !ok {
		return
	}
	var action *repb.Digest
	var entry labelRequest
	switch req := p.Payload.(type) {
	case *repb.ExecuteRequest:
		entry.method, action = "Execute", req.GetActionDigest()
	case *repb.GetActionResultRequest:
		entry.method, action = "GetActionResult", req.GetActionDigest()
	default:
		return
	}
	entry.action = digest.NewFromProtoUnvalidated(action)
	md, _ := metadata.FromIncomingContext(ctx)
	values := md.Get("build.bazel.remote.execution.v2.requestmetadata-bin")
	if len(values) != 1 {
		entry.err = fmt.Errorf("got %d RequestMetadata values, want one", len(values))
	} else {
		entry.meta = new(repb.RequestMetadata)
		entry.err = proto.Unmarshal([]byte(values[0]), entry.meta)
	}
	r.mu.Lock()
	r.requests = append(r.requests, entry)
	r.mu.Unlock()
}

func TestLakeSendsClientLabelOutsideTheActionKey(t *testing.T) {
	const setting = "LEAN_REMOTE_CLIENT_LABEL"
	// A missing label must preserve the existing default even if the runner had a label.
	t.Setenv(setting, "")
	integrityOK(t, os.Unsetenv(setting))
	var baseline [3]digest.Digest
	for index, label := range []string{"", "issue=INFRA-9385 session=loopback", "experiment=lake-client-label trial=2"} {
		t.Run(fmt.Sprint(index), func(t *testing.T) {
			recorder := new(labelRecorder)
			c := startCachePolicyCase(t, grpc.StatsHandler(recorder))
			root := writeCacheTestTree(t, "clientLabel", map[string]string{"P.lean": "def labelled : Nat := 9385\n"})
			flags := []string{"LAKE_ARTIFACT_CACHE=0", "LAKE_REMOTE_EXEC_SKIP_CACHE=0"}
			if label != "" {
				flags = append(flags, setting+"="+label)
			}
			out, err := c.run(t, root, true, flags, "build", "+P")
			if err != nil || c.compiles.Load() != 1 {
				t.Fatalf("expected one real compile: %v\n%s", err, out)
			}
			recorder.mu.Lock()
			defer recorder.mu.Unlock()
			methods := map[string]int{}
			var got [3]digest.Digest
			for _, entry := range recorder.requests {
				action, cmd := new(repb.Action), new(repb.Command)
				integrityOK(t, c.fake.object(entry.action.ToProto(), action))
				integrityOK(t, c.fake.object(action.GetCommandDigest(), cmd))
				if !slices.Contains(cmd.GetArguments(), "setup/P.json") {
					continue
				}
				if entry.err != nil || entry.meta.GetCorrelatedInvocationsId() != label {
					t.Errorf("%s: client label = %q (%v), want %q", entry.method, entry.meta.GetCorrelatedInvocationsId(), entry.err, label)
				}
				for _, variable := range cmd.GetEnvironmentVariables() {
					if variable.GetName() == setting {
						t.Errorf("client label leaked in the command environment: %v", variable)
					}
				}
				observed := [3]digest.Digest{entry.action, digest.NewFromProtoUnvalidated(action.GetCommandDigest()), digest.NewFromProtoUnvalidated(action.GetInputRootDigest())}
				if len(methods) > 0 && got != observed {
					t.Errorf("%s did not name the same action/command/root: %v vs %v", entry.method, observed, got)
				}
				got = observed
				methods[entry.method]++
			}
			if methods["Execute"] != 1 || methods["GetActionResult"] != 1 {
				t.Fatalf("want one lookup and one Execute for the module, got %v", methods)
			}
			if index == 0 {
				baseline = got
			} else if got != baseline {
				t.Errorf("changing the client label changed Action, Command or input-root digests: %v vs %v", got, baseline)
			}
		})
	}
}
