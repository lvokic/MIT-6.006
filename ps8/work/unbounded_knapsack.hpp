#pragma once

#include "knapsack.hpp"

#include <algorithm>
#include <limits>
#include <stdexcept>
#include <vector>

// Each item type may be selected any number of times. Item sizes must be
// positive, all value sums must fit in long long, and the tables must fit in
// memory. Result indices repeat when an item is selected multiple times.

inline KnapsackResult unbounded_knapsack_2d(
    const std::vector<KnapsackItem>& items, std::size_t capacity) {
    std::size_t n = items.size();
    // dp[i][j]: best value using the first i types with capacity j.
    std::vector<std::vector<long long>> dp(
        n + 1, std::vector<long long>(capacity + 1, 0));

    for (std::size_t i = 1; i <= n; ++i) {
        const KnapsackItem& item = items[i - 1];
        if (item.size == 0) throw std::invalid_argument("item size must be positive");
        for (std::size_t j = 0; j <= capacity; ++j) {
            dp[i][j] = dp[i - 1][j];
            if (item.size <= j) {
                dp[i][j] = std::max(dp[i][j], dp[i][j - item.size] + item.value);
            }
        }
    }

    std::vector<std::size_t> indices;
    std::size_t remaining = capacity;
    std::size_t i = n;
    while (i > 0) {
        if (dp[i][remaining] == dp[i - 1][remaining]) {
            --i;
        } else {
            indices.push_back(i - 1);
            remaining -= items[i - 1].size;
        }
    }
    std::reverse(indices.begin(), indices.end());
    return {dp[n][capacity], indices};
}
