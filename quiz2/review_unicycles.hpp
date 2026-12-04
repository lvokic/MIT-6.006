#pragma once

#include "../ps5/graph-exercises/weighted_graph.hpp"
#include <algorithm>
#include <functional>
#include <limits>
#include <optional>
#include <queue>
#include <stdexcept>
#include <utility>
#include <vector>

struct UnicycleRoute {
    long long weight;
    std::vector<int> vertices;  // Includes source and destination.
};

// Graph assumptions for both functions:
// - Connected, undirected, simple, with |E| = |V| and positive weights.
// - WeightedGraph stores directed edges, so each undirected edge must be
//   added in both directions with the same weight.
// - Vertex IDs are valid; relevant path-weight sums are below LLONG_MAX.

// Return any edge on the unique cycle, or nullopt if no cycle is found.
inline std::optional<std::pair<int, int>> find_unicycle_cycle_edge(
    const WeightedGraph& graph) {
    std::vector<int> state(graph.size(), 0);
    std::optional<std::pair<int, int>> cycle_edge;
    std::function<bool(int, int)> dfs = [&](int u, int parent) {
        state[u] = 1;
        for (const auto &edge : graph.neighbors(u)) {
            int v = edge.to;
            if (v == parent) continue;
            if (state[v] == 1) {
                cycle_edge = std::make_pair(u, v);
                return true;
            } else if (state[v] == 0 && dfs(v, u)) {
                return true;
            }
        }
        state[u] = 2;
        return false;
    };
    if (!graph.size()) return std::nullopt;
    dfs(0, -1);
    return cycle_edge;
}

// DFS parent-before-child order for an undirected tree, not a DAG ordering.
inline std::vector<int> tree_dfs_order(const WeightedGraph& graph, int source) {
    std::vector<int> order;
    std::vector<bool> visited(graph.size(), false);
    std::function<void(int)> dfs = [&](int u) {
        visited[u] = true;
        for (const auto &edge : graph.neighbors(u)) {
            int v = edge.to;
            if (visited[v]) continue;
            dfs(v);
        }
        order.push_back(u);
    };
    dfs(source);
    std::reverse(order.begin(), order.end());
    return order;
}

// Return a minimum-weight source-to-destination route in O(V) time.
inline UnicycleRoute shortest_unicycle_route(
    const WeightedGraph& graph, int source, int destination) {
    const long long unreachable = std::numeric_limits<long long>::max();
    std::vector<long long> distance(graph.size(), unreachable);
    std::vector<int> parent(graph.size(), -1);
    std::queue<int> current;
    std::queue<int> next;
    distance[source] = 0;
    parent[source] = source;
    current.push(source);

    for (std::size_t round = 0; round + 1 < graph.size() && !current.empty(); ++round) {
        while (!current.empty()) {
            int from = current.front();
            current.pop();

            for (const auto& edge : graph.neighbors(from)) {
                // Positive edge weights; avoid overflow for irrelevant walks.
                if (distance[from] > unreachable - edge.weight) continue;
                long long candidate = distance[from] + edge.weight;
                if (candidate < distance[edge.to]) {
                    distance[edge.to] = candidate;
                    parent[edge.to] = from;
                    next.push(edge.to);
                }
            }
        }
        current.swap(next);
    }

    if (distance[destination] == unreachable) {
        throw std::logic_error("destination is unreachable");
    }
    std::vector<int> path;
    for (int node = destination; node != source; node = parent[node]) {
        path.push_back(node);
    }
    path.push_back(source);
    std::reverse(path.begin(), path.end());
    return {distance[destination], path};
}
