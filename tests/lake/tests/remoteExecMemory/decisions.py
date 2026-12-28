#!/usr/bin/env python3
"""Check the records of the generated chain, using its module numbers as the oracle."""

import json
from pathlib import Path
import sys


def question_bytes(tree, count):
    directory = tree / ".lake/build/lib/lean/Mx"
    expected = {f"M{i}.qcontrib" for i in range(count)}
    paths = {path.name: path.stat().st_size for path in directory.glob("*.qcontrib")}
    if paths.keys() != expected or any(size <= 0 for size in paths.values()):
        raise ValueError(f"unexpected contribution records in {directory}: {len(paths)} files, expected {count} nonempty records")
    print(sum(paths.values()))


def decisions(path, count, start):
    seen = {}
    with path.open(encoding="utf-8") as rows:
        for line in rows:
            row = json.loads(line)
            if row["record"] != "decision":
                continue
            module = row["module"]
            if module in seen or row["verdict"] != "compile":
                raise ValueError(f"unexpected decision for {module}: {row}")
            seen[module] = row
    expected = {f"Mx.M{i}" for i in range(start, count)}
    if seen.keys() != expected:
        raise ValueError(f"missing decisions: {sorted(expected - seen.keys())}; extra: {sorted(seen.keys() - expected)}")
    checked = 0
    for i in range(start, count):
        row = seen[f"Mx.M{i}"]
        if start == 0 or i == start:
            if row["questions"] != 0 or row["question"] is not None:
                raise ValueError(f"a module without an eligible earlier compile consulted a question: {row}")
            continue
        question = (row["question"] or "").split()
        if row["rule"] != "question" or question[:2] != ["const", f"m{i - 1}_0"] or row["questions"] <= 0:
            raise ValueError(f"the changed predecessor's constant did not invalidate Mx.M{i}: {row}")
        checked += 1
    print(f"compile decisions={len(seen)} invalidated by predecessor={checked}")


def main():
    command, path, count, *args = sys.argv[1:]
    if command == "bytes":
        question_bytes(Path(path), int(count))
    elif command == "check":
        decisions(Path(path), int(count), int(args[0]))
    else:
        raise ValueError(f"unknown check {command}")


if __name__ == "__main__":
    try:
        main()
    except (OSError, ValueError, KeyError) as error:
        sys.exit(str(error))
