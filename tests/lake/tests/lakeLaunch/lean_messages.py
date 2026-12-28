"""Run `lean`, keep its messages (its standard output, warnings included) in a file, and record what it wrote.

Usage: lean_messages.py MESSAGES DIGESTS [--cwd DIR] LEAN [ARG...]

Lean has no flag that writes its messages to a file, and a Buck action has no stdout redirection. This writes
LEAN's standard output to MESSAGES, then copies it to its own standard output, so the action prints what `lean`
printed. Standard error passes through, and the exit status is LEAN's.

With `--cwd`, LEAN runs in DIR, and LEAN and the paths among its arguments are relative to DIR: a module that reads a
file of its source tree at the file's path below the tree runs in the tree. MESSAGES, DIGESTS and DIR are relative to
the directory this runs in, Buck's working directory.

When LEAN succeeds, DIGESTS gets the SHA-256 and size of each file it wrote, by kind (`olean`, `ilean`, `c` from
`-o`, `-i` and `-c`; with the module system also `olean_server`, `olean_private`, `ir_sig` and `ir` beside the
`.olean`; and `messages`), as `"<sha256>:<size>"`, in compact JSON sorted by kind: the record from which the reuse
layer decides whether a dependent can keep its outputs (`LeanModule.digests`).

Both files are written whole or not at all: each goes to a temporary file beside it, is flushed to disk, and is
renamed onto its path. Any error while writing them exits non-zero (1 when LEAN succeeded), so Buck publishes no
partial file: an action that exits non-zero publishes no output.
"""

import hashlib
import json
import os
import subprocess
import sys
import tempfile

# The files `lean -o X.olean` writes beside X.olean with the module system, by kind.
_BESIDE = {"olean_server": ".olean.server", "olean_private": ".olean.private", "ir_sig": ".ir.sig", "ir": ".ir"}


def file_digest(path: str) -> str:
    h = hashlib.sha256()
    size = 0
    with open(path, "rb") as f:
        for block in iter(lambda: f.read(1 << 20), b""):
            h.update(block)
            size += len(block)
    return f"{h.hexdigest()}:{size}"


def outputs(argv: list[str], messages: str, cwd: str | None) -> dict[str, str]:
    files = {}
    for flag, kind in (("-o", "olean"), ("-i", "ilean"), ("-c", "c")):
        if flag in argv[:-1]:
            files[kind] = os.path.join(cwd or "", argv[argv.index(flag) + 1])
    if "olean" in files and files["olean"].endswith(".olean"):
        stem = files["olean"][: -len(".olean")]
        for kind, suffix in _BESIDE.items():
            if os.path.exists(stem + suffix):
                files[kind] = stem + suffix
    files["messages"] = messages
    return files


def publish(path: str, write) -> None:
    """Call `write` on a temporary file beside `path`, flush it to disk, and rename it onto `path`."""
    fd, temporary = tempfile.mkstemp(dir=os.path.dirname(path) or ".", prefix="." + os.path.basename(path) + ".")
    try:
        with os.fdopen(fd, "wb") as out:
            write(out)
            out.flush()
            os.fsync(out.fileno())
        os.replace(temporary, path)
    except BaseException:
        try:
            os.unlink(temporary)
        except OSError:
            pass
        raise


def main() -> int:
    args = sys.argv[1:]
    cwd = None
    if len(args) > 3 and args[2] == "--cwd":
        cwd = args[3]
        args = args[:2] + args[4:]
    if len(args) < 3 or args[2] == "--cwd":
        print(__doc__, file=sys.stderr)
        return 2
    messages, digests, argv = args[0], args[1], args[2:]
    status = 0
    try:
        def run(out):
            nonlocal status
            status = subprocess.run(argv, stdout=out, cwd=cwd).returncode
        publish(messages, run)
        with open(messages, "rb") as written:
            sys.stdout.buffer.write(written.read())
        sys.stdout.flush()
        if status == 0:
            record = {kind: file_digest(path) for kind, path in sorted(outputs(argv, messages, cwd).items())}
            publish(digests, lambda out: out.write(json.dumps(record, separators=(",", ":")).encode()))
    except OSError as error:
        print(f"lean_messages: {error}", file=sys.stderr)
        return status if status > 0 else 1
    return status if status >= 0 else 128 - status


if __name__ == "__main__":
    sys.exit(main())
