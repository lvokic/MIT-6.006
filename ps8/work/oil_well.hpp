#pragma once

#include <algorithm>
#include <cstddef>
#include <limits>
#include <vector>

struct OilOrder {
    std::size_t barrels;
    long long price;
};

struct OilWellResult {
    long long max_profit;
    // Indices of the accepted orders, in input order.
    std::vector<std::size_t> order_indices;
};

// Each order may be accepted at most once. storage_cost is charged for each
// unsold barrel. Assume barrels fits in long long, the table fits in memory,
// and all finite intermediate values fit in long long and exceed LLONG_MIN.
inline OilWellResult oil_well(std::size_t barrels,
                              const std::vector<OilOrder>& orders,
                              long long storage_cost) {
    std::size_t n = orders.size();
    const long long unreachable = std::numeric_limits<long long>::lowest();

    // dp[x][y]: maximum revenue selling exactly x barrels to the first y orders.
    std::vector<std::vector<long long>> dp(
        barrels + 1, std::vector<long long>(n + 1, unreachable));
    dp[0][0] = 0;

    for (std::size_t y = 1; y <= n; ++y) {
        const OilOrder& order = orders[y - 1];
        for (std::size_t x = 0; x <= barrels; ++x) {
            dp[x][y] = dp[x][y - 1];
            if (order.barrels <= x && dp[x - order.barrels][y - 1] != unreachable) {
                dp[x][y] = std::max(dp[x][y],
                                    dp[x - order.barrels][y - 1] + order.price);
            }
        }
    }

    long long max_profit = unreachable;
    std::size_t sold = 0;
    for (std::size_t x = 0; x <= barrels; ++x) {
        if (dp[x][n] == unreachable) continue;
        long long profit = dp[x][n] - static_cast<long long>(barrels - x) * storage_cost;
        if (profit > max_profit) {
            max_profit = profit;
            sold = x;
        }
    }

    std::vector<std::size_t> indices;
    for (std::size_t y = n; y > 0; --y) {
        if (dp[sold][y] == dp[sold][y - 1]) continue;
        indices.push_back(y - 1);
        sold -= orders[y - 1].barrels;
    }
    std::reverse(indices.begin(), indices.end());
    return {max_profit, indices};
}
