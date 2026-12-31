/*
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#include <algorithm>
#include <cstdlib>
#include <cstring>
#include <new>
#include <utility>
#include <vector>
#include "runtime/thread.h"
#include "library/usage_flags.h"
#include "library/usage_keys.h"

/* The tables of the keys level (`usage_keys.h`) and what the writer of the key record takes from them
(`Lean.ModuleUsage.writeKeys`, `src/Lean/Util/ModuleUsage/KeysWriter.lean`). A key leaves here as the 64-bit hash
that its name carries (`Name.hash`): the record is only ever asked whether it holds a given key, so two names with one
hash can make Lake compile a module it could have kept, and never the reverse. */
namespace lean {
std::atomic<usage_key_table *> g_usage_key_tables[usage_key_kinds] = {};
std::atomic<uint64_t> g_usage_key_flags(0);

namespace {
/* Every growth and insertion; never a reader. */
mutex & keys_mutex() { static mutex * m = new mutex(); return *m; }
size_t g_key_counts[usage_key_kinds] = {};
constexpr size_t first_size = 1024;

usage_key_table * new_table(size_t n, usage_key_table * prev) {
    // zeroed, so every slot is empty; `calloc` leaves the pages of a large table untouched until a key lands in them
    void * p = std::calloc(n, sizeof(usage_key_slot));
    if (p == nullptr) throw std::bad_alloc();
    return new usage_key_table{n - 1, static_cast<usage_key_slot *>(p), prev};
}
void put(usage_key_table * t, uint64_t h, object * a, object * b) {
    size_t i = h & t->m_mask;
    while (t->m_slots[i].m_hash.load(std::memory_order_relaxed) != 0) i = (i + 1) & t->m_mask;
    t->m_slots[i].m_a = a;
    t->m_slots[i].m_b = b;
    // last, so that a reader that sees the hash sees the names
    t->m_slots[i].m_hash.store(h, std::memory_order_release);
}
/* Adds `(a, b)` to table `kind` unless it holds it. The caller holds `keys_mutex`. */
bool add_locked(uint8_t kind, uint64_t h, b_obj_arg a, b_obj_arg b) {
    usage_key_table * t = g_usage_key_tables[kind].load(std::memory_order_relaxed);
    if (usage_key_in(t, h, a, b)) return false;
    if (t == nullptr || 2 * (g_key_counts[kind] + 1) > t->m_mask + 1) {
        usage_key_table * bigger = new_table(t == nullptr ? first_size : 2 * (t->m_mask + 1), t);
        if (t != nullptr)
            for (size_t i = 0; i <= t->m_mask; i++)
                if (uint64_t k = t->m_slots[i].m_hash.load(std::memory_order_relaxed))
                    put(bigger, k, t->m_slots[i].m_a, t->m_slots[i].m_b);
        // a reader may still be in the old table, so it is never freed; all old ones together are smaller than the new
        g_usage_key_tables[kind].store(bigger, std::memory_order_release);
        t = bigger;
    }
    object * ka = usage_keep(a);
    lean_mark_mt(ka);
    object * kb = nullptr;
    if (b != nullptr) { kb = usage_keep(b); lean_mark_mt(kb); }
    put(t, h, ka, kb);
    g_key_counts[kind]++;
    return true;
}
template<typename F> void for_each_key(uint8_t kind, F const & f) {
    usage_key_table * t = g_usage_key_tables[kind].load(std::memory_order_acquire);
    if (t == nullptr) return;
    for (size_t i = 0; i <= t->m_mask; i++)
        if (t->m_slots[i].m_hash.load(std::memory_order_acquire) != 0) f(t->m_slots[i].m_a, t->m_slots[i].m_b);
}
/* `hs` in increasing order, each once, eight bytes little-endian each. */
object * hash_bytes(std::vector<uint64_t> & hs) {
    std::sort(hs.begin(), hs.end());
    hs.erase(std::unique(hs.begin(), hs.end()), hs.end());
    object * r = lean_alloc_sarray(1, 8 * hs.size(), 8 * hs.size());
    uint8_t * p = lean_sarray_cptr(r);
    for (uint64_t h : hs)
        for (unsigned k = 0; k < 8; k++) *p++ = static_cast<uint8_t>(h >> (8 * k));
    return r;
}
std::vector<uint64_t> & tree_wholes() { static std::vector<uint64_t> * v = new std::vector<uint64_t>(); return *v; }
/* The last tag recorded: a running simp set's accessors read the same one again and again. */
std::atomic<uint64_t> g_last_tree_whole(0);
constexpr size_t state_words = 1024;
std::atomic<uint64_t> g_key_states[state_words] = {};
}

void usage_key_add(uint8_t kind, uint64_t h, b_obj_arg a, b_obj_arg b) {
    lock_guard<mutex> lock(keys_mutex());
    add_locked(kind, h, a, b);
}
void usage_key_tree_whole(uint64_t tag) {
    if (g_last_tree_whole.load(std::memory_order_relaxed) == tag) return;
    lock_guard<mutex> lock(keys_mutex());
    auto & v = tree_wholes();
    if (std::find(v.begin(), v.end(), tag) == v.end()) v.push_back(tag);
    g_last_tree_whole.store(tag, std::memory_order_relaxed);
}
bool usage_key_state_seen(size_t idx, uint8_t kind) {
    size_t i = idx * 8 + kind;
    // an extension past the table's end is decided at each read
    if (i / 64 >= state_words) return false;
    uint64_t bit = uint64_t(1) << (i % 64);
    if (g_key_states[i / 64].load(std::memory_order_relaxed) & bit) return true;
    return (g_key_states[i / 64].fetch_or(bit) & bit) != 0;
}

/* `Lean.ModuleUsage.stopKeys`: ends the keys level, before the writer reads anything of its own. The one switch that is
ever cleared: a process compiles one module with it. */
extern "C" LEAN_EXPORT obj_res lean_usage_keys_stop() {
    g_usage_flags.fetch_and(~static_cast<uint32_t>(usage_flag_keys));
    return box(0);
}
/* The hashes of the names of table `kind`, in increasing order, each once. */
extern "C" LEAN_EXPORT obj_res lean_usage_keys_hashes(uint8 kind) {
    lock_guard<mutex> lock(keys_mutex());
    std::vector<uint64_t> hs;
    hs.reserve(g_key_counts[kind]);
    for_each_key(kind, [&](object * a, object *) { hs.push_back(lean_name_hash(a)); });
    return hash_bytes(hs);
}
/* The names of table `kind`, in no particular order. */
extern "C" LEAN_EXPORT obj_res lean_usage_keys_names(uint8 kind) {
    lock_guard<mutex> lock(keys_mutex());
    size_t n = g_key_counts[kind], i = 0;
    object * r = lean_alloc_array(n, n);
    for_each_key(kind, [&](object * a, object *) { lean_inc(a); lean_array_set_core(r, i++, a); });
    return r;
}
/* The keys of table `kind`, whose first names are extensions: per extension, the hashes of its keys as
`lean_usage_keys_hashes` gives them. The extensions are in no particular order. */
extern "C" LEAN_EXPORT obj_res lean_usage_keys_groups(uint8 kind) {
    lock_guard<mutex> lock(keys_mutex());
    std::vector<std::pair<object *, std::vector<uint64_t>>> groups;
    size_t last = 0;
    for_each_key(kind, [&](object * a, object * b) {
        // few extensions, and mostly the same name object
        if (last >= groups.size() || !usage_key_same(groups[last].first, a)) {
            last = 0;
            while (last < groups.size() && !usage_key_same(groups[last].first, a)) last++;
            if (last == groups.size()) groups.push_back({a, {}});
        }
        groups[last].second.push_back(lean_name_hash(b));
    });
    object * r = lean_alloc_array(groups.size(), groups.size());
    for (size_t i = 0; i < groups.size(); i++) {
        object * p = lean_alloc_ctor(0, 2, 0);
        lean_inc(groups[i].first);
        lean_ctor_set(p, 0, groups[i].first);
        lean_ctor_set(p, 1, hash_bytes(groups[i].second));
        lean_array_set_core(r, i, p);
    }
    return r;
}
/* The keys of table `kind` as pairs of names, in no particular order. */
extern "C" LEAN_EXPORT obj_res lean_usage_keys_pairs(uint8 kind) {
    lock_guard<mutex> lock(keys_mutex());
    size_t n = g_key_counts[kind], i = 0;
    object * r = lean_alloc_array(n, n);
    for_each_key(kind, [&](object * a, object * b) {
        object * p = lean_alloc_ctor(0, 2, 0);
        lean_inc(a); lean_ctor_set(p, 0, a);
        lean_inc(b); lean_ctor_set(p, 1, b);
        lean_array_set_core(r, i++, p);
    });
    return r;
}
/* The second names of the pairs of table `kind` whose first is `a`, in no particular order. */
extern "C" LEAN_EXPORT obj_res lean_usage_keys_seconds(uint8 kind, b_obj_arg a) {
    lock_guard<mutex> lock(keys_mutex());
    std::vector<object *> ns;
    for_each_key(kind, [&](object * x, object * y) { if (usage_key_same(x, a)) ns.push_back(y); });
    object * r = lean_alloc_array(ns.size(), ns.size());
    for (size_t i = 0; i < ns.size(); i++) { lean_inc(ns[i]); lean_array_set_core(r, i, ns[i]); }
    return r;
}
/* The kinds without a key that were read, one bit each. */
extern "C" LEAN_EXPORT uint64_t lean_usage_keys_flags() { return g_usage_key_flags.load(); }
/* The tags of the indexed extensions read whole (`usage_key_tree_whole`), each once. */
extern "C" LEAN_EXPORT obj_res lean_usage_keys_tree_wholes() {
    lock_guard<mutex> lock(keys_mutex());
    auto & v = tree_wholes();
    object * r = lean_alloc_array(v.size(), v.size());
    for (size_t i = 0; i < v.size(); i++) lean_array_set_core(r, i, lean_box_uint64(v[i]));
    return r;
}
/* Adds the names `ns` to table `kind`, but for those table `except` holds (`except == kind`: none left out). */
extern "C" LEAN_EXPORT obj_res lean_usage_keys_add_names(uint8 kind, uint8 except, b_obj_arg ns) {
    lock_guard<mutex> lock(keys_mutex());
    size_t n = lean_array_size(ns);
    for (size_t i = 0; i < n; i++) {
        object * a = lean_array_get_core(ns, i);
        uint64_t h = usage_key_hash(lean_name_hash(a));
        if (except != kind && usage_key_in(g_usage_key_tables[except].load(std::memory_order_relaxed), h, a, nullptr))
            continue;
        add_locked(kind, h, a, nullptr);
    }
    return box(0);
}
/* Adds to table `kind` what `Lean.ModuleUsage.internalPrefixes` lists for each name of table `from` that table `except`
does not hold (`except == from`: every name): the prefixes of a name down to its root-most component that starts with
`_`, and one more. */
extern "C" LEAN_EXPORT obj_res lean_usage_keys_add_prefixes(uint8 kind, uint8 except, uint8 from) {
    lock_guard<mutex> lock(keys_mutex());
    if (from == kind) return box(0);
    for_each_key(from, [&](object * a, object *) {
        size_t t = 0, k = 0;
        for (object * n = a; !lean_is_scalar(n); n = lean_ctor_get(n, 0)) {
            t++;
            // tag 1 is `Name.str`
            if (lean_ptr_tag(n) == 1 && lean_string_cstr(lean_ctor_get(n, 1))[0] == '_') k = t;
        }
        if (k == 0) return;
        if (except != from && usage_key_in(g_usage_key_tables[except].load(std::memory_order_relaxed),
                usage_key_hash(lean_name_hash(a)), a, nullptr))
            return;
        object * n = a;
        for (size_t j = 0; j < k; j++) {
            n = lean_ctor_get(n, 0);
            if (!add_locked(kind, usage_key_hash(lean_name_hash(n)), n, nullptr)) break;
        }
    });
    return box(0);
}
}
