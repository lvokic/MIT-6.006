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
    if (n == 0) return 0;

    // Both tables describe the closed interval [i, j]:
    // best[i][j]: maximum score when pins may be left standing.
    // clear[i][j]: maximum score when every pin must be knocked down.
    std::vector<std::vector<long long>> best(n, std::vector<long long>(n, 0));
    std::vector<std::vector<long long>> clear(n, std::vector<long long>(n, NEG_INF));

    // Empty intervals have score 0 for both states. They are not stored in
    // the tables; handle them explicitly before subtracting from an index.

    for (std::size_t i = 0; i < n; ++i) {
        best[i][i] = std::max(0LL, static_cast<long long>(pins[i]));
        clear[i][i] = pins[i];
    }

    for (std::size_t length = 2; length <= n; ++length) {
        for (std::size_t i = 0; i + length <= n; ++i) {
            std::size_t j = i + length - 1;

            // Leave pin j standing, or knock it down alone.
            best[i][j] = std::max(best[i][j - 1], best[i][j - 1] + pins[j]);
            clear[i][j] = clear[i][j - 1] + pins[j];

            for (std::size_t k = i; k < j; ++k) {
                // Pair k and j after clearing the interval between them.
                long long left_best = (k == i) ? 0 : best[i][k - 1];
                long long left_clear = (k == i) ? 0 : clear[i][k - 1];
                long long middle_clear = (k + 1 == j) ? 0 : clear[k + 1][j - 1];
                long long score = static_cast<long long>(pins[k]) * pins[j];

                best[i][j] = std::max(best[i][j], left_best + middle_clear + score);
                clear[i][j] = std::max(clear[i][j], left_clear + middle_clear + score);
            }
        }
    }
    return best[0][n - 1];
}
