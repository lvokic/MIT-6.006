#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <limits>
#include <vector>

struct StateContest {
    long long delegates;
    long long projected;
};

// One contest per day. Campaigning wins all delegates and requires two
// following days without campaigning; otherwise the projected count is won.
// Assume 0 <= projected < delegates and all delegate sums fit in long long.
inline bool can_win_campaign(const std::vector<StateContest>& contests) {
    constexpr long long NEG_INF = std::numeric_limits<long long>::lowest();
    std::size_t n = contests.size();
    std::vector<std::array<long long, 3>> dp(n + 1);
    for (auto& day : dp) day.fill(NEG_INF);

    // States: 0 = campaigned today, 1 = first rest day,
    // 2 = at least two rest days (or no prior campaign).
    dp[0][2] = 0;
    long long total_delegates = 0;

    for (std::size_t i = 1; i <= n; ++i) {
        long long d = contests[i - 1].delegates;
        long long z = contests[i - 1].projected;
        total_delegates += d;

        if (dp[i - 1][2] != NEG_INF)
            dp[i][0] = dp[i - 1][2] + d;
        if (dp[i - 1][0] != NEG_INF)
            dp[i][1] = dp[i - 1][0] + z;
        long long rested = std::max(dp[i - 1][1], dp[i - 1][2]);
        if (rested != NEG_INF)
            dp[i][2] = rested + z;
    }

    long long best = std::max({dp[n][0], dp[n][1], dp[n][2]});
    return best >= total_delegates / 2 + 1;
}
