#pragma once

#include "bellman_ford.hpp"
#include "dijkstra.hpp"

#include <limits>
#include <optional>
#include <stdexcept>
#include <utility>
#include <vector>

struct JohnsonResult {
    static constexpr long long unreachable = std::numeric_limits<long long>::max();

    // distance[u][v] is the shortest distance from u to v, or unreachable.
    std::vector<std::vector<long long>> distance;
};

// Return nullopt if the graph contains any negative-weight cycle.
// WeightedGraph stores int edge weights: assume reweighted edges fit in int,
// and all intermediate distance calculations fit in long long and do not
// equal unreachable. Assume vertex IDs, including the super-source, fit in int.
inline std::optional<JohnsonResult> johnson(const WeightedGraph& graph) {
    WeightedGraph copy = graph;
    int super = static_cast<int>(graph.size());
    copy.add_source();
    for (int i = 0; i < super; ++i)
        copy.add_edge(super, i, 0);
    BellmanFordResult result = bellman_ford(copy, super);
    if (result.has_reachable_negative_cycle)
        return std::nullopt;
    const auto &delta = result.distance;
    JohnsonResult johnson_result {{}};

    for (int u = 0; u < super; ++u) {
        for (auto &neighbor : copy.neighbors(u)) {
            int v = neighbor.to;
            int weight = neighbor.weight;
            neighbor.weight = static_cast<int>(weight + delta[u] - delta[v]);
        }
    }
    for (int u = 0; u < super; ++u) {
        DijkstraResult dijkstra_res = dijkstra(copy, u);
        auto &res = dijkstra_res.distance;
        for (int v = 0; v < super; ++v) {
            if (res[v] == DijkstraResult::unreachable)
                continue;
            res[v] = res[v] + delta[v] - delta[u];
        }
        res.resize(super);
        johnson_result.distance.push_back(std::move(res));
    }
    return johnson_result;
}
