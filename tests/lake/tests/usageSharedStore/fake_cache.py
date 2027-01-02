#!/usr/bin/env python3
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

"""A fake Cloud Storage bucket for the shared usage store (`usage/v1`) of `test.sh`.

Serves the objects under `--root` by their URL paths (`/<bucket>/<name>`), with
the parts of Cloud Storage's XML API that Lake's shared store relies on, in the
style of `../cacheTransfer/server.py`:

- Each object has a generation, which every write gives a new value, a
  metageneration, which a write sets to 1 and a metadata-only update (`PATCH`)
  raises, and the time of its last write. `GET` and `PUT` answers carry the two
  generations (`x-goog-generation`, `x-goog-metageneration`).
- A `PUT` or `DELETE` with `x-goog-if-generation-match: G` acts only if the
  object has generation G (0: the object does not exist), and one with
  `x-goog-if-metageneration-match: M` only if it has metageneration M;
  otherwise the answer is 412 and nothing changes.
- A `PUT` with `x-goog-copy-source: <bucket>/<name>` copies that object into a
  new generation. A copy of an object onto itself is a metadata update, as in
  Cloud Storage: with or without `x-goog-metadata-directive: REPLACE`, it keeps
  the object's bytes, generation and write time, and raises its metageneration.
- `GET /<bucket>?prefix=P&marker=M` lists the objects whose names start with P
  and sort after M, as `ListBucketResult` XML with each object's `Key`,
  `Generation`, `MetaGeneration`, `Size` and `LastModified`, at most 1000 (the
  fault `pageSize` sets fewer) a page, with `IsTruncated` and `NextMarker`.
- Every request is checked against `--policy`, a JSON file read on each request:
  `{"tokens": {TOKEN: IDENTITY}, "anonymous": IDENTITY}`, where an IDENTITY is
  `{"name": N, "read": [PREFIX...], "write": [PREFIX...], "delete": [PREFIX...]}`
  (prefixes of object paths `<bucket>/<name>`, without the leading `/`; a
  listing needs `read` on `<bucket>/<prefix>`). A bearer token the policy does
  not list gets 401; an identity that may not act on the path gets 403.
- `--faults`, a JSON file read on each request, injects faults:
  `{"race": {PATH: [NAME, COUNT]}}` makes each of the next COUNT conditional
  `PUT`s of the index PATH lose a race: another writer first puts NAME first in
  the index (a JSON array of names), so the precondition fails with 412;
  `{"win": {PATH: [BODY, COUNT]}}` makes each of the next COUNT conditional
  `PUT`s of PATH lose to another writer that first writes BODY (a string) as
  the whole object, so the precondition fails with 412 and BODY stays;
  `{"status": {PATH: CODE}}` answers each request for PATH with CODE;
  `{"readStatus": {PATH: CODE}}` answers each `GET` of PATH with CODE;
  `{"pageSize": N}` lists at most N objects a page.

Each request is logged to stdout as `<METHOD> <path> -> <status> who=<name>`.
The port it listens on (on 127.0.0.1) is written to `--port-file`.
"""

import argparse
import json
import os
import sys
import threading
import time
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from urllib.parse import parse_qs, unquote, urlparse
from xml.sax.saxutils import escape

ROOT = "."
POLICY = None
FAULTS = None
LOCK = threading.Lock()
LOG_LOCK = threading.Lock()
# path -> [generation, metageneration, time of the last write]
META = {}
LAST_GENERATION = [1792925620545348]


def read_json(path, default):
    if path is None:
        return default
    try:
        with open(path) as f:
            return json.load(f)
    except FileNotFoundError:
        return default


def new_generation():
    LAST_GENERATION[0] += 1
    return LAST_GENERATION[0]


def meta(path):
    """The generations and write time of the object at `path` (which exists); the caller holds `LOCK`."""
    if path not in META:
        META[path] = [new_generation(), 1, time.time()]
    return META[path]


def written(path):
    """Records a write of the object at `path`; the caller holds `LOCK`."""
    META[path] = [new_generation(), 1, time.time()]


def utc(t):
    return time.strftime("%Y-%m-%dT%H:%M:%S", time.gmtime(t)) + ".%03dZ" % int((t % 1) * 1000)


class Handler(BaseHTTPRequestHandler):
    protocol_version = "HTTP/1.1"

    def log_request(self, code="-", size="-"):
        pass

    def log_message(self, format, *args):
        pass

    def respond(self, status, body=b"", headers=None):
        with LOG_LOCK:
            sys.stdout.write("%s %s -> %s who=%s\n" % (self.command, urlparse(self.path).path, status, self.who))
            sys.stdout.flush()
        self.send_response(status)
        self.send_header("Content-Length", str(len(body)))
        for name, value in (headers or {}).items():
            self.send_header(name, value)
        self.end_headers()
        self.wfile.write(body)

    def object_path(self):
        """The object's path below the root, or `None` for one that could leave it."""
        parts = [unquote(p) for p in urlparse(self.path).path.split("/") if p]
        if not parts or any(p in (os.curdir, os.pardir) for p in parts):
            return None
        return "/".join(parts)

    def identity(self):
        """The policy's identity of the request, or `None` for a token it does not list."""
        policy = read_json(POLICY, {"tokens": {}, "anonymous": {"name": "anonymous", "read": [""]}})
        auth = self.headers.get("Authorization")
        if auth is None:
            return policy.get("anonymous", {"name": "anonymous"})
        if not auth.startswith("Bearer "):
            return None
        return policy.get("tokens", {}).get(auth[len("Bearer "):])

    def allowed(self, ident, action, path):
        return any(path.startswith(p) for p in ident.get(action, []))

    def body(self):
        n = int(self.headers.get("Content-Length", "0"))
        return self.rfile.read(n) if n else b""

    def prelude(self, action, path):
        """Checks the identity and the faults of an action on `path`: whether the request goes on."""
        self.who = "-"
        if path is None:
            self.respond(400)
            return False
        ident = self.identity()
        if ident is None:
            self.who = "invalid"
            self.respond(401)
            return False
        self.who = ident.get("name", "?")
        code = read_json(FAULTS, {}).get("status", {}).get(path)
        if code is not None:
            self.respond(int(code))
            return False
        if not self.allowed(ident, action, path):
            self.respond(403, b"<Error><Code>AccessDenied</Code></Error>")
            return False
        self.ident = ident
        return True

    def preconditions(self, path, exists):
        """Whether the request's generation and metageneration preconditions hold; the caller holds `LOCK`."""
        gen = self.headers.get("x-goog-if-generation-match")
        mgen = self.headers.get("x-goog-if-metageneration-match")
        if gen is not None:
            current = meta(path)[0] if exists else 0
            if int(gen) != current:
                return False
        if mgen is not None:
            if not exists or int(mgen) != meta(path)[1]:
                return False
        return True

    def lose_race(self, path, file):
        """With a `race` fault for `path`, another writer puts its name first in the index; with a `win` fault, another
        writer puts its whole object; the caller holds `LOCK`."""
        if self.headers.get("x-goog-if-generation-match") is None:
            return
        faults = read_json(FAULTS, {})
        race = faults.get("race", {}).get(path)
        win = faults.get("win", {}).get(path)
        if win and win[1] > 0:
            body, count = win
            faults["win"][path] = [body, count - 1]
            with open(FAULTS, "w") as f:
                json.dump(faults, f)
            os.makedirs(os.path.dirname(file), exist_ok=True)
            with open(file, "w") as f:
                f.write(body)
            written(path)
            return
        if not race or race[1] <= 0:
            return
        name, count = race
        faults["race"][path] = [name, count - 1]
        with open(FAULTS, "w") as f:
            json.dump(faults, f)
        try:
            with open(file) as f:
                names = json.load(f)
        except FileNotFoundError:
            names = []
        names = [name] + [n for n in names if n != name]
        os.makedirs(os.path.dirname(file), exist_ok=True)
        with open(file, "w") as f:
            json.dump(names[:16], f, separators=(",", ":"))
        written(path)

    def headers_of(self, path):
        g, m, _ = meta(path)
        return {"x-goog-generation": str(g), "x-goog-metageneration": str(m)}

    def list_objects(self, bucket, query):
        """A page of the listing of `bucket` (`GET /<bucket>?prefix=…`)."""
        prefix = query.get("prefix", [""])[0]
        marker = query.get("marker", [""])[0]
        if not self.prelude("read", "%s/%s" % (bucket, prefix)):
            return
        size = int(read_json(FAULTS, {}).get("pageSize", 1000))
        base = os.path.join(ROOT, bucket)
        keys = []
        for dirpath, _, files in os.walk(base):
            for f in files:
                key = os.path.relpath(os.path.join(dirpath, f), base)
                if key.startswith(prefix) and key > marker and ".tmp" not in f:
                    keys.append(key)
        keys.sort()
        page, truncated = keys[:size], len(keys) > size
        items = []
        with LOCK:
            for key in page:
                path = "%s/%s" % (bucket, key)
                try:
                    st = os.stat(os.path.join(base, key))
                except FileNotFoundError:
                    continue
                g, m, t = meta(path)
                items.append(
                    "<Contents><Key>%s</Key><Generation>%d</Generation><MetaGeneration>%d</MetaGeneration>"
                    "<LastModified>%s</LastModified><Size>%d</Size></Contents>" % (escape(key), g, m, utc(t), st.st_size))
        xml = ("<?xml version='1.0' encoding='UTF-8'?><ListBucketResult><Name>%s</Name><Prefix>%s</Prefix>"
               "<Marker>%s</Marker><IsTruncated>%s</IsTruncated>%s%s</ListBucketResult>") % (
            escape(bucket), escape(prefix), escape(marker), "true" if truncated else "false",
            "<NextMarker>%s</NextMarker>" % escape(page[-1]) if truncated and page else "", "".join(items))
        self.respond(200, xml.encode(), {"Content-Type": "application/xml"})

    def do_GET(self):
        self.who = "-"
        url = urlparse(self.path)
        query = parse_qs(url.query)
        path = self.object_path()
        if path is not None and "/" not in path and "prefix" in query:
            return self.list_objects(path, query)
        if not self.prelude("read", path):
            return
        code = read_json(FAULTS, {}).get("readStatus", {}).get(path)
        if code is not None:
            self.respond(int(code))
            return
        file = os.path.join(ROOT, path)
        with LOCK:
            try:
                with open(file, "rb") as f:
                    data = f.read()
            except (FileNotFoundError, IsADirectoryError):
                self.respond(404, b"<Error><Code>NoSuchKey</Code></Error>")
                return
            headers = self.headers_of(path)
        headers["Content-Type"] = "application/octet-stream"
        self.respond(200, data, headers)

    def do_PUT(self):
        path = self.object_path()
        data = self.body()
        if not self.prelude("write", path):
            return
        file = os.path.join(ROOT, path)
        source = self.headers.get("x-goog-copy-source")
        if source is not None:
            source = unquote(source).lstrip("/")
            if not self.allowed(self.ident, "read", source):
                self.respond(403, b"<Error><Code>AccessDenied</Code></Error>")
                return
        with LOCK:
            self.lose_race(path, file)
            exists = os.path.isfile(file)
            if not self.preconditions(path, exists):
                self.respond(412, b"<Error><Code>PreconditionFailed</Code></Error>")
                return
            if source is not None and source == path:
                if not exists:
                    self.respond(404, b"<Error><Code>NoSuchKey</Code></Error>")
                    return
                meta(path)[1] += 1
                headers = self.headers_of(path)
                self.respond(200, b"<CopyObjectResult/>", headers)
                return
            if source is not None:
                try:
                    with open(os.path.join(ROOT, source), "rb") as f:
                        data = f.read()
                except FileNotFoundError:
                    self.respond(404, b"<Error><Code>NoSuchKey</Code></Error>")
                    return
            os.makedirs(os.path.dirname(file), exist_ok=True)
            tmp = "%s.%d.tmp" % (file, threading.get_ident())
            with open(tmp, "wb") as f:
                f.write(data)
            os.replace(tmp, file)
            written(path)
            headers = self.headers_of(path)
        self.respond(200, b"<CopyObjectResult/>" if source is not None else b"", headers)

    def do_PATCH(self):
        path = self.object_path()
        self.body()
        if not self.prelude("write", path):
            return
        file = os.path.join(ROOT, path)
        with LOCK:
            if not os.path.isfile(file):
                self.respond(404)
                return
            if not self.preconditions(path, True):
                self.respond(412)
                return
            meta(path)[1] += 1
            headers = self.headers_of(path)
        self.respond(200, b"", headers)

    def do_DELETE(self):
        path = self.object_path()
        if not self.prelude("delete", path):
            return
        file = os.path.join(ROOT, path)
        with LOCK:
            if not os.path.isfile(file):
                self.respond(404)
                return
            if not self.preconditions(path, True):
                self.respond(412)
                return
            os.remove(file)
            META.pop(path, None)
        self.respond(204)


class Server(ThreadingHTTPServer):
    daemon_threads = True


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--root", required=True)
    parser.add_argument("--port-file", required=True)
    parser.add_argument("--policy")
    parser.add_argument("--faults")
    args = parser.parse_args()
    global ROOT, POLICY, FAULTS
    ROOT, POLICY, FAULTS = args.root, args.policy, args.faults
    server = Server(("127.0.0.1", 0), Handler)
    tmp = args.port_file + ".tmp"
    with open(tmp, "w") as f:
        f.write(str(server.server_address[1]))
    os.replace(tmp, args.port_file)
    server.serve_forever()


if __name__ == "__main__":
    main()
