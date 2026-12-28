# With TSan's deadlock detector on, the TSan runtime itself aborts on this file's elaboration (`CHECK failed:
# sanitizer_allocator_local_cache.h:176`), on stock r24 too and with `--threads=1`. Only this test turns it off; the
# other tests of the `sanitize-thread` preset keep it.
export TSAN_OPTIONS="${TSAN_OPTIONS:+$TSAN_OPTIONS }detect_deadlocks=0"
