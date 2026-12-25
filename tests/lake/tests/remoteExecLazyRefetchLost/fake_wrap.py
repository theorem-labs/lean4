#!/usr/bin/env python3
"""The fake service (`../remoteExec/fake_lean_remote.py`, all of its knobs) with one more:

  REVIEW_LOSE   `SUFFIX`: each `materialize` that names a path ending with SUFFIX is counted, across this store's fake
                processes (`<FAKE_CAS>.review-lose`). The first writes that file with the last byte of its blob changed and
                answers as if it wrote the blob (a transfer that corrupted it); every later one deletes the blob from the
                store, answers UNAVAILABLE with `missing` naming its digest, as FAKE_MATERIALIZE_FAIL=UNAVAILABLE:SUFFIX
                does (a service that lost the blob), and creates `<FAKE_CAS>.review-lost`. The other files of a request
                are materialized as the fake does.
  REVIEW_LOSE_REFETCH_OK `1`: the later ones are answered as the fake answers them (a refetch gets the bytes).
  REVIEW_NATIVE_REPLAY  `same` records the native producer replay, `flip` changes only its returned executable bit.
"""
import fcntl
import importlib.util
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location(
    'fake_lean_remote', os.path.join(HERE, '..', 'remoteExec', 'fake_lean_remote.py'))
fake = importlib.util.module_from_spec(spec)
sys.modules['fake_lean_remote'] = fake
spec.loader.exec_module(fake)
plain_materialize = fake.materialize
plain_respond = fake.respond


def count(path):
    with open(path, 'a+') as f:
        fcntl.flock(f, fcntl.LOCK_EX)
        f.write('m\n')
        f.flush()
        f.seek(0)
        return len(f.read().splitlines())


def materialize(p):
    suffix = os.environ.get('REVIEW_LOSE')
    matching = [f for f in p['files'] if suffix and f['path'].endswith(suffix)]
    if not matching:
        return plain_materialize(p)
    fake.check_down()
    state = os.path.normpath(fake.CAS)
    n = count(state + '.review-lose')
    if n > 1 and os.environ.get('REVIEW_LOSE_REFETCH_OK') == '1':
        result = plain_materialize(p)
        open(state + '.review-refetched', 'a').close()
        return result
    if n > 1:
        f = matching[0]
        try:
            os.remove(fake.blob_path(f['digest']))
        except FileNotFoundError:
            pass
        open(state + '.review-lost', 'a').close()
        raise fake.Err('UNAVAILABLE', f"materializing {f['path']}: the build service no longer holds {f['digest']}",
                       [f['digest']])
    written = nbytes = 0
    for f in matching:
        data = bytearray(open(fake.blob_path(f['digest']), 'rb').read())
        data[-1] ^= 1
        os.makedirs(os.path.dirname(f['path']), exist_ok=True)
        tmp = fake.tmp_name(f['path'])
        with open(tmp, 'wb') as out:
            out.write(data)
        os.chmod(tmp, 0o555 if f.get('executable') else 0o444)
        os.replace(tmp, f['path'])
        written += 1
        nbytes += len(data)
    others = [f for f in p['files'] if f not in matching]
    res = plain_materialize(dict(p, files=others)) if others else {'written': 0, 'present': 0, 'bytes': 0}
    return {'written': res['written'] + written, 'present': res['present'], 'bytes': res['bytes'] + nbytes}


def respond(req, greeted, skip_cache=False):
    reply = plain_respond(req, greeted, skip_cache)
    mode = os.environ.get('REVIEW_NATIVE_REPLAY')
    if not mode or req['method'] != 'run':
        return reply
    params = req['params']
    if params['target'] == 'T.A:dynlib' and reply.get('error', {}).get('missing'):
        fake.append(fake.LOG, {'nativeIdentity': 'missing', 'reply': reply})
    if params['target'] == 'T.A:c.o.export' and params.get('skipCacheLookup') and 'result' in reply:
        before = reply['result']
        sent = before
        if (mode == 'flip' and before['exitCode'] == 0 and len(before.get('outputs') or []) == 1
                and fake.once('native-identity', 'A')):
            output, = before['outputs']
            sent = dict(before, outputs=[dict(output, executable=not output['executable'])])
        fake.append(fake.LOG, {'nativeIdentity': 'replay', 'id': req['id'], 'before': before, 'sent': sent})
        return dict(reply, result=sent)
    return reply


fake.respond = respond
fake.materialize = materialize

if __name__ == '__main__':
    sys.exit(fake.main())
