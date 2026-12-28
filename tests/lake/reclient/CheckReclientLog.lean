module

import Lake.Util.ReclientLog

/-! Check that a result with no downloads still exposes outputs, and a remote failure cannot be accepted. -/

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
