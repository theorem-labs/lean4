#!/usr/bin/env python3
"""Which initializers an import runs, against what the compile and Lake record of them (C1 row 16, `inits`).

The ground truth is not a digest. `T.Reg` holds a register (an `IO.Ref`) in the importer's own process; each named
initializer of a provider appends its own event to it, and the reader `T.R` prints the register it finds after its
imports. `T.R` compiles no provider, so what it prints is only what its own import ran, in order. The probe `T.Q` has
the reader's imports and prints the facts the runner decides by (`Lean.getIRPhases`, the loaded and IR entries, the
effective import); it is another module, so its reads are no questions of `T.R`'s trace.

Four cases run initializers by another route than the interpreter's gated path: in the server (`Elab.inServer`), in a
plugin outside the import closure, natively, and, for `builtin_initialize`, not at all.

A case is one package directory with one `.lake` and one store, kept through all its states: state 0, then edits of the
providers, never of the reader. After each state's build the same sources are built at the same path with no outputs
and an empty store: the reader's events and outputs must be that build's.

Judged for every state: (1) the reader left by the incremental build equals the clean one; (2) the clean reader's
events are the state's own list, and the ones the phase rule predicts from the probe's facts, in order; (3) the state's
expectation of Lake's verdict on the reader. A fact that was not observed is UNKNOWN and fails.
"""
import concurrent.futures
import contextlib
import glob
import hashlib
import io
import json
import os
import re
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'usageFaults'))
from uftool import lake_hash  # noqa: E402

LAKE = shutil.which(os.environ.get('LAKE', 'lake')) or sys.exit('UNKNOWN: no lake on PATH')
LEAN = os.path.join(os.path.dirname(os.path.realpath(LAKE)), 'lean')
WORK = os.path.join(os.getcwd(), 'work')
EVIDENCE = os.environ.get('EVIDENCE', '')
SAVE = os.environ.get('SAVE', '').split()   # a command that puts a directory (its argument) in durable storage
OBSERVE = os.environ.get('OBSERVE') == '1'   # print the table; judge staleness and the phase rule, not Lake's verdict
UNVOUCHED = 'inits@ir=ffffffffffff'
PARTS = ('olean', 'olean.server', 'olean.private', 'ilean', 'ir', 'ir.sig')

REG = '''module
public initialize reg : IO.Ref (Array String) ← IO.mkRef #[]
public def note (s : String) : IO Unit := reg.modify (·.push s)
'''
READER = '''#eval show IO Unit from do
  IO.eprintln s!"EVENTS {String.intercalate " " (← reg.get).toList}"
'''
PROBE = '''open Lean in
#eval show CoreM Unit from do
  let env ← getEnv
  let phases (p : IRPhases) : String := match p with
    | .runtime => "runtime" | .comptime => "comptime" | .all => "all"
  let mut rows := 0
  let mut unhandled := 0
  for m in env.header.modules do
    let some i := env.getModuleHandle? m.module | continue
    let loaded := regularInitAttr.ext.getModuleEntries env i
    let ir := regularInitAttr.ext.getModuleIREntries env i
    if loaded.isEmpty && ir.isEmpty then continue
    let mine := m.module.getRoot == `T
    if mine then
      let native := !(← interpretedModInits.get).contains m.module
      let parts := s!"{m.hasData} {m.hasIR} {native}"
      logInfo s!"MODULE {m.module} {m.importAll} {m.isExported} {m.isMeta} {phases m.irPhases} {parts}"
    for (view, es) in #[("loaded", loaded), ("ir", ir)] do
      for (d, f) in es do
        rows := rows + 1
        let h := env.getModuleHandleFor? d
        if h.isNone then unhandled := unhandled + 1
        if mine then
          let provider := match h with | some x => toString x.module | none => "none"
          logInfo s!"ROW {m.module} {view} {d} {f} {provider} {phases (getIRPhases env d)} {isMarkedMeta env d}"
  logInfo s!"HANDLES {rows} {unhandled} {Elab.inServer.get (← getOptions)}"
'''
# a provider's runtime initializer calls `note` as its `meta` ones do
REG_IMPORT = 'public import T.Reg\npublic meta import T.Reg'


def mod(*lines):
    return 'module\n' + ''.join(line + '\n' for line in lines)


def init(name, event=None, kind='public meta', command='initialize'):
    """An initializer whose action appends its event (its own last name component unless given)."""
    return f'{kind} {command} {name} : IO.Ref Nat ← do note {json.dumps(event or name.split(".")[-1])}; IO.mkRef 1'


def provider(*inits, extra=(), imports=()):
    return mod(REG_IMPORT, *imports, *inits, 'public def p0 : Nat := 0', *extra)


A, B, C = init('aRef'), init('bRef'), init('cRef', kind='public')
THEOREM = ('public theorem unrelated : True := trivial',)


def reader(*imports, module=True):
    """The reader and its probe: the same imports, in the same order; the register's module first, so that its own
    initializer runs before any provider's."""
    head = 'module\nmeta import T.Reg\n' if module else 'import T.Reg\n'
    shape = ''.join(i + '\n' for i in imports)
    # the probe needs `Lean`, imported last: a module of `Lean` lists no name of the package, so it resolves none
    return {'R': head + shape + READER, 'Q': head + shape + 'import Lean\n' + PROBE}


def middle():
    """A module that imports `T.P` privately: a `meta import` of it loads `T.P`'s IR and not its data."""
    return mod('import T.P', 'public def m0 : Nat := 0')


# Each import shape: the reader, and whether `T.M` stands between it and `T.P`.
SHAPES = {
    'data': (reader('import T.P'), False),
    'ironly': (reader('meta import T.M'), True),
    'datair': (reader('import T.P', 'meta import T.M'), True),
    'metadirect': (reader('meta import T.P'), False),
    'all': (reader('import all T.P'), False),
    'plainfile': (reader('import T.P', module=False), False),
}


def with_middle(files, between, p):
    out = {**files, 'Reg': REG, 'P': p}
    if between:
        out['M'] = middle()
    return out


def shape_case(shape):
    """Each state: its name, files, Lake's verdict on the reader, and the events its import must leave, in order."""
    files, between = SHAPES[shape]

    def state(name, want, order, extra=()):
        events = {'a': 'aRef', 'b': 'bRef', 'c': 'cRef', 'A': 'aRef#2'}
        ran = [events[x] for x in order]
        # the data view holds the `meta` initializers alone, and runs before what only the IR adds
        meta, runtime = [e for e in ran if e != 'cRef'], [e for e in ran if e == 'cRef']
        ran = {'data': meta, 'datair': meta + runtime, 'metadirect': meta + runtime}.get(shape, ran)
        inits = [C if x == 'c' else init(events[x].split('#')[0], events[x]) for x in order]
        return name, with_middle(files, between, provider(*inits, extra=extra)), want, ran
    return [
        state('initial', 'admit', 'cab'),
        state('unrelated', 'keep', 'cab', THEOREM),
        state('reordered', 'compile', 'bac', THEOREM),
        state('body', 'compile', 'bAc', THEOREM),
        state('removed', 'compile', 'Ac', THEOREM),
        state('unrelated2', 'keep', 'Ac'),
    ]


def callee_case(shape):
    """The action's own text stays; a function it calls, in another module, changes."""
    files, between = SHAPES[shape]

    def state(event):
        out = with_middle(files, between, mod(REG_IMPORT, 'public meta import T.H',
                                              'public meta initialize aRef : IO.Ref Nat ← do note msg; IO.mkRef 1'))
        out['H'] = mod(f'public meta def msg : String := "{event}"')
        return out
    return [('initial', state('aRef'), 'admit', ['aRef']), ('callee', state('aRef#h2'), 'compile', ['aRef#h2'])]


def foreign_case(shape):
    """`T.P`'s `[init]` attribute names an action that `T.H` declares: the row's initializer is no declaration of
    `T.P`, so its digest is one of another module's code."""
    files, between = SHAPES[shape]

    def state(event, extra=()):
        out = with_middle(files, between, mod(REG_IMPORT, 'public meta import T.H',
                                              '@[init mk] public meta opaque aRef : IO.Ref Nat'))
        out['H'] = mod(REG_IMPORT, f'public meta def mk : IO (IO.Ref Nat) := do note "{event}"; IO.mkRef 1', *extra)
        return out
    return [('initial', state('aRef'), 'admit', ['aRef']), ('unrelated', state('aRef', THEOREM), 'keep', ['aRef']),
            ('initializer', state('aRef#h2'), 'compile', ['aRef#h2'])]


def named_case(shape):
    """Two `[init]` declarations whose initializers are named functions of `T.P` swap places, and nothing else changes:
    no name is generated, so no row of C1 row 16 moves. The order is the `[init]` array's alone, which every import
    reads whole. Their type must be inhabited: for an `IO.Ref`, Lean fills in the value of an `opaque` with a generated
    `Nonempty` proof, which both share and which is named for the first of them. The swap would rename it, and a plain
    file, which sees the values, would compile for that and not for the order."""
    files, between = SHAPES[shape]
    actions = [f'public meta def mk{x} : IO Nat := do note "{x.lower()}Ref"; pure 1' for x in 'AB']

    def state(order, extra=()):
        rows = [f'@[init mk{x}] public meta opaque {x.lower()}Ref : Nat' for x in order]
        return with_middle(files, between, mod(REG_IMPORT, *actions, *rows, *extra))
    return [('initial', state('AB'), 'admit', ['aRef', 'bRef']),
            ('unrelated', state('AB', THEOREM), 'keep', ['aRef', 'bRef']),
            ('swapped', state('BA', THEOREM), 'order', ['bRef', 'aRef'])]


def mixed_ir_case():
    """`shared` is a compiled name of `T.A`, whose IR alone is loaded and which comes first, and the `meta`
    initializer of `T.B`, whose data is loaded: the name resolves to `T.A`, which holds no mark of it."""
    files, _ = (reader('meta import T.MA', 'import T.B'), False)

    def state(b):
        return {**files, 'Reg': REG, 'A': mod('public def shared : Nat := 1'),
                'MA': mod('import T.A', 'public def ma0 : Nat := 0'), 'B': b}
    return [('initial', state(provider(init('shared'), B)), 'admit', ['shared', 'bRef']),
            ('unrelated', state(provider(init('shared'), B, extra=THEOREM)), 'keep', ['shared', 'bRef']),
            ('body', state(provider(init('shared', 'shared#2'), B, extra=THEOREM)), 'compile', ['shared#2', 'bRef'])]


def mixed_aux_case(first):
    """`foo._redArg`, the name the compiler gives the code of `T.A`'s `foo` without its unused argument, is the `meta`
    initializer of `T.B`. Both modules' data is loaded, for runtime. The name resolves to whichever `T.Hub` imports
    first: after `T.A`, which does not mark it, the runner skips it; no record holds that `T.A` does not, so the answer
    must be unvouched, and the reader gets no store entry. After `T.B` its own mark decides: an edit of `T.Hub` that
    leaves both declarers and their order as they are keeps the reader, the other order compiles it."""
    files = reader('import T.Hub')
    a = mod('public def foo (α : Type) (n : Nat) : Nat := n + 1')
    b = mod(REG_IMPORT, init('foo._redArg'), B)

    def hub(order, extra=()):
        return mod(*(f'public import T.{m}' for m in order), 'public def hub0 : Nat := 0', *extra)

    def state(h):
        return {**files, 'Reg': REG, 'A': a, 'B': b, 'Hub': h}
    more = ('public def hub1 : Nat := 0',)
    ran = {'A': ['bRef'], 'B': ['_redArg', 'bRef']}
    x, y = first
    return [('initial', state(hub(first)), 'unvouched' if x == 'A' else 'admit', ran[x]),
            ('unrelated', state(hub(first, more)), 'unvouched' if x == 'A' else 'keep', ran[x]),
            ('swapped', state(hub(y + x)), 'unvouched' if y == 'A' else 'compile', ran[y]),
            ('unrelated2', state(hub(y + x, more)), 'unvouched' if y == 'A' else 'keep', ran[y])]


def lakefile(*libs):
    """The package's `lakefile.toml`: each library its name, its roots and further lines."""
    return 'name = "t"\n' + ''.join(
        f'\n[[lean_lib]]\nname = "{name}"\nroots = {json.dumps(roots)}\n' + ''.join(line + '\n' for line in more)
        for name, roots, *more in libs)


def server_case():
    """The reader compiles with `Elab.inServer`: its import loads `T.P` at the server level, for `runtime`, and runs
    every initializer, the runtime one that no other data-only import runs among them. The compile and Lake must agree
    on what ran; the reader itself is never kept (`uncacheable:serverImports`)."""
    files = {**SHAPES['data'][0], 'Reg': REG, 'lakefile.toml': lakefile(
        ('T', ['T.Reg', 'T.P']), ('Readers', ['T.R', 'T.Q'], '[lean_lib.leanOptions]', 'Elab.inServer = true'))}

    def state(*inits, extra=()):
        return {**files, 'P': provider(*inits, extra=extra)}
    changed = init('cRef', 'cRef#2', kind='public')
    return [('initial', state(C, A, B), 'admit', ['aRef', 'bRef', 'cRef']),
            ('unrelated', state(C, A, B, extra=THEOREM), 'serverImports', ['aRef', 'bRef', 'cRef']),
            ('runtimeBody', state(changed, A, B, extra=THEOREM), 'serverImports', ['aRef', 'bRef', 'cRef#2'])]


def plugin_case():
    """The reader loads a plugin whose module `T.Ini` no import of the reader reaches. Its initializer runs, natively
    and first, when the plugin loads: no question asks about it, so the reader's compile identity must bind the
    plugin."""
    files = {**SHAPES['data'][0], 'Reg': REG, 'Plug.lean': mod('public import T.Reg', 'public import T.Ini'),
             'lakefile.toml': lakefile(('Plug', ['Plug'], 'globs = ["Plug", "T.Reg", "T.Ini"]'), ('T', ['T.P']),
                                       ('Readers', ['T.R', 'T.Q'], 'plugins = ["Plug:shared"]'))}

    def state(event, extra=()):
        return {**files, 'P': provider(A, B, extra=extra),
                'Ini': mod('public import T.Reg', f'initialize note "{event}"')}
    return [('initial', state('plugin'), 'admit', ['plugin', 'aRef', 'bRef']),
            ('unrelated', state('plugin', THEOREM), 'keep', ['plugin', 'aRef', 'bRef']),
            ('plugin', state('plugin#2', THEOREM), 'compile', ['plugin#2', 'aRef', 'bRef'])]


def native_case():
    """`T.P` is precompiled, so its own native code runs its initializers, the `meta` ones alone for a data-only import.
    The library has two roots, so Lake does not load it as a plugin, which would run all of them when it loads."""
    files = {**SHAPES['data'][0], 'Reg': REG, 'lakefile.toml': lakefile(
        ('Prov', ['T.Reg', 'T.P'], 'precompileModules = true'), ('Readers', ['T.R', 'T.Q']))}

    def state(*inits, extra=()):
        return {**files, 'P': provider(*inits, extra=extra)}
    return [('initial', state(C, A, B), 'admit', ['aRef', 'bRef']),
            ('unrelated', state(C, A, B, extra=THEOREM), 'keep', ['aRef', 'bRef']),
            ('body', state(C, init('aRef', 'aRef#2'), B, extra=THEOREM), 'compile', ['aRef#2', 'bRef'])]


def builtin_case():
    """`aRef` declared by `builtin_initialize`: no import runs it. The command alone changes, there and back: the last
    state must hold what the first one's entry does, not what the reader last built."""
    files = {**SHAPES['data'][0], 'Reg': REG}
    builtin = init('aRef', command='builtin_initialize')

    def state(*inits, extra=()):
        return {**files, 'P': provider(*inits, extra=extra)}
    return [('initial', state(A, B), 'admit', ['aRef', 'bRef']),
            ('builtin', state(builtin, B), 'compile', ['bRef']),
            ('unrelated', state(builtin, B, extra=THEOREM), 'keep', ['bRef']),
            ('regular', state(A, B, extra=THEOREM), 'keep', ['aRef', 'bRef'])]


CASES = {
    **{f'shape_{s}': shape_case(s) for s in SHAPES},
    'callee_data': callee_case('data'), 'callee_ironly': callee_case('ironly'),
    'foreign_data': foreign_case('data'), 'foreign_ironly': foreign_case('ironly'),
    **{f'named_{s}': named_case(s) for s in ('data', 'ironly', 'plainfile')},
    'mixed_ir': mixed_ir_case(), 'mixed_aux_ab': mixed_aux_case('AB'), 'mixed_aux_ba': mixed_aux_case('BA'),
    'server': server_case(), 'plugin': plugin_case(), 'native': native_case(), 'builtin': builtin_case(),
}
# The providers whose initializers native code runs, by case: in every other case it must be the interpreter
NATIVE = {'native': {'T.P'}}
# One-sided faults: `T.P` is built, one fact of its record is changed as a faulty writer would have left it, and the
# reader is then built against it. The compile answers from its own environment, so a fact the answer binds must make
# the two disagree and leave the reader without a store entry.
#   (case whose state 0 it is, module, modules built before the plant, edit, declaration, whether the fact selects)
# The `meta` mark of a row selects where phases gate the row and its name resolves to the row's own module. In
# `mixed_ir` the name resolves to `T.A`, imported for more than `runtime`, so the initializer runs whatever `T.B` marks
# (`Lean.getIRPhases`), and the row itself still counts.
PLANTS = {
    'plant_droprow_data': ('shape_data', 'P', ('T.P',), 'droprow', 'aRef', True),
    'plant_droprow_ironly': ('shape_ironly', 'P', ('T.M',), 'droprow', 'aRef', True),
    'plant_flipmeta_data': ('shape_data', 'P', ('T.P',), 'flipmeta', 'aRef', True),
    'plant_flipmeta_mixed': ('mixed_ir', 'B', ('T.MA', 'T.B'), 'flipmeta', 'shared', False),
    'plant_droprow_mixed': ('mixed_ir', 'B', ('T.MA', 'T.B'), 'droprow', 'shared', True),
    'plant_flipmeta_ironly': ('shape_ironly', 'P', ('T.M',), 'flipmeta', 'aRef', False),
}


class Unknown(Exception):
    pass


def base_env():
    keep = {k: v for k, v in os.environ.items() if k == 'LEAN_CC' or not k.startswith(('LAKE', 'LEAN', 'ELAN'))}
    return {**keep, 'PATH': os.path.dirname(LEAN) + ':' + keep.get('PATH', ''), 'LAKE_ARTIFACT_CACHE': 'false',
            'LEAN_ABORT_ON_PANIC': '1',
            # what the cases read of a compile: its full trace beside its outputs, of a first compile too
            'LAKE_USAGE_FULL_TRACE': '1', 'LAKE_USAGE_FIRST_QUESTIONS': '1',
            # beside each decision every answer in full, and after each compile the answers it recorded against Lake's:
            # an ordinary build compares keys alone, so it would not see a record that lacks a fact
            'LAKE_USAGE_DELTA_CHECK': '1'}


def write_state(pkg, files):
    """Writes the state's modules (`X` is `T/X.lean`) and its other files, which are named by their path."""
    os.makedirs(f'{pkg}/T', exist_ok=True)
    lakefile = 'name = "t"\ndefaultTargets = ["T"]\n\n[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\n'
    root = 'module\n' + ''.join(f'public import T.{m}\n' for m in sorted(files) if m in ('R', 'Q'))
    for path, text in {'lakefile.toml': lakefile, 'T.lean': root,
                       **{m if '.' in m else f'T/{m}.lean': t for m, t in files.items()}}.items():
        path = f'{pkg}/{path}'
        if not os.path.exists(path) or open(path, encoding='utf-8').read() != text:   # an unchanged file stays
            open(path, 'w', encoding='utf-8').write(text)
    for path in glob.glob(f'{pkg}/T/*.lean'):   # a module the state dropped
        if os.path.basename(path)[:-5] not in files:
            os.remove(path)


def build(pkg, cache, out, *targets):
    env = {**base_env(), 'LAKE_CACHE_DIR': cache, 'LAKE_USAGE_DECISIONS': f'{out}.dec'}
    # the store is this test's own (`allow_plants` of common.sh), so that Lake takes the switch of the check
    os.makedirs(f'{cache}/usage/v1', exist_ok=True)
    open(f'{cache}/usage/v1/FOR-TESTS-ONLY.planted-faults-allowed', 'w').close()
    r = subprocess.run([LAKE, 'build', '-v', *targets], cwd=pkg, env=env, stdout=subprocess.PIPE,
                       stderr=subprocess.STDOUT)
    open(f'{out}.log', 'wb').write(r.stdout)
    return r.returncode, r.stdout.decode('utf-8', 'replace')


def messages(log, module):
    """The messages of `T.<module>` in a build log, each whole."""
    out, cur = [], None
    for line in log.splitlines():
        m = re.match(r'^(info|warning|error): (\S+\.lean):\d+:\d+: ', line)
        if m:
            cur = [line] if m[2].endswith(f'T/{module}.lean') else None
            if cur:
                out.append(cur)
        elif re.match(r'^(info|warning|error|trace): |^\S+ \[\d+/\d+\] |^Build completed|^Some required|^- ', line):
            cur = None
        elif cur:
            cur.append(line)
    return ['\n'.join(m) for m in out]


def events(log):
    found = [line.split('EVENTS', 1)[1].split() for line in log.splitlines() if 'EVENTS' in line]
    if len(found) != 1:
        raise Unknown(f'the build log holds {len(found)} EVENTS lines, not one')
    return found[0]


def facts(log):
    modules, rows, handles, in_server = {}, [], None, False
    for text in messages(log, 'Q'):
        f = text.split(': ', 2)[-1].split()
        if f[0] == 'MODULE':
            modules[f[1]] = dict(zip(
                ('importAll', 'isExported', 'isMeta', 'irPhases', 'hasData', 'hasIR', 'native'), f[2:]))
        elif f[0] == 'ROW':
            rows.append(dict(zip(('module', 'view', 'decl', 'init', 'provider', 'phase', 'mark'), f[1:])))
        elif f[0] == 'HANDLES':
            handles, in_server = (int(f[1]), int(f[2])), f[3] == 'true'
    if handles is None or not any(r['module'] != 'T.Reg' for r in rows):
        raise Unknown(f'the probe printed {len(rows)} rows of its own and handles {handles}')
    return modules, rows, handles, in_server


def predict(modules, rows, in_server, by):
    """The declarations the rule selects, in the runner's order: each module in import order, its loaded entries, then
    the IR entries the loaded lack by (declaration, initializer); all of them in the server or when the import's phases
    are not runtime, else those `by` keeps."""
    out = []
    for m, e in modules.items():
        if m == 'T.Reg':
            continue   # the register's own initializer appends no event
        mine = [r for r in rows if r['module'] == m]
        loaded = [r for r in mine if r['view'] == 'loaded']
        have = {(r['decl'], r['init']) for r in loaded}
        for r in loaded + [r for r in mine if r['view'] == 'ir' and (r['decl'], r['init']) not in have]:
            if in_server or e['irPhases'] != 'runtime' or by(r):
                out.append(r['decl'].split('.')[-1])
    return out


def outputs(pkg):
    out = {}
    for ext in PARTS:
        path = f'{pkg}/.lake/build/lib/lean/T/R.{ext}'
        if os.path.exists(path):
            out[ext] = hashlib.sha256(open(path, 'rb').read()).hexdigest()
    return out


def decisions(out, module='T.R'):
    try:
        recs = [json.loads(line) for line in open(f'{out}.dec', encoding='utf-8') if line.strip()]
    except OSError:
        return None, [], 0
    mine = [r for r in recs if r.get('module') == module]
    return (next((r for r in mine if r.get('record') == 'decision'), None),
            [r for r in mine if r.get('record') == 'selfCheck'], len(recs))


def entries(cache, module='T.R'):
    """The store entries of `module`, by blob name."""
    found, blobs = set(), 0
    for path in glob.glob(f'{cache}/usage/v1/cas/**/*', recursive=True):
        if not os.path.isfile(path):
            continue
        blobs += 1
        if os.path.getsize(path) > 1 << 20:
            continue
        try:
            e = json.load(open(path, encoding='utf-8'))
        except (UnicodeDecodeError, ValueError):
            continue
        name = e.get('module') if isinstance(e, dict) and isinstance(e.get('v'), int) and 'closure' in e else None
        if ('.'.join(map(str, name)) if isinstance(name, list) else name) == module:
            found.add(os.path.basename(path))
    if not blobs:
        raise Unknown(f'{cache} holds no blob, so no entry of {module} can be seen')
    return found


def record(*args):
    r = subprocess.run([LEAN, '--run', os.path.join(HERE, 'record.lean'), *args], env=base_env(), capture_output=True,
                       text=True)
    if r.returncode != 0:
        raise Unknown(f'record.lean {args}: {r.stdout}{r.stderr}'[:800])
    return r.stdout


def reader_trace(pkg, cache, out, d):
    """The question trace of the compile whose outputs the reader has, copied to `out`.R.qtrace: the one beside them, or,
    for a kept reader, which gets none in the build directory, the one of the store entry it was kept from."""
    path, copy = f'{pkg}/.lake/build/lib/lean/T/R.qtrace', f'{out}.R.qtrace'
    if d and d.get('verdict') == 'keep':
        cas = f'{cache}/usage/v1/cas'
        trace = json.load(open(f'{cas}/{d["entry"]}', encoding='utf-8')).get('trace')
        if not trace:
            raise Unknown(f'the entry {d["entry"]} that the reader was kept from has no question trace')
        path = f'{cas}/{trace}'
    if not os.path.exists(path):
        raise Unknown(f'the reader has no question trace: {verdict_of(d, [], False)}')
    shutil.copy(path, copy)
    return copy


def row16(path):
    """The answers of the trace at `path` that bind the reader's initializers: `inits`, and the two whole reads of
    `[init]` arrays."""
    r = subprocess.run([LAKE, 'usage', 'dump', path], env=base_env(), capture_output=True, text=True)
    found = re.findall(r'^question \d+: (inits|whole Lean\.regularInitAttr)\b.*? \[(\w+)\] = (\w+)', r.stdout, re.M)
    if r.returncode != 0 or not any(q == 'inits' for q, _, _ in found):
        raise Unknown(f'the reader\'s trace shows no inits answer: {(r.stdout + r.stderr)[:300]}')
    found.sort(key=lambda x: x[0] != 'inits')
    return ', '.join(f'{q.split(".")[-1]}@{s}={d[:12]}' for q, s, d in found)


def own_marks(pkg, modules):
    """What each provider's own record says of its rows: (module, declaration, view) to (mark, two digests)."""
    marks = {}
    for m in modules:
        path = f'{pkg}/.lake/build/lib/lean/{m.replace(".", "/")}.qcontrib'
        if not os.path.exists(path):
            continue
        for line in record('inits', path).splitlines():
            view, decl, _, dn, df, meta = line.split('\t')
            marks[(m, decl, view)] = (meta, dn[:8], df[:8])
    return marks


def reclaim(out, stores):
    """Deletes the trees and stores `stores` (about 1 GB each: a store holds an index of the toolchain), once what
    `out`.saved holds of them is in durable storage, when `SAVE` says where; they stay when it could not be saved."""
    if SAVE:
        r = subprocess.run([*SAVE, f'{out}.saved'], stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
        if r.returncode != 0:
            raise Unknown(f'{out}.saved was not saved, so its stores stay: {r.stdout[-400:]}')
    for path in stores:
        shutil.rmtree(path, ignore_errors=True)


def keep_outputs(pkg, out, name):
    """Copies what the last build of `pkg` made of its modules into `out`.saved/`name`."""
    src = f'{pkg}/.lake/build/lib/lean/T'
    if os.path.isdir(src):
        shutil.copytree(src, f'{out}.saved/{name}', dirs_exist_ok=True)


def keep_record(out, *files, **observed):
    os.makedirs(f'{out}.saved', exist_ok=True)
    for f in files:
        if os.path.exists(f):
            shutil.copy(f, f'{out}.saved')
    json.dump(observed, open(f'{out}.saved/observed.json', 'w', encoding='utf-8'), indent=1)


def clean_build(pkg, out):
    """The same sources at the same path with no outputs and an empty store; the kept tree is put back after."""
    os.rename(f'{pkg}/.lake', f'{out}.lake')
    try:
        rc, log = build(pkg, f'{out}.cache', out, 'T.R', 'T.Q')
        keep_outputs(pkg, out.removesuffix('.clean'), 'clean')
        d, _, n = decisions(out)
        if rc == 0 and (n == 0 or d is None or d.get('verdict') != 'compile'):
            raise Unknown(f'the clean build is no clean build: it decided {d} for the reader ({n} records)')
        return rc, log, outputs(pkg)
    finally:
        if os.path.isdir(f'{pkg}/.lake'):
            os.rename(f'{pkg}/.lake', f'{out}.built')
        os.rename(f'{out}.lake', f'{pkg}/.lake')


def verdict_of(d, checks, admitted):
    if d is None:
        v = 'no decision (its Lake trace was up to date)'
    else:
        v = d.get('verdict') or '?'
        if v == 'compile':
            v += f' ({d.get("rule") or "?"}'
            if d.get('question'):
                v += f' {d["question"]}'
            v += f'; old={str(d.get("old"))[:60]} new={str(d.get("new"))[:60]})'
    for c in checks:
        v += f'; selfCheck {c.get("rule")} {c.get("question") or c.get("provider") or ""} ' \
             f'old={str(c.get("old"))[:60]} new={str(c.get("new"))[:60]}'
    return v + ('; admitted' if admitted else '; NOT admitted')


def run_case(name, states, fails):
    pkg, cache = f'{WORK}/{name}', f'{WORK}/{name}.cache'
    print(f'=== {name}')
    seen = set()
    for k, (label, files, want, must_run) in enumerate(states):
        out = f'{WORK}/{name}.{k}-{label}'

        def fail(what):
            print(f'  FAILURE {name}/{label}: {what}', flush=True)
            fails.append(f'{name}/{label}: {what}')
        records = [f'{out}{x}' for x in ('.log', '.dec', '.clean.log', '.clean.dec')]
        try:
            write_state(pkg, files)
            rc, log = build(pkg, cache, out, 'T.R', 'T.Q')
            keep_outputs(pkg, out, 'kept')
            shutil.copytree(f'{pkg}/T', f'{out}.saved/src', dirs_exist_ok=True)
            if rc != 0:
                raise Unknown('the build fails: ' + ' | '.join(x for x in log.splitlines() if 'error' in x)[:1200])
            left, left_out = events(log), outputs(pkg)
            d, checks, _ = decisions(out)
            answers = row16(reader_trace(pkg, cache, out, d))
            now = entries(cache)
            admitted = True if (d and d.get('verdict') == 'keep') else bool(now - seen)
            seen |= now
            crc, clog, clean_out = clean_build(pkg, f'{out}.clean')
            if crc != 0:
                raise Unknown('the clean build fails: ' + ' | '.join(x for x in clog.splitlines() if 'error' in x)[:800])
            truth = events(clog)
            modules, rows, handles, in_server = facts(clog)
            marks = own_marks(pkg, {r['module'] for r in rows})
            # what was seen, before any comparison with what was expected
            keep_record(out, *records, reader_events=left, clean_events=truth, modules=modules, rows=rows,
                        in_server=in_server,
                        rows_without_handle=handles[1], rows_in_closure=handles[0], answers=answers,
                        own_records=[[*k, *v] for k, v in marks.items()], decision=d, self_checks=checks,
                        admitted=admitted, reader_outputs=left_out, clean_outputs=clean_out)
            reclaim(out, [f'{out}.clean.cache', f'{out}.clean.built'])
        except Unknown as e:
            fail(f'UNKNOWN: {e}')
            keep_record(out, *records, unknown=str(e))
            return
        effective = predict(modules, rows, in_server, lambda r: r['phase'] != 'runtime')
        own = predict(modules, rows, in_server, lambda r: any(
            v[0] == 'true' for (m, x, _), v in marks.items() if (m, x) == (r['module'], r['decl'])))
        for m, e in modules.items():
            if m == 'T.Reg':
                continue
            print(f'  {label} | {m}: data={e["hasData"]} IR={e["hasIR"]} all={e["importAll"]} '
                  f'exported={e["isExported"]} meta={e["isMeta"]} phases={e["irPhases"]} native={e["native"]} '
                  f'server={in_server}')
            for r in rows:
                if r['module'] != m:
                    continue
                mk = [f'{v}[{x[2]}]={x[0]}' for (mm, dd, v), x in sorted(marks.items())
                      if (mm, dd) == (m, r['decl'])]
                dig = [f'{x[1]},{x[2]}' for (mm, dd, _), x in sorted(marks.items()) if (mm, dd) == (m, r['decl'])]
                print(f'      {r["view"]:6} {r["decl"]} init={r["init"].split(".")[-1][:28]} '
                      f'provider={r["provider"]} phase={r["phase"]} importer-mark={r["mark"]} '
                      f'own-record {" ".join(mk) or "no row"} digests {" ".join(sorted(set(dig)))}')
        print(f'  {label} | rows with no handle in the closure: {handles[1]} of {handles[0]}')
        print(f'  {label} | the import ran {truth}; phase rule {effective}; own-mark rule {own}')
        print(f'  {label} | the kept reader holds {left}; Lake: {verdict_of(d, checks, admitted)}')
        print(f'  {label} | recorded answers: {answers}', flush=True)
        if truth != must_run:
            fail(f'the import ran {truth}, not {must_run}')
        if in_server != (name == 'server'):
            fail(f'the reader compiles with Elab.inServer = {in_server}')
        native = {m for m, e in modules.items() if m != 'T.Reg' and e['native'] == 'true'}
        if native != NATIVE.get(name, set()):
            fail(f'native code ran the initializers of {native}, not of {NATIVE.get(name, set())}')
        # a plugin's initializer is of no module of the closure, so no rule about the closure's rows predicts it
        if [e.split('#')[0] for e in truth if not e.startswith('plugin')] != effective:
            fail(f'the import ran {truth}, the phase rule predicts {effective}')
        if left != truth:
            fail(f'STALE: the reader holds {left}, a clean build gives {truth}')
        diff = [p for p in PARTS if left_out.get(p) != clean_out.get(p)]
        if diff:
            fail(f"STALE: the reader's {diff} differ from the clean build's")
        if OBSERVE:
            continue
        verdict = d.get('verdict') if d else None
        if want == 'unvouched':
            # the check beside the compile refuses an answer that no digest vouches for, so no entry holds it
            if admitted or [(c.get('rule'), c.get('question')) for c in checks] != [('selfCheckMiss', 'inits')]:
                fail(f'expected no store entry, for an unvouched inits answer: {verdict_of(d, checks, admitted)}')
        elif checks:
            fail(f'the self-check refuses the reader: {checks[0].get("rule")} {checks[0].get("question")}')
        if want in ('admit', 'compile', 'order') and (verdict != 'compile' or not admitted):
            fail(f'expected a compile with a store entry: {verdict_of(d, checks, admitted)}')
        if want == 'order' and verdict == 'compile' and d.get('question') != 'whole Lean.regularInitAttr':
            fail(f'expected the order of the `[init]` array to decide: {verdict_of(d, checks, admitted)}')
        if want == 'keep' and verdict != 'keep':
            fail(f'expected a keep: {verdict_of(d, checks, admitted)}')
        if want == 'serverImports' and (verdict != 'compile' or d.get('flag') != 'serverImports'):
            fail(f'expected a compile, uncacheable for serverImports: {verdict_of(d, checks, admitted)}')
        if want == 'unvouched' and (verdict != 'compile' or not answers.startswith(UNVOUCHED)):
            fail(f'expected a compile with an unvouched inits answer: {verdict_of(d, checks, admitted)}, {answers}')
        if want != 'unvouched' and answers.startswith(UNVOUCHED):
            fail(f'the inits answer is unvouched: {answers}')


def plant(pkg, module, op, decl):
    """Puts an edited record of `module` in its place as the record its own compile wrote: its Lake trace names the
    bytes (`qc`) and the SHA-256 its importers' decisions check (`qcs`)."""
    path = f'{pkg}/.lake/build/lib/lean/T/{module}.qcontrib'
    trace_path = f'{pkg}/.lake/build/lib/lean/T/{module}.trace'
    done = record('edit', path, f'{path}.planted', op, decl).strip()
    old, new = open(path, 'rb').read(), open(f'{path}.planted', 'rb').read()
    trace = json.load(open(trace_path, encoding='utf-8'))
    o = trace['outputs']
    if o['qc'].split('.')[0] != lake_hash(old) or o['qcs'] != hashlib.sha256(old).hexdigest():
        raise Unknown(f'{trace_path} does not name the record it would lose: {o["qc"]} {o["qcs"]}')
    os.remove(path)
    os.replace(f'{path}.planted', path)
    if os.path.exists(f'{path}.hash'):
        os.remove(f'{path}.hash')
    open(f'{path}.hash', 'w').write(lake_hash(new))
    o['qc'] = lake_hash(new) + '.' + o['qc'].split('.', 1)[1]
    o['qcs'] = hashlib.sha256(new).hexdigest()
    json.dump(trace, open(trace_path, 'w', encoding='utf-8'))
    return done, new


def run_plant(name, spec, fails):
    case, module, upstream, op, decl, matters = spec
    print(f"=== {name}: {op} {decl} in T.{module}'s record, {case}")
    pkg, cache = f'{WORK}/{name}', f'{WORK}/{name}.cache'
    files = CASES[case][0][1]
    try:
        write_state(pkg, files)
        rc, _ = build(pkg, cache, f'{WORK}/{name}.up', *upstream)
        if rc != 0:
            raise Unknown('the provider does not build')
        done, planted = plant(pkg, module, op, decl)
        rc, log = build(pkg, cache, f'{WORK}/{name}.R', 'T.R')
        if rc != 0:
            raise Unknown('the reader does not build: ' + ' | '.join(x for x in log.splitlines() if 'error' in x)[:800])
        if open(f'{pkg}/.lake/build/lib/lean/T/{module}.qcontrib', 'rb').read() != planted:
            raise Unknown('the planted record was replaced before the reader was decided, so no decision saw it')
        d, checks, _ = decisions(f'{WORK}/{name}.R')
        admitted = bool(entries(cache))
        got = events(log)
        keep_outputs(pkg, f'{WORK}/{name}.R', 'planted')
        keep_record(f'{WORK}/{name}.R', *(f'{WORK}/{name}{x}' for x in ('.up.log', '.up.dec', '.R.log', '.R.dec')),
                    planted=done, reader_events=got, decision=d, self_checks=checks, admitted=admitted)
    except Unknown as e:
        keep_record(f'{WORK}/{name}.R', *(f'{WORK}/{name}{x}' for x in ('.up.log', '.up.dec', '.R.log', '.R.dec')),
                    unknown=str(e))
        print(f'  FAILURE {name}: UNKNOWN: {e}')
        fails.append(f'{name}: UNKNOWN: {e}')
        return
    print(f'  planted: {done}')
    print(f'  the import ran {got}; Lake: {verdict_of(d, checks, admitted)}', flush=True)
    if OBSERVE:
        return
    refused = any(c.get('rule') == 'selfCheckMiss' and c.get('question') == 'inits' for c in checks)
    if matters and (not refused or admitted):
        fails.append(f'{name}: the record lacks a fact the initializers depend on, and the reader is admitted')
        print(f'  FAILURE {fails[-1]}')
    if not matters and (checks or not admitted):
        fails.append(f'{name}: the planted fact is one no reader uses, and the reader is refused')
        print(f'  FAILURE {fails[-1]}')


def run_one(name):
    fails, text = [], io.StringIO()
    with contextlib.redirect_stdout(text):
        run_case(name, CASES[name], fails) if name in CASES else run_plant(name, PLANTS[name], fails)
        # the case's own tree and store, and whatever a state that ended UNKNOWN left, after every record of the case
        out = f'{WORK}/{name}.case'
        os.makedirs(f'{out}.saved', exist_ok=True)
        open(f'{out}.saved/report.txt', 'w', encoding='utf-8').write(text.getvalue())
        for path in glob.glob(f'{WORK}/{name}.*.saved'):
            if path != f'{out}.saved':
                shutil.copytree(path, f'{out}.saved/{os.path.basename(path)}', dirs_exist_ok=True)
        try:
            reclaim(out, [f'{WORK}/{name}/.lake', f'{WORK}/{name}.cache', *glob.glob(f'{WORK}/{name}.*.clean.cache'),
                          *glob.glob(f'{WORK}/{name}.*.clean.built')])
        except Unknown as e:
            print(f'  FAILURE {name}: UNKNOWN: {e}')
            fails.append(f'{name}: UNKNOWN: {e}')
    return name, text.getvalue(), fails


def main():
    shutil.rmtree(WORK, ignore_errors=True)
    os.makedirs(WORK)
    names = os.environ.get('CASES', '').replace(',', ' ').split() or [*CASES, *PLANTS]
    print(f'lean {LEAN} githash '
          f'{subprocess.run([LEAN, "--githash"], capture_output=True, text=True, env=base_env()).stdout.strip()}')
    print(f'lake {LAKE} sha256 {hashlib.sha256(open(os.path.realpath(LAKE), "rb").read()).hexdigest()}')
    unknown = [n for n in names if n not in CASES and n not in PLANTS]
    if unknown:
        sys.exit(f'UNKNOWN: no case {unknown}')
    fails, ran = [], 0
    # processes, not threads: each case prints its own report
    with concurrent.futures.ProcessPoolExecutor(int(os.environ.get('JOBS', '8'))) as pool:
        for name, text, bad in pool.map(run_one, names):
            print(f'{text}CASE {name}: {"FAIL" if bad else "PASS"}', flush=True)
            fails += bad
            ran += 1
    if EVIDENCE:
        for path in glob.glob(f'{WORK}/*.case.saved'):
            shutil.copytree(path, f'{EVIDENCE}/{os.path.basename(path)[:-len(".case.saved")]}', dirs_exist_ok=True)
    if ran == 0:
        sys.exit('UNKNOWN: no case ran')
    print(f'SUMMARY: {ran} cases, {len(fails)} failures')
    for f in fails:
        print(f'  {f}')
    sys.exit(1 if fails else 0)


if __name__ == '__main__':
    main()
