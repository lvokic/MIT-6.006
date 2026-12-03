#pragma once

#include "../../ps5/graph-exercises/dijkstra.hpp"

#include <cstddef>
#include <optional>
#include <stdexcept>
#include <vector>

// Clearing IDs are 0, ..., clearing_count - 1. Trails are bidirectional.
struct CritterTrail {
    int first;
    int second;
    int length;
    int capacity;
};

struct CritterRoute {
    long long length;
    std::vector<int> clearings;  // Includes start and destination.
};

static constexpr long long unreachable = std::numeric_limits<long long>::max();

struct CritterResult {
    std::vector<int> parent;
    std::vector<long long> distance;
};

// Each clearing has states for 0, ..., max_spheres empty spheres.
inline int critter_state_id(int clearing, int spheres, int max_spheres) {
    return clearing * (max_spheres + 1) + spheres;
}

inline std::vector<int> reconstruct_path(const std::vector<int>& parent, int max_spheres,
                                  int destination, int entrance) {
    std::vector<int> path;
    while (parent[destination] != destination) {
        path.push_back(destination / (max_spheres + 1));
        destination = parent[destination];
    }
    path.push_back(entrance / (max_spheres + 1));
    std::reverse(path.begin(), path.end());
    return path;
}

// Arriving at a store refills all spheres at no walking cost.
// Assume valid IDs, positive trail lengths and capacities, max_spheres >= 0,
// and that the number of states fits in int.
inline WeightedGraph build_critter_state_graph(
    std::size_t clearing_count,
    const std::vector<CritterTrail>& trails,
    const std::vector<bool>& has_store,
    int max_spheres) {
    // TODO: Create clearing_count * (max_spheres + 1) states.
    // TODO: For each trail and each feasible sphere count, add transitions
    // in both directions. Use the trail length as the edge weight.
    // On arrival at a store, the resulting sphere count is max_spheres.
    WeightedGraph graph(clearing_count * (max_spheres + 1));
    for (const auto &trail : trails) {
        int from = trail.first;
        int to   = trail.second;
        int len  = trail.length;
        int cap  = trail.capacity;
        if (cap > max_spheres) continue;
        if (has_store[from] && has_store[to]) {
            graph.add_edge(critter_state_id(from, max_spheres, max_spheres), 
                            critter_state_id(to, max_spheres, max_spheres), len);
            graph.add_edge(critter_state_id(to, max_spheres, max_spheres), 
                            critter_state_id(from, max_spheres, max_spheres), len);
        } else if (has_store[from] && !has_store[to]) {
            graph.add_edge(critter_state_id(from, max_spheres, max_spheres), 
                                critter_state_id(to, max_spheres - cap, max_spheres), len);
            for (int i = max_spheres; i >= cap; --i) {
                graph.add_edge(critter_state_id(to, i, max_spheres), 
                                critter_state_id(from, max_spheres, max_spheres), len);
            }
        } else if (has_store[to] && !has_store[from]) {
            graph.add_edge(critter_state_id(to, max_spheres, max_spheres), 
                                critter_state_id(from, max_spheres - cap, max_spheres), len);
            for (int i = max_spheres; i >= cap; --i) {
                graph.add_edge(critter_state_id(from, i, max_spheres), 
                                critter_state_id(to, max_spheres, max_spheres), len);
            }
        } else {
            for (int i = max_spheres; i >= cap; --i) {
                graph.add_edge(critter_state_id(from, i, max_spheres), 
                                critter_state_id(to, i - cap, max_spheres), len);
                graph.add_edge(critter_state_id(to, i, max_spheres), 
                                critter_state_id(from, i - cap, max_spheres), len);
            }
        }
    }
    return graph;
}

// Return nullopt when there is no route that avoids running out of spheres.
// Assume valid IDs, has_store.size() == clearing_count, and path sums fit
// in long long and are strictly less than DijkstraResult::unreachable.
inline std::optional<CritterRoute> shortest_critter_route(
    std::size_t clearing_count,
    const std::vector<CritterTrail>& trails,
    const std::vector<bool>& has_store,
    int max_spheres,
    int start,
    int destination) {
    // TODO: Build the state graph and run dijkstra from (start, max_spheres).
    // TODO: Choose the closest reachable (destination, spheres) state.
    // TODO: Follow parent pointers and convert state IDs back to clearings.
    WeightedGraph graph = build_critter_state_graph(clearing_count, trails, has_store, max_spheres);
    start = critter_state_id(start, max_spheres, max_spheres);
    DijkstraResult result = dijkstra(graph, start);
    int index = graph.size() + 1;
    long long min_length = unreachable;
    for (int i = 0; i <= max_spheres; ++i) {
        int end = critter_state_id(destination, i, max_spheres);
        if (result.distance[end] < min_length) {
            index = end;
            min_length = result.distance[end];
        }
    }
    if (min_length == unreachable)
        return std::nullopt;
    CritterRoute route {
        min_length,
        reconstruct_path(result.parent, max_spheres, index, start)
    };
    return route;
}
