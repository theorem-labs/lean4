/*
Copyright (c) 2013-14 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
*/
#pragma once
#include <unordered_set>
#include <memory>
#include <utility>
#include <algorithm>
#include <cstdint>
#include <vector>
#include "runtime/flet.h"
#include "util/lbool.h"
#include "util/name_set.h"
#include "util/name_generator.h"
#include "kernel/environment.h"
#include "kernel/local_ctx.h"
#include "kernel/expr_maps.h"
#include "kernel/equiv_manager.h"

namespace lean {
/** \brief Lean Type Checker. It can also be used to infer types, check whether a
    type \c A is convertible to a type \c B, etc. */
class type_checker {
public:
    class state {
        typedef lazy_table<expr_map<expr>, 16> infer_cache;
        typedef lazy_table<lean::dense_set<expr_pair, expr_pair_hash, expr_pair_eq>, 16> expr_pair_set;
        environment               m_env;
        name_generator            m_ngen;
        infer_cache               m_infer_type[2];
        infer_cache               m_whnf_core;
        infer_cache               m_whnf;
        /* Positive and negative caches for `is_def_eq`. Since kernel expressions contain no
           metavariables and free variables are globally unique with fixed types, the result of
           `is_def_eq` is a function of its two arguments, so both results can be cached and shared
           across calls. We intentionally use plain pair sets (not an equivalence-closure/union-find
           structure): `is_def_eq` is a sound but incomplete semi-decision procedure and is therefore
           not transitive, so taking a transitive closure of successful pairs would make its result
           depend on evaluation order. A checker uses the pair set `m_success` until it switches to
           `m_eqv_manager`, which only a checker that `use_equiv_closure` marked can do (see there); a
           checker that never switches gives the pair set's answers at the pair set's cost, plus, while it may
           switch, one append to `m_success_pairs` per new pair. */
        expr_pair_set             m_success;
        expr_pair_set             m_failure;
        infer_cache               m_unfold;
        /* Recursor rules' right-hand sides with the recursor's universe levels instantiated, keyed by
           (recursor constant, rule rhs). */
        lean::unordered_map<expr_pair, expr, expr_pair_hash, expr_pair_eq> m_rec_rhs;
        friend type_checker;
        /* The union-find closure of successful `is_def_eq` queries, used instead of `m_success` only by a
           checker that `use_equiv_closure` marked (one checking the type and value of a definition, theorem
           or opaque constant, `environment.cpp`), and only after that checker switched to it. It switches
           once, when its pair cache is large and grows at a rate that reuse does not explain, counting the
           pairs in `m_success_pairs` (the rule and its measured numbers: `CLOSURE_SWITCH_MIN_PAIRS` in
           type_checker.cpp): it moves every pair of `m_success_pairs`, which are the pairs of `m_success`,
           into the closure, and uses the closure from then on, never the pair cache again
           (`type_checker::switch_to_closure`). Every pair it merges, the moved ones included, is
           one that `is_def_eq` proved, so it is definitionally equal, and definitional equality is
           transitive, so each `true` the closure gives is a sound answer; it can only turn a `false` the
           incomplete `is_def_eq` would give into `true`, so its answers depend on the order of the queries
           and on the query at which the checker switched. Accepting a definition needs only sound `true`
           answers, and without the closure a value checked by `rw`/`show` chains can repeat its unfolding
           work until it exhausts memory, its pair cache growing all the way, which is what the rule
           detects. The inductive-declaration module never marks a checker: it builds recursors from
           repeated `is_def_eq` answers that must agree, which is how the closure was exploited (tests/elab/
           kernel_is_def_eq_equiv_manager_{1,2}.lean). */
        equiv_manager             m_eqv_manager;
        /* The pairs of `m_success`, each appended once, when `cache_success` adds it to the pair cache, and
           only while a checker may switch (`type_checker::m_may_switch`). Its size is the pair count of the
           switch's rule, and the switch moves these pairs into the closure and frees this vector
           (`type_checker::switch_to_closure`). The state keeps its own copy of the pairs because nothing
           reads `m_success` whole: in a release, `m_success` is another member's table type, which has only
           `find`, `end` and `insert` and cannot be read whole. */
        std::vector<expr_pair>    m_success_pairs;
        /* The number of entries into `is_def_eq_core`, which the switch's rule compares with the size of
           `m_success_pairs` (see `m_eqv_manager`). It only grows. */
        uint64_t                  m_core_steps = 0;
    public:
        state(environment const & env);
        environment & env() { return m_env; }
        environment const & env() const { return m_env; }
        name_generator & ngen() { return m_ngen; }
    };
private:
    bool                      m_st_owner;
    state *                   m_st;
    diagnostics *             m_diag;
    local_ctx                 m_lctx;
    definition_safety         m_definition_safety;
    /*
    `m_eager_reduce` is set to true whenever we are type checking an application argument that has been
    wrapped with `eagerReduce`.
    */
    bool                      m_eager_reduce = false;
    /* Whether `is_def_eq` uses `m_st->m_eqv_manager` (see `state`) instead of the pair cache `m_success`: false
       until `switch_to_closure`, and true from then on. */
    bool                      m_eqv_closure = false;
    /* Whether this checker switches to the closure when the rule holds, and records each new pair of the pair
       cache in `state::m_success_pairs`: true from `use_equiv_closure` until `switch_to_closure`. */
    bool                      m_may_switch = false;
    /* When `m_lparams != nullptr, the `check` method makes sure all level parameters
       are in `m_lparams`. */
    names const *             m_lparams;

    expr ensure_sort_core(expr e, expr const & s);
    expr ensure_pi_core(expr e, expr const & s);
    void check_level(level const & l);
    expr infer_fvar(expr const & e);
    expr infer_lit(expr const & e);
    expr infer_constant(expr const & e, bool infer_only);
    expr infer_lambda(expr const & e, bool infer_only);
    expr infer_pi(expr const & e, bool infer_only);
    expr infer_app(expr const & e, bool infer_only);
    expr infer_proj(expr const & e, bool infer_only);
    expr infer_let(expr const & e, bool infer_only);
    expr infer_type_core(expr const & e, bool infer_only);
    expr infer_type(expr const & e);

    enum class reduction_status { Continue, DefUnknown, DefEqual, DefDiff };
    optional<expr> reduce_recursor(expr const & e, bool cheap_rec, bool cheap_proj);
    optional<expr> reduce_proj_core(expr c, name const & sname, unsigned idx);
    optional<expr> reduce_proj(expr const & e, bool cheap_rec, bool cheap_proj);
    expr whnf_fvar(expr const & e, bool cheap_rec, bool cheap_proj);
    optional<constant_info> is_delta(expr const & e) const;
    optional<expr> unfold_definition_core(expr const & e);

    bool is_def_eq_binding(expr t, expr s);
    bool is_def_eq(level const & l1, level const & l2);
    bool is_def_eq(levels const & ls1, levels const & ls2);
    lbool quick_is_def_eq(expr const & t, expr const & s, bool use_hash = false);
    lbool is_def_eq_offset(expr const & t, expr const & s);
    bool is_def_eq_args(expr t, expr s);
    bool try_eta_expansion_core(expr const & t, expr const & s);
    bool try_eta_expansion(expr const & t, expr const & s) {
        return try_eta_expansion_core(t, s) || try_eta_expansion_core(s, t);
    }
    bool try_eta_struct_core(expr const & t, expr const & s);
    bool try_eta_struct(expr const & t, expr const & s) {
        return try_eta_struct_core(t, s) || try_eta_struct_core(s, t);
    }
    lbool try_string_lit_expansion_core(expr const & t, expr const & s);
    lbool try_string_lit_expansion(expr const & t, expr const & s);
    bool is_def_eq_app(expr const & t, expr const & s);
    lbool is_def_eq_proof_irrel(expr const & t, expr const & s);
    bool is_def_eq_unit_like(expr const & t, expr const & s);
    bool failed_before(expr const & t, expr const & s) const;
    void cache_failure(expr const & t, expr const & s);
    bool succeeded_before(expr const & t, expr const & s) const;
    void cache_success(expr const & t, expr const & s);
    void switch_to_closure();
    void record_success_pair(expr const & t, expr const & s);
    reduction_status lazy_delta_reduction_step(expr & t_n, expr & s_n);
    lbool lazy_delta_reduction(expr & t_n, expr & s_n);
    bool lazy_delta_proj_reduction(expr & t_n, expr & s_n, name const & sname, nat const & idx);
    bool is_def_eq_core(expr const & t, expr const & s);
    /** \brief Like \c check, but ignores undefined universes */
    expr check_ignore_undefined_universes(expr const & e);
    optional<expr> try_unfold_proj_app(expr const & e);

    template<typename F> optional<expr> reduce_bin_nat_op(F const & f, expr const & e, bool check_size = false);
    template<typename F> optional<expr> reduce_bin_nat_pred(F const & f, expr const & e);
    optional<expr> reduce_pow(expr const & e);
    optional<expr> reduce_shiftLeft(expr const & e);
    optional<expr> reduce_nat(expr const & e);
    optional<expr> reduce_nat_inst(expr const & e);
    optional<expr> reduce_dec_lit(expr const & e);
public:
    type_checker(environment const & env, local_ctx const & lctx, diagnostics * diag = nullptr, definition_safety ds = definition_safety::safe);
    type_checker(environment const & env, diagnostics * diag = nullptr, definition_safety ds = definition_safety::safe):type_checker(env, local_ctx(), diag, ds) {}
    type_checker(type_checker const &) = delete;
    ~type_checker();

    environment const & env() const { return m_st->m_env; }

    /** \brief Let this checker switch, once, from the pair cache `m_success` to the union-find closure of
        successful `is_def_eq` queries (see `state::m_eqv_manager`), when its pair cache grows at a rate that
        reuse does not explain. Until the switch, it gives the pair cache's answers, at the pair cache's cost plus
        one append to `state::m_success_pairs` per new pair.
        Only for checking a definition, theorem or opaque constant, never while building an inductive type.
        Call it on a new checker, whose pair cache is empty (see type_checker.cpp). */
    void use_equiv_closure();

    /** \brief Return the type of \c t.
        It does not check whether the input expression is type correct or not.
        The contract is: IF the input expression is type correct, then the inferred
        type is correct.
        Throw an exception if a type error is found. */
    expr infer(expr const & t) { return infer_type(t); }

    /** \brief Type check the given expression, and return the type of \c t.
        Throw an exception if a type error is found.  */
    expr check(expr const & t, names const & ps);
    /** \brief Like \c check, but ignores undefined universes */
    expr check(expr const & t) { return check_ignore_undefined_universes(t); }

    /** \brief Return true iff t is definitionally equal to s. */
    bool is_def_eq(expr const & t, expr const & s);
    /** \brief Return true iff t is a proposition. */
    bool is_prop(expr const & t);
    /** \brief Return the weak head normal form of \c t. */
    expr whnf(expr const & t);
    /** \brief Return a Sort if \c t is convertible to Sort. Throw an exception otherwise.
        The argument \c s is used when reporting errors. */
    expr ensure_sort(expr const & t, expr const & s);
    /** \brief Return a Sort if \c t is convertible to Sort. Throw an exception otherwise. */
    expr ensure_sort(expr const & t) { return ensure_sort(t, t); }
    /** \brief Mare sure type of \c e is a sort, and return it. Throw an exception otherwise. */
    expr ensure_type(expr const & e) { return ensure_sort(infer(e), e); }

    /**
       \brief Helper function for computing the weak head normal form.
       It applies all reductions but delta-reduction (unfolding definitions).
       If `cheap_rec = true`, then it uses `whnf_core` at the major premise of recursors instead of `whnf`.
       If `cheap_proj = true`, then it uses `whnf_core` at `s` when trying to reduce projections `s.i` instead of `whnf`.
    */
    expr whnf_core(expr const & e, bool cheap_rec = false, bool cheap_proj = false);
    expr whnf_core_cheap(expr const & e) {
        return whnf_core(e, true, true);
    }
    optional<expr> unfold_definition(expr const & e);
};

void initialize_type_checker();
void finalize_type_checker();
}
