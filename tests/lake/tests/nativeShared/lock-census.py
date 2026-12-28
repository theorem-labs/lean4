#!/usr/bin/env python3
"""lock-census.py LAKE_SRC -- a census of Lake's native and publication locks (LINUX-2693).

The lock rules are written beside `Internal.withNativeLock` (Build/Common.lean). This script checks the direct calls
of each rule in Lake's sources (LAKE_SRC is `src/lake/Lake`):

Lock order: a module's publication lock comes before a native lock, never after it; a holder of a native lock waits for
nothing but its own build, link or rename. The code under a native lock is each closure passed to one of NATIVE_LOCKS
(but the `prepare` argument of `buildArtifactUnlessUpToDate`, which runs before the lock), and each closure under
`withOutputLock` in `buildArtifactUnlessUpToDate` itself.

1. takers: only the definitions in NATIVE_TAKERS take a native lock (`withNativeLock`, `withOutputLock`).
2. native-waits: no code under a native lock names a module's publication lock or a wait (WAITS): a fetch, a download,
   a request or a promotion of the build service, a job's result, a claim.
3. native-native: no code under a native lock names one of NATIVE_BUILDERS (never two native locks).
4. reviewed: the definitions with code under a native lock are those of REVIEWED, whose regions a reader checked for
   calls that reach a wait or a native lock (the transitive part, which no text search can see); a new one fails until
   a reader checks it and adds it.
5. slot-waits: no code that holds a build slot (the closures passed to `withBuildSlot` and `withJobBuildSlot`) names a
   native lock, a native builder or a wait (WAITS). A holder of a native lock waits for a slot (its tool runs in one),
   so a slot holder that waited for a native lock, or for a job or claim that does, could lock up the build once every
   slot is held so.

The script then checks itself: each rule must fire on a copy of the sources with one violation planted. A rule that
does not fire, or a census that found no definition to check, is UNKNOWN and fails.
"""
import os
import re
import sys

NATIVE_TAKERS = {
    'Internal.withNativeLock',  # the lock itself
    'Internal.withOutputLock',  # a build's lock, with its trace noted for the retraction
    'buildArtifactUnlessUpToDate',  # builds and restores of a plain-route native file
    'buildLeanSharedLibOfStatic',  # an extern library's shared library
    'withNativePublication',  # the build service's route: trace, rename, `.hash`, trace
    'restorePlainNative?', 'restoreServiceArtifact?', 'replayServiceArtifact',  # service mode's restores and replay
}
NATIVE_LOCKS = ('buildArtifactUnlessUpToDate', 'withOutputLock', 'withNativeLock', 'withNativePublication')
NATIVE_BUILDERS = {
    'withNativeLock', 'withOutputLock', 'withNativePublication', 'buildArtifactUnlessUpToDate', 'buildO',
    'buildLeanO', 'buildStaticLib', 'buildSharedLib', 'buildSharedLibSync', 'buildLeanSharedLib',
    'buildLeanSharedLibSync', 'buildLeanExe', 'buildLeanExeSync', 'buildNativeArtifact', 'buildModuleO',
    'buildNativeSharedLib',
    # A native action's route on the build service: its requests, promotions and publications. `Module.serviceRequest`
    # has the same last name and is no native builder, so the census keys this route on its namespace.
    'NativeAction',
}
MODULE_LOCKS = {'lockPublication', 'withPublicationLock', 'ifPublicationUnlocked'}
WAITS = MODULE_LOCKS | {
    'fetchNativeFiles', 'fetchNativeLibraries', 'fetchCSource', 'fetchOutputs', 'fetchSource', 'fetchLocalInputs',
    'prepare', 'materializeFiles', 'materializeHeldFiles?', 'materializeOrLeave', 'materializeHeldOutput',
    'reuseHeldOutput', 'runAction', 'runRetryingLost', 'serviceRequest', 'promote', 'promoteOnce', 'heldOutput',
    'checkServiceOutputs', 'saveNativeServiceOutput', 'useService', 'getArtifacts?', 'getArtifactsUsingCache?',
    'await', 'waitForClaim', 'claimInput', 'withClaim', 'NativeAction',
}
SLOTS = ('withBuildSlot', 'withJobBuildSlot')
# The definitions with code under a native lock, as read on 2026-12-28: each region
# runs a compile, a link, an archiver, a restore from Lake's cache, or the reads and writes of the file, its `.hash`,
# its trace and its cache entry, and reaches no wait and no other native lock through what it calls. Read by hand, as
# no text search sees them: the closures `restoreUnder` (buildArtifactUnlessUpToDate) and `inspect`
# (NativeAction.fetch), which the lock's call names; `queueCompiledOutputs`, which can write a claim on the remote
# cache (a network write with a time limit, which waits for no lock and no job); and `buildFileAfterDep`, whose
# closure is its caller's build.
REVIEWED = {
    'Internal.buildLeanO', 'LeanLib.recBuildStatic', 'NativeAction.buildRemote', 'NativeAction.fetch',
    'NativeAction.promote', 'NativeArtifact.restorePromoted?', 'buildArtifactUnlessUpToDate', 'buildFileAfterDep',
    'buildLeanExeSync', 'buildLeanSharedLibOfStatic', 'buildLeanSharedLibSync', 'buildO', 'buildSharedLibSync',
    'buildStaticLib', 'fetchNativeFiles', 'nativeServiceOutput', 'replayServiceArtifact', 'restorePlainNative?',
    'restoreServiceArtifact?',
}

DECL = re.compile(r"^(?:@\[[^\]]*\]\s*)?(?:(?:public|private|protected|noncomputable|partial|unsafe|nonrec)\s+)*"
                  r"(?:def|abbrev|theorem|instance|opaque)\s+([^\s:(\[{]+)")
TOKEN = re.compile(r"[A-Za-z_][A-Za-z0-9_'!?]*(?:\.[A-Za-z_][A-Za-z0-9_'!?]*)*")


def strip_comments(text):
    """`text` with its comments and string literals blanked, its lines kept."""
    out, i, depth, n = [], 0, 0, len(text)
    while i < n:
        if text.startswith('/-', i):
            depth, i = depth + 1, i + 2
            continue
        if depth and text.startswith('-/', i):
            depth, i = depth - 1, i + 2
            continue
        if depth:
            if text[i] == '\n':
                out.append('\n')
            i += 1
            continue
        if text.startswith('--', i):
            j = text.find('\n', i)
            i = n if j < 0 else j
            continue
        if text[i] == '"':
            j = i + 1
            while j < n and text[j] != '"':
                if text[j] == '\n':
                    out.append('\n')
                j += 2 if text[j] == '\\' else 1
            out.append('""')
            i = j + 1
            continue
        out.append(text[i])
        i += 1
    return ''.join(out)


def parse(files):
    """The top-level definitions of `files` (path -> text): name without the root namespace -> (path, body lines)."""
    decls = {}
    for path, text in files.items():
        ns, cur = [], None
        for line in strip_comments(text).split('\n'):
            if line and not line[0].isspace():
                if line.startswith('namespace '):
                    ns.append(line.split()[1])
                    cur = None
                    continue
                if line.startswith('end ') and ns and line.split()[1] == ns[-1]:
                    ns.pop()
                    cur = None
                    continue
                m = DECL.match(line)
                if m:
                    full = '.'.join(ns + [m.group(1)])
                    full = full[len('Lake.'):] if full.startswith('Lake.') else full
                    cur = decls.setdefault(full, (path, []))[1]
                    cur.append(line)
                    continue
                if line.startswith((':', '(', '{', '[', 'where', 'termination_by', 'decreasing_by', '|', ')')):
                    if cur is not None:
                        cur.append(line)
                    continue
                cur = None
                continue
            if cur is not None:
                cur.append(line)
    return decls


def names(lines):
    """The components of the names in `lines`: `act.NativeAction.run` gives `act`, `NativeAction` and `run`."""
    return {c for line in lines for t in TOKEN.findall(line) for c in t.split('.')}


PREPARE = re.compile(r"\(prepare := (?:[^()]|\([^()]*\))*\)")


def closures(lines, callee):
    """The calls of `callee` in `lines` with the lines indented below each call (its arguments and closures), without a
    `prepare` argument, which runs before the lock."""
    found = []
    for i, line in enumerate(lines):
        if callee not in names([line]) or DECL.match(line):
            continue
        base = len(line) - len(line.lstrip())
        rest = [n for n in lines[i + 1:] if n.strip()]
        # `f x do` with its body at `f`'s own column (a Lean idiom) runs to the end of the enclosing block
        same = line.rstrip().endswith(' do') and bool(rest) and len(rest[0]) - len(rest[0].lstrip()) == base
        block = [line]
        for nxt in lines[i + 1:]:
            ind = len(nxt) - len(nxt.lstrip())
            if nxt.strip() and (ind < base or (ind == base and not same)):
                break
            block.append(nxt)
        found.append([PREPARE.sub('', b) for b in block])
    return found


def census(files):
    """The violations of each rule in `files`, and what the census found to check."""
    decls = parse(files)
    bad = {'takers': [], 'native-waits': [], 'native-native': [], 'reviewed': [], 'slot-waits': []}
    takers = {f for f, (_, body) in decls.items() if names(body[1:]) & {'withNativeLock', 'withOutputLock'}}
    takers |= {f for f in decls if f in ('Internal.withNativeLock', 'Internal.withOutputLock')}
    bad['takers'] = sorted(takers - NATIVE_TAKERS)
    under, regions = 0, set()
    def check(f, block, callee):
        nonlocal under
        under += 1
        regions.add(f)
        hit = names(block) & NATIVE_BUILDERS - {callee}
        if hit:
            bad['native-native'].append(f'{f}: a closure under {callee} names {sorted(hit)}')
        hit = names(block) & WAITS
        if hit:
            bad['native-waits'].append(f'{f}: a closure under {callee} names {sorted(hit)}')
    for f, (_, body) in decls.items():
        if f.split('.')[-1] in NATIVE_LOCKS:
            continue
        for callee in NATIVE_LOCKS:
            for block in closures(body[1:], callee):
                check(f, block, callee)
    # `buildArtifactUnlessUpToDate`'s own holds: the closures under `withOutputLock` in it
    own = 'buildArtifactUnlessUpToDate'
    blocks = closures(decls[own][1][1:], 'withOutputLock') if own in decls else []
    if not blocks:
        bad['native-native'].append(f'UNKNOWN: no hold of the native lock in {own}')
    for block in blocks:
        check(own, block, 'withOutputLock')
    bad['reviewed'] = sorted(regions ^ REVIEWED)
    slots = 0
    for f, (_, body) in decls.items():
        if f.split('.')[-1] in SLOTS:
            continue
        for callee in SLOTS:
            for block in closures(body[1:], callee):
                slots += 1
                hit = names(block) & (NATIVE_BUILDERS | WAITS)
                if hit:
                    bad['slot-waits'].append(f'{f}: a closure under {callee} names {sorted(hit)}')
    return bad, {'definitions': len(decls), 'takers': len(takers), 'regions': len(regions), 'closures': under,
                 'slot closures': slots}


def read_sources(root):
    files = {}
    for d, _, fs in os.walk(root):
        for f in fs:
            if f.endswith('.lean'):
                p = os.path.join(d, f)
                with open(p, encoding='utf-8') as h:
                    files[p] = h.read()
    return files


def plant(files, decls, rule):
    """A copy of `files` with one violation of `rule`."""
    files = dict(files)
    def append_to(name, line):
        path, _ = decls[name]
        m = re.search(r'^(?:(?:public|private|protected|partial)\s+)*def\s+' + re.escape(name) + r'\b.*$', files[path], re.M)
        if not m:
            raise SystemExit(f'UNKNOWN: cannot plant into {name}')
        files[path] = files[path][:m.end()] + '\n' + line + files[path][m.end():]
    if rule == 'takers':
        append_to('Module.publishKept', '  Internal.withNativeLock file do pure ()')
    elif rule in ('native-waits', 'native-native'):
        planted = 'fetchNativeFiles oFiles' if rule == 'native-waits' else 'buildO libFile oFiles[0]!'
        path, _ = decls['buildStaticLib']
        new = files[path].replace('(compileStaticLib libFile oFiles ar thin)',
                                  f'(compileStaticLib libFile oFiles ar thin *> {planted})', 1)
        if new == files[path]:
            raise SystemExit(f'UNKNOWN: cannot plant {rule} into buildStaticLib')
        files[path] = new
    elif rule == 'slot-waits':
        append_to('Module.publishKept', '  discard <| withBuildSlot (fetchNativeFiles #[])')
    elif rule == 'reviewed':
        path, _ = decls['Module.publishKept']
        files[path] += ('\ndef plantedPublication (file : FilePath) : JobM Unit :=\n'
                        '  withNativePublication file (pure ())\n')
    return files


def main():
    if len(sys.argv) != 2:
        raise SystemExit(__doc__)
    files = read_sources(sys.argv[1])
    bad, seen = census(files)
    print('census:', ', '.join(f'{k} {v}' for k, v in seen.items()))
    failed = False
    if not files or 0 in seen.values():
        print('FAILURE: UNKNOWN: the census found nothing to check in', sys.argv[1])
        failed = True
    for rule, items in bad.items():
        for item in items:
            print(f'FAILURE: {rule}: {item}')
            failed = True
    decls = parse(files)
    for rule in bad:
        planted, _ = census(plant(files, decls, rule))
        if planted[rule]:
            print(f'control {rule}: fires on a planted violation')
        else:
            print(f'FAILURE: UNKNOWN: rule {rule} did not fire on a planted violation')
            failed = True
    if failed:
        sys.exit(1)
    print('ROW census ok: last check reached')


if __name__ == '__main__':
    main()
