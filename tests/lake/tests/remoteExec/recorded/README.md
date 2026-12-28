# Recorded answers of the build service

These files record what the live build service answered through `lean-remote bridge`.
`fake_lean_remote.py` replays them (`FAKE_REPLAY_FILE`), so Lake's service-mode tests see real
responses instead of answers made up by the fake.

| File | Request | Answer |
| --- | --- | --- |
| `fail-basic.json` | `./lean-build-probe child fail --code 1 --stderr <uuid>`, output `out.olean` | a result: `exitCode` 1, the uuid on `stderr` with its `stderrDigest`, no `stdoutDigest` |
| `oom.json` | `./lean-build-probe child alloc --gib 40`, output `out.olean` | a result: `exitCode` -1, no stream digest, no `terminationSignal` |
| `disk-limit.json` | `./lean-build-probe child fill --gib 101`, output `out.olean` | a result: `exitCode` -1, no stream digest, no `terminationSignal` |
| `timeout.json` | Lake's `LeanModule` request for module `T` (`#eval IO.sleep 5000`), `timeoutSecs` 1 | an error: `TIMEOUT` |
| `materialize-written.json` | Fetch a 64-byte blob into a new path | one file written, 64 bytes |
| `materialize-present.json` | Fetch the same blob to the same path again | one file already present, zero bytes |
| `materialize-missing.json` | Fetch a blob that was not stored | `UNAVAILABLE` with the missing digest |
| `run-missing-input.json` | Run with an input given only by a digest that was not stored | `UNAVAILABLE` with the missing digest |
| `same-action-path.json` | Run the probe with its executable input by path | successful result |
| `same-action-digest.json` | Run the same probe with the same input by digest | successful result with the same action digest |
| `lakehash-run.json` | Run standalone `lean --run lakehash.lean` with an empty environment and two digest inputs | two hashes on stdout, no output files |
| `lakehash-run-cached.json` | Repeat the identical hash request | action cache hit with the same stdout |

Each file is the whole response line the bridge wrote: its `id`, and its `result` or its `error`.
Only `metadata.worker` (now `recorded-worker`) and the time stamps of `metadata` (now
`2026-11-20T00:00:00Z`) were replaced, because they name the service's pods and nodes. Every other
field is as the bridge sent it.

## How they were captured

`capture.py` beside this file made the four original `run` fixtures. It ran in a Job of the build cluster whose identity the
service admits, on 2026-11-20: the Job ran from 21:17:14 to 21:20:47 UTC, and the service answered
between 21:19:56 and 21:20:44 UTC. The client image was the build service's r19 client image, digest

    sha256:b4c4c472b3994a5ceca6e6953e066f225d12dbe25fb9d0e3adf0ba4557242f31

with that image's `lean-remote` (`lean-remote 1.0.0`) and `lean-build-probe`, on instance `lean`,
for the r19 toolchain: service digest
`sha256:0021cdd2ea341dc5061af5fef6aa563bdeb9c53a30eb0b9cb0ce2c2acdcd8fbd`, sysroot
`/theorem/lean4-release-0ae1324747`, Lean githash `0ae13247475aa336660a3b57a75f7f630050ece9`.

The Job ran:

    python3 capture.py --endpoint <cluster endpoint> --audience <ID-token audience> --ca ca.pem \
      --config-dir <dir> --socket <dir>/socket/daemon.sock \
      --toolchain sha256:0021cdd2ea341dc5061af5fef6aa563bdeb9c53a30eb0b9cb0ce2c2acdcd8fbd \
      --sysroot /theorem/lean4-release-0ae1324747 --package pkg \
      --fake fake_lean_remote.py --work <dir> --out <dir>

`fake_lean_remote.py` was this directory's parent's, at commit
`2128b84f1eb39265af37b082aa97b55431e26a27`. `pkg` is a package of one module, `lakefile.toml`:

    name = "t"

    [[lean_lib]]
    name = "T"

and `T.lean`, one comment line and:

    #eval IO.sleep 5000

`capture.py` takes the `timeout` request from the fake's log of `lake build T` in service mode,
run by the image's own `lake`, and sets its `timeoutSecs` to 1. Every request has
`skipCacheLookup` and a fresh salt (`LEAN_BUILD_PROBE_SALT` in the probe's environment, a comment
appended to `T.lean`), so the service ran each action and served none from its cache. The Job
manifest, with the endpoint, the audience and the CA, is not in this repository; `capture.py`'s
docstring lists its steps.

### Lazy-output protocol

Build Job `linux-2371-lazy-capture-glzrf` captured the eight other responses on 2026-12-04.
It used the same r19 toolchain and githash with client image digest
`sha256:f5ea0591aa1d543ff2c58fe435cae95c73ad34e007677fe3fac5ee5904bc8e04`. The Job read the
endpoint, audience and CA for the build service using its own identity. It ran:

```sh
python3 -B -u /scratch/capture.py --lazy --endpoint "$endpoint" --audience "$audience" \
  --ca /scratch/state/ca.pem --config-dir /scratch/state \
  --socket /scratch/state/socket/daemon.sock \
  --toolchain sha256:0021cdd2ea341dc5061af5fef6aa563bdeb9c53a30eb0b9cb0ce2c2acdcd8fbd \
  --sysroot /theorem/lean4-release-0ae1324747 --work /scratch/work --out /scratch/out
```

The capture checked that the two input forms yielded the same action digest, and that both
hash responses matched standalone Lean on the fetched bytes. The second hash request hit
the action cache. The capture exited 0 and printed a SHA-256 for each saved response.
