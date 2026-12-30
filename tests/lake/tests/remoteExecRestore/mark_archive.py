#!/usr/bin/env python3
"""mark_archive.py [--olean] MAPPING OUT: writes to OUT the archive that the shared cache's mapping file MAPPING names,
with `"fromRemoteCache": true` added to the trace that it holds, or with `--olean`, with the trace's `.olean`
descriptor naming another hash than the `.olean` file that the archive holds.

mark_archive.py --publish MAPPING ARCHIVE HASH: puts ARCHIVE, whose Lake hash is HASH, into the shared cache's store
under its SHA-256, and makes the mapping file MAPPING name it in place of the archive that it named.

Either archive stands for one packed outside Lake: leantar's pack keeps only a trace's `schemaVersion`, `depHash`,
`log` and `outputs`, but its unpack writes every key of a trace that the archive holds as JSON.

The archive's trace entry (after the trace's file name and a NUL, up to the `.olean` entry) is replaced with a JSON
entry: a zero byte, the length of a zstd frame (little-endian u64) and the frame. The helper unpacks both archives with
the toolchain's leantar and checks that only the trace changed, as intended; otherwise it fails with the layout.

mark_archive.py --outside ARCHIVE OUT DIR TRACE: writes to OUT the build archive ARCHIVE (a gzip'd tar, as `lake pack`
writes it) with two more members that name files in DIR, an absolute path outside the build directory: the symbolic
link `./lib/lean/T/Linked.trace` to DIR/linked.trace, and a regular file whose member name is DIR/named.trace, with the
content of the file TRACE.

mark_archive.py --first|--last ARCHIVE OUT DIR: writes to OUT the build archive ARCHIVE with its directory member DIR
and the members under it before (with DIR's parent directories) or after its other members, each part in ARCHIVE's
order. GNU tar sets an unpacked directory's mode once it unpacks a member outside that directory, so DIR's members
stay together after DIR, as `lake pack` writes them.

mark_archive.py --add ARCHIVE OUT NAME FILE: writes to OUT the build archive ARCHIVE with one more regular member,
last: NAME, with the content of the file FILE.

mark_archive.py --link|--symlink ARCHIVE OUT NAME TARGET: writes to OUT the build archive ARCHIVE with one more member,
last: NAME, a hard link to TARGET, a path in the build directory, or a symbolic link to TARGET.

mark_archive.py --dir ARCHIVE OUT DIR MODE: writes to OUT the build archive ARCHIVE with one more member, last: the
directory DIR, with the octal mode MODE. GNU tar gives DIR that mode once it unpacks a member outside DIR (see
`--first`), so the members added after DIR are unpacked into it even when MODE lacks its user's write or search
permission.

mark_archive.py --rename ARCHIVE OUT NAME NEW: writes to OUT the build archive ARCHIVE with its member NAME named NEW.
"""
import hashlib, io, json, shutil, struct, subprocess, sys, tarfile, tempfile
from pathlib import Path

LEANTAR = Path(subprocess.check_output(['lean', '--print-prefix'], text=True).strip()) / 'bin' / 'leantar'


def zstd_frame(data):
    """One zstd frame of `data`, with its content size: Python 3.14's `compression.zstd`, or else the `zstd` program on
    a file, since an older Python (3.12 on GitHub's ubuntu-24.04-arm image) has no such module."""
    try:
        from compression import zstd
    except ImportError:
        with tempfile.TemporaryDirectory() as d:
            (Path(d) / 'f').write_bytes(data)
            return subprocess.run(['zstd', '-q', '-c', Path(d) / 'f'], stdout=subprocess.PIPE, check=True).stdout
    return zstd.compress(data)


def unpack(archive):
    """Each file that `archive` holds, by name, as `leantar -x -j -` writes it with the input hash 0."""
    with tempfile.TemporaryDirectory() as d:
        dirs = [Path(d) / 'lib', Path(d) / 'ir']
        for p in dirs:
            p.mkdir()
        spec = json.dumps([{'file': str(archive), 'hash': '0' * 16}])
        subprocess.run([LEANTAR, '-C', dirs[0], '-C', dirs[1], '-x', '-j', '-'], input=spec, text=True, check=True)
        return {p.name: p.read_bytes() for base in dirs for p in base.iterdir()}


def other_olean(trace):
    """`trace` with its `.olean` descriptor (the first of `outputs.o`) naming another hash: its first digit changed."""
    descr = trace['outputs']['o'][0]
    digit = '1' if descr[0] == '0' else '0'
    oleans = [digit + descr[1:]] + trace['outputs']['o'][1:]
    return dict(trace, outputs=dict(trace['outputs'], o=oleans))


def rewrite(mapping, out, olean):
    sha, = json.loads(mapping.read_text())['sha256'].values()
    archive = mapping.parent.parent / 'a' / f'{sha}.art'
    data = archive.read_bytes()
    name_end = data.find(b'.trace\0') + len(b'.trace')
    name_start = name_end
    while name_start > 0 and 0x20 < data[name_start - 1] < 0x7f:
        name_start -= 1
    name = data[name_start:name_end]
    entry_end = data.find(b'\0' + name[:-len(b'.trace')] + b'.olean\0', name_end)

    def fail(why):
        sys.exit(f'{mapping}: {why}; first 64 bytes {data[:64].hex()}, trace name {name!r}, trace entry '
                 f'{name_end + 1}..{entry_end}')

    if name_end < len(b'.trace') or entry_end < 0:
        fail('no trace entry before an `.olean` entry')
    files = unpack(archive)
    trace = json.loads(files.pop(name.decode()))
    if 'fromRemoteCache' in trace:
        fail('the trace has the mark already')
    expected = other_olean(trace) if olean else dict(trace, fromRemoteCache=True)
    written = dict(expected)
    del written['depHash']
    frame = zstd_frame(json.dumps(written, separators=(',', ':')).encode())
    out.write_bytes(data[:name_end + 1] + b'\0' + struct.pack('<Q', len(frame)) + frame + data[entry_end:])
    got = unpack(out)
    got_trace = json.loads(got.pop(name.decode()))
    if got != files or got_trace != expected:
        fail(f'the rewritten archive unpacks to other files or trace: {got_trace}')
    what = "another hash in its `.olean` descriptor" if olean else 'the shared-cache mark'
    print(f'{out} is the archive of {mapping} with {what} in its trace {name.decode()}')


def publish(mapping, archive, lake_hash):
    m = json.loads(mapping.read_text())
    (old, _), = m['sha256'].items()
    new = f'{lake_hash}.{old.split(".", 1)[1]}'
    sha = hashlib.sha256(archive.read_bytes()).hexdigest()
    shutil.copyfile(archive, mapping.parent.parent / 'a' / f'{sha}.art')
    data = json.dumps(m['data'])
    if old not in data:
        sys.exit(f'{mapping}: its data does not name {old}: {data}')
    m['data'] = json.loads(data.replace(old, new))
    m['sha256'] = {new: sha}
    mapping.write_text(json.dumps(m, separators=(',', ':')))
    print(f'{mapping} names {new}, SHA-256 {sha}, in place of {old}')


def append(archive, out, *members):
    """Writes to `out` the archive `archive` with `members`, each a `TarInfo` and its content or `None`, last."""
    with tarfile.open(archive) as src, tarfile.open(out, 'w:gz') as dst:
        for member in src.getmembers():
            dst.addfile(member, src.extractfile(member) if member.isfile() else None)
        for member, content in members:
            if content is not None:
                member.size = len(content)
            dst.addfile(member, None if content is None else io.BytesIO(content))


def outside(archive, out, d, trace):
    if not d.is_absolute():
        sys.exit(f'{d}: not an absolute path')
    link = tarfile.TarInfo('./lib/lean/T/Linked.trace')
    link.type, link.linkname = tarfile.SYMTYPE, str(d / 'linked.trace')
    named = tarfile.TarInfo(str(d / 'named.trace'))
    append(archive, out, (link, None), (named, trace.read_bytes()))
    print(f'{out} is {archive} with the members {link.name} -> {link.linkname} and {named.name}, a copy of {trace}')


def add(archive, out, name, file):
    append(archive, out, (tarfile.TarInfo(name), file.read_bytes()))
    print(f'{out} is {archive} with the member {name}, a copy of {file}')


def link(archive, out, name, target, kind):
    member = tarfile.TarInfo(name)
    member.type, member.linkname = kind, target
    append(archive, out, (member, None))
    what = 'a hard link' if kind == tarfile.LNKTYPE else 'a symbolic link'
    print(f'{out} is {archive} with the member {name}, {what} to {target}')


def add_dir(archive, out, name, mode):
    member = tarfile.TarInfo(name)
    member.type, member.mode = tarfile.DIRTYPE, int(mode, 8)
    append(archive, out, (member, None))
    print(f'{out} is {archive} with the directory member {name}, mode {mode}')


def rename(archive, out, name, new):
    with tarfile.open(archive) as src, tarfile.open(out, 'w:gz') as dst:
        members = src.getmembers()
        if name not in (m.name for m in members):
            sys.exit(f'{archive}: no member {name}')
        for member in members:
            content = src.extractfile(member) if member.isfile() else None
            if member.name == name:
                member.name = new
            dst.addfile(member, content)
    print(f'{out} is {archive} with its member {name} named {new}')


def reorder(archive, out, d, first):
    def moved(m):
        name = m.name.rstrip('/')
        return name == d or name.startswith(d + '/') or first and m.isdir() and d.startswith(name + '/')

    with tarfile.open(archive) as src:
        members = src.getmembers()
        if not any(m.isdir() and m.name.rstrip('/') == d for m in members):
            sys.exit(f'{archive}: no directory member {d}')
        part = [m for m in members if moved(m)]
        rest = [m for m in members if not moved(m)]
        with tarfile.open(out, 'w:gz') as dst:
            for member in part + rest if first else rest + part:
                dst.addfile(member, src.extractfile(member) if member.isfile() else None)
    print(f'{out} is {archive} with {d} and the members under it {"first" if first else "last"}')


def main():
    args = sys.argv[1:]
    if args[:1] == ['--publish']:
        mapping, archive, lake_hash = args[1:]
        publish(Path(mapping), Path(archive), lake_hash)
        return
    if args[:1] == ['--outside']:
        archive, out, d, trace = map(Path, args[1:])
        outside(archive, out, d, trace)
        return
    if args[:1] in (['--first'], ['--last']):
        archive, out, d = args[1:]
        reorder(Path(archive), Path(out), d, args[0] == '--first')
        return
    if args[:1] == ['--add']:
        archive, out, name, file = args[1:]
        add(Path(archive), Path(out), name, Path(file))
        return
    if args[:1] in (['--link'], ['--symlink']):
        archive, out, name, target = args[1:]
        link(Path(archive), Path(out), name, target, tarfile.LNKTYPE if args[0] == '--link' else tarfile.SYMTYPE)
        return
    if args[:1] == ['--dir']:
        archive, out, d, mode = args[1:]
        add_dir(Path(archive), Path(out), d, mode)
        return
    if args[:1] == ['--rename']:
        archive, out, name, new = args[1:]
        rename(Path(archive), Path(out), name, new)
        return
    olean = args[:1] == ['--olean']
    mapping, out = map(Path, args[1:] if olean else args)
    rewrite(mapping, out, olean)


if __name__ == '__main__':
    main()
