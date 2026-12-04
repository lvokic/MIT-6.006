#include "exact_edges.hpp"

#include <iostream>
#include <optional>
#include <stdexcept>

int main() {
    try {
        auto check = [](const char* name, const WeightedGraph& graph, int source,
                        int k, std::optional<long long> expected) {
            const auto actual = minimum_exact_edge_cycle(graph, source, k);
            if (actual != expected) {
                std::cerr << "FAIL: " << name << '\n';
                return false;
            }
            std::cout << "PASS: " << name << '\n';
            return true;
        };

        bool passed = true;
        WeightedGraph layers(3);
        layers.add_edge(0, 1, 0);
        layers.add_edge(0, 2, 1);
        layers.add_edge(2, 1, 0);
        layers.add_edge(1, 0, 0);
        passed &= check("different lengths to the same vertex", layers, 0, 3, 1);
        passed &= check("shorter cycle has exact length", layers, 0, 2, 0);
        passed &= check("no one-edge cycle", layers, 0, 1, std::nullopt);

        WeightedGraph repeated(2);
        repeated.add_edge(0, 1, -4);
        repeated.add_edge(1, 0, 1);
        passed &= check("negative weights", repeated, 0, 2, -3);
        passed &= check("repeated vertices and edges", repeated, 0, 4, -6);
        passed &= check("unreachable exact length", repeated, 0, 3, std::nullopt);

        WeightedGraph choices(3);
        choices.add_edge(0, 0, 7);
        choices.add_edge(0, 0, -2);
        choices.add_edge(0, 1, 3);
        choices.add_edge(1, 0, -6);
        choices.add_edge(0, 2, 1);
        choices.add_edge(2, 0, 1);
        passed &= check("minimum self-loop", choices, 0, 1, -2);
        passed &= check("minimum of several walks", choices, 0, 2, -4);

        return passed ? 0 : 1;
    } catch (const std::logic_error& error) {
        std::cerr << "Exercise incomplete: " << error.what() << '\n';
        return 1;
    }
}
