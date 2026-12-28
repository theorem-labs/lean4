#!/usr/bin/env bash
# Lake's own usage-store defaults (`Lake.remoteCacheSettings`, plan task 4.20): with `LAKE_REMOTE_CACHE` and
# `LAKE_CONFIG` unset and both `lake-usage.toml` and `storage-token.sh` of the build service's settings directory passing
# Lake's trust check, Lake takes the remote cache `lake-usage`, that configuration (read through the descriptor it
# checked) and that token script (unless `LAKE_CACHE_TOKEN_CMD` is set); else today's values, and when a settings file
# is there but fails the check, one line naming the path that failed and why.
#
# `Defaults.lean` runs `Lake.Env.compute` with the test-only `settingsDir` and `settingsRoots`: a Job runs as uid 1000
# and the directories above the test's (`/scratch`, root:1000 2775) are group-writable, so a test can pass the check only
# with its own uid as root (`OWNER`) and its own top directory (`work/trust`) as `/`. The production values (uid 0,
# `/`) are checked by the row "a file owned by a non-root user", which runs with OWNER 0.
source ../common.sh
here=$(pwd)
work=$here/work
rm -rf "$work"
fails=0
fail() { echo "FAIL: $*"; fails=$((fails + 1)); }
ok() { echo "EXPECT ok: $*"; }
me=$(id -u)
umask 022
top=$work/trust
dir=$top/settings
config=$dir/lake-usage.toml
token=$dir/storage-token.sh
home_config=$work/home/.lake/config.toml
mkdir -p "$dir" "$work/home" "$work/fakebin"
chmod 0755 "$work" "$top" "$dir"

config_text() {
  printf '[[cache.service]]\nname = "lake-usage"\nkind = "s3"\n'
  printf 'artifactEndpoint = "https://storage.example/a"\nrevisionEndpoint = "https://storage.example/r"\n'
  printf 'usageEndpoint = "%s"\n' "$1"
}
put_config() { config_text https://storage.example/usage-checked > "$config"; chmod 0644 "$config"; }
put_token() {
  printf '#!/bin/bash\nPATH=/usr/bin:/bin\nexport PATH\necho ran > %s\ncurl --version > /dev/null 2>&1\necho tok-default\n' \
    "$work/script-ran" > "$token"
  chmod 0755 "$token"
}

# settings ROW [OWNER] [MODE] -- [VAR=VALUE...]: Defaults.lean's line in `work/ROW.out` and its standard error in
# `work/ROW.err`, with LAKE_REMOTE_CACHE, LAKE_CONFIG and LAKE_CACHE_TOKEN_CMD unset but for the given ones, and HOME at
# `work/home`. Lake's library runs as a plugin of `lean`, so that its initializers and compiled code run (the
# interpreter alone cannot run the runtime's trust check). MODE may be several words.
plugin=$(lean --print-prefix)/lib/lean/libLake_shared.so
[ -f "$plugin" ] || { echo "UNKNOWN: no $plugin"; exit 1; }
settings() {
  local row=$1 owner=$me mode=
  shift
  if [ "${1:-}" != -- ]; then owner=$1; shift; fi
  if [ "${1:-}" != -- ]; then mode=$1; shift; fi
  shift
  "$LAKE" env env -u LAKE_REMOTE_CACHE -u LAKE_CONFIG -u LAKE_CACHE_TOKEN_CMD HOME="$work/home" "$@" \
    lean --plugin="$plugin" --run Defaults.lean "$dir" "$owner" "$top" $mode > "$work/$row.out" 2> "$work/$row.err" ||
    true
}
expect() {
  local row=$1 want=$2 got
  got=$(cat "$work/$row.out")
  if [ "$got" = "$want" ]; then ok "$row: $got"; else fail "$row: '$got', not '$want' ($(cat "$work/$row.err"))"; fi
}
# quiet ROW: no line about the settings files
quiet() {
  if grep -q "usage-store defaults are off" "$work/$1.err"; then fail "$1: a line about the settings: $(cat "$work/$1.err")"
  else ok "$1: no line about the settings files"; fi
}
# names ROW PATH WHY: exactly one line, naming PATH and WHY
names() {
  local n
  n=$(grep -c "^warning: Lake's usage-store defaults are off: $2: $3" "$work/$1.err")
  if [ "$n" = 1 ] && [ "$(grep -c "usage-store defaults are off" "$work/$1.err")" = 1 ]; then
    ok "$1: one line names $2 ($3)"
  else fail "$1: the lines about the settings: '$(cat "$work/$1.err")', not one naming $2: $3"; fi
}
none="remoteCache=- lakeConfig=$home_config tokenCmd=- configBytes=no"
defaults="remoteCache=lake-usage lakeConfig=$config tokenCmd=/bin/bash --noprofile --norc $token configBytes=yes"

# Control: no settings files: today's values, and nothing to say
settings no-files --
expect no-files "$none"
quiet no-files

# One file missing: none, and the line names the missing one
put_config
settings token-missing --
expect token-missing "$none"
names token-missing "$token" "No such file or directory"
rm "$config"
put_token
settings config-missing --
expect config-missing "$none"
names config-missing "$config" "No such file or directory"

# Both files trusted: the three defaults, the configuration's bytes read with the check, nothing to say
put_config
settings trusted --
expect trusted "$defaults"
quiet trusted

# A caller's LAKE_REMOTE_CACHE or LAKE_CONFIG: none of the defaults (and no check)
settings remote-set -- LAKE_REMOTE_CACHE=mine
expect remote-set "remoteCache=mine lakeConfig=$home_config tokenCmd=- configBytes=no"
settings config-set -- LAKE_CONFIG="$work/mine.toml"
expect config-set "remoteCache=- lakeConfig=$work/mine.toml tokenCmd=- configBytes=no"
# An empty LAKE_CONFIG is set (it names no configuration file, as before): none of the defaults
settings config-empty -- LAKE_CONFIG=
expect config-empty "remoteCache=- lakeConfig= tokenCmd=- configBytes=no"
# A blank LAKE_REMOTE_CACHE is unset (as before): the defaults
settings remote-blank -- "LAKE_REMOTE_CACHE= "
expect remote-blank "$defaults"
# LAKE_CONFIG naming the default configuration itself, as a Lake process with the defaults passes it on: the defaults
settings config-default -- LAKE_CONFIG="$config"
expect config-default "$defaults"
# A caller's LAKE_CACHE_TOKEN_CMD is kept; a blank one is unset (as before)
settings token-set -- "LAKE_CACHE_TOKEN_CMD=echo mine"
expect token-set "remoteCache=lake-usage lakeConfig=$config tokenCmd=echo mine configBytes=yes"
settings token-blank -- "LAKE_CACHE_TOKEN_CMD= "
expect token-blank "$defaults"

# Negative controls: discovery stays off, and one line names the path that failed and why.
# A file writable by others
chmod 0646 "$config"
settings config-o-w --
expect config-o-w "$none"
names config-o-w "$config" "writable by its group or others (mode $(stat -c %a "$config"))"
chmod 0644 "$config"
# A file owned by a non-root user: the production owner (uid 0) refuses the test's files
settings non-root 0 --
expect non-root "$none"
names non-root "$config" "owned by uid $me, not by root"
# A symlink to a file in a world-writable directory
mkdir -p "$work/ww"
chmod 0777 "$work/ww"
mv "$token" "$work/ww/storage-token.sh"
ln -s "$work/ww/storage-token.sh" "$token"
settings symlink --
expect symlink "$none"
names symlink "$token" "a symbolic link"
rm "$token"
mv "$work/ww/storage-token.sh" "$token"
# An ancestor directory writable by others: the top of the walk, two levels above the files
chmod 0777 "$top"
settings ancestor-o-w --
expect ancestor-o-w "$none"
names ancestor-o-w "$top" "writable by its group or others (mode $(stat -c %a "$top"))"
chmod 0755 "$top"
# A symlinked ancestor: the settings directory reached through a symbolic link
mv "$dir" "$top/real"
ln -s "$top/real" "$dir"
settings ancestor-link --
expect ancestor-link "$none"
names ancestor-link "$dir" "a symbolic link"
rm "$dir"
mv "$top/real" "$dir"
# Control of the negatives: the same tree, restored, is trusted again
settings restored --
expect restored "$defaults"

# The configuration is read through the descriptor that was checked: a file swapped in after the check, before Lake
# loads the configuration, is not read
config_text https://storage.example/usage-swapped > "$config.swap"
chmod 0644 "$config.swap"
settings swap "$me" swap --
expect swap "usageEndpoint=https://storage.example/usage-checked"
put_config

# A Lake started by a Lake that took the defaults (with `Env.baseVars`, so `LAKE_CONFIG` names the default
# configuration and `LAKE_REMOTE_CACHE` is not passed on) takes them too, with the `lake-usage` service of the file.
settings nested "$me" nested --
want="remoteCache=lake-usage lakeConfig=$config services=lake-usage,reservoir"
got=$(grep -v '^child-err: ' "$work/nested.out")
if [ "$got" = "$want" ] && ! grep -q 'usage-store defaults are off' "$work/nested.out"; then ok "nested: $got"
else fail "nested: '$(cat "$work/nested.out")', not '$want'"; fi
# The same, with the default configuration made writable by its group after the parent's check: the child builds
# without the store, its one line names that path, and it does not read the file at all: the `LAKE_CONFIG` that names
# it counts as unset (the user's configuration instead; the file's `lake-usage` service would show among its services)
settings nested-gw "$me" "nested gw" --
want="remoteCache=- lakeConfig=$home_config services=reservoir"
got=$(grep -v '^child-err: ' "$work/nested-gw.out")
if [ "$got" = "$want" ]; then ok "nested-gw: $got"; else fail "nested-gw: '$got', not '$want'"; fi
n=$(grep -c "^child-err: warning: Lake's usage-store defaults are off: $config: writable by its group or others" \
  "$work/nested-gw.out")
if [ "$n" = 1 ] && [ "$(grep -c 'usage-store defaults are off' "$work/nested-gw.out")" = 1 ]; then
  ok "nested-gw: one line names $config"
else fail "nested-gw: the child's lines: $(grep '^child-err: ' "$work/nested-gw.out")"; fi
# A caller's LAKE_REMOTE_CACHE with a LAKE_CONFIG naming the default configuration, made writable by its group: that
# file is not read by path either (no check runs, so no line; the user's configuration instead, no `lake-usage`)
chmod 0664 "$config"
settings remote-and-default "$me" child -- LAKE_REMOTE_CACHE=mine LAKE_CONFIG="$config"
expect remote-and-default "remoteCache=mine lakeConfig=$home_config services=reservoir"
put_config

# The defaults' token goes to the default service's origin only: `--store URL` at another host gets no token, unless
# the caller chose the token command
settings url-ours "$me" "url-token https://storage.example/other/usage/v1" --
expect url-ours "urlToken=yes"
settings url-theirs "$me" "url-token https://elsewhere.example/usage/v1" --
expect url-theirs "urlToken=no"
settings url-caller "$me" "url-token https://elsewhere.example/usage/v1" -- "LAKE_CACHE_TOKEN_CMD=echo mine"
expect url-caller "urlToken=yes"

# The token script: run as `/bin/bash --noprofile --norc`, not a `bash` or `sh` of the caller's PATH, and a script that
# sets its own PATH runs no `curl` of the caller's PATH
for t in bash sh curl; do
  printf '#!/bin/sh\necho %s > %s/fake-%s-ran\nexit 1\n' "$t" "$work" "$t" > "$work/fakebin/$t"
  chmod 0755 "$work/fakebin/$t"
done
rm -f "$work/script-ran"
settings token-run "$me" token -- PATH="$work/fakebin:$PATH"
expect token-run "token=tok-default"
if [ -e "$work/script-ran" ] && [ -z "$(ls "$work" | grep '^fake-.*-ran$')" ]; then
  ok "token-run: the script ran under /bin/bash, and no bash, sh or curl of the caller's PATH ran"
else fail "token-run: script ran: $([ -e "$work/script-ran" ] && echo yes || echo no); fakes: $(ls "$work" | grep '^fake-')"; fi
# The script's check runs again immediately before each run: a script made writable by others after the defaults were
# taken is not run
rm -f "$work/script-ran"
settings token-recheck "$me" token-recheck --
if grep -q "^token-error=.*not trusted now: $token: writable by its group or others" "$work/token-recheck.out" &&
    [ ! -e "$work/script-ran" ]; then
  ok "token-recheck: a script changed after the check is refused, and not run"
else fail "token-recheck: '$(cat "$work/token-recheck.out")', script ran: $([ -e "$work/script-ran" ] && echo yes || echo no)"; fi
chmod 0755 "$token"

if [ $fails -gt 0 ]; then
  echo "$fails checks failed"
  exit 1
fi
echo "Lake's usage-store defaults hold"
