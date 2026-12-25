#!/usr/bin/env python3
"""gen.py DIR N [--chain --decls D [--pad P] | --fan]: writes in DIR a package of N modules `Mx.M0` to `Mx.M<N-1>`,
with a lakefile whose library `Mx` builds them all (`globs`).

Without `--chain` or `--fan`, the modules are independent, each `def m<i> := <i>` (as ../remoteExec/measure-lend.sh
writes them). With `--chain --decls D`, `Mx.M<i>` imports `Mx.M<i-1>` (for i > 0) and declares D constants `m<i>_<j>`,
each defined as `m<i-1>_<j>`, its predecessor's constant of the same j: every module uses all D constants of its
predecessor, and its import closure is every module before it. The constants are `noncomputable`, so that Lean
compiles no code for them: each is a kernel constant of its module's usage records, and the package's outputs stay
small. With `--pad P`, each constant's name ends with `_` and P letters `x`, so that the body of a module's `.usekey`,
which lists its constants, is large against its head. With `--fan`, `Mx.M0` is `def m0 := 0` and every other module
imports it and is `def m<i> := <i>`: all of them become ready together when `Mx.M0` is built.

No module imports all the others, and a module's text depends on its index (and the layout) alone, so every
module of a package of N1 < N2 modules is one of the N2 package's, byte for byte, with the same imports, and has the
same service action: a build of the N2 package fills the fake's action cache for both.
"""
import argparse, os, sys


def module_text(i, chain, decls, fan, pad):
    """The text of module `Mx.M<i>`."""
    if fan:
        return ("import Mx.M0\n" if i > 0 else "") + f"def m{i} := {i}\n"
    if not chain:
        return f"def m{i} := {i}\n"
    suffix = "_" + "x" * pad if pad else ""
    lines = [f"import Mx.M{i - 1}"] if i > 0 else []
    for j in range(decls):
        lines.append(f"noncomputable def m{i}_{j}{suffix} : Nat := " + (f"m{i - 1}_{j}{suffix}" if i > 0 else f"{j}"))
    return "\n".join(lines) + "\n"


def main():
    parser = argparse.ArgumentParser(prog=sys.argv[0])
    parser.add_argument("dir")
    parser.add_argument("n", type=int)
    parser.add_argument("--chain", action="store_true", help="each module imports its predecessor")
    parser.add_argument("--decls", type=int, help="constants per module of a chain (D)")
    parser.add_argument("--pad", type=int, default=0, help="letters that end each constant's name of a chain (P)")
    parser.add_argument("--fan", action="store_true", help="each module but the first imports the first")
    args = parser.parse_args()
    if args.chain != (args.decls is not None):
        parser.error("--chain and --decls go together")
    if args.chain and args.decls < 1:
        parser.error("--decls must be at least 1")
    if args.pad < 0 or (args.pad and not args.chain):
        parser.error("--pad needs --chain and is at least 0")
    if args.chain and args.fan:
        parser.error("--chain and --fan exclude each other")
    os.makedirs(os.path.join(args.dir, "Mx"), exist_ok=True)
    with open(os.path.join(args.dir, "lakefile.toml"), "w") as f:
        f.write('name = "mx"\n\n[[lean_lib]]\nname = "Mx"\nglobs = ["Mx.+"]\n')
    for i in range(args.n):
        with open(os.path.join(args.dir, "Mx", f"M{i}.lean"), "w") as f:
            f.write(module_text(i, args.chain, args.decls, args.fan, args.pad))
    return 0


if __name__ == "__main__":
    sys.exit(main())
