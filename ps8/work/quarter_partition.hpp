#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <limits>
#include <vector>

struct QuarterPartitionResult {
    std::size_t min_max_sum;
    // Indices into values, grouped into four subsets.
    std::array<std::vector<std::size_t>, 4> groups;
};

// values contains distinct positive integers. Assume their sum and the DP
// table size fit in size_t and the table fits in memory.
inline QuarterPartitionResult quarter_partition(
    const std::vector<std::size_t>& values) {
    std::size_t n = values.size();
    std::size_t m = 0;
    for (std::size_t value : values) m += value;

    // dp[i][x][y][z]: whether the first i values can be partitioned so that
    // the sums of groups 0, 1, and 2 are x, y, and z, respectively.
    std::vector<std::vector<std::vector<std::vector<bool>>>> dp(
        n + 1, std::vector<std::vector<std::vector<bool>>>(
                   m + 1, std::vector<std::vector<bool>>(
                              m + 1, std::vector<bool>(m + 1, false))));
    dp[0][0][0][0] = true;

    for (std::size_t i = 1; i <= n; ++i) {
        std::size_t value = values[i - 1];
        for (std::size_t x = 0; x <= m; ++x) {
            for (std::size_t y = 0; y <= m; ++y) {
                for (std::size_t z = 0; z <= m; ++z) {
                    dp[i][x][y][z] = dp[i-1][x][y][z]
                        || (x >= value && dp[i-1][x-value][y][z])
                        || (y >= value && dp[i-1][x][y-value][z])
                        || (z >= value && dp[i-1][x][y][z-value]);
                }
            }
        }
    }

    QuarterPartitionResult result{std::numeric_limits<std::size_t>::max(), {}};
    std::size_t best_x = 0, best_y = 0, best_z = 0;
    for (std::size_t x = 0; x <= m; ++x) {
        for (std::size_t y = 0; y <= m; ++y) {
            for (std::size_t z = 0; z <= m; ++z) {
                if (!dp[n][x][y][z]) continue;
                std::size_t fourth = m - x - y - z;
                std::size_t candidate = std::max({x, y, z, fourth});
                if (candidate < result.min_max_sum) {
                    result.min_max_sum = candidate;
                    best_x = x;
                    best_y = y;
                    best_z = z;
                }
            }
        }
    }

    for (std::size_t i = n; i > 0; --i) {
        std::size_t value = values[i - 1];
        if (best_x >= value && dp[i-1][best_x-value][best_y][best_z]) {
            result.groups[0].push_back(i - 1);
            best_x -= value;
        } else if (best_y >= value && dp[i-1][best_x][best_y-value][best_z]) {
            result.groups[1].push_back(i - 1);
            best_y -= value;
        } else if (best_z >= value && dp[i-1][best_x][best_y][best_z-value]) {
            result.groups[2].push_back(i - 1);
            best_z -= value;
        } else {
            result.groups[3].push_back(i - 1);
        }
    }
    for (auto& group : result.groups) std::reverse(group.begin(), group.end());
    return result;
}
