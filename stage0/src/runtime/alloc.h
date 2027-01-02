/*
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
*/
#pragma once
#include <stddef.h>
#include <stdint.h>
#include <lean/lean.h>
#include "runtime/alloc_tls.h"

extern "C" {
/* The usage recorder's heap (`runtime/mimalloc.cpp`): between `lean_usage_heap_enter` and `lean_usage_heap_leave`
   this thread's Lean objects come from it; `lean_usage_heap_owns` tells whether `p` is one of its blocks. */
LEAN_EXPORT void lean_usage_heap_enter(void);
LEAN_EXPORT void lean_usage_heap_leave(void);
LEAN_EXPORT bool lean_usage_heap_owns(void const * p);
/* Reserves the recorder heap's arena; only the `lean` executable calls it (`lean_main`), with recording on or off. */
LEAN_EXPORT void lean_usage_heap_init(void);
}

namespace lean {
LEAN_EXPORT void * alloc(size_t sz);
LEAN_EXPORT void dealloc(void * o, size_t sz);
LEAN_EXPORT void set_heartbeats(uint64_t count);
LEAN_EXPORT void add_heartbeats(uint64_t count);
LEAN_EXPORT uint64_t get_num_heartbeats();
void initialize_alloc();
void finalize_alloc();
}
