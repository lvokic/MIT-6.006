#pragma once

#include "weighted_graph.hpp"

#include <algorithm>
#include <limits>
#include <vector>

struct FloydWarshallResult {
    static constexpr long long unreachable = std::numeric_limits<long long>::max();

    // distance[u][v] is the shortest distance, or unreachable if no path exists.
    // If has_negative_cycle is true, distances affected by a negative cycle
    // are not finite shortest-path distances.
    std::vector<std::vector<long long>> distance;
    bool has_negative_cycle = false;
};

// Directed graph; parallel edges and negative weights are allowed.
// Assume the vertex count fits in int, and all intermediate finite sums fit
// in long long and are less than FloydWarshallResult::unreachable.
inline FloydWarshallResult floyd_warshall(const WeightedGraph& graph) {
    int V = graph.size();
    // distance[u][v][k]: only vertices 0, ..., k - 1 may be intermediate.
    std::vector<std::vector<std::vector<long long>>> distance(
        V, std::vector<std::vector<long long>>(
               V, std::vector<long long>(V + 1, FloydWarshallResult::unreachable)));

    // With no intermediate vertices, only empty paths and direct edges exist.
    for (int u = 0; u < V; ++u) {
        distance[u][u][0] = 0;
        for (const WeightedEdge& edge : graph.neighbors(u)) {
            distance[u][edge.to][0] = std::min(
                distance[u][edge.to][0], static_cast<long long>(edge.weight));
        }
    }

    for (int k = 1; k <= V; ++k) {
        int vertex = k - 1;
        for (int u = 0; u < V; ++u) {
            for (int v = 0; v < V; ++v) {
                distance[u][v][k] = distance[u][v][k - 1];
                if (distance[u][vertex][k - 1] != FloydWarshallResult::unreachable &&
                    distance[vertex][v][k - 1] != FloydWarshallResult::unreachable) {
                    distance[u][v][k] = std::min(
                        distance[u][v][k],
                        distance[u][vertex][k - 1] + distance[vertex][v][k - 1]);
                }
            }
        }
    }

    FloydWarshallResult result{
        std::vector<std::vector<long long>>(V, std::vector<long long>(V)),
        false,
    };
    for (int u = 0; u < V; ++u) {
        for (int v = 0; v < V; ++v) {
            result.distance[u][v] = distance[u][v][V];
        }
        if (result.distance[u][u] < 0) result.has_negative_cycle = true;
    }
    return result;
}
