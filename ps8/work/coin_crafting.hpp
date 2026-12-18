#pragma once

#include <algorithm>
#include <cstddef>
#include <vector>

struct GoldenObject {
    std::size_t coin_cost;
    long long price;
};

// There are n coins and n objects, where n is objects.size(). Each object
// can be sold at most once. Assume all costs and prices are positive, all
// revenue sums fit in long long, and the DP table fits in memory.
inline long long coin_crafting(const std::vector<GoldenObject>& objects) {
    std::size_t n = objects.size();
    // dp[i][j]: maximum revenue using the first i objects and at most j coins.
    std::vector<std::vector<long long>> dp(n + 1,
                                           std::vector<long long>(n + 1, 0));

    for (std::size_t i = 1; i <= n; ++i) {
        const GoldenObject& object = objects[i - 1];
        for (std::size_t j = 0; j <= n; ++j) {
            dp[i][j] = dp[i - 1][j];
            if (object.coin_cost <= j) {
                dp[i][j] = std::max(dp[i][j],
                    dp[i - 1][j - object.coin_cost] + object.price);
            }
        }
    }
    return dp[n][n];
}
