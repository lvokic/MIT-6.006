#pragma once

#include "../../ps5/graph-exercises/bellman_ford.hpp"

#include <stdexcept>

// Vertices are 0, ..., graph.size() - 1; edges are directed.
// Return true exactly when every directed cycle has total weight zero.
// Assume graph.size() + 1 fits in int, edge weights can be negated as int,
// and Bellman-Ford's intermediate path-weight sums fit in long long.
inline bool is_conservative([[maybe_unused]] const WeightedGraph& graph) {
    // TODO: Create two graphs with one extra vertex for a virtual source.
    // TODO: Copy the original directed edges into both graphs, negating
    //       weights in the second graph. Add zero-weight edges from the
    //       virtual source to every original vertex in each graph.
    // TODO: Call bellman_ford on both graphs and use
    //       has_reachable_negative_cycle to determine the answer.
    throw std::logic_error("TODO: implement is_conservative");
}
