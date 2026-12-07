#pragma once

#include <algorithm>
#include <limits>
#include <stdexcept>
#include <utility>
#include <vector>

constexpr long long NEG_INF = std::numeric_limits<long long>::lowest();

struct StudyPlan {
    long long happiness;
    // Zero-based indices of study days, in increasing order.
    std::vector<int> study_days;
};

// Problem 8-1: at most two consecutive days may be spent outdoors.
// temperature[i] is the happiness gained by playing outdoors on day i;
// studying gains zero. Return an optimal plan in O(n) time.
// Assume the number of days fits in int and all happiness sums fit in long long.
inline StudyPlan sunny_studies(const std::vector<int>& temperature) {
    int n = temperature.size();
    if (n == 0) return {0, {}};
    // parent[i][c] is the last study day strictly before i, or -1.
    std::vector<std::vector<int>> parent(n, std::vector<int>(3, -1));
    std::vector<std::vector<long long>> dp(n, std::vector<long long>(3, NEG_INF));
    dp[0][0] = 0; dp[0][1] = temperature[0];
    for (int i = 1; i < n; ++i) {
        int temp = temperature[i];
        if (dp[i][0] < dp[i - 1][0]) {
            dp[i][0] = dp[i - 1][0];
            parent[i][0] = i - 1;
        }
        if (dp[i][0] < dp[i - 1][1]) {
            dp[i][0] = dp[i - 1][1];
            parent[i][0] = parent[i - 1][1];
        }
        if (dp[i][0] < dp[i - 1][2]) {
            dp[i][0] = dp[i - 1][2];
            parent[i][0] = parent[i - 1][2];
        }
        dp[i][1] = dp[i - 1][0] + temp;
        dp[i][2] = dp[i - 1][1] + temp;
        parent[i][1] = i - 1;
        parent[i][2] = parent[i - 1][1];
    }

    int last_study_day;
    std::vector<int> study_days;
    long long happiness = std::max(dp[n - 1][0], std::max(dp[n - 1][1], dp[n - 1][2]));
    if (happiness == dp[n - 1][0])
        last_study_day = n - 1;
    else if (happiness == dp[n - 1][1])
        last_study_day = parent[n - 1][1];
    else
        last_study_day = parent[n - 1][2];
    while (last_study_day != -1) {
        study_days.push_back(last_study_day);
        last_study_day = parent[last_study_day][0];
    }
    std::reverse(study_days.begin(), study_days.end());
    return StudyPlan{happiness, std::move(study_days)};
}
