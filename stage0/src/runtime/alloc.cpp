/*
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
*/
#include <lean/lean.h>
#include "runtime/thread.h"
#include "runtime/debug.h"
#include "runtime/alloc.h"

#ifndef LEAN_MIMALLOC
// with mimalloc, `runtime/mimalloc.cpp` defines it instead (see `runtime/alloc_tls.h`)
#ifdef _MSC_VER
extern "C" __declspec(thread) lean_runtime_tls lean_g_tls = {};
#else
extern "C" __thread lean_runtime_tls lean_g_tls = {};
#endif
#endif

#ifndef LEAN_MIMALLOC
// with mimalloc, `runtime/mimalloc.cpp` defines them: without it there is no other heap to switch to
extern "C" LEAN_EXPORT void lean_usage_heap_enter(void) {}
extern "C" LEAN_EXPORT void lean_usage_heap_leave(void) {}
extern "C" LEAN_EXPORT bool lean_usage_heap_owns(void const *) { return false; }
extern "C" LEAN_EXPORT uint32_t lean_usage_heap_failure() { return 0; }
extern "C" LEAN_EXPORT uint8_t lean_usage_heap_usable() { return 1; }
extern "C" LEAN_EXPORT void lean_usage_heap_init(void) {}
#endif

namespace lean {

void initialize_alloc() {
#ifdef LEAN_MIMALLOC
    // the main thread does not go through `lean_initialize_thread`; see `runtime/alloc_tls.h`
    lean_mi_theap_cache_init();
#endif
}

void finalize_alloc() {
}

void set_heartbeats(uint64_t count) {
    lean_g_tls.heartbeat = count;
}

void add_heartbeats(uint64_t count) {
    lean_g_tls.heartbeat += count;
}

extern "C" LEAN_EXPORT void lean_inc_heartbeat() {
    add_heartbeats(1);
}

uint64_t get_num_heartbeats() {
    return lean_g_tls.heartbeat;
}

}
