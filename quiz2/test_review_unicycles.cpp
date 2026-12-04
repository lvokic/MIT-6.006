#include "review_unicycles.hpp"

#include <iostream>
#include <queue>

void add_undirected_edge(WeightedGraph& graph, int u, int v, int weight) {
    graph.add_edge(u, v, weight);
    graph.add_edge(v, u, weight);
}

bool check_cycle_edge(const WeightedGraph& graph) {
    auto result = find_unicycle_cycle_edge(graph);
    if (!result) return false;
    auto [a, b] = *result;
    if (a < 0 || b < 0 || static_cast<std::size_t>(a) >= graph.size() ||
        static_cast<std::size_t>(b) >= graph.size()) return false;
    bool exists = false;
    for (const auto& edge : graph.neighbors(a)) exists |= edge.to == b;
    if (!exists) return false;

    // Removing an edge on the unique cycle must leave the graph connected.
    std::vector<bool> visited(graph.size(), false);
    std::queue<int> pending;
    visited[0] = true;
    pending.push(0);
    while (!pending.empty()) {
        int u = pending.front();
        pending.pop();
        for (const auto& edge : graph.neighbors(u)) {
            int v = edge.to;
            if ((u == a && v == b) || (u == b && v == a)) continue;
            if (!visited[v]) { visited[v] = true; pending.push(v); }
        }
    }
    for (bool reached : visited) if (!reached) return false;
    return true;
}

bool check_route(const char* name, const WeightedGraph& graph,
                 int source, int destination, long long expected) {
    const auto route = shortest_unicycle_route(graph, source, destination);
    bool valid = !route.vertices.empty() && route.vertices.front() == source &&
                 route.vertices.back() == destination;
    long long actual = 0;
    std::vector<bool> seen(graph.size(), false);
    if (valid) {
        for (std::size_t i = 0; i < route.vertices.size(); ++i) {
            int u = route.vertices[i];
            if (u < 0 || static_cast<std::size_t>(u) >= graph.size() || seen[u]) {
                valid = false;
                break;
            }
            seen[u] = true;
            if (i + 1 == route.vertices.size()) continue;
            bool found = false;
            for (const auto& edge : graph.neighbors(u)) {
                if (edge.to == route.vertices[i + 1]) {
                    actual += edge.weight;
                    found = true;
                    break;
                }
            }
            if (!found) { valid = false; break; }
        }
    }
    if (!valid || route.weight != expected || actual != expected) {
        std::cerr << "FAIL: " << name << '\n';
        return false;
    }
    std::cout << "PASS: " << name << '\n';
    return true;
}

int main() {
    try {
        // Unique cycle: 0-1-2-0. Branches: 2-3-4 and 1-5.
        WeightedGraph graph(6);
        add_undirected_edge(graph, 0, 1, 8);
        add_undirected_edge(graph, 1, 2, 2);
        add_undirected_edge(graph, 2, 0, 3);
        add_undirected_edge(graph, 2, 3, 7);
        add_undirected_edge(graph, 3, 4, 1);
        add_undirected_edge(graph, 1, 5, 2);

        bool passed = check_cycle_edge(graph);
        std::cout << (passed ? "PASS" : "FAIL") << ": cycle edge\n";
        passed &= check_route("weighted path beats fewer edges", graph, 1, 0, 5);
        passed &= check_route("reverse direction", graph, 0, 1, 5);
        passed &= check_route("branches on different cycle vertices", graph, 5, 4, 12);
        passed &= check_route("same branch", graph, 3, 4, 1);
        passed &= check_route("source equals destination", graph, 5, 5, 0);

        // The first DFS branch is a leaf; the cycle is in a later branch.
        WeightedGraph later_branch(5);
        add_undirected_edge(later_branch, 0, 1, 1);
        add_undirected_edge(later_branch, 0, 2, 1);
        add_undirected_edge(later_branch, 2, 3, 2);
        add_undirected_edge(later_branch, 3, 4, 2);
        add_undirected_edge(later_branch, 4, 2, 3);
        bool later_cycle = check_cycle_edge(later_branch);
        std::cout << (later_cycle ? "PASS" : "FAIL") << ": cycle after leaf branch\n";
        passed &= later_cycle;
        passed &= check_route("route after leaf branch", later_branch, 1, 4, 5);

        // The removed edge improves a cycle vertex and then its whole branch.
        WeightedGraph propagation(5);
        add_undirected_edge(propagation, 0, 1, 10);
        add_undirected_edge(propagation, 1, 2, 1);
        add_undirected_edge(propagation, 2, 0, 1);
        add_undirected_edge(propagation, 0, 3, 1);
        add_undirected_edge(propagation, 3, 4, 1);
        passed &= check_route("propagate cycle improvement to branch", propagation, 1, 4, 4);

        // The cheapest route uses exactly |V|-1 edges.
        WeightedGraph final_round(6);
        for (int i = 0; i < 5; ++i) add_undirected_edge(final_round, i, i + 1, 1);
        add_undirected_edge(final_round, 3, 5, 100);
        passed &= check_route("shortest path uses V-1 edges", final_round, 0, 5, 5);
        return passed ? 0 : 1;
    } catch (const std::logic_error& error) {
        std::cerr << "Exercise incomplete: " << error.what() << '\n';
        return 1;
    }
}
