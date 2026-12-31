#!/usr/bin/env bash
# The two ways a build keeps no module without a change to any store's control: `LAKE_USAGE_KEEP=off`, which compares no
# module with its stored compiles, and a decision file (`LAKE_USAGE_DECISIONS`) that cannot be opened. In both, a module
# that has a stored compile which holds compiles, one whose trace is up to date is replayed, `ctl/cutoff` stays as it is,
# and the next build without the setting keeps again. Any other value of `LAKE_USAGE_KEEP` but an empty one stops Lake.
# `LAKE_KEEP_ENTRIES=off` beside it leaves no entry for later builds; without it, and with any other value, that variable
# stops Lake too. `LAKE_USAGE_CUTOFF`, which releases up to r25 read, keeps nothing from being kept, and Lake says so.
# Verdicts are read from the decision records, except in the build that can write none.
source ../common.sh
here=$(pwd)
work=$here/work
rm -rf "$work"
mkdir -p "$work"
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
export LAKE_ARTIFACT_CACHE=false
export LAKE_CACHE_DIR=$work/cache
unset LAKE_USAGE_DECISIONS LAKE_USAGE_KEEP LAKE_KEEP_ENTRIES LAKE_REMOTE_CACHE LAKE_CACHE_TOKEN_CMD
control=$LAKE_CACHE_DIR/usage/v1/ctl/cutoff

# Four `prelude` modules that import no toolchain module, so each compile passes the self-check and records an entry: A;
# B and C, which import A; D, which imports B and C.
ws=$work/ws
mkdir -p "$ws"
cat > "$ws/lakefile.toml" <<'EOF'
name = "keepoff"
defaultTargets = ["D"]

[[lean_lib]]
name = "A"

[[lean_lib]]
name = "B"

[[lean_lib]]
name = "C"

[[lean_lib]]
name = "D"
EOF
printf 'prelude\ninductive TA where\n  | a\n  | b\n' > "$ws/A.lean"
printf 'prelude\nimport A\ndef tb : TA := TA.a\n' > "$ws/B.lean"
printf 'prelude\nimport A\ndef tc : TA := TA.b\n' > "$ws/C.lean"
printf 'prelude\nimport B\nimport C\ndef td : TA := tb\n' > "$ws/D.lean"
# edit_a NAME: a change to A that no other module reads, so that the decision keeps B, C and D after it.
edit_a() { printf 'def %s : TA := TA.b\n' "$1" >> "$ws/A.lean"; }

# build NAME [VAR=VALUE...]: `lake build -v` with these variables, its decisions in `work/NAME.dec` unless they say
# otherwise, its output in `work/NAME.out`; its exit code is the function's.
build() {
  local name=$1 rc=0
  shift
  : > "$work/$name.dec"
  (cd "$ws" && env LAKE_USAGE_DECISIONS="$work/$name.dec" "$@" "$LAKE" build -v) > "$work/$name.out" 2>&1 || rc=$?
  return $rc
}
kept() { local f=$1 m; shift; for m in "$@"; do usage_kept "$work/$f.dec" "$m" || fail "$f: $m not kept"; done; }
compiled() {
  local f=$1 rule=$2 m
  shift 2
  for m in "$@"; do usage_compiled "$work/$f.dec" "$m" "$rule" || fail "$f: $m not compiled with $rule"; done
}
# none NAME: the build decided nothing, and it did run to its end.
none() {
  if ! grep -q 'Build completed successfully' "$work/$1.out"; then fail "$1: UNKNOWN: no completed build: $(cat "$work/$1.out")"
  elif [ -s "$work/$1.dec" ]; then fail "$1: decided: $(cat "$work/$1.dec")"
  else ok "$1: every module replayed, no decision"; fi
}
oleans() { (cd "$ws/.lake/build/lib/lean" && stat -c '%n %i %Y.%y' A.olean B.olean C.olean D.olean); }
same_control() {
  if [ -s "$control" ] && [ "$(sha256sum < "$control")" = "$before" ]; then ok "$1: ctl/cutoff unchanged"
  else fail "$1: ctl/cutoff: $(cat "$control" 2> /dev/null)"; fi
}

## The control: without the switch, B, C and D are kept after the change to A; an empty value is no switch.
build first || fail "first: $(cat "$work/first.out")"
compiled first no-entry A B C D
before=$(sha256sum < "$control") || fail "first: no ctl/cutoff"
edit_a u1
build keep LAKE_USAGE_KEEP= || fail "keep: $(cat "$work/keep.out")"
kept keep B C D
if grep -q 'LAKE_USAGE_KEEP' "$work/keep.out"; then fail "keep: names the switch: $(cat "$work/keep.out")"; fi

## Off: a module that is up to date is replayed, a kept one too.
now=$(oleans)
build replay LAKE_USAGE_KEEP=off || fail "replay: $(cat "$work/replay.out")"
none replay
[ "$(oleans)" = "$now" ] && ok "replay: no .olean written" || fail "replay: $now became $(oleans)"

## Off: each module that would be kept compiles, with the switch as its rule, and `lake explain` says so.
edit_a u2
build off LAKE_USAGE_KEEP=off || fail "off: $(cat "$work/off.out")"
compiled off no-entry A
compiled off keep-off B C D
grep -qF 'LAKE_USAGE_KEEP=off: this build keeps no module' "$work/off.out" && ok "off: the build says so" ||
  fail "off: the build does not name the switch: $(cat "$work/off.out")"
same_control off
(cd "$ws" && LAKE_USAGE_KEEP=off "$LAKE" explain B) > "$work/explain.out" 2>&1 || fail "explain: $(cat "$work/explain.out")"
grep -q '^Compiling B: keep-off' "$work/explain.out" && ok "explain: keep-off" || fail "explain: $(cat "$work/explain.out")"

## Off: nothing is compared. `LAKE_USAGE_DELTA_COUNTS` gets a line for each module whose stored compiles a build compared:
## none with the switch. Its control is the same change without it, after which B, C and D are compared and kept.
allow_plants "$ws"
counted() { if [ -e "$work/$1.counts" ]; then grep -cE $'^[BCD]\t' "$work/$1.counts" || true; else echo 0; fi; }
edit_a u2b
build off_counts LAKE_USAGE_KEEP=off LAKE_USAGE_DELTA_COUNTS="$work/off_counts.counts" || fail "off_counts: $(cat "$work/off_counts.out")"
compiled off_counts keep-off B C D
edit_a u2c
build on_counts LAKE_USAGE_DELTA_COUNTS="$work/on_counts.counts" || fail "on_counts: $(cat "$work/on_counts.out")"
kept on_counts B C D
[ "$(counted on_counts)" = 3 ] && ok "on_counts: B, C and D were compared" || fail "on_counts: UNKNOWN: $(cat "$work/on_counts.counts")"
[ "$(counted off_counts)" = 0 ] && ok "off_counts: nothing was compared" || fail "off_counts: $(cat "$work/off_counts.counts")"

## The next builds without it: nothing is stale, and after another change the decision keeps again.
build after || fail "after: $(cat "$work/after.out")"
none after
edit_a u3
build again || fail "again: $(cat "$work/again.out")"
kept again B C D

## The switch of the releases up to r25: Lake keeps as without it, and says once that the variable is not read and which
## one is. With LAKE_USAGE_KEEP beside it, off or empty, there is no such line, and that variable decides.
old_lines() { grep -c 'LAKE_USAGE_CUTOFF' "$work/$1.out" || true; }
edit_a o1
build old LAKE_USAGE_CUTOFF=0 || fail "old: $(cat "$work/old.out")"
kept old B C D
[ "$(old_lines old)" = 1 ] && grep -q '^warning: LAKE_USAGE_CUTOFF is no longer read.*LAKE_USAGE_KEEP=off' "$work/old.out" &&
  ok "old: one line names LAKE_USAGE_KEEP" || fail "old: $(old_lines old) lines: $(cat "$work/old.out")"
edit_a o2
build both LAKE_USAGE_CUTOFF=0 LAKE_USAGE_KEEP=off || fail "both: $(cat "$work/both.out")"
compiled both keep-off B C D
edit_a o3
build empty LAKE_USAGE_CUTOFF=0 LAKE_USAGE_KEEP= || fail "empty: $(cat "$work/empty.out")"
kept empty B C D
for n in keep again both empty; do
  [ "$(old_lines $n)" = 0 ] && ok "$n: no line of the old switch" || fail "$n: $(cat "$work/$n.out")"
done

## Another value stops Lake before it builds anything.
edit_a u4
now=$(oleans)
for v in on 0 OFF 'off '; do
  build other LAKE_USAGE_KEEP="$v" && rc=0 || rc=$?
  if [ $rc != 0 ] && grep -qF "'LAKE_USAGE_KEEP' must be off" "$work/other.out" && [ "$(oleans)" = "$now" ] &&
      [ ! -s "$work/other.dec" ]; then ok "'$v': refused (exit $rc), nothing built"
  else fail "'$v': exit $rc: $(cat "$work/other.out")"; fi
done

## `LAKE_KEEP_ENTRIES` stops Lake before it builds anything in a build that keeps modules, where the message names both
## variables, and with any other value but an empty one.
refused() {  # refused NAME TEXT [VAR=VALUE...]
  local name=$1 text=$2 rc=0
  shift 2
  build other "$@" || rc=$?
  if [ $rc != 0 ] && grep -qF "$text" "$work/other.out" && [ "$(oleans)" = "$now" ] && [ ! -s "$work/other.dec" ]; then
    ok "$name: refused (exit $rc), nothing built"
  else fail "$name: exit $rc: $(cat "$work/other.out")"; fi
}
refused 'entries off alone' 'set LAKE_USAGE_KEEP=off too' LAKE_KEEP_ENTRIES=off
refused 'entries off, keep empty' 'set LAKE_USAGE_KEEP=off too' LAKE_USAGE_KEEP= LAKE_KEEP_ENTRIES=off
for v in on 0 OFF 'off '; do
  refused "entries '$v'" "'LAKE_KEEP_ENTRIES' must be off" LAKE_USAGE_KEEP=off LAKE_KEEP_ENTRIES="$v"
done

## With both off, a local compile leaves no entry: the next build that keeps modules compiles each of them once, and keeps
## them after that. Control: with an empty `LAKE_KEEP_ENTRIES`, the same builds keep them at once.
main=$ws
for row in entries: bare:off; do
  n=${row%%:*} ws=$work/ws-${row%%:*}
  mkdir -p "$ws"
  cp "$main"/lakefile.toml "$main"/[ABCD].lean "$ws/"
  build "$n" LAKE_CACHE_DIR="$work/cache-$n" LAKE_USAGE_KEEP=off LAKE_KEEP_ENTRIES="${row#*:}" || fail "$n: $(cat "$work/$n.out")"
  compiled "$n" no-entry A B C D
  edit_a v1
  build "$n-next" LAKE_CACHE_DIR="$work/cache-$n" || fail "$n-next: $(cat "$work/$n-next.out")"
  edit_a v2
  build "$n-again" LAKE_CACHE_DIR="$work/cache-$n" || fail "$n-again: $(cat "$work/$n-again.out")"
  kept "$n-again" B C D
done
ws=$main
kept entries-next B C D
compiled bare-next no-entry A B C D
if grep -q 'LAKE_KEEP_ENTRIES' "$work/entries.out"; then fail "entries: names the switch: $(cat "$work/entries.out")"; fi
grep -q '^LAKE_KEEP_ENTRIES=off: ' "$work/bare.out" && ok "bare: the build says so" ||
  fail "bare: the build does not name the switch: $(cat "$work/bare.out")"

## A decision file that cannot be opened: the same three modules compile, since no record could name their keep. The
## change `u4` is not built yet, so they are stale.
build unopened LAKE_USAGE_DECISIONS="$work/missing/dec.jsonl" || fail "unopened: $(cat "$work/unopened.out")"
grep -qF "LAKE_USAGE_DECISIONS: cannot open $work/missing/dec.jsonl" "$work/unopened.out" &&
  ok "unopened: the build names the file" || fail "unopened: $(cat "$work/unopened.out")"
if grep -qE 'Kept [ABCD] \(' "$work/unopened.out"; then fail "unopened: kept a module: $(cat "$work/unopened.out")"; fi
for m in B C D; do
  grep -q "Compiling $m: store-unreadable: .*its decision cannot be recorded" "$work/unopened.out" &&
    ok "unopened: $m compiles" || fail "unopened: no such compile of $m: $(cat "$work/unopened.out")"
done
same_control unopened
edit_a u5
build last || fail "last: $(cat "$work/last.out")"
kept last B C D

[ $fails = 0 ] || { echo "FAILURE: $fails checks failed"; exit 1; }
echo "all rows as wanted"
rm -rf "$work"
