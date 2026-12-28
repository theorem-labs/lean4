#!/usr/bin/env python3
"""Rewrites the Lean files of a case's package as `module` files (`MODULE_FIXTURES=1`, see harness.sh), in place.

Run in the package directory. Each module of a library or executable that `lakefile.toml` declares (scripts that a
case runs with `lake env lean`, such as `Check*.lean`, are not) that does not already start with `module` becomes

    module [prelude] public import A ... @[expose] public section
    <its commands, unchanged>

with the header kept on the lines it used, so that messages keep their positions (a file without `prelude` or imports
gets a header line of its own instead, since a command's column is part of how it parses). Every declaration is then
public and every definition exposed, so importers see the declarations they see without the module system.

A plain import does not load the imported module's IR, which code run while a module is elaborated calls, and a
non-`meta` `initialize` runs only where its module's IR is loaded (without the module system every importer loads
every import's IR). A file therefore also imports each of its imports `X`:

* `public meta import X`, if it defines code that its importers run: a `macro`, `elab`, `macro_rules`, `elab_rules`
  or `simproc`, a `meta def`, or a declaration it marks `meta` because importers run it (one with an attribute that
  requires `meta`, `META_ATTRS`, or a constant folder, `def NAME : Folder`, which the compiler of every module that
  imports its registration evaluates);
* `meta import X` otherwise, if it runs code itself (`#eval`, `run_cmd`, `run_meta`, `run_elab`, `#guard`,
  `native_decide`), or for an `X` whose package-module closure has an `initialize` or `@[init]` declaration.

A file's imports are decided when it is converted: a file that a case's state 1 does not rewrite keeps its state-0
header.
"""
import os
import re

# Attributes whose declaration must be `meta` in a `module` file (`Lean.ensureAttrDeclIsMeta`).
META_ATTRS = {'delab', 'app_unexpander', 'term_elab', 'command_elab', 'tactic', 'macro', 'cpass', 'simproc'}

EVAL_RE = re.compile(r'(?<![\w.])(#eval!?|run_cmd|run_meta|run_elab|#guard|native_decide)(?![\w!])|\+native\b')
META_DEF_RE = re.compile(
    r'(?m)^[ \t]*(?:@\[[^\]]*\][ \t]*)?(?:(?:local|scoped)[ \t]+)?'
    r'(elab|elab_rules|macro|macro_rules|simproc|dsimproc|simproc_decl|dsimproc_decl)\b|(?<![\w.])meta[ \t]+def\b')
INIT_RE = re.compile(r'(?m)^[ \t]*(?:@\[[^\]]*\][ \t]*)?(?:(?:public|private)[ \t]+)?initialize\b|@\[\s*init\s*\]')
ATTR_DECL_RE = re.compile(
    r'@\[([^\]]*)\](\s*(?:(?:private|public|protected)\s+)*)(?=(?:noncomputable\s+|unsafe\s+|partial\s+|nonrec\s+)*'
    r'(?:def|abbrev|instance|opaque)\b)')
FOLDER_DEF_RE = re.compile(r'(?m)^((?:(?:private|public|protected)[ \t]+)*)def(?=[ \t]+[^\s:]+[ \t]*:[ \t]*Folder\b)')
WORD_RE = re.compile(r'\S+')


def skip_space(src, i):
    """Skips whitespace and comments other than doc comments."""
    n = len(src)
    while i < n:
        if src[i].isspace():
            i += 1
        elif src.startswith('--', i):
            j = src.find('\n', i)
            i = n if j < 0 else j + 1
        elif src.startswith('/-', i) and not src.startswith('/--', i) and not src.startswith('/-!', i):
            depth, i = 1, i + 2
            while i < n and depth:
                if src.startswith('/-', i):
                    depth, i = depth + 1, i + 2
                elif src.startswith('-/', i):
                    depth, i = depth - 1, i + 2
                else:
                    i += 1
        else:
            break
    return i


def word_at(src, i):
    m = WORD_RE.match(src, i)
    return (m.group(0), m.end()) if m else ('', i)


def parse_header(src):
    """Returns `(is_module, prelude, imports, body)`: `prelude` is the `(start, end)` of the keyword or None, `imports`
    a list of `(start, end, module)` of each `import` command, and `body` where the commands start."""
    i = skip_space(src, 0)
    is_module, prelude, imports = False, None, []
    w, j = word_at(src, i)
    if w == 'module':
        is_module, i = True, skip_space(src, j)
        w, j = word_at(src, i)
    if w == 'prelude':
        prelude, i = (i, j), skip_space(src, j)
    while True:
        start = i
        w, j = word_at(src, i)
        while w in ('public', 'meta'):
            i = skip_space(src, j)
            w, j = word_at(src, i)
        if w != 'import':
            return is_module, prelude, imports, start
        i = skip_space(src, j)
        w, j = word_at(src, i)
        if w == 'all':
            i = skip_space(src, j)
            w, j = word_at(src, i)
        imports.append((start, j, w))
        i = skip_space(src, j)


def package_files():
    for root, dirs, files in os.walk('.'):
        dirs[:] = sorted(d for d in dirs if d != '.lake' and not d.startswith('.'))
        for f in sorted(files):
            if f.endswith('.lean') and f != 'lakefile.lean':
                yield os.path.normpath(os.path.join(root, f))


def module_name(path):
    return path[:-len('.lean')].replace(os.sep, '.')


def package_roots():
    """The `(root, with_submodules)` of each `lean_lib` (its name) and `lean_exe` (its root) of `lakefile.toml`."""
    roots = []
    for section in re.split(r'(?m)^\[\[', open('lakefile.toml', encoding='utf-8').read())[1:]:
        fields = dict(re.findall(r'(?m)^(\w+)\s*=\s*"([^"]*)"', section))
        if section.startswith('lean_lib]]'):
            roots.append((fields['name'], True))
        elif section.startswith('lean_exe]]'):
            roots.append((fields.get('root', fields['name']), False))
    return roots


def convert(src, mods):
    _, prelude, imports, body = parse_header(src)
    text = src[body:]
    marked = [False]

    def mark(m):
        names = {re.sub(r'^(?:(?:local|scoped)\s+|-)', '', a.strip()).split(' ')[0] for a in m.group(1).split(',')}
        if names & META_ATTRS:
            marked[0] = True
            return f'@[{m.group(1)}]{m.group(2)}meta '
        return m.group(0)

    text = ATTR_DECL_RE.sub(mark, text)
    text, folders = FOLDER_DEF_RE.subn(r'\1meta def', text)
    public_meta = marked[0] or folders > 0 or META_DEF_RE.search(text) is not None
    runs_code = EVAL_RE.search(text) is not None

    def needs_init(name, seen):
        if name in seen or name not in mods:
            return False
        seen.add(name)
        has_init, deps = mods[name]
        return has_init or any(needs_init(d, seen) for d in deps)

    if not prelude and not imports:
        return src[:body] + 'module @[expose] public section\n' + text
    out = [src[:(prelude or imports[0])[0]], 'module ']
    pos = (prelude or imports[0])[0]
    for start, end, name in imports:
        out.append(src[pos:start])
        out.append(f'public import {name}')
        if public_meta:
            out.append(f' public meta import {name}')
        elif runs_code or needs_init(name, set()):
            out.append(f' meta import {name}')
        pos = end
    last = imports[-1][1] if imports else prelude[1]
    out += [src[pos:last], ' @[expose] public section', src[last:body], text]
    return ''.join(out)


def main():
    roots = package_roots()
    srcs = {p: open(p, encoding='utf-8').read() for p in package_files()}
    mods = {}
    for p, src in srcs.items():
        _, _, imports, body = parse_header(src)
        mods[module_name(p)] = (INIT_RE.search(src, body) is not None, [name for _, _, name in imports])
    for p, src in srcs.items():
        name = module_name(p)
        if not any(name == r or sub and name.startswith(r + '.') for r, sub in roots) or parse_header(src)[0]:
            continue
        with open(p, 'w', encoding='utf-8') as f:
            f.write(convert(src, mods))


if __name__ == '__main__':
    main()
