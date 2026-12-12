#pragma once

#include <algorithm>
#include <cstddef>
#include <limits>
#include <stdexcept>
#include <vector>

// Problem 7-4: Pizza Partitioning.
// tastiness has 2n elements representing sector slices in counter-clockwise
// order (values may be negative). Returns the maximum total tastiness Liza
// (the first player) can guarantee herself.
inline long long pizza_partitioning(const std::vector<long long>& tastiness) {
    if (tastiness.empty()) return 0;
    if (tastiness.size() % 2 != 0) {
        throw std::invalid_argument("tastiness must contain 2n slices");
    }

    const std::size_t m = tastiness.size();
    const std::size_t n = m / 2;

    // Prefix sums over a doubled circle so any arc sum(i, k) is O(1).
    std::vector<long long> prefix(2 * m + 1, 0);
    for (std::size_t r = 0; r < 2 * m; ++r) {
        prefix[r + 1] = prefix[r] + tastiness[r % m];
    }
    const long long total = prefix[m];

    // dp[i][k]: max tastiness the current chooser can guarantee from the
    // contiguous arc of k slices starting at slice i (0 <= i < 2n, 1 <= k <= n).
    std::vector<std::vector<long long>> dp(m, std::vector<long long>(n + 1, 0));
    for (std::size_t i = 0; i < m; ++i) {
        dp[i][1] = tastiness[i];
    }

    for (std::size_t k = 2; k <= n; ++k) {
        for (std::size_t i = 0; i < m; ++i) {
            long long best_opponent = std::numeric_limits<long long>::max();
            for (std::size_t cut = 1; cut < k; ++cut) {
                std::size_t right_start = (i + cut) % m;
                best_opponent = std::min({best_opponent,
                                          dp[i][cut],
                                          dp[right_start][k - cut]});
            }
            long long arc_sum = prefix[i + k] - prefix[i];
            dp[i][k] = arc_sum - best_opponent;
        }
    }

    long long best_opponent = std::numeric_limits<long long>::max();
    for (std::size_t i = 0; i < m; ++i) {
        best_opponent = std::min(best_opponent, dp[i][n]);
    }
    return total - best_opponent;
}
