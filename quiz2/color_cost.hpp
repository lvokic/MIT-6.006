#pragma once

#include <cstddef>
#include <stdexcept>
#include <vector>

enum class Color { red, green, blue };

// An undirected edge. Edge IDs are indices in the input vector.
struct ColoredEdge {
    int first;
    int second;
    int weight;
    Color color;
};

struct ColorCostRoute {
    long long cost;
    std::vector<int> vertices;  // Includes source and destination.
    std::vector<std::size_t> edge_ids;  // In traversal order.
};

// Vertices are numbered 0..vertex_count-1; edges are undirected and positive.
// Assume the graph is connected, IDs are valid, color_change_cost is positive,
// and all costs fit in long long. source == destination has a zero-edge route.
// Parallel edges are allowed; return their input indices to identify the route.
inline ColorCostRoute minimum_color_cost_route(
    std::size_t vertex_count, const std::vector<ColoredEdge>& edges,
    int source, int destination, int color_change_cost) {
    // TODO: Represent the state needed to determine the next color-change cost.
    // TODO: Run a shortest-path algorithm and record enough information to
    // reconstruct both the original vertices and the chosen edge IDs.
    // TODO: Handle the first edge and choose the best destination state.
    (void)vertex_count;
    (void)edges;
    (void)source;
    (void)destination;
    (void)color_change_cost;
    throw std::logic_error("minimum_color_cost_route is not implemented");
}
