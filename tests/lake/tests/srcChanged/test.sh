#!/usr/bin/env bash
source ../common.sh

./clean.sh

# Tests that Lake errors if a module's source file changes during its build rather than saving a trace that pairs the
# old source with the new outputs (upstream lean4#16457 and lean4#16470). A compile that finds its source changed
# publishes nothing (`Module.buildLean`): the module's outputs and trace stay those of the build before, which are of
# the source put back, so the build after the revert keeps them, and never the edited source's outputs.

# The build rewrites `Foo.lean`, so work on a copy
copy_to_work lakefile.toml Foo.lean

# A compile gets only the variables that `LAKE_LEAN_ENV` names (`compileLeanModule`), so `Foo.lean`'s `#eval` sees
# `LAKE_TEST_TOUCH` only through it; without it nothing rewrites the source. The rewrite keeps the bytes and moves the
# modification time, which `Module.sourceChanged?` compares. Each such build checks that the time moved, so that a
# build in which the `#eval` wrote nothing fails here, not as a pass
touched_build() {
  local before after
  before=$(stat -c %y Foo.lean)
  LAKE_LEAN_ENV=LAKE_TEST_TOUCH LAKE_TEST_TOUCH=1 test_err "source file was modified during the build" build
  after=$(stat -c %y Foo.lean)
  [ "$before" != "$after" ] || { echo "FAILURE: the compile did not rewrite Foo.lean ($before)"; return 1; }
}

echo "# TEST: source changed during build"
touched_build
test_exp ! -f .lake/build/lib/lean/Foo.trace

echo "# TEST: rerun succeeds"
test_run build
test_exp -f .lake/build/lib/lean/Foo.trace
test_cmd cp .lake/build/lib/lean/Foo.olean .lake/foo-before.olean

echo "# TEST: source changed during build then reverted"
# The previous trace must not mark the new build's outputs up-to-date. The edit changes the outputs, so that an output
# of the edited source would differ from the one before
echo "def edited : Nat := 1" >> Foo.lean
touched_build
test_exp -f .lake/build/lib/lean/Foo.olean
test_cmd cmp .lake/foo-before.olean .lake/build/lib/lean/Foo.olean
cp ../Foo.lean Foo.lean
test_run build --no-build
test_cmd cmp .lake/foo-before.olean .lake/build/lib/lean/Foo.olean
# The edited source again, without the rewrite: it compiles, and its outputs are new
echo "def edited : Nat := 1" >> Foo.lean
test_out "Built Foo" build
test_cmd_fails cmp .lake/foo-before.olean .lake/build/lib/lean/Foo.olean

# `ROWS` names the rows with a linked source to run (all by default)
want() { case " ${ROWS:-switched identity reads messages unread} " in *" $1 "*) return 0 ;; *) return 1 ;; esac; }
# No file changes (`S.lean` is a link), so no check after the compile can see it: `lean` must get the text that the
# module's key holds (`Module.sourceText?`). The compile is held twice: before `lean` starts, where the link is
# switched, and after `lean` has read the source, where it is put back
if [ "$UNAME" = Linux ]; then
  GATES=$(mktemp -d "${TMPDIR:-/tmp}/lake-srcChanged-XXXXXX")
  trap 'rm -rf "$GATES"' EXIT
  await() {  # await FILE PID: until FILE exists, while PID runs (else fail)
    for _ in $(seq 1 600); do
      [ -e "$1" ] && return 0
      kill -0 "$2" 2> /dev/null || { echo "INVALID: the build ended before $1 appeared"; return 1; }
      sleep 0.1
    done
    echo "INVALID: $1 did not appear"; return 1
  }
  mkdir switched
  printf 'name = "switched"\n[[lean_lib]]\nname = "S"\n' > switched/lakefile.toml
  for n in 1 2; do { echo "def value : Nat := $n"; hold_eval src; } > "switched/b$n.lean"; done
  ln -s b1.lean switched/S.lean
fi
if [ "$UNAME" = Linux ] && want switched; then
  echo "# TEST: the source's name reaches another file while the compile reads it, then the first one again"
  : > "$GATES/S.hold"
  LAKE_TEST_HOLD_DIR="$GATES" LAKE_TEST_HOLD_AFTER="lake-test-hold-src=$GATES/after" \
    "$LAKE" -d switched build S > switched.out 2>&1 &
  pid=$!
  await "$GATES/S.started" "$pid" || { cat switched.out; exit 1; }
  ln -sfn b2.lean switched/S.lean
  : > "$GATES/S.go"
  await "$GATES/after.waiting" "$pid" || { cat switched.out; exit 1; }
  ln -sfn b1.lean switched/S.lean
  : > "$GATES/after"
  status=0; wait "$pid" || status=$?
  cat switched.out
  test_exp "$status" = 0
  printf 'import S\nexample : value = 1 := rfl\n' > switched/Read.lean
  test_run -d switched env lean switched/Read.lean
fi
linked_tree() {  # linked_tree DIR: `P.lean` is a link to c1.lean, beside c2.lean with another value; `P` imports `G`
  local n
  mkdir -p "$1"
  printf 'name = "identity"\n[[lean_lib]]\nname = "P"\n[[lean_lib]]\nname = "G"\n' > "$1/lakefile.toml"
  echo 'def g : Nat := 0' > "$1/G.lean"
  for n in 1 2; do printf 'import G\ndef value : Nat := %s\n' "$n" > "$1/c$n.lean"; done
  ln -s c1.lean "$1/P.lean"
}
if [ "$UNAME" = Linux ] && want identity; then
  echo "# TEST: the source's name reaches another file while Lake makes the compile's identity, then the first again"
  # `P` imports `G`, whose compile is held until `P`'s key holds the text of c1. `P`'s identity (`Module.compileSpec`)
  # is made after `G`, while the link reaches c2, and the link is back before `P` compiles. The read that gives the
  # identity is compared with the key's text, as the one handed to `lean` is, so the build stops before `P` compiles.
  # (A Lake without that comparison refused this sequence too, but only after the compile; `reads` tells them apart)
  linked_tree identity
  : > "$GATES/G.hold"; : > "$GATES/P.hold"
  LAKE_TEST_HOLD_DIR="$GATES" "$LAKE" -d identity build P > identity.out 2>&1 &
  pid=$!
  await "$GATES/G.started" "$pid" || { cat identity.out; exit 1; }
  sleep 2  # P's text is hashed as the build starts; were it not yet, the build below would fail on c1
  ln -sfn c2.lean identity/P.lean
  : > "$GATES/G.go"
  while [ ! -e "$GATES/P.started" ] && kill -0 "$pid" 2> /dev/null; do sleep 0.1; done
  ln -sfn c1.lean identity/P.lean
  : > "$GATES/P.go"
  status=0; wait "$pid" || status=$?
  cat identity.out
  test_run -d identity build P -v
  printf 'import P\nexample : value = 1 := rfl\n' > identity/Read.lean
  test_run -d identity env lean identity/Read.lean
  ln -sfn c2.lean identity/P.lean
  test_run -d identity build P -v
  printf 'import P\nexample : value = 2 := rfl\n' > identity/Read.lean
  test_run -d identity env lean identity/Read.lean
  test_exp "$status" != 0
  match_text 'P.lean: source file was modified during the build' identity.out
  test_exp ! -e "$GATES/P.started"
fi
if [ "$UNAME" = Linux ] && want reads; then
  echo "# TEST: from one of Lake's reads of the source on, its name reaches another file until lean starts"
  # Lake is paused before its n-th opening of `P.lean`. The link reaches c1 before that. In `stays` it reaches c2 from
  # there to the start of `lean`, and in `once` for that one opening, so that no later read finds the change. Whatever
  # that build says, the next one, of c1, must give c1's value, and then one of c2 must give c2's: an entry with the
  # identity of c2 and the outputs of c1 would be kept there. Each has its own tree and cache
  test_cmd cc -shared -fPIC -o pause-at-open.so ../../configReadOnce/PauseAtOpen.c -ldl
  value_is() {  # value_is TREE N: TREE builds, and its `P` holds the value N
    "$LAKE" -d "$1" build P -v || { echo "the build of c$2 failed"; return 1; }
    printf 'import P\nexample : value = %s := rfl\n' "$2" > "$1/Read.lean"
    "$LAKE" -d "$1" env lean "$1/Read.lean" || { echo "WRONG RESULT: the build of c$2 left another value"; return 1; }
  }
  bad=0
  for form in stays once; do opened=0; for n in $(seq 40); do
    t=reads/$form$n g=$GATES/reads-$form$n back=()
    if [ "$form" = once ]; then back=(PAUSE_BACK=c1.lean); fi
    linked_tree "$t"; mkdir "$g"; : > "$g/P.hold"
    LAKE_CACHE_DIR="$PWD/$t/cache" LAKE_TEST_HOLD_DIR="$g" PAUSE_IN=P.lean PAUSE_AT=$n PAUSE_MARK="$g/paused" \
      GO_MARK="$g/go" PAUSE_LOG="$g/opens.log" LD_PRELOAD="$PWD/pause-at-open.so" \
      env "${back[@]}" "$LAKE" -d "$t" build P > "$t.out" 2>&1 &
    pid=$!
    while kill -0 "$pid" 2> /dev/null; do
      if [ -e "$g/paused" ] && [ ! -e "$g/go" ]; then ln -sfn c2.lean "$t/P.lean"; : > "$g/go"; fi
      if [ -e "$g/P.started" ] && [ ! -e "$g/P.go" ]; then ln -sfn c1.lean "$t/P.lean"; : > "$g/P.go"; fi
      sleep 0.05
    done
    status=0; wait "$pid" || status=$?
    ln -sfn c1.lean "$t/P.lean"
    cat "$t.out"
    if [ ! -e "$g/paused" ]; then echo "Lake opened P.lean $opened times:"; cat "$g/opens.log" || true; break; fi
    opened=$n verdict=ok
    LAKE_CACHE_DIR="$PWD/$t/cache" value_is "$t" 1 || verdict=BAD
    ln -sfn c2.lean "$t/P.lean"
    LAKE_CACHE_DIR="$PWD/$t/cache" value_is "$t" 2 || verdict=BAD
    [ "$verdict" = ok ] || bad=$((bad + 1))
    echo "ROW reads-$form-$n $verdict: the first build exited with code $status"
  done
  if [ "$opened" = 0 ] || [ "$opened" = 40 ]; then echo "INVALID: Lake opened P.lean $opened times"; exit 1; fi
  done
  test_exp "$bad" = 0
fi
if [ "$UNAME" = Linux ] && want messages; then
  echo "# TEST: the messages of a compile that reads its source from standard input name the file"
  printf 'example : 1 = 2 := rfl\n' > switched/b1.lean
  test_err "error: ./S.lean:1:" -d switched build S
fi
if [ "$UNAME" = Linux ] && want unread; then
  echo "# TEST: a program that ends with code 0 and did not take the whole text it was given has failed"
  # A compile gets its source on standard input (`outputProc`). `true` reads nothing, and the text is larger than a pipe
  # holds, so that the write fails. An exit code other than 0 is reported as it is
  mkdir unread
  cat > unread/lakefile.lean <<'LEAN'
import Lake
import Lake.Util.Proc
open Lake DSL
package unread
script check do
  let text := "".pushn 'x' (4 * 1024 * 1024)
  match ← (outputProc {cmd := "true"} (some text)).toBaseIO with
  | .ok out => IO.println s!"the unread text is no failure: exit code {out.exitCode}"
  | .error e => IO.println s!"failed: {e}"
  let out ← outputProc {cmd := "false"} (some text)
  IO.println s!"false: exit code {out.exitCode}"
  return 0
LEAN
  test_out "failed: process 'true' exited with code 0, but its input could not be written" -d unread script run check
  match_text "false: exit code 1" produced.out
fi

# Cleanup
rm -f produced.out .lake/foo-before.olean
