#pragma once

#include <algorithm>
#include <cstddef>
#include <vector>

struct SubsetSumResult {
    bool possible;
    // Indices of selected elements in the original input.
    std::vector<std::size_t> indices;
};

// Each input element may be selected at most once. Assume all values and the
// target are nonnegative and their sizes fit in memory.
inline SubsetSumResult subset_sum(const std::vector<int>& values, int target) {
    std::size_t n = values.size();

    std::size_t goal = static_cast<std::size_t>(target);
    // dp[i][sum]: can sum be formed using the first i elements?
    std::vector<std::vector<bool>> dp(n + 1, std::vector<bool>(goal + 1, false));
    for (std::size_t i = 0; i <= n; ++i) dp[i][0] = true;

    for (std::size_t i = 1; i <= n; ++i) {
        std::size_t cur = static_cast<std::size_t>(values[i - 1]);
        for (std::size_t sum = 1; sum <= goal; ++sum) {
            dp[i][sum] = dp[i - 1][sum];
            if (cur <= sum) {
                dp[i][sum] = dp[i][sum] || dp[i - 1][sum - cur];
            }
        }
    }

    if (!dp[n][goal]) return {false, {}};

    std::vector<std::size_t> indices;
    std::size_t remaining = goal;
    for (std::size_t i = n; i > 0; --i) {
        if (dp[i - 1][remaining]) continue;
        indices.push_back(i - 1);
        remaining -= static_cast<std::size_t>(values[i - 1]);
    }
    std::reverse(indices.begin(), indices.end());
    return {true, indices};
}
