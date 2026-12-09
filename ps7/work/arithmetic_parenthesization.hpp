#pragma once

#include <algorithm>
#include <limits>
#include <stdexcept>
#include <string>
#include <vector>

using namespace std;

struct ExpressionRange {
    long long minimum;
    long long maximum;
};

// Lecture 17: choose parentheses to find the smallest and largest values.
// numbers is nonempty; operators has numbers.size() - 1 characters, each
// '+', '-', or '*'. Assume all intermediate results fit in long long.
// For example, {7, 4, 3, 5} and "+*+" represent 7 + 4 * 3 + 5.
inline ExpressionRange arithmetic_parenthesization(
    const std::vector<long long>& numbers,
    const std::string& operators) {
    // TODO: Create dp[i][j], storing the minimum and maximum values of
    //       the expression from numbers[i] through numbers[j] (inclusive).
    // TODO: Initialize each one-number interval.
    // TODO: Process intervals in increasing length. For each interval [i, j],
    //       try each final operator k between i and j - 1.
    // TODO: Combine both extrema of [i, k] and [k + 1, j] using operators[k].
    // TODO: Return dp[0][numbers.size() - 1].
    int n = numbers.size();
    vector<vector<ExpressionRange>> dp(n, vector<ExpressionRange>(n, ExpressionRange{numeric_limits<long long>::max(), numeric_limits<long long>::min()}));
    for (int i = 0; i < n; ++i) {
        dp[i][i].maximum = numbers[i];
        dp[i][i].minimum = numbers[i];
    }
    for (int interval = 1; interval < n; ++interval) {
        for (int i = 0; i < n - interval; ++i) {
            int j = i + interval;
            for (int k = i; k < j; ++k) {
                if (operators[k] == '*') {
                    long long candidates[] = {
                        dp[i][k].maximum * dp[k + 1][j].maximum,
                        dp[i][k].maximum * dp[k + 1][j].minimum,
                        dp[i][k].minimum * dp[k + 1][j].maximum,
                        dp[i][k].minimum * dp[k + 1][j].minimum
                    };
                    for (long long value : candidates) {
                        dp[i][j].maximum = std::max(dp[i][j].maximum, value);
                        dp[i][j].minimum = std::min(dp[i][j].minimum, value);
                    }
                } else if (operators[k] == '+') {
                    long long candidates[] = {
                        dp[i][k].maximum + dp[k + 1][j].maximum,
                        dp[i][k].minimum + dp[k + 1][j].minimum
                    };
                    for (long long value : candidates) {
                        dp[i][j].maximum = std::max(dp[i][j].maximum, value);
                        dp[i][j].minimum = std::min(dp[i][j].minimum, value);
                    }
                } else if (operators[k] == '-') {
                    long long candidates[] = {
                        dp[i][k].minimum - dp[k + 1][j].maximum,
                        dp[i][k].maximum - dp[k + 1][j].minimum,
                        dp[i][k].maximum - dp[k + 1][j].maximum,
                        dp[i][k].minimum - dp[k + 1][j].minimum
                    };
                    for (long long value : candidates) {
                        dp[i][j].maximum = std::max(dp[i][j].maximum, value);
                        dp[i][j].minimum = std::min(dp[i][j].minimum, value);
                    }
                }
            }
        }
    } 
    return dp[0][n-1];
}
