"""Checks of the remoteExecLazy row tests: what a reader sends the fake service, writes and prints."""

import hashlib
import json
import re
import sys
from pathlib import Path

# The extensions of a module's held files, longest first so that a regular expression takes `ir.sig` before `ir`. Each
# is the name of the facet that `lake build +MODULE:FACET` fetches the file with; the `+` makes the target the module
# even where a library or package has the module's name.
EXTS = ('olean.server', 'olean.private', 'olean', 'ilean', 'ir.sig', 'ir', 'c', 'bc')


def rows(path):
    path = Path(path)
    return [json.loads(line) for line in path.read_text().splitlines()] if path.exists() else []


def state(tree):
    """TREE's saved traces, rejection markers and `.nobuild` files under any `.lake`, each with its SHA-256."""
    root = Path(tree)
    for path in sorted(root.rglob('*')) if root.exists() else []:
        rel = path.relative_to(root)
        if ('.lake' in rel.parts and path.is_file()
                and (path.name.endswith(('.trace', '.nobuild')) or '.remote-rejected-' in path.name)):
            print(hashlib.sha256(path.read_bytes()).hexdigest(), rel)


def reader_requests(log):
    """A reader sends the service only `hello` and `materialize`: no `run` of any kind."""
    reqs = [r for r in rows(log) if 'method' in r]
    print('requests:', ' '.join(r['method'] for r in reqs) or 'none')
    runs = [r['params'] for r in reqs if r['method'] == 'run']
    for p in runs:
        print('run', p['mnemonic'], p['target'] + ('!' if p.get('skipCacheLookup') else ''))
    others = sorted({r['method'] for r in reqs} - {'hello', 'materialize'})
    assert not others, f'requests other than hello and materialize: {others}'


def reader_message(tree, module, ext, *files):
    """FILES hold the message of a held file that the reader could not fetch: `M: `, then the file's path under TREE's
    `.lake/build`, then `run \\`lake build +M:F\\``, with M the file's module and F its extension; the text between them
    is free, but stays within one log entry. MODULE and EXT (`-` for any) restrict M and F."""
    text = ''.join(Path(f).read_text(errors='replace') for f in files if Path(f).exists())
    gap = r'(?:(?!\n(?:\n|error:|warning:|info:|trace:|- |[✖⚠✔ℹ])).)*?'
    roots = '|'.join(re.escape(r) for r in sorted({tree, str(Path(tree).resolve())}))
    rest = re.compile(
        gap + rf'(?:{roots})/\.lake/build/(?:lib/lean|ir)/(?P<rel>[^\s()`\'"]+?)\.(?P<ext>'
        + '|'.join(map(re.escape, EXTS)) + r')(?![\w.])' + gap
        + r'run `lake build \+(?P<cmd>[\w.]+):(?P<facet>[\w.]+)`', re.S)
    found = []
    for m in re.finditer(r'(?<![\w.])([\w.]+): ', text):
        r = rest.match(text, m.end())
        if (r and m[1] == r['rel'].replace('/', '.') == r['cmd'] and r['facet'] == r['ext']
                and module in ('-', m[1]) and ext in ('-', r['ext'])):
            found.append(text[m.start():r.end()])
    for msg in found:
        print('message:', msg.replace(tree, '<tree>'))
    if not found:
        print('lines naming `lake build`:')
        for line in text.splitlines():
            if 'lake build' in line:
                print('  ' + line.replace(tree, '<tree>'))
    who, what = ('M' if module == '-' else module), ('F' if ext == '-' else ext)
    assert found, f"no message `{who}: `, the path of {who}'s held .{what} under {tree}/.lake/build, " \
        f"run `lake build +{who}:{what}`"


def hash_of(tree, module, ext):
    """The Lake hash that MODULE's saved trace records for its output EXT."""
    trace = json.loads((Path(tree) / '.lake/build/lib/lean' / f"{module.replace('.', '/')}.trace").read_text())
    parts = ('olean', 'olean.server', 'olean.private')
    keys = {'ilean': 'i', 'ir.sig': 'rs', 'ir': 'r'}
    outs = trace['outputs']
    descr = outs['o'][parts.index(ext)] if ext in parts else outs[keys[ext]]
    print(descr.split('.', 1)[0])


COMMANDS = {f.__name__.replace('_', '-'): f for f in (state, reader_requests, reader_message, hash_of)}

if __name__ == '__main__':
    COMMANDS[sys.argv[1]](*sys.argv[2:])
