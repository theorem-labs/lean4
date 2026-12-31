module

import Lake.Util.ReclientLog
import all Lake.Util.Reclient
import Lake.Util.RemoteExec

/-! Check that a result with no downloads still exposes outputs, and a remote failure cannot be accepted. Check the code
that Lake gives a failed call by its message (`errorCode`). -/

open Lake.RemoteExec

public def main : IO Unit := do
  let result := r#"command:  {
	args:  "lean"
}
result:  {
	status:  CACHE_HIT
}
remote_metadata:  {
	result:  {
		status:  CACHE_HIT
	}
	cache_hit:  true
	command_digest:  "c148d583bfeacd11ab71ce3df03e9a51e83943849d0a3a2ee1235f08647e8e5f/398"
	action_digest:  "9c095c66ffe2cb2217d6f20693dbe642e632cf5de6bbe069124d1cbc61d4204c/298"
	output_file_digests:  {
		key:  "lib/neutral/Leaf.olean"
		value:  "79dfed72df265577825ee40e47c91bc974f0b6f227e481757750566854bc668a/4592"
	}
	output_file_is_executable:  {
		key:  "lib/neutral/Leaf.olean"
		value:  true
	}
	stderr_digest:  "/0"
	stdout_digest:  "/0"
}
completion_status:  STATUS_CACHE_HIT
"#
  let .ok record := parseReclientLog result | throw (IO.userError "stock cache-hit record refused")
  unless record.cached && record.status == "CACHE_HIT" &&
      record.action == "9c095c66ffe2cb2217d6f20693dbe642e632cf5de6bbe069124d1cbc61d4204c/298" do
    throw (IO.userError "incorrect cache-hit metadata")
  unless record.outputs.map (fun o => (o.rel, toString o.digest, o.executable)) ==
      #[("lib/neutral/Leaf.olean", "79dfed72df265577825ee40e47c91bc974f0b6f227e481757750566854bc668a/4592", true)] do
    throw (IO.userError "incorrect output digest or executable bit")
  if (parseReclientLog (result.replace "/4592" "/not-a-size")).isOk then
    throw (IO.userError "accepted an invalid output digest")
  if (parseReclientLog (result.replace "STATUS_CACHE_HIT" "STATUS_LOCAL_FALLBACK")).isOk then
    throw (IO.userError "accepted a local fallback")
  -- The `command` block repeats the call's inputs. A line in it that looks like one of a block Lake reads is no such line
  let repeated := result.replace "\targs:  \"lean\"\n" <| String.join <| (List.range 2000).map fun i =>
    s!"\tinput:  \{\n\t\tvirtual_inputs:  \{\n\t\t\tpath:  \"w/lib/M{i}.olean\"\n\t\t}\n\t}\n\tstatus:  LOCAL_ERROR\n\
      \texit_code:  {i + 1}\n\taction_digest:  \"no digest\"\n\toutput_file_digests:  \{\n\t\tkey:  \"M{i}\"\n\t}\n"
  let .ok again := parseReclientLog repeated | throw (IO.userError "refused a log that repeats the inputs")
  unless again.cached && again.status == record.status && again.exitCode == 0 && again.action == record.action &&
      again.outputs.map (fun o => (o.rel, toString o.digest, o.executable)) ==
        record.outputs.map (fun o => (o.rel, toString o.digest, o.executable)) do
    throw (IO.userError "read a line of the repeated inputs")
  if (parseReclientLog (repeated.dropEnd 60).copy).isOk then
    throw (IO.userError "accepted a log without its end")
  for name in ["a", "lib/A.olean", "...", "a/.../b", ".a/b..", "ä/.b"] do
    unless (← (discard <| remoteName name).toBaseIO) matches .ok () do
      throw (IO.userError s!"refused the input path {name}")
  for name in ["", "/", "/a", "a/", "a//b", ".", "..", "./a", "a/.", "a/..", "../a", "a/./b", "a/../b", "a,b", "a;b", "a\nb",
      "a/b\r"] do
    if (← (discard <| remoteName name).toBaseIO) matches .ok () then
      throw (IO.userError s!"accepted the input path {name.quote}")
  -- Each outage text of the tests and of their saved logs, as `rewrapper`'s action log or `remotetool` gives it
  let outages : Array String := #[
    "F1228 18:04:35.912889 3022680 main.go:54] error connecting to remote execution client: rpc error: code = Unavailable desc = rpc error: code = Unavailable desc = retry budget exhausted (6 attempts): connection error: desc = \"transport: Error while dialing: dial tcp 127.0.0.1:44985: connect: cannot assign requested address\", authentication type (identity) used=\"no authentication\"",
    "rpc error: code = Unavailable desc = connection error: desc = \"transport: Error while dialing: dial tcp 10.12.0.7:443: connect: connection refused\"\nthe action log of rewrapper cannot be read: open /tmp/reproxy.INFO: no such file or directory",
    "rpc error: code = Unavailable desc = retry budget exhausted (6 attempts): No workers exist for instance name prefix \"lean\" platform {\"memory\":\"xlarge\"}",
    "d7636274d12ae509e0a860f05be3da483b762816934f611bb4e75fb016bf2593/6688: rpc error: code = Unavailable desc = retry budget exhausted (6 attempts): fixture refused the P.A olean download",
    "rpc error: code = Unavailable desc = the build service lacks 1 input blob(s) given only by digest NOT_FOUND 460f1371fdbcd238ac08aec873859b2ad955b46d3ad6607b4139480e584b5407/8024",
    "build service at grpc://fake:1 did not answer: rpc error: code = Unavailable desc = fake: the service is down",
    "rpc error: code = Unavailable desc = fake: the service is down",
    "rpc error: code = Unavailable desc = fake: unreachable",
    "rpc error: code = Unavailable desc = held-presence:hashes: the service did not answer",
    "rpc error: code = Unavailable desc = T.A: the service did not answer",
    "rpc error: code = Unavailable desc = fake: the connection ended after the files were written",
    "rpc error: code = Unavailable desc = cancelled, because the client closed its connection",
    "rpc error: code = Unavailable desc = uploading the action's inputs: the wait's bound ran out: the service did not answer within 2m0s: context deadline exceeded",
    "rpc error: code = Unavailable desc = fixture failed the fetch that comes with this run",
    "rpc error: code = Unavailable desc = the test lost this download",
    "rpc error: code = Unavailable desc = initial producer promotion unavailable",
    "rpc error: code = Unavailable desc = fixture unavailable during compile",
    "rpc error: code = Unavailable desc = fixture worker changed after verification",
    "rpc error: code = Unavailable desc = fixture interrupted the held download",
    "rpc error: code = Unavailable desc = fixture blocked the server's held ilean",
    "rpc error: code = Unavailable desc = fixture refused hash input discovery",
    "rpc error: code = Unavailable desc = fixture denies the held import download",
    "rpc error: code = Unavailable desc = fixture promotion unavailable",
    "rpc error: code = Unavailable desc = worker action unavailable marker",
    "rpc error: code = Unavailable desc = native worker went away",
    "rpc error: code = Unavailable desc = fixture lost contact after the producer answered",
    "rpc error: code = Unavailable desc = fixture denied Shake's held import",
    "rpc error: code = Unavailable desc = fixture made the held output unreachable",
    "rpc error: code = Unavailable desc = the test killed the reproxy of this call",
    "rpc error: code = Unavailable desc = interrupted Execute stream",
    "rpc error: code = Unavailable desc = temporary input upload interruption",
    "rpc error: code = Unavailable desc = P.Bad stays unavailable",
    "rpc error: code = Unavailable desc = service went down during compile",
    "rpc error: code = Unavailable desc = P.B stays unavailable",
    "rpc error: code = Unavailable desc = late failure from the old worker session",
    "rpc error: code = Unavailable desc = outage while P.A was held",
    "rpc error: code = Unavailable desc = fixture worker temporarily unavailable",
    "rpc error: code = Unavailable desc = worker restarting",
    "rpc error: code = Unavailable desc = fixture refused the hash action",
    "rpc error: code = Unavailable desc = fixture refused a producer replay",
    "rpc error: code = Unavailable desc = fixture refused upload of the module source",
    "rpc error: code = Unavailable desc = compile interrupted before worker verification",
    "rpc error: code = Unavailable desc = compile failed: worker action unavailable marker"]
  -- The first code of a status decides, also where a path or a later status in the text names another one; a text with
  -- no status is the client's own, where the names of codes count outside of quoted texts and of words that hold a `/`
  let others : Array (String × ErrorCode) := #[
    ("rpc error: code = InvalidArgument desc = Output path \"w/lib/p/P/Unavailable.olean\" is not a directory, regular file or symlink", .invalid),
    ("rpc error: code = InvalidArgument desc = Output path \"w/lib/p/P/NotFound.olean\" is not a directory, regular file or symlink", .invalid),
    ("rpc error: code = InvalidArgument desc = Output path \"w/lib/p/P/code = NotFound MISSING.olean\" is not a directory, regular file or symlink", .invalid),
    ("rpc error: code = FailedPrecondition desc = I/O error while running command: Failed to initialize directory: Directory \"1-565c5a2b-417-lean\": Failed to replicate blob 1-565c5a2b-417-lean: Shard p29: Object not found", .invalid),
    ("rpc error: code = FailedPrecondition desc = No workers exist for instance name prefix \"lean\" platform {\"OSFamily\": \"Linux\", \"arch\": \"x86_64\", \"memory\": \"xlarge\", \"os\": \"linux\"}", .invalid),
    ("rpc error: code = InvalidArgument desc = T.N3: the service answered INVALID", .invalid),
    ("rpc error: code = NotFound desc = Object not found", .notFound),
    ("4bf5ef5bab73814efb8587f17494b39cb7fb20e3914ba103cbe2660c67412459/256: rpc error: code = NotFound desc = stand-in: no blob 4bf5ef5bab73814efb8587f17494b39cb7fb20e3914ba103cbe2660c67412459/256", .notFound),
    ("rpc error: code = DeadlineExceeded desc = fixture withheld the requested blob until its deadline", .timeout),
    ("rpc error: code = Unauthenticated desc = the token expired", .unauthenticated),
    ("rpc error: code = Unauthenticated desc = transport: per-RPC creds failed due to error: exit status 1", .unauthenticated),
    ("rpc error: code = Internal desc = the start of this proxy failed", .internal),
    ("rpc error: code = Internal desc = Rx.B: the service answered SOMETHING_NEW", .internal),
    ("rpc error: code = ResourceExhausted desc = Rx.B: the service answered OOM", .internal),
    ("rpc error: code = Internal desc = the worker's store: rpc error: code = Unavailable desc = connection reset", .internal),
    ("downloaded /w/.lake/build/lib/lean/P/Unavailable.olean does not match 79dfed72df265577825ee40e47c91bc974f0b6f227e481757750566854bc668a/4592", .internal),
    ("open /w/.lake/build/lib/lean/P/Unavailable/.t-1/blob: permission denied", .internal),
    ("cannot write \"P Unavailable.olean\": no space left on device", .internal),
    ("\nlake: the fetch did not end within 300 s, and Lake ended the call", .internal),
    ("the store answered NotFound", .notFound)]
  for (message, want) in outages.map (·, ErrorCode.unavailable) ++ others do
    let got := errorCode message
    unless got == want do
      throw (IO.userError s!"errorCode {message.quote}: {got.toString}, want {want.toString}")
