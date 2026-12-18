#pragma once

#include <algorithm>
#include <cstddef>
#include <limits>
#include <vector>

// Return the maximum score in Splits Bowling. Each pin may be knocked down
// at most once; two pins may be paired after every pin between them is gone.
// Assume all finite scores and intermediate products fit in long long and
// are greater than NEG_INF.
inline long long splits_bowling(const std::vector<int>& pins) {
    std::size_t n = pins.size();
    const long long NEG_INF = std::numeric_limits<long long>::lowest();

    // Both tables describe the half-open interval [i, j):
    // best[i][j]: maximum score when pins may be left standing.
    // clear[i][j]: maximum score when every pin must be knocked down.
    std::vector<std::vector<long long>> best(n + 1,
                                              std::vector<long long>(n + 1, 0));
    std::vector<std::vector<long long>> clear(n + 1,
                                               std::vector<long long>(n + 1, NEG_INF));
    for (std::size_t i = 0; i <= n; ++i) {
        clear[i][i] = 0;  // Empty intervals are already clear.
    }

    for (std::size_t length = 1; length <= n; ++length) {
        for (std::size_t i = 0; i + length <= n; ++i) {
            std::size_t j = i + length;
            std::size_t last = j - 1;

            // TODO: Update best[i][j] when last is left standing.
            // TODO: Update best[i][j] and clear[i][j] when last is knocked
            //       down alone. Which state must the remaining interval use?

            for (std::size_t k = i; k < last; ++k) {
                // TODO: Pair k with last after clearing [k + 1, last).
                // TODO: Update best[i][j] using the appropriate left interval.
                // TODO: Update clear[i][j] using the appropriate left interval.
                // Cast a pin to long long before multiplying, and avoid adding
                // NEG_INF if an interval state is unreachable.
            }
        }
    }
    return best[0][n];
}
