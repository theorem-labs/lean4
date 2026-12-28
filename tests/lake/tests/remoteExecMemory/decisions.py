#!/usr/bin/env python3
"""Check the records of the generated chain, using its module numbers as the oracle."""

import hashlib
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


def kept(path, count, edited):
    """Checks that a build compiled `Mx.M<edited>` alone, and kept each module after it by its questions."""
    seen = {}
    with path.open(encoding="utf-8") as rows:
        for line in rows:
            row = json.loads(line)
            if row["record"] == "decision":
                if row["module"] in seen:
                    raise ValueError(f"a second decision for {row['module']}: {row}")
                seen[row["module"]] = row
    expected = {f"Mx.M{i}": "keep" for i in range(edited + 1, count)} | {f"Mx.M{edited}": "compile"}
    verdicts = {module: row["verdict"] for module, row in seen.items()}
    modules = sorted(expected.keys() | verdicts.keys())
    wrong = [(m, verdicts.get(m)) for m in modules if verdicts.get(m) != expected.get(m)]
    if wrong:
        raise ValueError(f"an edit that no importer asked about: {len(wrong)} modules with another verdict: {wrong[:5]}")
    unasked = [m for m, row in seen.items() if row["verdict"] == "keep" and row["questions"] <= 0]
    if unasked:
        raise ValueError(f"kept with no question: {unasked[:5]}")
    print(f"compiled Mx.M{edited}, kept {len(seen) - 1}")


def digests(tree, count):
    """The SHA-256 of each output of the package's modules in the build directory of `tree`."""
    found = {}
    for i in range(count):
        for file in (f"lib/lean/Mx/M{i}.olean", f"lib/lean/Mx/M{i}.ilean", f"ir/Mx/M{i}.c"):
            found[file] = hashlib.sha256((tree / ".lake/build" / file).read_bytes()).hexdigest()
    return found


def compare(tree, fresh, before, count, edited):
    """Checks that the outputs in `tree` are those of the first build of the same sources in `fresh`. `before` holds the
    digests of `tree` from before the edit: the edited module's `.olean`, and no other module's output, must differ from
    them, which also shows that the comparison sees a difference."""
    now, clean = digests(tree, count), digests(fresh, count)
    differ = [file for file in clean if now[file] != clean[file]]
    if differ:
        raise ValueError(f"{len(differ)} of {len(clean)} outputs are not those of a fresh build: {differ[:5]}")
    moved = {Path(file).stem for file in clean if before[file] != clean[file]}
    if moved != {f"M{edited}"} or before[f"lib/lean/Mx/M{edited}.olean"] == clean[f"lib/lean/Mx/M{edited}.olean"]:
        raise ValueError(f"the edit of M{edited} changed the outputs of {sorted(moved)}")
    print(f"outputs equal to a fresh build's: {len(clean)}; changed by the edit: those of M{edited}")


def main():
    command, path, count, *args = sys.argv[1:]
    if command == "bytes":
        question_bytes(Path(path), int(count))
    elif command == "check":
        decisions(Path(path), int(count), int(args[0]))
    elif command == "kept":
        kept(Path(path), int(count), int(args[0]))
    elif command == "digests":
        print(json.dumps(digests(Path(path), int(count))))
    elif command == "compare":
        compare(Path(path), Path(args[0]), json.loads(Path(args[1]).read_text()), int(count), int(args[2]))
    else:
        raise ValueError(f"unknown check {command}")


if __name__ == "__main__":
    try:
        main()
    except (OSError, ValueError, KeyError) as error:
        sys.exit(str(error))
