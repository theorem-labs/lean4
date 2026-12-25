#!/usr/bin/env python3
"""ahead.py FAKE_LOG REMOTE_LOG: the most modules that had their `run` answer and no row at once, in a build through
../remoteExec/fake_lean_remote.py whose `run` answers come at once.

A module has its answer when the fake logs its first `run` request (FAKE_LOG, `t` in seconds since the epoch), since the
fake answers a cached action as it reads it. It is finished when Lake writes its row (LAKE_REMOTE_EXEC_LOG, a `lean`
row's `startMs` plus `wallMs`, in milliseconds since the epoch). Only modules that have both count. At one instant a
row counts before an answer, so a count never holds a module that has its row. Prints one JSON line: `ahead`, the
highest count, and `answered`, `rows` and `both`, the counts of modules with an answer, with a row and with both.
"""
import json, sys


def answers(lines):
    """Each target's first `run` request time, in milliseconds."""
    out = {}
    for line in lines:
        req = json.loads(line)
        if req.get("method") != "run":
            continue
        target = req.get("params", {}).get("target")
        if target is not None and target not in out:
            out[target] = req["t"] * 1000.0
    return out


def rows(lines):
    """Each module's row end, in milliseconds: `startMs` plus `wallMs` of its last `lean` row."""
    out = {}
    for line in lines:
        row = json.loads(line)
        if row.get("kind") == "lean" and "startMs" in row and "wallMs" in row:
            out[row["target"]] = row["startMs"] + row["wallMs"]
    return out


def peak(answered, finished):
    """The highest count of modules in both maps that have their answer and not yet their row."""
    both = answered.keys() & finished.keys()
    events = sorted([(answered[m], 1) for m in both] + [(finished[m], 0) for m in both])
    count = top = 0
    for _, kind in events:
        count += 1 if kind else -1
        top = max(top, count)
    return top, len(both)


def main(argv):
    if len(argv) != 3:
        sys.exit(__doc__.splitlines()[0])
    with open(argv[1]) as f:
        answered = answers(f.read().splitlines())
    with open(argv[2]) as f:
        finished = rows(f.read().splitlines())
    top, both = peak(answered, finished)
    print(json.dumps({"ahead": top, "answered": len(answered), "rows": len(finished), "both": both}))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
