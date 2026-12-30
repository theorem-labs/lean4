#!/usr/bin/env python3
"""Every option a C compiler lists against the allow-list of Lake's native arguments.

  sweep.py gen HELP FORMS LINES      read the compiler's help text HELP; write each option's argument lists to LINES
                                     (one list per line) and what they are to FORMS
  sweep.py check FORMS VERDICTS ADMITTED
                                     read Lake's verdict of each line (`lake script run verdict LINES`) and fail for
                                     an option that Lake admits and ADMITTED does not hold, for one that Lake admits
                                     with a path, and for an entry of ADMITTED that Lake admits no option of
  sweep.py plant FORMS VERDICTS ADMITTED OUT
                                     write a planted ADMITTED to OUT: the same list with one more entry, an option the
                                     compilers list and Lake refuses. Prints the entry. `check` with OUT must fail and
                                     name it; else `check` cannot fail and its passing says nothing

An option is asked three ways: alone, with a path in the next argument, and with a path in the same argument. A path
holds a `/`, so that no name (`-fuse-ld=lld`) and no warning (`-Wall`) passes for one. The rules:

  1. an option that Lake admits in any form is in ADMITTED, by its exact spelling or by a stem that ends with `*`;
  2. no option is admitted WITH A PATH. No form of the allow-list takes a path: `-I` and `-L` take a directory that
     exists now, under the package or under the toolchain, and `d/f.x` is neither;
  3. an entry of ADMITTED that the compilers list and Lake admits in no form is a stale admission, and fails. This is
     the rule the plant fires, so that a passing sweep is known to be a sweep that could have failed.

An option the compilers do not list is no entry's business: an entry that matches nothing here is left alone, since
`clang` and `gcc` list different options and only one of them may be on this machine.

The verdicts are Lake's (`Lake.unknownNativeArg?`); nothing here holds a copy of the list.
"""
import json
import re
import sys

PATH = "d/f.x"
OPTION = re.compile(r"^\s{1,4}(-{1,2}[A-Za-z0-9@][^\s]*)\s*(.*)$")
# the options a plant takes first, each a spelling that names a file and that both compilers list
PREFERRED_PLANTS = ["-fprofile-use=", "-fprofile-use", "-fplugin=", "-include", "-o"]


def stem(option):
    """The option without the placeholder of its value: `-o<file>` is `-o`, `-fopt=[n]` is `-fopt=`."""
    option = re.sub(r"<[^>]*>$", "", option)
    return re.sub(r"\[.*$", "", option)


def gen(help_file, forms_file, lines_file):
    seen = {}
    with open(help_file, errors="replace") as f:
        for line in f:
            m = OPTION.match(line.rstrip("\n"))
            if not m:
                continue
            name = stem(m.group(1))
            if len(name) < 2 or name in ("-", "--"):
                continue
            seen.setdefault(name, m.group(2).strip()[:80])
    lines, forms = [], {}
    for name, help_text in sorted(seen.items()):
        mine = {}
        for form, words in (("alone", [name]), ("next", [name, PATH]), ("joined", [name + PATH])):
            mine[form] = len(lines)
            lines.append(" ".join(words))
        forms[name] = {"help": help_text, "forms": mine}
    with open(lines_file, "w") as f:
        f.write("\n".join(lines) + "\n")
    with open(forms_file, "w") as f:
        json.dump(forms, f)
    print(f"options in the help text: {len(forms)}")


def read_admitted(path):
    """The spellings of ADMITTED, in the order they are written."""
    spellings = []
    with open(path) as f:
        for line in f:
            line = line.split("#", 1)[0].strip()
            if line:
                spellings.append(line.split()[0])
    return spellings


def holds(spellings, name):
    return any(name.startswith(s[:-1]) if s.endswith("*") else name == s for s in spellings)


def read_run(forms_file, verdicts_file):
    """The options and Lake's verdict of each of their forms, or an error where the run read nothing."""
    with open(forms_file) as f:
        forms = json.load(f)
    verdicts = []
    with open(verdicts_file) as f:
        for line in f:
            parts = line.rstrip("\n").split("\t")
            if len(parts) == 3 and parts[0] == "verdict":
                verdicts.append(parts[1] == "known")
    want = sum(len(e["forms"]) for e in forms.values())
    if len(forms) < 100 or len(verdicts) != want:
        # an instrument that enumerated nothing has not passed
        return forms, None, f"UNKNOWN: {len(forms)} options and {len(verdicts)} verdicts for {want} argument lists"
    known = {}
    for name, entry in forms.items():
        mine = {form: verdicts[i] for form, i in entry["forms"].items()}
        # with a path in the next argument, an option that is admitted alone stands beside a path of its own
        mine["with a path"] = mine["joined"] or (mine["next"] and not mine["alone"])
        mine["admitted"] = mine["alone"] or mine["with a path"]
        known[name] = mine
    return forms, known, None


def check(forms_file, verdicts_file, admitted_file):
    forms, known, error = read_run(forms_file, verdicts_file)
    if error:
        print(f"FAILURE: {error}")
        return 1
    admitted = read_admitted(admitted_file)
    failures, counts = [], {"admitted": 0, "with a path": 0, "refused": 0}
    for name, entry in sorted(forms.items()):
        mine = known[name]
        if not mine["admitted"]:
            counts["refused"] += 1
            continue
        counts["admitted"] += 1
        if mine["with a path"]:
            counts["with a path"] += 1
            failures.append(f"{name}: Lake admits it with a path, and its help reads '{entry['help']}'. No form of "
                            f"the allow-list takes a path")
        elif not holds(admitted, name):
            failures.append(f"{name}: Lake admits it, and the list of admitted options does not hold it")
    for spelling in admitted:
        listed = [name for name in forms if holds([spelling], name)]
        if listed and not any(known[name]["admitted"] for name in listed):
            failures.append(f"{spelling}: the list admits it, and Lake admits none of the "
                            f"{len(listed)} option(s) it holds")
    print(f"options: {len(forms)}; " + "; ".join(f"{k}: {v}" for k, v in counts.items()))
    for line in failures:
        print(f"FAILURE: {line}")
    return 1 if failures else 0


def plant(forms_file, verdicts_file, admitted_file, out_file):
    forms, known, error = read_run(forms_file, verdicts_file)
    if error:
        print(f"FAILURE: {error}")
        return 1
    admitted = read_admitted(admitted_file)
    refused = [name for name in sorted(forms) if not known[name]["admitted"] and not holds(admitted, name)]
    choice = next((name for name in PREFERRED_PLANTS if name in refused), None) or (refused[0] if refused else None)
    if choice is None:
        print("FAILURE: UNKNOWN: the compilers list no option that Lake refuses, so nothing can be planted")
        return 1
    with open(admitted_file) as f:
        text = f.read()
    with open(out_file, "w") as f:
        f.write(text)
        if text and not text.endswith("\n"):
            f.write("\n")
        f.write(f"{choice}   planted: Lake refuses it\n")
    print(choice)
    return 0


if __name__ == "__main__":
    if sys.argv[1] == "gen":
        gen(*sys.argv[2:5])
    elif sys.argv[1] == "check":
        sys.exit(check(*sys.argv[2:5]))
    elif sys.argv[1] == "plant":
        sys.exit(plant(*sys.argv[2:6]))
    else:
        sys.exit(f"unknown mode {sys.argv[1]}")
