/*
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
*/
#include "util/macros.h"
#include "runtime/object.h"
#include <atomic>
#include "githash.h"

namespace lean {
extern "C" LEAN_EXPORT obj_res lean_system_platform_nbits(obj_arg) {
    if (sizeof(void*) == 8) {
        return box(64);
    } else {
        return box(32);
    }
}

extern "C" LEAN_EXPORT uint8 lean_system_platform_windows(obj_arg) {
#if defined(LEAN_WINDOWS)
    return 1;
#else
    return 0;
#endif
}

extern "C" LEAN_EXPORT uint8 lean_system_platform_osx(obj_arg) {
#if defined(__APPLE__)
    return 1;
#else
    return 0;
#endif
}

extern "C" LEAN_EXPORT uint8 lean_system_platform_linux(obj_arg) {
#if defined(__linux__) && !defined(LEAN_EMSCRIPTEN)
    return 1;
#else
    return 0;
#endif
}

extern "C" LEAN_EXPORT uint8 lean_system_platform_emscripten(obj_arg) {
#if defined(LEAN_EMSCRIPTEN)
    return 1;
#else
    return 0;
#endif
}

/* The usage recorder (src/library/usage_digest.cpp) installs a hook that records a read of the build githash
   (`toolchainInfo`) for the usage trace. A hook, not a call: in a static link libleanrt is resolved after
   libleancpp, so it cannot reference a recorder there. A read before the hook is installed, such as a closed
   constant that a module initializer computes, is kept as a flag that the recorder reads
   (`lean_githash_read_unhooked`), as such a value can reach any later compile of the process. */
static std::atomic<void (*)(void)> g_githash_read_hook{nullptr};
static std::atomic<bool> g_githash_read_unhooked{false};

extern "C" LEAN_EXPORT void lean_set_githash_read_hook(void (*hook)(void)) {
    g_githash_read_hook.store(hook, std::memory_order_release);
}

extern "C" LEAN_EXPORT uint8 lean_githash_read_unhooked(obj_arg) {
    return g_githash_read_unhooked.load(std::memory_order_relaxed);
}

/* The build's githash. An exported array that can be written, as `lean_olean_stamp_record`
   (src/library/toolchain_digest.cpp), and not a string literal: a linker merges literals and may order them by their
   content, so another githash would move other texts too. `compilerDigest` leaves out the githash's bytes
   (script/usage/compiler-digest.py), but it cannot leave out where they lie. */
extern "C" {
LEAN_EXPORT char lean_githash_record[] = LEAN_GITHASH;
}

extern "C" LEAN_EXPORT object * lean_get_githash(obj_arg) {
    if (void (*hook)(void) = g_githash_read_hook.load(std::memory_order_acquire)) {
        hook();
    } else {
        g_githash_read_unhooked.store(true, std::memory_order_relaxed);
    }
    return lean_mk_string(lean_githash_record);
}

extern "C" LEAN_EXPORT uint8 lean_internal_has_llvm_backend(obj_arg) {
#ifdef LEAN_LLVM
    return 1;
#else
    return 0;
#endif
}

extern "C" LEAN_EXPORT uint8 lean_internal_has_address_sanitizer(obj_arg) {
#if defined(__has_feature)
#if __has_feature(address_sanitizer)
    return 1;
#else
    return 0;
#endif
#else
    return 0;
#endif
}

extern "C" LEAN_EXPORT uint8 lean_internal_is_multi_thread(obj_arg) {
#ifdef LEAN_MULTI_THREAD
    return 1;
#else
    return 0;
#endif
}

extern "C" LEAN_EXPORT uint8 lean_internal_is_debug(obj_arg) {
#ifdef LEAN_DEBUG
    return 1;
#else
    return 0;
#endif
}

extern "C" LEAN_EXPORT obj_res lean_internal_get_build_type(obj_arg) {
    return mk_string(LEAN_STR(LEAN_BUILD_TYPE));
}
}
