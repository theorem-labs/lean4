/*
Copyright (c) 2026 Theorem Labs. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#include <algorithm>
#include <atomic>
#include <chrono>
#include <ctime>
#include <cerrno>
#include <cstdint>
#include <cstdlib>
#include <cstdio>
#include <cstring>
#include <fcntl.h>
#include <memory>
#include <string>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <unordered_map>
#include <sys/stat.h>
#if defined(LEAN_WINDOWS)
#include <io.h>
#else
#include <unistd.h>
#endif
#if defined(__linux__)
#include <sys/vfs.h>
#endif
#include "runtime/io.h"
#include "runtime/alloc.h"
#include "runtime/object.h"
#include "runtime/exception.h"
#include "runtime/object_ref.h"
#include "runtime/thread.h"
#include "util/name.h"
#include "kernel/expr.h"
#define XXH_INLINE_ALL
#include "library/xxhash.h"
#include "library/file_stamp.h"
#include "library/usage_flags.h"
#include "library/usage_keys.h"
#ifndef LEAN_EMSCRIPTEN
// The low-level SHA-256 calls cost ~30% less per small message than a reused EVP context.
#define OPENSSL_SUPPRESS_DEPRECATED
#include <openssl/sha.h>
#endif

/* Meaning digests for usage cutoff (`Lean.ModuleUsage`): the first 128 bits of a SHA-256. An expression's
digest is a Merkle hash: each node hashes a tag for its kind, its own fields and its children's digests, with
every variable-length field length-prefixed, so equal digests mean structurally equal terms up to what the binder
and `mdata` modes leave out, unless SHA-256 collides. */
namespace lean {
/* `Lean.ModuleUsage.mdataBytes`: an `mdata` payload's encoding, equal for two payloads exactly when they are `==`. */
extern "C" object * lean_usage_mdata_bytes(obj_arg m);
/* `Lean.ModuleUsage.mdataBorrowed`: whether an `mdata` node with this payload is a `[borrowed]` annotation. */
extern "C" uint8 lean_usage_mdata_borrowed(obj_arg m);
namespace {
constexpr size_t digest_size = 16;
struct digest { unsigned char b[digest_size]; };

inline size_t ptr_index(object const * k, unsigned shift) {
    return static_cast<size_t>((reinterpret_cast<uint64_t>(k) * 0x9E3779B97F4A7C15ull) >> shift);
}

#ifndef LEAN_EMSCRIPTEN
class hasher {
    SHA256_CTX    m_ctx;
    unsigned char m_buf[64];
    size_t        m_len = 0;
    void put(void const * p, size_t n) {
        if (m_len + n > sizeof(m_buf)) {
            SHA256_Update(&m_ctx, m_buf, m_len);
            m_len = 0;
            if (n > sizeof(m_buf)) { SHA256_Update(&m_ctx, p, n); return; }
        }
        memcpy(m_buf + m_len, p, n);
        m_len += n;
    }
public:
    explicit hasher(unsigned char tag) { SHA256_Init(&m_ctx); u8(tag); }
    /* No tag: for bytes that must hash as `Lean.ModuleUsage.Enc.finish` hashes an `Enc` buffer. */
    hasher() { SHA256_Init(&m_ctx); }
    hasher & u8(unsigned char v) { put(&v, 1); return *this; }
    hasher & u64(uint64_t v) {
        unsigned char b[8];
        for (int i = 0; i < 8; i++) b[i] = static_cast<unsigned char>(v >> (8 * i));
        put(b, 8);
        return *this;
    }
    hasher & str(char const * s, size_t n) { u64(n); put(s, n); return *this; }
    hasher & dig(digest const & d) { put(d.b, digest_size); return *this; }
    /* Lean keeps every `Nat` below `LEAN_MAX_SMALL_NAT` boxed, so the tag separates values, not encodings. */
    hasher & nat_val(nat const & n) {
        if (n.is_small()) return u8(0).u64(n.get_small_value());
        std::string s = n.to_std_string();
        return u8(1).str(s.data(), s.size());
    }
    /* `Lean.ModuleUsage.Enc.nat`: the decimal digits `toString` writes, as `Enc.str`. */
    hasher & enc_nat(nat const & n) {
        if (!n.is_small()) {
            std::string s = n.to_std_string();
            return str(s.data(), s.size());
        }
        return enc_nat(static_cast<uint64_t>(n.get_small_value()));
    }
    hasher & enc_nat(uint64_t v) {
        char b[20];
        size_t i = sizeof(b);
        do { b[--i] = static_cast<char>('0' + v % 10); v /= 10; } while (v != 0);
        return str(b + i, sizeof(b) - i);
    }
    digest finish() {
        SHA256_Update(&m_ctx, m_buf, m_len);
        unsigned char md[SHA256_DIGEST_LENGTH];
        SHA256_Final(md, &m_ctx);
        digest d;
        memcpy(d.b, md, digest_size);
        return d;
    }
};

/* Open-addressing map from object pointers to digests. Keys are objects reachable from the call's borrowed arguments,
so they stay alive, and distinct, for the whole call. */
class ptr_digest_map {
    struct slot { object * k; digest v; };
    std::vector<slot> m_slots;
    size_t            m_size = 0;
    unsigned          m_shift;
    size_t index(object * k) const {
        return ptr_index(k, m_shift);
    }
    void place(object * k, digest const & v) {
        size_t mask = m_slots.size() - 1;
        size_t i = index(k);
        while (m_slots[i].k != nullptr && m_slots[i].k != k) i = (i + 1) & mask;
        if (m_slots[i].k == nullptr) m_size++;
        m_slots[i] = slot{k, v};
    }
public:
    // Small at first: a digester is made per digest call, most of which see few distinct objects.
    ptr_digest_map():m_slots(size_t(1) << 4, slot{nullptr, {}}), m_shift(64 - 4) {}
    digest const * find(object * k) const {
        size_t mask = m_slots.size() - 1;
        for (size_t i = index(k);; i = (i + 1) & mask) {
            slot const & s = m_slots[i];
            if (s.k == k) return &s.v;
            if (s.k == nullptr) return nullptr;
        }
    }
    void insert(object * k, digest const & v) {
        if (2 * (m_size + 1) > m_slots.size()) {
            std::vector<slot> old(m_slots.size() * 2, slot{nullptr, {}});
            old.swap(m_slots);
            m_shift--;
            m_size = 0;
            for (slot const & s : old)
                if (s.k != nullptr) place(s.k, s.v);
        }
        place(k, v);
    }
};

enum : unsigned char {
    tag_name = 1, tag_name_str, tag_name_num,
    tag_level_zero = 10, tag_level_succ, tag_level_max, tag_level_imax, tag_level_param, tag_level_mvar,
    tag_bvar = 20, tag_fvar, tag_mvar, tag_sort, tag_const, tag_app, tag_lam, tag_pi, tag_let, tag_nat_lit,
    tag_str_lit, tag_proj, tag_mdata, tag_mdata_data, tag_exprs = 40
};

/* `Lean.ModuleUsage.BinderMode`: what of a binder counts besides its domain. */
enum class binder_mode : unsigned char { none = 0, infos = 1, names_infos = 2 };
/* `Lean.ModuleUsage.MDataMode`: what of an `mdata` node counts besides its expression. */
enum class mdata_mode : unsigned char { none = 0, compiler_read = 1, eqv = 2 };

class digester {
    binder_mode           m_mode;
    mdata_mode            m_mdata_mode;
    ptr_digest_map        m_exprs, m_names, m_levels, m_mdata;
    std::vector<object *> m_todo;
    std::vector<object *> m_parts;

    digest name_digest(name const & n) {
        if (digest const * d = m_names.find(n.raw())) return *d;
        m_parts.clear();
        for (name const * p = &n; !p->is_anonymous(); p = &p->get_prefix()) m_parts.push_back(p->raw());
        hasher h(tag_name);
        h.u64(m_parts.size());
        for (size_t i = m_parts.size(); i-- > 0;) {
            name const & c = TO_REF(name, m_parts[i]);
            if (c.is_string()) h.u8(tag_name_str).str(c.get_string().data(), c.get_string().num_bytes());
            else h.u8(tag_name_num).nat_val(c.get_numeral());
        }
        digest r = h.finish();
        m_names.insert(n.raw(), r);
        return r;
    }

    digest level_digest(level const & l) {
        if (digest const * d = m_levels.find(l.raw())) return *d;
        digest r;
        switch (kind(l)) {
        case level_kind::Zero:  r = hasher(tag_level_zero).finish(); break;
        case level_kind::Succ:  r = hasher(tag_level_succ).dig(level_digest(succ_of(l))).finish(); break;
        case level_kind::Max:
            r = hasher(tag_level_max).dig(level_digest(max_lhs(l))).dig(level_digest(max_rhs(l))).finish(); break;
        case level_kind::IMax:
            r = hasher(tag_level_imax).dig(level_digest(imax_lhs(l))).dig(level_digest(imax_rhs(l))).finish(); break;
        case level_kind::Param: r = hasher(tag_level_param).dig(name_digest(param_id(l))).finish(); break;
        case level_kind::MVar:  r = hasher(tag_level_mvar).dig(name_digest(mvar_id(l))).finish(); break;
        }
        m_levels.insert(l.raw(), r);
        return r;
    }

    digest child(expr const & e) { return *m_exprs.find(e.raw()); }

    digest mdata_digest(kvmap const & m) {
        if (digest const * d = m_mdata.find(m.raw())) return *d;
        hasher h(tag_mdata_data);
        if (m_mdata_mode == mdata_mode::compiler_read) {
            h.u8(lean_usage_mdata_borrowed(m.to_obj_arg()));
        } else {
            object * bytes = lean_usage_mdata_bytes(m.to_obj_arg());
            h.str(reinterpret_cast<char const *>(lean_sarray_cptr(bytes)), lean_sarray_size(bytes));
            lean_dec(bytes);
        }
        digest r = h.finish();
        m_mdata.insert(m.raw(), r);
        return r;
    }

    /* `e`'s digest, given its children's in `m_exprs`. */
    digest node_digest(expr const & e) {
        switch (e.kind()) {
        case expr_kind::BVar:  return hasher(tag_bvar).nat_val(bvar_idx(e)).finish();
        case expr_kind::FVar:  return hasher(tag_fvar).dig(name_digest(fvar_name(e))).finish();
        case expr_kind::MVar:  return hasher(tag_mvar).dig(name_digest(mvar_name(e))).finish();
        case expr_kind::Sort:  return hasher(tag_sort).dig(level_digest(sort_level(e))).finish();
        case expr_kind::Const: {
            unsigned n = 0;
            for (level const & l : const_levels(e)) { (void)l; n++; }
            hasher h(tag_const);
            h.dig(name_digest(const_name(e))).u64(n);
            for (level const & l : const_levels(e)) h.dig(level_digest(l));
            return h.finish();
        }
        case expr_kind::App:   return hasher(tag_app).dig(child(app_fn(e))).dig(child(app_arg(e))).finish();
        case expr_kind::Lambda: case expr_kind::Pi: {
            hasher h(is_lambda(e) ? tag_lam : tag_pi);
            if (m_mode == binder_mode::names_infos) h.dig(name_digest(binding_name(e)));
            if (m_mode != binder_mode::none) h.u8(static_cast<unsigned char>(binding_info(e)));
            return h.dig(child(binding_domain(e))).dig(child(binding_body(e))).finish();
        }
        case expr_kind::Let: {
            hasher h(tag_let);
            if (m_mode == binder_mode::names_infos) h.dig(name_digest(let_name(e)));
            h.u8(let_nondep(e) ? 1 : 0);
            return h.dig(child(let_type(e))).dig(child(let_value(e))).dig(child(let_body(e))).finish();
        }
        case expr_kind::Lit: {
            literal const & v = lit_value(e);
            if (v.kind() == literal_kind::Nat) return hasher(tag_nat_lit).nat_val(v.get_nat()).finish();
            return hasher(tag_str_lit).str(v.get_string().data(), v.get_string().num_bytes()).finish();
        }
        case expr_kind::MData:
            if (m_mdata_mode == mdata_mode::none) return child(mdata_expr(e));
            return hasher(tag_mdata).dig(mdata_digest(mdata_data(e))).dig(child(mdata_expr(e))).finish();
        case expr_kind::Proj:
            return hasher(tag_proj).dig(name_digest(proj_sname(e))).nat_val(proj_idx(e))
                .dig(child(proj_expr(e))).finish();
        }
        lean_unreachable();
    }

    void push_if_new(expr const & e) {
        if (m_exprs.find(e.raw()) == nullptr) m_todo.push_back(e.raw());
    }

public:
    digester(binder_mode mode, mdata_mode mdata):m_mode(mode), m_mdata_mode(mdata) {}

    /* Children first, with an explicit stack: proof terms can nest deeper than the C stack allows. */
    digest expr_digest(expr const & root) {
        push_if_new(root);
        while (!m_todo.empty()) {
            object * o = m_todo.back();
            if (m_exprs.find(o) != nullptr) { m_todo.pop_back(); continue; }
            expr const & e = TO_REF(expr, o);
            size_t pending = m_todo.size();
            switch (e.kind()) {
            case expr_kind::App:    push_if_new(app_fn(e)); push_if_new(app_arg(e)); break;
            case expr_kind::Lambda: case expr_kind::Pi:
                push_if_new(binding_domain(e)); push_if_new(binding_body(e)); break;
            case expr_kind::Let:    push_if_new(let_type(e)); push_if_new(let_value(e)); push_if_new(let_body(e)); break;
            case expr_kind::MData:  push_if_new(mdata_expr(e)); break;
            case expr_kind::Proj:   push_if_new(proj_expr(e)); break;
            default: break;
            }
            if (m_todo.size() != pending) continue;
            m_todo.pop_back();
            m_exprs.insert(o, node_digest(e));
        }
        return child(root);
    }
};

/* Hash the representation that ordinary module compaction preserves, never an inferred Lean
type. In particular, Expr.Data is ordinary constructor scalar storage here. */
class object_digester {
    /* An object under way, whose children `next - 1` down to 0 are still to enter. */
    struct frame {
        object * o;
        size_t   next;
        bool     memo;  // whether `o`'s digest goes into `m_done`
    };
    /* Also holds the digests of the boxed scalars of at least `small_scalars`: a scalar's key is odd, so it never
    equals an object's address. */
    ptr_digest_map m_done;
    std::vector<frame> m_stack;
    /* The digests of the entered children of the objects of `m_stack`, each object's last child lowest. */
    std::vector<digest> m_vals;
    static constexpr size_t small_scalars = 256;
    /* `m_small[v]`, the digest of the boxed scalar `v`, is set once bit `v` of `m_small_known` is. */
    digest   m_small[small_scalars];
    uint64_t m_small_known[small_scalars / 64] = {};

    static object * deferred_value(object * o) {
        switch (lean_ptr_tag(o)) {
        case LeanThunk: return lean_thunk_get(o);
        case LeanTask: return lean_task_get(o);
        case LeanPromise: return reinterpret_cast<object *>(lean_to_promise(o)->m_result);
        default: return nullptr;
        }
    }
    digest scalar_digest(object * o) {
        size_t v = lean_unbox(o);
        if (v < small_scalars) {
            uint64_t bit = uint64_t(1) << (v % 64);
            if (!(m_small_known[v / 64] & bit)) {
                m_small[v] = hasher(50).u64(v).finish();
                m_small_known[v / 64] |= bit;
            }
            return m_small[v];
        }
        if (digest const * d = m_done.find(o)) return *d;
        digest r = hasher(50).u64(v).finish();
        m_done.insert(o, r);
        return r;
    }
    /* Child `i` of `o`, an object that `enter` gave children. */
    static object * child(object * o, size_t i) {
        unsigned tag = lean_ptr_tag(o);
        if (tag <= LeanMaxCtorTag) return lean_ctor_get(o, static_cast<unsigned>(i));
        if (tag == LeanArray) return lean_array_cptr(o)[i];
        return deferred_value(o);
    }
    /* Starts the digest of `o`, which is not a scalar: pushes it on `m_vals` if known, else pushes a frame for `o`,
    forcing a deferred value. False, with both stacks cleared, if `o` is a reference, a closure or an external object. */
    bool enter(object * o) {
        if (o == nullptr) {  // in no Lean value; hashes as the zero digest
            m_vals.push_back(digest{});
            return true;
        }
        // A count of exactly one (-1 when multi-threaded) means that only the parent we came from reaches `o`.
        int rc = lean_internal_get_rc(o);
        bool memo = rc != 1 && rc != -1;
        if (memo) {
            if (digest const * d = m_done.find(o)) {
                m_vals.push_back(*d);
                return true;
            }
        }
        unsigned tag = lean_ptr_tag(o);
        if (tag == LeanRef || tag == LeanClosure || tag == LeanExternal) {
            m_stack.clear();
            m_vals.clear();
            return false;
        }
        size_t n = 0;
        if (tag <= LeanMaxCtorTag) n = lean_ctor_num_objs(o);
        else if (tag == LeanArray) n = lean_array_size(o);
        else if (tag == LeanThunk || tag == LeanTask || tag == LeanPromise) n = deferred_value(o) != nullptr;
        m_stack.push_back(frame{o, n, memo});
        return true;
    }
    /* The digest of `o`, whose entered children's digests end `m_vals`; pops those. */
    digest node_digest(object * o) {
        size_t top = m_vals.size();
        // Field order reads `m_vals` downwards: children were entered last first.
        auto child_digest = [&](object * c) { return lean_is_scalar(c) ? scalar_digest(c) : m_vals[--top]; };
        unsigned tag = lean_ptr_tag(o);
        hasher h(51);
        h.u64(tag);
        if (tag <= LeanMaxCtorTag) {
            unsigned n = lean_ctor_num_objs(o);
            h.u64(n);
            for (unsigned i = 0; i < n; ++i) h.dig(child_digest(lean_ctor_get(o, i)));
            size_t prefix = sizeof(lean_ctor_object) + n * sizeof(void *);
            size_t scalars = lean_object_data_byte_size(o) - prefix;
            h.str(reinterpret_cast<char const *>(lean_ctor_scalar_cptr(o)), scalars);
        } else {
            switch (tag) {
            case LeanArray:
                h.u64(lean_array_size(o));
                for (size_t i = 0; i < lean_array_size(o); ++i) h.dig(child_digest(lean_array_cptr(o)[i]));
                break;
            case LeanScalarArray:
                h.u64(lean_sarray_elem_size(o)).str(
                    reinterpret_cast<char const *>(lean_sarray_cptr(o)),
                    lean_sarray_size(o) * lean_sarray_elem_size(o));
                break;
            case LeanString:
                h.u64(lean_string_len(o)).str(lean_string_cstr(o), lean_string_size(o) - 1);
                break;
            case LeanMPZ:
                h.nat_val(TO_REF(nat, o));
                break;
            case LeanThunk: case LeanTask: case LeanPromise: {
                object * v = deferred_value(o);
                h.u8(v != nullptr);
                if (v) h.dig(child_digest(v));
                break;
            }
            default:
                lean_unreachable();  // `enter` takes no other object
            }
        }
        m_vals.resize(top);
        return h.finish();
    }
public:
    // User-provided, so that `object_digester()` does not zero `m_small`.
    object_digester() {}
    /* False if `root` reaches a reference, a closure or an external object, whose contents no digest holds. The memo
    outlives a run, failed or not, so one digester can take several roots of one call. Depth first, each object's
    children last first, with explicit stacks: terms can nest deeper than the C stack allows. */
    bool run(object * root, digest & result) {
        if (lean_is_scalar(root)) {
            result = scalar_digest(root);
            return true;
        }
        if (!enter(root)) return false;
        while (!m_stack.empty()) {
            frame & f = m_stack.back();
            if (f.next != 0) {
                object * c = child(f.o, --f.next);
                if (!lean_is_scalar(c) && !enter(c)) return false;
                continue;
            }
            digest d = node_digest(f.o);
            if (f.memo) m_done.insert(f.o, d);
            m_stack.pop_back();
            m_vals.push_back(d);
        }
        result = m_vals.back();
        m_vals.pop_back();
        return true;
    }
};
#endif

/* A `Lean.ModuleUsage.Digest`: a structure of two `UInt64`s, the digest's bytes read big-endian. */
obj_res mk_digest_obj(digest const & d) {
    uint64_t hi = 0, lo = 0;
    for (size_t i = 0; i < 8; i++) hi = (hi << 8) | d.b[i];
    for (size_t i = 8; i < digest_size; i++) lo = (lo << 8) | d.b[i];
    object * r = lean_alloc_ctor(0, 0, 2 * sizeof(uint64_t));
    lean_ctor_set_uint64(r, 0, hi);
    lean_ctor_set_uint64(r, sizeof(uint64_t), lo);
    return r;
}
}

extern "C" LEAN_EXPORT obj_res lean_usage_digest_bytes(b_obj_arg bytes) {
#ifdef LEAN_EMSCRIPTEN
    lean_internal_panic("usage digests require OpenSSL");
#else
    unsigned char md[SHA256_DIGEST_LENGTH];
    SHA256_CTX ctx;
    SHA256_Init(&ctx);
    SHA256_Update(&ctx, lean_sarray_cptr(bytes), lean_sarray_size(bytes));
    SHA256_Final(md, &ctx);
    digest d;
    memcpy(d.b, md, digest_size);
    return mk_digest_obj(d);
#endif
}

/* `Lean.ModuleUsage.sha256`: all 32 bytes. */
extern "C" LEAN_EXPORT obj_res lean_usage_sha256(b_obj_arg bytes) {
#ifdef LEAN_EMSCRIPTEN
    lean_internal_panic("usage digests require OpenSSL");
#else
    object * r = lean_alloc_sarray(1, SHA256_DIGEST_LENGTH, SHA256_DIGEST_LENGTH);
    SHA256_CTX ctx;
    SHA256_Init(&ctx);
    SHA256_Update(&ctx, lean_sarray_cptr(bytes), lean_sarray_size(bytes));
    SHA256_Final(lean_sarray_cptr(r), &ctx);
    return r;
#endif
}

extern "C" LEAN_EXPORT obj_res lean_usage_obj_digest(b_obj_arg o) {
#ifdef LEAN_EMSCRIPTEN
    lean_internal_panic("usage digests require OpenSSL");
#else
    digest d;
    if (!object_digester().run(o, d)) return box(0);
    object * result = lean_alloc_ctor(1, 1, 0);
    lean_ctor_set(result, 0, mk_digest_obj(d));
    return result;
#endif
}

/* `lean_usage_obj_digest` of each element of `values`, by one digester, so an object several elements share is hashed
once. */
extern "C" LEAN_EXPORT obj_res lean_usage_obj_digests(b_obj_arg values) {
#ifdef LEAN_EMSCRIPTEN
    lean_internal_panic("usage digests require OpenSSL");
#else
    size_t n = lean_array_size(values);
    object_digester od;
    std::vector<std::pair<bool, digest>> ds(n);
    for (size_t i = 0; i < n; i++) ds[i].first = od.run(lean_array_cptr(values)[i], ds[i].second);
    object * r = lean_alloc_array(n, n);
    for (size_t i = 0; i < n; i++)
        lean_array_set_core(r, i, ds[i].first ? mk_option_some(mk_digest_obj(ds[i].second)) : mk_option_none());
    return r;
#endif
}

extern "C" LEAN_EXPORT obj_res lean_usage_expr_digest(uint8 mode, uint8 mdata, b_obj_arg e) {
#ifdef LEAN_EMSCRIPTEN
    lean_internal_panic("usage digests require OpenSSL");
#else
    return mk_digest_obj(digester(static_cast<binder_mode>(mode), static_cast<mdata_mode>(mdata))
        .expr_digest(TO_REF(expr, e)));
#endif
}

/* One digest of an array of expressions, by one digester, so subterms they share are digested once. */
extern "C" LEAN_EXPORT obj_res lean_usage_exprs_digest(uint8 mode, uint8 mdata, b_obj_arg es) {
#ifdef LEAN_EMSCRIPTEN
    lean_internal_panic("usage digests require OpenSSL");
#else
    digester d(static_cast<binder_mode>(mode), static_cast<mdata_mode>(mdata));
    size_t n = lean_array_size(es);
    std::vector<digest> ds;
    ds.reserve(n);
    for (size_t i = 0; i < n; i++) ds.push_back(d.expr_digest(TO_REF(expr, lean_array_cptr(es)[i])));
    hasher h(tag_exprs);
    h.u64(n);
    for (digest const & x : ds) h.dig(x);
    return mk_digest_obj(h.finish());
#endif
}

namespace {
/* Opens `path` as `lean_io_prim_handle_mk` opens it, so processes spawned meanwhile do not inherit the descriptor;
returns an IO error result or `nullptr` in `err`. */
FILE * open_for_digest(b_obj_arg path, obj_res & err) {
    err = nullptr;
    char const * fname = string_cstr(path);
    if (strlen(fname) != lean_string_size(path) - 1) {
        err = mk_embedded_nul_error(path);
        return nullptr;
    }
#if defined(LEAN_WINDOWS)
    int fd = open(fname, O_RDONLY | O_BINARY | O_NOINHERIT);
#else
    int fd = open(fname, O_RDONLY | O_CLOEXEC);
#endif
    if (fd == -1) {
        int e = errno;
        lean_io_record_observe(fname, "digest", nullptr, 0, nullptr);
        err = io_result_mk_error(decode_io_error(e, path));
        return nullptr;
    }
    // A read of compile-time code, through any of `fileDigest`, `fileDigestStamped` and `readFileStamped`
    lean_io_record_fd(fname, "digest", fd, 0);
    FILE * f = fdopen(fd, "rb");
    if (f == nullptr) {
        int e = errno;
        close(fd);
        err = io_result_mk_error(decode_io_error(e, path));
    } else {
        // The bytes the primitive reads, which its result describes (`read_record_entry::read`)
        lean_io_record_read_handle(fname, "digest", fd, f);
    }
    return f;
}

/* Gives the rest of `f`'s bytes, in fixed-size chunks, to `sink` and to the read record; `false` with `errno` set if a
read fails. Does not close `f`. */
template<typename F> bool stream_bytes(FILE * f, F && sink) {
    constexpr size_t chunk = 1 << 18;
    std::unique_ptr<unsigned char[]> buf(new unsigned char[chunk]);  // not zero-filled: only bytes `fread` wrote are used
    size_t n;
    while ((n = fread(buf.get(), 1, chunk, f)) > 0) {
        sink(buf.get(), n);
        lean_io_record_read_bytes(f, buf.get(), n);
    }
    return !ferror(f);
}

/* The XXH3-128 hash of the rest of `f`'s bytes, as a `Digest` (`hi` is its high 64 bits, so `Digest.hex` prints it as
`xxhsum -H2` does); `nullptr` with `errno` set if a read fails. */
object * digest_stream(FILE * f) {
    XXH3_state_t state;
    XXH3_128bits_reset(&state);
    if (!stream_bytes(f, [&](unsigned char const * p, size_t n) { XXH3_128bits_update(&state, p, n); })) return nullptr;
    XXH128_hash_t h = XXH3_128bits_digest(&state);
    object * r = lean_alloc_ctor(0, 0, 2 * sizeof(uint64_t));
    lean_ctor_set_uint64(r, 0, h.high64);
    lean_ctor_set_uint64(r, sizeof(uint64_t), h.low64);
    return r;
}

#if !defined(LEAN_WINDOWS)
object * mk_stamp(uint64_t const (&s)[stamp_fields]) {
    object * r = lean_alloc_ctor(0, 0, stamp_fields * sizeof(uint64_t));
    for (unsigned i = 0; i < stamp_fields; i++) lean_ctor_set_uint64(r, i * sizeof(uint64_t), s[i]);
    return r;
}
#endif

/* How long before a read begins a file's status-change time must lie for the stamp taken around the read to stand for
the bytes read: longer than the lag behind CLOCK_REALTIME of the clock that stamps the file. Let `t` be the realtime
clock read before the read's first `fstat`, `c1` the status-change time that `fstat` sees, and `c2` the one any change
made after it sets. The file system's clock trails `t` by at most `lag`, so `c2 >= t - lag`, and `c1 < t - bound`, so
`c2 > c1` when `bound >= lag`: the second `fstat` sees every such change. The clock must be read before the first
`fstat`: read after the read, the age says nothing about a change made during the read in `c1`'s own tick.

Linux stamps ext4, XFS, Btrfs and tmpfs inodes from the coarse realtime clock (or, with multigrain timestamps, a
finer one), which advances once per jiffy, so `lag` is at most one jiffy, `clock_getres(CLOCK_REALTIME_COARSE)`. The
bound is four jiffies and no less than 50 ms, as margin for late timer ticks and clock slew. These file systems record
nanoseconds, so a zero nanosecond field marks whole-second timestamps (ext4 with 128-byte inodes, for example), which
get the general bound. Every other file system, one `statfs` cannot identify, and a jiffy `clock_getres` does not
report get 2 s: longer than any file system's granularity (FAT's is 2 s for modification times), including those whose
timestamps may come from another host's clock (NFS, FUSE, 9p) or from another file system underneath (overlayfs).

No bound covers two cases: a backwards step of the realtime clock, after which a later change would have to land on
exactly the recorded tick; and a file rewritten in place, because one `write` sets the status-change time before it
copies the bytes, so a copy that stalls past the bound after the reader's first `fstat` leaves a stamp that stands
for mixed bytes. Usage sidecars are therefore never written in place (`Lean.ModuleUsage.writeFileReplacing`), nor is
an `.olean`. */
constexpr int64_t stamp_settle_fine_min_ns = 50'000'000;
constexpr int64_t stamp_settle_ns = 2'000'000'000;

/* Whether the kernel stamps files of `statfs` type `fs_type` from its own clock in nanoseconds: EXT4_SUPER_MAGIC (also
ext2/ext3), XFS_SUPER_MAGIC, BTRFS_SUPER_MAGIC, TMPFS_MAGIC (<linux/magic.h>). */
bool fine_fs_type(uint64_t fs_type) {
    uint32_t t = static_cast<uint32_t>(fs_type);
    return t == 0xEF53u || t == 0x58465342u || t == 0x9123683Eu || t == 0x01021994u;
}

/* Whether a stamp whose status-change time has nanosecond field `ctime_nsec` and lay `age_ns` before its read began
stands for the file's bytes, on a file system of `statfs` type `fs_type` (`statfs_ok`: `statfs` succeeded) whose
timestamp clock advances every `tick_ns` (not positive: unknown). */
bool stamp_settled(bool statfs_ok, uint64_t fs_type, uint64_t ctime_nsec, int64_t tick_ns, int64_t age_ns) {
    bool fine = statfs_ok && ctime_nsec != 0 && tick_ns > 0 && fine_fs_type(fs_type);
    // `tick_ns` is capped so that the product cannot overflow; a capped bound exceeds the general one anyway.
    int64_t bound = fine ? std::max(stamp_settle_fine_min_ns, 4 * std::min(tick_ns, stamp_settle_ns)) : stamp_settle_ns;
    return age_ns > bound;
}

#if !defined(LEAN_WINDOWS)
/* How often the clock Linux stamps files from advances (`stamp_settled`), or 0 if unknown. */
int64_t coarse_tick_ns() {
#if defined(__linux__)
    static int64_t const tick = [] {
        struct timespec r;
        if (clock_getres(CLOCK_REALTIME_COARSE, &r) != 0) return int64_t(0);
        return static_cast<int64_t>(r.tv_sec) * 1'000'000'000 + static_cast<int64_t>(r.tv_nsec);
    }();
    return tick;
#else
    return 0;
#endif
}

/* Whether `after`, the stamp of the open file `fd` taken after reading it, stands for the bytes read, if the realtime
clock read `start` before the read's first `fstat` (`stamp_settled`). */
bool stamp_stands(int fd, struct timespec const & start, uint64_t const (&after)[stamp_fields]) {
    bool statfs_ok = false;
    uint64_t fs_type = 0;
#if defined(__linux__)
    struct statfs sf;
    if (fstatfs(fd, &sf) == 0) {
        statfs_ok = true;
        fs_type = static_cast<uint64_t>(static_cast<uint32_t>(sf.f_type));
    }
#else
    (void)fd;
#endif
    // Clamped so that the product cannot overflow; every age beyond 10 s gives the same result.
    int64_t sec = std::max<int64_t>(-10, std::min<int64_t>(10,
        static_cast<int64_t>(start.tv_sec) - static_cast<int64_t>(after[5])));
    int64_t age_ns = sec * 1'000'000'000 + (static_cast<int64_t>(start.tv_nsec) - static_cast<int64_t>(after[6]));
    return stamp_settled(statfs_ok, fs_type, after[6], coarse_tick_ns(), age_ns);
}
#endif
}

/* `Lean.ModuleUsage.stampSettled`: `stamp_settled`, for tests of the rule (`Int64` crosses the ABI as `uint64_t`). */
extern "C" LEAN_EXPORT uint8_t lean_usage_stamp_settled(uint8_t statfs_ok, uint64_t fs_type, uint64_t ctime_nsec,
        uint64_t tick_ns, uint64_t age_ns) {
    return stamp_settled(statfs_ok != 0, fs_type, ctime_nsec, static_cast<int64_t>(tick_ns),
        static_cast<int64_t>(age_ns));
}

/* The XXH3-128 hash of a file's bytes (`Lean.ModuleUsage.fileDigest`). Lake keeps these across processes: a change to
this hash must change `Lake.DigestLog.magic`. */
extern "C" LEAN_EXPORT obj_res lean_usage_file_digest(b_obj_arg path) {
    obj_res err;
    FILE * f = open_for_digest(path, err);
    if (f == nullptr) return err;
    object * d = digest_stream(f);
    int e = d == nullptr ? errno : 0;
    lean_io_record_read_closed(f);
    fclose(f);
    if (d == nullptr) return io_result_mk_error(decode_io_error(e, path));
    return io_result_mk_ok(d);
}

/* `Lean.ModuleUsage.fileDigestOfBytes`: `fileDigest` of a file whose bytes are `bytes` (XXH3-128 hashed in one call;
`digest_stream`'s chunked updates give the same hash). */
extern "C" LEAN_EXPORT obj_res lean_usage_file_bytes_digest(b_obj_arg bytes) {
    XXH128_hash_t h = XXH3_128bits(lean_sarray_cptr(bytes), lean_sarray_size(bytes));
    object * r = lean_alloc_ctor(0, 0, 2 * sizeof(uint64_t));
    lean_ctor_set_uint64(r, 0, h.high64);
    lean_ctor_set_uint64(r, sizeof(uint64_t), h.low64);
    return r;
}

/* `Lean.ModuleUsage.monoNow`: CLOCK_MONOTONIC, in nanoseconds (`std::chrono::steady_clock` off POSIX). */
extern "C" LEAN_EXPORT uint64_t lean_usage_mono_now() {
#if defined(LEAN_WINDOWS)
    auto ns = std::chrono::duration_cast<std::chrono::nanoseconds>(
        std::chrono::steady_clock::now().time_since_epoch()).count();
    return static_cast<uint64_t>(ns);
#else
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return static_cast<uint64_t>(ts.tv_sec) * 1000000000u + static_cast<uint64_t>(ts.tv_nsec);
#endif
}

/* `Lean.ModuleUsage.ObservedAt`: a `monoNow` reading, only ever raised (`lean_usage_observed_raise`), with the release
and acquire order that lets a reader of a raised value rely on what the raiser did before raising it. */
namespace {
struct observed_at {
    std::atomic<uint64_t> m_value{0};
};
void observed_at_finalize(void * p) { delete static_cast<observed_at *>(p); }
void observed_at_foreach(void *, b_obj_arg) {}
lean_external_class * observed_at_class() {
    static lean_external_class * c = lean_register_external_class(observed_at_finalize, observed_at_foreach);
    return c;
}
std::atomic<uint64_t> & observed_value(b_obj_arg o) {
    return static_cast<observed_at *>(lean_get_external_data(o))->m_value;
}
}

/* `Lean.ModuleUsage.ObservedAt.new`: a new reading of 0, which no `ObservedAt.after` accepts. */
extern "C" LEAN_EXPORT obj_res lean_usage_observed_new() {
    return lean_alloc_external(observed_at_class(), new observed_at());
}

/* `Lean.ModuleUsage.ObservedAt.raise`: sets the reading to `t` if it is below `t`, with a release store. */
extern "C" LEAN_EXPORT obj_res lean_usage_observed_raise(b_obj_arg o, uint64_t t) {
    std::atomic<uint64_t> & v = observed_value(o);
    uint64_t cur = v.load(std::memory_order_relaxed);
    while (cur < t && !v.compare_exchange_weak(cur, t, std::memory_order_release, std::memory_order_relaxed)) {
    }
    return box(0);
}

/* `Lean.ModuleUsage.ObservedAt.after`: whether the reading, loaded with acquire order, is strictly greater than `t0`. */
extern "C" LEAN_EXPORT uint8_t lean_usage_observed_after(b_obj_arg o, uint64_t t0) {
    return observed_value(o).load(std::memory_order_acquire) > t0;
}

/* `Lean.ModuleUsage.releaseThreadMemory`: with mimalloc, `mi_collect(true)`: the calling thread's empty pages back to
the process, and the process's free pages back to the system. */
extern "C" LEAN_EXPORT obj_res lean_usage_release_thread_memory() {
#ifdef LEAN_MIMALLOC
    mi_collect(true);
#endif
    return box(0);
}

/* `Lean.ModuleUsage.fileStamp`: the stamp of the file at `path` (following symbolic links, as `open` does). */
extern "C" LEAN_EXPORT obj_res lean_usage_file_stamp(b_obj_arg path) {
#if defined(LEAN_WINDOWS)
    return io_result_mk_ok(mk_option_none());
#else
    char const * fname = string_cstr(path);
    struct stat st;
    if (strlen(fname) != lean_string_size(path) - 1) return io_result_mk_ok(mk_option_none());
    lean_io_record_path(fname, "stamp");
    if (stat(fname, &st) != 0) return io_result_mk_ok(mk_option_none());
    uint64_t s[stamp_fields];
    stamp_of(st, s);
    return io_result_mk_ok(mk_option_some(mk_stamp(s)));
#endif
}

/* `Lean.ModuleUsage.fileMode`: the permission bits (`st_mode & 07777`) of the file at `path`, following symbolic links
as `chmod` does. */
extern "C" LEAN_EXPORT obj_res lean_usage_file_mode(b_obj_arg path) {
#if defined(LEAN_WINDOWS)
    return io_result_mk_ok(mk_option_none());
#else
    char const * fname = string_cstr(path);
    struct stat st;
    if (strlen(fname) != lean_string_size(path) - 1) return io_result_mk_ok(mk_option_none());
    lean_io_record_path(fname, "stamp");
    if (stat(fname, &st) != 0) return io_result_mk_ok(mk_option_none());
    return io_result_mk_ok(mk_option_some(lean_box_uint32(static_cast<uint32_t>(st.st_mode & 07777))));
#endif
}

/* `Lean.ModuleUsage.stampsFine`: whether the file system holding `path` is one whose stamps `stamp_settled` judges by
its fine rule (`fine_fs_type`, with a known timestamp tick). Such a file system's kernel sets a file's status-change
time from its own clock at every change, so a stamp with a nonzero nanosecond field that stood when it was taken
stands for the same bytes in a later process. The digest log of Lake keeps only these (`DigestLog`). Keep in step
with `stamp_settled`. */
extern "C" LEAN_EXPORT obj_res lean_usage_stamps_fine(b_obj_arg path) {
#if defined(__linux__)
    char const * fname = string_cstr(path);
    struct statfs sf;
    if (strlen(fname) != lean_string_size(path) - 1) return io_result_mk_ok(box(0));
    lean_io_record_path(fname, "statfs");
    if (statfs(fname, &sf) != 0) return io_result_mk_ok(box(0));
    bool fine = coarse_tick_ns() > 0 && fine_fs_type(static_cast<uint64_t>(static_cast<uint32_t>(sf.f_type)));
    return io_result_mk_ok(box(fine ? 1 : 0));
#else
    return io_result_mk_ok(box(0));
#endif
}

/* A digest of the file at `path` that `digest` makes of the open file (`nullptr` with `errno` set if a read fails), with
the stamp of the file it read if the stamp stands for those bytes: the descriptor's stamp is the same before and after
the read, and its status-change time lies far enough before the realtime clock read just before the first `fstat`
(`stamp_settled`) that every later change of the file shows in the second. */
static obj_res digest_stamped(b_obj_arg path, object * (*digest)(FILE *)) {
    obj_res err;
    FILE * f = open_for_digest(path, err);
    if (f == nullptr) return err;
    object * stamp = mk_option_none();
#if !defined(LEAN_WINDOWS)
    // The result holds the file's stamp (device, inode, size, times, kind), which no key determines: a `stamp` of it,
    // beside the `digest` of the bytes it read
    lean_io_record_fd(string_cstr(path), "stamp", fileno(f), 0);
    struct timespec start;
    struct stat st;
    uint64_t before[stamp_fields];
    bool have_before = clock_gettime(CLOCK_REALTIME, &start) == 0 && fstat(fileno(f), &st) == 0;
    if (have_before) stamp_of(st, before);
#endif
    object * d = digest(f);
    int e = d == nullptr ? errno : 0;
#if !defined(LEAN_WINDOWS)
    if (d != nullptr && have_before && fstat(fileno(f), &st) == 0) {
        uint64_t after[stamp_fields];
        stamp_of(st, after);
        bool same = true;
        for (unsigned i = 0; i < stamp_fields; i++) same = same && before[i] == after[i];
        if (same && stamp_stands(fileno(f), start, after)) stamp = mk_option_some(mk_stamp(after));
    }
#endif
    lean_io_record_read_closed(f);
    fclose(f);
    if (d == nullptr) return io_result_mk_error(decode_io_error(e, path));
    object * r = lean_alloc_ctor(0, 2, 0);
    lean_ctor_set(r, 0, d);
    lean_ctor_set(r, 1, stamp);
    return io_result_mk_ok(r);
}

/* `Lean.ModuleUsage.fileDigestStamped`: the file's XXH3-128 digest and stamp (`digest_stamped`). */
extern "C" LEAN_EXPORT obj_res lean_usage_file_digest_stamped(b_obj_arg path) {
    return digest_stamped(path, digest_stream);
}

/* The SHA-256 of the rest of `f`'s bytes, as a string of 64 lowercase hex digits; `nullptr` with `errno` set if a read
fails. */
static object * sha256_stream(FILE * f) {
#ifdef LEAN_EMSCRIPTEN
    (void)f;
    lean_internal_panic("lean_usage_file_sha256_stamped requires OpenSSL");
#else
    SHA256_CTX ctx;
    SHA256_Init(&ctx);
    if (!stream_bytes(f, [&](unsigned char const * p, size_t n) { SHA256_Update(&ctx, p, n); })) return nullptr;
    unsigned char md[SHA256_DIGEST_LENGTH];
    SHA256_Final(md, &ctx);
    char hex[2 * SHA256_DIGEST_LENGTH + 1];
    for (size_t i = 0; i < SHA256_DIGEST_LENGTH; i++) snprintf(hex + 2 * i, 3, "%02x", md[i]);
    return lean_mk_string(hex);
#endif
}

/* `Lean.ModuleUsage.fileSha256Stamped`: the file's SHA-256 and stamp (`digest_stamped`), in one pass. */
extern "C" LEAN_EXPORT obj_res lean_usage_file_sha256_stamped(b_obj_arg path) {
    return digest_stamped(path, sha256_stream);
}

/* The largest file `lean_usage_read_file_stamped` reads, so that a damaged sidecar cannot make Lake allocate without
bound. The `.usage` of a module whose closure has about 4,900 workspace modules is about 3 MB. */
constexpr size_t max_stamped_read = size_t(256) << 20;

static obj_res too_large_error() {
    return io_result_mk_error("larger than " + std::to_string(max_stamped_read) + " bytes");
}

/* `Lean.ModuleUsage.readFileStamped`: the file's bytes, with the stamp of the file they were read from if it stands
for them, as `lean_usage_file_digest_stamped` decides it (the realtime clock is read before the first `fstat`). Fails
for a file larger than `max_stamped_read`. */
extern "C" LEAN_EXPORT obj_res lean_usage_read_file_stamped(b_obj_arg path) {
    obj_res err;
    FILE * f = open_for_digest(path, err);
    if (f == nullptr) return err;
    object * stamp = mk_option_none();
    size_t expected = 0;
#if !defined(LEAN_WINDOWS)
    // The result holds the file's stamp, which no key determines: a `stamp` of it, beside the `digest` of its bytes
    lean_io_record_fd(string_cstr(path), "stamp", fileno(f), 0);
    struct timespec start;
    struct stat st;
    uint64_t before[stamp_fields];
    bool have_before = clock_gettime(CLOCK_REALTIME, &start) == 0 && fstat(fileno(f), &st) == 0;
    if (have_before) {
        stamp_of(st, before);
        expected = static_cast<size_t>(st.st_size);
    }
    if (expected > max_stamped_read) {
        lean_io_record_read_closed(f);
        fclose(f);
        return too_large_error();
    }
#endif
    // One byte beyond the expected size, so that a file of that size is read to its end without growing the array.
    object * bytes = lean_alloc_sarray(1, 0, expected + 1);
    size_t size = 0;
    for (;;) {
        size_t cap = lean_sarray_capacity(bytes);
        if (size == cap) {
            if (cap > max_stamped_read) {
                lean_io_record_read_closed(f);
                fclose(f);
                lean_dec(bytes);
                return too_large_error();
            }
            object * grown = lean_alloc_sarray(1, size, 2 * cap);
            memcpy(lean_sarray_cptr(grown), lean_sarray_cptr(bytes), size);
            lean_dec(bytes);
            bytes = grown;
            cap *= 2;
        }
        size_t want = cap - size;
        size_t got = fread(lean_sarray_cptr(bytes) + size, 1, want, f);
        lean_io_record_read_bytes(f, lean_sarray_cptr(bytes) + size, got);
        size += got;
        if (got < want) break;
    }
    if (ferror(f)) {
        int e = errno;
        lean_io_record_read_closed(f);
        fclose(f);
        lean_dec(bytes);
        return io_result_mk_error(decode_io_error(e, path));
    }
    lean_sarray_set_size(bytes, size);
#if !defined(LEAN_WINDOWS)
    if (have_before && fstat(fileno(f), &st) == 0) {
        uint64_t after[stamp_fields];
        stamp_of(st, after);
        bool same = true;
        for (unsigned i = 0; i < stamp_fields; i++) same = same && before[i] == after[i];
        if (same && stamp_stands(fileno(f), start, after)) stamp = mk_option_some(mk_stamp(after));
    }
#endif
    lean_io_record_read_closed(f);
    fclose(f);
    object * r = lean_alloc_ctor(0, 2, 0);
    lean_ctor_set(r, 0, bytes);
    lean_ctor_set(r, 1, stamp);
    return io_result_mk_ok(r);
}

/* The metavariable-context lookups the core exports for `instantiate_mvars.cpp` (src/Lean/MetavarContext.lean), which
take their arguments owned. */
extern "C" object * lean_get_mvar_assignment(obj_arg mctx, obj_arg mid);
extern "C" object * lean_get_delayed_mvar_assignment(obj_arg mctx, obj_arg mid);
extern "C" object * lean_delayed_mvar_assignment_mvar_id_pending(obj_arg d);

namespace {
/* An open-addressing set of object pointers that empties in constant time: a slot holds a pointer only for the
generation it was filled in. */
class ptr_set {
    struct slot { object * m_ptr; uint64_t m_gen; };
    std::vector<slot> m_slots;
    size_t            m_size = 0;
    uint64_t          m_gen = 1;
    unsigned          m_shift;
    size_t index(object * k) const {
        return ptr_index(k, m_shift);
    }
    bool live(slot const & s) const { return s.m_gen == m_gen; }
    void place(object * k) {
        size_t mask = m_slots.size() - 1;
        size_t i = index(k);
        while (live(m_slots[i])) i = (i + 1) & mask;
        m_slots[i] = slot{k, m_gen};
    }
public:
    explicit ptr_set(unsigned log_size = 6):m_slots(size_t(1) << log_size, slot{nullptr, 0}), m_shift(64 - log_size) {}
    /* Adds `k`; returns whether it was absent. */
    bool insert(object * k) {
        size_t mask = m_slots.size() - 1;
        size_t i = index(k);
        for (; live(m_slots[i]); i = (i + 1) & mask)
            if (m_slots[i].m_ptr == k) return false;
        m_slots[i] = slot{k, m_gen};
        if (2 * ++m_size > m_slots.size()) {
            std::vector<slot> old(m_slots.size() * 2, slot{nullptr, 0});
            old.swap(m_slots);
            m_shift--;
            for (slot const & s : old)
                if (s.m_gen == m_gen) place(s.m_ptr);
        }
        return true;
    }
    void clear() { m_gen++; m_size = 0; }
};

/* `Lean.ModuleUsage.ConstWalker`, and `Lean.exprConsts` without a metavariable context. Every expression and name it
records is reachable from the terms the caller holds for the whole walk (for `usedFromInfoTrees`, which takes them
borrowed (`@&`), the info trees: their terms and the assignments of their metavariable contexts; for `reachedByRefs`,
the imported constants of its `env`; for `exprConsts`, its borrowed argument), so pointers stay valid and distinct
without references. */
class const_walker {
    ptr_set                m_closed;    // visited subterms without metavariables
    ptr_set                m_opened;    // visited subterms with metavariables, under `m_mctx`
    ptr_set                m_seen;      // the name objects in `m_names`
    std::vector<object *>  m_names;
    std::vector<object *>  m_todo;
    size_t                 m_visited = 0;   // subterms visited by all walks
    object *               m_mctx = nullptr;  // held, so that its address is not reused while it is compared

    void use(name const & n) {
        if (m_seen.insert(n.raw())) m_names.push_back(n.raw());
    }

    /* Pushes `m`'s assignment, or that of the pending metavariable of its delayed assignment, recursively. The context
    holds every value and metavariable read here, so they stay valid after the lookup results are released. */
    void push_mvar(object * m) {
        while (true) {
            lean_inc(m_mctx); lean_inc(m);
            object * v = lean_get_mvar_assignment(m_mctx, m);
            if (!lean_is_scalar(v)) {
                m_todo.push_back(lean_ctor_get(v, 0));
                lean_dec(v);
                return;
            }
            lean_inc(m_mctx); lean_inc(m);
            object * d = lean_get_delayed_mvar_assignment(m_mctx, m);
            if (lean_is_scalar(d)) return;
            object * da = lean_ctor_get(d, 0);
            lean_inc(da);
            lean_dec(d);
            object * p = lean_delayed_mvar_assignment_mvar_id_pending(da);
            m = p;
            lean_dec(p);
        }
    }

public:
    ~const_walker() { if (m_mctx) lean_dec(m_mctx); }

    /* Visits `root`'s subterms not visited yet: `const` and `proj` nodes add their names, and metavariables their
    assignments under `m_mctx`, if set. Returns `false`, having stopped, if `m_visited` reaches `limit` while subterms
    are left to look at. */
    bool walk(b_obj_arg root, size_t limit = SIZE_MAX) {
        m_todo.push_back(root);
        while (!m_todo.empty()) {
            if (m_visited >= limit) {
                m_todo.clear();
                return false;
            }
            object * o = m_todo.back();
            m_todo.pop_back();
            expr const & e = TO_REF(expr, o);
            if (!(has_mvar(e) ? m_opened : m_closed).insert(o)) continue;
            m_visited++;
            switch (e.kind()) {
            case expr_kind::Lambda: case expr_kind::Pi:
                m_todo.push_back(binding_body(e).raw()); m_todo.push_back(binding_domain(e).raw()); break;
            case expr_kind::Let:
                m_todo.push_back(let_body(e).raw()); m_todo.push_back(let_value(e).raw());
                m_todo.push_back(let_type(e).raw()); break;
            case expr_kind::App:    m_todo.push_back(app_arg(e).raw()); m_todo.push_back(app_fn(e).raw()); break;
            case expr_kind::MData:  m_todo.push_back(mdata_expr(e).raw()); break;
            case expr_kind::Proj:   use(proj_sname(e)); m_todo.push_back(proj_expr(e).raw()); break;
            case expr_kind::Const:  use(const_name(e)); break;
            case expr_kind::MVar:   if (m_mctx) push_mvar(mvar_name(e).raw()); break;
            default: break;
            }
        }
        return true;
    }

    /* `walk` under `mctx`: the subterms with metavariables visited under another context are visited again. */
    void walk(b_obj_arg mctx, b_obj_arg root) {
        if (mctx != m_mctx) {
            m_opened.clear();
            lean_inc(mctx);
            if (m_mctx) lean_dec(m_mctx);
            m_mctx = mctx;
        }
        walk(root);
    }

    /* The name objects met, each once, in the order met; borrowed from the terms walked. */
    std::vector<object *> const & name_objects() const { return m_names; }

    /* The names met, from position `start` of the order they were met in on. */
    object * names(size_t start = 0) const {
        size_t n = start < m_names.size() ? m_names.size() - start : 0;
        object * r = lean_alloc_array(n, n);
        for (size_t i = 0; i < n; i++) {
            lean_inc(m_names[start + i]);
            lean_array_set_core(r, i, m_names[start + i]);
        }
        return r;
    }
};

void const_walker_finalize(void * p) { delete static_cast<const_walker *>(p); }
void const_walker_foreach(void *, b_obj_arg) {}

external_object_class * get_const_walker_class() {
    static external_object_class * c = lean_register_external_class(const_walker_finalize, const_walker_foreach);
    return c;
}

const_walker & to_const_walker(b_obj_arg o) { return *static_cast<const_walker *>(lean_get_external_data(o)); }
}

// `BaseIO` externs take no world token and return their value directly.
extern "C" LEAN_EXPORT obj_res lean_usage_const_walker_new() {
    return lean_alloc_external(get_const_walker_class(), new const_walker());
}

extern "C" LEAN_EXPORT obj_res lean_usage_const_walker_walk(b_obj_arg w, b_obj_arg mctx, b_obj_arg e) {
    to_const_walker(w).walk(mctx, e);
    return box(0);
}

extern "C" LEAN_EXPORT obj_res lean_usage_const_walker_names_from(b_obj_arg w, b_obj_arg start) {
    return to_const_walker(w).names(lean_usize_of_nat(start));
}

/* `Lean.exprConsts`: without a metavariable context, metavariables are not followed, as in `Expr.foldConsts`. */
extern "C" LEAN_EXPORT obj_res lean_usage_expr_consts(b_obj_arg e) {
    const_walker w;
    w.walk(e);
    return w.names();
}

namespace {
/* `LEAN_USAGE_HEAP_COMPILE_HEAP_TEST=1`, a test switch read once at startup (`src/runtime/mimalloc.cpp` reads it too):
the recorders make the fault the heartbeat comparison (LINUX-2693's heartbeat-equality case, LINUX-4034's c-heartbeats)
exists to catch, the one the recorders before LINUX-2693's heartbeat fix made. They allocate on the compile's own heap
(`lean_usage_heap_enter` stays in it); keep the compile's own objects by reference instead of copies
(`keepable_as_is`); keep, for each recorded read, a cell on that heap with a reference to the object read and to the
value the hook returns to its reader (`compile_heap_keep`); and the tree recorder holds a reference to each node, child
and children array of a query until the query ends (`tree_hold`). A kept reference blocks Lean's reuse of a unique cell
(the reader of a returned value then allocates a new one) and keeps an object alive past the point a compile without
recording frees it, so the compile allocates, and counts, differently with recording on. With recording off the switch
changes nothing. */
static bool const g_compile_heap_test = [] {
    char const * v = std::getenv("LEAN_USAGE_HEAP_COMPILE_HEAP_TEST");
    return v != nullptr && v[0] == '1' && v[1] == 0;
}();

/* What a usage recorder keeps of an object: never the compile's own object, which a reference would keep alive past
the point where a compile without recording frees it, but `o` itself when it is a scalar, persistent (a compacted
region's or an initializer's, whose reference count never changes; no region is freed while a switch is on,
`lean_compacted_region_free`) or already the recorder heap's, and else a copy in the recorder heap
(`lean_usage_heap_enter`), uncounted. So the compile's heap hands out the same blocks in the same
order with recording on and off, and the heartbeats that address-keyed caches and hash maps make it count are the
same (LINUX-4034's c-heartbeats). The copy shares the persistent and recorder-heap parts of `o`, and the sharing
within it. A closure, thunk, task, reference or external object is kept by reference: no recorder keeps one. Under
`g_compile_heap_test` every object is kept as it is, by reference. */
bool keepable_as_is(object * o) {
    return g_compile_heap_test || lean_is_scalar(o) || lean_is_persistent(o) || lean_usage_heap_owns(o);
}
object * usage_copy(object * o, std::unordered_map<object *, object *> & done) {
    if (keepable_as_is(o)) { lean_inc(o); return o; }
    auto it = done.find(o);
    if (it != done.end()) { lean_inc(it->second); return it->second; }
    object * r;
    switch (lean_ptr_tag(o)) {
    case LeanArray: {
        size_t n = lean_array_size(o);
        r = lean_alloc_array(n, n);
        for (size_t i = 0; i < n; i++) lean_array_set_core(r, i, usage_copy(lean_array_get_core(o, i), done));
        break;
    }
    case LeanScalarArray: {
        size_t esz = lean_sarray_elem_size(o), n = lean_sarray_size(o);
        r = lean_alloc_sarray(esz, n, n);
        memcpy(lean_sarray_cptr(r), lean_sarray_cptr(o), esz * n);
        break;
    }
    case LeanString:
        r = lean_mk_string_unchecked(lean_string_cstr(o), lean_string_size(o) - 1, lean_string_len(o));
        break;
    case LeanMPZ:
        r = alloc_mpz(mpz_value(o));
        break;
    default:
        if (!lean_is_ctor(o)) { lean_inc(o); return o; }
        unsigned n = lean_ctor_num_objs(o);
        size_t ssz = lean_object_byte_size(o) - sizeof(lean_ctor_object) - n * sizeof(void *);
        r = lean_alloc_ctor(lean_ptr_tag(o), n, ssz);
        for (unsigned i = 0; i < n; i++) lean_ctor_set(r, i, usage_copy(lean_ctor_get(o, i), done));
        memcpy(lean_ctor_scalar_cptr(r), lean_ctor_scalar_cptr(o), ssz);
    }
    done.emplace(o, r);
    return r;
}
}

/* `o` (borrowed) as a recorder may keep it, owned (`usage_copy`). */
object * usage_keep(b_obj_arg o) {
    if (keepable_as_is(o)) { lean_inc(o); return o; }
    uint64_t heartbeats = get_num_heartbeats();
    lean_usage_heap_enter();
    std::unordered_map<object *, object *> done;
    object * r = usage_copy(o, done);
    lean_usage_heap_leave();
    set_heartbeats(heartbeats);
    return r;
}

/* `Lean.usageKeep`: `usage_keep` for the recorders written in Lean, which call it in the recorder heap. */
extern "C" LEAN_EXPORT obj_res lean_usage_keep(b_obj_arg o) {
    return usage_keep(o);
}

/* `Lean.usageHeapEnter` and `Lean.usageHeapLeave`: the recorder heap for a recorder written in Lean. */
extern "C" LEAN_EXPORT obj_res lean_usage_heap_enter_io() {
    lean_usage_heap_enter();
    return box(0);
}
extern "C" LEAN_EXPORT obj_res lean_usage_heap_leave_io() {
    lean_usage_heap_leave();
    return box(0);
}

/* The plant of the heartbeat-equality case (LINUX-2693's c-seal, LINUX-4034's c-heartbeats): with
`LEAN_USAGE_HB_PLANT=1` in the environment, read once at startup, every recorded read allocates one counted object
more, as a recorder that worked on the compile's own heap and counted it would, so the exact rule must fail. */
static bool const g_hb_plant = [] {
    char const * v = std::getenv("LEAN_USAGE_HB_PLANT");
    return v != nullptr && v[0] == '1' && v[1] == 0;
}();
static inline void hb_plant() {
    if (LEAN_UNLIKELY(g_hb_plant)) lean_dec_ref(lean_alloc_ctor(0, 0, sizeof(uint64_t)));
}

/* Under `g_compile_heap_test`: keeps `o`, an object a recorded read named or the value its hook returns to the reader,
in a list cell allocated on the compile's heap, uncounted, and keeps the list. A returned value the reader would take
apart and reuse is then shared, so the reader allocates new cells and counts them; the kept cells also give the
compile's later objects other blocks. */
static void compile_heap_keep(b_obj_arg o) {
    if (LEAN_LIKELY(!g_compile_heap_test)) return;
    static thread_local object * kept = nullptr;
    uint64_t heartbeats = get_num_heartbeats();
    lean_inc(o);
    object * c = lean_alloc_ctor(1, 2, 0);
    lean_ctor_set(c, 0, o);
    lean_ctor_set(c, 1, kept ? kept : lean_box(0));
    kept = c;
    set_heartbeats(heartbeats);
}

namespace {
/* A set of names, each kept as a recorder keeps an object (`usage_keep`), with open addressing on `Name.hash`: a probe
compares the pointer, then the stored hash, and only then the names. */
class resolved_set {
    struct slot { object * m_name; uint64_t m_hash; };
    slot * m_slots;
    size_t m_mask;
    size_t m_size = 0;
    void grow() {
        size_t n = m_mask + 1;
        // the new table first: on a failed allocation the set keeps the one it has
        slot * fresh = new slot[2 * n]();
        slot * old = m_slots;
        m_mask = 2 * n - 1;
        m_slots = fresh;
        for (size_t i = 0; i < n; i++)
            if (old[i].m_name) {
                size_t j = old[i].m_hash & m_mask;
                while (m_slots[j].m_name) j = (j + 1) & m_mask;
                m_slots[j] = old[i];
            }
        delete[] old;
    }
public:
    // Small at first: each thread that resolves a name makes one, and most see few names.
    resolved_set(): m_slots(new slot[64]()), m_mask(63) {}
    resolved_set(resolved_set const &) = delete;
    ~resolved_set() {
        for (size_t i = 0; i <= m_mask; i++) if (m_slots[i].m_name) lean_dec(m_slots[i].m_name);
        delete[] m_slots;
    }
    template<typename F> void for_each(F const & f) const {
        for (size_t i = 0; i <= m_mask; ++i) if (m_slots[i].m_name) f(m_slots[i].m_name);
    }
    bool contains(b_obj_arg n) const {
        uint64_t h = lean_name_hash(n);
        for (size_t i = h & m_mask; m_slots[i].m_name; i = (i + 1) & m_mask)
            if (m_slots[i].m_hash == h && lean_name_eq(m_slots[i].m_name, n)) return true;
        return false;
    }
    /* Adds `n` unless the set holds an equal name; returns what the set keeps for it (`usage_keep`) if it did, else
    null. */
    object * insert_kept(b_obj_arg n) {
        uint64_t h = lean_name_hash(n);
        size_t i = h & m_mask;
        while (object * o = m_slots[i].m_name) {
            if (o == n || (m_slots[i].m_hash == h && lean_name_eq(o, n))) return nullptr;
            i = (i + 1) & m_mask;
        }
        object * k = usage_keep(n);
        m_slots[i] = {k, h};
        if (2 * ++m_size > m_mask) grow();
        return k;
    }
    bool insert(b_obj_arg n) { return insert_kept(n) != nullptr; }
    /* What the set keeps for a name equal to `n`, or null. */
    object * find(b_obj_arg n) const {
        uint64_t h = lean_name_hash(n);
        for (size_t i = h & m_mask; m_slots[i].m_name; i = (i + 1) & m_mask)
            if (m_slots[i].m_name == n || (m_slots[i].m_hash == h && lean_name_eq(m_slots[i].m_name, n)))
                return m_slots[i].m_name;
        return nullptr;
    }
    void clear() {
        for (size_t i = 0; i <= m_mask; i++)
            if (m_slots[i].m_name) { lean_dec(m_slots[i].m_name); m_slots[i] = {nullptr, 0}; }
        m_size = 0;
    }
    /* The names, as a new array. */
    object * to_array() const {
        object * r = lean_alloc_array(m_size, m_size);
        size_t k = 0;
        for (size_t i = 0; i <= m_mask; i++)
            if (object * o = m_slots[i].m_name) { lean_inc(o); lean_array_set_core(r, k++, o); }
        return r;
    }
};

/* A per-thread, direct-mapped cache of objects, each held by a reference so that no other object can take a cached
address: a hit is the same object, found by one pointer compare. It holds only objects a recorder may keep as they
are (`keepable_as_is`): a reference to one of the compile's own objects would keep it alive. Its users store only a
name the same thread's set already holds, which no set ever drops, or an extension whose `g_digested` answer is final,
so a hit skips only work whose outcome is known, and a first sighting still takes the path to the process-wide set. */
class ptr_cache {
    static constexpr unsigned bits = 10;
    object * m_slots[size_t(1) << bits] = {};
    static size_t index(b_obj_arg o) { return ptr_index(o, 64 - bits); }
public:
    ptr_cache() = default;
    ptr_cache(ptr_cache const &) = delete;
    ~ptr_cache() { for (object * o : m_slots) if (o) lean_dec(o); }
    bool contains(b_obj_arg o) const { return m_slots[index(o)] == o; }
    void store(b_obj_arg o) {
        if (!keepable_as_is(o)) return;
        object *& s = m_slots[index(o)];
        object * old = s;
        lean_inc(o);
        s = o;
        if (old) lean_dec(old);
    }
    void clear() { for (object *& o : m_slots) if (o) { lean_dec(o); o = nullptr; } }
};

struct cached_names {
    resolved_set names;
    ptr_cache    cache;
    /* As `names.insert_kept(n)`, but a hit in `cache` skips the probe. */
    object * insert_kept(b_obj_arg n) {
        if (cache.contains(n)) return nullptr;
        object * k = names.insert_kept(n);
        cache.store(n);
        return k;
    }
    void clear() { names.clear(); cache.clear(); }
};

/* The command the calling thread's recorded reads are attributed to (`Lean.usageCommand`): 0 while the thread runs
no command's work, 1 for the compile's work outside its commands (its header and its outputs), `k + 2` for command `k`
of the module. Set by the frontend and carried into the tasks a command spawns (`Lean.withUsageCommand`). */
LEAN_THREAD_VALUE(uint64_t, g_usage_command, 0);

/* A thread's record of what it has recorded for its current command (`g_usage_command`), emptied when that command
changes, so that a read is recorded once per command and thread. */
template<typename T> struct per_command {
    uint64_t cmd = 0;
    T value;
    T & get() {
        if (cmd != g_usage_command) { value.clear(); cmd = g_usage_command; }
        return value;
    }
};

/* What `lean_usage_attributed_reads` hands out: each read a thread recorded for the first time in its current command,
with that command. `a` and `b` are kept names (`usage_keep`), `b` null when the read has one key or none. */
struct attributed_read { uint64_t cmd; uint8_t kind; object * a; object * b; };
static std::vector<attributed_read> * g_attributed = new std::vector<attributed_read>();
static mutex g_attributed_mutex;

/* The kinds of attributed reads, one per recorder (`Lean.AttributedRead`). Every call site of one kind has one precision
class (`Lean.ModuleUsage.classOfRead`), so a recorder whose sites differ in class is split into kinds. */
enum attributed_kind : uint8_t {
    read_found = 1, read_resolved, read_decl, read_module, read_scope, read_state, read_instance, read_header,
    read_body, read_found_all, read_all_resolved, read_module_member, read_module_list, read_module_idx,
    read_module_order, read_toolchain_info, read_modules_under_ir, read_found_public, read_found_private,
    read_found_provider, read_resolved_public, read_resolved_private, read_import_all_modules, read_decl_providers,
    // a read by key of an indexed extension, a `modulesUnder` list
    read_tree_keyed = 28, read_modules_under_list = 29,
    // a module's IR array (`Lean.noteUsageModuleIR`) and an extension's state through its IR arrays
    // (`Lean.noteUsageStateIR`), which the writer asks through the `ir` selector alone
    read_module_ir = 30, read_state_ir = 31,
    // a read of a constant's statement (`Lean.noteSigIn` by its view, `Lean.noteSigPrivate`, `Lean.noteSigProvider`)
    read_sig_public = 33, read_sig_private, read_sig, read_sig_provider,
    // an import's header kind (`Lean.noteModuleHeaderKind`, C1 row 19's field `isModule`)
    read_module_header_kind = 43,
    // the binary search of a sorted map's array for a key (`Lean.noteUsageMapFind`), and whether it holds the key
    // (`Lean.noteUsageMapContains`): each a kind and a seen set of its own, so that neither hides the other or a read of
    // the key's whole group (`read_decl`) in the same command
    read_map_find = 44, read_map_contains = 45,
    // no attributed read: a constant of a declaration given to `addDecl`, at the keys level (`lean_usage_seal_consts`,
    // `Lean.ModuleUsage.keySiteDeclConst`)
    key_decl_const = 47
};

/* What a recorder does at the keys level (`usage_keys.h`) with a read of kind `kind`: keeps its key. Returns whether the
recorder goes on, to the full recording, whose collector is on too when one compile writes both records. */
inline bool keys_then_reads(uint32_t flags, uint8_t kind) {
    if (flags & usage_flag_keys) usage_key_flag(kind);
    return (flags & usage_flag_reads) != 0;
}
inline bool keys_then_reads(uint32_t flags, uint8_t kind, b_obj_arg a) {
    if (flags & usage_flag_keys) usage_key_note(kind, a);
    return (flags & usage_flag_reads) != 0;
}
inline bool keys_then_reads(uint32_t flags, uint8_t kind, b_obj_arg a, b_obj_arg b) {
    if (flags & usage_flag_keys) usage_key_note(kind, a, b);
    return (flags & usage_flag_reads) != 0;
}

void note_attributed(uint8_t kind, object * a, object * b) {
    if (a) { lean_mark_mt(a); lean_inc(a); }
    if (b) { lean_mark_mt(b); lean_inc(b); }
    lock_guard<mutex> lock(g_attributed_mutex);
    g_attributed->push_back({g_usage_command, kind, a, b});
}

/* A thread's flags reads (`read_found_all` and the like) recorded for its current command, one bit per kind. */
struct flag_bits {
    uint32_t bits = 0;
    void clear() { bits = 0; }
};
MK_THREAD_LOCAL_GET_DEF(per_command<flag_bits>, get_seen_flags_cmd);
/* Records a read of kind `kind`, which has no key, once per command and thread. */
void note_flag(uint8_t kind) {
    uint32_t & bits = get_seen_flags_cmd().get().bits;
    if (bits & (uint32_t(1) << kind)) return;
    bits |= uint32_t(1) << kind;
    note_attributed(kind, nullptr, nullptr);
}
}

/* The names whose defining module was looked up while usage recording is on (`Lean.noteResolved`). Each thread keeps
the names it has seen behind a `ptr_cache` of the name objects it saw, so a repeated lookup costs one pointer compare,
or one probe of a set only that thread touches; a name's first sighting in a thread goes to the process-wide set, which
keeps it marked multi-threaded. */
/* Every usage switch (`usage_flags.h`). Not static: the IR interpreter reads `usage_flag_used` to tell whether a
declaration it resolves can still be recorded as used (`ir_interpreter.cpp`, `usage_recording_on`). */
std::atomic<uint32_t> g_usage_flags(0);
static atomic<bool> g_all_resolved(false);
static mutex g_resolved_mutex;
// Never freed, like the runtime's other process-wide name tables: no destructor runs on Lean objects at exit.
static resolved_set * g_resolved = new resolved_set();
MK_THREAD_LOCAL_GET_DEF(per_command<cached_names>, get_seen_resolved_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<cached_names>, get_seen_resolved_public_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<cached_names>, get_seen_resolved_private_cmd);

extern "C" LEAN_EXPORT obj_res lean_usage_enable_resolved() {
    g_usage_flags.fetch_or(usage_flag_resolved);
    return box(0);
}
/* `Lean.enableSealInputs`, `Lean.enableUsageGuards`: sets `bits` of `g_usage_flags` (`usage_flags.h`), never clears one. */
static void install_githash_hook();
extern "C" LEAN_EXPORT obj_res lean_usage_enable_flags(uint32 bits) {
    g_usage_flags.fetch_or(bits);
    if (bits & usage_flag_githash) install_githash_hook();
    return box(0);
}
/* `Lean.usageFlagOn`: whether any of `bits` is on. One load of the word every usage switch is in, and nothing
allocated, so that a recorder or guard that asks it on a hot path costs the same whatever is on. */
extern "C" LEAN_EXPORT uint8 lean_usage_flag_on(uint32 bits) {
    return usage_on(bits);
}

/* Records that `n`'s defining module was looked up, as attributed kind `kind` (`read_resolved`, or one with its
selector), once per command and thread in `seen`. The caller tests `usage_flag_resolved`. */
static obj_res note_resolved_as(uint8_t kind, cached_names & seen, b_obj_arg n, obj_arg x) {
    hb_plant();
    compile_heap_keep(n);
    compile_heap_keep(x);
    object * k = seen.insert_kept(n);
    if (!k) return x;
    note_attributed(kind, k, nullptr);
    lock_guard<mutex> lock(g_resolved_mutex);
    if (object * g = g_resolved->insert_kept(k)) lean_mark_mt(g);
    return x;
}

/* The keys level of a lookup of `n`'s defining module as kind `kind`; returns whether the full recording goes on. */
static inline bool resolved_keys(uint32_t flags, uint8_t kind, b_obj_arg n) {
    if (flags & usage_flag_keys) usage_key_note(kind, n);
    return (flags & usage_flag_resolved) != 0;
}

extern "C" LEAN_EXPORT obj_res lean_usage_note_resolved(b_obj_arg n, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & (usage_flag_resolved | usage_flag_keys)))) return x;
    if (!resolved_keys(flags, read_resolved, n)) return x;
    return note_resolved_as(read_resolved, get_seen_resolved_cmd().get(), n, x);
}

extern "C" LEAN_EXPORT obj_res lean_usage_note_all_resolved(obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & (usage_flag_resolved | usage_flag_keys)))) return x;
    if (flags & usage_flag_keys) usage_key_flag(read_all_resolved);
    if (flags & usage_flag_resolved) {
        g_all_resolved.store(true);
        note_flag(read_all_resolved);
        compile_heap_keep(x);
    }
    return x;
}

extern "C" LEAN_EXPORT obj_res lean_usage_resolved_names() {
    lock_guard<mutex> lock(g_resolved_mutex);
    return g_resolved->to_array();
}

extern "C" LEAN_EXPORT uint8 lean_usage_all_resolved() {
    return g_all_resolved.load();
}

namespace {
static atomic<bool> g_found_all(false);
static mutex g_reads_mutex;
static resolved_set * g_found = new resolved_set();
static resolved_set * g_states = new resolved_set();
static resolved_set * g_instances = new resolved_set();
static resolved_set * g_headers = new resolved_set();
static resolved_set * g_digested = new resolved_set();
static atomic<bool> g_digested_ready(false);
// The extensions whose imported state `lean_usage_note_entries` records whether or not the module read holds entries
// of them (`Lean.usageEntriesMember`).
static resolved_set * g_entry_extensions = new resolved_set();
// The extensions registered without `Lean.usageEntriesMember` (`ImportReadPolicy.moduleEntries` false: a whole
// cross-module table, or the usage writer's own): `lean_usage_note_entries` records no other name it finds.
static resolved_set * g_entry_excluded = new resolved_set();
// `noteUsageState` kinds each persistent extension records, by extension index, with `Lean.usageEntriesMember`;
// set at registration.
static std::vector<uint8_t> * g_state_policies = new std::vector<uint8_t>();
// The name each persistent extension was registered with, by extension index (`lean_usage_register_extension`):
// `lean_usage_note_state` lets a read of index `i` stand for later reads of it in the thread only under that name.
// Registration is initialization-only; a reader loads an entry without the lock.
static constexpr size_t g_ext_names_capacity = size_t(1) << 16;
static std::atomic<object *> * g_ext_names = new std::atomic<object *>[g_ext_names_capacity]();
// The descriptor object registration made for each state index, by kind (0 `EnvExtension`, 1
// `PersistentEnvExtension`, 2 `ScopedEnvExtension`; `lean_usage_register_descriptor`), for
// `lean_usage_registered_descriptor`. Initialization-only, as `g_ext_names`.
static constexpr unsigned g_descriptor_kinds = 3;
static std::atomic<object *> * g_descriptors = new std::atomic<object *>[g_descriptor_kinds * g_ext_names_capacity]();
// The extensions whose descriptor a reader refused (`lean_usage_note_refused`).
static resolved_set * g_refused = new resolved_set();
// Whether each persistent extension, by extension index, was registered with `Lean.usageDeclKeyedMember`
// (`lean_usage_decl_keyed`). Initialization-only, as `g_ext_names`.
static std::atomic<uint8_t> * g_decl_keyed = new std::atomic<uint8_t>[g_ext_names_capacity]();
// Whether each persistent extension, by extension index, was registered with `Lean.usageKeyedEntriesMember`
// (`lean_usage_keyed_entries`). Initialization-only, as `g_ext_names`.
static std::atomic<uint8_t> * g_keyed_entries = new std::atomic<uint8_t>[g_ext_names_capacity]();
MK_THREAD_LOCAL_GET_DEF(per_command<cached_names>, get_seen_found_cmd);
cached_names & get_seen_found() { return get_seen_found_cmd().get(); }
MK_THREAD_LOCAL_GET_DEF(per_command<cached_names>, get_seen_found_public_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<cached_names>, get_seen_found_private_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<cached_names>, get_seen_found_provider_cmd);
// One set per kind, so that a name a thread read through another recorder in the same command is still recorded with
// this kind's precision class.
MK_THREAD_LOCAL_GET_DEF(per_command<cached_names>, get_seen_sig_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<cached_names>, get_seen_sig_public_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<cached_names>, get_seen_sig_private_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<cached_names>, get_seen_sig_provider_cmd);
/* The roots of the compile's imported-constants views (`Lean.noteConstViews`): a lookup through the public base's
serves selector `publicConst`, through the private base's `privateConst` (R6). Set once, by the compile's import, and
kept for the process, so that no other object can take either address. */
static std::atomic<object *> g_public_consts{nullptr};
static std::atomic<object *> g_private_consts{nullptr};
struct digested_answers {
    ptr_cache yes, no;
};
MK_THREAD_LOCAL_GET_DEF(digested_answers, get_digested_answers);
struct state_bits {
    std::vector<uint64_t> words;
    bool insert(size_t idx) {
        size_t word = idx / 64;
        if (word >= words.size()) words.resize(word + 1, 0);
        uint64_t bit = uint64_t(1) << (idx % 64);
        if (words[word] & bit) return false;
        words[word] |= bit;
        return true;
    }
    void clear() { words.clear(); }
};
MK_THREAD_LOCAL_GET_DEF(per_command<state_bits>, get_seen_states_cmd);
state_bits & get_seen_states() { return get_seen_states_cmd().get(); }
MK_THREAD_LOCAL_GET_DEF(per_command<resolved_set>, get_seen_instances_cmd);
resolved_set & get_seen_instances() { return get_seen_instances_cmd().get(); }
// Constants whose value the kernel unfolded (`lean_usage_note_body_read`).
static resolved_set * g_body_reads = new resolved_set();
MK_THREAD_LOCAL_GET_DEF(per_command<cached_names>, get_seen_body_reads_cmd);
cached_names & get_seen_body_reads() { return get_seen_body_reads_cmd().get(); }
struct header_reads {
    resolved_set names;
    /* The element pointers of the last array traversed, all persistent (`keepable_as_is`), so equal pointers are the
    same names; empty when that array held any other. The array itself is not kept: a reference would keep one of the
    compile's own objects alive (`usage_keep`). */
    std::vector<object *> modules;
    /* That array's own pointer when the array is persistent too (the imported environment's names, which the import
    marks persistent): never freed, so the same pointer is the same array, and a repeated read needs no element
    compare; null otherwise. */
    object * array = nullptr;
    void clear() { names.clear(); modules.clear(); array = nullptr; }
};
MK_THREAD_LOCAL_GET_DEF(per_command<header_reads>, get_seen_headers_cmd);
header_reads & get_seen_headers() { return get_seen_headers_cmd().get(); }

struct read_pair {
    name ext, key;
    bool operator==(read_pair const & p) const { return ext == p.ext && key == p.key; }
};
struct read_pair_hash {
    size_t operator()(read_pair const & p) const { return p.ext.hash() * 31 + p.key.hash(); }
};
using read_pairs = std::unordered_set<read_pair, read_pair_hash>;
static read_pairs * g_modules = new read_pairs();
static read_pairs * g_scopes = new read_pairs();
MK_THREAD_LOCAL_GET_DEF(per_command<read_pairs>, get_seen_decls_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<read_pairs>, get_seen_decl_providers_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<read_pairs>, get_seen_modules_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<read_pairs>, get_seen_scopes_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<read_pairs>, get_seen_modules_ir_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<resolved_set>, get_seen_states_ir_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<read_pairs>, get_seen_map_finds_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<read_pairs>, get_seen_map_contains_cmd);
read_pairs & get_seen_decls() { return get_seen_decls_cmd().get(); }
read_pairs & get_seen_decl_providers() { return get_seen_decl_providers_cmd().get(); }
read_pairs & get_seen_modules() { return get_seen_modules_cmd().get(); }
read_pairs & get_seen_scopes() { return get_seen_scopes_cmd().get(); }
read_pairs & get_seen_modules_ir() { return get_seen_modules_ir_cmd().get(); }
resolved_set & get_seen_states_ir() { return get_seen_states_ir_cmd().get(); }

void note_all(resolved_set & all, b_obj_arg n) {
    lock_guard<mutex> lock(g_reads_mutex);
    if (object * k = all.insert_kept(n)) lean_mark_mt(k);
}
void note_single(uint8_t kind, resolved_set & seen, resolved_set & all, b_obj_arg n) {
    if (object * k = seen.insert_kept(n)) { note_attributed(kind, k, nullptr); note_all(all, k); }
}
void note_single(uint8_t kind, cached_names & seen, resolved_set & all, b_obj_arg n) {
    if (object * k = seen.insert_kept(n)) { note_attributed(kind, k, nullptr); note_all(all, k); }
}
// `g_digested->contains(ext)`; call only once `g_digested_ready` reads true, after which the answers are final.
bool is_digested(b_obj_arg ext) {
    digested_answers & a = get_digested_answers();
    if (a.yes.contains(ext)) return true;
    if (a.no.contains(ext)) return false;
    bool r = g_digested->contains(ext);
    (r ? a.yes : a.no).store(ext);
    return r;
}
/* Records `(ext, key)` as attributed read `kind`, once per command and thread in `seen`; `all`, when given, also keeps
it in a process-wide set that a reader returns (`lean_usage_read_modules`, `lean_usage_read_scopes`). */
void note_pair(uint8_t kind, read_pairs & seen, read_pairs * all, b_obj_arg ext, b_obj_arg key) {
    if (seen.count(read_pair{name(ext, true), name(key, true)})) return;
    read_pair p{name(usage_keep(ext)), name(usage_keep(key))};
    seen.insert(p);
    note_attributed(kind, p.ext.raw(), p.key.raw());
    lock_guard<mutex> lock(g_reads_mutex);
    lean_mark_mt(p.ext.raw());
    lean_mark_mt(p.key.raw());
    if (all) all->insert(std::move(p));
}
object * pairs_array(read_pairs const & ps) {
    object * a = lean_alloc_array(ps.size(), ps.size());
    size_t i = 0;
    for (auto const & p : ps) {
        object * r = lean_alloc_ctor(0, 2, 0);
        lean_inc(p.ext.raw()); lean_ctor_set(r, 0, p.ext.raw());
        lean_inc(p.key.raw()); lean_ctor_set(r, 1, p.key.raw());
        lean_array_set_core(a, i++, r);
    }
    return a;
}
}

/* Whether reads are noted, at the keys level or by the full recording: a reader then calls its recorder. */
extern "C" LEAN_EXPORT uint8 lean_usage_reads_enabled(obj_arg) {
    return usage_on(usage_flag_notes, memory_order_relaxed);
}
extern "C" void lean_set_githash_read_hook(void (*hook)(void));
extern "C" uint8 lean_githash_read_unhooked(obj_arg);
/* Whether the process read the githash through the hook below, or through `lean_usage_note_toolchain_info`, whatever
was recorded: the `.qcontrib`'s `readsGithash` (`lean_usage_githash_read`), the same in a full recording and in the
offer level. */
static std::atomic<bool> g_githash_read(false);
static void githash_read_hook() {
    g_githash_read.store(true, memory_order_relaxed);
    if (keys_then_reads(usage_flags(), read_toolchain_info)) note_flag(read_toolchain_info);
}
static void install_githash_hook() { lean_set_githash_read_hook(githash_read_hook); }
extern "C" LEAN_EXPORT obj_res lean_usage_enable_reads() {
    // a recording of reads always guards its readers, as the offer level does (`usage_flags.h`)
    g_usage_flags.fetch_or(usage_flag_reads | usage_flag_guards | usage_flag_githash);
    install_githash_hook();
    return box(0);
}
/* `Lean.usageGithashRead`: whether the process read the githash, through the hook, a recorded native reader, or before
the hook was installed (`lean_githash_read_unhooked`). */
extern "C" LEAN_EXPORT uint8 lean_usage_githash_read() {
    return g_githash_read.load(memory_order_relaxed) || lean_githash_read_unhooked(box(0));
}
extern "C" LEAN_EXPORT obj_res lean_usage_register_digested(b_obj_arg ns) {
    for (size_t i = 0; i < lean_array_size(ns); ++i) {
        object * n = lean_array_cptr(ns)[i];
        if (object * k = g_digested->insert_kept(n)) lean_mark_mt(k);
    }
    g_digested_ready.store(true);
    return box(0);
}

extern "C" LEAN_EXPORT obj_res lean_usage_register_extension(b_obj_arg idx, b_obj_arg n, uint8 policy) {
    lock_guard<mutex> lock(g_reads_mutex);
    size_t i = lean_unbox(idx);
    if (i >= g_state_policies->size()) g_state_policies->resize(i + 1, 0);
    (*g_state_policies)[i] = policy;
    // bit 8 is `Lean.usageEntriesMember`, which selects the extension for the all-extension-entries accessor
    // (`Lean.ModuleData.entries`); the `noteUsageState` kinds are bits 1, 2 and 4
    if (policy & 8) { if (object * k = g_entry_extensions->insert_kept(n)) lean_mark_mt(k); }
    else if (object * k = g_entry_excluded->insert_kept(n)) lean_mark_mt(k);
    if (i < g_ext_names_capacity) {
        lean_inc(n);
        lean_mark_mt(n);
        g_ext_names[i].store(n, std::memory_order_release);
        // bit 16 is `Lean.usageDeclKeyedMember`
        g_decl_keyed[i].store((policy & 16) != 0, std::memory_order_release);
        // bit 64 is `Lean.usageKeyedEntriesMember`
        g_keyed_entries[i].store((policy & 64) != 0, std::memory_order_release);
    }
    return box(0);
}
/* Whether the persistent extension at state index `idx` was registered with `Lean.usageDeclKeyedMember`, so that a
precise reader may read its state's local part raw (`Lean.PersistentEnvExtension.localStatePrecise`). It allocates
nothing. */
extern "C" LEAN_EXPORT uint8 lean_usage_decl_keyed(b_obj_arg idx) {
    if (!lean_is_scalar(idx)) return false;
    size_t i = lean_unbox(idx);
    return i < g_ext_names_capacity && g_decl_keyed[i].load(std::memory_order_acquire);
}
/* Whether the persistent extension at state index `idx` was registered with `Lean.usageKeyedEntriesMember`, whose
`getState` a guarded compile refuses (`Lean.PersistentEnvExtension.getState`). It allocates nothing. */
extern "C" LEAN_EXPORT uint8 lean_usage_keyed_entries(b_obj_arg idx) {
    if (!lean_is_scalar(idx)) return false;
    size_t i = lean_unbox(idx);
    return i < g_ext_names_capacity && g_keyed_entries[i].load(std::memory_order_acquire);
}
/* Whether a read of the state wrapper of the extension at state index `idx` records the closure's module list
(`Lean.usageModuleListOpen`): it is persistent (`lean_usage_register_extension` named it), and the list would still be
recorded: always by the full recording, which keeps it for each command, and at the keys level until the first time. An
index past the table counts as persistent, which records more. */
extern "C" LEAN_EXPORT uint8 lean_usage_module_list_open(b_obj_arg idx) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return false;
    if (!(flags & usage_flag_reads) && usage_key_flagged(read_module_list)) return false;
    if (!lean_is_scalar(idx)) return true;
    size_t i = lean_unbox(idx);
    return i >= g_ext_names_capacity || g_ext_names[i].load(std::memory_order_acquire) != nullptr;
}
/* Registers `d`, the descriptor object of kind `kind` that registration made for state index `idx`
(`Lean.EnvExtension.registerUsageDescriptorNative`). The first registration of a slot holds. */
extern "C" LEAN_EXPORT obj_res lean_usage_register_descriptor(b_obj_arg idx, uint8 kind, b_obj_arg d) {
    if (!lean_is_scalar(idx) || kind >= g_descriptor_kinds) return box(0);
    size_t i = lean_unbox(idx);
    if (i >= g_ext_names_capacity) return box(0);
    lock_guard<mutex> lock(g_reads_mutex);
    std::atomic<object *> & slot = g_descriptors[kind * g_ext_names_capacity + i];
    if (slot.load(std::memory_order_relaxed) != nullptr) return box(0);
    lean_inc(d);
    lean_mark_mt(d);
    slot.store(d, std::memory_order_release);
    return box(0);
}
/* Whether `d` is the descriptor object of kind `kind` registered for state index `idx`: the same object, so that a
copy with a function or its name replaced is not (LINUX-2693). A reader that records its read refuses a descriptor this
rejects (`Lean.EnvExtension.refused`). It allocates nothing, so that a check made only while reads are recorded leaves
the heartbeats as they are with recording off. */
extern "C" LEAN_EXPORT uint8 lean_usage_registered_descriptor(b_obj_arg idx, uint8 kind, b_obj_arg d) {
    if (!lean_is_scalar(idx) || kind >= g_descriptor_kinds) return false;
    size_t i = lean_unbox(idx);
    if (i >= g_ext_names_capacity) return false;
    return g_descriptors[kind * g_ext_names_capacity + i].load(std::memory_order_acquire) == d;
}
/* Records that a reader refused a descriptor of extension `n` (`Lean.EnvExtension.refuseDescriptor`); the usage writer
names it in the record's `sealedReads`. */
extern "C" LEAN_EXPORT obj_res lean_usage_note_refused(b_obj_arg n, obj_arg x) {
    // a refusal is a guard's (`usage_flags.h`), on in the offer level too, where no read is recorded
    if (!usage_on(usage_flag_guards, memory_order_relaxed)) return x;
    compile_heap_keep(x);
    lock_guard<mutex> lock(g_reads_mutex);
    if (object * k = g_refused->insert_kept(n)) lean_mark_mt(k);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_refused_names() {
    lock_guard<mutex> lock(g_reads_mutex);
    return g_refused->to_array();
}

/* The offer level's addDecl test (`Lean.recordDeclConsts` without a full recording, LINUX-2693). Of the constants of the
terms of each declaration given to `addDecl`, it keeps those that `Lean.ModuleUsage.sealedReadsOf` can count, so that a
declaration the environment later forgets (`withoutModifyingEnv`, `example`, `#eval`) still names them: a registered
name (the readers past the seal and the toolchain-only primitives), or a name whose last component is a string that is
one of the registered suffixes or starts with one of the registered prefixes (`Lean.ModuleUsage.sealCandidateShape`).
`sealedReadsOf` tests the same predicate first, so a name this drops is never one it counts. Registered once before the
compile (`lean_usage_register_seal_candidates`), then read-only. */
static resolved_set * g_seal_names = new resolved_set();
static std::vector<std::string> * g_seal_suffixes = new std::vector<std::string>();
static std::vector<std::string> * g_seal_prefixes = new std::vector<std::string>();
static mutex g_seal_mutex;
// The names the test kept (`lean_usage_seal_const_names`).
static resolved_set * g_seal_consts = new resolved_set();

static bool seal_candidate(b_obj_arg n) {
    if (g_seal_names->contains(n)) return true;
    name const & nm = TO_REF(name, n);
    if (!nm.is_string()) return false;
    b_obj_arg str = nm.get_string().raw();
    size_t len = lean_string_size(str) - 1;
    char const * c = lean_string_cstr(str);
    for (std::string const & x : *g_seal_suffixes)
        if (len == x.size() && std::memcmp(c, x.data(), len) == 0) return true;
    for (std::string const & x : *g_seal_prefixes)
        if (len >= x.size() && std::memcmp(c, x.data(), x.size()) == 0) return true;
    return false;
}
static void push_strings(std::vector<std::string> & v, b_obj_arg a) {
    for (size_t i = 0; i < lean_array_size(a); ++i) {
        b_obj_arg o = lean_array_cptr(a)[i];
        v.push_back(std::string(lean_string_cstr(o), lean_string_size(o) - 1));
    }
}
/* `Lean.ModuleUsage.registerSealCandidates`: the names, suffixes and prefixes of the addDecl test. Called once, before
the compile's first command; a second call adds to the first. */
extern "C" LEAN_EXPORT obj_res lean_usage_register_seal_candidates(b_obj_arg names, b_obj_arg suffixes,
                                                                    b_obj_arg prefixes) {
    lock_guard<mutex> lock(g_seal_mutex);
    for (size_t i = 0; i < lean_array_size(names); ++i)
        if (object * k = g_seal_names->insert_kept(lean_array_cptr(names)[i])) lean_mark_mt(k);
    push_strings(*g_seal_suffixes, suffixes);
    push_strings(*g_seal_prefixes, prefixes);
    return box(0);
}
/* `Lean.noteSealConsts`: the addDecl test of one term, `e`. The walk is `Lean.exprConsts`'s; only the names that pass
the test are kept, each as a recorder keeps a name (`usage_keep`, in the recorder heap, uncounted). At the keys level the
same walk also gives the constants that the declaration's terms name, all of which are keys (`key_decl_const`). */
extern "C" LEAN_EXPORT obj_res lean_usage_seal_consts(b_obj_arg e) {
    const_walker w;
    w.walk(e);
    uint32_t flags = usage_flags();
    if (flags & usage_flag_keys)
        for (object * n : w.name_objects()) usage_key_note(key_decl_const, n);
    if (!(flags & usage_flag_decl_consts)) return box(0);
    std::vector<object *> hits;
    for (object * n : w.name_objects())
        if (seal_candidate(n)) hits.push_back(n);
    if (hits.empty()) return box(0);
    lock_guard<mutex> lock(g_seal_mutex);
    for (object * n : hits)
        if (object * k = g_seal_consts->insert_kept(n)) lean_mark_mt(k);
    return box(0);
}
/* `Lean.sealConstNames`: the names the addDecl test kept so far, in no particular order. */
extern "C" LEAN_EXPORT obj_res lean_usage_seal_const_names() {
    lock_guard<mutex> lock(g_seal_mutex);
    return g_seal_consts->to_array();
}
/* Records a read of every extension's entries of one module (`Lean.ModuleData.entries`): the imported state of each
extension registered with `Lean.usageEntriesMember`, whether or not the module holds entries of it, and of each other
extension the module holds entries of, unless its registration left it out (`g_entry_excluded`). That covers an
extension this process never registered, whose registering module it did not load: a `module` file's exported view
skips the private imports of its imports (LINUX-2693). */
extern "C" LEAN_EXPORT obj_res lean_usage_note_entries(obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (flags & usage_flag_keys) {
        std::vector<object *> read;
        {
            lock_guard<mutex> lock(g_reads_mutex);
            g_entry_extensions->for_each([&](object * n) { read.push_back(n); });
            for (size_t j = 0; j < lean_array_size(x); ++j) {
                object * n = lean_ctor_get(lean_array_get_core(x, j), 0);
                if (!g_entry_excluded->contains(n)) read.push_back(n);
            }
        }
        for (object * n : read) usage_key_note(read_state, n);
    }
    if (!(flags & usage_flag_reads)) return x;
    compile_heap_keep(x);
    lock_guard<mutex> lock(g_reads_mutex);
    g_entry_extensions->for_each([](object * n) {
        if (object * k = g_states->insert_kept(n)) lean_mark_mt(k);
        note_attributed(read_state, n, nullptr);
    });
    size_t sz = lean_array_size(x);
    for (size_t j = 0; j < sz; ++j) {
        object * n = lean_ctor_get(lean_array_get_core(x, j), 0);
        if (g_entry_excluded->contains(n)) continue;
        object * k = g_states->insert_kept(n);
        if (k) lean_mark_mt(k); else k = g_states->find(n);
        note_attributed(read_state, k, nullptr);
    }
    return x;
}
/* Records a by-name read of `n`'s kernel data as attributed kind `kind` (`read_found`, or one with its selector), once
per command and thread in `seen`, and the lookup of its defining module through the same view (`resolve`). The caller
tests `usage_flag_reads`, by an acquire load: a thread that sees reads on also sees resolved-name recording on, which is
switched on first. Neither is switched off, so a name already in this thread's found set was noted as resolved when added.
The keys level keeps the read alone: its kind says through which view the module was looked up
(`Lean.ModuleUsage.lookupKindOf`). */
static obj_res note_found_as(uint8_t kind, cached_names & seen, uint8_t resolved_kind, cached_names & resolved_seen,
        b_obj_arg n, obj_arg x) {
    hb_plant();
    compile_heap_keep(n);
    compile_heap_keep(x);
    object * k = seen.insert_kept(n);
    if (!k) return x;
    note_attributed(kind, k, nullptr);
    note_resolved_as(resolved_kind, resolved_seen, k, box(0));
    note_all(*g_found, k);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_found(b_obj_arg n, obj_arg x) {
    uint32_t flags = usage_flags(memory_order_acquire);
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_found, n)) return x;
    return note_found_as(read_found, get_seen_found(), read_resolved, get_seen_resolved_cmd().get(), n, x);
}
/* A by-name read through the private base's view (`read_found_private`). */
static obj_res note_found_private_view(uint32_t flags, b_obj_arg n, obj_arg x) {
    if (!keys_then_reads(flags, read_found_private, n)) return x;
    return note_found_as(read_found_private, get_seen_found_private_cmd().get(), read_resolved_private,
        get_seen_resolved_private_cmd().get(), n, x);
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_found_provider(b_obj_arg n, obj_arg x) {
    uint32_t flags = usage_flags(memory_order_acquire);
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_found_provider, n)) return x;
    return note_found_as(read_found_provider, get_seen_found_provider_cmd().get(), read_resolved,
        get_seen_resolved_cmd().get(), n, x);
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_found_in(b_obj_arg root, b_obj_arg n, obj_arg x) {
    uint32_t flags = usage_flags(memory_order_acquire);
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (root == g_public_consts.load(std::memory_order_acquire)) {
        if (!keys_then_reads(flags, read_found_public, n)) return x;
        return note_found_as(read_found_public, get_seen_found_public_cmd().get(), read_resolved_public,
            get_seen_resolved_public_cmd().get(), n, x);
    }
    if (root == g_private_consts.load(std::memory_order_acquire))
        return note_found_private_view(flags, n, x);
    return lean_usage_note_found(n, x);
}
/* `lean_usage_note_found_in` for native readers of an imported-constants view (`src/library/const_cache.cpp`). */
extern "C" LEAN_EXPORT void lean_usage_record_found_in(b_obj_arg root, b_obj_arg n) {
    lean_usage_note_found_in(root, n, box(0));
}
/* Records a read of `n`'s statement through its loaded data whatever the exporting scope, such as a declaration's own
entries in an extension's imported state (`Lean.noteSigPrivate`): selector `privateConst`. */
extern "C" LEAN_EXPORT obj_res lean_usage_note_sig_private(b_obj_arg n, obj_arg x) {
    uint32_t flags = usage_flags(memory_order_acquire);
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_sig_private, n)) return x;
    return note_found_as(read_sig_private, get_seen_sig_private_cmd().get(), read_resolved_private,
        get_seen_resolved_private_cmd().get(), n, x);
}
/* Records a read of `n`'s statement through the imported-constants view `root` (`Lean.noteSigIn`), with the selector
of the view it is, as `lean_usage_note_found_in` names it, and the lookup of its defining module through that view. */
extern "C" LEAN_EXPORT obj_res lean_usage_note_sig_in(b_obj_arg root, b_obj_arg n, obj_arg x) {
    uint32_t flags = usage_flags(memory_order_acquire);
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (root == g_public_consts.load(std::memory_order_acquire)) {
        if (!keys_then_reads(flags, read_sig_public, n)) return x;
        return note_found_as(read_sig_public, get_seen_sig_public_cmd().get(), read_resolved_public,
            get_seen_resolved_public_cmd().get(), n, x);
    }
    if (root == g_private_consts.load(std::memory_order_acquire))
        return lean_usage_note_sig_private(n, x);
    if (!keys_then_reads(flags, read_sig, n)) return x;
    return note_found_as(read_sig, get_seen_sig_cmd().get(), read_resolved, get_seen_resolved_cmd().get(), n, x);
}
/* Records a read of `n`'s statement through the module that provides it (`Lean.noteSigProvider`). */
extern "C" LEAN_EXPORT obj_res lean_usage_note_sig_provider(b_obj_arg n, obj_arg x) {
    uint32_t flags = usage_flags(memory_order_acquire);
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_sig_provider, n)) return x;
    return note_found_as(read_sig_provider, get_seen_sig_provider_cmd().get(), read_resolved,
        get_seen_resolved_cmd().get(), n, x);
}
/* Records that `n`'s defining module was looked up in the imported-constants view `root` (`Lean.noteResolvedIn`):
with the selector of the view it is, or `provider`'s kind when it is neither. */
extern "C" LEAN_EXPORT obj_res lean_usage_note_resolved_in(b_obj_arg root, b_obj_arg n, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & (usage_flag_resolved | usage_flag_keys)))) return x;
    if (root == g_public_consts.load(std::memory_order_acquire)) {
        if (!resolved_keys(flags, read_resolved_public, n)) return x;
        return note_resolved_as(read_resolved_public, get_seen_resolved_public_cmd().get(), n, x);
    }
    if (root == g_private_consts.load(std::memory_order_acquire)) {
        if (!resolved_keys(flags, read_resolved_private, n)) return x;
        return note_resolved_as(read_resolved_private, get_seen_resolved_private_cmd().get(), n, x);
    }
    return lean_usage_note_resolved(n, x);
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_const_views(b_obj_arg priv, b_obj_arg pub) {
    if (!usage_on(usage_flag_notes, memory_order_acquire)) return box(0);
    object * none = nullptr;
    if (!g_private_consts.compare_exchange_strong(none, priv, std::memory_order_acq_rel)) return box(0);
    lean_mark_mt(priv); lean_inc(priv);
    lean_mark_mt(pub); lean_inc(pub);
    g_public_consts.store(pub, std::memory_order_release);
    return box(0);
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_found_all(obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_found_all)) return x;
    g_found_all.store(true);
    note_flag(read_found_all);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_decl(b_obj_arg ext, b_obj_arg n, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    hb_plant();
    compile_heap_keep(n);
    compile_heap_keep(x);
    // Publish the immutable inventory to threads that predate the recording window. A digested extension's imported
    // state is the loaded data, whatever the exporting scope: selector `privateConst`.
    if (atomic_load_explicit(&g_digested_ready, memory_order_acquire) && is_digested(ext))
        return note_found_private_view(flags, n, x);
    if (!keys_then_reads(flags, read_decl, ext, n)) return x;
    note_pair(read_decl, get_seen_decls(), nullptr, ext, n);
    return x;
}
/* A search of the array of `n`'s declaring module for `n`, in an extension certified as a sorted map; `kind` is the
operation's own. A digested extension's read is redirected as in `lean_usage_note_decl`. */
static obj_res note_map_search(uint32_t flags, uint8_t kind, b_obj_arg ext, b_obj_arg n, obj_arg x) {
    hb_plant();
    compile_heap_keep(n);
    compile_heap_keep(x);
    if (atomic_load_explicit(&g_digested_ready, memory_order_acquire) && is_digested(ext))
        return note_found_private_view(flags, n, x);
    if (!keys_then_reads(flags, kind, ext, n)) return x;
    note_pair(kind, kind == read_map_find ? get_seen_map_finds_cmd().get() : get_seen_map_contains_cmd().get(), nullptr,
        ext, n);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_map_find(b_obj_arg ext, b_obj_arg n, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    return note_map_search(flags, read_map_find, ext, n, x);
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_map_contains(b_obj_arg ext, b_obj_arg n, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    return note_map_search(flags, read_map_contains, ext, n, x);
}
// A lookup that reads every closure module's entries under `n` (C1 row 4, field `providers`). A digested table's own
// digests cover only its declaring module's entries, so no such lookup is redirected to them.
extern "C" LEAN_EXPORT obj_res lean_usage_note_decl_providers(b_obj_arg ext, b_obj_arg n, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_decl_providers, ext, n)) return x;
    hb_plant();
    compile_heap_keep(n);
    compile_heap_keep(x);
    note_pair(read_decl_providers, get_seen_decl_providers(), nullptr, ext, n);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_module(b_obj_arg ext, b_obj_arg mod, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_module, ext, mod)) return x;
    note_pair(read_module, get_seen_modules(), g_modules, ext, mod);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_module_ir(b_obj_arg ext, b_obj_arg mod, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_module_ir, ext, mod)) return x;
    note_pair(read_module_ir, get_seen_modules_ir(), g_modules, ext, mod);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_state_ir(b_obj_arg ext, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_state_ir, ext)) return x;
    note_single(read_state_ir, get_seen_states_ir(), *g_states, ext);
    compile_heap_keep(ext);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_headers(b_obj_arg modules, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (flags & usage_flag_keys) {
        // the last persistent array traversed (the imported environment's names): it is never freed, so the same pointer is
        // the same array
        static std::atomic<object *> last{nullptr};
        if (last.load(std::memory_order_acquire) != modules) {
            for (size_t i = 0; i < lean_array_size(modules); ++i) usage_key_note(read_header, lean_array_get_core(modules, i));
            if (lean_is_persistent(modules)) last.store(modules, std::memory_order_release);
        }
    }
    if (!(flags & usage_flag_reads)) return x;
    compile_heap_keep(x);
    auto & seen = get_seen_headers();
    size_t n = lean_array_size(modules);
    object ** ms = lean_array_cptr(modules);
    if (n > 0 && modules == seen.array) return x;
    if (n > 0 && seen.modules.size() == n && std::equal(ms, ms + n, seen.modules.begin())) return x;
    for (size_t i = 0; i < n; ++i)
        note_single(read_header, seen.names, *g_headers, ms[i]);
    // Cache only a traversal whose names have all reached the process-wide recorder.
    seen.modules.clear();
    seen.array = nullptr;
    if (std::all_of(ms, ms + n, [](object * m) { return lean_is_scalar(m) || lean_is_persistent(m); })) {
        seen.modules.assign(ms, ms + n);
        if (lean_is_persistent(modules)) seen.array = modules;
    }
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_scope(b_obj_arg ext, b_obj_arg ns, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_scope, ext, ns)) return x;
    note_pair(read_scope, get_seen_scopes(), g_scopes, ext, ns);
    compile_heap_keep(x);
    return x;
}
/* The keys level of `lean_usage_note_state`: the extension's name, when its policy records `kind`. */
static void note_state_key(size_t i, b_obj_arg ext, uint8 kind) {
    object * registered = i < g_ext_names_capacity ? g_ext_names[i].load(std::memory_order_acquire) : nullptr;
    if (registered == nullptr) return;
    // under its registered name alone, a read stands for the later ones of its kind, as in the full recording
    if ((registered == ext || lean_name_eq(registered, ext)) && usage_key_state_seen(i, kind)) return;
    {
        lock_guard<mutex> lock(g_reads_mutex);
        if (i >= g_state_policies->size() || !((*g_state_policies)[i] & kind)) return;
    }
    usage_key_note(read_state, ext);
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_state(b_obj_arg idx, b_obj_arg ext, uint8 kind, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (flags & usage_flag_keys) note_state_key(lean_unbox(idx), ext, kind);
    if (!(flags & usage_flag_reads)) return x;
    hb_plant();
    compile_heap_keep(ext);
    compile_heap_keep(x);
    size_t i = lean_unbox(idx);
    object * registered = i < g_ext_names_capacity ? g_ext_names[i].load(std::memory_order_acquire) : nullptr;
    // No persistent extension at `i`: no policy, so nothing records (a plain extension's state holds no import data).
    if (registered == nullptr) return x;
    if (registered != ext && !lean_name_eq(registered, ext)) {
        // Not the name registered for index `i` (any caller may call the recorder): record the name given, if the
        // index records `kind`, and set no bit, so that it stands for no later read of the extension at `i`
        // (LINUX-2693).
        lock_guard<mutex> lock(g_reads_mutex);
        if (i < g_state_policies->size() && ((*g_state_policies)[i] & kind)) {
            object * k = g_states->insert_kept(ext);
            if (k) lean_mark_mt(k); else k = g_states->find(ext);
            note_attributed(read_state, k, nullptr);
        }
        return x;
    }
    // One thread-local bit per extension and kind (1, 2 or 4), under its registered name: the first sighting decides it.
    if (!get_seen_states().insert(i * 8 + kind)) return x;
    lock_guard<mutex> lock(g_reads_mutex);
    if (i < g_state_policies->size() && ((*g_state_policies)[i] & kind)) {
        if (object * k = g_states->insert_kept(ext)) lean_mark_mt(k);
        note_attributed(read_state, registered, nullptr);
    }
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_instance(b_obj_arg cls, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_instance, cls)) return x;
    note_single(read_instance, get_seen_instances(), *g_instances, cls);
    compile_heap_keep(cls);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_found_names() {
    lock_guard<mutex> lock(g_reads_mutex);
    return g_found->to_array();
}
/* Called by the kernel each time it unfolds the value of constant `n` (`type_checker::unfold_definition_core`), on
whichever thread runs the check, including kernel calls made during elaboration. Like `lean_usage_note_found`: one
pointer compare or one thread-local probe for a repeated name, and a name's first sighting in a thread goes to the
process-wide set. */
extern "C" LEAN_EXPORT void lean_usage_note_body_read(b_obj_arg n) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return;
    if (!keys_then_reads(flags, read_body, n)) return;
    hb_plant();
    compile_heap_keep(n);
    note_single(read_body, get_seen_body_reads(), *g_body_reads, n);
}
/* `lean_usage_note_body_read` for Lean code that hands out a constant to unfold (`Lean.noteBodyRead`): returns `x`. */
extern "C" LEAN_EXPORT obj_res lean_usage_note_value(b_obj_arg n, obj_arg x) {
    if (LEAN_LIKELY(!usage_on(usage_flag_notes))) return x;
    if (usage_on(usage_flag_reads)) compile_heap_keep(x);
    lean_usage_note_body_read(n);
    return x;
}
extern "C" LEAN_EXPORT uint8 lean_usage_found_all() { return atomic_load_explicit(&g_found_all, memory_order_relaxed); }
extern "C" LEAN_EXPORT obj_res lean_usage_read_states() {
    lock_guard<mutex> lock(g_reads_mutex);
    return g_states->to_array();
}
extern "C" LEAN_EXPORT obj_res lean_usage_read_instances() {
    lock_guard<mutex> lock(g_reads_mutex);
    return g_instances->to_array();
}
extern "C" LEAN_EXPORT obj_res lean_usage_read_modules() {
    lock_guard<mutex> lock(g_reads_mutex);
    return pairs_array(*g_modules);
}
extern "C" LEAN_EXPORT obj_res lean_usage_read_scopes() {
    lock_guard<mutex> lock(g_reads_mutex);
    return pairs_array(*g_scopes);
}
extern "C" LEAN_EXPORT obj_res lean_usage_read_headers() {
    lock_guard<mutex> lock(g_reads_mutex);
    return g_headers->to_array();
}

namespace {
// The modules whose closure membership and level (`module`), position (`moduleIdx`) or relative order
// (`moduleOrder`) a compile read: C1 rows 19, 21 and 22. Rows 20 (`modules`) and 23 (`toolchainInfo`) have no key and
// are recorded only as attributed reads (`note_flag`).
static resolved_set * g_module_members = new resolved_set();
static resolved_set * g_module_idxs = new resolved_set();
static read_pairs * g_module_orders = new read_pairs();
// The prefixes whose `modulesUnder` question (C1 row 24) with field `anyRuntimeIR`, or with field `list`, a compile
// asked.
static resolved_set * g_modules_under_ir = new resolved_set();
static resolved_set * g_modules_under_list = new resolved_set();
// The direct imports whose header kind (C1 row 19's field `isModule`) a compile read.
static resolved_set * g_module_header_kinds = new resolved_set();
MK_THREAD_LOCAL_GET_DEF(per_command<resolved_set>, get_seen_module_members_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<resolved_set>, get_seen_module_idxs_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<read_pairs>, get_seen_module_orders_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<resolved_set>, get_seen_modules_under_ir_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<resolved_set>, get_seen_modules_under_list_cmd);
MK_THREAD_LOCAL_GET_DEF(per_command<resolved_set>, get_seen_module_header_kinds_cmd);
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_module_member(b_obj_arg mod, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_module_member, mod)) return x;
    note_single(read_module_member, get_seen_module_members_cmd().get(), *g_module_members, mod);
    compile_heap_keep(mod);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_module_header_kind(b_obj_arg mod, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_module_header_kind, mod)) return x;
    note_single(read_module_header_kind, get_seen_module_header_kinds_cmd().get(), *g_module_header_kinds, mod);
    compile_heap_keep(mod);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_module_list(obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_module_list)) return x;
    note_flag(read_module_list);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_import_all_modules(obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_import_all_modules)) return x;
    note_flag(read_import_all_modules);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_module_idx(b_obj_arg mod, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_module_idx, mod)) return x;
    note_single(read_module_idx, get_seen_module_idxs_cmd().get(), *g_module_idxs, mod);
    compile_heap_keep(mod);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_module_order(b_obj_arg a, b_obj_arg b, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_module_order, a, b)) return x;
    note_pair(read_module_order, get_seen_module_orders_cmd().get(), g_module_orders, a, b);
    compile_heap_keep(x);
    return x;
}
/* `Lean.noteToolchainInfo`, and the entry for native code that reads the githash: records the `toolchainInfo`
question. */
extern "C" LEAN_EXPORT obj_res lean_usage_note_toolchain_info(obj_arg x) {
    // the `.qcontrib`'s `readsGithash`, whatever is recorded: a store, no allocation
    g_githash_read.store(true, memory_order_relaxed);
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_toolchain_info)) return x;
    note_flag(read_toolchain_info);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_modules_under_any_runtime_ir(b_obj_arg pfx, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_modules_under_ir, pfx)) return x;
    note_single(read_modules_under_ir, get_seen_modules_under_ir_cmd().get(), *g_modules_under_ir, pfx);
    compile_heap_keep(pfx);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_modules_under_list(b_obj_arg pfx, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_modules_under_list, pfx)) return x;
    note_single(read_modules_under_list, get_seen_modules_under_list_cmd().get(), *g_modules_under_list, pfx);
    compile_heap_keep(pfx);
    compile_heap_keep(x);
    return x;
}

namespace {
/* Per command (`Lean.usageCommand`'s value), the thread CPU nanoseconds and heartbeats that threads spent while it was
their command: `lean_usage_set_command` charges each switch to the command it ends. Read only by measurement
(`.qtimes`). */
struct command_time { uint64_t cpu_ns = 0; uint64_t heartbeats = 0; };
static std::unordered_map<uint64_t, command_time> * g_command_times = new std::unordered_map<uint64_t, command_time>();
static mutex g_command_times_mutex;
LEAN_THREAD_VALUE(uint64_t, g_usage_command_cpu_since, 0);
LEAN_THREAD_VALUE(uint64_t, g_usage_command_heartbeats_since, 0);

uint64_t thread_cpu_ns() {
#if defined(LEAN_WINDOWS) || defined(LEAN_EMSCRIPTEN)
    return 0;
#else
    timespec ts;
    if (clock_gettime(CLOCK_THREAD_CPUTIME_ID, &ts) != 0) return 0;
    return uint64_t(ts.tv_sec) * 1000000000u + uint64_t(ts.tv_nsec);
#endif
}

/* Charges the calling thread's time and heartbeats since its last switch to its current command. */
void charge_command() {
    uint64_t cpu = thread_cpu_ns();
    uint64_t heartbeats = get_num_heartbeats();
    if (g_usage_command != 0) {
        lock_guard<mutex> lock(g_command_times_mutex);
        command_time & t = (*g_command_times)[g_usage_command];
        t.cpu_ns += cpu - g_usage_command_cpu_since;
        // the elaborator resets a thread's heartbeat count (`IO.setNumHeartbeats`), so a count can go down
        t.heartbeats += heartbeats >= g_usage_command_heartbeats_since ? heartbeats - g_usage_command_heartbeats_since : heartbeats;
    }
    g_usage_command_cpu_since = cpu;
    g_usage_command_heartbeats_since = heartbeats;
}
}

/* `Lean.usageCommand`. */
extern "C" LEAN_EXPORT uint64_t lean_usage_command() { return g_usage_command; }
/* `Lean.usageSetCommand`. */
extern "C" LEAN_EXPORT obj_res lean_usage_set_command(uint64_t cmd) {
    charge_command();
    g_usage_command = cmd;
    return box(0);
}
extern "C" void lean_set_task_command_hooks(uint64_t (*capture)(), uint64_t (*swap)(uint64_t));
namespace {
/* A task takes on the command its spawner's reads were attributed to (`Task.spawn`, `IO.asTask`, `BaseIO.asTask`,
`map`, `bind`: src/runtime/object.cpp), as `Lean.withUsageCommand` does for Lean's own tasks, so a read a command's
task makes is that command's (LINUX-2693, S3Accept's TaskClock, TaskEnv, TaskConsts). */
uint64_t task_command_capture() { return g_usage_command; }
uint64_t task_command_swap(uint64_t cmd) {
    uint64_t prev = g_usage_command;
    if (prev != cmd) { charge_command(); g_usage_command = cmd; }
    return prev;
}
struct task_command_hooks {
    task_command_hooks() { lean_set_task_command_hooks(task_command_capture, task_command_swap); }
} g_task_command_hooks;
}
/* `Lean.usageCommandTimes`: per command with any charge, `(command, thread CPU nanoseconds, heartbeats)`, in order of
command, after charging the calling thread's current command. */
extern "C" LEAN_EXPORT obj_res lean_usage_command_times() {
    charge_command();
    std::vector<std::pair<uint64_t, command_time>> rows;
    {
        lock_guard<mutex> lock(g_command_times_mutex);
        rows.assign(g_command_times->begin(), g_command_times->end());
    }
    std::sort(rows.begin(), rows.end(), [](auto const & a, auto const & b) { return a.first < b.first; });
    object * r = lean_alloc_array(rows.size(), rows.size());
    for (size_t i = 0; i < rows.size(); i++) {
        object * times = lean_alloc_ctor(0, 2, 0);
        lean_ctor_set(times, 0, lean_box_uint64(rows[i].second.cpu_ns));
        lean_ctor_set(times, 1, lean_box_uint64(rows[i].second.heartbeats));
        object * row = lean_alloc_ctor(0, 2, 0);
        lean_ctor_set(row, 0, lean_box_uint64(rows[i].first));
        lean_ctor_set(row, 1, times);
        lean_array_set_core(r, i, row);
    }
    return r;
}
/* `Lean.attributedReads`: each attributed read as `(command, kind, a, b)`, `b` anonymous for a read with one key and
both for one with none, in the order recorded. */
extern "C" LEAN_EXPORT obj_res lean_usage_attributed_reads() {
    lock_guard<mutex> lock(g_attributed_mutex);
    size_t n = g_attributed->size();
    object * r = lean_alloc_array(n, n);
    for (size_t i = 0; i < n; i++) {
        attributed_read const & a = (*g_attributed)[i];
        object * keys = lean_alloc_ctor(0, 2, 0);
        object * x = a.a ? a.a : box(0);
        object * y = a.b ? a.b : box(0);
        lean_inc(x); lean_ctor_set(keys, 0, x);
        lean_inc(y); lean_ctor_set(keys, 1, y);
        object * kinded = lean_alloc_ctor(0, 2, 0);
        lean_ctor_set(kinded, 0, box(a.kind));
        lean_ctor_set(kinded, 1, keys);
        object * row = lean_alloc_ctor(0, 2, 0);
        lean_ctor_set(row, 0, lean_box_uint64(a.cmd));
        lean_ctor_set(row, 1, kinded);
        lean_array_set_core(r, i, row);
    }
    return r;
}

/* Index keys (LINUX-4034, Key 2 of LINUX-2693's finer keys): the queries a reader makes of discrimination trees
(`Lean.noteTreeRoot`, `Lean.noteTreeKey`). A retrieval reports each key it computes with the node and its children. The
recorder keeps no reference to them (recorders keep none of the compile's objects, LINUX-2693's heartbeat rule): it
knows a node by its identity (`tree_id`: its address and its expression data); a child position takes the key of the
first node of its identity computed after it, unless the retrieval dropped the child first (`tree_slot`). It writes
the query's key tree in preorder, the children in the order the retrieval pops them (the last element of
`args` first): a node whose key the retrieval never computed, because the walk stopped before it, is `tree_unknown`;
after `tree_known_max` known nodes, or `tree_length_max` codes, `tree_truncated` ends the query. Each query is recorded
with the tree it ran on (`Lean.usageTreeId`: an indexed extension's trie), so it is tested against that tree's
entries alone. A query on a tree of no indexed extension (tree 0: a `simp only` set, a local index, any caller that
names no tree) still opens a frame, so that the keys a nested retrieval computes never land in another query, but it
records nothing. Distinct queries are kept once (`Lean.usageTreeQueries`).

A query an exception ends (an `isDefEqStuck` during instance synthesis, an interrupt) leaves its frame on its thread's
stack. It is still a query the reader made, of the keys computed until then: the next end on the thread below it,
the thread's exit, or the usage writer (`lean_usage_tree_queries`, through the registry of every thread's stack)
writes it like any other, its unreached positions unknown. An event of one mode never lands in a frame of the other.

Nothing here allocates a Lean object while a compile elaborates: heartbeats count small-object allocations.

Bounds: a frame holds at most `tree_frame_nodes_max` nodes (later ones stay unknown, which only selects more), a stack at
most `tree_frames_max` frames, and the process at most `tree_queries_max` distinct queries; past the last two the
recorder overflows (`Lean.usageTreeComplete` is false). */
namespace {
constexpr uint64_t tree_unknown = 0xffffffffffffffffull;
constexpr uint64_t tree_truncated = 0xfffffffffffffffeull;
constexpr size_t tree_known_max = 12;
constexpr size_t tree_length_max = 48;
constexpr size_t tree_queries_max = 100000;
constexpr size_t tree_frame_nodes_max = 512;
constexpr size_t tree_frames_max = 256;
// `Lean.noteTreeRoot` and `Lean.noteTreeKey` flags: bit 1 a unification retrieval (`getUnify`), else strict
constexpr uint8 tree_flag_unify = 2;
// the kinds of a recorded query, its second word (`Lean.usageTreeQueries`)
constexpr uint64_t tree_kind_strict = 0;
constexpr uint64_t tree_kind_unify = 1;
constexpr uint64_t tree_kind_bucket = 2;
constexpr uint64_t tree_kind_returned = 3;
/* A node's identity: its address and its expression data (`Expr.data`: hash, depth, flags). The recorder holds no
reference to a node, so the compile may free a node during the query and allocate another at its address; the
retrieval's skip events (`lean_usage_tree_skip`) keep a position from taking such a node's key.

A child position is a slot (`tree_slot`), made when its parent's key is computed from the parent's children `args`.
While the retrieval holds the child, the slot is open, and the first key event of the child's identity claims it: a
live object owns its address, so that event is the child's own. Where the retrieval drops a child unkeyed (a star
edge, a key mismatch, a missing edge, a stop point), it sends a skip event first, while the child is alive: the slot
becomes skipped and keeps a content hash of the child (`tree_shape_hash`). A skipped slot is claimed only by a key
event of its identity whose content hash is equal (the same child, keyed on another branch); an impostor at a freed
address with equal data needs both hashes to collide (32 and 64 bits). A child past the hash's node budget is skipped
without a hash and never claimed. A held child (`tree_slot::held`: a field of the root, which the retrieval's caller
holds until the query ends, or of a held child) is never freed during the query, so it needs no hash: any key event
of its identity is its own. A key event that claims no slot makes no node: its position is another's, and its
keys could only describe a node already written. A slot no node claimed is `tree_unknown`, so a node's key never
stands for a position the retrieval made before the node and never reached. */
struct tree_id {
    object * p;
    uint64_t data;
    bool operator==(tree_id const & o) const { return p == o.p && data == o.data; }
};
struct tree_id_hash {
    size_t operator()(tree_id const & i) const {
        uint64_t h = reinterpret_cast<uintptr_t>(i.p) * 0x9e3779b97f4a7c15ull;
        h ^= i.data + 0x7f4a7c15ull + (h << 6) + (h >> 2);
        return static_cast<size_t>(h);
    }
};
struct tree_slot {
    tree_id id;
    int32_t node = -1;  // the node that claimed it, or -1
    // the child is a field of an object the query's root holds (`tree_held_field`): alive until the query ends, so it
    // owns its address, and a key event of its identity is its own even after a skip
    bool held = false;
    bool skipped = false;  // dropped unkeyed: claimed only with the content hash `hash`, unless `held`
    bool hashed = false;  // `hash` holds the child's content hash (false past the hash's budget: never claimed)
    uint64_t hash = 0;
};
struct tree_node {
    uint64_t code;
    std::vector<uint32_t> children;  // slots
};
struct tree_frame {
    // compared by address only, with the root of the query that ends (`lean_usage_tree_end`), which its caller holds
    // until then
    object * root = nullptr;
    uint8 mode = 0;  // 0 strict (`getMatch`), 1 unification (`getUnify`)
    uint64_t tree = 0;  // `Lean.usageTreeId`; 0: a tree of no indexed extension, recorded nowhere
    uint64_t code = 0;
    std::vector<uint32_t> children;  // the root's slots
    std::vector<tree_slot> slots;
    std::vector<tree_node> nodes;
    std::unordered_multimap<tree_id, uint32_t, tree_id_hash> unclaimed;     // identity -> slots no node claimed
    // under `g_compile_heap_test` only: every node, child and children array the frame was told of, each with one
    // reference it owns until the query ends (`tree_hold`)
    std::vector<object *> held;
};
// Under `g_compile_heap_test`: holds `o`, the array `args` and its elements until the frame ends. The retrieval then
// finds the arrays it would update in place shared (`getMatchRoot` pops the root's children as its work list), copies
// them and counts the copies, as it does for any object a recorder keeps.
void tree_hold(tree_frame & f, b_obj_arg o, b_obj_arg args) {
    if (!g_compile_heap_test) return;
    compile_heap_keep(o);
    lean_inc(o);
    f.held.push_back(o);
    lean_inc(args);
    f.held.push_back(args);
    for (size_t i = 0; i < lean_array_size(args); ++i) {
        object * c = lean_array_get_core(args, i);
        lean_inc(c);
        f.held.push_back(c);
    }
}
void tree_release(tree_frame & f) {
    for (object * o : f.held) lean_dec(o);
    f.held.clear();
}
uint64_t tree_mix(uint64_t h, uint64_t w) {
    h ^= w + 0x9e3779b97f4a7c15ull + (h << 6) + (h >> 2);
    h *= 0xbf58476d1ce4e5b9ull;
    return h ^ (h >> 31);
}
// The node budget of a skipped child's content hash (`tree_shape_hash`).
static size_t const g_tree_shape_budget = 4096;
/* A 64-bit hash of the whole contents of `e`, in preorder, beside `Expr.data`'s 32-bit hash: the constructor of each
node, the full 64-bit name hash of each constant, free and meta variable and projection, each bound variable's index,
the literals, and the data of each node (which covers the levels of a sort or constant and the binder info); `none`
when `e` has more than `g_tree_shape_budget` nodes (counting shared ones each time). It reads fields only (no reference
count changes, no Lean allocation). */
std::optional<uint64_t> tree_shape_hash(object * e) {
    static thread_local std::vector<object *> stack;
    stack.clear();
    size_t seen = 0;
    uint64_t h = 0;
    stack.push_back(e);
    while (!stack.empty()) {
        object * o = stack.back();
        stack.pop_back();
        if (++seen > g_tree_shape_budget) return std::nullopt;
        unsigned tag = lean_ptr_tag(o);
        h = tree_mix(tree_mix(h, tag), lean_expr_data(o));
        switch (static_cast<expr_kind>(tag)) {
        case expr_kind::FVar: case expr_kind::MVar: case expr_kind::Const:
            h = tree_mix(h, lean_name_hash(lean_ctor_get(o, 0)));
            break;
        case expr_kind::BVar: {
            object * i = lean_ctor_get(o, 0);
            if (lean_is_scalar(i)) h = tree_mix(h, lean_unbox(i));
            break;
        }
        case expr_kind::Lit: {
            object * l = lean_ctor_get(o, 0);
            object * v = lean_ctor_get(l, 0);
            if (lean_is_scalar(v)) h = tree_mix(h, lean_unbox(v));
            else if (lean_ptr_tag(l) == 1) h = tree_mix(h, lean_string_hash(v));
            break;
        }
        case expr_kind::App:
            stack.push_back(lean_ctor_get(o, 1));
            stack.push_back(lean_ctor_get(o, 0));
            break;
        case expr_kind::Lambda: case expr_kind::Pi:
            stack.push_back(lean_ctor_get(o, 2));
            stack.push_back(lean_ctor_get(o, 1));
            break;
        case expr_kind::Let:
            stack.push_back(lean_ctor_get(o, 3));
            stack.push_back(lean_ctor_get(o, 2));
            stack.push_back(lean_ctor_get(o, 1));
            break;
        case expr_kind::MData:
            stack.push_back(lean_ctor_get(o, 1));
            break;
        case expr_kind::Proj: {
            object * i = lean_ctor_get(o, 1);
            h = tree_mix(h, lean_name_hash(lean_ctor_get(o, 0)));
            if (lean_is_scalar(i)) h = tree_mix(h, lean_unbox(i));
            stack.push_back(lean_ctor_get(o, 2));
            break;
        }
        default:  // Sort: the data's hash covers the level
            break;
        }
    }
    return h;
}
tree_id tree_id_of(object * e) {
    return {e, lean_expr_data(e)};
}
struct tree_words_hash {
    size_t operator()(std::vector<uint64_t> const & v) const {
        uint64_t h = 1469598103934665603ull;
        for (uint64_t w : v) { h ^= w; h *= 1099511628211ull; h ^= h >> 29; }
        return static_cast<size_t>(h);
    }
};
// Each query as `[tree, kind, codes...]`, a root bucket read as `[tree, tree_kind_bucket, code]`. Guarded by
// `g_tree_mutex`; like the mutexes below, never freed, so a thread that exits while the process ends never locks a
// destroyed mutex.
using tree_query_set = std::unordered_set<std::vector<uint64_t>, tree_words_hash>;
static mutex * g_tree_mutex = new mutex();
static tree_query_set * g_tree_queries = new tree_query_set();
static atomic<bool> g_tree_overflow(false);
MK_THREAD_LOCAL_GET_DEF(tree_query_set, get_tree_seen);

// Adds query `q`. `local`: deduplicate on this thread first (`get_tree_seen`); a thread's exit, whose thread-local
// state may already be finalized, adds without it.
void tree_add_query(std::vector<uint64_t> && q, bool local) {
    if (g_tree_overflow.load(memory_order_relaxed)) return;
    if (local) {
        tree_query_set & s = get_tree_seen();
        if (s.size() >= tree_queries_max) {
            g_tree_overflow.store(true);
            return;
        }
        if (!s.insert(q).second) return;
    }
    lock_guard<mutex> lock(*g_tree_mutex);
    if (g_tree_queries->size() >= tree_queries_max) {
        g_tree_overflow.store(true);
        return;
    }
    g_tree_queries->insert(std::move(q));
}
struct tree_writer {
    tree_frame const & f;
    std::vector<uint64_t> out;
    size_t known = 0;
    bool done = false;
    explicit tree_writer(tree_frame const & frame) : f(frame) {}
    void children(std::vector<uint32_t> const & cs) {
        for (size_t k = cs.size(); k-- > 0 && !done;) node(cs[k]);
    }
    void node(uint32_t s) {
        if (out.size() >= tree_length_max + 2) { out.push_back(tree_truncated); done = true; return; }
        int32_t n = f.slots[s].node;
        if (n < 0) { out.push_back(tree_unknown); return; }
        if (known >= tree_known_max) { out.push_back(tree_truncated); done = true; return; }
        out.push_back(f.nodes[n].code);
        known++;
        children(f.nodes[n].children);
    }
};
// Records the query of `f`, unless its tree is no indexed extension's. Reads only the frame, so another thread may do it
// while `f`'s is idle.
void tree_record(tree_frame const & f, bool local) {
    if (f.tree == 0) return;
    tree_writer w(f);
    w.out.push_back(f.tree);
    w.out.push_back(f.mode == 1 ? tree_kind_unify : tree_kind_strict);
    w.out.push_back(f.code);
    w.known = 1;
    w.children(f.children);
    tree_add_query(std::move(w.out), local);
}
// Whether a field of `o` stores `c`, by address, read from `o`: an argument of an application on `o`'s spine, the
// structure of a projection on it, a binder's domain or body, or, for `o` itself metadata, its expression. These are the
// children `getKeyArgs` returns of an `o` it did not reduce; a child of a reduced `o` (beta, an unfolded abbreviation,
// an instantiated metavariable) is another object's field, and not found, even where it equals one.
bool tree_held_field(object * o, object * c) {
    if (static_cast<expr_kind>(lean_ptr_tag(o)) == expr_kind::MData) return lean_ctor_get(o, 1) == c;
    while (true) {
        switch (static_cast<expr_kind>(lean_ptr_tag(o))) {
        case expr_kind::App:
            if (lean_ctor_get(o, 1) == c) return true;
            o = lean_ctor_get(o, 0);
            break;
        case expr_kind::Proj:
            return lean_ctor_get(o, 2) == c;
        case expr_kind::Lambda: case expr_kind::Pi:
            return lean_ctor_get(o, 1) == c || lean_ctor_get(o, 2) == c;
        default:
            return false;
        }
    }
}
// Makes a slot for each element of `args`, unclaimed; `args` are the children of `parent`, and `held` whether `parent`
// is held until the query ends: the root (its retrieval passes it to the query's end, `Lean.noteTreeEnd`), or the
// child of a held slot.
std::vector<uint32_t> tree_slots(tree_frame & f, b_obj_arg args, b_obj_arg parent, bool held) {
    size_t n = lean_array_size(args);
    std::vector<uint32_t> cs(n);
    for (size_t i = 0; i < n; ++i) {
        uint32_t s = static_cast<uint32_t>(f.slots.size());
        object * c = lean_array_get_core(args, i);
        tree_id id = tree_id_of(c);
        f.slots.push_back({id});
        if (held && tree_held_field(parent, c)) f.slots.back().held = true;
        f.unclaimed.emplace(id, s);
        cs[i] = s;
    }
    return cs;
}
struct tree_stack {
    mutex m;
    std::vector<tree_frame> frames;
};
// Lock order: `g_tree_stacks_mutex`, then a stack's `m`, then `g_tree_mutex`.
static mutex * g_tree_stacks_mutex = new mutex();
static std::vector<tree_stack *> * g_tree_stacks = new std::vector<tree_stack *>();
// A thread's stack, in the registry while the thread lives. At its exit (a thread finalizer, which may run after the
// thread's other thread-local state is finalized: it touches none) it records the frames left on it while the stack
// is still registered, so a snapshot (`lean_usage_tree_queries`) sees them either on the stack or recorded.
struct tree_stack_holder {
    tree_stack * s;
    tree_stack_holder() : s(new tree_stack()) {
        lock_guard<mutex> lock(*g_tree_stacks_mutex);
        g_tree_stacks->push_back(s);
    }
    ~tree_stack_holder() {
        {
            lock_guard<mutex> lock(*g_tree_stacks_mutex);
            {
                lock_guard<mutex> lock2(s->m);
                for (tree_frame const & f : s->frames) tree_record(f, false);
            }
            g_tree_stacks->erase(std::remove(g_tree_stacks->begin(), g_tree_stacks->end(), s), g_tree_stacks->end());
        }
        delete s;
    }
};
MK_THREAD_LOCAL_GET_DEF(tree_stack_holder, get_tree_stack);
}

extern "C" LEAN_EXPORT obj_res lean_usage_tree_root(b_obj_arg e, uint64_t code, b_obj_arg args, uint64_t tree,
    uint8 flags, obj_arg x) {
    if (!usage_on(usage_flag_reads, memory_order_relaxed)) return x;
    tree_stack & st = *get_tree_stack().s;
    lock_guard<mutex> lock(st.m);
    auto & fs = st.frames;
    if (fs.size() >= tree_frames_max) {
        // a query that opens no frame would hand its keys to the frame below it: the record is incomplete
        g_tree_overflow.store(true);
        return x;
    }
    fs.emplace_back();
    tree_frame & f = fs.back();
    f.root = e;
    f.mode = (flags & tree_flag_unify) ? 1 : 0;
    f.tree = tree;
    f.code = code;
    if (tree != 0) f.children = tree_slots(f, args, e, true);
    tree_hold(f, e, args);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_tree_key(b_obj_arg e, uint64_t code, b_obj_arg args, uint8 flags, obj_arg x) {
    if (!usage_on(usage_flag_reads, memory_order_relaxed)) return x;
    tree_stack & st = *get_tree_stack().s;
    lock_guard<mutex> lock(st.m);
    auto & fs = st.frames;
    uint8 mode = (flags & tree_flag_unify) ? 1 : 0;
    if (fs.empty() || fs.back().mode != mode || fs.back().tree == 0) return x;
    tree_frame & f = fs.back();
    tree_hold(f, e, args);
    compile_heap_keep(x);
    tree_id id = tree_id_of(e);
    // the open slots of this identity made before now, and the skipped ones whose child had this content; then the
    // node's own slots, after, so a node never claims a position below itself
    static thread_local std::vector<uint32_t> claims;
    claims.clear();
    std::optional<uint64_t> h;
    bool hashed = false;
    auto range = f.unclaimed.equal_range(id);
    for (auto s = range.first; s != range.second; ++s) {
        tree_slot const & sl = f.slots[s->second];
        if (sl.skipped && !sl.held) {
            if (!hashed) { h = tree_shape_hash(e); hashed = true; }
            if (!sl.hashed || !h || *h != sl.hash) continue;
        }
        claims.push_back(s->second);
    }
    // a node that claims nothing is another position's, already written; past the bound a node claims nothing, so its
    // slots stay unknown
    if (claims.empty() || f.nodes.size() >= tree_frame_nodes_max) return x;
    int32_t n = static_cast<int32_t>(f.nodes.size());
    f.nodes.push_back({code, {}});
    // a held slot's child owns its address: the node is that child, held through that slot
    bool held = false;
    for (uint32_t s : claims) {
        if (f.slots[s].held) held = true;
        f.slots[s].node = n;
        auto r = f.unclaimed.equal_range(f.slots[s].id);
        for (auto it = r.first; it != r.second; ++it)
            if (it->second == s) { f.unclaimed.erase(it); break; }
    }
    f.nodes[n].children = tree_slots(f, args, e, held);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_tree_skip(b_obj_arg es, uint8 flags, obj_arg x) {
    if (!usage_on(usage_flag_reads, memory_order_relaxed)) return x;
    tree_stack & st = *get_tree_stack().s;
    lock_guard<mutex> lock(st.m);
    auto & fs = st.frames;
    uint8 mode = (flags & tree_flag_unify) ? 1 : 0;
    if (fs.empty() || fs.back().mode != mode || fs.back().tree == 0) return x;
    tree_frame & f = fs.back();
    compile_heap_keep(x);
    for (size_t i = 0; i < lean_array_size(es); ++i) {
        object * c = lean_array_get_core(es, i);
        auto range = f.unclaimed.equal_range(tree_id_of(c));
        std::optional<uint64_t> h;
        bool hashed = false;
        for (auto s = range.first; s != range.second; ++s) {
            tree_slot & sl = f.slots[s->second];
            if (sl.skipped) continue;
            sl.skipped = true;
            if (sl.held) continue;
            // while the child is alive: a later claim must show the same content
            if (!hashed) { h = tree_shape_hash(c); hashed = true; }
            sl.hashed = h.has_value();
            sl.hash = h.value_or(0);
        }
    }
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_tree_end(b_obj_arg e, obj_arg x) {
    if (!usage_on(usage_flag_reads, memory_order_relaxed)) return x;
    compile_heap_keep(x);
    tree_stack & st = *get_tree_stack().s;
    lock_guard<mutex> lock(st.m);
    auto & fs = st.frames;
    // A frame above the query's own belongs to a query an exception ended: it is recorded too.
    while (!fs.empty()) {
        bool mine = fs.back().root == e;
        tree_record(fs.back(), true);
        tree_release(fs.back());
        fs.pop_back();
        if (mine) break;
    }
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_tree_bucket(uint64_t tree, uint64_t code, obj_arg x) {
    if (tree == 0 || !usage_on(usage_flag_reads, memory_order_relaxed)) return x;
    compile_heap_keep(x);
    tree_add_query({tree, tree_kind_bucket, code}, true);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_tree_returned(uint64_t tree, uint64_t name, obj_arg x) {
    if (tree == 0 || !usage_on(usage_flag_reads, memory_order_relaxed)) return x;
    compile_heap_keep(x);
    tree_add_query({tree, tree_kind_returned, name}, true);
    return x;
}
// The distinct queries, root-bucket reads and returned entries recorded so far, each `[tree, kind, words...]`.
extern "C" LEAN_EXPORT obj_res lean_usage_tree_queries() {
    // The frames queries left on every thread's stack, which an exception ended, recorded once and kept: their
    // references stay with their threads.
    {
        lock_guard<mutex> lock(*g_tree_stacks_mutex);
        for (tree_stack * s : *g_tree_stacks) {
            lock_guard<mutex> lock2(s->m);
            for (tree_frame const & f : s->frames) tree_record(f, true);
        }
    }
    lock_guard<mutex> lock(*g_tree_mutex);
    std::vector<std::vector<uint64_t>> qs(g_tree_queries->begin(), g_tree_queries->end());
    object * a = lean_alloc_array(qs.size(), qs.size());
    for (size_t i = 0; i < qs.size(); ++i) {
        object * q = lean_alloc_array(qs[i].size(), qs[i].size());
        for (size_t k = 0; k < qs[i].size(); ++k) lean_array_set_core(q, k, lean_box_uint64(qs[i][k]));
        lean_array_set_core(a, i, q);
    }
    return a;
}
extern "C" LEAN_EXPORT uint8 lean_usage_tree_complete() {
    return !g_tree_overflow.load();
}

/* The rest of what a reader observes of an indexed extension it reads by key: the extensions it read so
(`Lean.noteTreeKeyed`), the hashes of the names it asked an index about (`Lean.noteTreeName`), of the grind symbols it
found (`Lean.noteTreeSymbol`): each in a set of its own, so no
namespace or extension name can be mistaken for one of them. A read by key is also an attributed read
(`read_tree_keyed`), and a running simp set's accessor's whole read of an extension (`Lean.noteTreeWhole`) a
`(command, tag)` row (`lean_usage_tree_whole_reads`): the question trace's writer asks their questions per command. */
static resolved_set * g_tree_keyed = new resolved_set();
static std::unordered_set<uint64_t> * g_tree_names = new std::unordered_set<uint64_t>();
static std::unordered_set<uint64_t> * g_tree_symbols = new std::unordered_set<uint64_t>();
struct tree_whole_read { uint64_t cmd; uint64_t tag; };
static std::vector<tree_whole_read> * g_tree_whole_reads = new std::vector<tree_whole_read>();
namespace {
struct tree_seen_names {
    std::unordered_set<uint64_t> names, symbols;
};
MK_THREAD_LOCAL_GET_DEF(tree_seen_names, get_tree_seen_names);
MK_THREAD_LOCAL_GET_DEF(per_command<resolved_set>, get_seen_tree_keyed_cmd);
struct tag_set {
    std::unordered_set<uint64_t> tags;
    void clear() { tags.clear(); }
};
MK_THREAD_LOCAL_GET_DEF(per_command<tag_set>, get_seen_tree_whole_cmd);
void tree_note_hash(std::unordered_set<uint64_t> & seen, std::unordered_set<uint64_t> & all, uint64_t h) {
    if (!seen.insert(h).second) return;
    lock_guard<mutex> lock(g_reads_mutex);
    all.insert(h);
}
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_tree_keyed(b_obj_arg ext, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (!keys_then_reads(flags, read_tree_keyed, ext)) return x;
    note_single(read_tree_keyed, get_seen_tree_keyed_cmd().get(), *g_tree_keyed, ext);
    compile_heap_keep(x);
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_tree_name(uint64_t h, obj_arg x) {
    if (usage_on(usage_flag_reads, memory_order_relaxed)) {
        tree_note_hash(get_tree_seen_names().names, *g_tree_names, h);
        compile_heap_keep(x);
    }
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_tree_symbol(uint64_t h, obj_arg x) {
    if (usage_on(usage_flag_reads, memory_order_relaxed)) {
        tree_note_hash(get_tree_seen_names().symbols, *g_tree_symbols, h);
        compile_heap_keep(x);
    }
    return x;
}
extern "C" LEAN_EXPORT obj_res lean_usage_note_tree_whole(uint64_t tag, obj_arg x) {
    uint32_t flags = usage_flags();
    if (LEAN_LIKELY(!(flags & usage_flag_notes))) return x;
    if (flags & usage_flag_keys) usage_key_tree_whole(tag);
    if (flags & usage_flag_reads) {
        if (get_seen_tree_whole_cmd().get().tags.insert(tag).second) {
            lock_guard<mutex> lock(g_reads_mutex);
            g_tree_whole_reads->push_back({g_usage_command, tag});
        }
        compile_heap_keep(x);
    }
    return x;
}
/* `Lean.usageTreeWholeReads`: each `(command, tag)` row of `lean_usage_note_tree_whole`, in the order recorded. */
extern "C" LEAN_EXPORT obj_res lean_usage_tree_whole_reads() {
    lock_guard<mutex> lock(g_reads_mutex);
    size_t n = g_tree_whole_reads->size();
    object * r = lean_alloc_array(n, n);
    for (size_t i = 0; i < n; ++i) {
        object * row = lean_alloc_ctor(0, 2, 0);
        lean_ctor_set(row, 0, lean_box_uint64((*g_tree_whole_reads)[i].cmd));
        lean_ctor_set(row, 1, lean_box_uint64((*g_tree_whole_reads)[i].tag));
        lean_array_set_core(r, i, row);
    }
    return r;
}
}
