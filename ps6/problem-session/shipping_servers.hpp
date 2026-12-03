#pragma once

#include <algorithm>
#include <cstddef>
#include <functional>
#include <limits>
#include <queue>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

struct ShippingRoute {
    std::string from;
    std::string to;
    long long capacity;  // Positive maximum server weight.
    long long cost;      // Positive cost, independent of weight.
};

struct ShippingEdge {
    int to;
    long long capacity;
    long long cost;
};

struct ShippingGraph {
    std::vector<std::vector<ShippingEdge>> adjacency;
    int source;
    int destination;
};

struct ShippingStats {
    long long max_weight;
    long long min_cost;
};

static constexpr long long unreachable = std::numeric_limits<long long>::max();

// Assign an integer ID to each city and build directed adjacency lists.
// Assume valid routes and that source != destination and a route exists.
inline ShippingGraph build_shipping_graph(
    const std::vector<ShippingRoute>& routes,
    const std::string& source,
    const std::string& destination) {
    ShippingGraph graph;
    std::unordered_map<std::string, int> city_id;
    auto get_id = [&](const std::string& city) {
        auto it = city_id.find(city);
        if (it != city_id.end())
            return it->second;
        int id = static_cast<int>(graph.adjacency.size());
        city_id.emplace(city, id);
        graph.adjacency.emplace_back();
        return id;
    };
    graph.source = get_id(source);
    graph.destination = get_id(destination);
    for (const ShippingRoute& route : routes) {
        int from = get_id(route.from);
        int to = get_id(route.to);
        graph.adjacency[from].push_back({to, route.capacity, route.cost});
    }
    return graph;
}

// Find the maximum bottleneck from source to destination.
inline long long max_shipping_weight(const ShippingGraph& graph) {
    using Entry = std::pair<long long, int>;
    std::priority_queue<Entry> pending;
    pending.emplace(unreachable, graph.source);
    std::vector<long long> best(graph.adjacency.size(), 0);
    best[graph.source] = unreachable;
    while (!pending.empty()) {
        Entry entry = pending.top();
        pending.pop();
        long long weight = entry.first;
        int from = entry.second;
        if (weight != best[from]) continue;
        for (const auto &edge : graph.adjacency[from]) {
            int to = edge.to;
            long long candidate = std::min(best[from], edge.capacity);
            if (candidate > best[to]) {
                best[to] = candidate;
                pending.emplace(best[to], to);
            }
        }
    }
    return best[graph.destination];
}

// Find the minimum shipping cost using only routes with enough capacity.
// Assume all intermediate cost sums fit in long long and are below infinity.
inline long long min_shipping_cost(
    const ShippingGraph& graph,
    long long weight) {
    using Entry = std::pair<long long, int>;
    std::vector<long long> min_cost(graph.adjacency.size(), unreachable);
    std::priority_queue<Entry, std::vector<Entry>, std::greater<Entry>> pending;
    min_cost[graph.source] = 0;
    pending.emplace(0, graph.source);
    while (!pending.empty()) {
        Entry entry = pending.top();
        pending.pop();
        long long cur_cost = entry.first;
        int from = entry.second;
        if (cur_cost != min_cost[from]) continue;
        for (const auto &edge : graph.adjacency[from]) {
            int to = edge.to;
            long long cost = edge.cost;
            long long capacity = edge.capacity;
            if (capacity < weight) continue;
            long long candidate = min_cost[from] + cost;
            if (candidate < min_cost[to]) {
                min_cost[to] = candidate;
                pending.emplace(min_cost[to], to);
            }
        }
    }
    return min_cost[graph.destination];
}

inline ShippingStats ship_server_stats(
    const std::vector<ShippingRoute>& routes,
    const std::string& source,
    const std::string& destination) {
    ShippingGraph graph = build_shipping_graph(routes, source, destination);
    long long weight = max_shipping_weight(graph);
    long long cost = min_shipping_cost(graph, weight);
    return {weight, cost};
}
