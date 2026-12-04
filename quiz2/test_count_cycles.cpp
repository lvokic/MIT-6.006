#include "count_cycles.hpp"

#include <iostream>

bool check(const char* name, const WeightedGraph& graph, std::size_t expected) {
    std::size_t actual = count_negative_cycles(graph);
    if (actual != expected) {
        std::cerr << "FAIL: " << name << " (expected " << expected
                  << ", got " << actual << ")\n";
        return false;
    }
    std::cout << "PASS: " << name << '\n';
    return true;
}

int main() {
    try {
        bool passed = true;
        WeightedGraph empty(0);
        passed &= check("empty graph", empty, 0);

        WeightedGraph acyclic(4);
        acyclic.add_edge(0, 1, -8);
        acyclic.add_edge(1, 2, -2);
        passed &= check("negative edges without cycles", acyclic, 0);

        WeightedGraph nonnegative(3);
        nonnegative.add_edge(0, 1, -1);
        nonnegative.add_edge(1, 2, 1);
        nonnegative.add_edge(2, 0, 0);
        passed &= check("zero-weight cycle", nonnegative, 0);

        WeightedGraph one(5);
        one.add_edge(1, 2, -4);
        one.add_edge(2, 1, 1);
        one.add_edge(2, 3, 3);
        one.add_edge(3, 4, 1);
        passed &= check("one cycle and downstream vertices", one, 1);

        // A downstream vertex with a lower ID must not be counted separately.
        WeightedGraph downstream_first(4);
        downstream_first.add_edge(0, 1, 0);
        downstream_first.add_edge(2, 3, -2);
        downstream_first.add_edge(3, 2, 1);
        downstream_first.add_edge(3, 0, 0);
        passed &= check("downstream vertex before cycle", downstream_first, 1);
        passed &= check("input unchanged after a call", downstream_first, 1);
        if (downstream_first.size() != 4) {
            std::cerr << "FAIL: input graph was modified\n";
            passed = false;
        }

        WeightedGraph two(11);
        two.add_edge(0, 1, 1);
        two.add_edge(0, 5, 1);  // A shared predecessor, not a shared descendant.
        two.add_edge(1, 2, -3);
        two.add_edge(2, 1, 1);
        two.add_edge(2, 3, 1);
        two.add_edge(3, 4, 1);
        two.add_edge(5, 6, -2);
        two.add_edge(6, 5, 1);
        two.add_edge(6, 7, 1);
        two.add_edge(0, 8, 1);
        two.add_edge(8, 9, 1);
        two.add_edge(9, 8, 2);  // A positive cycle must not be counted.
        two.add_edge(9, 10, 1);
        passed &= check("two cycles, shared predecessor, and positive cycle", two, 2);

        WeightedGraph isolated(6);
        isolated.add_edge(0, 1, -2);
        isolated.add_edge(1, 0, 1);
        isolated.add_edge(3, 4, -4);
        isolated.add_edge(4, 3, 3);
        passed &= check("disconnected negative cycles", isolated, 2);
        return passed ? 0 : 1;
    } catch (const std::logic_error& error) {
        std::cerr << "Exercise incomplete: " << error.what() << '\n';
        return 1;
    }
}
