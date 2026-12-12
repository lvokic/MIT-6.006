#pragma once

#include "../../ps5/graph-exercises/dag_relaxation.hpp"

#include <cstddef>
#include <cstdint>
#include <vector>

// Count directed paths from source to target whose total weight is odd.
// graph is a DAG; source and target are valid vertex IDs. Negative weights
// and parallel edges are allowed. Assume all path counts fit in uint64_t.
inline std::uint64_t count_odd_paths(const WeightedGraph& graph, int source,
                                     int target) {
    std::vector<std::uint64_t> even(graph.size(), 0);
    std::vector<std::uint64_t> odd(graph.size(), 0);
    even[source] = 1;  // The empty path has weight zero.

    std::vector<int> order = topological_order(graph);

    std::size_t index = 0;
    while (order[index] != source)
        ++index;
    for (std::size_t i = index; i < order.size(); ++i) {
        int u = order[i];
        for (const auto &edge : graph.neighbors(u)) {
            int v = edge.to;
            int weight = edge.weight;
            if (weight % 2 != 0) {
                even[v] += odd[u];
                odd[v] += even[u];
            } else {
                even[v] += even[u];
                odd[v] += odd[u];
            }
        }
    }
    return odd[target];
}
