import hashlib
import json
from pathlib import Path
import stat
import sys


def read(path):
    return json.loads(Path(path).read_text())


def identity(path):
    meta = path.stat()
    sha = hashlib.sha256(path.read_bytes()).hexdigest()
    return dict(digest=f'{sha}/{meta.st_size}', device=meta.st_dev, inode=meta.st_ino,
                mode=stat.S_IMODE(meta.st_mode), mtime_ns=meta.st_mtime_ns)


def snapshot(tree, cache):
    obj = Path(tree) / '.lake/build/ir/T/A.c.o.export'
    trace = Path(str(obj) + '.trace')
    data = read(trace)
    desc = data['outputs']
    mappings = {}
    for path in sorted((Path(cache) / 'outputs').rglob('*.json')):
        mapping = read(path)
        if mapping['data'] == desc:
            mappings[path.stem] = dict(record=mapping['remote'], file=identity(path))
    assert data['depHash'] in mappings, (data['depHash'], mappings)
    record = data['remote']
    assert mappings[data['depHash']]['record'] == record, (data, mappings)
    obj_id = identity(obj)
    blob = identity(Path(cache) / 'artifacts' / desc)
    assert obj_id['digest'] == blob['digest'] == record['outputs']['o']['digest'], (obj_id, blob, record)
    assert bool(obj_id['mode'] & 0o111) == record['outputs']['o']['executable'], (obj_id, record)
    return dict(key=data['depHash'], record=record, obj=obj_id, blob=blob,
                trace=identity(trace), hash=identity(Path(str(obj) + '.hash')), mappings=mappings)


def check(mode, verdict, tree, before_path, after_path, request_path, log_path, status):
    before, after = read(before_path), read(after_path)
    original = before['record']
    output = original['outputs']['o']
    assert output['executable'] is False, output
    rows = [json.loads(line) for line in Path(request_path).read_text().splitlines()]
    runs = [row for row in rows if row.get('method') == 'run']
    missing, = [row['reply'] for row in rows if row.get('nativeIdentity') == 'missing']
    replay, = [row for row in rows if row.get('nativeIdentity') == 'replay']
    assert missing['id'] == runs[0]['id'] and runs[0]['params']['target'] == 'T.A:dynlib', runs
    assert missing['error']['code'] == 'UNAVAILABLE' and missing['error']['missing'] == [output['digest']], missing
    assert any(i.get('digest') == output['digest'] and i.get('executable') is False
               for i in runs[0]['params']['inputs']), runs[0]
    assert replay['id'] == runs[1]['id'] and runs[1]['params']['target'] == 'T.A:c.o.export', runs
    assert runs[1]['params'].get('skipCacheLookup') is True, runs[1]
    actual = replay['before']
    result_out, = actual['outputs']
    assert actual['exitCode'] == 0 and actual['cached'] is False, actual
    assert actual['action'] == original['action'], (actual, original)
    assert result_out == dict(output, rel=runs[1]['params']['outputs'][0]), (result_out, output)
    sent = dict(actual, outputs=[dict(result_out, executable=(mode == 'flip'))])
    assert replay['sent'] == sent, replay
    print(f'armed {mode}: action {actual["action"]}, object {output["digest"]}, '
          f'executable {output["executable"]} -> {sent["outputs"][0]["executable"]}')

    files = [file for row in rows if row.get('method') == 'materialize' for file in row['params']['files']]
    transfers = [file for file in files if Path(file['path']).name == 'A.c.o.export']
    lib_name = Path(runs[0]['params']['outputs'][0]).name
    lib = Path(tree) / '.lake/build/lib/lean' / lib_name
    lib_trace = Path(str(lib) + '.trace')
    if mode == 'flip' and verdict == 'reject':
        assert status == '1' and len(runs) == 2, (status, runs)
        assert f'the original native action did not recover {output["digest"]}' in Path(log_path).read_text(), log_path
        assert not transfers and not any(Path(f['path']).name == lib_name for f in files), files
        assert before == after, (before, after)
        assert not lib.exists() and not lib_trace.exists(), lib
        print('rejected before materialization; canonical object and cache record unchanged')
    else:
        assert status == '0' and len(runs) == 3 and runs[2]['params']['target'] == 'T.A:dynlib', (status, runs)
        transfer, = transfers
        assert transfer['digest'] == output['digest'] and transfer['executable'] == (mode == 'flip'), transfer
        assert lib.is_file() and lib_trace.is_file(), lib
        assert after['key'] == before['key'] and after['record']['action'] == original['action'], after
        assert after['record']['outputs']['o'] == dict(output, executable=(mode == 'flip')), after
        print('recovered unchanged reply' if mode == 'same' else 'unguarded replay published the wrong executable bit')


if sys.argv[1] == 'snapshot':
    print(json.dumps(snapshot(*sys.argv[2:]), indent=2, sort_keys=True))
elif sys.argv[1] == 'check':
    check(*sys.argv[2:])
else:
    raise SystemExit('expected snapshot or check')
