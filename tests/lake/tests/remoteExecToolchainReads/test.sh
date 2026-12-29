#!/usr/bin/env bash
# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# A compile that reads a file of its toolchain (LINUX-2693): `bv_decide` looks for `cadical` and runs it. What it saw holds
# for the toolchain a compile would run on now: with the build service on, the image that LAKE_REMOTE_EXEC_TOOLCHAIN names
# by its digest; with it off, this machine's (`Lake.ReadCheck.check`). T.B proves by `bv_decide`; T.P says whether a file is
# in the toolchain's `bin`; T.A is an import that neither reads. Rows (`CASES` names the ones to run, all by default):
#   local-service   T.B, compiled here, is sent once when the service comes on, and not again
#   local-cache     the same in a tree of its own with a copy of that Lake cache: no restore by key serves T.B
#   service         T.B, compiled on the service, has a key: no warning, an entry in the store, not sent again
#   edit            an edit of T.A that T.B does not use keeps T.B
#   image           another image: T.B is sent again; T.A, which reads no toolchain file, is not
#   service-off     with the service off again, T.A and T.B compile here once, and then no more: the identity of a compile on the
#                   service names its launcher and the service's runtime, so no compile here has it
#   tag             an image named by a tag: T.A and T.B have no key, so each build sends them, past the service's action cache;
#                   it warns of the tag once, and T.B's warning stays
#   realpath        T.R takes the real path of a toolchain file on the service: no key, sent in every build
#   restore         no service: the file T.P asks for appears, and a new tree with the same Lake cache says so (a restore by
#                   key that makes no check prints the old answer); the record names the file under the toolchain, wherever it is
#   promoted        T.Q asks for a toolchain file on the service only. Another process's promotion of it, in Lake's cache, is
#                   restored with no request on the same image, and not on another one: T.Q is sent
#   cadical         this machine's `cadical` has other bytes. With the service on and the same image, T.B, compiled there, is
#                   not sent, nor after an edit of T.A it does not use; with it off, T.B, compiled here, compiles again
#   link            the toolchain is named by a symbolic link (LEAN_SYSROOT), service off, which moves to the one with that other
#                   `cadical`: T.B compiles again, T.A does not
#   runner          T.W reads, on the service, a file that is neither in the toolchain nor handed to it: one of the image the
#                   service runs its actions in, which can change while the toolchain image's digest, the action and so the
#                   key of the service's action cache stay. No key: no entry in the store; with the file changed, T.W is sent and
#                   says what the file holds now, not what the action cache holds: in the same tree with one request, in a
#                   new one with no cache of its own with two; so does the promotion of T.H, which holds the file's word, for T.V,
#                   also where that result's read record cannot be fetched, neither with the run nor after it. T.F
#                   fails while the file says so, and builds once it does not; so does T.N while `lean` does not start there (an
#                   empty libc), whose failure has no read record. T.A, which reads no such file, T.G, which looks for a name
#                   that the action's input root lacks, and T.E, which fails and reads nothing, take what the action cache holds
#   loaded          T.L's library loads another one, which this machine's loader finds outside the workspace, by the library's
#                   own DT_RPATH, before it looks in the toolchain's directory (LD_LIBRARY_PATH): compiled here,
#                   T.L is sent when the service comes on, whose image has its own; so is U, which loads nothing, once
#   githash         another toolchain with the same compilerDigest and another githash, in an image of its own: T.G, which logs
#                   the githash, is sent again and logs the new one; T.A, which does not read it, is not sent. With the
#                   first image, whose `lean` has the other githash, Lake refuses the service, so no result of it counts
#   refused         the contribution record puts digests into the `.olean`. A toolchain with a changed file, which Lake refuses,
#                   writes the record too: T.A's outputs have the bytes that the admitted toolchain gives
#   norecord        a toolchain with no compiler digest writes no record, so other bytes. Its key says so: under the same compiler
#                   stamp (`LEAN_GITHASH`) T.A has another input hash and takes nothing from the first one's cache; on the
#                   service its request has no `--qcontrib`, so it is another action

source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
: "${CASES=local-service local-cache service edit image service-off tag realpath restore promoted cadical link runner loaded githash refused norecord}"
IMAGE1=sha256:$(printf '%064d' 1) IMAGE2=sha256:$(printf '%064d' 2)
export LAKE_REMOTE_EXEC_TOOLCHAIN=$IMAGE1
PROBE="$LAKE_REMOTE_EXEC_SYSROOT/bin/lake-test-reads-$$"
trap 'rm -f "$PROBE"' EXIT
failed=0

want() { case " $CASES " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }
row() {  # row NAME STATUS TEXT
  if [ "$2" = 0 ]; then echo "PASS $1: $3"; else echo "FAIL $1: $3"; failed=1; fi
}
sent() { [ -f "$W/$1.requests" ] && grep -qx "T.$2" <<< "$(run_targets "$1")"; }  # sent LABEL MOD
yes() { if "$@"; then echo yes; else echo no; fi; }
is() { if [ "$1" = "$2" ]; then echo 0; else echo 1; fi; }  # is GOT WANTED
compiled() { grep -q "Built T\.$2 " "$W/$1.out"; }  # compiled LABEL MOD: on this machine, in a build with no service
warned() { grep -q "warning: T\.$2: its compile observed" "$W/$1.out"; }

# copy_toolchain: a copy of the toolchain at $tc, which `copy CMD...` runs CMD with
tc="$W/toolchain"
copy_toolchain() {
  local d
  mkdir -p "$tc"
  for d in bin lib include share; do [ ! -d "$LAKE_REMOTE_EXEC_SYSROOT/$d" ] || cp -a "$LAKE_REMOTE_EXEC_SYSROOT/$d" "$tc/"; done
}
copy() { PATH="$tc/bin:$PATH" LAKE="$tc/bin/lake" "$@"; }

make_tree() {
  make_pkg "$1"
  write_a "$1"
  cat > "$1/T/B.lean" << 'LEAN'
import T.A
import Std.Tactic.BVDecide
/-! A proof by a program of the toolchain. -/
theorem mul_add (x y z : BitVec 4) : x * (y + z) = x * y + x * z := by bv_decide
def b : Nat := a + 1
LEAN
  cat > "$1/T/R.lean" << LEAN
/-! Takes the real path of a file of the toolchain. -/
#eval show IO Unit from do discard <| IO.FS.realPath r#"$LAKE_REMOTE_EXEC_SYSROOT/bin/lean"#
def r : Nat := 1
LEAN
  cat > "$1/T/P.lean" << LEAN
/-! Says whether a file is in the toolchain's directory of programs. -/
#eval show IO Unit from do IO.println s!"PROBE: {← System.FilePath.pathExists r#"$PROBE"#}"
def p : Nat := 1
LEAN
}

if want local-service || want local-cache; then
  export LAKE_CACHE_DIR="$W/local.cache" FAKE_CAS="$W/local.cas"
  make_tree "$W/local"
  build_at l1 "$W/local" -v T.B
  row local-service "$(is "$(yes compiled l1 B)" yes)" "(setup) T.B compiled here"
  if want local-cache; then  # a cache of its own: the other row would keep T.B from the entry this one stores
    cp -a "$W/local.cache" "$W/local2.cache"
    make_tree "$W/local2"
    LAKE_CACHE_DIR="$W/local2.cache" FAKE_CAS="$W/local2.cas" remote_build l2 "$W/local2" -v T.B
    row local-cache "$(is "$(yes sent l2 B)" yes)" "a new tree with that cache, the service on: T.B sent: $(yes sent l2 B)"
  fi
  if want local-service; then
    remote_build l3 "$W/local" -v T.B
    remote_build l4 "$W/local" -v T.B
    row local-service "$(is "$(yes sent l3 B) $(yes sent l4 B)" "yes no")" \
      "the same tree, the service on: T.B sent, then sent again: $(yes sent l3 B), $(yes sent l4 B)"
  fi
fi

if want service || want edit || want image || want service-off; then
  export LAKE_CACHE_DIR="$W/service.cache" FAKE_CAS="$W/service.cas"
  tree="$W/service"
  make_tree "$tree"
  LAKE_USAGE_FIRST_QUESTIONS=1 remote_build s1 "$tree" -v T.B  # its entry is looked for, and kept from after an edit
  remote_build s2 "$tree" -v T.B
  entries=$(usage_entries "$(usage_store)" T.B | wc -l)
  row service "$(is "$(yes sent s1 B) $(yes sent s2 B) $(yes warned s1 B) $((entries > 0))" "yes no no 1")" \
    "T.B sent, sent again: $(yes sent s1 B), $(yes sent s2 B); warned: $(yes warned s1 B); entries in the store: $entries"
  if want edit; then
    unused_edit "$tree"
    remote_build s3 "$tree" -v T.B
    row edit "$(is "$(yes sent s3 A) $(yes sent s3 B) $(remote_results s3 kept)" "yes no kept T.B")" \
      "T.A sent: $(yes sent s3 A); T.B sent: $(yes sent s3 B); kept: $(remote_results s3 kept)"
  fi
  if want image; then
    LAKE_REMOTE_EXEC_TOOLCHAIN=$IMAGE2 remote_build s4 "$tree" -v T.B
    row image "$(is "$(yes sent s4 A) $(yes sent s4 B)" "no yes")" \
      "on another image, T.A sent: $(yes sent s4 A); T.B sent: $(yes sent s4 B)"
  fi
  if want service-off; then
    build_at s5 "$tree" -v T.B
    build_at s6 "$tree" -v T.B
    row service-off "$(is "$(yes compiled s5 A) $(yes compiled s5 B) $(yes compiled s6 A) $(yes compiled s6 B)" "yes yes no no")" \
      "with the service off, T.A compiled here, then again: $(yes compiled s5 A), $(yes compiled s6 A); T.B: $(yes compiled s5 B), $(yes compiled s6 B)"
  fi
fi

if want tag; then
  export LAKE_CACHE_DIR="$W/tag.cache" FAKE_CAS="$W/tag.cas"
  make_tree "$W/tag"
  LAKE_REMOTE_EXEC_TOOLCHAIN=lean:latest remote_build t1 "$W/tag" -v T.B
  LAKE_REMOTE_EXEC_TOOLCHAIN=lean:latest remote_build t2 "$W/tag" -v T.B
  tags=$(grep -c "warning: LAKE_REMOTE_EXEC_TOOLCHAIN names the toolchain image by 'lean:latest'" "$W/t1.out" || true)
  row tag "$(is "$(remote_results t2 | paste -sd' ' -)" "executed T.A executed T.B")" \
    "the second build, whose tag can name another image, takes nothing from the action cache: $(remote_results t2 | paste -sd' ' -)"
  row tag "$(is "$(yes sent t1 A) $(yes sent t2 A) $(yes sent t1 B) $(yes sent t2 B) $(yes warned t1 B) $tags" "yes yes yes yes yes 1")" \
    "T.A sent, sent again: $(yes sent t1 A), $(yes sent t2 A); T.B: $(yes sent t1 B), $(yes sent t2 B); warned: $(yes warned t1 B); warnings of the tag: $tags"
fi

if want realpath; then
  export LAKE_CACHE_DIR="$W/realpath.cache" FAKE_CAS="$W/realpath.cas"
  make_tree "$W/realpath"
  remote_build r1 "$W/realpath" -v T.R
  remote_build r2 "$W/realpath" -v T.R
  row realpath "$(is "$(yes sent r1 R) $(yes sent r2 R)" "yes yes")" \
    "T.R sent, sent again: $(yes sent r1 R), $(yes sent r2 R)"
fi

if want restore; then
  export LAKE_CACHE_DIR="$W/restore.cache"
  make_tree "$W/restore"
  make_tree "$W/restore2"
  make_tree "$W/restore3"
  build_at p1 "$W/restore" -v T.P
  build_at p2 "$W/restore2" -v T.P
  row restore "$(is "$(grep -o 'PROBE: [a-z]*' "$W/p1.out" | sort -u) $(yes compiled p2 P)" "PROBE: false no")" \
    "(control) the file is not there, and a new tree compiles T.P: $(yes compiled p2 P)"
  named=$(grep -o "[^\"]*/${PROBE##*/}" "$W/restore/.lake/build/lib/lean/T/P.reads.json" | sort -u | paste -sd' ' -)
  row restore "$(is "$named" "tc:bin/${PROBE##*/}")" "T.P's read record names $named"
  : > "$PROBE"
  build_at p3 "$W/restore3" -v T.P
  row restore "$(is "$(grep -o 'PROBE: [a-z]*' "$W/p3.out" | sort -u)" "PROBE: true")" \
    "the file is there now, and a new tree says: $(grep -o 'PROBE: [a-z]*' "$W/p3.out" | sort -u | paste -sd' ' -)"
fi

if want promoted; then
  # `LAKE_TEST_READS_SIDE` is in T.Q's key with this machine's value; the fake runs each action with `service` in its place
  export LAKE_LEAN_ENV=LAKE_TEST_READS_SIDE LAKE_TEST_READS_SIDE=local FAKE_ACTION_ENV=LAKE_TEST_READS_SIDE=service
  export FAKE_CAS="$W/promoted.cas"
  for n in 1 2 3; do
    make_pkg "$W/promoted$n"
    cat > "$W/promoted$n/T/Q.lean" << LEAN
/-! Asks for a file of the toolchain, on the build service only. -/
#eval show IO Unit from do
  if (← IO.getEnv "LAKE_TEST_READS_SIDE") == some "service" then discard <| System.FilePath.pathExists r#"$PROBE"#
def q : Nat := 1
LEAN
    printf 'import T.Q\n/-! An importer of `Q`, of its own in each tree. -/\ndef s%s : Nat := q\n' "$n" > "$W/promoted$n/T/S$n.lean"
    LAKE_CACHE_DIR="$W/promoted$n.cache" build_at "q$n-local" "$W/promoted$n" -v T.Q
    image=$IMAGE1; [ $n != 3 ] || image=$IMAGE2
    LAKE_CACHE_DIR="$W/promoted.cache" LAKE_REMOTE_EXEC_TOOLCHAIN=$image remote_build "q$n" "$W/promoted$n" -v "T.S$n"
  done
  row promoted "$(is "$(yes sent q1 Q) $(yes sent q1 S1) $(yes sent q2 Q) $(yes sent q2 S2)" "yes yes no yes")" \
    "(control) T.Q promoted for an importer: $(yes sent q1 Q); in a second tree on the same image, sent: $(yes sent q2 Q)"
  row promoted "$(is "$(yes sent q3 Q) $(yes sent q3 S3)" "yes yes")" "in a third tree on another image, T.Q sent: $(yes sent q3 Q)"
  unset LAKE_LEAN_ENV LAKE_TEST_READS_SIDE FAKE_ACTION_ENV
fi

# other_toolchain: $tc, a copy of the toolchain with a byte more at the end of `cadical` and the manifest's line for it: admitted,
# and it runs
other_toolchain() {
  [ ! -e "$tc" ] || return 0
  copy_toolchain
  printf '\0' >> "$tc/bin/cadical"
  "$PYTHON" - "$tc" << 'PY'
import hashlib, os, sys
manifest = os.path.join(sys.argv[1], "lib/lean/compiler-digest.manifest")
rows = [line.split("\t") for line in open(manifest).read().split("\n")]
named = [r for r in rows if len(r) == 3 and r[2] == "bin/cadical"]
assert len(named) == 1, f"{len(named)} manifest lines name bin/cadical"
named[0][1] = hashlib.sha256(open(os.path.join(sys.argv[1], "bin/cadical"), "rb").read()).hexdigest()
open(manifest + ".new", "w").write("\n".join("\t".join(r) for r in rows))
os.replace(manifest + ".new", manifest)
PY
  "$tc/bin/lean" --verify-toolchain
}

if want cadical; then
  other_toolchain
  export LAKE_CACHE_DIR="$W/cadical.cache" FAKE_CAS="$W/cadical.cas"
  make_tree "$W/cadical"
  LAKE_USAGE_FIRST_QUESTIONS=1 remote_build c1 "$W/cadical" -v T.B  # its entry is kept from after an edit
  copy remote_build c2 "$W/cadical" -v T.B
  unused_edit "$W/cadical"
  copy remote_build c3 "$W/cadical" -v T.B
  row cadical "$(is "$(yes sent c1 B) $(yes sent c2 B) $(yes sent c3 A) $(yes sent c3 B) $(remote_results c3 kept)" "yes no yes no kept T.B")" \
    "the service on: T.B sent: $(yes sent c1 B); with the other cadical here: $(yes sent c2 B); after an edit of T.A: $(yes sent c3 B), $(remote_results c3 kept)"
  export LAKE_CACHE_DIR="$W/cadical2.cache"
  make_tree "$W/cadical2"
  build_at c4 "$W/cadical2" -v T.B
  copy build_at c5 "$W/cadical2" -v T.B
  row cadical "$(is "$(yes compiled c4 B) $(yes compiled c5 A) $(yes compiled c5 B)" "yes no yes")" \
    "(control) the service off: T.B compiled here: $(yes compiled c4 B); with the other cadical, T.A: $(yes compiled c5 A), T.B: $(yes compiled c5 B)"
fi

if want link; then
  other_toolchain
  linked() { LAKE_OVERRIDE_LEAN=1 LEAN_SYSROOT="$W/lean" "$@"; }
  export LAKE_CACHE_DIR="$W/link.cache"
  make_tree "$W/link"
  ln -s "$LAKE_REMOTE_EXEC_SYSROOT" "$W/lean"
  linked build_at n1 "$W/link" -v T.B
  linked build_at n2 "$W/link" -v T.B
  ln -sfn "$tc" "$W/lean"
  linked build_at n3 "$W/link" -v T.B
  row link "$(is "$(yes compiled n1 B) $(yes compiled n2 B) $(yes compiled n3 A) $(yes compiled n3 B)" "yes no no yes")" \
    "T.B compiled here: $(yes compiled n1 B), and again: $(yes compiled n2 B); the link moved to the other cadical, T.A: $(yes compiled n3 A), T.B: $(yes compiled n3 B)"
fi
rm -rf "$tc"

if want runner; then
  # The fake runs each action on this machine, where `$file` stands for a file of the runner image
  export LAKE_CACHE_DIR="$W/runner.cache" FAKE_CAS="$W/runner.cas"
  file="$W/runner.txt"
  echo one > "$file"
  for n in 1 2 3 4 5 6 7; do
    make_pkg "$W/runner$n"
    write_a "$W/runner$n"
    cat > "$W/runner$n/T/W.lean" << LEAN
import T.A
/-! Says what a file outside the workspace and the toolchain holds. -/
#eval show IO Unit from do IO.println s!"RUNNER: {(← IO.FS.readFile r#"$file"#).trimAscii}"
def w : Nat := a + 1
LEAN
    cat > "$W/runner$n/T/H.lean" << LEAN
import Lean
/-! Holds what that file holds, on the build service only. -/
open Lean Elab Term in
elab "held" : term => do
  let there := (← IO.getEnv "LAKE_TEST_READS_SIDE") == some "service"
  let word ← if there then IO.FS.readFile r#"$file"# else pure "here"
  return mkStrLit word.trimAscii.copy
def h : String := held
LEAN
    printf 'import T.H\n/-! Says what `h` holds. -/\n#eval IO.println s!"HOLDS: {h}"\n' > "$W/runner$n/T/V.lean"
    cat > "$W/runner$n/T/F.lean" << LEAN
/-! Fails while that file says so. -/
#eval show IO Unit from do if (← IO.FS.readFile r#"$file"#).trimAscii == "bad" then throw <| .userError "the file is bad"
def f : Nat := 1
LEAN
    cat > "$W/runner$n/T/G.lean" << 'LEAN'
/-! Looks for a name of the package's directory that no request hands it. -/
#eval show IO Unit from do IO.println s!"THERE: {← System.FilePath.pathExists "data/flag"}"
def g : Nat := 1
LEAN
  done
  said() { grep -oE "(RUNNER|HOLDS): [a-z]*" "$W/$1.out" | sort -u | paste -sd' ' -; }
  requests() { run_targets "$1" | grep -cx "T.$2" || true; }  # requests LABEL MOD: how many `run` requests MOD made
  result() { remote_results "$1" | awk -v m="T.$2" '$2 == m {print $1}'; }  # result LABEL MOD: its line's result
  LAKE_USAGE_FIRST_QUESTIONS=1 remote_build u1 "$W/runner1" -v T.W T.G  # its entries are looked for
  entries=$(usage_entries "$(usage_store)" T.W | wc -l) control=$(usage_entries "$(usage_store)" T.A | wc -l)
  row runner "$(is "$(said u1) $(yes warned u1 W) $entries $((control > 0))" "RUNNER: one yes 0 1")" \
    "T.W says $(said u1); warned: $(yes warned u1 W); entries in the store: $entries; of T.A (control): $control"
  echo two > "$file"
  remote_build u2 "$W/runner1" -v T.W T.G
  row runner "$(is "$(yes sent u2 A) $(requests u2 W) $(result u2 W) $(said u2)" "no 1 executed RUNNER: two")" \
    "the file changed, the same tree: T.A sent: $(yes sent u2 A); T.W: $(requests u2 W) request, $(result u2 W), says $(said u2)"
  row runner "$(is "$(requests u1 G) $(requests u2 G) $(result u2 G)" "1 1 cached")" \
    "(control) T.G, which the action's key determines, in that build: $(requests u2 G) request, $(result u2 G)"
  # Another tree's first build puts the new tree's request into the action cache: a first compile can ask for less than u1
  LAKE_CACHE_DIR="$W/runner5.cache" remote_build u3a "$W/runner5" -v T.W
  echo three > "$file"
  LAKE_CACHE_DIR="$W/runner2.cache" remote_build u3 "$W/runner2" -v T.W
  counts=$(grep -oE 'remote: ok; [0-9]+ cached \([0-9]+ from manifest\), [0-9]+ executed' "$W/u3.out" || true)
  row runner "$(is "$(requests u3 A) $(result u3 A) $(requests u3 W) $(result u3 W) $(said u3)" "1 cached 2 executed RUNNER: three")" \
    "a new tree with no cache: T.A: $(requests u3 A) request, $(result u3 A); T.W: $(requests u3 W), $(result u3 W), says $(said u3)"
  row runner "$(is "$counts" "remote: ok; 1 cached (0 from manifest), 1 executed")" "that build counts each module once: $counts"
  # T.H reads the file on some service hosts only (`LAKE_TEST_READS_SIDE`): not on the one of its first compile, so its
  # record says nothing of it, and its next build replays it. Its trace then loses the service's record, and the Lake
  # cache its mappings, so T.V's request promotes it; the action cache holds the result of a host that read the file
  # promoted LABEL TREE OTHER OLD NEW [MARK]: T.V's build in TREE, whose T.H OTHER compiled when the file held OLD. With
  # MARK, the first two downloads of the read record of that compile fail, and make the files MARK and MARK.2: the one
  # that comes with the run, and the one that asks whether the result is stale (`Module.staleResult`)
  promoted() {
    local l=$1 tree=$W/runner$2 other=$W/runner$3 old=$4 new=$5 mark=${6:-} reads=
    export LAKE_LEAN_ENV=LAKE_TEST_READS_SIDE LAKE_TEST_READS_SIDE=local
    LAKE_REMOTE_EXEC_LAZY=0 LAKE_CACHE_DIR="$tree.cache" remote_build "${l}a" "$tree" -v T.H
    "$PYTHON" - "$tree/$OUT/H.trace" << 'PY'
import json, sys
t = json.load(open(sys.argv[1])); t.pop("remote"); json.dump(t, open(sys.argv[1], "w"))
PY
    rm -rf "$tree.cache/outputs" "$FAKE_CAS/ac"
    export FAKE_ACTION_ENV=LAKE_TEST_READS_SIDE=service
    echo "$old" > "$file"
    # The promotion's request, which asks for T.H's questions
    LAKE_USAGE_FIRST_QUESTIONS=1 LAKE_CACHE_DIR="$other.cache" remote_build "${l}b" "$other" -v T.H
    echo "$new" > "$file"
    [ -z "$mark" ] || reads=$("$PYTHON" - "$FAKE_CAS/ac" << 'PY'
import json, pathlib, sys
found = {o["digest"] for f in pathlib.Path(sys.argv[1]).rglob("*") if f.is_file()
         for o in json.load(open(f)).get("outputs") or [] if o["rel"] == "reads.json"}
assert len(found) == 1, found
print(*found)
PY
    )
    FAKE_DOWNLOAD_TIMEOUT_DIGEST=$reads FAKE_DOWNLOAD_TIMEOUT_ONCE=$mark FAKE_DOWNLOAD_TIMEOUT_TIMES=2 \
      LAKE_CACHE_DIR="$tree.cache" remote_build "${l}c" "$tree" -v T.V
    unset LAKE_LEAN_ENV LAKE_TEST_READS_SIDE FAKE_ACTION_ENV
  }
  promoted u4 4 3 four five
  row runner "$(is "$(yes grep -q 'Replayed T.H' "$W/u4c.out") $(requests u4b H) $(requests u4c H) $(said u4c)" "yes 1 2 HOLDS: five")" \
    "the action cache holds T.H of the file's old state; T.H, replayed: $(yes grep -q 'Replayed T.H' "$W/u4c.out"), is promoted for T.V: $(requests u4c H) requests, T.V says $(said u4c)"
  promoted u5 6 7 six seven "$W/u5.failed"
  # The request that is to bring the record, the same one without it, and the run past the action cache (`!`)
  order=$("$PYTHON" "$HERE/../remoteExec/lazy_check.py" runs "$W/u5c.requests" LeanModule T.H | paste -sd' ' -)
  row runner "$(is "$(yes test -e "$W/u5.failed.2") $(requests u5b H) $order $(said u5c)" "yes 1 T.H T.H T.H! HOLDS: seven")" \
    "the same, and that result's read record cannot be fetched twice: $(yes test -e "$W/u5.failed.2"); requests $order, T.V says $(said u5c)"
  echo bad > "$file"
  bad=built good=built
  LAKE_CACHE_DIR="$W/runner2.cache" remote_build u7 "$W/runner2" -v T.F || bad=failed
  echo good > "$file"
  LAKE_CACHE_DIR="$W/runner2.cache" remote_build u8 "$W/runner2" -v T.F || good=failed
  row runner "$(is "$bad $good $(requests u8 F)" "failed built 2")" \
    "T.F while the file is bad: $bad; once it is good: $good, $(requests u8 F) requests"
  # A failure whose compile read nothing that its action does not hold: a new tree takes it from the action cache
  for n in 2 5; do printf 'def e : Nat := undefinedIdentE\n' > "$W/runner$n/T/E.lean"; done
  first=built again=built
  LAKE_CACHE_DIR="$W/runner5.cache" remote_build u8a "$W/runner5" -v T.E || first=failed
  LAKE_CACHE_DIR="$W/runner2.cache" remote_build u8b "$W/runner2" -v T.E || again=failed
  row runner "$(is "$first $(result u8a E) $again $(requests u8b E) $(result u8b E) $(yes grep -q undefinedIdentE "$W/u8b.out")" "failed executed failed 1 cached yes")" \
    "T.E, which reads nothing: $first, $(result u8a E); in a new tree: $again, $(requests u8b E) request, $(result u8b E), with its message: $(yes grep -q undefinedIdentE "$W/u8b.out")"
  # A service host whose `lean` cannot start for a compile, though the probe of its runtime answers
  host="$W/pool/w1/sysroot"
  mkdir -p "$W/badlib" "$host/bin"
  : > "$W/badlib/libc.so.6"
  for f in "$LAKE_REMOTE_EXEC_SYSROOT"/* "$LAKE_REMOTE_EXEC_SYSROOT"/bin/*; do
    f=${f#"$LAKE_REMOTE_EXEC_SYSROOT"/}
    case $f in bin | bin/lean) ;; *) ln -s "$LAKE_REMOTE_EXEC_SYSROOT/$f" "$host/$f" ;; esac
  done
  printf '#!/bin/sh\ncase " $* " in *" --setup "*) export LD_LIBRARY_PATH="%s" ;; esac\nexec "%s" "$@"\n' \
    "$W/badlib" "$LAKE_REMOTE_EXEC_SYSROOT/bin/lean" > "$host/bin/lean"
  chmod +x "$host/bin/lean"
  printf 'def n : Nat := 1\n' > "$W/runner2/T/N.lean"
  bad=built good=built
  FAKE_WORKERS="$W/pool" LAKE_CACHE_DIR="$W/runner2.cache" remote_build u9 "$W/runner2" -v T.N || bad=failed
  LAKE_CACHE_DIR="$W/runner2.cache" remote_build u10 "$W/runner2" -v T.N || good=failed
  row runner "$(is "$bad $(yes grep -q 'libc.so.6' "$W/u9.out") $good $(requests u10 N)" "failed yes built 2")" \
    "T.N while \`lean\` does not start: $bad, says so: $(yes grep -q 'libc.so.6' "$W/u9.out"); once it starts: $good, $(requests u10 N) requests"
fi

if want loaded; then
  export LAKE_CACHE_DIR="$W/loaded.cache" FAKE_CAS="$W/loaded.cas"
  tree="$W/loaded" dep="$W/loaded.dep"
  lib="$tree/.lake/build/lib"  # only a library in the build directory has a name in the action's input root
  mkdir -p "$tree/T" "$lib" "$dep"
  printf 'int dep_value(void) { return 1; }\n' > "$dep/dep.c"
  printf 'int dep_value(void);\nint search_value(void) { return dep_value(); }\n' > "$dep/search.c"
  cc -shared -fPIC -o "$dep/libdep.so" "$dep/dep.c"
  cc -shared -fPIC -o "$lib/libsearch.so" "$dep/search.c" -L"$dep" -ldep -Wl,--disable-new-dtags -Wl,-rpath,"$dep"
  cat > "$tree/lakefile.lean" << LEAN
import Lake
open System Lake DSL

package loaded

target search : Dynlib :=
  return Job.pure {name := "search", path := "$lib/libsearch.so"}

lean_lib T where
  dynlibs := #[\`@/search]

lean_lib U
LEAN
  printf 'def l : Nat := 1\n' > "$tree/T/L.lean"
  printf 'def u : Nat := 1\n' > "$tree/U.lean"
  build_at o1 "$tree" -v T.L U
  build_at o2 "$tree" -v T.L U
  row loaded "$(is "$(yes compiled o1 L) $(yes compiled o2 L)" "yes no")" \
    "(control) the service off: T.L compiled here: $(yes compiled o1 L), and again: $(yes compiled o2 L)"
  remote_build o3 "$tree" -v T.L U
  remote_build o4 "$tree" -v T.L U
  u=$(yes grep -qx U <(run_targets o3)) again=$(yes grep -qx U <(run_targets o4))
  why="$(usage_decision "$(decisions o3)" T.L rule) $(usage_decision "$(decisions o3)" T.L question)"
  # the entry of the compile on this machine is under another identity than a compile on the service has
  case $why in "no-entry "*) told=yes ;; *) told=no ;; esac
  row loaded "$(is "$(yes sent o3 L) $u $again $told" "yes yes no yes")" \
    "the service on: T.L sent: $(yes sent o3 L); U sent, then again: $u, $again; T.L's decision: $why"
fi

if want githash; then
  export LAKE_CACHE_DIR="$W/githash.cache" FAKE_CAS="$W/githash.cas"
  g1=$(lean --githash) g2=0123456789abcdef0123456789abcdef01234567 two="$W/two-githashes"
  bash ../usageTwoGithashes/second.sh "$two" "$g2" || row githash 1 "UNKNOWN: no second toolchain"
  second() { PATH="$two/bin:$PATH" LAKE="$two/bin/lake" LAKE_REMOTE_EXEC_SYSROOT="$two" "$@"; }
  logged() { grep -oE '"[0-9a-f]{40}"' "$W/$1.out" | tr -d '"' | sort -u | paste -sd' ' -; }  # logged LABEL
  for n in githash1 githash2 githash3; do
    make_tree "$W/$n"
    printf 'import T.A\n/-! Logs the githash of its toolchain. -/\n#eval Lean.githash\ndef g : Nat := a\n' > "$W/$n/T/G.lean"
  done
  remote_build g1 "$W/githash1" -v T.G
  remote_build g2 "$W/githash2" -v T.G
  row githash "$(is "$(yes sent g1 G) $(logged g1) $(yes sent g2 G) $(logged g2)" "yes $g1 no $g1")" \
    "(control) T.G sent: $(yes sent g1 G), logs $(logged g1); in a second tree, sent: $(yes sent g2 G), logs $(logged g2)"
  LAKE_REMOTE_EXEC_TOOLCHAIN=$IMAGE2 second remote_build g3 "$W/githash1" -v T.G
  row githash "$(is "$(yes sent g3 G) $(logged g3) $(yes sent g3 A)" "yes $g2 no")" \
    "the other toolchain in the same tree: T.G sent: $(yes sent g3 G), logs $(logged g3); T.A sent: $(yes sent g3 A)"
  LAKE_REMOTE_EXEC_TOOLCHAIN=$IMAGE2 second remote_build g4 "$W/githash3" -v T.G
  row githash "$(is "$(logged g4) $(yes sent g4 A)" "$g2 no")" \
    "and in a new tree with that Lake cache: T.G logs $(logged g4); T.A sent: $(yes sent g4 A)"
  rm -rf "$W/githash3/.lake"
  refused=no
  PATH="$two/bin:$PATH" LAKE="$two/bin/lake" LAKE_CACHE_DIR="$W/githash4.cache" remote_build g5 "$W/githash3" -v T.G || refused=yes
  row githash "$(is "$refused $(yes grep -q "runs Lean $g1, but this Lake uses Lean" "$W/g5.out") $(logged g5)" "yes yes ")" \
    "with the first toolchain's image: refused: $refused; T.G logs: $(logged g5)"
  rm -rf "$two" "$two.digest.log"
fi

if want refused || want norecord; then
  export LAKE_CACHE_DIR="$W/record.cache" FAKE_CAS="$W/record.cas"
  copy_toolchain
  stamp=$(cut -c1-40 "$tc/lib/lean/compiler-digest")
  for n in admitted refused norecord record-sent norecord-sent; do make_tree "$W/$n"; done
  outputs() { (cd "$W/$1/.lake/build" && sha256sum lib/lean/T/A.olean lib/lean/T/A.ilean ir/T/A.c | cut -c1-16 | paste -sd' ' -); }
  trace() { dep_hash "$W/$1/.lake/build/lib/lean/T/A.trace"; }
  flags() { grep -c -- "--qcontrib=" "$W/$1.out" || true; }  # the commands of the build LABEL that write the record
  # the flags of T.A's request in the build LABEL that write a record
  sent_flags() {
    "$PYTHON" - "$W/$1.requests" << 'PY'
import json, sys
runs = [r["params"] for r in map(json.loads, open(sys.argv[1])) if r.get("method") == "run" and r["params"]["target"] == "T.A"]
print(len(runs), sum(a.startswith("--qcontrib=") for r in runs for a in r["argv"]))
PY
  }
  copy build_at n1 "$W/admitted" -v T.A
  row refused "$(is "$(yes compiled n1 A) $(flags n1)" "yes 1")" "(setup) the admitted toolchain compiles T.A, with the record: $(flags n1)"
fi

if want refused; then
  cp -p "$tc/bin/cadical" "$W/cadical.kept"
  printf '\0' >> "$tc/bin/cadical"
  copy build_at n2 "$W/refused" -v T.A
  row refused "$(is "$(yes compiled n2 A) $(yes grep -q toolchain-unverified "$W/n2.out")" "yes yes")" \
    "(setup) the toolchain with a changed file compiles T.A: $(yes compiled n2 A), refused: $(yes grep -q toolchain-unverified "$W/n2.out")"
  row refused "$(is "$(outputs refused)" "$(outputs admitted)")" \
    "T.A's .olean, .ilean and .c: $(outputs refused); under the admitted toolchain: $(outputs admitted)"
  mv "$W/cadical.kept" "$tc/bin/cadical"
  "$tc/bin/lean" --verify-toolchain
fi

if want norecord; then
  copy remote_build n3 "$W/record-sent" -v T.A
  rm "$tc/lib/lean/compiler-digest" "$tc/lib/lean/compiler-digest.manifest" "$tc/lib/lean/compiler-digest.verified"
  LEAN_GITHASH=$stamp copy build_at n4 "$W/norecord" -v T.A
  first=$(outputs admitted) then=$(outputs norecord)
  row norecord "$(is "$(yes compiled n4 A) $(flags n4) $(is "${then%% *}" "${first%% *}")" "yes 0 1")" \
    "with no compiler digest T.A compiles: $(yes compiled n4 A), with the record: $(flags n4); .olean ${then%% *}, with the digest ${first%% *}"
  row norecord "$(is "$(is "$(trace norecord)" "$(trace admitted)")" 1)" \
    "T.A's input hash under the same stamp: $(trace norecord), with the digest: $(trace admitted)"
  # a toolchain with no compiler digest sends no compile, so the service holds none without the record
  without=built
  copy remote_build n5 "$W/norecord-sent" -v T.A || without=failed
  why=$(yes grep -q 'T.A: the toolchain is not admitted (.*the toolchain has no compilerDigest)' "$W/n5.out")
  row norecord "$(is "$(sent_flags n3), $without $(sent_flags n5) $why" "1 1, failed 0 0 yes")" \
    "T.A's requests, and those with --qcontrib: with the digest $(sent_flags n3), without it $(sent_flags n5); that build: $without, says why: $why"
  rm -rf "$tc"
fi
exit "$failed"
