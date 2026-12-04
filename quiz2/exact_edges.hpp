#pragma once

#include "../ps5/graph-exercises/weighted_graph.hpp"

#include <deque>
#include <optional>
#include <stdexcept>

static constexpr long long unreachable = std::numeric_limits<long long>::max();

// Return the minimum weight of a closed walk from source back to source
// using exactly k edges, or std::nullopt if no such walk exists.
// Vertices and edges may be repeated; edge weights may be negative.
// Assume k >= 1, source is a valid vertex, and all sums fit in long long.
inline std::optional<long long> minimum_exact_edge_cycle(
    const WeightedGraph& graph, int source, int k) {
    // TODO: Track the minimum distance to each vertex for the current
    // number of edges. Start at source with distance 0.
    // TODO: Expand one layer at a time. Distances for the next layer must
    // be computed independently from distances in all previous layers.
    // TODO: After exactly k edges, return the distance to source if reachable.
    std::deque<int> entries{source};
    std::deque<int> expand{};
    std::vector<long long> current(graph.size(), unreachable);
    std::vector<long long> next(graph.size(), unreachable);

    current[source] = 0;
    for (int i = 0; i < k; ++i) {
        while (!entries.empty()) {
            int from = entries.front();
            entries.pop_front();
            if (current[from] == unreachable) continue;
            for (const auto &edge : graph.neighbors(from)) {
                int to = edge.to;
                long long weight = edge.weight;
                next[to] = std::min(next[to], weight + current[from]);
                expand.push_back(to);
            }
            current[from] = unreachable;
        }
        current.swap(next);
        entries.swap(expand);
    }

    if (current[source] == unreachable)
        return std::nullopt;
    return current[source];
}
