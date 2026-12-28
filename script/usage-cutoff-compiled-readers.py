#!/usr/bin/env python3
"""Find programs that read compiled-code entries outside the compiler (LINUX-2693).

The usage cutoff (`Lean.Util.ModuleUsage`) does not track reads of an imported declaration's entries in the
compiled-code tables (`Lean.ModuleUsage.compiledCodeTables`) beyond what the compiler reads of them. This script finds
every source line outside the compiler that names one of those tables, or an accessor the compiler defines over them,
so a person can check that no such reader exists. Run it, with its control, at every release cut that carries the
usage cutoff, over Lean core and Lake, every package in the consumer's `lake-manifest.json`, and the consumer's own
sources.

Usage:
  usage-cutoff-compiled-readers.py LEAN_SRC [ROOT...]

LEAN_SRC is the fork's `src` directory. It is always scanned, with its compiler directories counted as the compiler's
own reads. Each ROOT is another directory of Lean sources (a package, a consumer). The control always runs, over the
fixtures in `tests/usage-cutoff-compiled-readers`: both reads of `PlantedReader.lean` (a table named directly, and the
compiler's getter `IR.findEnvDecl`) must be reported, `Decoy.lean` (other declarations of a getter's short name) must
not be, and the compiler's own read of `monoTypeExt` in `Lean/Compiler/LCNF/MonoTypes.lean` must be counted as the
compiler's.

Exit: 0 when the control holds and no reader outside it is found; 1 when readers are found (listed); 2 when the control
fails or a root holds no Lean file (the sweep then could not see what it is asked about).
"""
import os
import re
import sys

# Lean core files whose reads are the compiler's own: the compiler, the IR emitter's driver, and the usage writer's
# encoder of what the compiler reads.
COMPILER_DIRS = ('Lean/Compiler/',)
COMPILER_FILES = ('Lean/Util/ModuleUsage/Compiled.lean', 'LeanIR.lean')
# The compiler's declarations that hand out what a table holds are its getters; its writers (`save…`, `set…`,
# `add…`) hand nothing out.
GETTER = re.compile(r"^(?:get|find|has|is|lookup)[A-Z]")
# Lines outside those files that name a compiler getter for the compiler's or the evaluator's own purpose, each
# reviewed: (path under LEAN_SRC, the name, why it is no reader). A new line naming one of them is reported again.
REVIEWED = (
    ('Lean/Environment.lean', 'getIRExtraConstNames',
     'the .olean writer asks the compiler for the IR names of the module it writes'),
    ('Lean/MonadEnv.lean', 'hasCompileError',
     '`evalConst` asks whether compiling the constant failed before it runs it; the interpreter records what it runs'),
    ('lake/Lake/Load/Lean/Elab.lean', 'declMapExt',
     'Lake keeps the extension in the environment it evaluates a configuration in; it reads no entry'),
)
DECL = re.compile(r'^(?:@\[[^\]]*\]\s*)*(?:(?:private|protected|noncomputable|partial|unsafe|nonrec)\s+)*'
                  r'(?:def|theorem|abbrev|instance|opaque|structure|inductive|class|initialize|builtin_initialize)\b'
                  r'\s*([^\s:(]*)')


def lean_files(root):
    out = []
    for d, dirs, files in os.walk(root):
        dirs[:] = sorted(x for x in dirs if x not in ('.lake', '.git', 'build'))
        out += [os.path.join(d, f) for f in sorted(files) if f.endswith('.lean')]
    return out


def code_lines(path):
    """The file's lines without comments: line comments, and block comments and docstrings (`/- … -/`, nested).
    A string may still produce a hit, for a person to check."""
    depth, out = 0, []
    for line in open(path, encoding='utf-8', errors='replace').read().splitlines():
        kept, i = [], 0
        while i < len(line):
            if depth == 0 and line.startswith('--', i):
                break
            if line.startswith('/-', i):
                depth, i = depth + 1, i + 2
                continue
            if depth > 0 and line.startswith('-/', i):
                depth, i = depth - 1, i + 2
                continue
            if depth == 0:
                kept.append(line[i])
            i += 1
        out.append(''.join(kept))
    return out


def tables(lean_src):
    """The compiled-code tables' short names, from `compiledCodeTables`."""
    text = open(os.path.join(lean_src, 'Lean/Util/ModuleUsage/Compiled.lean')).read()
    m = re.search(r'def compiledCodeTables : List Name := \[(.*?)\]', text, re.S)
    if not m:
        sys.exit('usage-cutoff-compiled-readers: no `compiledCodeTables` in Lean/Util/ModuleUsage/Compiled.lean')
    names = [n.split('.')[-1] for n in re.findall(r'`([\w.]+)', m.group(1))]
    return sorted({n for n in names if n not in ('Lean', 'Compiler', 'LCNF', 'IR', 'MonoTypes', 'ToImpureType')})


def ident_re(names):
    alts = '|'.join(re.escape(n) for n in sorted(names, key=len, reverse=True))
    return re.compile(r"(?<![A-Za-z0-9_'])(" + alts + r")(?![A-Za-z0-9_'?!])")


def accessors(lean_src, table_re):
    """The compiler's getters whose body names a table: the API a reader outside the compiler would call."""
    found = {}
    for path in lean_files(os.path.join(lean_src, 'Lean/Compiler')):
        name, body = None, []
        for line in code_lines(path) + ['def __end']:
            m = DECL.match(line)
            if m:
                short = (name or '').split('.')[-1]
                if name and GETTER.match(short) and any(table_re.search(b) for b in body):
                    found[short] = os.path.relpath(path, lean_src)
                name, body = m.group(1), []
            else:
                body.append(line)
    return found


# A getter's short name (`getDecls`, `findLocalDecl`) is also the name of other declarations. A line names the
# compiler's getter when the name is qualified by a compiler namespace (`IR.getDecls`), or stands bare in a file that
# opens or enters one; another qualifier (`TagAttribute.getDecls`) or a definition of the same name does not count.
COMPILER_NS = {'Lean', 'Compiler', 'LCNF', 'IR'}
OPENS_COMPILER = re.compile(r'^\s*(?:open\b[^\n]*\b(?:IR|LCNF|Compiler)\b|namespace\s+Lean\.(?:IR|Compiler))', re.M)


def names_reader(line, m, tables, opens_compiler):
    name = m.group(1)
    if name in tables:
        return True
    before = line[:m.start()]
    q = re.search(r"([A-Za-z0-9_'«»]+)\.$", before)
    if q:
        return q.group(1) in COMPILER_NS
    if re.search(r'\b(?:def|theorem|abbrev|opaque|instance)\s+$', before):
        return False
    return opens_compiler


def scan(root, pattern, tables, lean_src=None):
    hits, compiler, files, lines, decls = [], [], 0, 0, 0
    for path in lean_files(root):
        rel = os.path.relpath(path, root)
        own = lean_src is not None and (rel.startswith(COMPILER_DIRS) or rel in COMPILER_FILES)
        files += 1
        src = code_lines(path)
        opens_compiler = bool(OPENS_COMPILER.search('\n'.join(src)))
        for no, line in enumerate(src, 1):
            lines += 1
            if DECL.match(line):
                decls += 1
            if any(names_reader(line, m, tables, opens_compiler) for m in pattern.finditer(line)):
                (compiler if own else hits).append((path, no, line.rstrip()))
    return hits, compiler, files, lines, decls


def main():
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    lean_src = os.path.abspath(sys.argv[1])
    roots = [os.path.abspath(r) for r in sys.argv[2:]]
    fixture = os.path.normpath(os.path.join(lean_src, '..', 'tests', 'usage-cutoff-compiled-readers'))
    ts = tables(lean_src)
    table_re = ident_re(ts)
    acc = accessors(lean_src, table_re)
    pattern = ident_re(set(ts) | set(acc))
    print(f'tables ({len(ts)}): {" ".join(ts)}')
    print(f'compiler accessors that name a table ({len(acc)}): {" ".join(sorted(acc))}')
    status, readers = 0, []
    for root in [lean_src] + roots + [fixture]:
        hits, compiler, files, lines, decls = scan(root, pattern, set(ts), lean_src if root == lean_src else None)
        print(f'root {root}: {files} files, {lines} lines, {decls} declarations; '
              f'{len(hits)} reads outside the compiler, {len(compiler)} compiler reads')
        if files == 0:
            print(f'  UNKNOWN: no Lean file under {root}')
            status = 2
        if root == fixture:
            # the planted reader names a table and a compiler getter; the decoy names other declarations of a getter's
            # short name, which must stay unreported
            table = [h for h in hits if h[0].endswith('PlantedReader.lean') and 'monoTypeExt' in h[2]]
            getter = [h for h in hits if h[0].endswith('PlantedReader.lean') and 'findEnvDecl' in h[2]]
            decoy = [h for h in hits if h[0].endswith('Decoy.lean')]
            print(f'  control: planted table read reported: {"yes" if table else "NO"}; planted getter call reported: '
                  f'{"yes" if getter else "NO"}; decoy reported: {"YES" if decoy else "no"}')
            if not table or not getter or decoy:
                status = 2
            continue
        if root == lean_src:
            own = [c for c in compiler if c[0].endswith('Lean/Compiler/LCNF/MonoTypes.lean') and 'monoTypeExt' in c[2]]
            reported = [h for h in hits if h[0].endswith('Lean/Compiler/LCNF/MonoTypes.lean')]
            print(f'  control: compiler read of monoTypeExt counted as the compiler\'s: {"yes" if own else "NO"}; '
                  f'reported as a reader: {"YES" if reported else "no"}')
            if not own or reported:
                status = 2
        if root == lean_src:
            reviewed = [h for h in hits if any(os.path.relpath(h[0], lean_src) == p and re.search(
                r"(?<![A-Za-z0-9_'])" + re.escape(n) + r"(?![A-Za-z0-9_'?!])", h[2]) for p, n, _ in REVIEWED)]
            for p, n, why in REVIEWED:
                k = sum(1 for h in reviewed if os.path.relpath(h[0], lean_src) == p and n in h[2])
                print(f'  reviewed: {p} names {n} on {k} lines: {why}')
            hits = [h for h in hits if h not in reviewed]
        readers += hits
    for path, no, line in readers:
        print(f'READER {path}:{no}: {line.strip()}')
    if status == 0 and readers:
        status = 1
    print({0: 'no reader outside the compiler', 1: f'{len(readers)} lines to check', 2: 'control failed'}[status])
    return status


if __name__ == '__main__':
    sys.exit(main())
