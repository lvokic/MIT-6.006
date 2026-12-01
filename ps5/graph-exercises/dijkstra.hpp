#pragma once

#include "weighted_graph.hpp"

#include <cstddef>
#include <functional>
#include <limits>
#include <queue>
#include <stdexcept>
#include <utility>
#include <vector>

struct DijkstraResult {
    static constexpr long long unreachable = std::numeric_limits<long long>::max();

    // parent[source] = source; unreachable vertices have parent = -1.
    std::vector<int> parent;
    std::vector<long long> distance;
};

// Assumes non-negative edge weights and path sums strictly below unreachable.
inline DijkstraResult dijkstra(const WeightedGraph& graph, int source) {
    if (source < 0 || static_cast<std::size_t>(source) >= graph.size()) {
        throw std::out_of_range("source is outside the graph");
    }

    DijkstraResult result{
        std::vector<int>(graph.size(), -1),
        std::vector<long long>(graph.size(), DijkstraResult::unreachable),
    };
    result.parent[source] = source;
    result.distance[source] = 0;

    // Ordered by distance first, then vertex ID when distances are equal.
    using Entry = std::pair<long long, int>;
    std::priority_queue<Entry, std::vector<Entry>, std::greater<Entry>> pending;
    auto &distance = result.distance;
    auto &parent = result.parent;
    pending.emplace(0, source);

    // TODO: Pop the closest entry; skip it if its distance is stale.
    // TODO: Relax outgoing edges, update parent, and push improved distances.
    while (!pending.empty()) {
        Entry entry = pending.top();
        pending.pop();
        int u = entry.second;
        long long cur_distance = entry.first;
        if (cur_distance != distance[u])
            continue;
        for (const auto edge : graph.neighbors(u)) {
            int v = edge.to;
            int weight = edge.weight;
            if (distance[v] > distance[u] + weight) {
                distance[v] = distance[u] + weight;
                parent[v] = u;
                pending.push({distance[v], v});
            }
        }
    }
    return result;
}
