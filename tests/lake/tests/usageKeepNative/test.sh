#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# A keep of a compile that loaded native code, restored by its key (LINUX-2693). The toolchain's stamp in the key names the
# compiler and not Lake, and another Lake may judge the libraries by other rules. So the keep names the Lake that made it
# (`Lake.UsageKeep.lake?`, in the trace and in each mapping), and that Lake alone takes the outputs (`Lake.usageKeepCurrent`,
# which every route asks). Both modules of the package load the plugin `P`. "The other Lake" is that of a copy of the toolchain, with one byte more at the end of `libLake_shared.so` and
# the manifest's line for it: the same compiler, and a Lake that does the same under another digest. Rows:
# - archive: machine A keeps T.B, and pushes it to the shared remote cache. A machine that shares A's store and has an empty
#   tree and no mapping restores T.B from the archive with this Lake and decides nothing; with the other Lake it restores
#   T.A, which was compiled, and decides T.B itself, which that Lake then keeps under its own name.
# - promotion: Lake's cache holds a promotion of T.A to the build service that a keep wrote. A tree whose own T.A has no
#   service record restores it, with no request for T.A, with this Lake; with the other Lake it sends T.A. The test writes the
#   keep into the promotion's mapping and record, as ../remoteExecPublishUnit does. Nor does this Lake restore a promotion
#   whose record does not say what its compile loaded.
# - old: an earlier Lake wrote the keep's Lake into the read record, as the line `kept by <digest>` of `loads`, and `kept`
#   where the compile loaded no native code. The mapping of a keep of T.B gets that form. This Lake restores T.B, and the
#   other Lake decides it. A `platformIndependent` T.B kept with no plugin is restored where there is none, is replayed by
#   the next build, and is decided once a plugin is added. `reads.json` of a keep is now the compile's own, byte for byte.
#   A restored keep of T.B that `lake pack` packs is replayed where `lake unpack` puts it by this Lake, and decided by the
#   other Lake, in both forms: the trace in the archive has the keep, as it has the commit.
# - rest: in service mode, with a user's default of a Lake cache that is read and not written, the bytes of P's library
#   change and its `.hash` file stays. Lake compares them with the library's trace (`SavedTrace.fileUpToDate`) and makes it
#   again. Then the `.hash` file alone gives another hash. Lake takes the trace's (`SavedTrace.fileArtifact?`), so a build with
#   nothing to do compiles nothing and writes the `.hash` file from the trace. A Lake that takes the `.hash` file's
#   leaves it wrong.
# - independent: with `platformIndependent = true` the key of T.A leaves the plugin out, so another plugin gives the same key.
#   A tree whose plugin has other code compiles T.A, where one with the same plugin restores it: from the artifacts in Lake's
#   cache, and from the module's own archive. The archive row does so for the shared remote cache, and the promotion row for
#   a promotion.
# - kept: with `platformIndependent = true` the module's own trace leaves the plugin out for the outputs of a compile, and not
#   for those of a keep, since the decision that kept them compared it. T.B is kept with no plugin, and then a plugin is
#   added: T.B is decided again. So is a T.B that was kept with the plugin, once the plugin has other code. The same holds
#   where `lake unpack` puts the kept T.B, its record and its trace into another tree: T.B is replayed where that tree has no
#   plugin, and decided where it has one.
# - output: no keep. The plugin of T.A gets other code, and one build, with `-o`, compiles T.A again. The build starts from a
#   record that no longer holds, whose key no other build has, and saves T.A under the key that every later build computes. The
#   `-o` entry has that key, and no warning says that another build replaced the outputs.
# A keep's outputs count only under the store and the control generation of the keep (../usageKeepPush, `restore-own-store`),
# so the machines and trees of the rows `archive`, `old` and `kept` share one store (`share_store`).
# Controls: a Lake whose `usageKeepCurrent` does not compare the keep's Lake fails the lines of the other Lake in the rows
# `archive` and `promotion`, and in the row `old` the one of the unpacked `new`, whose keep has today's form. One whose
# `loadsHold` always answers true fails the four lines of another plugin where a key restores T.A, the three of the row `kept`,
# and in the row `old` those of the other Lake where the keep has the earlier form, and of the added plugin;
# `cachedReadsRefusal?` still refuses the record that does not say what was loaded. A Lake without that refusal fails its line
# alone. One that leaves the libraries out of a restore as the module's own trace does (`ownTrace`) fails the four alone. One
# whose own trace takes a keep for a compile (`kept := false`) fails the three of the row `kept` alone.
source ../common.sh
./clean.sh
# The rows keep after a first build, whose compiles record no questions in a user's setting (`common.sh`)
export LAKE_USAGE_FIRST_QUESTIONS=1
mkdir -p work
ROWS="$PWD/work/rows"
: > "$ROWS"
row() {  # row NAME GOT WANTED TEXT
  if [ "$2" = "$3" ]; then echo "PASS $1: $4: $2"; else echo "FAIL $1: $4: $2, not $3"; fi | tee -a "$ROWS"
}
yes() { if "$@" > /dev/null; then echo yes; else echo no; fi; }

SYSROOT=$(lean --print-prefix)
# Outside `work`, which ../remoteCache/lib.sh makes a git repository of
OTHER=$(mktemp -d "${TMPDIR:-/tmp}/other-lake.XXXXXX")
trap 'rm -rf "$OTHER"' EXIT
for d in bin lib include share; do [ ! -d "$SYSROOT/$d" ] || cp -a "$SYSROOT/$d" "$OTHER/"; done
python3 - "$OTHER" << 'PY'
import hashlib, os, sys
root, name = sys.argv[1], "libLake_shared.so"
manifest = os.path.join(root, "lib/lean/compiler-digest.manifest")
rows = [line.split("\t") for line in open(manifest).read().split("\n")]
named = [r for r in rows if len(r) == 3 and os.path.basename(r[2]) == name]
assert "lib/lean/" + name in [r[2] for r in named], f"no manifest line names lib/lean/{name}"
for row in named:
    path = os.path.join(root, row[2])
    data = open(path, "rb").read() + b"\0"
    os.remove(path)  # the toolchain's own file may be a link to it
    open(path, "wb").write(data)
    os.chmod(path, 0o755)
    row[1] = hashlib.sha256(data).hexdigest()
os.remove(manifest)
open(manifest, "w").write("\n".join("\t".join(r) for r in rows))
PY
"$OTHER/bin/lean" --verify-toolchain
test_cmd_eq "$(lean --compiler-digest)" "$OTHER/bin/lean" --compiler-digest
other() { PATH="$OTHER/bin:$PATH" LAKE="$OTHER/bin/lake" "$@"; }
lake_sha256() { python3 -c 'import hashlib, sys; print(hashlib.sha256(open(sys.argv[1], "rb").read()).hexdigest())' "$1/lib/lean/libLake_shared.so"; }
THIS_LAKE=$(lake_sha256 "$SYSROOT")

native_package() {  # native_package DIR NAME [LINKARGS]: the package NAME in the new directory DIR
  mkdir -p "$1/T"
  printf 'name = "%s"\ndefaultTargets = ["T"]\n[[lean_lib]]\nname = "P"\nweakLinkArgs = [%s]\n' "$2" "${3:-}" > "$1/lakefile.toml"
  printf '[[lean_lib]]\nname = "T"\nglobs = ["T.+"]\nplugins = ["P:shared"]\n' >> "$1/lakefile.toml"
  printf '/-! The code that a compile of `T` loads. -/\ndef P.p : Nat := 1\n' > "$1/P.lean"
  printf '/-! The import. -/\ndef T.a : Nat := 1\n' > "$1/T/A.lean"
  printf 'import T.A\n/-! The importer. -/\ndef T.b : Nat := T.a + 1\n' > "$1/T/B.lean"
}
loads() {  # loads TREE MODULE: which Lake kept MODULE's outputs by its trace (`any`: no native code was loaded), and the plugins
           # loaded by its read record, with `old-line` if the record has a keep's line, as an earlier Lake wrote it
  python3 - "$1/.lake/build/lib/lean/T/$2" "$THIS_LAKE" << 'PY'
import json, sys
lines = json.load(open(sys.argv[1] + ".reads.json")).get("loads")
keep = json.load(open(sys.argv[1] + ".trace")).get("usageKeep")
by = "none" if keep is None else {sys.argv[2]: "this", None: "any"}.get(keep.get("lake"), "another")
plugins = sum(l.startswith("plugin ") for l in lines or [])
old = " old-line" if any(l.startswith("kept") for l in lines or []) else ""
print("no-loads" if lines is None else f"kept-by={by} plugins={plugins}{old}")
PY
}
old_form() {  # old_form CACHE SCOPE TREE LINE: the mapping of T.B in CACHE, which a keep in TREE wrote, gets an earlier Lake's form
  python3 -B - "$1" "$2" "$3/.lake/build/lib/lean/T/B.trace" "$4" ../usageFaults << 'PY'
import json, os, sys
cache, scope, trace, line, tools = sys.argv[1:]
sys.path.insert(0, tools)
from uftool import lake_hash
path = os.path.join(cache, "outputs", scope, json.load(open(trace))["depHash"] + ".json")
text = open(path).read()
[old] = {s for s in text.split('"') if s.endswith(".reads.json")}
record = json.load(open(os.path.join(cache, "artifacts", old)))
assert "usageKeep" in json.loads(text) and not any(l.startswith("kept") for l in record["loads"]), f"{path}: {text}"
record["loads"] = [line] + record["loads"]
data = json.dumps(record).encode()
new = lake_hash(data) + ".reads.json"
open(os.path.join(cache, "artifacts", new), "wb").write(data)
mapping = json.loads(text.replace(old, new))
mapping["usageKeep"].pop("lake", None)
with open(path + ".new", "w") as f:
    json.dump(mapping, f)
os.replace(path + ".new", path)
PY
}
# share_store FROM TO: the Lake cache TO gets a copy of FROM's usage store, with its identity and generation
share_store() { mkdir -p "$2"; rm -rf "$2/usage"; cp -r "$1/usage" "$2/usage"; }
# verdict TREE MODULE: whether the build of TREE went to a decision of MODULE, and what the decision was
verdict() { if grep -qsF "\"module\":\"$2\"" "$1.dec"; then usage_decision "$1.dec" "$2" verdict; else echo none; fi; }

free_package() {  # free_package DIR PLUGIN [LINKARGS]: the package with `platformIndependent = true`; its plugin is the `same`, or has `other` code
  native_package "$1" keepfree "${3:-}"
  printf 'platformIndependent = true\n%s\n' "$(cat "$1/lakefile.toml")" > "$1/lakefile.toml"
  if [ "$2" = other ]; then printf 'def P.q : Nat := 2\n' >> "$1/P.lean"; fi
}

archive_row() {
  source ../remoteCache/lib.sh
  local a="$WORK_DIR/a" b="$WORK_DIR/b" c="$WORK_DIR/c" cache="$WORK_DIR/a.cache" m
  on_a() {  # as machine A: the write-back queue on, claims off (they would start a push that empties the queue)
    LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=true LAKE_REMOTE_CACHE=bearer LAKE_CACHE_TOKEN_CMD="$TOKEN_CMD" \
      LAKE_REMOTE_CACHE_QUEUE=true LAKE_REMOTE_CACHE_CLAIMS=false "$@"
  }
  restore() {  # restore TREE: the build of the package in TREE by a machine that has the remote cache and nothing else
    LAKE_CACHE_DIR="$1.cache" LAKE_ARTIFACT_CACHE=true LAKE_REMOTE_CACHE=ok LAKE_USAGE_DECISIONS="$1.dec" \
      "$LAKE" -v --dir "$1" build > "$1.log" 2>&1 || { cat "$1.log"; return 1; }
    cat "$1.log"
  }
  native_package "$a" keepnative
  on_a test_run --dir "$a" build
  on_a test_run --dir "$a" cache push
  printf 'def T.unrelated : Nat := 7\n' >> "$a/T/A.lean"
  LAKE_USAGE_DECISIONS="$a.dec" on_a test_run -v --dir "$a" build
  row archive "$(verdict "$a" T.A) $(verdict "$a" T.B) $(loads "$a" B)" "compile keep kept-by=this plugins=1" "(setup) A's T.A, T.B, and T.B's record"
  on_a test_run --dir "$a" cache push
  for m in "$b" "$c"; do
    native_package "$m" keepnative
    cp "$a/T/A.lean" "$m/T/A.lean"
    share_store "$cache" "$m.cache"
  done
  restore "$b"
  row archive "$(verdict "$b" T.A) $(verdict "$b" T.B) $(loads "$b" B)" "none none kept-by=this plugins=1" "this Lake's decisions of T.A, T.B, and T.B's record"
  other restore "$c"
  row archive "$(verdict "$c" T.A) $(verdict "$c" T.B) $(loads "$c" B)" "none keep kept-by=another plugins=1" "the other Lake's decisions of T.A, T.B, and T.B's record"
  for m in "$b" "$c"; do
    row archive "$(yes cmp "$a/.lake/build/lib/lean/T/B.olean" "$m/.lake/build/lib/lean/T/B.olean")" yes "${m##*/}'s T.B is A's"
  done
  free_package "$WORK_DIR/free" same
  free_package "$WORK_DIR/same" same
  free_package "$WORK_DIR/other" other
  on_a test_run --dir "$WORK_DIR/free" build
  on_a test_run --dir "$WORK_DIR/free" cache push
  restore "$WORK_DIR/same"
  row archive "$(verdict "$WORK_DIR/same" T.A)" none "platform-independent, the decision of T.A with the same plugin"
  restore "$WORK_DIR/other"
  row archive "$(verdict "$WORK_DIR/other" T.A)" compile "platform-independent, the decision of T.A with another plugin"
}

independent_row() {
  local w="$PWD/work/independent" m
  # `yes` if the build of T.A in TREE compiled it, with the cache of artifacts CACHE unless it is empty
  compiles() {  # compiles TREE CACHE [TARGET...]
    local tree=$1 cache=$2 on=true
    shift 2
    [ -n "$cache" ] || { cache="$tree.cache" on=false; }
    LAKE_CACHE_DIR="$cache" LAKE_ARTIFACT_CACHE=$on "$LAKE" -v --dir "$tree" build "${@:-T.A}" > "$tree.log" 2>&1 ||
      { cat "$tree.log" >&2; echo "exit $?"; return 0; }
    cat "$tree.log" >&2
    yes grep -E 'Built T\.A( |$)' "$tree.log"
  }
  mkdir -p "$w"
  for m in first same; do free_package "$w/$m" same; done
  free_package "$w/other" other
  row independent "$(compiles "$w/first" "$w/cache")" yes "(setup) the first tree compiles T.A"
  row independent "$(compiles "$w/same" "$w/cache")" no "from the artifacts, with the same plugin: T.A is compiled"
  row independent "$(compiles "$w/other" "$w/cache")" yes "from the artifacts, with another plugin: T.A is compiled"
  free_package "$w/own" same
  row independent "$(compiles "$w/own" "" +T.A:ltar)" yes "(setup) a tree compiles T.A and packs its archive"
  rm "$w/own/.lake/build/lib/lean/T/A.olean"
  row independent "$(compiles "$w/own" "") $(yes grep leantar "$w/own.log")" "no yes" \
    "from its own archive, with the same plugin: T.A is compiled, the archive is unpacked"
  rm "$w/own/.lake/build/lib/lean/T/A.olean"
  printf 'def P.q : Nat := 2\n' >> "$w/own/P.lean"
  row independent "$(compiles "$w/own" "")" yes "from its own archive, with another plugin: T.A is compiled"
}

kept_row() {
  local w="$PWD/work/kept" m
  builds() {  # builds TREE CACHE ON: a build of TREE with the Lake cache CACHE, whose artifacts it uses if ON is `true`
    rm -f "$1.dec"
    LAKE_CACHE_DIR="$2" LAKE_ARTIFACT_CACHE=$3 LAKE_USAGE_DECISIONS="$1.dec" "$LAKE" -v --dir "$1" build > "$1.log" 2>&1 ||
      { cat "$1.log"; return 1; }
    cat "$1.log"
  }
  mkdir -p "$w"
  plain_package() { free_package "$1" same; sed -i '/^plugins = /d' "$1/lakefile.toml"; }
  plain_package "$w/none"
  builds "$w/none" "$w/none.cache" false
  printf 'def T.unrelated : Nat := 7\n' >> "$w/none/T/A.lean"
  builds "$w/none" "$w/none.cache" false
  row kept "$(verdict "$w/none" T.A) $(verdict "$w/none" T.B)" "compile keep" "(setup) no plugin, the decisions of T.A and T.B"
  printf 'plugins = ["P:shared"]\n' >> "$w/none/lakefile.toml"
  builds "$w/none" "$w/none.cache" false
  row kept "$(verdict "$w/none" T.B)" compile "a plugin is added after a keep with none, the decision of T.B"
  free_package "$w/loaded" same
  builds "$w/loaded" "$w/loaded.cache" false
  printf 'def T.unrelated : Nat := 7\n' >> "$w/loaded/T/A.lean"
  builds "$w/loaded" "$w/loaded.cache" false
  row kept "$(verdict "$w/loaded" T.B) $(loads "$w/loaded" B)" "keep kept-by=this plugins=1" "(setup) T.B is kept with the plugin, and its record"
  printf 'def P.q : Nat := 2\n' >> "$w/loaded/P.lean"
  builds "$w/loaded" "$w/loaded.cache" false
  row kept "$(verdict "$w/loaded" T.A) $(verdict "$w/loaded" T.B)" "none compile" \
    "the plugin gets other code: the decision of T.A, which was compiled, and of T.B, which was kept"

  # T.B, which `$w/keeps` keeps, is restored from Lake's cache in `$w/packs`, whose trace of it then counts in any tree
  for m in keeps packs plain; do plain_package "$w/$m"; done
  free_package "$w/plugin" same
  for m in keeps packs plain plugin; do
    # every output in the build directory, which `lake pack` packs, and not in Lake's cache alone
    sed -i '1i restoreAllArtifacts = true' "$w/$m/lakefile.toml"
  done
  builds "$w/keeps" "$w/cache" true
  for m in keeps packs plain plugin; do printf 'def T.unrelated : Nat := 7\n' >> "$w/$m/T/A.lean"; done
  builds "$w/keeps" "$w/cache" true
  builds "$w/packs" "$w/cache" true
  row kept "$(verdict "$w/keeps" T.B) $(verdict "$w/packs" T.B)" "keep none" \
    "(setup) the decision of T.B where it is kept, and where it is restored"
  row kept "$(python3 -c 'import json, sys; print(json.load(open(sys.argv[1])).get("commit"))' "$w/packs/.lake/build/lib/lean/T/B.trace")" \
    "{'restored': True}" "(setup) the commit of the trace restored"
  "$LAKE" --dir "$w/packs" pack "$w/packs.tgz"
  for m in plain plugin; do
    "$LAKE" --dir "$w/$m" unpack "$w/packs.tgz"
    row kept "$(loads "$w/$m" B)" "kept-by=any plugins=0" "a kept T.B is unpacked, its record in the tree \`$m\`"
    share_store "$w/cache" "$w/$m.cache"
    builds "$w/$m" "$w/$m.cache" false
  done
  row kept "$(verdict "$w/plain" T.B)" none "a kept T.B is unpacked, with no plugin as before, the decision of T.B"
  row kept "$(verdict "$w/plugin" T.B)" compile "a kept T.B is unpacked, where there is a plugin, the decision of T.B"
}

output_row() {
  local w="$PWD/work/output" run
  native_package "$w" output
  for run in 1 2; do
    [ $run = 1 ] || printf 'def P.q : Nat := 2\n' >> "$w/P.lean"
    LAKE_CACHE_DIR="$w.cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true \
      "$LAKE" -v --dir "$w" build -o "$w.$run.jsonl" --package=output T.A > "$w.$run.log" 2>&1 || { cat "$w.$run.log"; return 1; }
    cat "$w.$run.log"
    row output "$(grep -cE 'Built T\.A( |$)' "$w.$run.log") $(yes grep -F 'no `-o` entry' "$w.$run.log") $(python3 -c 'import json, sys
key = json.load(open(sys.argv[1]))["depHash"]
print(sum(json.loads(l)[0] == key for l in open(sys.argv[2]).read().splitlines()[1:]))' "$w/.lake/build/lib/lean/T/A.trace" "$w.$run.jsonl")" \
      "1 no 1" "build $run: whether it compiled T.A, whether it warned, and the \`-o\` entries under the key of T.A's trace"
  done
}

old_row() {
  local w="$PWD/work/old" m by
  builds() {  # builds TREE [other]: a build of TREE with the Lake cache `$w/cache`, by the other Lake if asked
    rm -f "$1.dec"
    LAKE_CACHE_DIR="$w/cache" LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true LAKE_USAGE_DECISIONS="$1.dec" \
      ${2:-env} "$LAKE" -v --dir "$1" build > "$1.log" 2>&1 || { cat "$1.log"; return 1; }
    cat "$1.log"
  }
  other_lake() { shift; other env "$OTHER/bin/lake" "$@"; }
  unpacked() {  # unpacked TREE this|other: a build of TREE, with a Lake cache that has the usage store and no output
    local run=env
    [ "$2" = this ] || run=other_lake
    rm -f "$1.dec"
    LAKE_CACHE_DIR="$1.cache" LAKE_ARTIFACT_CACHE=false LAKE_USAGE_DECISIONS="$1.dec" $run "$LAKE" -v --dir "$1" build \
      > "$1.log" 2>&1 || { cat "$1.log"; return 1; }
    cat "$1.log"
  }
  edited() { printf 'def T.unrelated : Nat := 7\n' >> "$1/T/A.lean"; }
  mkdir -p "$w"
  for m in keeps new this other; do native_package "$w/$m" keepnative; done
  builds "$w/keeps"
  cp "$w/keeps/.lake/build/lib/lean/T/B.reads.json" "$w/compiled.json"
  for m in keeps new this other; do edited "$w/$m"; done
  builds "$w/keeps"
  row old "$(verdict "$w/keeps" T.B) $(loads "$w/keeps" B)" "keep kept-by=this plugins=1" "(setup) the decision of T.B, and what says that it is kept"
  row old "$(yes cmp "$w/compiled.json" "$w/keeps/.lake/build/lib/lean/T/B.reads.json")" yes "the read record of the keep is the compile's own"
  builds "$w/new"
  row old "$(verdict "$w/new" T.B) $(loads "$w/new" B)" "none kept-by=this plugins=1" "(setup) a tree restores the keep: its decision of T.B, and T.B's record"
  old_form "$w/cache" keepnative "$w/keeps" "kept by $THIS_LAKE"
  builds "$w/this"
  row old "$(verdict "$w/this" T.B) $(loads "$w/this" B)" "none kept-by=any plugins=1 old-line" \
    "a keep in the earlier form that names this Lake: this Lake's decision of T.B, and T.B's record"
  builds "$w/this"
  row old "$(verdict "$w/this" T.B) $(grep -c ' Built ' "$w/this.log")" "none 0" "the next build there: its decision of T.B, and the jobs that built"
  builds "$w/other" other_lake
  row old "$(verdict "$w/other" T.B)" keep "a keep in the earlier form that names this Lake: the other Lake's decision of T.B"
  for m in new this; do
    "$LAKE" --dir "$w/$m" pack "$w/$m.tgz"
    for by in this other; do
      native_package "$w/$m-$by" keepnative
      edited "$w/$m-$by"
      "$LAKE" --dir "$w/$m-$by" unpack "$w/$m.tgz"
      share_store "$w/cache" "$w/$m-$by.cache"
      unpacked "$w/$m-$by" $by
    done
    row old "$(verdict "$w/$m-this" T.B) $(verdict "$w/$m-other" T.B)" "none keep" \
      "the kept T.B of \`$m\` is unpacked: this Lake's decision of it, and the other Lake's"
  done

  for m in free-keeps free-this; do free_package "$w/$m" same; sed -i '/^plugins = /d' "$w/$m/lakefile.toml"; done
  builds "$w/free-keeps"
  for m in free-keeps free-this; do edited "$w/$m"; done
  builds "$w/free-keeps"
  row old "$(verdict "$w/free-keeps" T.B) $(loads "$w/free-keeps" B)" "keep kept-by=any plugins=0" "(setup) platform-independent, with no plugin, the decision of T.B, and T.B's record"
  old_form "$w/cache" keepfree "$w/free-keeps" kept
  builds "$w/free-this"
  row old "$(verdict "$w/free-this" T.B) $(loads "$w/free-this" B)" "none kept-by=any plugins=0 old-line" \
    "a keep in the earlier form with no native code: the decision of T.B, and T.B's record"
  builds "$w/free-this"
  row old "$(verdict "$w/free-this" T.B) $(grep -c ' Built ' "$w/free-this.log")" "none 0" "the next build there: its decision of T.B, and the jobs that built"
  printf 'plugins = ["P:shared"]\n' >> "$w/free-this/lakefile.toml"
  builds "$w/free-this"
  row old "$(verdict "$w/free-this" T.B)" compile "a plugin is added after it: the decision of T.B"
}

service() {  # service NAME: service mode against the fake service, with a Lake cache and a service cache NAME
  source ../remoteExecStamp/fixture.sh
  # Native code is compiled here as the fake service does it (../remoteExecUsagePrecompiled)
  LAKE_REMOTE_EXEC_CC=$(command -v cc)
  export LAKE_REMOTE_EXEC_CC LAKE_REMOTE_EXEC_PATH=/usr/bin:/bin
  if lld=$(command -v ld.lld); then LAKE_REMOTE_EXEC_PATH="$(dirname "$lld"):$LAKE_REMOTE_EXEC_PATH"; fi
  printf '#!/bin/sh\nexec env -i PATH=%q %q "$@"\n' "$LAKE_REMOTE_EXEC_PATH" "$LAKE_REMOTE_EXEC_CC" > "$W/cc"
  chmod +x "$W/cc"
  export LEAN_CC="$W/cc" FAKE_CAS="$W/$1.cas" LAKE_CACHE_DIR="$W/$1.cache"
}

promotion_row() {
  service shared
  # tree N: the package, with outputs of T.A that have no service record (`unrecorded_a`), made under a cache of its own, or
  # it would restore the first tree's; its build record, without which T.A's trace does not count with the shared cache (PC14
  # r9); and an own T.B, which is sent. With PLUGIN, it is the platform-independent package
  tree() {  # tree NAME [PLUGIN]
    local link="\"-L\", \"$SYSROOT/lib\""
    if [ -n "${2:-}" ]; then free_package "$W/$1" "$2" "$link"; else native_package "$W/$1" keepnative "$link"; fi
    (export LAKE_CACHE_DIR="$W/$1-local.cache"; build "$1-seed" "$W/$1" && unrecorded_a "$W/$1") || return 1
    mkdir -p "$LAKE_CACHE_DIR/builds"
    cp "$W/$1-local.cache/builds/"* "$LAKE_CACHE_DIR/builds/"
    printf 'def T.own : String := "%s"\n' "$1" >> "$W/$1/T/B.lean"
  }
  sent() { case ",$(runs "$1")," in *",$2,"*) echo yes ;; *) echo no ;; esac; }  # sent LABEL MODULE
  # What T.A's own job did, before any promotion: `own` if it took the tree's outputs, which have no service record; a
  # restore of another tree's has one, and then no promotion was looked for
  own_job() {
    python3 - "$W/$1.jsonl" << 'PY'
import json, sys
rows = [r for l in open(sys.argv[1]) if l.strip() for r in [json.loads(l)] if r.get("kind") == "lean" and r["target"] == "T.A"]
print(",".join("own" if r["result"] in ("local-cache", "stamp") and r.get("action") is None else r["result"] for r in rows) or "-")
PY
  }
  tree first
  build first "$W/first"
  row promotion "$(own_job first) $(sent first T.A) $(sent first T.B) $(loads "$W/first" A)" "own yes yes kept-by=none plugins=1" \
    "(setup) T.A's own job, whether the first tree sends T.A, T.B, and T.A's record"
  # rewrite kept|silent: the promotion of T.A in the shared cache becomes a keep's by this Lake, of the store's control and of
  # its entry of these outputs; or it is no keep's, and its record does not say what the compile loaded
  rewrite() {
    python3 -B - "$LAKE_CACHE_DIR" "$W/first/$OUT/A.trace" "$THIS_LAKE" "$HERE/../usageFaults" "$1" << 'PY'
import hashlib, json, os, sys
cache, trace, lake, tools, how = sys.argv[1:]
sys.path.insert(0, tools)
from uftool import lake_hash
path = os.path.join(cache, "outputs/keepnative", json.load(open(trace))["depHash"] + ".json")
text = open(path).read()
mapping = json.loads(text)
assert mapping.get("remote") and (how == "silent" or "usageKeep" not in mapping), f"{path} is no promotion's mapping: {sorted(mapping)}"
[old] = {s for s in text.split('"') if s.endswith(".reads.json")}
record = json.load(open(os.path.join(cache, "artifacts", old)))
loads = record.pop("loads")
if how == "kept":
    record["loads"] = loads
data = json.dumps(record).encode()
new = lake_hash(data) + ".reads.json"
open(os.path.join(cache, "artifacts", new), "wb").write(data)
mapping = json.loads(text.replace(old, new))
# A Lake that takes the first keep sent nothing, so the mapping is still the keep's
mapping.pop("usageKeep", None)
mapping["data"].pop("he", None)
if how == "kept":
    store = os.path.join(cache, "usage/v1")
    control = json.load(open(os.path.join(store, "ctl/cutoff")))
    mapping["usageKeep"] = {"store": control["store"], "generation": control["generation"], "lake": lake}
    olean = hashlib.sha256(open(trace[:-len("trace")] + "olean", "rb").read()).hexdigest()
    def is_entry(name):
        try: e = json.load(open(os.path.join(store, "cas", name)))
        except ValueError: return False
        return isinstance(e, dict) and e.get("module") == "T.A" and e.get("outputs", {}).get("olean") == olean
    entries = sorted(n for n in os.listdir(os.path.join(store, "cas")) if ".tmp." not in n and is_entry(n))
    assert entries, f"{store} has no entry of T.A with the outputs that were promoted"
    mapping["data"]["he"] = entries[0]
with open(path + ".new", "w") as f:
    json.dump(mapping, f)
os.replace(path + ".new", path)
PY
  }
  rewrite kept
  tree this
  build this "$W/this"
  row promotion "$(own_job this) $(sent this T.A) $(sent this T.B) $(loads "$W/this" A)" "own no yes kept-by=this plugins=1" \
    "T.A's own job, whether this Lake sends T.A, T.B, and T.A's record"
  other tree other
  other build other "$W/other"
  row promotion "$(own_job other) $(sent other T.A) $(sent other T.B) $(loads "$W/other" A)" "own yes yes kept-by=none plugins=1" \
    "T.A's own job, whether the other Lake sends T.A, T.B, and T.A's record"
  rewrite silent  # the promotion in the cache now, which the other Lake has just put there
  tree silent
  build silent "$W/silent"
  row promotion "$(own_job silent) $(sent silent T.A) $(sent silent T.B) $(loads "$W/silent" A)" "own yes yes kept-by=none plugins=1" \
    "with a record that says no loads: T.A's own job, whether this Lake sends T.A, T.B, and T.A's record"
  tree free-first same
  build free-first "$W/free-first"
  row promotion "$(own_job free-first) $(sent free-first T.A)" "own yes" \
    "(setup) platform-independent, T.A's own job, whether the first tree sends T.A"
  tree free-same same
  build free-same "$W/free-same"
  row promotion "$(own_job free-same) $(sent free-same T.A)" "own no" \
    "platform-independent, T.A's own job, whether a tree with the same plugin sends T.A"
  tree free-other other
  build free-other "$W/free-other"
  row promotion "$(own_job free-other) $(sent free-other T.A)" "own yes" \
    "platform-independent, T.A's own job, whether a tree with another plugin sends T.A"
}

rest_row() {
  local lib was
  service rest
  unset LAKE_ARTIFACT_CACHE LAKE_RESTORE_ARTIFACTS
  native_package "$W/rest" keepnative "\"-L\", \"$SYSROOT/lib\""
  build rest-first "$W/rest"
  lib="$W/rest/.lake/build/lib/libkeepnative_P.so"
  was=$(sha256sum < "$lib")
  chmod u+w "$lib"
  printf x >> "$lib"
  printf 'def T.own : Nat := 1\n' >> "$W/rest/T/B.lean"
  build rest "$W/rest"
  row rest "$(yes grep 'libkeepnative_P\.so.* does not hold the bytes' "$W/rest.out") $(yes test "$(sha256sum < "$lib")" = "$was")" "yes yes" \
    "Lake names P's library, whose bytes changed, and the library has its job's bytes again"
  was=$(cat "$lib.hash")
  printf '0123456789abcdef' > "$lib.hash"
  build rest-hash "$W/rest"
  row rest "$(grep -c ' Built ' "$W/rest-hash.out") $(yes test "$(cat "$lib.hash")" = "$was")" "0 yes" \
    "with another hash in the library's .hash file and no change: jobs that built, and whether the file has the trace's hash again"
}

# Each row has an environment of its own: the archive row has a remote cache, and the promotion row a build service
for r in ${CASES:-archive promotion rest independent output kept old}; do
  echo "# ROW $r"
  set +e
  (set -e; "${r}_row")
  status=$?
  set -e
  # 77: this machine has not what the row needs, and the row said so
  [ "$status" = 0 ] || [ "$status" = 77 ] || row "$r" "exit $status" "exit 0" "the row stopped"
done
grep -q '^PASS' "$ROWS" || { echo "FAILURE: UNKNOWN: no row was judged"; exit 1; }
if grep '^FAIL' "$ROWS"; then exit 1; fi
echo "$(grep -c '^PASS' "$ROWS") lines hold"
