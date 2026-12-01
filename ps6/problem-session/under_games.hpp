#pragma once

#include "../../ps5/graph-exercises/weighted_graph.hpp"

#include <algorithm>
#include <cstddef>
#include <functional>
#include <limits>
#include <queue>
#include <stdexcept>
#include <utility>
#include <vector>

// Junction IDs are 0, ..., junction_count - 1.
struct SewerPipe {
    int first;
    int second;
    int length;  // Positive; the pipe is bidirectional.
};

struct SafeSewerPath {
    long long safety;       // Minimum distance to a sensor along the path.
    std::vector<int> path;  // Junction IDs, including entrance and destination.
};

struct SafeSewerResult {
    long long safety;       
    std::vector<int> parent;
    std::vector<long long> distance;
};

// Used as infinity when there are no sensors.
inline constexpr long long sewer_infinity = std::numeric_limits<long long>::max();

using Entry = std::pair<long long, int>;

inline std::vector<int> reconstruct_path(int entrance, int destination, 
                                         const std::vector<int>& parent) {
    std::vector<int> path;
    int entry = destination;
    while (entry != entrance) {
        path.push_back(entry);
        entry = parent[entry];
    }
    path.push_back(entrance);
    std::reverse(path.begin(), path.end());
    return path;
}

// graph must contain both directions of every pipe. All path sums fit in
// long long and are strictly less than sewer_infinity.
inline std::vector<long long> nearest_sensor_distances(
    const WeightedGraph& graph,
    const std::vector<int>& sensors) {
    // With no sensors, return all distances as sewer_infinity.
    std::vector<long long> distance(graph.size(), sewer_infinity);
    std::priority_queue<Entry, std::vector<Entry>, std::greater<Entry>> pending;
    for (const auto sensor : sensors) {
        distance[sensor] = 0;
        pending.push({distance[sensor], sensor});
    }
    while (!pending.empty()) {
        Entry entry = pending.top();
        pending.pop();
        long long cur_distance = entry.first;
        int u = entry.second;
        if (distance[u] != cur_distance || distance[u] == sewer_infinity)
            continue;
        for (const auto &edge : graph.neighbors(u)) {
            int v = edge.to;
            int weight = edge.weight;
            if (distance[v] > distance[u] + weight) {
                distance[v] = distance[u] + weight;
                pending.push({distance[v], v});
            }
        }
    }
    return distance;
}

// Find a path maximizing its minimum distance to a sensor.
// Assumes valid IDs, positive pipe lengths, and a connected sewer network.
inline SafeSewerPath safest_sewer_path(
    std::size_t junction_count,
    const std::vector<SewerPipe>& pipes,
    const std::vector<int>& sensors,
    int entrance,
    int destination) {
    WeightedGraph graph(junction_count);
    for (const auto &pipe : pipes) {
        graph.add_edge(pipe.first, pipe.second, pipe.length);
        graph.add_edge(pipe.second, pipe.first, pipe.length);
    }
    std::vector<long long> nearest_distance = nearest_sensor_distances(graph, sensors);
    
    SafeSewerResult result{
        0,
        std::vector<int>(graph.size(), -1),
        std::vector<long long>(graph.size(), -1)
    };
    result.parent[entrance] = entrance;
    result.distance[entrance] = nearest_distance[entrance];
    std::priority_queue<Entry, std::vector<Entry>, std::less<Entry>> pending;
    pending.emplace(result.distance[entrance], entrance);
    while (!pending.empty()) {
        Entry entry = pending.top();
        pending.pop();
        long long cur_distance = entry.first;
        int u = entry.second;
        if (cur_distance != result.distance[u])
            continue;
        for (const auto &edge : graph.neighbors(u)) {
            int v = edge.to;
            long long candidate = std::min(cur_distance, nearest_distance[v]);
            if (result.distance[v] < candidate) {
                result.distance[v] = candidate;
                result.parent[v] = u;
                pending.emplace(result.distance[v], v);
            }
        }
    }
    return SafeSewerPath{result.distance[destination],
                         reconstruct_path(entrance, destination, result.parent)};
}
