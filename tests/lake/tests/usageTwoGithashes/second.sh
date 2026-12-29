#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# second.sh TO GITHASH: makes TO a copy of the toolchain of the `lean` on `PATH` that has the githash GITHASH and the same
# `compilerDigest`: each file that holds the githash is written with the other one, and one header that the digest leaves
# out gets a comment, as another commit of the same compiler gives. The digest, the stamps and the manifest are made
# again. Fails unless the copy verifies, with that githash and that digest. The toolchain it copies is only read.
set -euo pipefail
here=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
to=$1 githash=$2
from=$(lean --print-prefix) was=$(lean --githash) digest=$(lean --compiler-digest)
[[ $was =~ ^[0-9a-f]{40}$ && $githash =~ ^[0-9a-f]{40}$ && $was != "$githash" ]] ||
  { echo "UNKNOWN: the githashes are '$was' and '$githash'"; exit 2; }
[[ $digest =~ ^[0-9a-f]{64}$ ]] || { echo "UNKNOWN: the toolchain has no compilerDigest: '$digest'"; exit 2; }
# From here on, the copy's `lean` is asked about the copy
unset LEAN_SYSROOT LEAN_GITHASH LEAN_PATH
mkdir -p "$to"
for d in bin lib libexec include share; do
  if [ -d "$from/$d" ]; then cp -a "$from/$d" "$to/"; fi
done
rm -f "$to/lib/lean/compiler-digest.verified"
python3 - "$to" "$was" "$githash" <<'EOF'
import os, sys
root, was, now = sys.argv[1], sys.argv[2].encode(), sys.argv[3].encode()
def put(path, data):  # a new file in its place, for a file that is read-only or runs
    with open(path + ".second", "wb") as f:
        f.write(data)
    os.chmod(path + ".second", os.stat(path).st_mode & 0o7777)
    os.replace(path + ".second", path)
changed = []
for d, _, files in os.walk(root):
    for name in files:
        path = os.path.join(d, name)
        if os.path.islink(path) or name == "compiler-digest.manifest":
            continue
        with open(path, "rb") as f:
            data = f.read()
        if was in data:
            put(path, data.replace(was, now))
            changed.append(os.path.relpath(path, root))
if not any("libleanshared" in p for p in changed):
    sys.exit(f"UNKNOWN: no libleanshared holds the githash; files that do: {changed}")
header = os.path.join(root, "include/lean/version.h")
with open(header, "rb") as f:
    data = f.read()
put(header, data + b"/* second */\n")
print("the other githash is in " + ", ".join(sorted(changed)))
EOF
python3 "$here/../../../../script/usage/compiler-digest.py" build "$to" --githash "$githash" --run-lean > "$to.digest.log" 2>&1 ||
  { tail -n 20 "$to.digest.log"; exit 1; }
"$to/bin/lean" --verify-toolchain
[ "$("$to/bin/lean" --githash)" = "$githash" ] && [ "$("$to/bin/lean" --compiler-digest)" = "$digest" ] ||
  { echo "UNKNOWN: the copy has the githash $("$to/bin/lean" --githash) and the digest $("$to/bin/lean" --compiler-digest)"; exit 2; }
echo "one compilerDigest $digest with the githashes $was and $githash"
