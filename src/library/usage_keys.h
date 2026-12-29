/*
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <atomic>
#include <cstdint>
#include "runtime/object.h"

namespace lean {
/* The keys level of usage recording (LINUX-2693, `lean --qkeys`): which keys the compile read, each once for the whole
process, without the command that read it, without its answer, and without any order. One table per kind of read
(`attributed_kind` in `src/library/usage_digest.cpp`), and more for the names the writer adds itself
(`Lean.ModuleUsage.keySiteDeclConst` and its siblings).

A table only grows, and no slot of it changes once filled: a reader takes no lock and writes nothing, so a repeated read
costs one probe of memory that every thread shares. A first read takes the slow path (`usage_key_add`): a lock, and a
copy of the name in the recorder heap if the compile owns it (`usage_keep`), uncounted. */
struct usage_key_slot {
    std::atomic<uint64_t> m_hash;   // 0: empty; written last
    object * m_a;
    object * m_b;                   // null for a read with one name
};
struct usage_key_table {
    size_t m_mask;
    usage_key_slot * m_slots;
    usage_key_table * m_prev;       // the table this one replaced, which a reader may still be in: kept, and so reachable
};
constexpr unsigned usage_key_kinds = 64;
extern std::atomic<usage_key_table *> g_usage_key_tables[usage_key_kinds];

void usage_key_add(uint8_t kind, uint64_t h, b_obj_arg a, b_obj_arg b);

inline uint64_t usage_key_hash(uint64_t h) { return h == 0 ? 1 : h; }
inline uint64_t usage_key_hash2(b_obj_arg a, b_obj_arg b) {
    return usage_key_hash(lean_name_hash(a) * 0x9e3779b97f4a7c15ull ^ lean_name_hash(b));
}
inline bool usage_key_same(object * kept, b_obj_arg n) { return kept == n || lean_name_eq(kept, n); }

/* Whether table `t` holds `(a, b)`, whose hash is `h`; `b` null for one name. */
inline bool usage_key_in(usage_key_table const * t, uint64_t h, b_obj_arg a, b_obj_arg b) {
    if (t == nullptr) return false;
    for (size_t i = h & t->m_mask;; i = (i + 1) & t->m_mask) {
        usage_key_slot const & s = t->m_slots[i];
        uint64_t k = s.m_hash.load(std::memory_order_acquire);
        if (k == 0) return false;
        if (k == h && usage_key_same(s.m_a, a) && (b == nullptr || usage_key_same(s.m_b, b))) return true;
    }
}
/* Records a read of `a` as kind `kind`. */
inline void usage_key_note(uint8_t kind, b_obj_arg a) {
    uint64_t h = usage_key_hash(lean_name_hash(a));
    if (LEAN_LIKELY(usage_key_in(g_usage_key_tables[kind].load(std::memory_order_acquire), h, a, nullptr))) return;
    usage_key_add(kind, h, a, nullptr);
}
/* Records a read of key `b` of `a` (an extension's key, module or namespace; two modules) as kind `kind`. */
inline void usage_key_note(uint8_t kind, b_obj_arg a, b_obj_arg b) {
    uint64_t h = usage_key_hash2(a, b);
    if (LEAN_LIKELY(usage_key_in(g_usage_key_tables[kind].load(std::memory_order_acquire), h, a, b))) return;
    usage_key_add(kind, h, a, b);
}
/* Records a read of kind `kind` (below 64) that has no key. */
extern std::atomic<uint64_t> g_usage_key_flags;
inline void usage_key_flag(uint8_t kind) {
    uint64_t bit = uint64_t(1) << kind;
    if (!(g_usage_key_flags.load(std::memory_order_relaxed) & bit)) g_usage_key_flags.fetch_or(bit);
}
/* Whether a read of kind `kind` was recorded. */
inline bool usage_key_flagged(uint8_t kind) {
    return (g_usage_key_flags.load(std::memory_order_relaxed) >> kind) & 1;
}
/* Records a whole read of the indexed extension with tag `tag` (`Lean.usageTreeTag`). */
void usage_key_tree_whole(uint64_t tag);
/* Whether a read of kind `kind` (1, 2 or 4) of the state of the extension at index `idx` was recorded before; it is
from now on. The caller decides what a first read of it records. */
bool usage_key_state_seen(size_t idx, uint8_t kind);
/* `usage_digest.cpp`: `o` (borrowed) as a recorder may keep it, owned. */
object * usage_keep(b_obj_arg o);
}
