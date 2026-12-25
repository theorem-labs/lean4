# Shared fixture of remoteExecStamp and remoteExecStampSound, which source it from their own directory: service mode
# against the fake service (../remoteExec/fake_lean_remote.py), with the artifact cache written and every artifact
# restored, the usage cutoff off unless a case sets it, and the package `T`, whose `T.B` imports `T.A`.
HERE=$PWD
W="$HERE/work"
OUT=.lake/build/lib/lean/T
PYTHON=${PYTHON:-python3}
STAMPS_LEAN="$HERE/../stamps.lean"
LINES_CHECK="$HERE/../remoteExec/lines_check.py"
mkdir -p "$W/tmp"
export TMPDIR="$W/tmp"
# No knob of the host's environment reaches Lake or the fake
for v in $(compgen -e); do
  case $v in FAKE_*) unset "$v" ;; esac
done
unset v
unset LAKE_REMOTE_EXEC_LOG LAKE_REMOTE_EXEC_SKIP_CACHE
unset LAKE_USAGE_CUTOFF_KEEP LAKE_KEPT_CHECKER LAKE_KEPT_EXCLUDE LAKE_USAGE_CUTOFF_TRACE
unset LAKE_REMOTE_CACHE LAKE_REMOTE_CACHE_QUEUE LAKE_REMOTE_CACHE_ALIASES
export LAKE_REMOTE_EXEC=grpc://fake:1
export LAKE_REMOTE_EXEC_CLIENT="$HERE/../remoteExec/fake_lean_remote.py"
export LAKE_REMOTE_EXEC_TOOLCHAIN=sha256:0000000000000000000000000000000000000000000000000000000000000001
LAKE_REMOTE_EXEC_SYSROOT=$(lean --print-prefix)
export LAKE_REMOTE_EXEC_SYSROOT
export LAKE_REMOTE_EXEC_FALLBACK=fail LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_USAGE_CUTOFF=0

# write_a DIR S: DIR's `T/A.lean`, with `T.A`'s string `s` S
write_a() {
  printf '/-! The module that `T.B` imports. -/\ndef s : String := "%s"\ndef a : Nat := 1\n' "$2" > "$1/T/A.lean"
}

# make_tree DIR [S]: the package in the new directory DIR, with `T.A`'s string `s` S (default `aaaa`)
make_tree() {
  rm -rf "$1"
  mkdir -p "$1/T"
  printf 'name = "stamp"\n[[lean_lib]]\nname = "T"\n' > "$1/lakefile.toml"
  write_a "$1" "${2:-aaaa}"
  printf 'import T.A\n/-! A user of both definitions of `T.A`. -/\ndef b : Nat := s.length + a\n' > "$1/T/B.lean"
}

# build LABEL TREE [ARGS...]: `lake build T.B ARGS` in TREE, with the fake's requests in $W/LABEL.requests, Lake's
# lines in $W/LABEL.jsonl and its output in $W/LABEL.out; returns Lake's exit status
build() {
  local label=$1 tree=$2 status=0
  shift 2
  rm -f "$W/$label.requests" "$W/$label.requests.actions" "$W/$label.jsonl"
  echo '$' lake -d "$tree" build T.B "$@"
  FAKE_LOG="$W/$label.requests" LAKE_REMOTE_EXEC_LOG="$W/$label.jsonl" \
    "$LAKE" -d "$tree" build T.B "$@" > "$W/$label.out" 2>&1 || status=$?
  cat "$W/$label.out"
  return "$status"
}

# runs LABEL: the targets of build LABEL's `run` requests, sorted and comma-joined, or `-` for none
runs() {
  "$PYTHON" - "$W/$1.requests" <<'PY'
import json, os, sys
p = sys.argv[1]
rows = [json.loads(l) for l in open(p) if l.strip()] if os.path.exists(p) else []
print(",".join(sorted(r["params"]["target"] for r in rows if r.get("method") == "run")) or "-")
PY
}

# methods LABEL: the methods of build LABEL's requests, each once, sorted and comma-joined, or `-` for none
methods() {
  "$PYTHON" - "$W/$1.requests" <<'PY'
import json, os, sys
p = sys.argv[1]
rows = [json.loads(l) for l in open(p) if l.strip()] if os.path.exists(p) else []
print(",".join(sorted({r["method"] for r in rows if "method" in r})) or "-")
PY
}

# requests LABEL: each request of build LABEL, as `METHOD`, or `METHOD:TARGET` when its params have a target, sorted
# and comma-joined with repeats kept, or `-` for none
requests() {
  "$PYTHON" - "$W/$1.requests" <<'PY'
import json, os, sys
p = sys.argv[1]
rows = [json.loads(l) for l in open(p) if l.strip()] if os.path.exists(p) else []
def shown(r):
    t = (r.get("params") or {}).get("target")
    return r["method"] if t is None else f'{r["method"]}:{t}'
print(",".join(sorted(shown(r) for r in rows if "method" in r)) or "-")
PY
}

# results LABEL [raw]: `TARGET:RESULT` of each `lean` line of build LABEL, sorted and comma-joined, or `-` for none;
# unless `raw`, `stamp` shows as `local-cache`
results() {
  "$PYTHON" - "$W/$1.jsonl" "${2:-}" <<'PY'
import json, os, sys
p, raw = sys.argv[1], sys.argv[2] == "raw"
rows = [json.loads(l) for l in open(p) if l.strip()] if os.path.exists(p) else []
shown = lambda r: r if raw or r != "stamp" else "local-cache"
print(",".join(sorted(f'{r["target"]}:{shown(r["result"])}' for r in rows if r.get("kind") == "lean")) or "-")
PY
}

# stamp_of TREE MOD: MOD's record in TREE's outputs stamp; fails if there is none
stamp_of() { lean --run "$STAMPS_LEAN" get "$1/.lake/build/outputs.stamps" "$2"; }
# drop_stamp MOD: removes MOD's record from $T's outputs stamp, if the file exists; then MOD has no record
drop_stamp() {
  if [ -e "$T/.lake/build/outputs.stamps" ]; then
    test_cmd lean --run "$STAMPS_LEAN" del "$T/.lake/build/outputs.stamps" "$1"
  fi
  test_cmd_fails stamp_of "$T" "$1"
}

# olean_hash_line TREE MOD: MOD has a record in TREE's outputs stamp, which this prints, with a line for its `.olean`'s
# `.hash` file: the file's device, inode, size, modification time and status-change time (8 fields)
olean_hash_line() {
  local record
  record=$(stamp_of "$1" "$2")
  printf '%s\n' "$record"
  awk '$1 ~ /\.olean\.hash$/ && NF == 8 { n++ } END { exit n >= 1 ? 0 : 1 }' <<< "$record"
}

# inode FILE: FILE's inode number
inode() { ls -i "$1" | awk '{ print $1 }'; }
# olean_entry OLEAN: the Lake cache's entry of OLEAN, which its `.hash` file names
olean_entry() { echo "$LAKE_CACHE_DIR/artifacts/$(cat "$1.hash").olean"; }

# check_lines LOG ARGS...: lines_check.py's checks of a LAKE_REMOTE_EXEC_LOG file (see its docstring)
check_lines() { test_cmd "$PYTHON" "$LINES_CHECK" "$@"; }
