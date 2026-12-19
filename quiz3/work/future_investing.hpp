#pragma once

#include <algorithm>
#include <vector>

// payout[i] is the positive payout on day i. In any seven consecutive days,
// at most two days may be selected. Assume sums fit in long long.
inline long long future_investing(const std::vector<long long>& payout) {
    constexpr int STATES = 1u << 6;

    std::vector<long long> dp(STATES, -1);
    dp[0] = 0;

    for (long long today : payout) {
        std::vector<long long> next(STATES, -1);
        for (int mask = 0; mask < STATES; ++mask) {
            if (dp[mask] == -1)
                continue;
            int shifted = (mask << 1) & (STATES - 1);
            next[shifted] = std::max(next[shifted], dp[mask]);
            if (__builtin_popcount(mask) < 2) {
                int new_mask = shifted | 1;
                next[new_mask] = std::max(
                    next[new_mask],
                    dp[mask] + today);
            }
        }
        dp.swap(next);
    }

    return *std::max_element(dp.begin(), dp.end());
}
