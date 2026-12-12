#pragma once

#include <algorithm>
#include <cstddef>
#include <limits>
#include <numeric>
#include <vector>

struct CagedTiger {
    int age;
    int size;
};

struct TigerCage {
    int capacity;
    int distance;
};

struct CagedCatsResult {
    long long discomfort;
    // cage_for_tiger[i] is the original cage index assigned to tiger i.
    std::vector<std::size_t> cage_for_tiger;
};

// Ages and cage distances are distinct, and all values are positive.
// Assume cages.size() >= tigers.size() and the total discomfort fits in
// long long and is strictly less than the infinity sentinel.
inline CagedCatsResult caged_cats(const std::vector<CagedTiger>& tigers,
                                  const std::vector<TigerCage>& cages) {
    constexpr long long INF = std::numeric_limits<long long>::max();
    std::size_t n = tigers.size();
    std::size_t m = cages.size();

    std::vector<std::size_t> tiger_order(n), cage_order(m);
    std::iota(tiger_order.begin(), tiger_order.end(), 0);
    std::iota(cage_order.begin(), cage_order.end(), 0);
    std::sort(tiger_order.begin(), tiger_order.end(), [&](std::size_t a, std::size_t b) {
        return tigers[a].age > tigers[b].age;
    });
    std::sort(cage_order.begin(), cage_order.end(), [&](std::size_t a, std::size_t b) {
        return cages[a].distance < cages[b].distance;
    });

    // dp[i][j]: minimum discomfort for the first i tigers using the first
    // j cages. take[i][j] records whether cage j is assigned to tiger i.
    std::vector<std::vector<long long>> dp(n + 1, std::vector<long long>(m + 1, INF));
    std::vector<std::vector<bool>> take(n + 1, std::vector<bool>(m + 1, false));
    for (std::size_t j = 0; j <= m; ++j) dp[0][j] = 0;

    for (std::size_t i = 1; i <= n; ++i) {
        for (std::size_t j = 1; j <= m; ++j) {
            dp[i][j] = dp[i][j - 1];
            if (dp[i - 1][j - 1] == INF) continue;

            const CagedTiger& tiger = tigers[tiger_order[i - 1]];
            const TigerCage& cage = cages[cage_order[j - 1]];
            long long cost = std::max(0LL, static_cast<long long>(tiger.size) - cage.capacity);
            long long candidate = dp[i - 1][j - 1] + cost;
            if (candidate < dp[i][j]) {
                dp[i][j] = candidate;
                take[i][j] = true;
            }
        }
    }

    CagedCatsResult result{dp[n][m], std::vector<std::size_t>(n)};
    std::size_t i = n, j = m;
    while (i > 0) {
        if (take[i][j]) {
            result.cage_for_tiger[tiger_order[i - 1]] = cage_order[j - 1];
            --i;
        }
        --j;
    }
    return result;
}
