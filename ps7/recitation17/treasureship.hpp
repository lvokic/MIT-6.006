#pragma once

#include <algorithm>
#include <array>
#include <limits>
#include <stdexcept>
#include <vector>

using namespace std;

// A ship occupies these two adjacent cells, using zero-based coordinates.
struct TreasureShip {
    int first_row;
    int first_column;
    int second_row;
    int second_column;
};

struct TreasurePlan {
    long long score;
    std::vector<TreasureShip> ships;
};

struct NextChoice {
    int next_mask = -1;
    bool placed_vertical = false;
};

// board[column][row]: row 0 is the top cell, row 1 the bottom cell.
// Assume the column count fits in int and all finite scores fit in long long
// and are greater than NEG_INF. An empty board has score 0.
inline TreasurePlan treasureship(const std::vector<std::array<int, 2>>& board) {
    constexpr long long NEG_INF = std::numeric_limits<long long>::lowest();
    int n = static_cast<int>(board.size());
    if (n == 0) return {0, {}};

    // dp[i][mask]: best score of ships placed through column i, counting both
    // cells of each ship. Mask describes their occupied cells in column i + 1.
    // Bit 0 is the top cell; bit 1 is the bottom cell.
    std::vector<std::array<long long, 4>> dp(n);
    for (auto& column : dp) column.fill(NEG_INF);

    long long a = board[0][0];
    long long b = board[0][1];
    dp[0][0] = std::max(0LL, a + b);
    if (n > 1) {
        long long c = board[1][0];
        long long d = board[1][1];
        dp[0][1] = a + c;
        dp[0][2] = b + d;
        dp[0][3] = a + b + c + d;
    }

    std::vector<std::array<NextChoice, 4>> next_choice(n);

    // TODO: Determine the next choices on an optimal path and recover ships.
    for (int i = 1; i < n-1; ++i) {
        long long a = board[i][0];
        long long b = board[i][1];
        long long c = board[i + 1][0];
        long long d = board[i + 1][1];
        dp[i][0] = max({
            dp[i - 1][0],
            dp[i - 1][1],
            dp[i - 1][2],
            dp[i - 1][3],
            dp[i - 1][0] + a + b
        });
        dp[i][1] = max(dp[i-1][2], dp[i-1][0]) + a + c;
        dp[i][2] = max(dp[i-1][0], dp[i-1][1]) + b + d;
        dp[i][3] = dp[i - 1][0] + a + b + c + d;
    }
    if (n > 1) {
        int i = n - 1;
        long long a = board[i][0];
        long long b = board[i][1];
        dp[i][0] = max({
            dp[i - 1][0],
            dp[i - 1][1],
            dp[i - 1][2],
            dp[i - 1][3],
            dp[i - 1][0] + a + b
        });
    }
    throw std::logic_error("TODO: implement treasureship");
}
