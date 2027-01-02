/*
Copyright (c) 2015 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
*/
#pragma once
#include <cstdint>
#include <vector>
#include "kernel/expr_maps.h"

namespace lean {
class equiv_manager {
    typedef unsigned node_ref;

    struct node {
        node_ref m_parent;
        unsigned m_rank;
    };

    std::vector<node>  m_nodes;
    expr_map<node_ref> m_to_node;
    /* A filter of the hashes of the terms whose class has more than one member: the two bits of each such hash in its
       word (see `joined_mix` in the .cpp) are set, and possibly others (see `join`). The class of a term whose two
       bits are not both set is its node alone, so `same_class` looks a pair up in `m_to_node` only when the bits of
       both hashes are set. The filter has at least 32 bits for each hash in `m_joined_hashes`, so few other hashes
       find both of their bits set. `same_class` runs at each level of the walk, and in a profile the lookups of a
       node-based `std::unordered_set` here took most of the closure's time; the filter's test takes one load. */
    std::vector<uint64_t> m_joined;
    /* Each hash that `join` recorded in the filter, to fill a larger one. */
    std::vector<unsigned> m_joined_hashes;
    bool               m_use_hash;

    node_ref mk_node();
    node_ref find(node_ref n);
    void merge(node_ref n1, node_ref n2);
    node_ref to_node(expr const & e);
    bool maybe_joined(unsigned h) const;
    void record_joined(unsigned h);
    bool same_class(expr const & a, expr const & b);
    void join(expr const & a, expr const & b);
    bool is_equiv_core(expr const & e1, expr const & e2);
public:
    equiv_manager():m_use_hash(false) {}
    bool is_equiv(expr const & e1, expr const & e2, bool use_hash = false);
    void add_equiv(expr const & e1, expr const & e2);
};
}
