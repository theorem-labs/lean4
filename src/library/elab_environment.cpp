/*
Copyright (c) 2024 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Authors: Leonardo de Moura, Sebastian Ullrich
*/
#include <vector>
#include "runtime/interrupt.h"
#include "runtime/alloc.h"
#include "runtime/thread.h"
#include "kernel/type_checker.h"
#include "kernel/kernel_exception.h"
#include "library/elab_environment.h"

namespace lean {
/* updateBaseAfterKernelAdd (env : Environment) (base : Kernel.Environment) : Environment

   Updates an elab environment with a given kernel environment.

   NOTE: Ideally this language switching would not be necessary and we could do all this in Lean
   only but the old code generator still needs a C++ `elab_environment::add`
   that throws C++ exceptions. */
extern "C" obj_res lean_elab_environment_update_base_after_kernel_add(obj_arg env, obj_arg kenv);

elab_environment elab_environment::add(declaration const & d, bool check) const {
    environment kenv = to_kernel_env().add(d, check);
    return elab_environment(lean_elab_environment_update_base_after_kernel_add(this->to_obj_arg(), kenv.to_obj_arg()));
}

extern "C" LEAN_EXPORT object * lean_elab_add_decl(object * env, size_t max_heartbeat, size_t max_rec_depth,
    object * decl, object * opt_cancel_tk) {
    scope_max_heartbeat s(max_heartbeat);
    scope_max_rec_depth s2(max_rec_depth);
    scope_cancel_tk s3(is_scalar(opt_cancel_tk) ? nullptr : cnstr_get(opt_cancel_tk, 0));
    return catch_kernel_exceptions<elab_environment>([&]() {
            return elab_environment(env).add(declaration(decl, true));
        });
}

extern "C" LEAN_EXPORT object * lean_elab_add_decl_without_checking(object * env, object * decl) {
    return catch_kernel_exceptions<elab_environment>([&]() {
            return elab_environment(env).add(declaration(decl, true), false);
        });
}

extern "C" obj_res lean_elab_environment_to_kernel_env(obj_arg);
environment elab_environment::to_kernel_env() const {
    return environment(lean_elab_environment_to_kernel_env(to_obj_arg()));
}

extern "C" LEAN_EXPORT lean_object * lean_kernel_is_def_eq(lean_object * obj_env, lean_object * lctx, lean_object * a, lean_object * b) {
    elab_environment env(obj_env);
    return catch_kernel_exceptions<object*>([&]() {
        return lean_box(type_checker(env.to_kernel_env(), local_ctx(lctx)).is_def_eq(expr(a), expr(b)));
    });
}

extern "C" LEAN_EXPORT lean_object * lean_kernel_whnf(lean_object * obj_env, lean_object * lctx, lean_object * a) {
    elab_environment env(obj_env);
    return catch_kernel_exceptions<object*>([&]() {
        return type_checker(env.to_kernel_env(), local_ctx(lctx)).whnf(expr(a)).steal();
    });
}

extern "C" LEAN_EXPORT lean_object * lean_kernel_check(lean_object * obj_env, lean_object * lctx, lean_object * a) {
    elab_environment env(obj_env);
    return catch_kernel_exceptions<object*>([&]() {
        return type_checker(env.to_kernel_env(), local_ctx(lctx)).check(expr(a)).steal();
    });
}

/* getBelieverTrustLevel (_ : Unit) : UInt32 */
extern "C" LEAN_EXPORT uint32 lean_internal_get_believer_trust_level(obj_arg) {
   return LEAN_BELIEVER_TRUST_LEVEL;
}

/* The handles of the last `lean_environment_module_idxs` call on this thread, with the names array they were built for.
   The entry is keyed by the array's address, which is sound only because the entry holds a reference to that array:
   it takes one when it caches the array (`lean_inc(names)`, below) and gives it back only in `drop_module_idxs`. So the
   cached array cannot be freed, and no other object can be allocated at its address, while it is the key: an equal
   pointer is the same array, and an array that two holders share is never changed in place. Thread-local, not one entry
   for the process: parallel elaboration reads one header
   from many threads, and a per-thread entry shares nothing, so it has no data race and hands no object across threads;
   each thread builds a header's handles once. The thread gives the entry back when another array replaces it and when
   it ends (`drop_module_idxs`). */
LEAN_THREAD_PTR(lean_object, g_module_idxs_names);
LEAN_THREAD_PTR(lean_object, g_module_idxs);
LEAN_THREAD_VALUE(size_t, g_module_idxs_frees, 0);   // `g_region_frees` when the entry was made

mutex & region_free_mutex() { static mutex * m = new mutex(); return *m; }
std::atomic<size_t> g_region_frees(0);

/* Gives the thread's entry back. The arrays' names may lie in a region that was freed since (`Environment.freeRegions`
   knows of no thread's entry): then the walk that frees the arrays would read unmapped memory, so they are kept for good,
   in a list that keeps them reachable for a leak check. */
static void drop_module_idxs(void *) {
    static std::vector<lean_object *> * kept = new std::vector<lean_object *>();
    lock_guard<mutex> lock(region_free_mutex());
    if (g_module_idxs_frees == g_region_frees.load(std::memory_order_relaxed)) {
        lean_dec(g_module_idxs_names);
        lean_dec(g_module_idxs);
    } else {
        kept->push_back(g_module_idxs_names);
        kept->push_back(g_module_idxs);
    }
    g_module_idxs_names = nullptr;
    g_module_idxs = nullptr;
}

/* EnvironmentHeader.moduleIdxsOf (names : @& Array Name) : Array ModuleHandle

   The handles `⟨i, names[i]⟩` (`ModuleHandle`: constructor 0, fields `idx : Nat` and `module : Name`), built once per
   names array and thread. The handles' allocation counts no heartbeats: whether a call builds them depends on what the
   thread ran before, so counting it would make a command's heartbeats depend on scheduling. */
extern "C" LEAN_EXPORT lean_object * lean_environment_module_idxs(b_obj_arg names) {
    if (names == g_module_idxs_names) {
        lean_inc(g_module_idxs);
        return g_module_idxs;
    }
    uint64_t heartbeats = get_num_heartbeats();
    size_t n = lean_array_size(names);
    lean_object * idxs = lean_alloc_array(n, n);
    for (size_t i = 0; i < n; i++) {
        lean_object * h = lean_alloc_ctor(0, 2, 0);
        lean_ctor_set(h, 0, lean_usize_to_nat(i));
        lean_object * mod = lean_array_get_core(names, i);
        lean_inc(mod);
        lean_ctor_set(h, 1, mod);
        lean_array_set_core(idxs, i, h);
    }
    set_heartbeats(heartbeats);
    // registered after the allocations above, so it runs before the allocator's own finalizer (the last one runs first)
    if (g_module_idxs_names != nullptr) drop_module_idxs(nullptr);
    else register_thread_finalizer(drop_module_idxs, nullptr);
    g_module_idxs_frees = g_region_frees.load(std::memory_order_relaxed);
    lean_inc(names);
    g_module_idxs_names = names;
    lean_inc(idxs);
    g_module_idxs = idxs;
    return idxs;
}
}
