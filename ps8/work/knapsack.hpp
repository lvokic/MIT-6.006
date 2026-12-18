#pragma once

#include <algorithm>
#include <cstddef>
#include <vector>

struct KnapsackItem {
    std::size_t size;
    long long value;
};

struct KnapsackResult {
    long long max_value;
    // Indices of selected items in the original input.
    std::vector<std::size_t> indices;
};

// Each item may be selected at most once. Assume all value sums fit in
// long long and the dynamic programming table fits in memory.
inline KnapsackResult knapsack(const std::vector<KnapsackItem>& items,
                               std::size_t capacity) {
    std::size_t n = items.size();
    // dp[i][j]: maximum value using the first i items with capacity j.
    std::vector<std::vector<long long>> dp(
        n + 1, std::vector<long long>(capacity + 1, 0));

    for (std::size_t i = 1; i <= n; ++i) {
        const KnapsackItem& item = items[i - 1];
        for (std::size_t j = 0; j <= capacity; ++j) {
            dp[i][j] = dp[i - 1][j];
            if (item.size <= j) {
                dp[i][j] = std::max(dp[i][j],
                                    dp[i - 1][j - item.size] + item.value);
            }
        }
    }

    std::vector<std::size_t> indices;
    std::size_t remaining = capacity;
    for (std::size_t i = n; i > 0; --i) {
        if (dp[i][remaining] == dp[i - 1][remaining]) continue;
        indices.push_back(i - 1);
        remaining -= items[i - 1].size;
    }
    std::reverse(indices.begin(), indices.end());
    return {dp[n][capacity], indices};
}
