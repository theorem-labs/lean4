#!/usr/bin/env bash
source ../common.sh
./clean.sh
source ../remoteExec/usage-cutoff.sh
source ../remoteExec/typed-needs.sh

fresh_case() {
  local label=$1
  shift
  T="$W/$label"
  export LAKE_CACHE_DIR="$T.cache" FAKE_CAS="$T.cas"
  mkdir -p "$T/T" "$T/data"
  typed_config "$T" staged "$@"
  write_a "$T"
  printf 'handed\n' > "$T/data/handed.txt"
  printf 'one\n' > "$T/data/input.txt"
  printf 'unread one\n' > "$T/data/unread.txt"
  printf 'flag\n' > "$T/data/flag"
  cat > "$T/T/D.lean" <<'LEAN'
#eval show IO Unit from do
  let value ← try IO.FS.readFile "data/input.txt" catch _ => pure "missing"
  IO.println s!"STAGED-VALUE: {value.trimAscii.copy}"
def d : Nat := 1
LEAN
  cat > "$T/T/S.lean" <<'LEAN'
import T.A
#eval show IO Unit from do
  IO.println s!"STAGED-VALUE: {(← IO.FS.readBinFile "T/A.lean").size}"
def s : Nat := a + 1
LEAN
  cat > "$T/T/P.lean" <<'LEAN'
#eval show IO Unit from do
  IO.println s!"STAGED-VALUE: {if ← System.FilePath.pathExists "data/flag" then "present" else "absent"}"
def p : Nat := 1
LEAN
  cat > "$T/T/R.lean" <<'LEAN'
#eval show IO Unit from do
  IO.println s!"STAGED-VALUE: {(← IO.FS.readFile "data/handed.txt").trimAscii.copy}"
def r : Nat := 1
LEAN
  printf 'import T.A\ndef i : Nat := a + 1\n' > "$T/T/I.lean"
  printf 'def u : Nat := 1\n' > "$T/T/U.lean"
}

changed_action() {
  local before=$1 after=$2 tree=$3 module=$4
  shift 4
  local key
  key=$(typed_action "$after" "$tree" "$module" "$@")
  test_exp "$before" != "$key"
  match_pat "^${module//./\\.}$" <(run_targets "$after")
  echo "LAYER1-RESULT[$after]: state and action changed"
}

# declared: only the bytes of the input_file change.
fresh_case declared data/input.txt
remote_build declared-1 "$T" T.D:elabArts
match_text 'STAGED-VALUE: one' "$W/declared-1.out"
key=$(typed_action declared-1 "$T" T.D data/input.txt -src/data/input.txt)
test_cmd typed_reads "$T/$OUT/D.reads.json" known
printf 'two\n' > "$T/data/input.txt"
remote_build declared-2 "$T" T.D:elabArts
match_text 'STAGED-VALUE: two' "$W/declared-2.out"
changed_action "$key" declared-2 "$T" T.D data/input.txt
usage_has_entry "$(usage_store)" T.D

# source: the import's spelling comes from an explicit input_file.
fresh_case source T/A.lean
remote_build source-1 "$T" T.S:elabArts
match_text "STAGED-VALUE: $(wc -c < "$T/T/A.lean" | tr -d ' ')" "$W/source-1.out"
key=$(typed_action source-1 "$T" T.S T/A.lean -src/T/A.lean)
printf '\n-- a comment, which changes no declaration\n' >> "$T/T/A.lean"
remote_build source-2 "$T" T.S:elabArts
match_text "STAGED-VALUE: $(wc -c < "$T/T/A.lean" | tr -d ' ')" "$W/source-2.out"
changed_action "$key" source-2 "$T" T.S T/A.lean -src/T/A.lean

# removed: the file survives on the caller and disappears from the input root. The entry of the first compile checks the
# caller's file, which has the same bytes still: it must not be kept.
fresh_case removed data/input.txt
remote_build removed-1 "$T" T.D:elabArts
match_text 'STAGED-VALUE: one' "$W/removed-1.out"
key=$(typed_action removed-1 "$T" T.D data/input.txt)
usage_has_entry "$(usage_store)" T.D
typed_config "$T" staged
test_exp -s "$T/data/input.txt"
remote_build removed-2 "$T" T.D:elabArts
match_text 'STAGED-VALUE: missing' "$W/removed-2.out"
changed_action "$key" removed-2 "$T" T.D -data/input.txt
test_cmd_eq io usage_decision "$(decisions removed-2)" T.D rule
match_text 'data/input.txt' <(usage_decision "$(decisions removed-2)" T.D question)

# joined: another file joins the list, which the compile never read, and the target that declares the read one has another
# name. The compile would find the same bytes at the same name, so it is kept, with its message.
fresh_case joined data/input.txt
remote_build joined-1 "$T" T.D:elabArts
usage_has_entry "$(usage_store)" T.D
typed_config "$T" staged data/unread.txt data/input.txt
remote_build joined-2 "$T" T.D:elabArts
test_cmd usage_kept "$(decisions joined-2)" T.D
test_cmd_eq '' run_targets joined-2
match_text 'STAGED-VALUE: one' "$W/joined-2.out"
# With other bytes under the other declaration it compiles
typed_config "$T" staged data/input.txt data/unread.txt
printf 'two\n' > "$T/data/input.txt"
remote_build joined-3 "$T" T.D:elabArts
match_text 'STAGED-VALUE: two' "$W/joined-3.out"
test_cmd_eq T.D run_targets joined-3

# added: the same probe sees the file only with a typed need. A lookup that found nothing leaves the first compile
# without a key, so it has no entry that could be kept.
fresh_case added
remote_build added-1 "$T" T.P:elabArts
match_text 'STAGED-VALUE: absent' "$W/added-1.out"
key=$(typed_action added-1 "$T" T.P -data/flag)
typed_config "$T" staged data/flag
remote_build added-2 "$T" T.P:elabArts
match_text 'STAGED-VALUE: present' "$W/added-2.out"
changed_action "$key" added-2 "$T" T.P data/flag

# held: the staged digest names the first version, while the changed host
# file disqualifies that result from the usage store.
fresh_case held data/input.txt
FAKE_ANSWER_BARRIER="$W/held" FAKE_ANSWER_BARRIER_TARGET=T.D remote_build held-1 "$T" T.D:elabArts &
pid=$!
trap 'touch "$W/held.answer"; wait "$pid" || true' EXIT
await_marker "$W/held.ran" "$pid"
key=$(typed_action held-1 "$T" T.D data/input.txt)
printf 'two\n' > "$T/data/input.txt"
touch "$W/held.answer"
wait "$pid"
trap - EXIT
match_text 'STAGED-VALUE: one' "$W/held-1.out"
test_cmd typed_reads "$T/$OUT/D.reads.json" unknown
remote_build held-2 "$T" T.D:elabArts
match_text 'STAGED-VALUE: two' "$W/held-2.out"
changed_action "$key" held-2 "$T" T.D data/input.txt
usage_has_entry "$(usage_store)" T.D

# shared: both checkouts use the same cache and sources, but different input bytes.
fresh_case shared data/input.txt
export LAKE_ARTIFACT_CACHE=true LAKE_RESTORE_ARTIFACTS=true
remote_build shared-1 "$T" T.D:elabArts
key=$(typed_action shared-1 "$T" T.D data/input.txt)
cache=$LAKE_CACHE_DIR cas=$FAKE_CAS
fresh_case shared-b data/input.txt
export LAKE_CACHE_DIR=$cache FAKE_CAS=$cas
printf 'two\n' > "$T/data/input.txt"
remote_build shared-2 "$T" T.D:elabArts
match_text 'STAGED-VALUE: two' "$W/shared-2.out"
changed_action "$key" shared-2 "$T" T.D data/input.txt

# handed: the cold receipt controls the subsequent absence query.
fresh_case handed data/handed.txt
remote_build handed-1 "$T" T.R:elabArts
typed_action handed-1 "$T" T.R data/handed.txt
remote_build handed-2 "$T" T.R:elabArts
match_text 'STAGED-VALUE: handed' "$W/handed-2.out"
test_cmd typed_reads "$T/$OUT/R.reads.json" known
test_cmd_eq '' remote_results handed-2 executed
test_cmd_eq '' remote_results handed-2 cached

# imports: changing an unused definition keeps its importer.
fresh_case imports
remote_build imports-1 "$T" T.I:elabArts
typed_action imports-1 "$T" T.I
remote_build imports-2 "$T" T.I:elabArts
test_cmd_eq '' remote_results imports-2 executed
test_cmd_eq '' remote_results imports-2 cached
unused_edit "$T"
remote_build imports-unused "$T" T.I:elabArts
test_cmd_eq T.A run_targets imports-unused
test_cmd usage_kept "$(decisions imports-unused)" T.I

# unread: a typed need that the compiler never reads is no reason to compile: the module is kept. It affects the action
# all the same, so a build that keeps nothing sends another one, whose output is the kept one.
fresh_case unread data/unread.txt
remote_build unread-1 "$T" T.U:elabArts
key=$(typed_action unread-1 "$T" T.U data/unread.txt)
cp "$T/$OUT/U.olean" "$W/unread.olean"
printf 'unread two\n' > "$T/data/unread.txt"
remote_build unread-2 "$T" T.U:elabArts
test_cmd usage_kept "$(decisions unread-2)" T.U
test_cmd_eq '' run_targets unread-2
test_cmd cmp "$W/unread.olean" "$T/$OUT/U.olean"
printf 'unread three\n' > "$T/data/unread.txt"
LAKE_USAGE_KEEP=off remote_build unread-3 "$T" T.U:elabArts
changed_action "$key" unread-3 "$T" T.U data/unread.txt
test_cmd cmp "$W/unread.olean" "$T/$OUT/U.olean"
test_cmd typed_reads "$T/$OUT/U.reads.json" known
