/*
Copyright (c) 2013 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
*/
#include <atomic>
#include <cstdlib>
#include <limits>
#include <mutex>
#include <unordered_map>
#include "runtime/thread.h"
#include "runtime/interrupt.h"
#include "runtime/exception.h"
#include "runtime/memory.h"
#include "runtime/object.h"
#include "lean/lean.h"
#include "util/io.h"

namespace lean {
LEAN_THREAD_VALUE(size_t, g_max_heartbeat, 0);
LEAN_THREAD_VALUE(size_t, g_heartbeat, 0);

extern "C" LEAN_EXPORT obj_res lean_internal_get_default_max_heartbeat() {
#ifdef LEAN_DEFAULT_MAX_HEARTBEAT
    return lean_box(LEAN_DEFAULT_MAX_HEARTBEAT);
#else
    return lean_box(0);
#endif
}

void inc_heartbeat() { g_heartbeat++; }

void reset_heartbeat() { g_heartbeat = 0; }

void set_max_heartbeat(size_t max) { g_max_heartbeat = max; }

extern "C" LEAN_EXPORT obj_res lean_internal_set_max_heartbeat(usize max) {
    set_max_heartbeat(max);
    return lean_box(0);
}

size_t get_max_heartbeat() { return g_max_heartbeat; }

LEAN_EXPORT scope_max_heartbeat::scope_max_heartbeat(size_t max):flet<size_t>(g_max_heartbeat, max) {}

// Heartbeat exhaustions of this process, in the elaborator (`Lean.Core.throwMaxHeartbeat`) and in C++ code such as the
// kernel (`throw_heartbeat_exception`), caught or not. The usage writer marks the module `noskip` when there was any.
static std::atomic<size_t> g_heartbeat_exhaustions(0);
static std::atomic<size_t> g_kernel_heartbeat_exhaustions(0);

/* noteHeartbeatExhausted : BaseIO Unit */
extern "C" LEAN_EXPORT obj_res lean_note_heartbeat_exhausted() {
    g_heartbeat_exhaustions.fetch_add(1, std::memory_order_relaxed);
    return lean_box(0);
}

/* heartbeatExhausted : BaseIO Bool */
extern "C" LEAN_EXPORT uint8 lean_heartbeat_exhausted() {
    return g_heartbeat_exhaustions.load(std::memory_order_relaxed) +
        g_kernel_heartbeat_exhaustions.load(std::memory_order_relaxed) > 0;
}

// separate definition to allow breakpoint in debugger
void throw_heartbeat_exception() {
    g_kernel_heartbeat_exhaustions.fetch_add(1, std::memory_order_relaxed);
    throw heartbeat_exception();
}

// `LEAN_HEARTBEAT_REPORT=1`: every elaborator heartbeat check and exhaustion is also recorded by the position of its
// syntax (`Lean.Core.heartbeatReportOn`), for the frontend's `.hbreport`. Per position and kind (1 for a check of
// `synthInstance.maxHeartbeats`, 0 for any other) it keeps the check with the largest used/budget ratio and the number
// of exceptions thrown. The kinds stay apart because their budgets differ (20000 and 200000 thousand heartbeats by
// default): two checks of different budgets whose ratios nearly tie would otherwise report one or the other budget as
// the counts' noise falls. It allocates no Lean object, so heartbeat counts stay those of a run without it.
static bool const g_heartbeat_report = [] {
    char const * v = std::getenv("LEAN_HEARTBEAT_REPORT");
    return v != nullptr && v[0] == '1';
}();
struct heartbeat_row { size_t m_used = 0, m_max = 0, m_thrown = 0; };
static std::mutex & heartbeat_mutex() { static std::mutex m; return m; }
static std::unordered_map<size_t, heartbeat_row> & heartbeat_rows(uint8 kind) {
    static std::unordered_map<size_t, heartbeat_row> r[2];
    return r[kind != 0];
}

// The byte position of `stx` that `Syntax.getPos?` gives (its head info's), or `SIZE_MAX` for none.
static size_t syntax_pos(b_obj_arg stx, unsigned depth = 0) {
    if (lean_is_scalar(stx) || depth > 64) return SIZE_MAX; // `missing`
    b_obj_arg info;
    switch (lean_ptr_tag(stx)) {
    case 1: // `node info kind args`: a node without info takes its first argument's
        info = lean_ctor_get(stx, 0);
        if (lean_is_scalar(info)) {
            b_obj_arg args = lean_ctor_get(stx, 2);
            for (size_t i = 0; i < lean_array_size(args); i++) {
                size_t p = syntax_pos(lean_array_get_core(args, i), depth + 1);
                if (p != SIZE_MAX) return p;
            }
            return SIZE_MAX;
        }
        break;
    case 2: case 3: info = lean_ctor_get(stx, 0); break; // `atom`, `ident`
    default: return SIZE_MAX;
    }
    if (lean_is_scalar(info)) return SIZE_MAX; // `SourceInfo.none`
    // `original leading pos trailing endPos` or `synthetic pos endPos canonical`
    b_obj_arg pos = lean_ctor_get(info, lean_ptr_tag(info) == 0 ? 1 : 0);
    return lean_is_scalar(pos) ? lean_unbox(pos) : SIZE_MAX;
}

/* heartbeatReportOn : Unit → Bool */
extern "C" LEAN_EXPORT uint8 lean_heartbeat_report_on(b_obj_arg) { return g_heartbeat_report; }

/* noteHeartbeatCheck (used max : @& Nat) (kind : UInt8) (ref : @& Syntax) : BaseIO Unit */
extern "C" LEAN_EXPORT obj_res lean_heartbeat_note_check(b_obj_arg used, b_obj_arg max, uint8 kind, b_obj_arg ref) {
    if (!lean_is_scalar(used) || !lean_is_scalar(max)) return lean_box(0);
    size_t u = lean_unbox(used), m = lean_unbox(max);
    size_t pos = syntax_pos(ref);
    std::lock_guard<std::mutex> lock(heartbeat_mutex());
    heartbeat_row & r = heartbeat_rows(kind)[pos];
    if (r.m_max == 0 || static_cast<unsigned __int128>(u) * r.m_max > static_cast<unsigned __int128>(r.m_used) * m) {
        r.m_used = u;
        r.m_max = m;
    }
    return lean_box(0);
}

/* noteHeartbeatThrow (kind : UInt8) (ref : @& Syntax) : BaseIO Unit */
extern "C" LEAN_EXPORT obj_res lean_heartbeat_note_throw(uint8 kind, b_obj_arg ref) {
    size_t pos = syntax_pos(ref);
    std::lock_guard<std::mutex> lock(heartbeat_mutex());
    heartbeat_rows(kind)[pos].m_thrown++;
    return lean_box(0);
}

/* heartbeatReportRows : BaseIO (Array Nat): `pos, kind, used, max, thrown` per recorded position and kind, then the
   elaborator's and the kernel's exhaustion counts. */
extern "C" LEAN_EXPORT obj_res lean_heartbeat_report_rows() {
    std::lock_guard<std::mutex> lock(heartbeat_mutex());
    object * a = lean_mk_empty_array();
    for (uint8 kind = 0; kind < 2; kind++) {
        for (auto const & kv : heartbeat_rows(kind)) {
            a = lean_array_push(a, lean_usize_to_nat(kv.first));
            a = lean_array_push(a, lean_box(kind));
            a = lean_array_push(a, lean_usize_to_nat(kv.second.m_used));
            a = lean_array_push(a, lean_usize_to_nat(kv.second.m_max));
            a = lean_array_push(a, lean_usize_to_nat(kv.second.m_thrown));
        }
    }
    a = lean_array_push(a, lean_usize_to_nat(g_heartbeat_exhaustions.load(std::memory_order_relaxed)));
    return lean_array_push(a, lean_usize_to_nat(g_kernel_heartbeat_exhaustions.load(std::memory_order_relaxed)));
}

void check_heartbeat() {
    inc_heartbeat();
    if (g_max_heartbeat > 0 && g_heartbeat > g_max_heartbeat)
        throw_heartbeat_exception();
}

LEAN_THREAD_VALUE(size_t, g_max_rec_depth, 0);
LEAN_THREAD_VALUE(size_t, g_rec_depth, 0);

/* The kernel re-checks a fully elaborated term from scratch, without the caching, metavariable
   assignments, and reducibility shortcuts the elaborator uses while building it incrementally. As a
   result the kernel recurses substantially deeper than the elaborator did for the same term (stdlib
   `grind`/`simp` proofs check several thousand levels deep). We therefore let the kernel reach a
   generous multiple of the configured `maxRecDepth` before bailing out, so that code which fits
   within `maxRecDepth` during elaboration is not rejected by the kernel. */
static constexpr size_t g_kernel_rec_depth_factor = 16;

LEAN_EXPORT scope_max_rec_depth::scope_max_rec_depth(size_t max) :
    m_max(g_max_rec_depth, max), m_curr(g_rec_depth, 0) {}

LEAN_EXPORT scope_rec_depth::scope_rec_depth() {
    g_rec_depth++;
    if (g_max_rec_depth > 0 && g_rec_depth > g_max_rec_depth * g_kernel_rec_depth_factor) {
        g_rec_depth--;
        throw stack_space_exception("type checker");
    }
}

LEAN_EXPORT scope_rec_depth::~scope_rec_depth() { g_rec_depth--; }

LEAN_THREAD_VALUE(lean_object *, g_cancel_tk, nullptr);

LEAN_EXPORT scope_cancel_tk::scope_cancel_tk(lean_object * o):flet<lean_object *>(g_cancel_tk, o) {}

// `IO.CancelToken` is `structure { promise : IO.Promise Unit; setRef : IO.Ref Bool }`. We read
// the `Bool` flag (field 1) directly: cheaper than walking the promise's task state, and this
// is on the hot `Core.checkInterrupted` path. Must stay in sync with the field order in
// `Init/System/CancelToken.lean`.
static bool cancel_tk_is_set(lean_object * tk) {
    lean_object * setRef = lean_ctor_get(tk, 1);
    return lean_unbox(lean_to_ref(setRef)->m_value) != 0;
}

void check_interrupted() {
    if (g_cancel_tk) {
        // `g_cancel_tk` is owned by the enclosing `scope_cancel_tk`, so it stays alive for the
        // duration of this call without an explicit `inc_ref`.
        if (cancel_tk_is_set(g_cancel_tk) &&
            !std::uncaught_exceptions()) {
            throw interrupted();
        }
    }
}

void check_system(char const * component_name, bool do_check_interrupted) {
    check_stack(component_name);
    check_memory(component_name);
    if (do_check_interrupted) {
        check_interrupted();
        check_heartbeat();
    }
}
}
