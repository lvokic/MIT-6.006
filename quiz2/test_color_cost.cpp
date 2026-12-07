#include "color_cost.hpp"

#include <iostream>
#include <optional>

bool check(const char* name, std::size_t n, const std::vector<ColoredEdge>& edges,
           int source, int destination, int change_cost, long long expected) {
    ColorCostRoute route = minimum_color_cost_route(n, edges, source, destination, change_cost);
    bool valid = !route.vertices.empty() && route.vertices.front() == source &&
                 route.vertices.back() == destination &&
                 route.edge_ids.size() + 1 == route.vertices.size();
    long long calculated = 0;
    std::optional<Color> previous;
    if (valid) {
        for (std::size_t i = 0; i < route.edge_ids.size(); ++i) {
            if (route.edge_ids[i] >= edges.size()) { valid = false; break; }
            const ColoredEdge& edge = edges[route.edge_ids[i]];
            int u = route.vertices[i], v = route.vertices[i + 1];
            if (!((edge.first == u && edge.second == v) ||
                  (edge.first == v && edge.second == u))) { valid = false; break; }
            calculated += edge.weight;
            if (previous && *previous != edge.color) calculated += change_cost;
            previous = edge.color;
        }
    }
    if (!valid || route.cost != expected || calculated != expected) {
        std::cerr << "FAIL: " << name << '\n';
        return false;
    }
    std::cout << "PASS: " << name << '\n';
    return true;
}

int main() {
    try {
        bool passed = true;
        std::vector<ColoredEdge> single{{0, 1, 4, Color::blue}};
        passed &= check("first edge has no color penalty", 2, single, 0, 1, 10, 4);
        passed &= check("undirected edge", 2, single, 1, 0, 10, 4);
        passed &= check("zero-edge route", 2, single, 0, 0, 10, 0);

        std::vector<ColoredEdge> changes{
            {0, 1, 2, Color::blue}, {1, 2, 3, Color::red},
            {2, 3, 4, Color::blue}};
        passed &= check("two changes", 4, changes, 0, 3, 5, 19);

        // A more expensive arrival at vertex 3 wins because it is blue.
        std::vector<ColoredEdge> history{
            {0, 1, 2, Color::red}, {1, 3, 3, Color::red},
            {0, 2, 3, Color::blue}, {2, 3, 3, Color::blue},
            {3, 4, 1, Color::blue}};
        passed &= check("distinguish previous color", 5, history, 0, 4, 10, 7);

        std::vector<ColoredEdge> parallel{
            {0, 1, 1, Color::red}, {0, 1, 2, Color::green},
            {1, 2, 1, Color::green}};
        passed &= check("parallel edges and route reconstruction", 3, parallel, 0, 2, 5, 3);
        return passed ? 0 : 1;
    } catch (const std::logic_error& error) {
        std::cerr << "Exercise incomplete: " << error.what() << '\n';
        return 1;
    }
}
