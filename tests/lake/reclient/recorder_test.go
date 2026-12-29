package fixtureloopback

import (
	"context"
	"net"
	"strings"
	"sync/atomic"
	"testing"

	"github.com/bazelbuild/remote-apis-sdks/go/pkg/digest"
	"github.com/bazelbuild/remote-apis-sdks/go/pkg/fakes"
	repb "github.com/bazelbuild/remote-apis/build/bazel/remote/execution/v2"
	"github.com/bazelbuild/remote-apis/build/bazel/semver"
	bs "google.golang.org/genproto/googleapis/bytestream"
	operations "google.golang.org/genproto/googleapis/longrunning"
	"google.golang.org/grpc"
	"google.golang.org/grpc/codes"
	"google.golang.org/grpc/status"
	"google.golang.org/protobuf/proto"
	"google.golang.org/protobuf/types/known/anypb"
)

type recordingCAS struct {
	*fakes.CAS
	missing         atomic.Pointer[digest.Digest]
	readOverride    func(digest.Digest) ([]byte, bool)
	byteStreamFault func(digest.Digest) error
	// batchReadFault, where set, is asked for each blob of a BatchReadBlobs request before the store answers it, with
	// the request's context: an error becomes that blob's status in the answer, as for a blob the store cannot give. A
	// client reads small blobs this way and large ones by ByteStream (`byteStreamFault`); reproxy reads the outputs that
	// come with a run (`--download_regex`) so. `readFault` plants one fault on both.
	batchReadFault     func(context.Context, digest.Digest) error
	observeReadContext func(context.Context, digest.Digest)
}

// readFault plants `fault` on both ways that a client reads a blob: by ByteStream and in a batch.
func (cas *recordingCAS) readFault(fault func(digest.Digest) error) {
	cas.byteStreamFault = fault
	cas.batchReadFault = func(_ context.Context, d digest.Digest) error { return fault(d) }
}

func (cas *recordingCAS) FindMissingBlobs(ctx context.Context, req *repb.FindMissingBlobsRequest) (*repb.FindMissingBlobsResponse, error) {
	answer, err := cas.CAS.FindMissingBlobs(ctx, req)
	if err != nil {
		return nil, err
	}
	if missing := cas.missing.Load(); missing != nil {
		for _, in := range req.BlobDigests {
			if digest.NewFromProtoUnvalidated(in) == *missing {
				answer.MissingBlobDigests = append(answer.MissingBlobDigests, in)
				break
			}
		}
	}
	return answer, nil
}

func (cas *recordingCAS) BatchReadBlobs(ctx context.Context, req *repb.BatchReadBlobsRequest) (*repb.BatchReadBlobsResponse, error) {
	refused := map[digest.Digest]*status.Status{}
	if cas.batchReadFault != nil {
		for _, in := range req.GetDigests() {
			d := digest.NewFromProtoUnvalidated(in)
			if err := cas.batchReadFault(ctx, d); err != nil {
				refused[d] = status.Convert(err)
			}
		}
	}
	answer, err := cas.CAS.BatchReadBlobs(ctx, req)
	if err != nil {
		return answer, err
	}
	for _, entry := range answer.Responses {
		d := digest.NewFromProtoUnvalidated(entry.Digest)
		if refusal, ok := refused[d]; ok {
			entry.Data, entry.Status, entry.Compressor = nil, refusal.Proto(), repb.Compressor_IDENTITY
			continue
		}
		if cas.readOverride == nil {
			continue
		}
		if data, overridden := cas.readOverride(d); overridden {
			entry.Data = data
			entry.Status = status.New(codes.OK, "").Proto()
			entry.Compressor = repb.Compressor_IDENTITY
		}
	}
	return answer, nil
}

func (cas *recordingCAS) Read(req *bs.ReadRequest, stream bs.ByteStream_ReadServer) error {
	if cas.byteStreamFault != nil || cas.observeReadContext != nil {
		parts := strings.Split(req.GetResourceName(), "/")
		if len(parts) >= 2 {
			if d, err := digest.NewFromString(strings.Join(parts[len(parts)-2:], "/")); err == nil {
				if cas.observeReadContext != nil {
					cas.observeReadContext(stream.Context(), d)
				}
				if cas.byteStreamFault != nil {
					if err := cas.byteStreamFault(d); err != nil {
						return err
					}
				}
			}
		}
	}
	if cas.readOverride != nil {
		parts := strings.Split(req.ResourceName, "/")
		if len(parts) >= 3 && parts[len(parts)-3] == "blobs" {
			if d, err := digest.NewFromString(strings.Join(parts[len(parts)-2:], "/")); err == nil {
				if data, overridden := cas.readOverride(d); overridden {
					return stream.Send(&bs.ReadResponse{Data: data})
				}
			}
		}
	}
	return cas.CAS.Read(req, stream)
}

type actionRecorder struct {
	repb.UnimplementedExecutionServer
	repb.UnimplementedCapabilitiesServer
	CAS          *recordingCAS
	address      string
	cache        *fakes.ActionCache
	executeCount atomic.Int64
	handler      func(*repb.ExecuteRequest) (*repb.ExecuteResponse, error)
}

func startRecorder(t *testing.T, instance string, options ...grpc.ServerOption) *actionRecorder {
	t.Helper()
	listener, err := net.Listen("tcp", "127.0.0.1:0")
	if err != nil {
		t.Fatal(err)
	}
	r, server := newRecorder(listener, instance, options...)
	t.Cleanup(server.Stop)
	go func() { _ = server.Serve(listener) }()
	return r
}

func newRecorder(listener net.Listener, instance string, options ...grpc.ServerOption) (*actionRecorder, *grpc.Server) {
	r := &actionRecorder{
		CAS:     &recordingCAS{CAS: fakes.NewCASNamed(instance)},
		address: listener.Addr().String(),
		cache:   fakes.NewActionCache(),
	}
	server := grpc.NewServer(options...)
	repb.RegisterExecutionServer(server, r)
	repb.RegisterCapabilitiesServer(server, r)
	repb.RegisterContentAddressableStorageServer(server, r.CAS)
	repb.RegisterActionCacheServer(server, r.cache)
	bs.RegisterByteStreamServer(server, r.CAS)
	return r, server
}

func (r *actionRecorder) GetCapabilities(context.Context, *repb.GetCapabilitiesRequest) (*repb.ServerCapabilities, error) {
	return &repb.ServerCapabilities{
		LowApiVersion:         &semver.SemVer{Major: 2, Minor: 3},
		HighApiVersion:        &semver.SemVer{Major: 2, Minor: 3},
		CacheCapabilities:     &repb.CacheCapabilities{DigestFunctions: []repb.DigestFunction_Value{repb.DigestFunction_SHA256}, MaxBatchTotalSizeBytes: 4 << 20},
		ExecutionCapabilities: &repb.ExecutionCapabilities{DigestFunction: repb.DigestFunction_SHA256, ExecEnabled: true},
	}, nil
}

func (r *actionRecorder) object(d *repb.Digest, m proto.Message) error {
	b, ok := r.CAS.Get(digest.NewFromProtoUnvalidated(d))
	if !ok {
		return status.Errorf(codes.FailedPrecondition, "missing input %s/%d", d.GetHash(), d.GetSizeBytes())
	}
	return proto.Unmarshal(b, m)
}

func (r *actionRecorder) checkTree(d *repb.Digest, seen map[digest.Digest]bool) error {
	key := digest.NewFromProtoUnvalidated(d)
	if seen[key] {
		return nil
	}
	seen[key] = true
	dir := new(repb.Directory)
	if err := r.object(d, dir); err != nil {
		return err
	}
	for _, f := range dir.Files {
		if _, ok := r.CAS.Get(digest.NewFromProtoUnvalidated(f.Digest)); !ok {
			return status.Errorf(codes.FailedPrecondition, "missing input %s (%s)", f.Name, f.Digest)
		}
	}
	for _, sub := range dir.Directories {
		if err := r.checkTree(sub.Digest, seen); err != nil {
			return err
		}
	}
	return nil
}

func (r *actionRecorder) Execute(req *repb.ExecuteRequest, stream repb.Execution_ExecuteServer) error {
	r.executeCount.Add(1)
	action := new(repb.Action)
	if err := r.object(req.ActionDigest, action); err != nil {
		return err
	}
	if err := r.checkTree(action.InputRootDigest, map[digest.Digest]bool{}); err != nil {
		return err
	}
	response, err := r.handler(req)
	if err != nil {
		return err
	}
	if response.GetStatus().GetCode() == 0 && response.GetResult().GetExitCode() == 0 && !action.DoNotCache {
		r.cache.Put(digest.NewFromProtoUnvalidated(req.ActionDigest), response.Result)
	}
	data, err := anypb.New(response)
	if err != nil {
		return err
	}
	return stream.Send(&operations.Operation{Name: "fixture", Done: true, Result: &operations.Operation_Response{Response: data}})
}
