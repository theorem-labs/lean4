#!/usr/bin/env python3
"""Count modules with a native worker reply and no completed Lake row.

The worker logs replies in seconds, and Lake records each job's start and
duration in milliseconds. Modules with a reply and a row contribute to the
peak. At the same instant a row counts before a different module's reply.
"""
import json, sys


def answers(lines):
    """Each target's first successful worker reply time, in milliseconds."""
    out = {}
    for line in lines:
        req = json.loads(line)
        if req.get("answer") != "run" or req.get("result", {}).get("exitCode") != 0:
            continue
        target = req.get("target")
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
    if any(finished[m] < answered[m] for m in both):
        raise ValueError("Lake finished a measured job before the worker replied")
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
