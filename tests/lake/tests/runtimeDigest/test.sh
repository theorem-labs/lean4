#!/usr/bin/env bash
# `runtimeDigest` (C3 of doc/dev/usage-trace.md): what runs a compile from outside the toolchain. `lean --runtime-digest`
# prints the SHA-256 of every file the process mapped at startup outside the toolchain, each read through a descriptor
# whose device and inode are the mapping's; objects mapped later are bound by their bytes in the read record. Checked,
# each beside a control:
# - two runs in one environment print one digest, and an `LD_LIBRARY_PATH` of an empty directory changes nothing;
# - a copy of the host's `libm.so.6` that `LD_LIBRARY_PATH` makes the loader map gives another digest, and the copy's
#   bytes changed in place, with its path, inode, size and modification time kept, another again;
# - a measurement written with its stamps (`--runtime-stamps-out`) and handed to a run (`--runtime-stamps`) gives its
#   digest while each file is the object of its stamp; a file changed in the last two seconds gets no stamp file; one
#   library more (`LD_PRELOAD`), another set of files, a copy rewritten in place after the measurement, a file cut short
#   or missing are hashed; planted `any-set` and `paths-only` comparisons take the handed digest in those rows;
# - `lean --require-runtime=HEX` compiles under the runtime HEX names and exits with 78, writing no output, under another,
#   with the record of its refusal in the file `LEAN_RUNTIME_REFUSAL` names; a compile's own exit with 78 writes none;
# - a program that `lean --run` (`-r`) starts measures nothing, also with an option's name among its own arguments, and
#   one after `--require-runtime` does, with no option of `lean` taken from its own arguments;
# - a plugin A whose `DT_NEEDED` dependency B the loader pulls in: the record holds a `dlopen` of each with all its
#   bytes; B rebuilt with other bytes changes B's row only; a library A's initializer loads past any recorded load
#   (`RUNTIME_TEST_LAZY`) is found by the end-of-compile sweep with its bytes, and one it loads and then removes
#   (`RUNTIME_TEST_GONE`) is a `mapping` that matched no file, after which the sweep fails;
# - a startup file whose stamp moves during the compile makes the sweep fail;
# - a compile that writes a key record beside its read record scans its mappings once at its end, for the read record,
#   which holds both of those libraries; without a read record the key record says that a mapping changed.
# - a compile whose last scan can list no mapping, neither by the query nor by the text (`NoMaps.c`), after its plugin
#   loaded a library no scan has seen, says so by one `mapping` row that matched no file, so it gets no key;
# - the plugin's rows are the same whether each scan finds new mappings by the kernel's `PROCMAP_QUERY` or by the text
#   of `/proc/self/maps` (`LEAN_RUNTIME_MAPS=text`), and a planted query that reports none of them fails the checks. Below
#   the libraries the query asks for executable mappings alone (`chosen_addresses_end`): the rows of a compile that maps
#   the module data of `import Lean` there are the same both ways, and so is a library mapped at an address far below.
source ../common.sh

TEST_DIR=$PWD
./clean.sh
trap 'cd "$TEST_DIR" && ./clean.sh' EXIT
if [ "$UNAME" != Linux ]; then
  echo "SKIPPED: the runtime digest reads /proc/self/maps (Linux only)"
  exit 0
fi
mkdir -p work/lib work/empty
cd work

# The digests below compare loader environments this test sets, from none
unset LD_LIBRARY_PATH LD_PRELOAD
digest() { lean --runtime-digest; }
D1=$(digest)
echo "runtimeDigest $D1"
grep -qxE '[0-9a-f]{64}' <<<"$D1"
test_exp "$(digest)" = "$D1"
test_exp "$(LD_LIBRARY_PATH=$PWD/empty digest)" = "$D1"

# The host's libm, as the loader resolves it for `lean`
LIBM=$(ldd "$(lean --print-prefix)/bin/lean" | awk '$1 == "libm.so.6" {print $3}')
echo "libm: $LIBM"
test_exp -f "$LIBM"
cp "$LIBM" lib/libm.so.6
chmod u+w lib/libm.so.6  # a copy from the Nix store is read-only, and the test changes it in place
D2=$(LD_LIBRARY_PATH=$PWD/lib digest)
echo "with the copy: $D2"
test_exp "$D2" != "$D1"
test_exp "$(LD_LIBRARY_PATH=$PWD/lib digest)" = "$D2"
# `--require-runtime`: under the runtime it names a compile runs and writes its output and no refusal; under another
# one (the copy of libm) it exits with 78, writes nothing, and records its refusal where `LEAN_RUNTIME_REFUSAL` says;
# with a malformed digest it exits with 1; a compile that exits with 78 itself, past the check, records no refusal
printf 'def required : Nat := 1\n' > Req.lean
LEAN_RUNTIME_REFUSAL=$PWD/refusal.json lean --require-runtime="$D1" -o Req.olean Req.lean
test_exp -s Req.olean
test_exp ! -e refusal.json
rm -f Req.olean
rc=0
LD_LIBRARY_PATH=$PWD/lib LEAN_RUNTIME_REFUSAL=$PWD/refusal.json lean --require-runtime="$D1" -o Req.olean Req.lean \
  || rc=$?
test_exp "$rc" = 78
test_exp ! -e Req.olean
test_exp "$(cat refusal.json)" = "{\"required\": \"$D1\", \"measured\": \"$D2\"}"
rm -f refusal.json
rc=0
LD_LIBRARY_PATH=$PWD/lib lean --require-runtime="$D1" -o Req.olean Req.lean || rc=$?
test_exp "$rc" = 78
test_exp ! -e refusal.json
printf '#eval (IO.Process.exit 78 : IO Unit)\n' > Exit78.lean
rc=0
LEAN_RUNTIME_REFUSAL=$PWD/refusal.json lean --require-runtime="$D1" Exit78.lean || rc=$?
test_exp "$rc" = 78
test_exp ! -e refusal.json
rc=0
lean --require-runtime=xyz -o Req.olean Req.lean || rc=$?
test_exp "$rc" = 1
test_exp ! -e Req.olean
# The copy is mapped, by its real path, only under that `LD_LIBRARY_PATH`
printf '#eval show IO Unit from do\n  IO.println s!"MAPPED {((← IO.FS.readFile "/proc/self/maps").splitOn "%s").length != 1}"\n' \
  "$(realpath lib/libm.so.6)" > Maps.lean
test_exp "$(LD_LIBRARY_PATH=$PWD/lib lean Maps.lean)" = "MAPPED true"
test_exp "$(lean Maps.lean)" = "MAPPED false"
python3 ../inplace.py lib/libm.so.6
D3=$(LD_LIBRARY_PATH=$PWD/lib digest)
echo "after the change in place: $D3"
test_exp "$D3" != "$D2"
test_exp "$D3" != "$D1"

# The build's one measurement, handed to each compile (`--runtime-stamps-out`, `--runtime-stamps`). The writer hands no
# stamp of a file changed within two seconds: the copy changed in place twice (D3's bytes again, a new ctime), and
# right after it writes nothing
rt() { LD_LIBRARY_PATH=$PWD/lib lean --runtime-digest "$@"; }
python3 ../inplace.py lib/libm.so.6
python3 ../inplace.py lib/libm.so.6
test_exp "$(rt --runtime-stamps-out="$PWD/fresh.stamps")" = "$D3"
test_exp ! -e fresh.stamps
sleep 3
test_exp "$(rt --runtime-stamps-out="$PWD/rt.stamps")" = "$D3"
test_exp -s rt.stamps
test_exp "$(head -n 1 rt.stamps)" = "lean-runtime-stamps 1"
# Taken: the same file with another digest FAKE gives FAKE while every file is the object of its stamp, so what a
# compile reports below is the handed value wherever it says FAKE, and its own hash elsewhere
FAKE=$(printf 'f%.0s' $(seq 64))
awk -v f="$FAKE" 'BEGIN {OFS = "\t"} $1 == "digest" {$2 = f} 1' rt.stamps > fake.stamps
test_exp "$(rt --runtime-stamps="$PWD/fake.stamps")" = "$FAKE"
test_exp "$(rt --runtime-stamps="$PWD/rt.stamps")" = "$D3"
# Another set of files: without the copy (D1's files), or with one library more by `LD_PRELOAD`: hashed. Control: the
# planted `any-set`, which compares only the stamps of the files both name, takes FAKE with the library more
test_exp "$(lean --runtime-digest --runtime-stamps="$PWD/fake.stamps")" = "$D1"
cc -shared -fPIC -o lib/libextra.so -DDEP_VALUE=3 ../Dep.c
PRE=$(LD_PRELOAD=$PWD/lib/libextra.so rt --runtime-stamps="$PWD/fake.stamps")
echo "with one library more: $PRE"
test_exp "$PRE" != "$FAKE"
test_exp "$PRE" = "$(LD_PRELOAD=$PWD/lib/libextra.so rt)"
test_exp "$(LD_PRELOAD=$PWD/lib/libextra.so LEAN_RUNTIME_STAMPS_PLANT=any-set rt --runtime-stamps="$PWD/fake.stamps")" \
  = "$FAKE"
# A host library rewritten in place after the measurement, with its inode, size and mtime kept: hashed. The change
# puts D2's bytes back, so the handed D3 would be wrong. Control: the planted `paths-only` takes FAKE
python3 ../inplace.py lib/libm.so.6
test_exp "$(rt --runtime-stamps="$PWD/rt.stamps")" = "$D2"
test_exp "$(rt --runtime-stamps="$PWD/fake.stamps")" = "$D2"
test_exp "$(LEAN_RUNTIME_STAMPS_PLANT=paths-only rt --runtime-stamps="$PWD/fake.stamps")" = "$FAKE"
# A file that does not parse, or none: hashed
head -c 40 rt.stamps > cut.stamps
test_exp "$(rt --runtime-stamps="$PWD/cut.stamps")" = "$D2"
test_exp "$(rt --runtime-stamps="$PWD/none.stamps")" = "$D2"
# The rest of this test wants the copy as D3 had it
python3 ../inplace.py lib/libm.so.6
test_exp "$(LD_LIBRARY_PATH=$PWD/lib digest)" = "$D3"

# A file of the startup digest whose stamp moves during the compile
cat > Stamp.lean <<'EOF'
import Lean.Util.RuntimeDigest
#eval show IO Unit from do
  if (← IO.getEnv "RUNTIME_TEST_TOUCH").isSome then
    discard <| IO.Process.run {cmd := "touch", args := #["lib/libm.so.6"]}
  IO.println s!"SWEEP {← Lean.ModuleUsage.runtimeSweepOk}"
EOF
test_exp "$(LD_LIBRARY_PATH=$PWD/lib lean --reads=stamp.json Stamp.lean)" = "SWEEP true"
test_exp "$(LD_LIBRARY_PATH=$PWD/lib RUNTIME_TEST_TOUCH=1 lean --reads=stamp.json Stamp.lean)" = "SWEEP false"
# A beginning of the option's name is the option too
test_exp "$(lean --runtime-d)" = "$D1"
# With no option that uses it, a compile measures nothing: it has no digest, and the sweep vouches for nothing
cat > Plain.lean <<'EOF'
import Lean.Util.RuntimeDigest
#eval show IO Unit from do
  IO.println s!"DIGEST {(← Lean.ModuleUsage.runtimeDigest?).isSome} SWEEP {← Lean.ModuleUsage.runtimeSweepOk}"
EOF
test_exp "$(lean Plain.lean)" = "DIGEST false SWEEP false"
test_exp "$(lean --reads=plain.json Plain.lean)" = "DIGEST true SWEEP true"
# `--run` is an option of its own, not a beginning of `--runtime-digest`, and the arguments after it are its program's:
# a program that `lean --run` starts measures nothing, unless an option before `--run` uses the digest
cat > Run.lean <<'EOF'
import Lean.Util.RuntimeDigest
def main : IO Unit := do
  IO.println s!"DIGEST {(← Lean.ModuleUsage.runtimeDigest?).isSome}"
EOF
test_exp "$(lean --run Run.lean)" = "DIGEST false"
test_exp "$(lean -r Run.lean --runtime-digest)" = "DIGEST false"
test_exp "$(lean --require-runtime="$D1" --run Run.lean)" = "DIGEST true"
test_exp "$(lean --require-runtime="$D1" --run Run.lean --runtime-stamps-out="$PWD/prog.stamps")" = "DIGEST true"
test_exp ! -e prog.stamps

# A plugin, its dependency, and the libraries its initializer loads
INCLUDE="$(lean --print-prefix)/include"
build_dep() { cc -shared -fPIC -o lib/libdep.so -DDEP_VALUE="$1" ../Dep.c; }
build_dep 3
cp lib/libdep.so dep3.so
build_dep 1
cp lib/libdep.so dep1.so
cc -shared -fPIC -I"$INCLUDE" -o lib/libplugin.so ../Plugin.c -Llib -ldep -Wl,-rpath,'$ORIGIN' -ldl
cc -shared -fPIC -o lib/liblazy.so -DDEP_VALUE=2 ../Dep.c
cat > Load.lean <<'EOF'
import Lean.Util.RuntimeDigest
#eval show IO Unit from do
  IO.println s!"SWEEP {← Lean.ModuleUsage.runtimeSweepOk}"
  IO.println s!"NANOS {← Lean.ModuleUsage.runtimeDigestNanos}"
EOF
load() {  # load NAME [VAR=VALUE...]: compiles Load.lean with the plugin, writing the record NAME.json and NAME.out
  local name=$1
  shift
  env LEAN_READ_RECORD_FULL=1 "$@" lean --plugin=lib/libplugin.so --reads="$name.json" Load.lean > "$name.out"
  cat "$name.out"
}
rounds() {  # rounds SUFFIX [VAR=VALUE...]: the three compiles, with the dependency's first bytes, then its second
  local sfx=$1
  shift
  cp dep1.so lib/libdep.so
  load "base$sfx" "$@"
  cp lib/liblazy.so lib/libgone.so
  load "lazy$sfx" "$@" RUNTIME_TEST_LAZY="$PWD/lib/liblazy.so" RUNTIME_TEST_GONE="$PWD/lib/libgone.so"
  test_exp ! -e lib/libgone.so
  cp dep3.so lib/libdep.so
  load "changed$sfx" "$@"
}
# Each scan finds the new mappings by the kernel's `PROCMAP_QUERY` where it has one (Linux 6.11), else by the text of
# `/proc/self/maps`; `LEAN_RUNTIME_MAPS=text` reads the text whatever the kernel has, and `query` asks the kernel only
# (a query that fails is an unmatched mapping, which fails the checks, so no fall back to the text passes unseen). Both
# ways must give the same rows and pass the same checks. Whether this kernel has the query, asked of it directly:
QUERY=$(python3 -c '
import fcntl, os, struct
fd = os.open("/proc/self/maps", os.O_RDONLY)
q = bytearray(struct.pack("=9Q4I2Q", 104, 0x30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0))
try:
    fcntl.ioctl(fd, (3 << 30) | (104 << 16) | (ord("f") << 8) | 17, q)
    print("yes")
except OSError:
    print("no")')
echo "PROCMAP_QUERY: $QUERY"
if [ "$QUERY" = yes ]; then
  WAY=query
else
  WAY=text
fi
echo "ROWS WAY: the first round by LEAN_RUNTIME_MAPS=$WAY, the second by LEAN_RUNTIME_MAPS=text"
rounds "" LEAN_RUNTIME_MAPS=$WAY
python3 ../rows.py "$PWD"
rounds -text LEAN_RUNTIME_MAPS=text
python3 ../rows.py "$PWD" -text
python3 ../rows.py "$PWD" "" --same-as -text
# A file mapped to be run at an address among the module data's, where the query asks for executable mappings alone
cp lib/liblazy.so lib/liblow.so
for way in $WAY text; do
  load "low-$way" LEAN_RUNTIME_MAPS=$way RUNTIME_TEST_LOW="$PWD/lib/liblow.so"
  python3 - "low-$way.json" "$PWD/lib" <<'EOF'
import json, os, sys
low = os.path.realpath(sys.argv[2]) + "/liblow.so"
rows = [e for e in json.load(open(sys.argv[1]))["reads"] if e[1] == "dlopen" and e[0] == low and e[7]]
print(f"{sys.argv[1]}: a file mapped low to be run: {len(rows)} row")
sys.exit(0 if len(rows) == 1 else 1)
EOF
done
# The control of the query: one that marks each new mapping seen and reports none (`LEAN_RUNTIME_MAPS=plant-blind`)
# must fail the checks above. Without the query in the kernel the text is read, and this proves nothing.
rounds -blind LEAN_RUNTIME_MAPS=plant-blind
if [ "$QUERY" = yes ]; then
  if python3 ../rows.py "$PWD" -blind; then
    echo "FAILURE: the checks pass a query that reports no new mapping"
    exit 1
  fi
  echo "CONTROL: a query that reports no new mapping fails the checks"
else
  echo "SKIPPED: the control of the query: this kernel has no PROCMAP_QUERY, so only the text way ran"
fi

# The key record beside a read record, and alone: nothing in the compile asks for a sweep
echo 'theorem T : True := trivial' > Keys.lean
cat > Flags.lean <<'EOF'
import Lean.Util.ModuleUsage.Keys
def main (args : List String) : IO UInt32 := do
  match Lean.ModuleUsage.Keys.decode? (← IO.FS.readBinFile args[0]!) with
  | .ok k => IO.println s!"FLAGS{k.flags.foldl (fun s (f, d) => s!"{s} [{f.label}: {d}]") ""}"; return 0
  | .error e => IO.eprintln e; return 1
EOF
keys() {  # keys NAME GONE OPTION...: the flags of the key record NAME.qkeys that a compile with the plugin writes
  local name=$1 gone=$2
  shift 2
  [ -z "$gone" ] || cp lib/liblazy.so "$gone"
  env LEAN_READ_RECORD_FULL=1 RUNTIME_TEST_LAZY="$PWD/lib/liblazy.so" ${gone:+RUNTIME_TEST_GONE="$gone"} \
    lean --plugin=lib/libplugin.so -o "$name.olean" --qkeys="$name.qkeys" "--qtrace-identity=$IDENTITY" "$@" Keys.lean
  lean --run Flags.lean "$name.qkeys"
}
IDENTITY=$(printf '0%.0s' $(seq 64))
CHANGED='[runtime: mapping changed during the compile]'
BESIDE=$(keys beside "$PWD/lib/libgone.so" --reads=beside.json)
echo "beside a read record: $BESIDE"
test_exp "${BESIDE/"$CHANGED"/}" = "$BESIDE"
python3 - beside.json "$PWD/lib" <<'EOF'
import json, os, sys
lib = os.path.realpath(sys.argv[2])
rows = [e for e in json.load(open(sys.argv[1]))["reads"] if e[1] in ("dlopen", "mapping")]
lazy = [e for e in rows if e[1] == "dlopen" and e[0] == lib + "/liblazy.so" and e[7]]
gone = [e for e in rows if e[1] == "mapping" and e[0].startswith(lib + "/libgone.so") and e[3] == "unmatched"]
print(f"beside a read record: lazy {len(lazy)}, gone {len(gone)}")
sys.exit(0 if lazy and gone else 1)
EOF
ALONE=$(keys alone "$PWD/lib/libgone.so")
echo "alone: $ALONE"
test_exp "${ALONE/"$CHANGED"/}" != "$ALONE"
MATCHED=$(keys matched "")
echo "alone, every library in place: $MATCHED"
test_exp "${MATCHED/"$CHANGED"/}" = "$MATCHED"

# The last scan of a compile under a preload that then fails every open of `/proc/self/maps`: the library the plugin's
# initializer loaded is in no row, so the record must say by an unmatched mapping that it does not know what was loaded.
# The same preload without that library lists every mapping (the control)
cc -shared -fPIC -o lib/libnomaps.so ../NoMaps.c -ldl
unlisted() {  # unlisted NAME [VAR=VALUE...]: counts the rows of the plugin, of the library and of no file
  local name=$1
  shift
  env LEAN_READ_RECORD_FULL=1 LD_PRELOAD="$PWD/lib/libnomaps.so" "$@" \
    lean --plugin=lib/libplugin.so --reads="$name.json" Keys.lean
  python3 - "$name.json" "$PWD/lib" <<'EOF'
import json, os, sys
lib = os.path.realpath(sys.argv[2])
rows = json.load(open(sys.argv[1]))["reads"]
of = lambda name: sum(e[1] == "dlopen" and e[0] == f"{lib}/{name}" and e[7] != "" for e in rows)
print(f"plugin {of('libplugin.so')} library {of('liblazy.so')} unmatched {sum(e[1] == 'mapping' for e in rows)}")
EOF
}
test_exp "$(unlisted listed)" = "plugin 1 library 0 unmatched 0"
test_exp "$(unlisted unlisted RUNTIME_TEST_LAZY="$PWD/lib/liblazy.so")" = "plugin 1 library 0 unmatched 1"
