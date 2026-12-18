#pragma once

#include <algorithm>
#include <cstddef>
#include <limits>
#include <vector>

struct CareerFairBooth {
    std::size_t weight;
    std::size_t wait_time;
    long long coolness;
};

// Each booth has unlimited swag. Initially Tim can immediately join a line.
// Assume all coolness sums fit in long long and the DP tables fit in memory.
inline long long career_fair_optimization(
    const std::vector<CareerFairBooth>& booths, std::size_t capacity,
    std::size_t home_time, std::size_t duration) {
    const long long unreachable = std::numeric_limits<long long>::lowest();
    std::size_t n = booths.size();

    // dp[i][time][weight]: maximum coolness immediately after receiving swag
    // from booth i at exactly time, with exactly weight in the backpack.
    std::vector<std::vector<std::vector<long long>>> dp(
        n, std::vector<std::vector<long long>>(
               duration + 1, std::vector<long long>(capacity + 1, unreachable)));
    // Maximum over all possible last booths for each time and weight.
    std::vector<std::vector<long long>> best(
        duration + 1, std::vector<long long>(capacity + 1, unreachable));

    long long answer = 0;
    for (std::size_t time = 0; time <= duration; ++time) {
        for (std::size_t i = 0; i < n; ++i) {
            const CareerFairBooth& booth = booths[i];
            if (booth.wait_time > time || booth.weight > capacity) continue;
            std::size_t before_line = time - booth.wait_time;
            long long before_home = unreachable;
            if (before_line >= 1 && home_time <= before_line - 1) {
                std::size_t previous_time = before_line - 1 - home_time;
                const auto& previous_weights = best[previous_time];
                before_home = *std::max_element(previous_weights.begin(),
                                                previous_weights.end());
            }

            for (std::size_t weight = booth.weight; weight <= capacity; ++weight) {
                long long previous = unreachable;
                if (before_line == 0 && weight == booth.weight) previous = 0;
                if (before_line >= 1) {
                    previous = std::max(
                        previous, best[before_line - 1][weight - booth.weight]);
                }
                // Go home after another gift, then rejoin a line. The old
                // backpack weight can be anything; after emptying it is zero.
                if (weight == booth.weight) previous = std::max(previous, before_home);
                if (previous == unreachable) continue;
                dp[i][time][weight] = previous + booth.coolness;
                best[time][weight] = std::max(best[time][weight], dp[i][time][weight]);
                answer = std::max(answer, dp[i][time][weight]);
            }
        }
    }
    return answer;
}
