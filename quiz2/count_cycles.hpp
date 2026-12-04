#pragma once

#include "../ps5/graph-exercises/weighted_graph.hpp"
#include <algorithm>
#include <cstddef>
#include <limits>
#include <stdexcept>
#include <unordered_set>
#include <vector>
#include <functional>

// Assume graph is a directed simple cycle-sparse graph: each vertex is
// reachable from at most one simple negative-weight cycle. Path sums fit in
// long long. Cycle rotations count as the same cycle.
// Return the number of simple negative-weight cycles in O(V^3) time.
inline std::size_t count_negative_cycles(const WeightedGraph& input) {
    WeightedGraph graph = input;
    int super = static_cast<int>(graph.size());
    graph.add_source();
    for (int i = 0; i < super; ++i)
        graph.add_edge(super, i, 0);
    std::unordered_set<int> witnesses;
    const long long unreachable = std::numeric_limits<long long>::max();
    std::vector<long long> distance(graph.size(), unreachable);
    distance[super] = 0;
    for (int i = 1; i <= super; ++i) {
        for (int u = 0; u <= super; ++u) {
            if (distance[u] == unreachable) continue;
            for (const auto &edge : graph.neighbors(u)) {
                int v = edge.to;
                int weight = edge.weight;
                distance[v] = std::min(distance[v], distance[u] + weight);
            }
        }
    }
    for (int u = 0; u <= super; ++u) {
        if (distance[u] == unreachable) continue;
        for (const auto &edge : graph.neighbors(u)) {
            int v = edge.to;
            int weight = edge.weight;
            if (distance[v] > distance[u] + weight) {
                witnesses.insert(v);
            }
        }
    }

    // Mark all vertices reachable from a still-relaxable edge.
    std::vector<bool> affected(graph.size(), false);
    std::function<void(int)> mark_affected = [&](int u) {
        affected[u] = true;
        for (const auto &edge : graph.neighbors(u)) {
            int v = edge.to;
            if (!affected[v]) mark_affected(v);
        }
    };
    for (int witness : witnesses) {
        if (!affected[witness]) mark_affected(witness);
    }

    // Ignore directions between affected original vertices.
    std::vector<std::vector<int>> undirected(super);
    for (int u = 0; u < super; ++u) {
        if (!affected[u]) continue;
        for (const auto &edge : graph.neighbors(u)) {
            int v = edge.to;
            if (v >= super || !affected[v]) continue;
            undirected[u].push_back(v);
            undirected[v].push_back(u);
        }
    }

    std::size_t count = 0;
    std::vector<bool> visited(super, false);
    std::function<void(int)> dfs = [&](int u) {
        visited[u] = true;
        for (int v : undirected[u]) {
            if (visited[v])
                continue;
            dfs(v);
        }
    };
    for (int u = 0; u < super; ++u) {
        if (!visited[u] && affected[u]) {
            dfs(u);
            count++;
        }
    }
    return count;
}
