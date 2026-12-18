#pragma once

#include <algorithm>
#include <cstddef>
#include <limits>
#include <stdexcept>
#include <vector>

struct EggDropResult {
    std::size_t min_drops;
    // first_drop[floors][eggs] is the chosen floor within the remaining
    // interval, counting from 1. Zero means no drop is needed.
    std::vector<std::vector<std::size_t>> first_drop;
};

// The breaking floor may be any floor from 1 to floors, or all floors may be
// safe. Return the minimum number of drops needed in the worst case.
// Assume the DP tables fit in memory. A positive floor count requires an egg.
inline EggDropResult egg_drop(std::size_t floors, std::size_t eggs) {
    if (floors > 0 && eggs == 0) {
        throw std::invalid_argument("at least one egg is required");
    }

    // dp[f][e]: minimum worst-case drops for f unknown floors and e eggs.
    std::vector<std::vector<std::size_t>> dp(
        floors + 1, std::vector<std::size_t>(eggs + 1, 0));
    std::vector<std::vector<std::size_t>> first_drop(
        floors + 1, std::vector<std::size_t>(eggs + 1, 0));

    for (std::size_t f = 1; f <= floors; ++f) {
        // With one egg, check floors from bottom to top.
        dp[f][1] = f;
        first_drop[f][1] = 1;

        for (std::size_t e = 2; e <= eggs; ++e) {
            dp[f][e] = f;
            first_drop[f][e] = 1;
            for (int x = 1; x <= f; ++x) {
                int broken = dp[x-1][e-1];
                int suffice = dp[f-x][e];
                int candidate = std::max(broken, suffice) + 1;
                if (dp[f][e] > candidate) {
                    dp[f][e] = candidate;
                    first_drop[f][e] = x;
                }
            }
        }
    }

    return {dp[floors][eggs], first_drop};
}

// heights[i] is the height of floor i + 1. Heights are positive and strictly
// increasing. The breaking floor may be any floor, or all floors may be safe.
// Return the minimum worst-case total drop height. Assume all finite sums are
// less than LLONG_MAX and the DP table fits in memory.
inline long long lazy_egg_drop(const std::vector<long long>& heights,
                               std::size_t eggs) {
    std::size_t n = heights.size();
    if (n > 0 && eggs == 0) {
        throw std::invalid_argument("at least one egg is required");
    }

    const long long inf = std::numeric_limits<long long>::max();
    // dp[i][j][e]: minimum worst-case cost for floors [i, j) with e eggs.
    // An empty interval costs zero, including when there are no eggs.
    std::vector<std::vector<std::vector<long long>>> dp(
        n + 1, std::vector<std::vector<long long>>(
                   n + 1, std::vector<long long>(eggs + 1, 0)));

    for (std::size_t length = 1; length <= n; ++length) {
        for (std::size_t i = 0; i + length <= n; ++i) {
            std::size_t j = i + length;
            dp[i][j][0] = inf;
            for (std::size_t e = 1; e <= eggs; ++e) {
                dp[i][j][e] = inf;
                for (std::size_t x = i; x < j; ++x) {
                    long long broken = dp[i][x][e - 1];
                    long long survived = dp[x + 1][j][e];
                    if (broken == inf || survived == inf) continue;
                    long long candidate = heights[x] + std::max(broken, survived);
                    dp[i][j][e] = std::min(dp[i][j][e], candidate);
                }
            }
        }
    }

    return dp[0][n][eggs];
}
