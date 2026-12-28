#!/usr/bin/env bash
source ../common.sh

./clean.sh

# Work on a copy, as the test modifies `Foo.lean`
copy_to_work lakefile.toml Foo.lean

# ---
# Tests aspects of Lake tracing
# ---

# Tests that a build produces a trace
test_exp ! -f .lake/build/lib/lean/Foo.trace
test_out "Built Foo" build
test_exp -f .lake/build/lib/lean/Foo.trace
# The clean build's outputs, which every later route (a compile, a keep from the usage store) must reproduce
test_cmd cp .lake/build/lib/lean/Foo.olean .lake/foo-clean.olean
test_cmd cp .lake/build/lib/lean/Foo.ilean .lake/foo-clean.ilean
same_as_clean() {
  test_cmd cmp .lake/foo-clean.olean .lake/build/lib/lean/Foo.olean
  test_cmd cmp .lake/foo-clean.ilean .lake/build/lib/lean/Foo.ilean
}

# Tests that a proper trace prevents a rebuild
test_run build --no-build

# Tests that Lake refuses a pure numerical trace (the oldest format): it carries no commit (PC14 r9, `traceCommitted`),
# so it is absent and `--no-build` reports the module out of date. The next build makes Foo up to date again, by a
# compile or by reusing what the first build committed (a store keep or a cache restore); it names the route with `-v`
if command -v jq > /dev/null; then # skip if no jq found
  jq -r '.depHash' .lake/build/lib/lean/Foo.trace > .lake/build/lib/lean/Foo.trace.hash
  test_cmd cat .lake/build/lib/lean/Foo.trace.hash
  perl -le "print hex('$(cat .lake/build/lib/lean/Foo.trace.hash)')" > .lake/build/lib/lean/Foo.trace
  test_cmd cat .lake/build/lib/lean/Foo.trace
  test_status 3 build --no-build
  test_out_pat '(Built|Replayed|Reused|Unpacked|Fetched) Foo' build -v
  same_as_clean
  test_run build --no-build
fi

# Tests that removal of the trace makes Foo out of date without `--old`, and that the next build makes it up to date
# from its source: by a compile, or by a keep from the usage store, whose entry the first build wrote for the same
# source (`Kept Foo (N questions hold)`), never by a plain replay of the old outputs. A keep's job is labeled
# `Replayed Foo`, so the `Kept Foo (` line is what tells it from a replay. Either way the outputs are the clean build's.
# The keep then also restores an output that is gone: the store's bytes, not the build directory's
test_cmd rm .lake/build/lib/lean/Foo.trace
test_run build --old --no-build
test_out_pat '(Built Foo|Kept Foo \()' build -v
same_as_clean
test_run build --no-build
test_cmd rm .lake/build/lib/lean/Foo.trace .lake/build/lib/lean/Foo.olean
test_out_pat '(Built Foo|Kept Foo \()' build -v
same_as_clean
test_run build --no-build

# Tests that an invalid trace causes a compile or a keep without `--old`, with the clean build's outputs
echo > .lake/build/lib/lean/Foo.trace
test_run build --old --no-build
test_out_pat '(Built Foo|Kept Foo \()' build -v
same_as_clean
test_run build --no-build

# Tests that a failed build leaves no trace that makes the module up to date (upstream lean4#16470). A module's compile
# removes nothing before it publishes, so the trace of the build before may stay; but it is not of this source, so
# `--no-build` finds the module out of date, and the next build compiles again (Lean's error again, never a replay)
test_exp -f .lake/build/lib/lean/Foo.trace
echo 'error' > Foo.lean
test_fails build
test_status 3 build --no-build
test_err 'error: ./Foo.lean:1:0: unexpected identifier' build

# Cleanup
rm -f produced.out .lake/foo-clean.olean .lake/foo-clean.ilean
