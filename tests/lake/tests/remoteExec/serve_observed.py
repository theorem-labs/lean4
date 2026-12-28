#!/usr/bin/env python3
"""Keep Lake's stdin open until its verified Lean server starts or Lake exits."""

import argparse
import os
from pathlib import Path
import signal
import subprocess
import sys
import time


PROC = Path("/proc")


def parent(pid):
    stat = (PROC / str(pid) / "stat").read_bytes()
    return int(stat.rsplit(b")", 1)[1].split()[1])


def server_under(root, compiler):
    for entry in PROC.iterdir():
        if not entry.name.isdecimal():
            continue
        try:
            argv = (entry / "cmdline").read_bytes().split(b"\0")
            if argv[1:2] != [b"--server"] or not os.path.samefile(entry / "exe", compiler):
                continue
            pid = int(entry.name)
            while pid > 1:
                if pid == root:
                    return True
                pid = parent(pid)
        except (FileNotFoundError, PermissionError, ProcessLookupError):
            continue
    return False


def observe(args):
    # Only the parent owns the writer, so closing it delivers EOF to Lake.
    with subprocess.Popen(args.command, stdin=subprocess.PIPE, start_new_session=True) as lake:
        deadline = time.monotonic() + 120
        missing = []
        try:
            while lake.poll() is None:
                if server_under(lake.pid, args.compiler):
                    args.marker.touch()
                    missing = [p for p in args.require_file if not p.is_file() or p.stat().st_size == 0]
                    break
                if time.monotonic() >= deadline:
                    raise subprocess.TimeoutExpired(args.command, 120)
                time.sleep(0.05)
            lake.stdin.close()
            status = lake.wait(timeout=max(deadline - time.monotonic(), 0.1))
            if missing:
                print(f"Lean started before these files were available: {', '.join(map(str, missing))}",
                      file=sys.stderr)
                return 97
            return status if status >= 0 else 128 - status
        except (OSError, subprocess.TimeoutExpired, KeyboardInterrupt):
            if lake.poll() is None:
                try:
                    os.killpg(lake.pid, signal.SIGKILL)
                except ProcessLookupError:
                    pass
            raise


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--compiler", type=Path, required=True)
    parser.add_argument("--marker", type=Path, required=True)
    parser.add_argument("--require-file", type=Path, action="append", default=[])
    parser.add_argument("command", nargs=argparse.REMAINDER)
    args = parser.parse_args()
    if args.command[:1] == ["--"]:
        args.command.pop(0)
    if not args.command or not args.compiler.is_file() or not (PROC / "self/stat").is_file():
        parser.error("expected a Lake command and a verified Lean compiler on a host with /proc")
    args.marker.unlink(missing_ok=True)
    try:
        return observe(args)
    except subprocess.TimeoutExpired as error:
        print(error, file=sys.stderr)
        return 124


if __name__ == "__main__":
    sys.exit(main())
